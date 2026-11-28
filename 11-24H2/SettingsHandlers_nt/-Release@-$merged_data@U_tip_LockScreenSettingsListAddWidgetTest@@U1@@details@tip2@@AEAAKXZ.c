/*
 * XREFs of ?Release@?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@AEAAKXZ @ 0x1801AC778
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180196D34 (--1-$com_ptr_t@V-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@Uerr_.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1801B48B0 (-ensure_data@-$tip_test@V-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@ti.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1801B70D0 (-reset@-$com_ptr_t@V-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@U.c)
 * Callees:
 *     ??1?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801971FC (--1-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 72);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>::~merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
