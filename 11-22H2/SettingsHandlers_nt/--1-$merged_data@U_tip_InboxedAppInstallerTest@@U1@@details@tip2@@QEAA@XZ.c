/*
 * XREFs of ??1?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@QEAA@XZ @ 0x18013F60C
 * Callers:
 *     ?Release@?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@AEAAKXZ @ 0x18014E390 (-Release@-$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@AEAAKXZ.c)
 * Callees:
 *     ??1_tip_InboxedAppInstallerTest@@QEAA@XZ @ 0x1801401DC (--1_tip_InboxedAppInstallerTest@@QEAA@XZ.c)
 *     ?on_destroy@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ @ 0x1801582B0 (-on_destroy@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_InboxedAppInstallerTest,_tip_InboxedAppInstallerTest>::~merged_data<_tip_InboxedAppInstallerTest,_tip_InboxedAppInstallerTest>(
        _QWORD *a1)
{
  *a1 = &tip2::details::merged_data<_tip_InboxedAppInstallerTest,_tip_InboxedAppInstallerTest>::`vftable';
  tip2::details::shared_data<1,0,0>::on_destroy(a1 + 1);
  _tip_InboxedAppInstallerTest::~_tip_InboxedAppInstallerTest((_tip_InboxedAppInstallerTest *)(a1 + 31));
  return tip2::details::shared_data<1,0,0>::~shared_data<1,0,0>(a1 + 1);
}
