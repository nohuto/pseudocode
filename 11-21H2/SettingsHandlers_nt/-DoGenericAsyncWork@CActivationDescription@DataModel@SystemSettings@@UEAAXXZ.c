/*
 * XREFs of ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ @ 0x180089940
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180089FCC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18008A040 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802108CC (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CActivationDescription::DoGenericAsyncWork(
        SystemSettings::DataModel::CActivationDescription *this)
{
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  struct SystemSettings::DataModel::CActivationStateSingleton *v3; // rbx
  SystemSettings::DataModel::CActivationStateSingleton *v4; // rax
  int ErrorDescription; // ecx
  unsigned int v6; // r8d
  int v7; // ecx
  unsigned int v8; // r8d
  DWORD dwindex; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+50h] [rbp+18h]

  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v10 = &SystemSettings::DataModel::g_licensingDataLock;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v3 = Current;
  if ( Current )
  {
    if ( !*((_BYTE *)Current + 82) && *((_QWORD *)Current + 7) )
      CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)Current + 7, &dwindex);
    if ( *((int *)v3 + 50) >= 0 )
    {
      v4 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      ErrorDescription = SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescription(v4);
      if ( ErrorDescription >= 0 )
      {
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsUpdating", v6);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Description", v8);
      }
      else
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ErrorDescription);
        CProviderUtils::LogError(v7, 0x1C22u);
      }
    }
  }
  LeaveCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
}
