/*
 * XREFs of ?_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801538B8
 * Callers:
 *     ?QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@PEAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x1801537C0 (-QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18003F220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801273A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFact.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x18012A674 (--$-0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18012E234 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180135388 (--$ActivateInstance@V-$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_1f0d37c1bc908015e736bc9a9677aec6___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_1f0d37c1bc908015e736bc9a9677aec6___1_Windows::UI::Popups::IUICommand___ @ 0x180153218 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--UI--Popups--IUICommandInvokedH.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_2dfee54058f8ea3ad17cc537c5a4a1c4___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_2dfee54058f8ea3ad17cc537c5a4a1c4___1_Windows::UI::Popups::IUICommand___ @ 0x18015327C (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--UI--Popups--IUICo_ea_18015327C.c)
 *     ?SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1801E5EB4 (-SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 */

__int64 __fastcall CExtensionListContextMenu::_AddHideUnhideVerb(__int64 a1, unsigned __int16 *a2, __int64 *a3)
{
  __int64 *v6; // rax
  int v7; // ebx
  __int64 v8; // r8
  const WCHAR *v9; // r15
  int v10; // eax
  unsigned __int16 *v11; // rbx
  __int64 (__fastcall *v12)(unsigned __int16 *, unsigned __int16 *); // rdi
  struct Windows::UI::Popups::IUICommand *v13; // r8
  wchar_t *v14; // rcx
  volatile int *v15; // rdx
  unsigned __int16 *v16; // rbx
  __int64 (__fastcall *v17)(unsigned __int16 *, _QWORD *); // r15
  volatile int *v18; // rdx
  __int64 v19; // r14
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rdi
  volatile int *v23; // rdx
  unsigned __int16 *v24; // rbx
  __int64 (__fastcall *v25)(unsigned __int16 *, _QWORD *); // r15
  volatile int *v26; // rdx
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  volatile int *v29; // rdx
  unsigned __int16 v31[2]; // [rsp+30h] [rbp-29h] BYREF
  int v32; // [rsp+34h] [rbp-25h] BYREF
  unsigned __int16 *v33; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int16 *v34; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int16 *v35; // [rsp+48h] [rbp-11h] BYREF
  __int64 v36; // [rsp+50h] [rbp-9h]
  HSTRING string[4]; // [rsp+68h] [rbp+Fh] BYREF

  v33 = 0LL;
  v6 = (__int64 *)Windows::Internal::StringReference::StringReference(string, L"Windows.UI.Popups.UICommand");
  v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(
         *v6,
         (__int64 *)&v33);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(unsigned __int16 *, int *))(*(_QWORD *)a2 + 64LL))(a2, &v32);
    if ( v7 >= 0 )
    {
      v9 = 0LL;
      v7 = -2147467259;
      memset(string, 0, 24);
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             (v32 != 0) + 8903,
             v8,
             (const unsigned __int16 **)&v34,
             v31) )
      {
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)string,
                v34,
                v31[0]);
        v9 = (const WCHAR *)string[0];
        v7 = v10;
      }
      if ( v7 < 0 )
        goto LABEL_36;
      v11 = v33;
      v12 = *(__int64 (__fastcall **)(unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v33 + 56LL);
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v35, v9);
      v7 = v12(v11, v35);
      if ( v7 < 0 )
        goto LABEL_36;
      v14 = L"UnhideMenuItem";
      if ( !v32 )
        v14 = L"HideMenuItem";
      v7 = ImmersivePopupMenuHelpers::SetStringIdOnUICommand((ImmersivePopupMenuHelpers *)v14, v33, v13);
      if ( v7 < 0 )
        goto LABEL_36;
      v34 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v34);
      if ( v32 )
      {
        if ( a1 )
          Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 12), v15);
        v16 = v33;
        v35 = a2;
        v17 = *(__int64 (__fastcall **)(unsigned __int16 *, _QWORD *))(*(_QWORD *)v33 + 72LL);
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v35);
        v36 = a1;
        v19 = a1;
        if ( a1 )
          Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 12), v18);
        v20 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v20 )
        {
          v21 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand____::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_2dfee54058f8ea3ad17cc537c5a4a1c4___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_2dfee54058f8ea3ad17cc537c5a4a1c4___1_Windows::UI::Popups::IUICommand___(
                  v20,
                  &v35);
          v19 = v36;
          v22 = v21;
        }
        else
        {
          v22 = 0LL;
        }
        v7 = v17(v16, v22);
        if ( !v22 )
          goto LABEL_29;
      }
      else
      {
        if ( a1 )
          Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 12), v15);
        v24 = v33;
        v35 = a2;
        v25 = *(__int64 (__fastcall **)(unsigned __int16 *, _QWORD *))(*(_QWORD *)v33 + 72LL);
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v35);
        v36 = a1;
        v19 = a1;
        if ( a1 )
          Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 12), v26);
        v27 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v27 )
        {
          v28 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand____::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_1f0d37c1bc908015e736bc9a9677aec6___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_1f0d37c1bc908015e736bc9a9677aec6___1_Windows::UI::Popups::IUICommand___(
                  v27,
                  &v35);
          v19 = v36;
          v22 = v28;
        }
        else
        {
          v22 = 0LL;
        }
        v7 = v25(v24, v22);
        if ( !v22 )
          goto LABEL_29;
      }
      (*(void (__fastcall **)(_QWORD *))(*v22 + 16LL))(v22);
LABEL_29:
      if ( v19 )
      {
        v36 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
          v19,
          v23);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
      if ( a1 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
          a1,
          v29);
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)*a3 + 104LL))(*a3, v33);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
LABEL_36:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)string);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a3);
  return (unsigned int)v7;
}
