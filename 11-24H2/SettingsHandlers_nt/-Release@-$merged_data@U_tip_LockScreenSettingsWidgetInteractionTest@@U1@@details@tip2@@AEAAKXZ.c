/*
 * XREFs of ?Release@?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@AEAAKXZ @ 0x1801AC850
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180196D94 (--1-$com_ptr_t@V-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@U.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801984AC (--4-$com_ptr_t@V-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@U.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1801B713C (-reset@-$com_ptr_t@V-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip.c)
 * Callees:
 *     ??1?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@QEAA@XZ @ 0x180197310 (--1-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 80);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>::~merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>((__int64)pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
