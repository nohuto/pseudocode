/*
 * XREFs of ??_GCMNLock@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTaskLock@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMNLock *__fastcall CMNLock::`scalar deleting destructor'(CMNLock *this, char a2)
{
  CTaskLock::~CTaskLock(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
