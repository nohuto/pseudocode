/*
 * XREFs of ?AddRef@CSharePointViewFVCB@@WBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CBaseShellFolderViewCB@@UEAAKXZ
 */

__int64 __fastcall CSharePointViewFVCB::AddRef(__int64 a1)
{
  return CBaseShellFolderViewCB::AddRef((CBaseShellFolderViewCB *)(a1 - 24));
}
