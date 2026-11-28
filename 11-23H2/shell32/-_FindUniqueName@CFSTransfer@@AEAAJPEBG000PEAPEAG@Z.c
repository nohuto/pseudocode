/*
 * XREFs of ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x18054FDA8
 * Callers:
 *     ?FindUniqueName@CFSTransfer@@UEAAJPEBG00PEAPEAG@Z @ 0x18054A540 (-FindUniqueName@CFSTransfer@@UEAAJPEBG00PEAPEAG@Z.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x1805520D8 (-_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18006C71C (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180088BCC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180088EAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E2FE8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     GetStartIndexFromUniqueNameTemplate @ 0x1802D3800 (GetStartIndexFromUniqueNameTemplate.c)
 *     TryMakeUniqueName @ 0x1802D4C4C (TryMakeUniqueName.c)
 *     ?_GetFSTransferCache@CFSTransfer@@AEAAJPEAPEAUIFSTransferCache@@@Z @ 0x1805503C8 (-_GetFSTransferCache@CFSTransfer@@AEAAJPEAPEAUIFSTransferCache@@@Z.c)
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
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  size_t v15; // r9
  unsigned __int64 v16; // rax
  int StartIndexFromUniqueNameTemplate; // eax
  unsigned int v18; // ebx
  int UniqueName; // eax
  __int64 v21; // rdx
  const WCHAR *FileNameW; // rax
  __int64 v23; // [rsp+30h] [rbp-D0h] BYREF
  struct IFSTransferCache *v24; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR pszPath[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[32]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v27[264]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v28[264]; // [rsp+2A0h] [rbp+1A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F8h] [rbp+3F8h]

  *ppwsz = 0LL;
  if ( LoadStringW(g_hinst, 0x10E1u, Buffer, 32) )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( Buffer[v10] );
  }
  else
  {
    v10 = 3LL;
  }
  v11 = -1LL;
  do
    ++v11;
  while ( *(_WORD *)&a2[2 * v11] );
  v12 = -1LL;
  do
    ++v12;
  while ( a5[v12] );
  v13 = v12 + v10 + 5 + v11;
  v14 = -1LL;
  do
    ++v14;
  while ( *(_WORD *)&a4[2 * v14] );
  v15 = 260 - v14 - v13;
  v16 = -1LL;
  do
    ++v16;
  while ( a3[v16] );
  if ( v15 >= v16 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( a3[v15] );
  }
  StringCchCopyNW(v28, 0x104uLL, a3, v15);
  StringCchPrintfW(v27, 260LL, a5, v28);
  if ( a4 )
    StringCchCatW(v27, 260LL, a4);
  StartIndexFromUniqueNameTemplate = GetStartIndexFromUniqueNameTemplate(a3, (int *)&v23);
  v18 = StartIndexFromUniqueNameTemplate;
  if ( StartIndexFromUniqueNameTemplate < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE6D,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      (const char *)(unsigned int)StartIndexFromUniqueNameTemplate);
    return v18;
  }
  LODWORD(v23) = v23 + 1;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
  if ( (int)CFSTransfer::_GetFSTransferCache(this, &v24) >= 0 )
    (*(void (__fastcall **)(struct IFSTransferCache *, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v24 + 32LL))(
      v24,
      *((_QWORD *)this + 34),
      (unsigned int)v23,
      &v23);
  pszPath[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)pszPath,
    0LL);
  UniqueName = TryMakeUniqueName(a2, a3, v27, v23, (unsigned int *)&v23, (WCHAR *)pszPath);
  v18 = UniqueName;
  if ( UniqueName < 0 )
  {
    v21 = 3707LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      (const char *)(unsigned int)UniqueName);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)pszPath);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
    return v18;
  }
  if ( pszPath[0] )
  {
    FileNameW = PathFindFileNameW(pszPath[0]);
    UniqueName = SHStrDupW(FileNameW, ppwsz);
    v18 = UniqueName;
    if ( UniqueName < 0 )
    {
      v21 = 3712LL;
      goto LABEL_29;
    }
    if ( v24 )
    {
      if ( (_DWORD)v23 != 0x7FFFFFFF )
        (*(void (__fastcall **)(struct IFSTransferCache *, _QWORD))(*(_QWORD *)v24 + 40LL))(
          v24,
          (unsigned int)(v23 + 1));
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)pszPath);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
    return 0LL;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)pszPath);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
    return 2147942606LL;
  }
}
