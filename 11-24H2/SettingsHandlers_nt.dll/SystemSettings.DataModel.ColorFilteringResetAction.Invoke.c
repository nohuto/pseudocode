/*
 * XREFs of ?Invoke@ColorFilteringResetAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_f46154659c62dd26c5a63c85d45e2232_@@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetGain@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z
 *     ?SetIntensity@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringResetAction::Invoke(
        SystemSettings::DataModel::ColorFilteringResetAction *this,
        HWND a2)
{
  SystemSettings::DataModel::ColorFilteringSettingState *v4; // rbx
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v9; // [rsp+40h] [rbp+18h] BYREF

  if ( *((_QWORD *)this + 32) )
  {
    LOBYTE(a2) = 1;
    (*(void (__fastcall **)(SystemSettings::DataModel::ColorFilteringResetAction *, HWND))(*(_QWORD *)this + 168LL))(
      this,
      a2);
    v4 = (SystemSettings::DataModel::ColorFilteringSettingState *)*((_QWORD *)this + 32);
    SystemSettings::DataModel::ColorFilteringSettingState::SetIntensity(v4, 100);
    SystemSettings::DataModel::ColorFilteringSettingState::SetGain(v4, 70);
    v5 = *((_QWORD *)this + 32);
    v8 = 0;
    v9 = (unsigned int *)&v8;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::_Notify<_lambda_f46154659c62dd26c5a63c85d45e2232_>(
      v5,
      &v9);
    v6 = *(_QWORD *)this;
    *((_BYTE *)this + 248) = 1;
    (*(void (__fastcall **)(SystemSettings::DataModel::ColorFilteringResetAction *, _QWORD))(v6 + 168))(this, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180354298);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180347370);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      453LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
