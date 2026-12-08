/*
 * XREFs of ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_FileDescToWin32FileData@@YAJPEBU_FILEDESCRIPTORW@@PEAU_WIN32_FIND_DATAW@@@Z
 *     ?_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     AddToDirList
 *     IsInDirList
 *     memset_0
 *     SHCreateItemFromIDList
 *     SHCreateItemFromParsingName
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
  __int128 v21; // xmm0
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-E0h] BYREF
  void *v23; // [rsp+28h] [rbp-D8h] BYREF
  void *ppv[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v25[5]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v26; // [rsp+54h] [rbp-ACh]
  int v27; // [rsp+6Ch] [rbp-94h]
  void *v28; // [rsp+70h] [rbp-90h]
  void *v29; // [rsp+78h] [rbp-88h]
  HWND v30; // [rsp+98h] [rbp-68h]
  int v31; // [rsp+B0h] [rbp-50h] BYREF
  PWSTR pszPath; // [rsp+B8h] [rbp-48h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+C0h] [rbp-40h] BYREF
  struct _WIN32_FIND_DATAW v34; // [rsp+310h] [rbp+210h] BYREF
  WCHAR Buffer[264]; // [rsp+560h] [rbp+460h] BYREF

  FirstFileW = FindFirstFileW(a4, &FindFileData);
  v10 = -1LL;
  if ( FirstFileW == (HANDLE)-1LL )
  {
    return 6LL;
  }
  FindClose(FirstFileW);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    (CLSID *)&pszPath,
    (char *)a4,
    0xFFFFFFFFFFFFFFFFuLL,
    v12);
  v13 = pszPath;
  if ( !pszPath )
  {
    goto LABEL_7;
  }
  do
  {
    ++v10;
  }
  while ( pszPath[v10] );
  PathCchRemoveFileSpec(pszPath, v10 + 1);
  FileNameW = PathFindFileNameW(a4);
  v15 = ResolveShortNameCollisions(v13, FileNameW, &FindFileData);
  v13 = 0LL;
  if ( !v15 )
  {
LABEL_7:
    if ( (int)_FileDescToWin32FileData(a2, &v34) < 0 )
    {
      v16 = 7LL;
      goto LABEL_44;
    }
    ppv[0] = v13;
    v23 = v13;
    if ( !GetWindowsDirectoryW(Buffer, 0x104u) )
    {
      Buffer[0] = (unsigned __int16)v13;
    }
    if ( PathCchAppend(Buffer, 0x104uLL, a2->cFileName) >= 0
      && (int)SHSimpleIDListFromFindDataAndFlags(Buffer, &v34, v17, (LPITEMIDLIST *)&pidl) >= 0 )
    {
      SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
      CoTaskMemFree((LPVOID)pidl);
    }
    v18 = 7LL;
    v19 = SHCreateItemFromParsingName(a4, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v23);
    if ( v19 < 0 )
    {
      if ( v19 == -2147024894 )
      {
        v18 = 6LL;
      }
      goto LABEL_43;
    }
    LOBYTE(v20) = (v34.dwFileAttributes & 0x10) == 0;
    if ( ((unsigned __int8)v20 & ((FindFileData.dwFileAttributes & 0x10) != 0)) != 0 )
    {
      _ReportCopyError(a1, v20);
      goto LABEL_43;
    }
    if ( (v34.dwFileAttributes & 0x10) != 0 && (FindFileData.dwFileAttributes & 0x10) == 0 )
    {
      _ReportCopyError(a1, v20);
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
    {
      goto LABEL_43;
    }
    v18 = 2LL;
    memset_0(v25, 0, 0x68uLL);
    v25[0] = 104;
    v25[2] = 8;
    v25[3] = 2;
    v25[4] = 0;
    v27 = a3;
    v30 = a1;
    v28 = ppv[0];
    v29 = v23;
    if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
    {
      v21 = STCONFIRM_REPLACE_STORAGE;
    }
    else
    {
      v26 = STCONFIRM_REPLACE_STREAM;
      if ( (FindFileData.dwFileAttributes & 4) != 0 )
      {
        v21 = STCONFIRM_REPLACE_SYSTEM_STREAM;
      }
      else
      {
        if ( (FindFileData.dwFileAttributes & 1) == 0 )
        {
          goto LABEL_28;
        }
        v21 = STCONFIRM_REPLACE_READONLY_STREAM;
      }
    }
    v26 = v21;
LABEL_28:
    if ( (int)STORAGE_SHConfirmOperation((__int64)v25, (__int64)&pidl, (__int64)&v31) < 0 )
    {
      goto LABEL_43;
    }
    if ( (_DWORD)pidl )
    {
      if ( (_DWORD)pidl == 1 )
      {
        if ( v31 )
        {
          *((_DWORD *)a5 + 10) = 1;
        }
        else
        {
          AddToDirList((__int64)a5 + 24, a4);
        }
        v18 = 7LL;
        goto LABEL_43;
      }
      if ( (unsigned int)((_DWORD)pidl - 2) >= 2 )
      {
LABEL_43:
        SafeRelease<IShellItem>((__int64 *)&v23);
        SafeRelease<IShellItem>((__int64 *)ppv);
        v16 = v18;
        goto LABEL_44;
      }
    }
    if ( v31 )
    {
      *((_DWORD *)a5 + 4) = 1;
    }
    else
    {
      AddToDirList((__int64)a5, a4);
    }
    goto LABEL_40;
  }
  v16 = 6LL;
LABEL_44:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
  return v16;
}
