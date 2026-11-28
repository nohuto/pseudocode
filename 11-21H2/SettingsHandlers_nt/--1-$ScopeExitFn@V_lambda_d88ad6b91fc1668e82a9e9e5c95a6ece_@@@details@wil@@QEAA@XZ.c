/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_d88ad6b91fc1668e82a9e9e5c95a6ece_@@@details@wil@@QEAA@XZ @ 0x18004EE30
 * Callers:
 *     _SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::DoGenericAsyncWork_::_1_::dtor$0 @ 0x1802397A3 (_SystemSettings--DataModel--CAutoHideConsciousScrollBarsSetting--DoGenericAsyncWork_--_1_--dtor$.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_d88ad6b91fc1668e82a9e9e5c95a6ece_>::~ScopeExitFn<_lambda_d88ad6b91fc1668e82a9e9e5c95a6ece_>(
        _BYTE *a1,
        __int64 a2,
        unsigned int a3)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    *(_BYTE *)(*(_QWORD *)a1 + 233LL) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      *(SystemSettings::DataModel::CSettingBase **)a1,
      L"IsEnabled",
      a3);
  }
}
