/*
 * XREFs of ??$MakeAndInitialize@VEnterpriseChromeServiceProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VEnterpriseChromeServiceProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0EnterpriseChromeServiceProvider@@QEAA@XZ
 *     ??1?$ComPtr@VEnterpriseChromeServiceProvider@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@UIEnterpriseChromeServiceProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISettingsFlow@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<EnterpriseChromeServiceProvider,IUnknown,>(
        struct IUnknown **a1)
{
  EnterpriseChromeServiceProvider *v2; // rax
  volatile signed __int32 **v3; // rbx
  int CanCastTo; // edi
  _DWORD *v5; // rdx
  struct IUnknown *AsSite; // rax
  EnterpriseChromeServiceProvider *v8; // [rsp+40h] [rbp+8h] BYREF
  void *v9; // [rsp+48h] [rbp+10h] BYREF
  EnterpriseChromeServiceProvider *v10; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = (EnterpriseChromeServiceProvider *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  v9 = v2;
  if ( !v2 )
  {
    CanCastTo = -2147024882;
LABEL_10:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v8);
    return (unsigned int)CanCastTo;
  }
  v10 = v2;
  v3 = (volatile signed __int32 **)EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider(v2);
  v9 = v3;
  v8 = 0LL;
  CanCastTo = EnterpriseChromeServiceProvider::RuntimeClassInitialize(v3);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<EnterpriseChromeServiceProvider>::~ComPtr<EnterpriseChromeServiceProvider>((__int64 *)&v9);
    goto LABEL_10;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    AsSite = CSourceViewSizePreference::GetAsSite((__int64)v3);
    *a1 = AsSite;
    ((void (__fastcall *)(struct IUnknown *))AsSite->lpVtbl->AddRef)(AsSite);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IEnterpriseChromeServiceProvider>::CanCastTo(
                  (__int64)v3,
                  v5,
                  a1);
    if ( CanCastTo >= 0 )
    {
      ((void (__fastcall *)(struct IUnknown *))(*a1)->lpVtbl->AddRef)(*a1);
    }
  }
  if ( v3 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISettingsFlow>::Release((__int64)v3);
  }
  return (unsigned int)CanCastTo;
}
