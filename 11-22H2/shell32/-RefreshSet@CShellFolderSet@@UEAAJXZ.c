/*
 * XREFs of ?RefreshSet@CShellFolderSet@@UEAAJXZ @ 0x18003E1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFolderSet::RefreshSet(CShellFolderSet *this)
{
  return CShellFolderSet::_StartEnumeration((CShellFolderSet *)((char *)this - 16), 1);
}
