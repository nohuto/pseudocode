/*
 * XREFs of XilCommand_SendAddCommandCRBToRingRequest
 * Callers:
 *     XilCommand_AddCommandCRBToRing
 * Callees:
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
  unsigned int v9; // r14d
  char *Pool2; // rax
  _DWORD *v11; // rsi
  unsigned int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  int MessageGuid; // [rsp+20h] [rbp-38h]
  int MessageGuida; // [rsp+20h] [rbp-38h]
  int MessageGuidb; // [rsp+20h] [rbp-38h]
  int v30; // [rsp+60h] [rbp+8h] BYREF

  v30 = 0;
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
  v11 = Pool2;
  if ( Pool2 )
  {
    *((_QWORD *)Pool2 + 3) = *(_QWORD *)(a1 + 32);
    *((_DWORD *)Pool2 + 8) = 19;
    *(_OWORD *)(Pool2 + 40) = *(_OWORD *)(a2 + 24);
    v16 = *(_DWORD *)(a2 + 80);
    if ( v16 )
    {
      memmove(v11 + 18, *(const void **)(a2 + 72), v16);
      v11[17] = *(_DWORD *)(a2 + 80);
    }
    v11[16] = *(_DWORD *)(a2 + 84);
    v17 = *(_DWORD *)(a2 + 84);
    if ( v17 == 1 )
    {
      v18 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 608LL);
    }
    else if ( v17 == 2 )
    {
      v18 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 1320LL);
    }
    else
    {
      if ( v17 )
      {
        v12 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(v6 + 72), 2u, 7u, 0x14u, (LPGUID)&WPP_db21d8d52d393cb96c062fdb7e607301_Traceguids);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_sds(
              WPP_GLOBAL_Control->AutoLogContext,
              v23,
              v24,
              v25,
              MessageGuidb,
              "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilcommand.c",
              58,
              "Crb->InputContextType is invalid");
          }
        }
        goto LABEL_29;
      }
      v18 = 0LL;
    }
    *((_QWORD *)v11 + 7) = v18;
    v19 = SecureChannel_SendRequestSynchronously(v8, v11, v9, &v30, 4);
    v12 = v19;
    if ( v19 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(v6 + 72),
          2u,
          7u,
          0x15u,
          (LPGUID)&WPP_db21d8d52d393cb96c062fdb7e607301_Traceguids,
          v19);
      }
      goto LABEL_31;
    }
    v12 = v30;
    if ( v30 >= 0 )
    {
LABEL_31:
      ExFreePoolWithTag(v11, 'ICHX');
      return v12;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(v6 + 72), 2u, 7u, 0x16u, (LPGUID)&WPP_db21d8d52d393cb96c062fdb7e607301_Traceguids);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sds(
          WPP_GLOBAL_Control->AutoLogContext,
          v20,
          v21,
          v22,
          MessageGuida,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilcommand.c",
          81,
          "IOCTL succeeded but CommandAddCommandTRBToRing failed in VTL-1 failed");
      }
    }
LABEL_29:
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
    goto LABEL_31;
  }
  v12 = -1073741670;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(v6 + 72), 2u, 7u, 0x13u, (LPGUID)&WPP_db21d8d52d393cb96c062fdb7e607301_Traceguids);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v13,
        v14,
        v15,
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
