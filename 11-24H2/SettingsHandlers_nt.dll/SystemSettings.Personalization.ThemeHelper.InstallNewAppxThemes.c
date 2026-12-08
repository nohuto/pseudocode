/*
 * XREFs of ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ
 * Callers:
 *     ?OnThemePackageInstalled@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z
 *     _lambda_63528828f2852ae4999629f92e733adf_::operator()
 * Callees:
 *     ??1?$unique_ptr@UInstallNewThemesData@Personalization@SystemSettings@@U?$default_delete@UInstallNewThemesData@Personalization@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::InstallNewAppxThemes(
        SystemSettings::Personalization::ThemeHelper *this)
{
  int InitResultWait; // ebx
  __int64 v3; // rdx
  __int64 *v4; // rax
  __int64 *v5; // rbx
  void *v6; // rsi
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK v10; // [rsp+38h] [rbp+10h] BYREF
  __int64 *v11; // [rsp+40h] [rbp+18h] BYREF

  InitResultWait = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)this);
  if ( InitResultWait < 0 )
  {
    v3 = 1709LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)InitResultWait);
    return (unsigned int)InitResultWait;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 131);
  InitResultWait = ThemeAppModelWrapper::FindAllThemes((__int64 *)this + 119, (_QWORD *)this + 131);
  if ( InitResultWait < 0 )
  {
    v3 = 1710LL;
    goto LABEL_3;
  }
  v4 = (__int64 *)operator new(16LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 0LL;
    v6 = (void *)*((_QWORD *)this + 34);
    v11 = v4;
    if ( (void *)*v4 != v6 )
    {
      v10.Ptr = v6;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
      v10.Ptr = (PVOID)*v5;
      *v5 = (__int64)v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
    v5[1] = *((_QWORD *)this + 36);
    if ( SHCreateThread((LPTHREAD_START_ROUTINE)SystemSettings::Personalization::STAThreadProc, v5, 0x4000u, 0LL) )
    {
      v11 = 0LL;
      InitResultWait = 0;
    }
    else
    {
      InitResultWait = wil::details::in1diag3::Return_GetLastError(
                         retaddr,
                         (void *)0x6B5,
                         (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                         v7);
    }
  }
  else
  {
    v11 = 0LL;
    InitResultWait = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1714LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)0x8007000ELL);
  }
  std::unique_ptr<SystemSettings::Personalization::InstallNewThemesData>::~unique_ptr<SystemSettings::Personalization::InstallNewThemesData>(&v11);
  return (unsigned int)InitResultWait;
}
