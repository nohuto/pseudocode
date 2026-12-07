/*
 * XREFs of ??_GCFilterTask@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFilterTask@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CFilterTask *__fastcall CFilterTask::`scalar deleting destructor'(CFilterTask *this, char a2)
{
  CFilterTask::~CFilterTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
