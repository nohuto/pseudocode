/*
 * XREFs of XilCommand_SendAddCommandCRBToRingRequest
 * Callers:
 *     Command_InternalSendCommand
 * Callees:
 *     Debug_FreAssertMsg
 *     memmove
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall XilCommand_SendAddCommandCRBToRingRequest(__int64 a1, __int64 a2)
{
  unsigned int v3; // r9d
  int v5; // edx
  __int64 v6; // rbp
  unsigned int v7; // eax
  __int64 v8; // r15
  int v9; // r14d
  char *Pool2; // rax
  GUID *v11; // rsi
  unsigned int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // r9
  unsigned int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r9
  const char *v20; // rcx
  int MessageGuid; // [rsp+20h] [rbp-38h]
  int v23; // [rsp+60h] [rbp+8h] BYREF

  v23 = 0;
  v3 = *(_DWORD *)(a2 + 80);
  v5 = -1;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  if ( v3 + 72 >= v3 )
  {
    v5 = v3 + 72;
  }
  v7 = 0;
  v8 = *(_QWORD *)(v6 + 112);
  if ( v3 + 72 >= v3 )
  {
    v7 = v5;
  }
  v9 = v7;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'ICHX');
  v11 = (GUID *)Pool2;
  if ( Pool2 )
  {
    *((_QWORD *)Pool2 + 3) = *(_QWORD *)(a1 + 32);
    *((_DWORD *)Pool2 + 8) = 19;
    *(_OWORD *)(Pool2 + 40) = *(_OWORD *)(a2 + 24);
    v15 = *(_DWORD *)(a2 + 80);
    if ( v15 )
    {
      memmove(v11[4].Data4, *(const void **)(a2 + 72), v15);
      *(_DWORD *)&v11[4].Data2 = *(_DWORD *)(a2 + 80);
    }
    v11[4].Data1 = *(_DWORD *)(a2 + 84);
    v16 = *(_DWORD *)(a2 + 84);
    if ( v16 == 1 )
    {
      v17 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 616LL);
    }
    else if ( v16 == 2 )
    {
      v17 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 1344LL);
    }
    else
    {
      if ( v16 )
      {
        v12 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(v6 + 72), 2u, 7u, 0x14u, (LPGUID)&WPP_baad3e0107c138066b1c7bf0bf18ee31_Traceguids);
        }
        v19 = 570LL;
        v20 = "Crb->InputContextType is invalid";
        goto LABEL_29;
      }
      v17 = 0LL;
    }
    *(_QWORD *)v11[3].Data4 = v17;
    v18 = SecureChannel_SendRequestSynchronously(v8, v11, v9, (__int64)&v23, 4);
    v12 = v18;
    if ( v18 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(v6 + 72),
          2u,
          7u,
          0x15u,
          (LPGUID)&WPP_baad3e0107c138066b1c7bf0bf18ee31_Traceguids,
          v18);
      }
      goto LABEL_30;
    }
    v12 = v23;
    if ( v23 >= 0 )
    {
LABEL_30:
      ExFreePoolWithTag(v11, 'ICHX');
      return v12;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(v6 + 72),
        2u,
        7u,
        0x16u,
        (LPGUID)&WPP_baad3e0107c138066b1c7bf0bf18ee31_Traceguids,
        v23);
    }
    v19 = 593LL;
    v20 = "IOCTL succeeded but CommandAddCommandTRBToRing failed in VTL-1 failed";
LABEL_29:
    Debug_FreAssertMsg(v20, 0LL, "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilcommand.c", v19);
    goto LABEL_30;
  }
  v12 = -1073741670;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(v6 + 72), 2u, 7u, 0x13u, (LPGUID)&WPP_baad3e0107c138066b1c7bf0bf18ee31_Traceguids);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v13,
        (__int64)"onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilcommand.c",
        v14,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilcommand.c",
        6,
        "Allocate(sendCommandTrbToRingIn) failed");
    }
  }
  if ( !KdRefreshDebuggerNotPresent() )
  {
    __debugbreak();
  }
  return v12;
}
