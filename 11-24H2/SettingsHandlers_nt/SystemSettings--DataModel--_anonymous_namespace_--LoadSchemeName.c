/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::LoadSchemeName @ 0x1800B02EC
 * Callers:
 *     SystemSettings::DataModel::GetMagnifierContrastTheme @ 0x1800AEA34 (SystemSettings--DataModel--GetMagnifierContrastTheme.c)
 *     SystemSettings::DataModel::PublishMagnifierContrastScheme @ 0x1800B0764 (SystemSettings--DataModel--PublishMagnifierContrastScheme.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A634 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005A680 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800B2EDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NW4Repor.c)
 */

__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::LoadSchemeName(UINT uID, LPWSTR lpBuffer)
{
  HMODULE Library; // rax
  const char *v5; // r9
  __int64 v6; // rdx
  unsigned int LastError; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HMODULE v10; // [rsp+48h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CTSM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CTSM>::GetImpl'::`2'::impl);
  Library = LoadLibraryExW(L"ThemeUI.dll", 0LL, 2u);
  v10 = Library;
  if ( Library )
  {
    if ( LoadStringW(Library, uID, lpBuffer, 260) )
    {
      LastError = 0;
      goto LABEL_7;
    }
    v6 = 1102LL;
  }
  else
  {
    v6 = 1101LL;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v6,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                v5);
LABEL_7:
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v10);
  return LastError;
}
