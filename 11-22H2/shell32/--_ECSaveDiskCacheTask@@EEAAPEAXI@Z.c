/*
 * XREFs of ??_ECSaveDiskCacheTask@@EEAAPEAXI@Z @ 0x18007F5A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSaveDiskCacheTask@@EEAA@XZ @ 0x18007FFA8 (--1CSaveDiskCacheTask@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CSaveDiskCacheTask *__fastcall CSaveDiskCacheTask::`vector deleting destructor'(CSaveDiskCacheTask *this, char a2)
{
  CSaveDiskCacheTask::~CSaveDiskCacheTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x50uLL);
  return this;
}
