/*
 * XREFs of ??_GCDeleteDiskCacheTask@@EEAAPEAXI@Z @ 0x1801761C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CDeleteDiskCacheTask@@EEAA@XZ @ 0x18055E728 (--1CDeleteDiskCacheTask@@EEAA@XZ.c)
 */

CDeleteDiskCacheTask *__fastcall CDeleteDiskCacheTask::`scalar deleting destructor'(
        CDeleteDiskCacheTask *this,
        char a2)
{
  CDeleteDiskCacheTask::~CDeleteDiskCacheTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
