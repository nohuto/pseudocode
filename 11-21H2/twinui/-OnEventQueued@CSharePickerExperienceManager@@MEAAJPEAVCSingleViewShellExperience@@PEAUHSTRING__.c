/*
 * XREFs of ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18022C2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18006B6E0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BJI@AA @ 0x1800CAFC0 (--_9IPropertyValue@Foundation@Windows@@$BJI@AA.c)
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x18014DF38 (-GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropert.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017EE54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x18022DA18 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180239B58 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSharePickerExperienceManager::OnEventQueued(
        HWND *this,
        ExperienceManagerUtils **a2,
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  HSTRING_HEADER *v8; // rax
  HSTRING v9; // r8
  unsigned int v10; // r8d
  int v11; // eax
  int PropVal; // ebx
  HSTRING_HEADER *v14; // rax
  HSTRING v15; // r8
  unsigned int v16; // r8d
  HWND LastActivePopup; // rax
  HSTRING_HEADER *v18; // rax
  HSTRING v19; // r8
  unsigned int v20; // r8d
  HSTRING Reserved1; // rbx
  int v22; // eax
  HSTRING v23; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v24; // rdx
  HWND v25; // rbx
  const WCHAR *StringRawBuffer; // rax
  const char *v27; // r9
  struct Windows::Foundation::IPropertyValue *v28; // [rsp+28h] [rbp-38h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v29; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER v30; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v30,
         (const WCHAR **)off_18047E298,
         (unsigned int)a3);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, (HSTRING)v8[1].Reserved.Reserved1, v9) )
  {
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)off_18047E278, v10);
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a3,
                         (HSTRING)v14[1].Reserved.Reserved1,
                         v15) )
    {
      v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)off_18047E270, v16);
      if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                            a3,
                            (HSTRING)v18[1].Reserved.Reserved1,
                            v19) )
      {
        v29 = a4;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v29);
        WindowsDeleteString(0LL);
        Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                               &v30,
                               (const WCHAR **)off_18047E280,
                               v20)[1].Reserved.Reserved1;
        v28 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
        PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v29,
                    Reserved1,
                    &v28);
        if ( PropVal >= 0 )
        {
          v22 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)v28);
          PropVal = v22;
          if ( v22 >= 0 )
            PropVal = 0;
          else
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2F,
              (int)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
              (const char *)(unsigned int)v22);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
        if ( PropVal < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x185,
            (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            (const char *)(unsigned int)PropVal);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
          WindowsDeleteString(0LL);
          return (unsigned int)PropVal;
        }
        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(0LL, 0LL, v23) )
        {
          v25 = ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v24);
          StringRawBuffer = WindowsGetStringRawBuffer(0LL, 0LL);
          if ( !SetWindowTextW(v25, StringRawBuffer) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x189,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
              v27);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        WindowsDeleteString(0LL);
      }
    }
    else
    {
      LastActivePopup = GetLastActivePopup(this[5]);
      SetForegroundWindow(LastActivePopup);
    }
  }
  else
  {
    v11 = CSharePickerExperienceManager::TryDismissShareExperience((CSharePickerExperienceManager *)(this - 6));
    PropVal = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17B,
        (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
      return (unsigned int)PropVal;
    }
  }
  return 0LL;
}
