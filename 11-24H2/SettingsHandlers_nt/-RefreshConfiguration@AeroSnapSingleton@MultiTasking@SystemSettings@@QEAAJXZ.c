/*
 * XREFs of ?RefreshConfiguration@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJXZ @ 0x180223DE8
 * Callers:
 *     ??0Feature_DITestHandler@MultiTasking@SystemSettings@@QEAA@XZ @ 0x18021FFAC (--0Feature_DITestHandler@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingAeroSnap@MultiTasking@SystemSettings@@QEAA@XZ @ 0x180220068 (--0MultiTaskingAeroSnap@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingJointResize@MultiTasking@SystemSettings@@QEAA@XZ @ 0x18022010C (--0MultiTaskingJointResize@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSAFlyout@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1802201A4 (--0MultiTaskingSAFlyout@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSgUpdate@MultiTasking@SystemSettings@@QEAA@XZ @ 0x180220248 (--0MultiTaskingSgUpdate@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1802202E0 (--0MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ @ 0x180220384 (--0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapBar@MultiTasking@SystemSettings@@QEAA@XZ @ 0x180220428 (--0MultiTaskingSnapBar@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapFill@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1802204C0 (--0MultiTaskingSnapFill@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@QEAA@XZ @ 0x180220558 (--0MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapTabs@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1802205F0 (--0MultiTaskingSnapTabs@MultiTasking@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::MultiTasking::AeroSnapSingleton::RefreshConfiguration(
        SystemSettings::MultiTasking::AeroSnapSingleton *this)
{
  return ((__int64 (__fastcall *)(void ***))SystemSettings::MultiTasking::g_AeroSnapSingleton[1])(&SystemSettings::MultiTasking::g_AeroSnapSingleton);
}
