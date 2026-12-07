/*
 * XREFs of IsSpecialFolderChild
 * Callers:
 *     ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z
 * Callees:
 *     _ILIsParent
 */

__int64 __fastcall IsSpecialFolderChild(void *Src, int a2, int a3)
{
  unsigned int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( Src && !SHGetSpecialFolderLocation(0LL, a2, &ppidl) )
  {
    LOBYTE(v3) = ILIsParent(ppidl, Src, a3) != 0;
    CoTaskMemFree(ppidl);
  }
  return v3;
}
