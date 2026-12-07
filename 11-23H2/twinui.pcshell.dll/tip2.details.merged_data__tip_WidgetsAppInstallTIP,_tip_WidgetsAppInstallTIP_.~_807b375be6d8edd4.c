/*
 * XREFs of ??1?$merged_data@U_tip_WidgetsAppInstallTIP@@U1@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?Release@?$merged_data@U_tip_WidgetsAppInstallTIP@@U1@@details@tip2@@AEAAKXZ
 * Callees:
 *     ??1?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@XZ
 *     ??1_tip_WidgetsAppInstallTIP@@QEAA@XZ
 *     ?on_destroy@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ
 */

void __fastcall tip2::details::merged_data<_tip_WidgetsAppInstallTIP,_tip_WidgetsAppInstallTIP>::~merged_data<_tip_WidgetsAppInstallTIP,_tip_WidgetsAppInstallTIP>(
        _QWORD *a1)
{
  *a1 = &tip2::details::merged_data<_tip_WidgetsAppInstallTIP,_tip_WidgetsAppInstallTIP>::`vftable';
  tip2::details::shared_data<1,0,0>::on_destroy((__int64)(a1 + 1));
  _tip_WidgetsAppInstallTIP::~_tip_WidgetsAppInstallTIP((_tip_WidgetsAppInstallTIP *)(a1 + 31));
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>((__int64)(a1 + 1));
}
