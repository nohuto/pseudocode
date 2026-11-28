/*
 * XREFs of ?SetCurrentWorkingDir@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803ABE70
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set @ 0x1800E3E6C (Pidl_Set.c)
 */

__int64 __fastcall CShellUrl::SetCurrentWorkingDir(CShellUrl *this, const ITEMIDLIST *a2)
{
  Pidl_Set((volatile __int64 *)this + 9, a2);
  return 0LL;
}
