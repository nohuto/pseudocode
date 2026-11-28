/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ef0ba6c08cf32177f5dfc758cbb64e3d__long_SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char___::_Do_call @ 0x180151BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldPromoteIpu@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x180151804 (-ShouldPromoteIpu@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_ef0ba6c08cf32177f5dfc758cbb64e3d__long_SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char___::_Do_call(
        __int64 a1,
        SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu **a2,
        unsigned __int8 **a3)
{
  SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *v3; // rcx
  unsigned __int8 v4; // bl
  unsigned __int8 *v5; // rdi
  int ShouldPromoteIpu; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v9; // [rsp+38h] [rbp+10h] BYREF

  v3 = *a2;
  v4 = 0;
  v5 = *a3;
  v9 = 0;
  ShouldPromoteIpu = SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::ShouldPromoteIpu(v3, (bool *)&v9);
  if ( ShouldPromoteIpu >= 0 )
    v4 = v9;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      547LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
      (const char *)(unsigned int)ShouldPromoteIpu);
  *v5 = v4;
  return 0LL;
}
