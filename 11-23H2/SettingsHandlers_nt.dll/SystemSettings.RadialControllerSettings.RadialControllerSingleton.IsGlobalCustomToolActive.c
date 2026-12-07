/*
 * XREFs of ?IsGlobalCustomToolActive@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?DoGetValueAsyncWork@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAXXZ
 *     ?GetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

char __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::IsGlobalCustomToolActive(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  char v1; // bl
  int GlobalConfig; // eax
  _DWORD *i; // rcx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::Data::Input::RadialControllerActions *v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v7 = 0LL;
  GlobalConfig = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfig(
                   this,
                   (unsigned int ***)&v7);
  if ( GlobalConfig < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      321LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)(unsigned int)GlobalConfig,
      v5);
  }
  for ( i = *(_DWORD **)v7; i != *((_DWORD **)v7 + 1); ++i )
  {
    if ( *i == 7 )
    {
      return 1;
    }
  }
  return v1;
}
