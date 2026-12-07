/*
 * XREFs of ?RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VPenSignalManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VPenSignalSourceAdapter@@V1@AEAPEAUIPenSignalManager@@@Details@WRL@Microsoft@@YAJPEAPEAVPenSignalSourceAdapter@@AEAPEAUIPenSignalManager@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PenSignalManagerImpl::RuntimeClassInitialize(PenSignalManagerImpl *this)
{
  PenSignalSourceAdapter **v2; // rdi
  int v3; // eax
  int v4; // ebx
  PenSignalSourceAdapter *v5; // rax
  PenSignalSourceAdapter *v7; // [rsp+20h] [rbp-48h] BYREF
  struct IPenSignalManager *v8; // [rsp+28h] [rbp-40h] BYREF
  _OWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (PenSignalSourceAdapter **)((char *)this + 160);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 20);
  v8 = (struct IPenSignalManager *)(((unsigned __int64)this + 104) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  *v2 = 0LL;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v7);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<PenSignalSourceAdapter,PenSignalSourceAdapter,IPenSignalManager * &>(
         &v7,
         &v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      137LL,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    v5 = v7;
    v7 = 0LL;
    *v2 = v5;
    v4 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v7);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      56LL,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  else
  {
    v9[0] = GUID_2fe3e8a9_4505_46e5_8f1e_14dbf97f6e0d;
    v9[1] = 0LL;
    return CImmersiveShellComponent::RegisterServiceInformation(
             (PenSignalManagerImpl *)((char *)this + 40),
             (const struct CImmersiveShellComponent::ISC_SERVICE *)v9,
             1uLL);
  }
}
