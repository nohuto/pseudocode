/*
 * XREFs of ?_DestroyDropEffectFolders@CMergedFldrDropTarget@@AEAAXXZ @ 0x1803D7CB8
 * Callers:
 *     ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ @ 0x1803D4AC0 (-DragLeave@CMergedFldrDropTarget@@UEAAJXZ.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180003668 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 */

void __fastcall CMergedFldrDropTarget::_DestroyDropEffectFolders(struct IDataObject **this)
{
  _DWORD *v2; // rax
  void *v3; // rbx

  v2 = LocalAlloc(0x40u, 8uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[1] = 0;
    *v2 = 0;
    DataObj_SetBlob(this[6], (unsigned __int16)word_180755636, v2, 8uLL);
    LocalFree(v3);
  }
}
