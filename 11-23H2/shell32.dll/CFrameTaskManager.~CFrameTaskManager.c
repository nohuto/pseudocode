/*
 * XREFs of ??1CFrameTaskManager@@EEAA@XZ
 * Callers:
 *     ??_GCFrameTaskManager@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIShellTaskScheduler2@@@@YAXPEAPEAUIShellTaskScheduler2@@@Z
 *     ??1CObjectWithSite@@UEAA@XZ
 *     ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ
 *     DSA_Destroy
 *     DSA_EnumCallback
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
