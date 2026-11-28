/*
 * XREFs of ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180254940
 * Callers:
 *     ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1800FC904 (-InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x1800FEBD0 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 *     CallInstallNewAppxThemes @ 0x1801023F0 (CallInstallNewAppxThemes.c)
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x1802576A0 (-ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800232DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ThemeAppModelWrapper::FindAllThemes(__int64 *a1, _QWORD *a2, unsigned int a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, PVOID, _QWORD *); // rbx
  HSTRING_HEADER *v9; // rax
  HSTRING_HEADER v10; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !a2 )
  {
    v4 = -2147024809;
    v5 = 299LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( !*a1 )
  {
    v4 = -2147467261;
    v5 = 300LL;
    goto LABEL_3;
  }
  *a2 = 0LL;
  v7 = *a1;
  v8 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD *))(*(_QWORD *)*a1 + 128LL);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v10,
         (const WCHAR **)&ThemeAppModelWrapper::c_themeCatalogId,
         a3);
  v4 = v8(v7, v9[1].Reserved.Reserved1, a2);
  if ( v4 < 0 )
  {
    v5 = 302LL;
    goto LABEL_3;
  }
  return 0LL;
}
