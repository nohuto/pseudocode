/*
 * XREFs of ?FindGlobalActionOnList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@H@Z @ 0x18023FEE0
 * Callers:
 *     ?UpdateSelectedIndex@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJPEBGHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAH@Z @ 0x180242A70 (-UpdateSelectedIndex@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSetti.c)
 * Callees:
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180040F40 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180043940 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006CBA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetToolIdFromSettingItem@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJV?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@PEAH@Z @ 0x180240858 (-GetToolIdFromSettingItem@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@System.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::FindGlobalActionOnList(
        __int64 a1,
        int a2)
{
  unsigned int v4; // ebx
  int Size; // eax
  signed int i; // edi
  int v7; // eax
  int ToolIdFromSettingItem; // eax
  volatile signed __int32 *v10; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v11; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  signed int v13; // [rsp+60h] [rbp+30h] BYREF
  int v14; // [rsp+68h] [rbp+38h] BYREF

  v4 = -1;
  v13 = 0;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           a1,
           &v13);
  if ( Size < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      954LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)Size,
      (int)v10);
  for ( i = 0; i < v13; ++i )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v7 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
           a1,
           i,
           &v10);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        960LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)v7,
        (int)v10);
    v14 = 0;
    v11 = v10;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v11);
    ToolIdFromSettingItem = SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::GetToolIdFromSettingItem(
                              &v11,
                              &v14);
    if ( ToolIdFromSettingItem < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        964LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)ToolIdFromSettingItem,
        (int)v10);
    if ( a2 == v14 )
      v4 = i;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  return v4;
}
