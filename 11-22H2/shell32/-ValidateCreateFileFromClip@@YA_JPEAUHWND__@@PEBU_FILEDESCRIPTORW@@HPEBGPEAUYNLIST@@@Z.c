/*
 * XREFs of ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x1805C4118
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1805C2C68 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x1800240F0 (SHCreateItemFromParsingName.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18006AA78 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A27F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DC79C (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     AddToDirList @ 0x18024C420 (AddToDirList.c)
 *     IsInDirList @ 0x18024C530 (IsInDirList.c)
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x18054D910 (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_FileDescToWin32FileData@@YAJPEBU_FILEDESCRIPTORW@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1805C460C (-_FileDescToWin32FileData@@YAJPEBU_FILEDESCRIPTORW@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z @ 0x1805C476C (-_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ValidateCreateFileFromClip(
        HWND a1,
        const struct _FILEDESCRIPTORW *a2,
        int a3,
        WCHAR *a4,
        struct YNLIST *a5)
{
  HANDLE FirstFileW; // rax
  __int64 v10; // rdi
  const char *v12; // r9
  WCHAR *v13; // rbx
  const WCHAR *FileNameW; // rax
  int v15; // eax
  __int64 v16; // rbx
  __int64 v17; // r8
  __int64 v18; // rdi
  HRESULT v19; // eax
  const unsigned __int16 *v20; // rdx
  int v21; // r8d
  __int128 v22; // xmm0
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-E0h] BYREF
  void *v24; // [rsp+28h] [rbp-D8h] BYREF
  void *ppv[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v26[5]; // [rsp+40h] [rbp-C0h] BYREF
  GUID v27; // [rsp+54h] [rbp-ACh]
  int v28; // [rsp+6Ch] [rbp-94h]
  void *v29; // [rsp+70h] [rbp-90h]
  void *v30; // [rsp+78h] [rbp-88h]
  HWND v31; // [rsp+98h] [rbp-68h]
  int v32; // [rsp+B0h] [rbp-50h] BYREF
  PWSTR pszPath; // [rsp+B8h] [rbp-48h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+C0h] [rbp-40h] BYREF
  struct _WIN32_FIND_DATAW v35; // [rsp+310h] [rbp+210h] BYREF
  WCHAR Buffer[264]; // [rsp+560h] [rbp+460h] BYREF

  FirstFileW = FindFirstFileW(a4, &FindFileData);
  v10 = -1LL;
  if ( FirstFileW == (HANDLE)-1LL )
    return 6LL;
  FindClose(FirstFileW);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszPath,
    (char *)a4,
    0xFFFFFFFFFFFFFFFFuLL,
    v12);
  v13 = pszPath;
  if ( !pszPath )
    goto LABEL_7;
  do
    ++v10;
  while ( pszPath[v10] );
  PathCchRemoveFileSpec(pszPath, v10 + 1);
  FileNameW = PathFindFileNameW(a4);
  v15 = ResolveShortNameCollisions(v13, FileNameW, &FindFileData);
  v13 = 0LL;
  if ( !v15 )
  {
LABEL_7:
    if ( _FileDescToWin32FileData(a2, &v35) < 0 )
    {
      v16 = 7LL;
      goto LABEL_44;
    }
    ppv[0] = v13;
    v24 = v13;
    if ( !GetWindowsDirectoryW(Buffer, 0x104u) )
      Buffer[0] = (unsigned __int16)v13;
    if ( PathCchAppend(Buffer, 0x104uLL, a2->cFileName) >= 0
      && (int)SHSimpleIDListFromFindDataAndFlags(Buffer, &v35, v17, (LPITEMIDLIST *)&pidl) >= 0 )
    {
      SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
      CoTaskMemFree((LPVOID)pidl);
    }
    v18 = 7LL;
    v19 = SHCreateItemFromParsingName(a4, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v24);
    if ( v19 < 0 )
    {
      if ( v19 == -2147024894 )
        v18 = 6LL;
      goto LABEL_43;
    }
    LOBYTE(v21) = 16;
    LOBYTE(v20) = (v35.dwFileAttributes & 0x10) == 0;
    if ( ((unsigned __int8)v20 & ((FindFileData.dwFileAttributes & 0x10) != 0)) != 0 )
    {
      _ReportCopyError(a1, v20, v21);
      goto LABEL_43;
    }
    if ( (v35.dwFileAttributes & 0x10) != 0 && (FindFileData.dwFileAttributes & 0x10) == 0 )
    {
      _ReportCopyError(a1, v20, v21);
      AddToDirList((__int64)a5 + 24, a4);
      goto LABEL_43;
    }
    if ( (unsigned int)IsInDirList((__int64)a5, a4) )
    {
LABEL_40:
      v18 = 6LL;
      goto LABEL_43;
    }
    if ( (unsigned int)IsInDirList((__int64)a5 + 24, a4) )
      goto LABEL_43;
    v18 = 2LL;
    memset_0(v26, 0, 0x68uLL);
    v26[0] = 104;
    v26[2] = 8;
    v26[3] = 2;
    v26[4] = 0;
    v28 = a3;
    v31 = a1;
    v29 = ppv[0];
    v30 = v24;
    if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
    {
      v22 = STCONFIRM_REPLACE_STORAGE;
    }
    else
    {
      v27 = STCONFIRM_REPLACE_STREAM;
      if ( (FindFileData.dwFileAttributes & 4) != 0 )
      {
        v22 = (__int128)STCONFIRM_REPLACE_SYSTEM_STREAM;
      }
      else
      {
        if ( (FindFileData.dwFileAttributes & 1) == 0 )
          goto LABEL_28;
        v22 = (__int128)STCONFIRM_REPLACE_READONLY_STREAM;
      }
    }
    v27 = (GUID)v22;
LABEL_28:
    if ( (int)STORAGE_SHConfirmOperation(v26, &pidl, &v32) < 0 )
      goto LABEL_43;
    if ( (_DWORD)pidl )
    {
      if ( (_DWORD)pidl == 1 )
      {
        if ( v32 )
          *((_DWORD *)a5 + 10) = 1;
        else
          AddToDirList((__int64)a5 + 24, a4);
        v18 = 7LL;
        goto LABEL_43;
      }
      if ( (unsigned int)((_DWORD)pidl - 2) >= 2 )
      {
LABEL_43:
        SafeRelease<IShellItem>((__int64 *)&v24);
        SafeRelease<IShellItem>((__int64 *)ppv);
        v16 = v18;
        goto LABEL_44;
      }
    }
    if ( v32 )
      *((_DWORD *)a5 + 4) = 1;
    else
      AddToDirList((__int64)a5, a4);
    goto LABEL_40;
  }
  v16 = 6LL;
LABEL_44:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
  return v16;
}
