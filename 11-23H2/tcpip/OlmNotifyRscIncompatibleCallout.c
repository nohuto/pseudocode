/*
 * XREFs of OlmNotifyRscIncompatibleCallout @ 0x1C0144AB0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x1C005737C (_tlgKeywordOn.c)
 *     OlmDereferenceInterface @ 0x1C009C47C (OlmDereferenceInterface.c)
 *     OlmDereferenceAfInfo @ 0x1C009CB48 (OlmDereferenceAfInfo.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00ACDDC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C0144734 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     OlmDisableRscOnInterface @ 0x1C0144850 (OlmDisableRscOnInterface.c)
 *     OlmGetNextRscInterface @ 0x1C0144934 (OlmGetNextRscInterface.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C01453DC (OlmTryToEnableRscOnInterface.c)
 */

__int64 __fastcall OlmNotifyRscIncompatibleCallout(__int64 a1, char a2)
{
  __int64 v2; // rdi
  KIRQL v5; // bp
  __int64 NextRscInterface; // rax
  KIRQL v7; // bp
  __int64 *v9; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v10[32]; // [rsp+58h] [rbp-30h] BYREF

  v2 = 0LL;
  if ( a2 )
  {
    _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 1u);
  }
  else
  {
    _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 1u);
    if ( (unsigned int)dword_1C021B798 > 5 && tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C021B798,
        (unsigned __int8 *)dword_1C01E9ACD,
        0LL,
        0LL,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v10);
  }
  if ( a1 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    *(_DWORD *)(a1 + 216) = *(_DWORD *)(a1 + 216) & 0xFFFFFBFF | (a2 == 0 ? 0x400 : 0);
    if ( a2 )
      OlmTryToEnableRscOnInterface(a1);
    else
      OlmDisableRscOnInterface(a1, 5);
    if ( (byte_1C0222702 & 4) != 0 )
      McTemplateK0qqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_INTERFACE_RSC_STATE_CHANGE,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 100),
        (*(_DWORD *)(a1 + 216) & 0x40) != 0,
        *(_DWORD *)(a1 + 148),
        (*(_DWORD *)(a1 + 216) & 0x80) != 0,
        *(_DWORD *)(a1 + 152),
        4);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v5);
  }
  else
  {
    v9 = 0LL;
    ExAcquireFastMutex(&InterfaceListMutex);
    while ( 1 )
    {
      NextRscInterface = OlmGetNextRscInterface((__int64 *)v2, (__int64 *)&v9);
      v2 = NextRscInterface;
      if ( !NextRscInterface )
        break;
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(NextRscInterface + 24));
      *(_DWORD *)(v2 + 216) = *(_DWORD *)(v2 + 216) & 0xFFFFFBFF | (a2 == 0 ? 0x400 : 0);
      if ( a2 )
        OlmTryToEnableRscOnInterface(v2);
      else
        OlmDisableRscOnInterface(v2, 5);
      if ( (byte_1C0222702 & 4) != 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_INTERFACE_RSC_STATE_CHANGE,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(v2 + 100),
          (*(_DWORD *)(v2 + 216) & 0x40) != 0,
          *(_DWORD *)(v2 + 148),
          (*(_DWORD *)(v2 + 216) & 0x80) != 0,
          *(_DWORD *)(v2 + 152),
          4);
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 24), v7);
      OlmDereferenceAfInfo(v9);
      OlmDereferenceInterface((volatile signed __int32 *)v2);
    }
    ExReleaseFastMutex(&InterfaceListMutex);
  }
  return 259LL;
}
