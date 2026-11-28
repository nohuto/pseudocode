/*
 * XREFs of ??_GCMNLock@@UEAAPEAXI@Z @ 0x180686620
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CTaskLock@@MEAA@XZ @ 0x180566F4C (--1CTaskLock@@MEAA@XZ.c)
 */

CMNLock *__fastcall CMNLock::`scalar deleting destructor'(CMNLock *this, char a2)
{
  CTaskLock::~CTaskLock(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
