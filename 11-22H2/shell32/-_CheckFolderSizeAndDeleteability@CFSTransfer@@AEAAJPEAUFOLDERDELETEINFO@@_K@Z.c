/*
 * XREFs of ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x18054EFD0
 * Callers:
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x18054E8C4 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x18054EFD0 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18006BDCC (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E2CF4 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1801A4524 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?PathIsDotOrDotDotW@@YAHPEBG@Z @ 0x18035D0A0 (-PathIsDotOrDotDotW@@YAHPEBG@Z.c)
 *     ?GetFileSizeOnDisk@@YA_KPEBU_WIN32_FIND_DATAW@@PEBG@Z @ 0x18039B54C (-GetFileSizeOnDisk@@YA_KPEBU_WIN32_FIND_DATAW@@PEBG@Z.c)
 *     ?CanDeletePath@@YAJPEBG@Z @ 0x180549020 (-CanDeletePath@@YAJPEBG@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x18054E620 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x18054EFD0 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 */

__int64 __fastcall CFSTransfer::_CheckFolderSizeAndDeleteability(
        CFSTransfer *this,
        struct FOLDERDELETEINFO *a2,
        unsigned __int64 a3)
{
  __int64 v4; // rdx
  int v5; // ebp
  __int64 result; // rax
  int v7; // ebx
  LPCWSTR *v8; // r13
  char **v9; // r14
  _WIN32_FIND_DATAW *v10; // rsi
  const unsigned __int16 *v11; // rax
  WCHAR *v12; // rdx
  __int64 v13; // rcx
  int updated; // esi
  void *v15; // rdx
  char *v16; // rcx
  __int64 v17; // rdx
  bool v18; // zf
  int v19; // eax
  void *v20; // [rsp+40h] [rbp-68h] BYREF
  HANDLE hFindFile; // [rsp+48h] [rbp-60h]
  CFSTransfer *v22; // [rsp+50h] [rbp-58h]
  int v24; // [rsp+B8h] [rbp+10h]
  int v26; // [rsp+C8h] [rbp+20h]

  v4 = *((_QWORD *)a2 + 1);
  v5 = 0;
  v26 = 0;
  v22 = (CFSTransfer *)((char *)this + 16);
  result = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), v4);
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
    v18 = !FindNextFileW(hFindFile, v10);
    v11 = (const unsigned __int16 *)((char *)a2 + 604);
    if ( v18 )
      goto LABEL_33;
  }
  v24 = 1;
  v26 = 1;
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
  v12 = (WCHAR *)*v8;
  v13 = -1LL;
  do
    ++v13;
  while ( v12[v13] );
  if ( (unsigned __int64)(*((int *)a2 + 1) + 1LL + v13) > 0x7FE8 )
  {
LABEL_13:
    updated = -2147024690;
LABEL_14:
    ++v5;
    goto LABEL_25;
  }
  if ( (v10->dwFileAttributes & 0x10) != 0 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v20,
      (char *)v12,
      0xFFFFFFFFFFFFFFFFuLL,
      (const char *)0xFFFFFFFFFFFFFFFFLL);
    v15 = v20;
    updated = 0;
    v20 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)a2 + 68,
      v15);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v20);
    if ( *v9 )
    {
      ++*((_DWORD *)a2 + 5);
      if ( (*((_DWORD *)a2 + 140) & 0x400) == 0 )
        updated = CFSTransfer::_CheckFolderSizeAndDeleteability(this, a2, a3);
      v16 = *v9;
      v17 = -1LL;
      do
        ++v17;
      while ( *(_WORD *)&v16[2 * v17] );
      PathCchRemoveFileSpec((PWSTR)v16, v17 + 1);
      v24 = 0;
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
    ++*((_DWORD *)a2 + 4);
    if ( *((_QWORD *)a2 + 1) > a3 )
    {
      updated = -2144927689;
      goto LABEL_14;
    }
  }
  ++v5;
  if ( updated >= 0 && v5 == 500 )
  {
    v5 = 0;
    updated = CFSTransfer::UpdateProgress(v22, *((_QWORD *)a2 + 1));
  }
LABEL_25:
  if ( v7 >= 0 )
  {
    if ( v24 && updated < 0 )
      StringCchCopyW((char *)a2 + 24, 260LL, (char *)*v8);
    v7 = updated;
  }
  if ( updated != -2144927689 )
  {
    v10 = (_WIN32_FIND_DATAW *)((char *)a2 + 560);
    goto LABEL_32;
  }
LABEL_33:
  FindClose(hFindFile);
  v5 = v26;
LABEL_34:
  if ( v7 >= 0 )
  {
    v19 = CanDeletePath((LPCWSTR)*v9);
    v7 = v19;
    if ( v19 < 0 )
    {
      if ( v19 == -2147024751 && v5 )
        return 0;
      else
        StringCchCopyW((char *)a2 + 24, 260LL, *v9);
    }
  }
  return (unsigned int)v7;
}
