/*
 * XREFs of ??1?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@QEAA@XZ @ 0x18013F714
 * Callers:
 *     ?Release@?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@AEAAKXZ @ 0x18014E4B0 (-Release@-$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@AEAAKXZ.c)
 * Callees:
 *     ??1_tip_SettingsStoreAppInstallerTest@@QEAA@XZ @ 0x18014020C (--1_tip_SettingsStoreAppInstallerTest@@QEAA@XZ.c)
 *     ?on_destroy@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ @ 0x1801582B0 (-on_destroy@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>::~merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>(
        _QWORD *a1)
{
  *a1 = &tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>::`vftable';
  tip2::details::shared_data<1,0,0>::on_destroy(a1 + 1);
  _tip_SettingsStoreAppInstallerTest::~_tip_SettingsStoreAppInstallerTest((_tip_SettingsStoreAppInstallerTest *)(a1 + 31));
  return tip2::details::shared_data<1,0,0>::~shared_data<1,0,0>(a1 + 1);
}
