/*
 * XREFs of ??$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVThemeExtensionPackageEventArgs@@$$QEAPEAUHSTRING__@@1@Z @ 0x1802A6DC0
 * Callers:
 *     ??$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@012@$$QEAPEAUHSTRING__@@1@Z @ 0x1802A6EC0 (--$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Deta_ea_1802A6EC0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EF00 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18005BA7C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ThemeExtensionPackageEventArgs@@QEAA@XZ @ 0x1802A7420 (--0ThemeExtensionPackageEventArgs@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
        HSTRING **a1,
        HSTRING *a2,
        HSTRING *a3)
{
  void *v6; // rax
  unsigned int v7; // ebx
  HSTRING *v8; // rdi
  int v9; // eax
  __int64 v10; // rdx
  HSTRING v12; // [rsp+20h] [rbp-28h] BYREF
  HSTRING v13; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING *v15; // [rsp+50h] [rbp+8h] BYREF
  void *v16; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
    goto LABEL_11;
  }
  v8 = (HSTRING *)ThemeExtensionPackageEventArgs::ThemeExtensionPackageEventArgs((ThemeExtensionPackageEventArgs *)v6);
  v15 = v8;
  v16 = 0LL;
  v13 = *a3;
  v12 = *a2;
  v9 = Microsoft::WRL::Wrappers::HString::Set(v8 + 8, &v12);
  v7 = v9;
  if ( v9 < 0 )
  {
    v10 = 12LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeextensionpackageeventargs.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    goto LABEL_11;
  }
  v9 = Microsoft::WRL::Wrappers::HString::Set(v8 + 9, &v13);
  v7 = v9;
  if ( v9 < 0 )
  {
    v10 = 13LL;
    goto LABEL_7;
  }
  if ( v8 )
    (*((void (__fastcall **)(HSTRING *))*v8 + 1))(v8);
  *a1 = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v7 = 0;
LABEL_11:
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v16);
  return v7;
}
