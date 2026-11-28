/*
 * XREFs of ??1CSlideshow@@AEAA@XZ @ 0x18006EDEC
 * Callers:
 *     ?Release@CSlideshow@@QEAAKXZ @ 0x18006FB54 (-Release@CSlideshow@@QEAAKXZ.c)
 * Callees:
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18006EE54 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x180699FD0 (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 */

void __fastcall CSlideshow::~CSlideshow(CSlideshow *this)
{
  void *v2; // rcx
  void *v3; // rcx
  CWorkItemQueue *v4; // rcx

  if ( (unsigned int)CSlideshow::IsRunning(this, 0LL) )
  {
    KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
    CSlideshow::_StopWorkerThread(this);
  }
  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
    UnregisterPowerSettingNotification(v2);
  v3 = (void *)*((_QWORD *)this + 6);
  if ( v3 )
    UnregisterPowerSettingNotification(v3);
  v4 = (CWorkItemQueue *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v4 )
    CWorkItemQueue::Release(v4);
}
