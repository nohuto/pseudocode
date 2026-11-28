/*
 * XREFs of ?HasFocusIO@CProperTreeModuleInner@@UEAAJXZ @ 0x180172F20
 * Callers:
 *     <none>
 * Callees:
 *     ?_FolderTreeHasFocus@CProperTreeModuleInner@@AEAAHXZ @ 0x180172F46 (-_FolderTreeHasFocus@CProperTreeModuleInner@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CProperTreeModuleInner::HasFocusIO(CProperTreeModuleInner *this)
{
  return (unsigned int)CProperTreeModuleInner::_FolderTreeHasFocus((CProperTreeModuleInner *)((char *)this - 240)) == 0;
}
