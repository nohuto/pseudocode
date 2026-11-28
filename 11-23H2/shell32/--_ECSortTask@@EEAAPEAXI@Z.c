/*
 * XREFs of ??_ECSortTask@@EEAAPEAXI@Z @ 0x180579A90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CSortTask@@EEAA@XZ @ 0x180579870 (--1CSortTask@@EEAA@XZ.c)
 */

CSortTask *__fastcall CSortTask::`vector deleting destructor'(CSortTask *this, char a2)
{
  CSortTask::~CSortTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
