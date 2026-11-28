/*
 * XREFs of ??_GCTaskLock@@MEAAPEAXI@Z @ 0x1804B97C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CTaskLock@@MEAA@XZ @ 0x1804B9504 (--1CTaskLock@@MEAA@XZ.c)
 */

CTaskLock *__fastcall CTaskLock::`scalar deleting destructor'(CTaskLock *this, char a2)
{
  CTaskLock::~CTaskLock(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
