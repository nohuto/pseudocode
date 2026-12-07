/*
 * XREFs of ??1CTaskLock@@MEAA@XZ
 * Callers:
 *     ??_GCMNLock@@UEAAPEAXI@Z
 *     ??_GCTaskLock@@MEAAPEAXI@Z
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QEAAHXZ
 */

void __fastcall CTaskLock::~CTaskLock(CTaskLock *this)
{
  *(_QWORD *)this = &CTaskLock::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( *((_QWORD *)this + 11) )
  {
    CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy((struct _DPA **)this + 11);
  }
}
