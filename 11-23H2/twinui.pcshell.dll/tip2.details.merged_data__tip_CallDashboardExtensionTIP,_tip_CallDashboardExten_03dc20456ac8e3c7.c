/*
 * XREFs of ??0?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z
 * Callers:
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PU_GUID@@@Z
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z
 *     ??0_tip_CallDashboardExtensionTIP@@QEAA@XZ
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z
 */

__int64 __fastcall tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>(
        __int64 a1,
        __int64 a2)
{
  __int128 v5; // [rsp+20h] [rbp-60h]
  __int128 v6; // [rsp+30h] [rbp-50h]
  _OWORD v7[3]; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)a1 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>::`vftable';
  *((_QWORD *)&v6 + 1) = 0LL;
  *(_QWORD *)&v5 = 0x410101E59BECLL;
  *((_QWORD *)&v5 + 1) = "CallDashboardExtensionTIP";
  LOWORD(v6) = 1025;
  v7[0] = v5;
  v7[1] = v6;
  v7[2] = 0uLL;
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1, (__int64)v7);
  _tip_CallDashboardExtensionTIP::_tip_CallDashboardExtensionTIP((_tip_CallDashboardExtensionTIP *)(a1 + 248));
  *(_DWORD *)(a1 + 304) = 1;
  *(_QWORD *)(a1 + 256) = a1 + 16;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>::`vftable';
  tip2::details::shared_data<1,0,0>::open_without_lock(
    a1 + 8,
    a2,
    (__int64)&tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>::`vftable');
  return a1;
}
