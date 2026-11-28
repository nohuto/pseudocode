/*
 * XREFs of ?CreateInstance@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@SAJPEAVCDevicesRadialControllerGlobalToolList@23@HPEAPEAV123@_N@Z @ 0x1801E872C
 * Callers:
 *     ?DoGetValueAsyncWork@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x1801E8BB0 (-DoGetValueAsyncWork@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSetti.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801E74B0 (--$Make@VCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@$$V@Det.c)
 *     ?PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801EA64C (-PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@Syste.c)
 *     ?UpdateSelectedIndex@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJPEBGHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAH@Z @ 0x1801EBB04 (-UpdateSelectedIndex@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSetti.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::CreateInstance(
        HSTRING *a1,
        unsigned int a2,
        struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot **a3,
        char a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rdx
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v10; // rbx
  HRESULT v11; // eax
  char *v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rcx
  struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v15; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v18; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot,>((__int64 *)&v18);
  if ( v18 )
  {
    *((_DWORD *)v18 + 60) = a2;
    *((_QWORD *)v18 + 32) = a1;
    *((_BYTE *)v18 + 249) = a4;
    v10 = v18;
    WindowsDeleteString(*((HSTRING *)v18 + 34));
    *((_QWORD *)v10 + 34) = 0LL;
    v11 = WindowsDuplicateString(a1[35], (HSTRING *)v10 + 34);
    v8 = v11;
    if ( v11 >= 0 )
    {
      SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::PopulateAvailableToolList(v18);
      v12 = (char *)v18 + 244;
      v13 = *((_QWORD *)v18 + 35);
      WindowsGetStringRawBuffer(*((HSTRING *)v18 + 34), 0LL);
      SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::UpdateSelectedIndex(
        v14,
        a2,
        v13,
        v12);
      v15 = v18;
      v18 = 0LL;
      *a3 = v15;
      v8 = 0;
      goto LABEL_7;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)v11);
    v9 = 689LL;
  }
  else
  {
    v8 = -2147024882;
    v9 = 684LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const char *)v8);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return v8;
}
