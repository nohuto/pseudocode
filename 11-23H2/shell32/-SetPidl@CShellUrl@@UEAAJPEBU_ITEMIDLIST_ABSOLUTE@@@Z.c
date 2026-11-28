/*
 * XREFs of ?SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042D330
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x18042D274 (-Reset@CShellUrl@@QEAAJXZ.c)
 */

__int64 __fastcall CShellUrl::SetPidl(CShellUrl *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  CShellUrl::Reset(this);
  return CShellUrl::_SetPidl(this, a2);
}
