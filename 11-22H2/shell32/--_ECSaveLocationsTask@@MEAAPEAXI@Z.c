/*
 * XREFs of ??_ECSaveLocationsTask@@MEAAPEAXI@Z @ 0x180632DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CSaveLocationsTask@@MEAA@XZ @ 0x180632CF8 (--1CSaveLocationsTask@@MEAA@XZ.c)
 */

CSaveLocationsTask *__fastcall CSaveLocationsTask::`vector deleting destructor'(CSaveLocationsTask *this, char a2)
{
  CSaveLocationsTask::~CSaveLocationsTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
