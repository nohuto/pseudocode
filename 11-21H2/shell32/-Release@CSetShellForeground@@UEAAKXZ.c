/*
 * XREFs of ?Release@CSetShellForeground@@UEAAKXZ @ 0x1801089C0
 * Callers:
 *     CSetShellForeground_CreateInstance @ 0x1801088F0 (CSetShellForeground_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CSetShellForeground::Release(CSetShellForeground *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CSetShellForeground::`vftable';
    operator delete(this, 0x10uLL);
  }
  return v1;
}
