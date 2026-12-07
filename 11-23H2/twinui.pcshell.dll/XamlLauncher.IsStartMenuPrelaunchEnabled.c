/*
 * XREFs of ?IsStartMenuPrelaunchEnabled@XamlLauncher@@AEBA_NXZ
 * Callers:
 *     ??0XamlLauncher@@QEAA@XZ
 *     ?Prelaunch@XamlLauncher@@UEAAJXZ
 * Callees:
 *     ??$get_value_nothrow@K@ShellProgramConfiguration@@QEBAJPEBGAEAK@Z
 *     ??$GetForWindowsEdition@$0?HPPPPPPO@@ShellProgramConfiguration@@SA?AU0@PEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_47410862@@@details@wil@@QEAA_NXZ
 *     ?IsActiveSessionCountLimited@@YA_NXZ
 */

bool __fastcall XamlLauncher::IsStartMenuPrelaunchEnabled(XamlLauncher *this, __int64 a2, __int64 a3, int *a4)
{
  PHKEY v4; // rax
  __int64 v5; // rdx
  bool v6; // bl
  int v7; // edi
  BOOL active; // ecx
  XamlLauncher *v10; // [rsp+30h] [rbp+8h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp+10h] BYREF

  v10 = this;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_47410862>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_47410862>::GetImpl'::`2'::impl,
          a2,
          a3,
          a4) )
  {
    return 1;
  }
  v4 = ShellProgramConfiguration::GetForWindowsEdition<-2147483646>(&phkResult);
  LODWORD(v10) = 0;
  v6 = *v4 && ShellProgramConfiguration::get_value_nothrow<unsigned long>(v4, v5, &v10) >= 0;
  v7 = (int)v10;
  active = IsActiveSessionCountLimited();
  if ( !v6 )
  {
    v7 = active;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
  return v7 != 0;
}
