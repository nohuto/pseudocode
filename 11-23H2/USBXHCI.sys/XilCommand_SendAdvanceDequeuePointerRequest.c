/*
 * XREFs of XilCommand_SendAdvanceDequeuePointerRequest
 * Callers:
 *     XilCommand_AdvanceCommandRingControlDequeuePointer
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 */

char __fastcall XilCommand_SendAdvanceDequeuePointerRequest(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // r10
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int MessageGuid; // [rsp+20h] [rbp-68h]
  char v11[4]; // [rsp+40h] [rbp-48h] BYREF
  GUID v12; // [rsp+48h] [rbp-40h] BYREF
  __int64 v13; // [rsp+58h] [rbp-30h]
  __int64 v14; // [rsp+60h] [rbp-28h]
  __int128 v15; // [rsp+68h] [rbp-20h]

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(v2 + 112);
  *(_DWORD *)v11 = 0;
  v15 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = v3;
  DWORD2(v15) = a2;
  LODWORD(v15) = 17;
  v5 = SecureChannel_SendRequestSynchronously(v4, &v12, 48, (__int64)v11, 4);
  if ( v5 >= 0 )
  {
    LOBYTE(v5) = v11[0];
    if ( *(int *)v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(*(PVOID *)(v2 + 72), 2u, 7u, 0x18u, (LPGUID)&WPP_db21d8d52d393cb96c062fdb7e607301_Traceguids);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v6,
            v7,
            v8,
            MessageGuid,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilcommand.c",
            183,
            "IOCTL succeeded but CommandAdvanceDequeuePointer failed in VTL-1 failed");
        }
      }
      LOBYTE(v5) = KdRefreshDebuggerNotPresent();
      if ( !(_BYTE)v5 )
      {
        __debugbreak();
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = WPP_RECORDER_SF_d(
                   *(PVOID *)(v2 + 72),
                   2u,
                   7u,
                   0x17u,
                   (LPGUID)&WPP_db21d8d52d393cb96c062fdb7e607301_Traceguids,
                   v5);
  }
  return v5;
}
