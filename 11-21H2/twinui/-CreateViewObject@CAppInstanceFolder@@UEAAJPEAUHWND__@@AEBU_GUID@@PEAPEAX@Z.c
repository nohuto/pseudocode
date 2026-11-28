/*
 * XREFs of ?CreateViewObject@CAppInstanceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18003C0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Make@VCAppInstanceView@@AEAPEAUHWND__@@PEAVCAppInstanceFolder@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppInstanceView@@@12@AEAPEAUHWND__@@$$QEAPEAVCAppInstanceFolder@@@Z @ 0x1802FB1A8 (--$Make@VCAppInstanceView@@AEAPEAUHWND__@@PEAVCAppInstanceFolder@@@Details@WRL@Microsoft@@YA-AV-.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellView@@UIOleWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UINavigatingView@@UIFilterView@@UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInputObject@@UIServiceProvider@@U?$ChainInterfaces@UIHostedApplicationEventSink2@@UIHostedApplicationEventSink@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIHostedApplicationView@@UIAppViewWithOwnedWindows@@UICachedFileUpdateView@@U?$ChainInterfaces@UIFolderView2@@UIFolderView@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802FDDC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIIns_ea_1802FDDC0.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAppInstanceFolder::CreateViewObject(
        LPCITEMIDLIST *this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v8; // rax
  HRESULT v9; // ebx
  void *v11; // rbx
  int (__fastcall *v12)(void *, void *, _QWORD); // rdi
  int (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v14)(_QWORD, GUID *, __int64 *); // rdi
  _QWORD *v15; // rax
  int (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // r8
  __int64 (__fastcall ***v17)(_QWORD, const struct _GUID *, void **); // rcx
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+28h] [rbp-18h] BYREF
  __int64 v20; // [rsp+30h] [rbp-10h] BYREF
  LPCITEMIDLIST *v21; // [rsp+38h] [rbp-8h] BYREF
  HWND v22; // [rsp+78h] [rbp+38h] BYREF
  int (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp+48h] BYREF

  v22 = a2;
  *a4 = 0LL;
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( !v8 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    v9 = SHCreateItemFromIDList(this[4], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v9 < 0 )
    {
LABEL_22:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      return (unsigned int)v9;
    }
    v23 = 0LL;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           (IUnknown *)*(this - 2),
           (const GUID *const)&SID_AppInstanceViewCache,
           &GUID_61a26427_a66a_4772_8cb9_1aabdb6c618e,
           &ppvOut) >= 0 )
    {
      v11 = ppvOut;
      v12 = *(int (__fastcall **)(void *, void *, _QWORD))(*(_QWORD *)ppvOut + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      if ( v12(v11, ppv, &v23) >= 0 )
      {
        if ( a2 )
        {
          v20 = 0LL;
          v13 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v23;
          v14 = **v23;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          if ( v14(v13, &GUID_a5aac9b0_24b4_4376_826e_fe8551c70025, &v20) >= 0 )
            (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v20 + 240LL))(v20, a2);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        }
        goto LABEL_19;
      }
    }
    v21 = this - 4;
    v15 = (_QWORD *)Microsoft::WRL::Details::Make<CAppInstanceView,HWND__ * &,CAppInstanceFolder *>(&v20, &v22, &v21);
    v16 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))((*v15 + 40LL) & -(__int64)(*v15 != 0LL));
    *v15 = 0LL;
    v21 = (LPCITEMIDLIST *)v23;
    v23 = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    if ( v20 )
    {
      v20 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IShellView,IOleWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigatingView,IFilterView,IPickerView,IWaitHandle,IAppInstanceViewPriv,IFileDialogResultHandler>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IInputObject,IServiceProvider,Microsoft::WRL::ChainInterfaces<IHostedApplicationEventSink2,IHostedApplicationEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IHostedApplicationView,IAppViewWithOwnedWindows,ICachedFileUpdateView,Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>>::Release();
    }
    v17 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))v23;
    if ( v23 )
    {
      if ( !ppvOut )
      {
LABEL_20:
        v9 = (**v17)(v17, a3, a4);
        goto LABEL_21;
      }
      v9 = (*(__int64 (__fastcall **)(void *, void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, ppv, v23);
      if ( v9 >= 0 )
      {
LABEL_19:
        v17 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))v23;
        goto LABEL_20;
      }
    }
    else
    {
      v9 = -2147024882;
    }
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    goto LABEL_22;
  }
  return (unsigned int)-2147467262;
}
