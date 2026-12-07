/*
 * XREFs of ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 * Callers:
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?SendPressAndHoldStopSignalIfNeeded@CopilotHotkeyManager@@AEAA_NXZ
 * Callees:
 *     ?update_from_test_info@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z
 *     __security_check_cookie
 *     TestQueryData
 */

bool __fastcall tip2::details::shared_data<1,0,0>::is_running(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  __int64 v3; // rcx
  unsigned int v5; // r8d
  bool v6; // di
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-38h]
  __int128 v9; // [rsp+40h] [rbp-28h]

  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  v3 = *(_QWORD *)(a1 + 232);
  if ( !v3 || (*(_DWORD *)(a1 + 64) & 0x100) != 0 )
  {
LABEL_2:
    if ( v1 )
    {
      LeaveCriticalSection(v1);
    }
    return 0;
  }
  v5 = *(_DWORD *)(a1 + 184);
  v7 = 0LL;
  *(_OWORD *)pv = 0LL;
  v9 = 0LL;
  if ( !(unsigned int)TestQueryData(v3, 0, v5, (__int64)&v7, 0LL) )
  {
    CoTaskMemFree(pv[1]);
    pv[1] = 0LL;
    goto LABEL_2;
  }
  tip2::details::shared_data<1,0,0>::update_from_test_info(a1, (__int64)&v7);
  CoTaskMemFree(pv[1]);
  v6 = (*(_DWORD *)(a1 + 64) & 0x100) == 0;
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  return v6;
}
