/*
 * XREFs of ??_GCSnapRTask@@MEAAPEAXI@Z @ 0x18061C820
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x18061C6D8 (--1CSnapRTask@@MEAA@XZ.c)
 */

CSnapRTask *__fastcall CSnapRTask::`scalar deleting destructor'(CSnapRTask *this, char a2)
{
  CSnapRTask::~CSnapRTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
