/*
 * XREFs of ?SModeChangeCallback@CActivationStateSingleton@DataModel@SystemSettings@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800F0C50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800EBEC4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x1800F37E0 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::SModeChangeCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        PVOID a4)
{
  SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack(0LL, 0);
  return 0LL;
}
