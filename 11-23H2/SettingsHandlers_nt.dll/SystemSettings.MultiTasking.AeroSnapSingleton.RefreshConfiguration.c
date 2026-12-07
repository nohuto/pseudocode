/*
 * XREFs of ?RefreshConfiguration@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJXZ
 * Callers:
 *     ??0Feature_DITestHandler@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingAeroSnap@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingJointResize@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingSAFlyout@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingSgUpdate@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingSnapBar@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingSnapFill@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@QEAA@XZ
 *     ??0MultiTaskingSnapTabs@MultiTasking@SystemSettings@@QEAA@XZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::MultiTasking::AeroSnapSingleton::RefreshConfiguration(
        SystemSettings::MultiTasking::AeroSnapSingleton *this)
{
  return (*(__int64 (__fastcall **)(_QWORD *))(SystemSettings::MultiTasking::g_AeroSnapSingleton[0] + 8LL))(SystemSettings::MultiTasking::g_AeroSnapSingleton);
}
