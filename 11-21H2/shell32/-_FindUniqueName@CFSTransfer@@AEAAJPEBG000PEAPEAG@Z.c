/*
 * XREFs of ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x1804CA4E0
 * Callers:
 *     ?FindUniqueName@CFSTransfer@@UEAAJPEBG00PEAPEAG@Z @ 0x1804C53A0 (-FindUniqueName@CFSTransfer@@UEAAJPEBG00PEAPEAG@Z.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x1804CC610 (-_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180013D20 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180032CD4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800723B4 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     GetStartIndexFromUniqueNameTemplate @ 0x180284860 (GetStartIndexFromUniqueNameTemplate.c)
 *     TryMakeUniqueName @ 0x180286138 (TryMakeUniqueName.c)
 *     ?_GetFSTransferCache@CFSTransfer@@AEAAJPEAPEAUIFSTransferCache@@@Z @ 0x1804CA914 (-_GetFSTransferCache@CFSTransfer@@AEAAJPEAPEAUIFSTransferCache@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSTransfer::_FindUniqueName(
        CFSTransfer *this,
        char *a2,
        const unsigned __int16 *a3,
        char *a4,
        unsigned __int16 *a5,
        LPWSTR *ppwsz)
{
  unsigned int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  size_t v16; // r9
  unsigned __int64 v17; // rax
  int StartIndexFromUniqueNameTemplate; // eax
  unsigned int v19; // edi
  int UniqueName; // eax
  int v22; // edi
  __int64 v23; // rdx
  const WCHAR *FileNameW; // rax
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  struct IFSTransferCache *v26; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR pszPath[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[32]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v29[264]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v30[264]; // [rsp+2A0h] [rbp+1A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F8h] [rbp+3F8h]

  v10 = 0;
  *ppwsz = 0LL;
  if ( LoadStringW(g_hinst, 0x10E1u, Buffer, 32) )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( Buffer[v11] );
  }
  else
  {
    v11 = 3LL;
  }
  v12 = -1LL;
  do
    ++v12;
  while ( *(_WORD *)&a2[2 * v12] );
  v13 = -1LL;
  do
    ++v13;
  while ( a5[v13] );
  v14 = v13 + v11 + 5 + v12;
  v15 = -1LL;
  do
    ++v15;
  while ( *(_WORD *)&a4[2 * v15] );
  v16 = 260 - v15 - v14;
  v17 = -1LL;
  do
    ++v17;
  while ( a3[v17] );
  if ( v16 >= v17 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( a3[v16] );
  }
  StringCchCopyNW(v30, 0x104uLL, a3, v16);
  StringCchPrintfW(v29, 260LL, a5, v30);
  if ( a4 )
    StringCchCatW(v29, 260LL, a4);
  StartIndexFromUniqueNameTemplate = GetStartIndexFromUniqueNameTemplate(a3, (int *)&v25);
  v19 = StartIndexFromUniqueNameTemplate;
  if ( StartIndexFromUniqueNameTemplate < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE16,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      (const char *)(unsigned int)StartIndexFromUniqueNameTemplate);
    return v19;
  }
  LODWORD(v25) = v25 + 1;
  v26 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
  if ( (int)CFSTransfer::_GetFSTransferCache(this, &v26) >= 0 )
    (*(void (__fastcall **)(struct IFSTransferCache *, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v26 + 32LL))(
      v26,
      *((_QWORD *)this + 34),
      (unsigned int)v25,
      &v25);
  pszPath[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)pszPath,
    0LL);
  UniqueName = TryMakeUniqueName(a2, a3, v29, v25, (unsigned int *)&v25, (char **)pszPath);
  v22 = UniqueName;
  if ( UniqueName >= 0 )
  {
    if ( !pszPath[0] )
    {
      v22 = -2147024690;
      goto LABEL_33;
    }
    FileNameW = PathFindFileNameW(pszPath[0]);
    UniqueName = SHStrDupW(FileNameW, ppwsz);
    v22 = UniqueName;
    if ( UniqueName >= 0 )
    {
      if ( v26 )
      {
        if ( (_DWORD)v25 != 0x7FFFFFFF )
          (*(void (__fastcall **)(struct IFSTransferCache *, _QWORD))(*(_QWORD *)v26 + 40LL))(
            v26,
            (unsigned int)(v25 + 1));
      }
      goto LABEL_34;
    }
    v23 = 3625LL;
  }
  else
  {
    v23 = 3620LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
    (const char *)(unsigned int)UniqueName);
LABEL_33:
  v10 = v22;
LABEL_34:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)pszPath);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
  return v10;
}
