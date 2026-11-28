/*
 * XREFs of ??_GCDeleteDiskCacheTask@@EEAAPEAXI@Z @ 0x1801D9020
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CDeleteDiskCacheTask@@EEAA@XZ @ 0x1801D8F86 (--1CDeleteDiskCacheTask@@EEAA@XZ.c)
 */

CDeleteDiskCacheTask *__fastcall CDeleteDiskCacheTask::`scalar deleting destructor'(
        CDeleteDiskCacheTask *this,
        unsigned int a2)
{
  char v2; // bl

  v2 = a2;
  CDeleteDiskCacheTask::~CDeleteDiskCacheTask(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
