/*
 * XREFs of ??_GCDeleteDiskCacheTask@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDeleteDiskCacheTask@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDeleteDiskCacheTask *__fastcall CDeleteDiskCacheTask::`scalar deleting destructor'(
        CDeleteDiskCacheTask *this,
        char a2)
{
  CDeleteDiskCacheTask::~CDeleteDiskCacheTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
