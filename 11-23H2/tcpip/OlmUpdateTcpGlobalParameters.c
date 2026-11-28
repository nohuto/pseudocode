/*
 * XREFs of OlmUpdateTcpGlobalParameters @ 0x1C01455BC
 * Callers:
 *     TcpUpdateGlobalParameters @ 0x1C01440F0 (TcpUpdateGlobalParameters.c)
 * Callees:
 *     OlmDereferenceInterface @ 0x1C009C47C (OlmDereferenceInterface.c)
 *     OlmDereferenceAfInfo @ 0x1C009CB48 (OlmDereferenceAfInfo.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C0144734 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     OlmDisableRscOnInterface @ 0x1C0144850 (OlmDisableRscOnInterface.c)
 *     OlmGetNextRscInterface @ 0x1C0144934 (OlmGetNextRscInterface.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C01453DC (OlmTryToEnableRscOnInterface.c)
 */

void __fastcall OlmUpdateTcpGlobalParameters(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int16 v4; // ax
  char v5; // si
  __int64 NextRscInterface; // rax
  KIRQL v7; // r14
  int v8; // eax
  __int64 *v9; // [rsp+80h] [rbp+18h] BYREF

  v2 = 0LL;
  v9 = 0LL;
  if ( a2 == 3 )
  {
    v4 = *(_WORD *)(a1 + 24);
    v5 = 1;
    if ( v4 == 2 )
    {
      if ( *(_BYTE *)(a1 + 196) )
        _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 2u);
      else
        _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 2u);
    }
    else if ( v4 == 23 )
    {
      if ( *(_BYTE *)(a1 + 196) )
        _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 3u);
      else
        _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 3u);
    }
  }
  else
  {
    v5 = 0;
  }
  ExAcquireFastMutex(&InterfaceListMutex);
  while ( 1 )
  {
    NextRscInterface = OlmGetNextRscInterface((__int64 *)v2, (__int64 *)&v9);
    v2 = NextRscInterface;
    if ( !NextRscInterface )
      break;
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(NextRscInterface + 24));
    if ( v5 )
    {
      if ( *(_BYTE *)(a1 + 196) )
        OlmDisableRscOnInterface(v2, 2);
      else
        OlmTryToEnableRscOnInterface(v2);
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
          2);
    }
    v8 = *(_DWORD *)(v2 + 216);
    if ( (v8 & 8) == 0 )
    {
      *(_DWORD *)(v2 + 216) = v8 | 8;
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 224));
      NetioInsertWorkQueue(&OlmWorkQueue, v2 + 160);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 24), v7);
    OlmDereferenceAfInfo(v9);
    OlmDereferenceInterface((volatile signed __int32 *)v2);
  }
  ExReleaseFastMutex(&InterfaceListMutex);
}
