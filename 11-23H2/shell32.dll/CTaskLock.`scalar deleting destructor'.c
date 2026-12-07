/*
 * XREFs of ??_GCTaskLock@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTaskLock@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTaskLock *__fastcall CTaskLock::`scalar deleting destructor'(CTaskLock *this, char a2)
{
  CTaskLock::~CTaskLock(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
