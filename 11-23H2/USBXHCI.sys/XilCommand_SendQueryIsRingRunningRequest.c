/*
 * XREFs of XilCommand_SendQueryIsRingRunningRequest
 * Callers:
 *     Command_WdfEvtWatchdogTimerFunction
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 */

char __fastcall XilCommand_SendQueryIsRingRunningRequest(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int MessageGuid; // [rsp+20h] [rbp-78h]
  char v14[8]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v15; // [rsp+48h] [rbp-50h] BYREF
  __int128 v16; // [rsp+50h] [rbp-48h]
  __int64 v17; // [rsp+60h] [rbp-38h]
  int v18; // [rsp+68h] [rbp-30h]
  int v19; // [rsp+6Ch] [rbp-2Ch]

  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v6 = *(_QWORD *)(a1 + 32);
  v7 = *(_QWORD *)(v5 + 112);
  v15 = 0LL;
  v19 = 0;
  *(_QWORD *)v14 = 0LL;
  v16 = 0LL;
  v17 = v6;
  v18 = 18;
  v8 = SecureChannel_SendRequestSynchronously(v7, (GUID *)&v15, 40, (__int64)v14, 8);
  if ( v8 >= 0 )
  {
    if ( *(int *)v14 >= 0 )
    {
      *a2 = v14[4];
      LOBYTE(v8) = v14[5];
      *a3 = v14[5];
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(*(PVOID *)(v5 + 72), 2u, 7u, 0x1Cu, (LPGUID)&WPP_db21d8d52d393cb96c062fdb7e607301_Traceguids);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v9,
            v10,
            v11,
            MessageGuid,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilcommand.c",
            124,
            "IOCTL succeeded but CommandQueryIsRingRunning failed in VTL-1 failed");
        }
      }
      LOBYTE(v8) = KdRefreshDebuggerNotPresent();
      if ( !(_BYTE)v8 )
      {
        __debugbreak();
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = WPP_RECORDER_SF_d(
                   *(PVOID *)(v5 + 72),
                   2u,
                   7u,
                   0x1Bu,
                   (LPGUID)&WPP_db21d8d52d393cb96c062fdb7e607301_Traceguids,
                   v8);
  }
  return v8;
}
