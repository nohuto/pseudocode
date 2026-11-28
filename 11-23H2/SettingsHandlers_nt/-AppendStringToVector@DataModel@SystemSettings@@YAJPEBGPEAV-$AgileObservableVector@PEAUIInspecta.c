/*
 * XREFs of ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x180099C1C
 * Callers:
 *     ?GetPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18009A3B0 (-GetPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18009A4C0 (-GetPossibleValues@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18019FCA0 (-GetPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspe.c)
 *     ?GetPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801A3D20 (-GetPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspect.c)
 *     ?GetPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801A3E80 (-GetPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAPEAUIInspectab.c)
 *     ?GetPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801A6AB0 (-GetPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectabl.c)
 *     ?GetPossibleValues@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BB180 (-GetPossibleValues@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BB2E0 (-GetPossibleValues@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BB440 (-GetPossibleValues@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BB5C0 (-GetPossibleValues@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C7F30 (-GetPossibleValues@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValuesHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1801CE7AC (-GetPossibleValuesHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJPEBG0.c)
 *     ?GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEAPEAUIInspectable@@@Z @ 0x1801FEC60 (-GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800232DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002593C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180045E30 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::AppendStringToVector(const WCHAR *a1, __int64 a2)
{
  unsigned int v3; // r8d
  HSTRING_HEADER *v4; // rax
  int v5; // ebx
  struct IInspectable *v7; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v8; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v9; // [rsp+30h] [rbp-38h] BYREF

  v8 = a1;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v9, &v8, v3);
  v5 = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)v4[1].Reserved.Reserved1, &v7);
  if ( v5 >= 0 )
    v5 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
           a2,
           0,
           (__int64)v7,
           1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v5;
}
