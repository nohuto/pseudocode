/*
 * XREFs of ?Release@CConflictDialogData@@UEAAKXZ
 * Callers:
 *     ?Release@CConflictDialogData@@W7EAAKXZ
 *     ?Release@CConflictDialogData@@WBA@EAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CConflictDialogData::Release(CConflictDialogData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    (**((void (__fastcall ***)(char *, __int64))this + 3))((char *)this + 24, 1LL);
  }
  return v1;
}
