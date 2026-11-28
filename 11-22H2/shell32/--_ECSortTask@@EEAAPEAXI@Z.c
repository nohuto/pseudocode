/*
 * XREFs of ??_ECSortTask@@EEAAPEAXI@Z @ 0x18057A370
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CSortTask@@EEAA@XZ @ 0x18057A150 (--1CSortTask@@EEAA@XZ.c)
 */

CSortTask *__fastcall CSortTask::`vector deleting destructor'(CSortTask *this, char a2)
{
  CSortTask::~CSortTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
