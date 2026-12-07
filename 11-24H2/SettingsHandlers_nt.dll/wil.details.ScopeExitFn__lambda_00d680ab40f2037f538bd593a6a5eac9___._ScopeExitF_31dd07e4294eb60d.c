/*
 * XREFs of wil::details::ScopeExitFn__lambda_00d680ab40f2037f538bd593a6a5eac9___::_ScopeExitFn__lambda_00d680ab40f2037f538bd593a6a5eac9___
 * Callers:
 *     _SystemSettings::DataModel::CAnimationSetting::DoGenericAsyncWork_::_1_::dtor$0
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall wil::details::ScopeExitFn__lambda_00d680ab40f2037f538bd593a6a5eac9___::_ScopeExitFn__lambda_00d680ab40f2037f538bd593a6a5eac9___(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    *(_BYTE *)(*(_QWORD *)a1 + 265LL) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      *(SystemSettings::DataModel::CSettingBase **)a1,
      (const unsigned __int16 *)&stru_180347370);
  }
}
