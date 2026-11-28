/*
 * XREFs of ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x1800932B0
 * Callers:
 *     ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18008EFF0 (-Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18008F2D0 (-Invoke@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SModeChangeCallback@CActivationStateSingleton@DataModel@SystemSettings@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800906D0 (-SModeChangeCallback@CActivationStateSingleton@DataModel@SystemSettings@@SAJU_WNF_STATE_NAME@@KP.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x180068348 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ??$_Notify@V_lambda_b1a274ff5abfca6f99e0c4271078b3cc_@@@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_b1a274ff5abfca6f99e0c4271078b3cc_@@@Z @ 0x180086A88 (--$_Notify@V_lambda_b1a274ff5abfca6f99e0c4271078b3cc_@@@-$CSingletonHelper@W4ActivationCompletio.c)
 *     ?DetermineActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18008B27C (-DetermineActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18008B378 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18008C2EC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18008C370 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?TriggerSynchronousRulesEvaluation@CProviderUtils@@SAJXZ @ 0x18023E4A8 (-TriggerSynchronousRulesEvaluation@CProviderUtils@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack(
        PVOID a1)
{
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  SystemSettings::DataModel::CActivationStateSingleton *v2; // rbx
  _RTL_CRITICAL_SECTION *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+50h] [rbp+18h] BYREF
  unsigned int *v5; // [rsp+58h] [rbp+20h] BYREF

  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v3 = &SystemSettings::DataModel::g_licensingDataLock;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v2 = Current;
  if ( Current && (int)SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)Current + 40) >= 0 )
  {
    CProviderUtils::TriggerSynchronousRulesEvaluation();
    SystemSettings::DataModel::CActivationStateSingleton::DetermineInitialState(v2);
    SystemSettings::DataModel::CActivationStateSingleton::DetermineActivationState(v2);
    SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescription(v2);
    v4 = 0;
    v5 = (unsigned int *)&v4;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::_Notify<_lambda_b1a274ff5abfca6f99e0c4271078b3cc_>(
      (__int64)v2 + 40,
      &v5);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
}
