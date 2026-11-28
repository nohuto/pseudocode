/*
 * XREFs of ?DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ @ 0x18008BDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?DetermineActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18008B27C (-DetermineActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18008C2EC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18023E344 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPCSystemActivationStatus::DoGenericAsyncWork(
        SystemSettings::DataModel::CPCSystemActivationStatus *this)
{
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int v3; // eax
  unsigned int v4; // r8d
  unsigned int v5; // ebx
  int v6; // ecx
  unsigned int v7; // r8d

  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v3 = SystemSettings::DataModel::CActivationStateSingleton::DetermineActivationState(Current);
  v5 = v3;
  if ( v3 >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802D1A08, v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v7);
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
    CProviderUtils::LogError(v6, 0x1C22u);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
}
