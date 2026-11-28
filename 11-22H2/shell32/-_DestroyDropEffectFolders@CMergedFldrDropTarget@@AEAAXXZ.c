/*
 * XREFs of ?_DestroyDropEffectFolders@CMergedFldrDropTarget@@AEAAXXZ @ 0x180458168
 * Callers:
 *     ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ @ 0x180455210 (-DragLeave@CMergedFldrDropTarget@@UEAAJXZ.c)
 * Callees:
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005854C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 */

void __fastcall CMergedFldrDropTarget::_DestroyDropEffectFolders(CMergedFldrDropTarget *this)
{
  _DWORD *v2; // rax
  _QWORD *v3; // rbx
  __int16 v4; // si
  struct IDataObject *v5; // rbp
  _QWORD *v6; // rdi

  v2 = LocalAlloc(0x40u, 8uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[1] = 0;
    *v2 = 0;
    v4 = word_180824636;
    v5 = (struct IDataObject *)*((_QWORD *)this + 6);
    v6 = GlobalAlloc(0x40u, 8uLL);
    if ( v6 )
    {
      *v6 = *v3;
      if ( (int)DataObj_SetGlobalWithIndex(v5, v4, v6) < 0 )
        GlobalFree(v6);
    }
    LocalFree(v3);
  }
}
