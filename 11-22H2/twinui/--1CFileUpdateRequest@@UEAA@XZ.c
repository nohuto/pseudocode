/*
 * XREFs of ??1CFileUpdateRequest@@UEAA@XZ @ 0x1803188AC
 * Callers:
 *     ??_GCFileUpdateRequest@@UEAAPEAXI@Z @ 0x180318B70 (--_GCFileUpdateRequest@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CFileUpdateRequest::~CFileUpdateRequest(CFileUpdateRequest *this)
{
  __int64 v2; // rcx
  HSTRING v3; // rcx

  v2 = *((_QWORD *)this + 15);
  if ( v2 )
  {
    *((_QWORD *)this + 15) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = (HSTRING)*((_QWORD *)this + 14);
  if ( v3 )
    WindowsDeleteString(v3);
  CoTaskMemFree(*((LPVOID *)this + 12));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 11);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequest,Microsoft::WRL::CloakedIid<IFileUpdateRequestInternal>,CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequest,Microsoft::WRL::CloakedIid<IFileUpdateRequestInternal>,CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>>((__int64)this);
}
