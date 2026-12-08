/*
 * XREFs of ??$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCInputHostLayout@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CInputHostLayout@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_InitializeComponent@CInputHostLayout@@IEAAJXZ
 *     ?Attach@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEAAXPEAVCInputHostLayout@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIInputHostLayout@@UIInputHostManager@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CInputHostLayout,IUnknown,>(void **a1)
{
  CInputHostLayout *v2; // rax
  volatile int *v3; // rax
  Microsoft::WRL::FtmBase *v4; // rbx
  int CanCastTo; // edi
  const struct _GUID *v6; // rdx
  struct IUnknown *AsSite; // rax
  _DWORD *v9; // rdx
  _QWORD *v10; // r8
  PVOID pv; // [rsp+30h] [rbp+8h] BYREF
  CInputHostLayout *v12; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (CInputHostLayout *)operator new(0x158uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v2;
  if ( !v2 )
  {
    CanCastTo = -2147024882;
LABEL_9:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v12);
    return (unsigned int)CanCastTo;
  }
  v3 = (volatile int *)CInputHostLayout::CInputHostLayout(v2);
  pv = 0LL;
  Microsoft::WRL::ComPtr<CInputHostLayout>::Attach((__int64 *)&pv, v3);
  v4 = (Microsoft::WRL::FtmBase *)pv;
  v12 = 0LL;
  CanCastTo = CInputHostLayout::_InitializeComponent((char *)pv);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease((volatile int **)&pv);
    goto LABEL_9;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    AsSite = CSourceViewSizePreference::GetAsSite((__int64)v4);
    *a1 = AsSite;
    ((void (__fastcall *)(struct IUnknown *))AsSite->lpVtbl->AddRef)(AsSite);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(v4, v6, a1);
    if ( CanCastTo == -2147467262 )
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IInputHostLayout,IInputHostManager>::CanCastTo(
                    (__int64)v4 + 32,
                    v9,
                    v10);
    }
    if ( CanCastTo >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
  Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease((volatile int **)&pv);
  return (unsigned int)CanCastTo;
}
