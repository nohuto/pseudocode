/*
 * XREFs of XilCommand_CreateSecureObject
 * Callers:
 *     XilCommand_Create
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall XilCommand_CreateSecureObject(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int MessageGuid; // [rsp+28h] [rbp-19h]
  int v11; // [rsp+30h] [rbp-11h]
  char v12[8]; // [rsp+48h] [rbp+7h] BYREF
  __int64 v13; // [rsp+50h] [rbp+Fh]
  __int64 v14; // [rsp+58h] [rbp+17h] BYREF
  __int128 v15; // [rsp+60h] [rbp+1Fh]
  __int64 v16; // [rsp+70h] [rbp+2Fh]
  int v17; // [rsp+78h] [rbp+37h]
  int v18; // [rsp+7Ch] [rbp+3Bh]
  __int64 v19; // [rsp+80h] [rbp+3Fh]

  *(_QWORD *)v12 = 0LL;
  LODWORD(v13) = 0;
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v3 = *(_QWORD *)(v2 + 112);
  v14 = 0LL;
  v18 = 0;
  v16 = 0LL;
  v15 = 0LL;
  v17 = 12;
  v19 = *(_QWORD *)(v2 + 616);
  v4 = SecureChannel_SendRequestSynchronously(v3, (GUID *)&v14, 48, (__int64)v12, 16);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = *(_DWORD *)v12;
    if ( *(int *)v12 >= 0 )
    {
      *(_QWORD *)(a1 + 32) = v13;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(*(PVOID *)(v2 + 72), 2u, 7u, 0xBu, (LPGUID)&WPP_db21d8d52d393cb96c062fdb7e607301_Traceguids);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v6,
            v7,
            v8,
            MessageGuid,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilcommand.c",
            92,
            "IOCTL succeeded but CommandCreate failed in VTL-1 failed");
        }
      }
      if ( !KdRefreshDebuggerNotPresent() )
      {
        __debugbreak();
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = v4;
    WPP_RECORDER_SF_d(*(PVOID *)(v2 + 72), 2u, 7u, 0xAu, (LPGUID)&WPP_db21d8d52d393cb96c062fdb7e607301_Traceguids, v11);
  }
  return v5;
}
