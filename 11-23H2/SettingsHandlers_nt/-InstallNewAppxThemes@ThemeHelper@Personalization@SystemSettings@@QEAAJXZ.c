/*
 * XREFs of ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1800FC904
 * Callers:
 *     _lambda_4ff3a9a98313485ebbae0af779c68649_::operator() @ 0x1800F7C3C (_lambda_4ff3a9a98313485ebbae0af779c68649_--operator().c)
 *     ?OnThemePackageInstalled@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x1800FDAE0 (-OnThemePackageInstalled@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV-$ComPtr@VThemeExt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001EDA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180026BF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x180068348 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ??1?$unique_ptr@UInstallNewThemesData@Personalization@SystemSettings@@U?$default_delete@UInstallNewThemesData@Personalization@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1800F77FC (--1-$unique_ptr@UInstallNewThemesData@Personalization@SystemSettings@@U-$default_delete@UInstall.c)
 *     ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180254940 (-FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU-$IVectorView@PEAVAppExtension@StateRepository@.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::InstallNewAppxThemes(
        SystemSettings::Personalization::ThemeHelper *this)
{
  int InitResultWait; // ebx
  __int64 v3; // rdx
  __int64 *v4; // rax
  __int64 *v5; // rbx
  __int64 v6; // rsi
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF
  __int64 *v11; // [rsp+40h] [rbp+18h] BYREF

  InitResultWait = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)this);
  if ( InitResultWait < 0 )
  {
    v3 = 1250LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)InitResultWait);
    return (unsigned int)InitResultWait;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 123);
  InitResultWait = ThemeAppModelWrapper::FindAllThemes((char *)this + 888, (char *)this + 984);
  if ( InitResultWait < 0 )
  {
    v3 = 1251LL;
    goto LABEL_3;
  }
  v4 = (__int64 *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 0LL;
    v6 = *((_QWORD *)this + 26);
    v11 = v4;
    if ( *v4 != v6 )
    {
      v10 = v6;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
      v10 = *v5;
      *v5 = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    v5[1] = *((_QWORD *)this + 28);
    if ( SHCreateThread(SystemSettings::Personalization::STAThreadProc, v5, 0x4000u, 0LL) )
    {
      v11 = 0LL;
      InitResultWait = 0;
    }
    else
    {
      InitResultWait = wil::details::in1diag3::Return_GetLastError(
                         retaddr,
                         (void *)0x4EA,
                         (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                         v7);
    }
  }
  else
  {
    v11 = 0LL;
    InitResultWait = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)0x8007000ELL);
  }
  std::unique_ptr<SystemSettings::Personalization::InstallNewThemesData>::~unique_ptr<SystemSettings::Personalization::InstallNewThemesData>(&v11);
  return (unsigned int)InitResultWait;
}
