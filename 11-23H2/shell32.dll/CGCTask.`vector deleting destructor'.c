/*
 * XREFs of ??_ECGCTask@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGCTask@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CGCTask *__fastcall CGCTask::`vector deleting destructor'(CGCTask *this, char a2)
{
  CGCTask::~CGCTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
