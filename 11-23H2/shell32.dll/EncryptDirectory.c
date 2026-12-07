/*
 * XREFs of EncryptDirectory
 * Callers:
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z
 *     SHELL32_EncryptDirectory
 * Callees:
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z
 *     ?Release@CFilePropSheetPage@@QEAAKXZ
 *     ?Release@CFolderContentsInfo@@QEAAKXZ
 *     CFilePropSheetPage_Create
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
