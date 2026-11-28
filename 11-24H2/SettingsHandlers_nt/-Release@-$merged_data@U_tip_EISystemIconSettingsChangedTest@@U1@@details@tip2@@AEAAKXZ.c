/*
 * XREFs of ?Release@?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@AEAAKXZ @ 0x18010A910
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18010A0B8 (--1-$com_ptr_t@V-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@Uerr_retu.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18010A2E4 (--4-$com_ptr_t@V-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@Uerr_retu.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18010C08C (-reset@-$com_ptr_t@V-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@Uerr_.c)
 * Callees:
 *     ??1?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@QEAA@XZ @ 0x18010A0F8 (--1-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 70);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>::~merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
