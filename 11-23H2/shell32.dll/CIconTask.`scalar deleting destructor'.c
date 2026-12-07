/*
 * XREFs of ??_GCIconTask@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CIconTask@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CIconTask *__fastcall CIconTask::`scalar deleting destructor'(CIconTask *this, char a2)
{
  CIconTask::~CIconTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
