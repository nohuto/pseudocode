/*
 * XREFs of ?_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@PEAUIPopupMenu@Popups@UI@Windows@@@Z
 * Callees:
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommand@Popups@UI@Windows@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_1f0d37c1bc908015e736bc9a9677aec6___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_1f0d37c1bc908015e736bc9a9677aec6___1_Windows::UI::Popups::IUICommand___
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_2dfee54058f8ea3ad17cc537c5a4a1c4___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_2dfee54058f8ea3ad17cc537c5a4a1c4___1_Windows::UI::Popups::IUICommand___
 */

__int64 __fastcall CExtensionListContextMenu::_AddHideUnhideVerb(__int64 a1, unsigned __int16 *a2, __int64 *a3)
{
  __int64 *v6; // rbx
  __int64 *v7; // rax
  int v8; // ebx
  __int64 v9; // r8
  const unsigned __int16 *v10; // r15
  int v11; // eax
  unsigned __int16 *v12; // rbx
  __int64 (__fastcall *v13)(unsigned __int16 *, unsigned __int16 *); // rdi
  struct Windows::UI::Popups::IUICommand *v14; // r8
  wchar_t *v15; // rcx
  volatile int *v16; // rdx
  unsigned __int16 *v17; // rbx
  __int64 (__fastcall *v18)(unsigned __int16 *, _QWORD *); // r15
  volatile int *v19; // rdx
  __int64 v20; // r14
  _QWORD *v21; // rax
  volatile int *v22; // rdx
  volatile int *v23; // rdx
  volatile int *v24; // rdx
  unsigned __int16 v26[2]; // [rsp+30h] [rbp-39h] BYREF
  int v27; // [rsp+34h] [rbp-35h] BYREF
  unsigned __int16 *v28; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int16 *v29; // [rsp+40h] [rbp-29h] BYREF
  _QWORD *v30; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int16 *v31; // [rsp+50h] [rbp-19h] BYREF
  __int64 v32; // [rsp+58h] [rbp-11h]
  HSTRING string[4]; // [rsp+70h] [rbp+7h] BYREF

  v28 = 0LL;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v28,
                     &v30);
  v7 = (__int64 *)Windows::Internal::StringReference::StringReference(string, L"Windows.UI.Popups.UICommand");
  v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(*v7, v6);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(unsigned __int16 *, int *))(*(_QWORD *)a2 + 64LL))(a2, &v27);
    if ( v8 >= 0 )
    {
      v10 = 0LL;
      v8 = -2147467259;
      memset(string, 0, 24);
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             (v27 != 0) + 8903,
             v9,
             (const unsigned __int16 **)&v29,
             v26) )
      {
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)string,
                (__int64)v29,
                v26[0]);
        v10 = (const unsigned __int16 *)string[0];
        v8 = v11;
      }
      if ( v8 >= 0 )
      {
        v12 = v28;
        v13 = *(__int64 (__fastcall **)(unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v28 + 56LL);
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v31, v10);
        v8 = v13(v12, v31);
        if ( v8 >= 0 )
        {
          v15 = L"UnhideMenuItem";
          if ( !v27 )
          {
            v15 = L"HideMenuItem";
          }
          v8 = ImmersivePopupMenuHelpers::SetStringIdOnUICommand((ImmersivePopupMenuHelpers *)v15, v28, v14);
          if ( v8 >= 0 )
          {
            v29 = a2;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
            if ( v27 )
            {
              if ( a1 )
              {
                Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 12), v16);
              }
              v17 = v28;
              v31 = a2;
              v18 = *(__int64 (__fastcall **)(unsigned __int16 *, _QWORD *))(*(_QWORD *)v28 + 72LL);
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v31);
              v32 = a1;
              v20 = a1;
              if ( a1 )
              {
                Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 12), v19);
              }
              v21 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
              if ( v21 )
              {
                v21 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand____::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_2dfee54058f8ea3ad17cc537c5a4a1c4___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_2dfee54058f8ea3ad17cc537c5a4a1c4___1_Windows::UI::Popups::IUICommand___(
                        v21,
                        &v31);
                v20 = v32;
              }
            }
            else
            {
              if ( a1 )
              {
                Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 12), v16);
              }
              v17 = v28;
              v31 = a2;
              v18 = *(__int64 (__fastcall **)(unsigned __int16 *, _QWORD *))(*(_QWORD *)v28 + 72LL);
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v31);
              v32 = a1;
              v20 = a1;
              if ( a1 )
              {
                Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 12), v22);
              }
              v21 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
              if ( v21 )
              {
                v21 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand____::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_1f0d37c1bc908015e736bc9a9677aec6___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_1f0d37c1bc908015e736bc9a9677aec6___1_Windows::UI::Popups::IUICommand___(
                        v21,
                        &v31);
                v20 = v32;
              }
            }
            v30 = v21;
            v8 = v18(v17, v21);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
            if ( v20 )
            {
              v32 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
                v20,
                v23);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
            if ( a1 )
            {
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
                a1,
                v24);
            }
            if ( v8 >= 0 )
            {
              v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)*a3 + 104LL))(*a3, v28);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)string);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return (unsigned int)v8;
}
