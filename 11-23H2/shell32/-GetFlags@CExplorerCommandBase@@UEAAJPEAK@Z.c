/*
 * XREFs of ?GetFlags@CExplorerCommandBase@@UEAAJPEAK@Z @ 0x1800E5760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerCommandBase::GetFlags(CExplorerCommandBase *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 14);
  return 0LL;
}
