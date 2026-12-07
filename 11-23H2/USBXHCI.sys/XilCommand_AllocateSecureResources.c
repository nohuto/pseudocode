/*
 * XREFs of XilCommand_AllocateSecureResources
 * Callers:
 *     XilCommand_AllocateResources
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall XilCommand_AllocateSecureResources(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int MessageGuid; // [rsp+28h] [rbp-19h]
  int v12; // [rsp+30h] [rbp-11h]
  __int64 v13; // [rsp+48h] [rbp+7h] BYREF
  __int128 v14; // [rsp+50h] [rbp+Fh]
  __int64 v15; // [rsp+60h] [rbp+1Fh]
  int v16; // [rsp+68h] [rbp+27h]
  int v17; // [rsp+6Ch] [rbp+2Bh]
  char v18[16]; // [rsp+70h] [rbp+2Fh] BYREF
  __int128 v19; // [rsp+80h] [rbp+3Fh]

  *(_DWORD *)&v18[4] = 0;
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(v2 + 112);
  v13 = 0LL;
  v17 = 0;
  v14 = 0LL;
  v15 = v3;
  *(_OWORD *)v18 = 0LL;
  v16 = 13;
  v19 = 0LL;
  v5 = SecureChannel_SendRequestSynchronously(v4, (GUID *)&v13, 40, (__int64)v18, 32);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = *(_DWORD *)v18;
    if ( *(int *)v18 >= 0 )
    {
      *(_QWORD *)(a1 + 40) = *(_QWORD *)&v18[8];
      *(_QWORD *)(a1 + 48) = v19;
      *(_DWORD *)(a1 + 56) = DWORD2(v19);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(*(PVOID *)(v2 + 72), 2u, 7u, 0xEu, (LPGUID)&WPP_db21d8d52d393cb96c062fdb7e607301_Traceguids);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v7,
            v8,
            v9,
            MessageGuid,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilcommand.c",
            214,
            "IOCTL succeeded but CommandAllocateResources failed in VTL-1 failed");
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
    v12 = v5;
    WPP_RECORDER_SF_d(*(PVOID *)(v2 + 72), 2u, 7u, 0xDu, (LPGUID)&WPP_db21d8d52d393cb96c062fdb7e607301_Traceguids, v12);
  }
  return v6;
}
