/*
 * XREFs of EncryptDirectory @ 0x18047B0A8
 * Callers:
 *     SHELL32_EncryptDirectory @ 0x18038A590 (SHELL32_EncryptDirectory.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x180552EB4 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x18005D6B8 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180061738 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x1803955FC (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     CFilePropSheetPage_Create @ 0x18047B018 (CFilePropSheetPage_Create.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x18059F1F4 (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 */

__int64 __fastcall EncryptDirectory(unsigned __int16 *a1)
{
  CFilePropSheetPage *v2; // rdi
  CFilePropSheetPage *v3; // rcx
  CFolderContentsInfo *v4; // rbx
  CFilePropSheetPage *v6; // [rsp+38h] [rbp+10h] BYREF
  struct CFolderContentsInfo *v7; // [rsp+40h] [rbp+18h] BYREF

  if ( (int)CFilePropSheetPage_Create(&v6) >= 0 )
  {
    v2 = v6;
    if ( (int)CFilePropSheetPage::GetFolderContentsInfo(v6, &v7) >= 0 )
    {
      v4 = v7;
      *((_QWORD *)v7 + 82) = 1LL;
      *((_DWORD *)v2 + 324) = 1;
      *((_DWORD *)v2 + 325) = 1;
      *((_DWORD *)v2 + 338) = 1;
      CFilePropSheetPage::ApplyRecursiveFolderAttribs(v3, a1);
      CFolderContentsInfo::Release(v4);
    }
    CFilePropSheetPage::Release(v2);
  }
  return 0LL;
}
