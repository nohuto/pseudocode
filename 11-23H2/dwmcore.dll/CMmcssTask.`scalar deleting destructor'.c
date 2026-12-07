/*
 * XREFs of ??_GCMmcssTask@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@VCMmcssTask@@U?$default_delete@VCMmcssTask@@@std@@@std@@QEAA@XZ
 *     ??1CKst@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?UnloadRuntime@CMmcssTask@@AEAAXXZ
 */

CMmcssTask *__fastcall CMmcssTask::`scalar deleting destructor'(CMmcssTask *this)
{
  CMmcssTask::UnloadRuntime(this);
  DeleteCriticalSection((LPCRITICAL_SECTION)this);
  operator delete(this);
  return this;
}
