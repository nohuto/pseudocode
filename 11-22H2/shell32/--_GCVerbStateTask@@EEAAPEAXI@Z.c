/*
 * XREFs of ??_GCVerbStateTask@@EEAAPEAXI@Z @ 0x180309CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CVerbStateTask@@EEAA@XZ @ 0x1802FCAA0 (--1CVerbStateTask@@EEAA@XZ.c)
 */

CVerbStateTask *__fastcall CVerbStateTask::`scalar deleting destructor'(CVerbStateTask *this, char a2)
{
  CVerbStateTask::~CVerbStateTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
