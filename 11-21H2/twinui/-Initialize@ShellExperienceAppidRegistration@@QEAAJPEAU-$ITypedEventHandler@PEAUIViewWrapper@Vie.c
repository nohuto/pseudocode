/*
 * XREFs of ?Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@PEAUHSTRING__@@1W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@4@PEAUIViewEventDispatcher@ViewManagerInterop@894@@Z @ 0x18004A890
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x18004CC90 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004A82C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ShellExperienceAppidRegistration::Initialize(
        HSTRING *a1,
        __int64 a2,
        HSTRING a3,
        __int64 a4,
        char a5,
        __int64 (__fastcall ***a6)(_QWORD, _QWORD, _QWORD))
{
  int v9; // ebx
  bool v10; // zf
  __int64 (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rsi
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 (__fastcall *v15)(_QWORD, GUID *, _QWORD); // rbx
  int v16; // eax
  __int64 v17[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 (__fastcall ***v19)(_QWORD, _QWORD, _QWORD); // [rsp+80h] [rbp+30h] BYREF
  HSTRING v20; // [rsp+90h] [rbp+40h] BYREF

  v20 = a3;
  v9 = Microsoft::WRL::Wrappers::HString::Set(a1, &v20);
  if ( v9 < 0 )
  {
    v13 = 83LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v10 = (a5 & 1) == 0;
  *((_DWORD *)a1 + 2) = a5 & 1;
  v11 = a6;
  if ( !v10 )
  {
    v17[0] = (__int64)a6;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v17);
    v19 = 0LL;
    v15 = (__int64 (__fastcall *)(_QWORD, GUID *, _QWORD))**v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    v16 = v15(v11, &GUID_22347704_c4ce_4e82_afeb_c6a00e06cc3a, &v19);
    v9 = v16;
    if ( v16 >= 0 )
    {
      v16 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), __int64, HSTRING, __int64, _DWORD, HSTRING *))(*v19)[6])(
              v19,
              a2,
              *a1,
              a4,
              *((_DWORD *)a1 + 2),
              a1 + 3);
      v9 = v16;
      if ( v16 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v17);
        goto LABEL_4;
      }
      v14 = 94LL;
    }
    else
    {
      v14 = 93LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v17);
    return (unsigned int)v9;
  }
  v9 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), __int64, HSTRING, __int64, HSTRING *))(*a6)[6])(
         a6,
         a2,
         *a1,
         a4,
         a1 + 3);
  if ( v9 < 0 )
  {
    v13 = 87LL;
    goto LABEL_9;
  }
LABEL_4:
  if ( a1[2] != (HSTRING)v11 )
  {
    v19 = v11;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v19);
    v19 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))a1[2];
    a1[2] = (HSTRING)v11;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v19);
  }
  return 0LL;
}
