/*
 * XREFs of ??$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCBackstackManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CBackstackManager@@QEAA@XZ
 *     ??1?$ComPtr@VCBackstackManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@UIImmersiveBackstackManager@@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveLayoutClient@@UIImmersiveMonitorNotification@@UIAccessibilityDockingServiceInternal@@UIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CBackstackManager@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBackstackManager,IUnknown,>(struct IUnknown **a1)
{
  CBackstackManager *v2; // rax
  CBackstackManager *v3; // rax
  __int64 v4; // rbx
  int CanCastTo; // edi
  _DWORD *v6; // rdx
  struct IUnknown *AsSite; // rax
  CBackstackManager *v9; // [rsp+30h] [rbp+8h] BYREF
  CBackstackManager *v10; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (CBackstackManager *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  if ( !v2 )
  {
    CanCastTo = -2147024882;
LABEL_10:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v9);
    return (unsigned int)CanCastTo;
  }
  v3 = CBackstackManager::CBackstackManager(v2);
  v9 = 0LL;
  v4 = (__int64)v3;
  v10 = v3;
  CanCastTo = CBackstackManager::RuntimeClassInitialize(v3);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<CBackstackManager>::~ComPtr<CBackstackManager>((__int64 *)&v10);
    goto LABEL_10;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    AsSite = CSourceViewSizePreference::GetAsSite(v4);
    *a1 = AsSite;
    ((void (__fastcall *)(struct IUnknown *))AsSite->lpVtbl->AddRef)(AsSite);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveBackstackManager,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification>::CanCastTo(
                  v4,
                  v6,
                  a1);
    if ( CanCastTo >= 0 )
    {
      ((void (__fastcall *)(struct IUnknown *))(*a1)->lpVtbl->AddRef)(*a1);
    }
  }
  if ( v4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>::Release(v4);
  }
  return (unsigned int)CanCastTo;
}
