/*
 * XREFs of SecureDmaEnabler_Unmap
 * Callers:
 *     SecureDmaEnabler_WdfEvtCommonBufferPageCleanupCallback
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

int __fastcall SecureDmaEnabler_Unmap(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v6; // rax
  int result; // eax
  void *v8; // rcx
  char v9[4]; // [rsp+28h] [rbp-50h]
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+38h] [rbp-40h]
  __int64 v12; // [rsp+48h] [rbp-30h]
  int v13; // [rsp+50h] [rbp-28h]
  int v14; // [rsp+54h] [rbp-24h]
  __int64 v15; // [rsp+58h] [rbp-20h]

  v10 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  v14 = 0;
  v4 = *(_QWORD *)(a1 + 8);
  v11 = 0LL;
  v12 = v3;
  v6 = *(_QWORD *)(a2 + 16);
  v13 = 6;
  v15 = v6;
  result = SecureChannel_SendRequestSynchronously(*(_QWORD *)(v4 + 112), (GUID *)&v10, 48, 0LL, 0);
  v8 = *(void **)(a2 + 24);
  if ( v8 )
  {
    result = VslDeleteSecureSection(v8);
    if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v9 = result;
      result = WPP_RECORDER_SF_d(
                 *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
                 3u,
                 0x12u,
                 0x13u,
                 (LPGUID)&WPP_bc1ad2459c543d2ca8270d8dd36787fb_Traceguids,
                 *(_DWORD *)v9);
    }
  }
  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  return result;
}
