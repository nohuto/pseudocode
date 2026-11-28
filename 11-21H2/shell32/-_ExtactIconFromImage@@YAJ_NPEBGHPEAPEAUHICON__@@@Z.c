/*
 * XREFs of ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x1800102F8
 * Callers:
 *     ?_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z @ 0x18000FFA0 (-_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?_TranslateMRTStringToAbsoluteFilePath@@YAJPEBG00PEAPEAG@Z @ 0x180010044 (-_TranslateMRTStringToAbsoluteFilePath@@YAJPEBG00PEAPEAG@Z.c)
 *     ?IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z @ 0x1800100F8 (-IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180010248 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800116E4 (--1-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integr.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBITMAP__@@@Z @ 0x180039B80 (-reset@-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$in.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x180093118 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall _ExtactIconFromImage(char a1, unsigned __int16 *a2, unsigned int a3, HICON *a4)
{
  int v7; // eax
  const unsigned __int16 *v8; // rdx
  unsigned int v9; // ebx
  int v10; // eax
  int v11; // eax
  void *v12; // rbx
  __int64 (__fastcall *v13)(void *, __int64, __int64, HBITMAP *); // rdi
  int IconFromBitmap; // eax
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-39h]
  __int64 v21; // [rsp+30h] [rbp-29h]
  HBITMAP v22; // [rsp+38h] [rbp-21h] BYREF
  void *v23; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int16 *v24; // [rsp+48h] [rbp-11h] BYREF
  __int64 v25; // [rsp+50h] [rbp-9h]
  __int64 v26; // [rsp+58h] [rbp-1h]
  unsigned __int16 v27[20]; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a4 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  if ( a1 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v24);
    v25 = -1LL;
    v26 = -1LL;
    v24 = 0LL;
    v7 = StringCchPrintfW(v27, 0x14uLL, L"%d", a3);
    v9 = v7;
    if ( v7 < 0 )
    {
      v16 = 1505LL;
    }
    else
    {
      v7 = _TranslateMRTStringToAbsoluteFilePath(a2, v8, v27, &v24);
      v9 = v7;
      if ( v7 >= 0 )
      {
        a2 = v24;
        goto LABEL_5;
      }
      v16 = 1506LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      (const char *)(unsigned int)v7,
      v20);
    v17 = v9;
    v18 = 1517LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      (const char *)v17,
      v20);
    goto LABEL_12;
  }
LABEL_5:
  v10 = IsImageSizeSufficientForRequestedSize(a2, a3);
  v9 = v10;
  if ( v10 < 0 )
  {
    v17 = (unsigned int)v10;
    v18 = 1521LL;
    goto LABEL_17;
  }
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
  v11 = SHSimpleItemFromAttributes(a2, 0x80u, &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b, &v23);
  v9 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F4,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      (const char *)(unsigned int)v11,
      v20);
    goto LABEL_11;
  }
  v22 = 0LL;
  LODWORD(v21) = a3;
  HIDWORD(v21) = a3;
  v12 = v23;
  v13 = *(__int64 (__fastcall **)(void *, __int64, __int64, HBITMAP *))(*(_QWORD *)v23 + 24LL);
  wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
    &v22,
    0LL);
  IconFromBitmap = v13(v12, v21, 8LL, &v22);
  v9 = IconFromBitmap;
  if ( IconFromBitmap < 0 )
  {
    v19 = 1531LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      (const char *)(unsigned int)IconFromBitmap,
      v20);
    goto LABEL_10;
  }
  IconFromBitmap = CreateIconFromBitmap(a3, v22, a4);
  v9 = IconFromBitmap;
  if ( IconFromBitmap < 0 )
  {
    v19 = 1532LL;
    goto LABEL_21;
  }
  v9 = 0;
LABEL_10:
  wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&v22);
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
LABEL_12:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v24);
  return v9;
}
