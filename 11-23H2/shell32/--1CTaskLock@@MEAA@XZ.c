/*
 * XREFs of ??1CTaskLock@@MEAA@XZ @ 0x180566F4C
 * Callers:
 *     ??_GCTaskLock@@MEAAPEAXI@Z @ 0x180567200 (--_GCTaskLock@@MEAAPEAXI@Z.c)
 *     ??_GCMNLock@@UEAAPEAXI@Z @ 0x180686620 (--_GCMNLock@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QEAAHXZ @ 0x18056723C (-Destroy@-$CDPA_Base@UIQueueItem2@@V-$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QEAAHXZ.c)
 */

void __fastcall CTaskLock::~CTaskLock(CTaskLock *this)
{
  *(_QWORD *)this = &CTaskLock::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( *((_QWORD *)this + 11) )
    CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy();
}
