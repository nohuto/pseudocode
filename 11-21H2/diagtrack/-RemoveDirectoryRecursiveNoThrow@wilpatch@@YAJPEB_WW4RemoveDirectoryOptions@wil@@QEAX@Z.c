/*
 * XREFs of ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@wil@@QEAX@Z @ 0x180189490
 * Callers:
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801891A0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@wil@@QEAX@Z @ 0x180189490 (-RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@wil@@QEAX@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18023B714 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$uni.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800291C8 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEA_W_KPEA_K@Z@wistd@@@Z @ 0x180135884 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6A.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180135A64 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@0@PEB_W_K@Z @ 0x18014E420 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6APEAXP.c)
 *     ?is_extended_length_path@wil@@YA_NPEB_W@Z @ 0x180174278 (-is_extended_length_path@wil@@YA_NPEB_W@Z.c)
 *     ?path_is_dot_or_dotdot@wil@@YA_NPEB_W@Z @ 0x180175E14 (-path_is_dot_or_dotdot@wil@@YA_NPEB_W@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1801782D8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YAH0@Z@details@wil.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180178B98 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@wil@@QEAX@Z @ 0x180189490 (-RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@wil@@QEAX@Z.c)
 *     ?TryCreateFileCanRecurseIntoDirectory@wilpatch@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEB_WPEAU_WIN32_FIND_DATAW@@KK@Z @ 0x18018A6A8 (-TryCreateFileCanRecurseIntoDirectory@wilpatch@@YA-AV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 */

__int64 __fastcall wilpatch::RemoveDirectoryRecursiveNoThrow(char *a1, const wchar_t *a2, void *a3)
{
  int v4; // r14d
  const char *v6; // r9
  const WCHAR *v7; // rbx
  ULONG v8; // edi
  unsigned int v9; // esi
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  HRESULT v13; // eax
  const wchar_t *v14; // rdx
  char *FirstFileW; // rdi
  const char *v16; // r9
  HRESULT v17; // eax
  int v18; // eax
  const char *v19; // r9
  const char *v20; // r9
  DWORD FileAttributesW; // eax
  DWORD v22; // eax
  DWORD v23; // eax
  const char *v24; // r9
  __int64 v25; // rdx
  unsigned int v26; // eax
  unsigned int v27; // eax
  DWORD v28; // eax
  __int64 v29; // rdx
  unsigned int LastError; // ebx
  PWSTR v32; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszPathOut; // [rsp+38h] [rbp-C8h] BYREF
  char FileInformation[8]; // [rsp+40h] [rbp-C0h] BYREF
  char *v35; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE hFile; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR pszPathIn; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v38[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v39[15]; // [rsp+68h] [rbp-98h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  v4 = (int)a2;
  pszPathIn = 0LL;
  if ( wil::is_extended_length_path((const wchar_t *)a1, a2) )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>>(
      &hFile,
      a1,
      0xFFFFFFFFFFFFFFFFuLL,
      v6);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::operator=(
      (__int64 *)&pszPathIn,
      (__int64 *)&hFile);
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hFile);
    v7 = pszPathIn;
    if ( pszPathIn )
    {
      v8 = 16;
      goto LABEL_9;
    }
    v9 = -2147024882;
    v10 = 2147942414LL;
    v11 = 49LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\Base\\telemetry\\utc\\include\\wilpatch.h",
      (const char *)v10);
    goto LABEL_57;
  }
  hFile = a1;
  v39[0] = &wistd::__function::__func<_lambda_e833d85be1fa0196e776cd7b6df00165_,long (wchar_t *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v39[1] = &hFile;
  v39[13] = v39;
  v12 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>,256>(
          (__int64)&pszPathIn,
          (__int64)v38);
  v9 = v12;
  if ( v12 < 0 )
  {
    v10 = (unsigned int)v12;
    v11 = 57LL;
    goto LABEL_7;
  }
  v8 = 1;
  v7 = pszPathIn;
LABEL_9:
  ppszPathOut = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
    (__int64 *)&ppszPathOut,
    0LL);
  v13 = PathAllocCombine(v7, L"*", v8, &ppszPathOut);
  v9 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (int)"onecore\\Base\\telemetry\\utc\\include\\wilpatch.h",
      (const char *)(unsigned int)v13);
    goto LABEL_56;
  }
  FirstFileW = (char *)FindFirstFileW(ppszPathOut, &FindFileData);
  v35 = FirstFileW;
  if ( (unsigned __int64)(FirstFileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x42,
                  (__int64)"onecore\\Base\\telemetry\\utc\\include\\wilpatch.h",
                  v16);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>((__int64 *)&v35);
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&ppszPathOut);
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&pszPathIn);
    return LastError;
  }
  while ( 1 )
  {
    if ( (FindFileData.dwFileAttributes & 0x10) != 0 && wil::path_is_dot_or_dotdot((wil *)FindFileData.cFileName, v14) )
      goto LABEL_31;
    v32 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
      (__int64 *)&v32,
      0LL);
    v17 = PathAllocCombine(v7, FindFileData.cFileName, 0x18u, &v32);
    v9 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D,
        (int)"onecore\\Base\\telemetry\\utc\\include\\wilpatch.h",
        (const char *)(unsigned int)v17);
      goto LABEL_54;
    }
    if ( (FindFileData.dwFileAttributes & 0x10) == 0 )
      break;
    wilpatch::TryCreateFileCanRecurseIntoDirectory(&hFile, v32, &FindFileData);
    if ( (char *)hFile - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      if ( (FindFileData.dwFileAttributes & 0x400) == 0 )
      {
        v28 = GetLastError();
        if ( !v28 )
        {
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hFile);
          wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v32);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>((__int64 *)&v35);
          wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&ppszPathOut);
          v9 = 0;
          goto LABEL_57;
        }
        v27 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x60,
                (int)"onecore\\Base\\telemetry\\utc\\include\\wilpatch.h",
                (const char *)v28);
        goto LABEL_40;
      }
      if ( !RemoveDirectoryW(v32) )
      {
        v27 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x5B,
                (__int64)"onecore\\Base\\telemetry\\utc\\include\\wilpatch.h",
                v19);
LABEL_40:
        v9 = v27;
        goto LABEL_19;
      }
    }
    else
    {
      v18 = wilpatch::RemoveDirectoryRecursiveNoThrow(v32, v4 & 0xFFFFFFFE);
      v9 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x56,
          (int)"onecore\\Base\\telemetry\\utc\\include\\wilpatch.h",
          (const char *)(unsigned int)v18);
LABEL_19:
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hFile);
        goto LABEL_54;
      }
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hFile);
LABEL_30:
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v32);
LABEL_31:
    if ( !FindNextFileW(FirstFileW, &FindFileData) )
    {
      v23 = GetLastError();
      if ( v23 == 18 )
      {
        if ( (v4 & 1) == 0 )
        {
          if ( a3 == (void *)-1LL )
          {
            if ( !RemoveDirectoryW(v7) )
            {
              v25 = 148LL;
              goto LABEL_37;
            }
          }
          else
          {
            FileInformation[0] = 1;
            if ( !SetFileInformationByHandle(a3, FileDispositionInfo, FileInformation, 1u) )
            {
              v25 = 144LL;
LABEL_37:
              v26 = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)v25,
                      (__int64)"onecore\\Base\\telemetry\\utc\\include\\wilpatch.h",
                      v24);
LABEL_38:
              v9 = v26;
              goto LABEL_55;
            }
          }
        }
      }
      else if ( v23 )
      {
        v26 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x86,
                (int)"onecore\\Base\\telemetry\\utc\\include\\wilpatch.h",
                (const char *)v23);
        goto LABEL_38;
      }
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>((__int64 *)&v35);
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&ppszPathOut);
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&pszPathIn);
      return 0LL;
    }
  }
  if ( DeleteFileW(v32) )
    goto LABEL_30;
  if ( (v4 & 2) != 0 && GetLastError() == 5 )
  {
    FileAttributesW = GetFileAttributesW(v32);
    if ( (FileAttributesW & 1) == 0 )
    {
      v29 = 111LL;
      goto LABEL_45;
    }
    v22 = FileAttributesW & 0xFFFFFFFE;
    if ( !v22 )
      v22 = 128;
    SetFileAttributesW(v32, v22);
    if ( !DeleteFileW(v32) )
    {
      v29 = 122LL;
      goto LABEL_45;
    }
    goto LABEL_30;
  }
  v29 = 107LL;
LABEL_45:
  v9 = wil::details::in1diag3::Return_GetLastError(
         retaddr,
         (void *)v29,
         (__int64)"onecore\\Base\\telemetry\\utc\\include\\wilpatch.h",
         v20);
LABEL_54:
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v32);
LABEL_55:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>((__int64 *)&v35);
LABEL_56:
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&ppszPathOut);
LABEL_57:
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&pszPathIn);
  return v9;
}
