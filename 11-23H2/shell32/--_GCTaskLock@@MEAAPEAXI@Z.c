/*
 * XREFs of ??_GCTaskLock@@MEAAPEAXI@Z @ 0x180567200
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CTaskLock@@MEAA@XZ @ 0x180566F4C (--1CTaskLock@@MEAA@XZ.c)
 */

CTaskLock *__fastcall CTaskLock::`scalar deleting destructor'(CTaskLock *this, char a2)
{
  CTaskLock::~CTaskLock(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
