/*
 * XREFs of ?Release@CSetShellForeground@@UEAAKXZ
 * Callers:
 *     CSetShellForeground_CreateInstance
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CSetShellForeground::Release(CSetShellForeground *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CSetShellForeground::`vftable';
    operator delete(this);
  }
  return v1;
}
