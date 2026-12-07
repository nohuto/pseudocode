/*
 * XREFs of ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z
 * Callers:
 *     ?EnterFolder@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@@Z
 * Callees:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z
 *     ?HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QEAAHXZ
 *     ?Release@CFolderContentsInfo@@QEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CFolderAttribTreeWalker::FoundFile(
        CFilePropSheetPage **this,
        unsigned __int16 *a2,
        const struct TREEWALKERSTATS *a3,
        const struct _WIN32_FIND_DATAW *a4,
        unsigned __int64 a5)
{
  IUnknown *v9; // rcx
  CFilePropSheetPage *v10; // rcx
  int FolderContentsInfo; // edi
  struct CFolderContentsInfo *v12; // [rsp+20h] [rbp-38h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-30h] BYREF

  phwnd = 0LL;
  if ( (unsigned int)CFilePropSheetPage::HasUserCanceledAttributeProgressDlg(this[2]) )
  {
    return 2147500037LL;
  }
  v9 = (IUnknown *)*((_QWORD *)this[2] + 6);
  if ( v9 )
  {
    IUnknown_GetWindow(v9, &phwnd);
  }
  if ( !phwnd )
  {
    phwnd = GetParent(*((HWND *)this[2] + 2));
  }
  v10 = this[2];
  FolderContentsInfo = 0;
  if ( (a4->dwFileAttributes & 0x10) != 0 )
  {
    *((_DWORD *)v10 + 24) = 0;
    *((_DWORD *)this[2] + 23) = 0;
  }
  else
  {
    FolderContentsInfo = CFilePropSheetPage::GetFolderContentsInfo(v10, &v12);
    if ( FolderContentsInfo >= 0 )
    {
      *((_DWORD *)this[2] + 24) = a5;
      *((_DWORD *)this[2] + 23) = HIDWORD(a5);
      CFolderContentsInfo::Release(v12);
    }
  }
  if ( !CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(this[2], a2, (__int64)phwnd, (int *)&v12) )
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)FolderContentsInfo;
}
