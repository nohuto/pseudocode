/*
 * XREFs of ?Release@CNavigateAndSelectAsync@@QEAAKXZ
 * Callers:
 *     ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?RevokeFromGIT@@YAXK@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNavigateAndSelectAsync::Release(CNavigateAndSelectAsync *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    RevokeFromGIT(*((_DWORD *)this + 1));
    RevokeFromGIT(*((_DWORD *)this + 2));
    operator delete(this);
  }
  return v2;
}
