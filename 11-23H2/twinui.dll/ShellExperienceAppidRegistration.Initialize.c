/*
 * XREFs of ?Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@PEAUHSTRING__@@1W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@4@PEAUIViewEventDispatcher@ViewManagerInterop@894@@Z
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??$As@UIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ShellExperienceAppidRegistration::Initialize(
        HSTRING *newString,
        __int64 a2,
        HSTRING a3,
        __int64 a4,
        char a5,
        __int64 (__fastcall ***a6)(_QWORD, GUID *, __int64 *))
{
  HRESULT v10; // eax
  unsigned __int32 v11; // edi
  BOOL v12; // eax
  HSTRING v13; // rdi
  int v14; // eax
  unsigned int v15; // esi
  __int64 v17; // rdx
  int v18; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  HSTRING v20; // [rsp+70h] [rbp+30h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp+40h] BYREF

  if ( !a3 || a3 != *newString )
  {
    WindowsDeleteString(*newString);
    *newString = 0LL;
    v10 = WindowsDuplicateString(a3, newString);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        83LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v10);
      return v11;
    }
  }
  v12 = (a5 & 1) != 0;
  *((_DWORD *)newString + 2) = v12;
  v13 = (HSTRING)a6;
  if ( v12 )
  {
    v21 = a6;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v21);
    v20 = 0LL;
    v18 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension>(
            &v21,
            (__int64 *)&v20);
    v15 = v18;
    if ( v18 >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(HSTRING, __int64, _QWORD, __int64, _DWORD, HSTRING *))(*(_QWORD *)v20 + 48LL))(
              v20,
              a2,
              *newString,
              a4,
              *((_DWORD *)newString + 2),
              newString + 3);
      v15 = v18;
      if ( v18 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v21);
        goto LABEL_6;
      }
      v17 = 94LL;
    }
    else
    {
      v17 = 93LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v21);
    return v15;
  }
  v14 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, _QWORD, __int64, HSTRING *))(*a6)[6])(
          a6,
          a2,
          *newString,
          a4,
          newString + 3);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      87LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v14);
    return v15;
  }
LABEL_6:
  if ( newString[2] != v13 )
  {
    if ( v13 )
    {
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 8LL))(v13);
    }
    v20 = newString[2];
    newString[2] = v13;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v20);
  }
  return 0LL;
}
