/*
 * XREFs of ??0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z
 * Callers:
 *     ??$Make@VCTargetFileRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequest@@@12@AEAVWeakRef@12@@Z
 * Callees:
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA@XZ
 *     ??4?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?StartActivity@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
HSTRING __fastcall CTargetFileRequest::CTargetFileRequest(HSTRING a1, __int64 *a2)
{
  __int64 v5; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string[3]; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v7[40]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v8[40]; // [rsp+180h] [rbp+80h] BYREF
  volatile signed __int32 *v9[40]; // [rsp+2C0h] [rbp+1C0h] BYREF

  string[1] = a1;
  string[2] = (HSTRING)a2;
  *((_QWORD *)a1 + 2) = &Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>::`vftable';
  *((_BYTE *)a1 + 32) = 0;
  *((_QWORD *)a1 + 5) = 0LL;
  *((_QWORD *)a1 + 7) = 1LL;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::`vftable';
  *((_QWORD *)a1 + 1) = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)a1 + 2) = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)a1 = &CTargetFileRequest::`vftable';
  *((_QWORD *)a1 + 1) = &CTargetFileRequest::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)a1 + 2) = &CTargetFileRequest::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>>'};
  *((_QWORD *)a1 + 8) = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)a1 + 8);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(a1 + 18),
    (__int64)"SaveFileToPickerProvider");
  *((_QWORD *)a1 + 9) = &FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  *((_QWORD *)a1 + 49) = 0LL;
  *((_QWORD *)a1 + 50) = 0LL;
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"SaveFileToPickerProvider");
  v7[0] = (volatile signed __int32 *)&FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::StartActivity((FilePickerTelemetryDesktop::SaveFileToPickerProvider *)v7);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v8,
    (__int64)v7,
    0);
  v8[0] = (volatile signed __int32 *)&FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v9,
    (__int64)(a1 + 18),
    *((_DWORD *)a1 + 26) != 0);
  v9[0] = (volatile signed __int32 *)&FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (__int64)(a1 + 18),
    (__int64)v8);
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::~SaveFileToPickerProvider(v9);
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::~SaveFileToPickerProvider(v8);
  string[0] = 0LL;
  v5 = 0LL;
  if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
              (Microsoft::WRL::WeakRef *)(a1 + 16),
              &v5) >= 0 )
  {
    (*(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 104LL))(v5, string);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( string[0] )
  {
    WindowsDeleteString(string[0]);
  }
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::~SaveFileToPickerProvider(v7);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(a2);
  return a1;
}
