/*
 * XREFs of ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z
 * Callers:
 *     ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ
 *     ?_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z
 *     ?CreateSizeThread@CFolderContentsInfo@@QEAAXXZ
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z
 *     __security_check_cookie
 *     memset_0
 *     PathGetClusterSize
 *     SetDateTimeTextEx
 *     ShellConstructMessageStringW
 *     SHGetCompressedFileSizeW
 */

void __fastcall CFilePropSheetPage::_UpdateSizeField(
        CFilePropSheetPage *this,
        const struct _WIN32_FIND_DATAW *p_FindFileData)
{
  CFolderContentsInfo *v4; // rcx
  unsigned __int16 *v5; // r15
  const WCHAR *v6; // rcx
  char *FirstFileW; // rax
  FILETIME *p_ftLastAccessTime; // r8
  int v9; // edx
  DWORD v10; // r9d
  unsigned __int16 *v11; // rcx
  bool v12; // zf
  unsigned __int64 ClusterSize; // r12
  char *v14; // rdi
  PWSTR v15; // rax
  const WCHAR *v16; // rax
  WCHAR *v17; // rbx
  const unsigned __int16 *v18; // rcx
  __int64 QuadPart; // rbx
  char *v20; // rdi
  PWSTR v21; // rax
  const WCHAR *v22; // rax
  WCHAR *v23; // rbx
  int v24; // ebx
  PWSTR v25; // rax
  union _ULARGE_INTEGER qdw; // [rsp+20h] [rbp-E0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-D0h] BYREF
  char v28[80]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszBuf[56]; // [rsp+2D0h] [rbp+1D0h] BYREF

  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v4 = (CFolderContentsInfo *)*((_QWORD *)this + 161);
  if ( *((_DWORD *)v4 + 164) )
  {
    goto LABEL_11;
  }
  v5 = (unsigned __int16 *)&pszStart;
  if ( !p_FindFileData )
  {
    v6 = &pszStart;
    if ( *((_QWORD *)this + 3) )
    {
      v6 = (const WCHAR *)*((_QWORD *)this + 3);
    }
    FirstFileW = (char *)FindFirstFileW(v6, &FindFileData);
    p_FindFileData = &FindFileData;
    if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      FindClose(FirstFileW);
    }
  }
  if ( !*((_DWORD *)this + 2) )
  {
    if ( *((_DWORD *)this + 325) )
    {
      SetDateTimeTextEx(*((HWND *)this + 2), 13072, &p_FindFileData->ftCreationTime, 0xCu);
      v4 = (CFolderContentsInfo *)*((_QWORD *)this + 161);
LABEL_11:
      CFolderContentsInfo::CreateSizeThread(v4);
      return;
    }
    v11 = (unsigned __int16 *)&pszStart;
    v12 = *((_QWORD *)this + 3) == 0LL;
    qdw.LowPart = p_FindFileData->nFileSizeLow;
    if ( !v12 )
    {
      v11 = (unsigned __int16 *)*((_QWORD *)this + 3);
    }
    qdw.HighPart = p_FindFileData->nFileSizeHigh;
    ClusterSize = (unsigned int)PathGetClusterSize(v11);
    v14 = AddCommas64(qdw.QuadPart, v28, 0x28u);
    v15 = StrFormatByteSizeW(qdw.QuadPart, pszBuf, 0x32u);
    v16 = ShellConstructMessageStringW(g_hinst, (const WCHAR *)(4119LL - (qdw.QuadPart != 0)), v15, v14);
    v17 = (WCHAR *)v16;
    if ( v16 )
    {
      SetDlgItemTextW(*((HWND *)this + 2), 13064, v16);
      LocalFree(v17);
    }
    v18 = &pszStart;
    if ( *((_QWORD *)this + 3) )
    {
      v18 = (const unsigned __int16 *)*((_QWORD *)this + 3);
    }
    if ( !GetFileAllStreamAllocationSize(v18, ClusterSize, &qdw) )
    {
      if ( (p_FindFileData->dwFileAttributes & 0xA00) == 0 )
      {
        qdw.LowPart = p_FindFileData->nFileSizeLow;
        qdw.HighPart = p_FindFileData->nFileSizeHigh;
        QuadPart = ClusterSize + qdw.QuadPart - 1 - (ClusterSize + qdw.QuadPart - 1) % ClusterSize;
LABEL_24:
        v20 = AddCommas64(QuadPart, v28, 0x28u);
        v21 = StrFormatByteSizeW(QuadPart, pszBuf, 0x32u);
        v22 = ShellConstructMessageStringW(g_hinst, (const WCHAR *)(4119LL - (QuadPart != 0)), v21, v20);
        v23 = (WCHAR *)v22;
        if ( v22 && !*((_DWORD *)this + 2) )
        {
          SetDlgItemTextW(*((HWND *)this + 2), 13106, v22);
          LocalFree(v23);
        }
        SetDateTimeTextEx(*((HWND *)this + 2), 13072, &p_FindFileData->ftCreationTime, 0xCu);
        SetDateTimeTextEx(*((HWND *)this + 2), 13073, &p_FindFileData->ftLastWriteTime, 0xCu);
        v24 = 20;
        v25 = StrStrIW((PCWSTR)this + 594, L"FAT");
        v9 = 13074;
        p_ftLastAccessTime = &p_FindFileData->ftLastAccessTime;
        if ( !v25 )
        {
          v24 = 28;
        }
        v10 = v24;
        goto LABEL_30;
      }
      if ( *((_QWORD *)this + 3) )
      {
        v5 = (unsigned __int16 *)*((_QWORD *)this + 3);
      }
      qdw.LowPart = SHGetCompressedFileSizeW(v5, &qdw.HighPart);
    }
    QuadPart = qdw.QuadPart;
    goto LABEL_24;
  }
  p_ftLastAccessTime = &p_FindFileData->ftCreationTime;
  v9 = 13072;
  v10 = 12;
LABEL_30:
  SetDateTimeTextEx(*((HWND *)this + 2), v9, p_ftLastAccessTime, v10);
}
