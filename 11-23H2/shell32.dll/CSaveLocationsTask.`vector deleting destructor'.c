/*
 * XREFs of ??_ECSaveLocationsTask@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSaveLocationsTask@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSaveLocationsTask *__fastcall CSaveLocationsTask::`vector deleting destructor'(CSaveLocationsTask *this, char a2)
{
  CSaveLocationsTask::~CSaveLocationsTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
