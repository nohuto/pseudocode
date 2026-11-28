/*
 * XREFs of ??1CFrameTaskManager@@EEAA@XZ @ 0x18001CDD4
 * Callers:
 *     ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x180019E84 (--_GCFrameTaskManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellTaskScheduler2@@@@YAXPEAPEAUIShellTaskScheduler2@@@Z @ 0x18001CD9C (--$SafeRelease@UIShellTaskScheduler2@@@@YAXPEAPEAUIShellTaskScheduler2@@@Z.c)
 *     ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x18001CF90 (-CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 *     DSA_EnumCallback @ 0x1800ED3CC (DSA_EnumCallback.c)
 */

void __fastcall CFrameTaskManager::~CFrameTaskManager(CFrameTaskManager *this)
{
  struct _DSA *v2; // rsi

  *(_QWORD *)this = &CFrameTaskManager::`vftable'{for `IFrameTaskManager'};
  *((_QWORD *)this + 1) = &CFrameTaskManager::`vftable'{for `CObjectWithSite'};
  CFrameTaskManager::CancelAllWorkItems(this);
  SafeRelease<IShellTaskScheduler2>((__int64 *)this + 4);
  v2 = (struct _DSA *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    DSA_EnumCallback(*((HDSA *)this + 5), CFrameTaskManager::s_ReleaseWorkItemEntryCB, 0LL);
    DSA_Destroy(v2);
    *((_QWORD *)this + 5) = 0LL;
  }
  CObjectWithSite::~CObjectWithSite((CFrameTaskManager *)((char *)this + 8));
}
