/*
 * XREFs of ??1CBtLeAudioResourceManager@@UEAA@XZ
 * Callers:
 *     ??_GCBtLeAudioResourceManager@@UEAAPEAXI@Z
 * Callees:
 *     ??1_RecurringTask@@QEAA@XZ
 *     ??1CBtAudioResourceManagerBase@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall CBtLeAudioResourceManager::~CBtLeAudioResourceManager(CBtLeAudioResourceManager *this)
{
  void *v2; // rdi

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
  v2 = (void *)*((_QWORD *)this + 30);
  if ( v2 )
  {
    _RecurringTask::~_RecurringTask(*((PTP_TIMER **)this + 30));
    operator delete(v2);
  }
  *((_DWORD *)this + 59) = -1073741823;
  CBtAudioResourceManagerBase::~CBtAudioResourceManagerBase(this);
}
