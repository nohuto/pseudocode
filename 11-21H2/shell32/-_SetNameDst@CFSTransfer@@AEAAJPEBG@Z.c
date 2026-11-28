/*
 * XREFs of ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x1804CD9FC
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1804C3CC0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1804C41E0 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1804C66D0 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x1804CC610 (-_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180013D20 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180032CD4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CFSTransfer::_SetNameDst(CFSTransfer *this, char *a2)
{
  LPWSTR *v2; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  __int64 v8; // rdx
  const WCHAR *v9; // rcx
  __int64 v10; // rax
  PWSTR ppszPathOut; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (LPWSTR *)((char *)this + 272);
  CoTaskMemFree(*((LPVOID *)this + 34));
  *v2 = 0LL;
  if ( !a2 )
    a2 = (char *)&pszStart;
  v5 = StringCchCopyW((char *)this + 296, 260LL, a2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *((_DWORD *)this + 205) = -2144927714;
    ppszPathOut = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&ppszPathOut,
      0LL);
    v7 = PathAllocCombine(*((PCWSTR *)this + 33), (PCWSTR)this + 148, 1u, &ppszPathOut);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 5731LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_13;
    }
    if ( (*((_BYTE *)this + 224) & 0x10) == 0 || RtlAreLongPathsEnabled() )
    {
      v9 = ppszPathOut;
    }
    else
    {
      v9 = ppszPathOut;
      v10 = -1LL;
      do
        ++v10;
      while ( ppszPathOut[v10] );
      if ( (unsigned __int64)(v10 + 12) > 0x104 )
        goto LABEL_12;
    }
    *((_DWORD *)this + 205) = 0;
    v7 = SHStrDupW(v9, v2);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 5736LL;
      goto LABEL_18;
    }
LABEL_12:
    v6 = 0;
LABEL_13:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&ppszPathOut);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x165F,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
