/*
 * XREFs of ?Init_FolderContentsInfo@CEncryptionContextMenu@@QEAAJXZ @ 0x18005C234
 * Callers:
 *     CEncryptionContextMenuHandler_CreateInstance @ 0x18005C080 (CEncryptionContextMenuHandler_CreateInstance.c)
 * Callees:
 *     ??0CFilePropSheetPage@@QEAA@XZ @ 0x18005C2D4 (--0CFilePropSheetPage@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

__int64 __fastcall CEncryptionContextMenu::Init_FolderContentsInfo(CEncryptionContextMenu *this)
{
  CFilePropSheetPage *v2; // rax
  CFilePropSheetPage *v3; // rbx
  _QWORD *v4; // rax

  v2 = (CFilePropSheetPage *)operator new(0x5C0uLL);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x5C0uLL);
    CFilePropSheetPage::CFilePropSheetPage(v3);
    *(_QWORD *)v3 = &CFilePropSheetPage::`vftable';
  }
  else
  {
    v3 = 0LL;
  }
  *((_QWORD *)this + 10) = v3;
  if ( !v3 )
    return 2147942414LL;
  v4 = operator new(0x2A0uLL);
  if ( v4 )
  {
    v4[5] = 0LL;
    *((_DWORD *)v4 + 162) = 1;
  }
  *((_QWORD *)v3 + 161) = v4;
  return v4 != 0LL ? 0 : 0x8007000E;
}
