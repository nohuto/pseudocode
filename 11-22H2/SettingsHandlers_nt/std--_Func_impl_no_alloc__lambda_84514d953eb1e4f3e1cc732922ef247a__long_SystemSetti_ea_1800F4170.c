/*
 * XREFs of std::_Func_impl_no_alloc__lambda_84514d953eb1e4f3e1cc732922ef247a__long_SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char___::_Do_call @ 0x1800F4170
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldPromoteIpu@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x1800F3CE4 (-ShouldPromoteIpu@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_84514d953eb1e4f3e1cc732922ef247a__long_SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char___::_Do_call(
        __int64 a1,
        SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu **a2,
        unsigned __int8 **a3)
{
  SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *v3; // rcx
  unsigned __int8 *v4; // rbx
  int ShouldPromoteIpu; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = *a2;
  v4 = *a3;
  v8 = 0;
  ShouldPromoteIpu = SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::ShouldPromoteIpu(v3, (bool *)&v8);
  if ( ShouldPromoteIpu < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
      (const char *)(unsigned int)ShouldPromoteIpu);
  *v4 = v8;
  return 0LL;
}
