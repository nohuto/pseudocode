/*
 * XREFs of ??_GCGetIconTask@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGetIconTask@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CGetIconTask *__fastcall CGetIconTask::`scalar deleting destructor'(CGetIconTask *this, char a2)
{
  CGetIconTask::~CGetIconTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
