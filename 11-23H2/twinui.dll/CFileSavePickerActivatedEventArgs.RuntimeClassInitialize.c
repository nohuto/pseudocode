/*
 * XREFs of ?RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAPEAUHSTRING__@@$$QEAW4HostedActivationType@@@Z
 * Callees:
 *     ??$Make@VCFileSavePickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileSavePickerUI@@@12@AEAVWeakRef@12@@Z
 *     ??$Make@VCFileSavePickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileSavePickerUIInternal@@@12@AEAVWeakRef@12@@Z
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 CFileSavePickerActivatedEventArgs::RuntimeClassInitialize(__int64 a1, __int64 *a2, ...)
{
  __int64 *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  IUnknown *v7; // rbx
  __int64 v8; // rcx
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  __int64 *v10; // rax
  IUnknown *v11; // r8
  __int64 v12; // rcx
  int v13; // ebx
  IUnknown *v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h] BYREF
  IUnknown *v17[2]; // [rsp+30h] [rbp-10h] BYREF
  const unsigned __int16 *v18; // [rsp+70h] [rbp+30h] BYREF
  HSTRING v19; // [rsp+78h] [rbp+38h] BYREF
  _FILETIME v20; // [rsp+80h] [rbp+40h] BYREF
  va_list va3; // [rsp+88h] [rbp+48h] BYREF
  va_list va; // [rsp+70h] [rbp+30h]
  va_list va1; // [rsp+78h] [rbp+38h]
  va_list va2; // [rsp+80h] [rbp+40h]

  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v18 = va_arg(va1, const unsigned __int16 *);
  va_copy(va2, va1);
  v19 = va_arg(va2, HSTRING);
  va_copy(va3, va2);
  v20 = va_arg(va3, _FILETIME);
  v15 = 0LL;
  if ( v20.dwLowDateTime == 1 )
  {
    v4 = Microsoft::WRL::Details::Make<CFileSavePickerUIInternal,Microsoft::WRL::WeakRef &>(&v16, a2);
    v6 = -*v4;
    v7 = (IUnknown *)((*v4 + 16) & -(__int64)(*v4 != 0));
    v17[0] = v7;
    *v4 = 0LL;
    v8 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 16LL))(v8, v5, v6);
    }
    if ( v7 )
    {
      QueryInterface = v7->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      ((void (__fastcall *)(IUnknown *, GUID *, IUnknown **))QueryInterface)(
        v7,
        &GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b,
        &v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
  }
  else
  {
    v10 = Microsoft::WRL::Details::Make<CFileSavePickerUI,Microsoft::WRL::WeakRef &>(&v16, a2);
    v11 = (IUnknown *)((*v10 + 32) & -(__int64)(*v10 != 0));
    *v10 = 0LL;
    v17[0] = v15;
    v15 = v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
    v12 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>::Release(v12);
    }
  }
  if ( v15 )
  {
    v20.dwLowDateTime = 2;
    v17[0] = v15;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)(a1 + 240));
    v13 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            (__int64 *)(a1 + 240),
            &GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b,
            v17,
            (_FILETIME *)va2);
    if ( v13 >= 0 )
    {
      v13 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
              (HSTRING *)(a1 + 248),
              (const unsigned __int16 **)va);
      if ( v13 >= 0 )
      {
        v13 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a1 + 256), (HSTRING *)va1);
      }
    }
  }
  else
  {
    v13 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(a2);
  return (unsigned int)v13;
}
