/*
 * XREFs of ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1803F6424
 * Callers:
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1803AE75C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1803AEA54 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x1803E7CEC (-_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x1803E80C4 (-_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803E8608 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803F4AE8 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180031CE0 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ShellConstructMessageStringW @ 0x1800488F0 (ShellConstructMessageStringW.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800BCBAC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YAH0@Z@details@wil.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     PathGetClusterSize @ 0x1801685D8 (PathGetClusterSize.c)
 *     SHGetCompressedFileSizeW @ 0x1802763E4 (SHGetCompressedFileSizeW.c)
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x1802CFDCC (-GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?CreateSizeThread@CFolderContentsInfo@@QEAAXXZ @ 0x1803DA160 (-CreateSizeThread@CFolderContentsInfo@@QEAAXXZ.c)
 *     SetDateTimeTextEx @ 0x1803F77A4 (SetDateTimeTextEx.c)
 */

void __fastcall CFilePropSheetPage::_UpdateSizeField(
        CFilePropSheetPage *this,
        const struct _WIN32_FIND_DATAW *p_FindFileData)
{
  CFolderContentsInfo *v4; // rcx
  unsigned __int16 *v5; // r15
  const WCHAR *v6; // rcx
  FILETIME *p_ftLastAccessTime; // r8
  int v8; // edx
  unsigned __int16 *v9; // rcx
  bool v10; // zf
  unsigned int ClusterSize; // eax
  LONGLONG v12; // rbx
  unsigned __int64 v13; // r12
  unsigned __int16 *v14; // rdi
  PWSTR v15; // rax
  const WCHAR *v16; // rax
  WCHAR *v17; // rbx
  const unsigned __int16 *v18; // rcx
  __int64 v19; // rbx
  unsigned __int16 *v20; // rdi
  PWSTR v21; // rax
  const WCHAR *v22; // rax
  WCHAR *v23; // rbx
  LONGLONG qdw[2]; // [rsp+20h] [rbp-E0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v26[40]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszBuf[56]; // [rsp+2D0h] [rbp+1D0h] BYREF

  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v4 = (CFolderContentsInfo *)*((_QWORD *)this + 161);
  if ( *((_DWORD *)v4 + 164) )
    goto LABEL_10;
  v5 = (unsigned __int16 *)&pszStart;
  if ( !p_FindFileData )
  {
    v6 = &pszStart;
    if ( *((_QWORD *)this + 3) )
      v6 = (const WCHAR *)*((_QWORD *)this + 3);
    qdw[0] = (LONGLONG)FindFirstFileW(v6, &FindFileData);
    p_FindFileData = &FindFileData;
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>((void **)qdw);
  }
  if ( !*((_DWORD *)this + 2) )
  {
    if ( *((_DWORD *)this + 325) )
    {
      SetDateTimeTextEx(*((HWND *)this + 2), 13072, &p_FindFileData->ftCreationTime);
      v4 = (CFolderContentsInfo *)*((_QWORD *)this + 161);
LABEL_10:
      CFolderContentsInfo::CreateSizeThread(v4);
      return;
    }
    v9 = (unsigned __int16 *)&pszStart;
    v10 = *((_QWORD *)this + 3) == 0LL;
    LODWORD(qdw[0]) = p_FindFileData->nFileSizeLow;
    if ( !v10 )
      v9 = (unsigned __int16 *)*((_QWORD *)this + 3);
    HIDWORD(qdw[0]) = p_FindFileData->nFileSizeHigh;
    ClusterSize = PathGetClusterSize(v9);
    v12 = qdw[0];
    v13 = ClusterSize;
    v14 = AddCommas64(qdw[0], v26, 0x28u);
    v15 = StrFormatByteSizeW(v12, pszBuf, 0x32u);
    v16 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, 4119LL - (v12 != 0), v15, v14);
    v17 = (WCHAR *)v16;
    if ( v16 )
    {
      SetDlgItemTextW(*((HWND *)this + 2), 13064, v16);
      LocalFree(v17);
    }
    v18 = &pszStart;
    if ( *((_QWORD *)this + 3) )
      v18 = (const unsigned __int16 *)*((_QWORD *)this + 3);
    if ( !GetFileAllStreamAllocationSize(v18, v13, (union _ULARGE_INTEGER *)qdw) )
    {
      if ( (p_FindFileData->dwFileAttributes & 0xA00) == 0 )
      {
        LODWORD(qdw[0]) = p_FindFileData->nFileSizeLow;
        HIDWORD(qdw[0]) = p_FindFileData->nFileSizeHigh;
        v19 = v13 + qdw[0] - 1 - (v13 + qdw[0] - 1) % v13;
        goto LABEL_23;
      }
      if ( *((_QWORD *)this + 3) )
        v5 = (unsigned __int16 *)*((_QWORD *)this + 3);
      LODWORD(qdw[0]) = SHGetCompressedFileSizeW(v5, (_DWORD *)qdw + 1);
    }
    v19 = qdw[0];
LABEL_23:
    v20 = AddCommas64(v19, v26, 0x28u);
    v21 = StrFormatByteSizeW(v19, pszBuf, 0x32u);
    v22 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, 4119LL - (v19 != 0), v21, v20);
    v23 = (WCHAR *)v22;
    if ( v22 )
    {
      if ( !*((_DWORD *)this + 2) )
      {
        SetDlgItemTextW(*((HWND *)this + 2), 13106, v22);
        LocalFree(v23);
      }
    }
    SetDateTimeTextEx(*((HWND *)this + 2), 13072, &p_FindFileData->ftCreationTime);
    SetDateTimeTextEx(*((HWND *)this + 2), 13073, &p_FindFileData->ftLastWriteTime);
    StrStrIW((PCWSTR)this + 594, L"FAT");
    v8 = 13074;
    p_ftLastAccessTime = &p_FindFileData->ftLastAccessTime;
    goto LABEL_27;
  }
  p_ftLastAccessTime = &p_FindFileData->ftCreationTime;
  v8 = 13072;
LABEL_27:
  SetDateTimeTextEx(*((HWND *)this + 2), v8, p_ftLastAccessTime);
}
