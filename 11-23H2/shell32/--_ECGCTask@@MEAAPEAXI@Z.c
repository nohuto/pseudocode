/*
 * XREFs of ??_ECGCTask@@MEAAPEAXI@Z @ 0x180084640
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGCTask@@MEAA@XZ @ 0x180084890 (--1CGCTask@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CGCTask *__fastcall CGCTask::`vector deleting destructor'(CGCTask *this, char a2)
{
  CGCTask::~CGCTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x50uLL);
  return this;
}
