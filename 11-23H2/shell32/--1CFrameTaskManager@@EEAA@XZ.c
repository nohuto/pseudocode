/*
 * XREFs of ??1CFrameTaskManager@@EEAA@XZ @ 0x180035E2C
 * Callers:
 *     ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x180035EE4 (--_GCFrameTaskManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180035F20 (-CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ??$SafeRelease@UIShellTaskScheduler2@@@@YAXPEAPEAUIShellTaskScheduler2@@@Z @ 0x180035F84 (--$SafeRelease@UIShellTaskScheduler2@@@@YAXPEAPEAUIShellTaskScheduler2@@@Z.c)
 *     DSA_Destroy @ 0x180078164 (DSA_Destroy.c)
 *     DSA_EnumCallback @ 0x1800E2458 (DSA_EnumCallback.c)
 */

void __fastcall CFrameTaskManager::~CFrameTaskManager(CFrameTaskManager *this)
{
  struct _DSA *v2; // rsi

  *(_QWORD *)this = &CFrameTaskManager::`vftable'{for `IFrameTaskManager'};
  *((_QWORD *)this + 1) = &CFrameTaskManager::`vftable'{for `CObjectWithSite'};
  CFrameTaskManager::CancelAllWorkItems(this);
  SafeRelease<IShellTaskScheduler2>((char *)this + 32);
  v2 = (struct _DSA *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    DSA_EnumCallback(*((HDSA *)this + 5), CFrameTaskManager::s_ReleaseWorkItemEntryCB, 0LL);
    DSA_Destroy(v2);
    *((_QWORD *)this + 5) = 0LL;
  }
  CObjectWithSite::~CObjectWithSite((CFrameTaskManager *)((char *)this + 8));
}
