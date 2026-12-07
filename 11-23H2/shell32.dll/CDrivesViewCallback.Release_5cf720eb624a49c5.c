/*
 * XREFs of ?Release@CDrivesViewCallback@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDrivesViewCallback@@UEAAKXZ
 */

__int64 __fastcall CDrivesViewCallback::Release(__int64 a1)
{
  return CDrivesViewCallback::Release((CBaseShellFolderViewCB *)(a1 - 8));
}
