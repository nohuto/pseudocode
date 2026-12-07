/*
 * XREFs of ??_GCMNEnumTask@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMNEnumTask@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMNEnumTask *__fastcall CMNEnumTask::`scalar deleting destructor'(CMNEnumTask *this, char a2)
{
  CMNEnumTask::~CMNEnumTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
