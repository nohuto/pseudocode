/*
 * XREFs of ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z
 * Callers:
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$AsWeak@VCMessageDialogHelper@@@WRL@Microsoft@@YAJPEAVCMessageDialogHelper@@PEAVWeakRef@01@@Z
 *     ??$Make@U?$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_48f03e61741d85dde7999758d1807eca_@@$0?0PEAUIUICommand@234@@?$DelegateArgTraits@P8IUICommandInvokedHandler@Popups@UI@Windows@@EAAJPEAUIUICommand@234@@Z@Details@WRL@Microsoft@@V_lambda_48f03e61741d85dde7999758d1807eca_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_48f03e61741d85dde7999758d1807eca_@@$0?0PEAUIUICommand@234@@?$DelegateArgTraits@P8IUICommandInvokedHandler@Popups@UI@Windows@@EAAJPEAUIUICommand@234@@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_48f03e61741d85dde7999758d1807eca_@@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CMessageDialogHelper::_CreateButton(
        CMessageDialogHelper *this,
        LONG a2,
        const unsigned __int16 *a3,
        struct Windows::UI::Popups::IUICommand **a4)
{
  __int64 *v7; // rax
  int v8; // ebx
  __int64 *v9; // rax
  volatile int *v10; // rdx
  const WCHAR *v11; // rdi
  void *v12; // rcx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, PVOID); // rsi
  HSTRING_HEADER *v15; // rax
  struct Windows::UI::Popups::IUICommand *v16; // rax
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  struct Windows::UI::Popups::IUICommand *v19; // [rsp+28h] [rbp-48h] BYREF
  __int64 v20; // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v21[2]; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+48h] [rbp-28h] BYREF
  __int64 v23; // [rsp+60h] [rbp-10h]

  v21[0] = a3;
  *a4 = 0LL;
  v20 = 0LL;
  ppv = &v20;
  v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&ppv);
  v8 = Microsoft::WRL::AsWeak<CMessageDialogHelper>((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this, v7);
  if ( v8 >= 0 )
  {
    *(_QWORD *)&propvar.vt = v20;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&propvar);
    propvar.hVal.QuadPart = (LONGLONG)this;
    v9 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (Windows::UI::Popups::IUICommandInvokedHandler::*)(Windows::UI::Popups::IUICommand *)>::DelegateInvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_48f03e61741d85dde7999758d1807eca_,-1,Windows::UI::Popups::IUICommand *>,_lambda_48f03e61741d85dde7999758d1807eca_>(
           (__int64 *)&ppv,
           &propvar);
    v11 = (const WCHAR *)*v9;
    v21[1] = (const WCHAR *)*v9;
    *v9 = 0LL;
    v12 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
        (__int64)v12,
        v10);
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&propvar);
    v19 = 0LL;
    v23 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (HSTRING_HEADER *)&propvar,
      L"Windows.UI.Popups.UICommand",
      0x1Cu,
      0x1Bu);
    v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(
           v23,
           (__int64 *)&v19);
    if ( v8 >= 0 )
    {
      v13 = (__int64)v19;
      v14 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v19 + 56LL);
      v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)&propvar, v21);
      v8 = v14(v13, v15[1].Reserved.Reserved1);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Popups::IUICommand *, const WCHAR *))(*(_QWORD *)v19 + 72LL))(
               v19,
               v11);
        if ( v8 >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
          propvar.vt = 19;
          propvar.lVal = a2;
          v8 = PropVariantToWinRTPropertyValue(&propvar, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &ppv);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Popups::IUICommand *, void *))(*(_QWORD *)v19 + 88LL))(
                   v19,
                   ppv);
            if ( v8 >= 0 )
            {
              v16 = v19;
              v19 = 0LL;
              *a4 = v16;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    if ( v11 )
    {
      (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v20);
  return (unsigned int)v8;
}
