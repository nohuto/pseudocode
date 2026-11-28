/*
 * XREFs of ??_GCVerbStateTask@@EEAAPEAXI@Z @ 0x1802B2450
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CVerbStateTask@@EEAA@XZ @ 0x1802A6D60 (--1CVerbStateTask@@EEAA@XZ.c)
 */

CVerbStateTask *__fastcall CVerbStateTask::`scalar deleting destructor'(CVerbStateTask *this, char a2)
{
  CVerbStateTask::~CVerbStateTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
