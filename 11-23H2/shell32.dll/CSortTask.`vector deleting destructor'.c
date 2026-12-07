/*
 * XREFs of ??_ECSortTask@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSortTask@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSortTask *__fastcall CSortTask::`vector deleting destructor'(CSortTask *this, char a2)
{
  CSortTask::~CSortTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
