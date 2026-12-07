/*
 * XREFs of ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 * Callers:
 *     ?GetEIIconVisibility@@YAKXZ
 *     ?GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?log_failure@?$test_common_data@$00@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z
 *     ?SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K@Z
 *     ?SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z
 *     __security_check_cookie
 *     TestQueryData
 */

char __fastcall tip::details::test_common_data<1>::begin_update(__int64 a1)
{
  __int64 v2; // rcx
  char v3; // di
  unsigned int v4; // r8d
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-38h]
  __int128 v8; // [rsp+40h] [rbp-28h]

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  v2 = *(_QWORD *)(a1 + 152);
  v3 = 0;
  if ( !v2 || (*(_DWORD *)(a1 + 56) & 0x100) != 0 )
  {
    return 0;
  }
  v4 = *(_DWORD *)(a1 + 160);
  v6 = 0LL;
  *(_OWORD *)pv = 0LL;
  v8 = 0LL;
  if ( (unsigned int)TestQueryData(v2, 1u, v4, (__int64)&v6, 0LL) )
  {
    tip::details::test_common_data<1>::update_from_test_info((_QWORD *)a1, (__int64)&v6);
    v3 = 1;
  }
  CoTaskMemFree(pv[1]);
  return v3;
}
