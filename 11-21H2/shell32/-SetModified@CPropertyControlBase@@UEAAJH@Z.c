/*
 * XREFs of ?SetModified@CPropertyControlBase@@UEAAJH@Z @ 0x1800F5720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::SetModified(CPropertyControlBase *this, int a2)
{
  *((_DWORD *)this + 8) = a2;
  return 0LL;
}
