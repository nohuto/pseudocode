/*
 * XREFs of ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x1804C8EA0
 * Callers:
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x1804C8794 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x1804C8EA0 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180013D20 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180032CD4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180274178 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?PathIsDotOrDotDotW@@YAHPEBG@Z @ 0x180309760 (-PathIsDotOrDotDotW@@YAHPEBG@Z.c)
 *     ?GetFileSizeOnDisk@@YA_KPEBU_WIN32_FIND_DATAW@@PEBG@Z @ 0x1803248CC (-GetFileSizeOnDisk@@YA_KPEBU_WIN32_FIND_DATAW@@PEBG@Z.c)
 *     ?CanDeletePath@@YAJPEBG@Z @ 0x1804C3710 (-CanDeletePath@@YAJPEBG@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x1804C84F0 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x1804C8EA0 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 */

__int64 __fastcall CFSTransfer::_CheckFolderSizeAndDeleteability(
        CFSTransfer *this,
        struct FOLDERDELETEINFO *a2,
        unsigned __int64 a3)
{
  int v4; // ebp
  int v5; // r15d
  __int64 result; // rax
  int v7; // edi
  LPCWSTR *v8; // r13
  char **v9; // r14
  _WIN32_FIND_DATAW *v10; // rsi
  const unsigned __int16 *v11; // rax
  int v12; // r15d
  WCHAR *v13; // rdx
  __int64 v14; // rcx
  int updated; // esi
  void *v16; // rdx
  char *v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  bool v20; // zf
  int v21; // eax
  unsigned __int64 v22; // rax
  CFSTransfer *v23; // [rsp+40h] [rbp-58h]
  void *v25; // [rsp+A8h] [rbp+10h] BYREF
  unsigned __int64 v26; // [rsp+B0h] [rbp+18h]
  HANDLE hFindFile; // [rsp+B8h] [rbp+20h]

  v26 = a3;
  v4 = 0;
  v5 = 0;
  v23 = (CFSTransfer *)((char *)this + 16);
  result = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), *((_QWORD *)a2 + 1));
  v7 = result;
  if ( (int)result < 0 )
    return result;
  v8 = (LPCWSTR *)((char *)a2 + 552);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)a2 + 69,
    0LL);
  v9 = (char **)((char *)a2 + 544);
  if ( PathAllocCombine(*((PCWSTR *)a2 + 68), L"*.*", 1u, (PWSTR *)a2 + 69) < 0 )
  {
    StringCchCopyW((char *)a2 + 24, 260LL, *v9);
    return (unsigned int)-2147024690;
  }
  v10 = (_WIN32_FIND_DATAW *)((char *)a2 + 560);
  hFindFile = FindFirstFileExW(*v8, FindExInfoStandard, (char *)a2 + 560, FindExSearchNameMatch, 0LL, 2u);
  if ( hFindFile == (HANDLE)-1LL )
    goto LABEL_34;
  v11 = (const unsigned __int16 *)((char *)a2 + 604);
  while ( (unsigned int)PathIsDotOrDotDotW(v11) )
  {
LABEL_32:
    v20 = !FindNextFileW(hFindFile, v10);
    v11 = (const unsigned __int16 *)((char *)a2 + 604);
    if ( v20 )
      goto LABEL_33;
  }
  v12 = 1;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)a2 + 69,
    0LL);
  if ( PathAllocCombine((PCWSTR)*v9, (PCWSTR)a2 + 302, 1u, (PWSTR *)a2 + 69) < 0 )
  {
    if ( !*((_WORD *)a2 + 562) )
      goto LABEL_13;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)a2 + 69,
      0LL);
    if ( PathAllocCombine((PCWSTR)*v9, (PCWSTR)a2 + 562, 1u, (PWSTR *)a2 + 69) < 0 )
      goto LABEL_13;
    v10 = (_WIN32_FIND_DATAW *)((char *)a2 + 560);
  }
  v13 = (WCHAR *)*v8;
  v14 = -1LL;
  do
    ++v14;
  while ( v13[v14] );
  if ( (unsigned __int64)(*((int *)a2 + 1) + 1LL + v14) > 0x7FE8 )
  {
LABEL_13:
    updated = -2147024690;
LABEL_14:
    ++v4;
    goto LABEL_25;
  }
  if ( (v10->dwFileAttributes & 0x10) != 0 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v25,
      (char *)v13,
      0xFFFFFFFFFFFFFFFFuLL,
      (const char *)0xFFFFFFFFFFFFFFFFLL);
    v16 = v25;
    updated = 0;
    v25 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)a2 + 68,
      v16);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v25);
    v17 = *v9;
    if ( *v9 )
    {
      ++*((_DWORD *)a2 + 5);
      if ( (*((_DWORD *)a2 + 140) & 0x400) == 0 )
      {
        v18 = CFSTransfer::_CheckFolderSizeAndDeleteability(this, a2, v26);
        v17 = *v9;
        updated = v18;
      }
      v19 = -1LL;
      v12 = 0;
      do
        ++v19;
      while ( *(_WORD *)&v17[2 * v19] );
      PathCchRemoveFileSpec((PWSTR)v17, v19 + 1);
    }
    else
    {
      updated = -2147024690;
    }
  }
  else
  {
    updated = CanDeletePath(*v8);
    *((_QWORD *)a2 + 1) += GetFileSizeOnDisk(
                             (const struct _WIN32_FIND_DATAW *)((char *)a2 + 560),
                             (unsigned __int16 *)*v8);
    v22 = v26;
    ++*((_DWORD *)a2 + 4);
    if ( *((_QWORD *)a2 + 1) > v22 )
    {
      updated = -2144927689;
      goto LABEL_14;
    }
  }
  ++v4;
  if ( updated >= 0 && v4 == 500 )
  {
    v4 = 0;
    updated = CFSTransfer::UpdateProgress(v23, *((_QWORD *)a2 + 1));
  }
LABEL_25:
  if ( v7 >= 0 )
  {
    if ( v12 && updated < 0 )
      StringCchCopyW((char *)a2 + 24, 260LL, (char *)*v8);
    v7 = updated;
  }
  v5 = 1;
  if ( updated != -2144927689 )
  {
    v10 = (_WIN32_FIND_DATAW *)((char *)a2 + 560);
    goto LABEL_32;
  }
LABEL_33:
  FindClose(hFindFile);
LABEL_34:
  if ( v7 >= 0 )
  {
    v21 = CanDeletePath((LPCWSTR)*v9);
    v7 = v21;
    if ( v21 < 0 )
    {
      if ( v21 == -2147024751 && v5 )
        return 0;
      else
        StringCchCopyW((char *)a2 + 24, 260LL, *v9);
    }
  }
  return (unsigned int)v7;
}
