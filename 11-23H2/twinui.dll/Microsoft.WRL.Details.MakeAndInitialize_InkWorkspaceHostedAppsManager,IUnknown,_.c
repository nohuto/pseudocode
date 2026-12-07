/*
 * XREFs of ??$MakeAndInitialize@VInkWorkspaceHostedAppsManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VInkWorkspaceHostedAppsManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0InkWorkspaceHostedAppsManager@@QEAA@XZ
 *     ??1?$ComPtr@VInkWorkspaceHostedAppsManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VInkWorkspaceHostedAppsManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIInkWorkspaceHostedAppsManager@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?CastToUnknown@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIInkWorkspaceHostedAppsManager@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAPEAUIUnknown@@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIInkWorkspaceHostedAppsManager@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@InkWorkspaceHostedAppsManager@@QEAAJXZ
 *     _guard_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<InkWorkspaceHostedAppsManager,IUnknown,>(__int64 *a1)
{
  InkWorkspaceHostedAppsManager *v2; // rax
  InkWorkspaceHostedAppsManager *v3; // rbx
  int CanCastTo; // edi
  struct _GUID *v5; // rdx
  __int64 v6; // rax
  InkWorkspaceHostedAppsManager *v8; // [rsp+40h] [rbp+8h] BYREF
  InkWorkspaceHostedAppsManager *v9; // [rsp+48h] [rbp+10h] BYREF
  InkWorkspaceHostedAppsManager *v10; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = (InkWorkspaceHostedAppsManager *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  v9 = v2;
  if ( !v2 )
  {
    CanCastTo = -2147024882;
LABEL_10:
    Microsoft::WRL::Details::MakeAllocator<InkWorkspaceHostedAppsManager>::~MakeAllocator<InkWorkspaceHostedAppsManager>((__int64 *)&v8);
    return (unsigned int)CanCastTo;
  }
  v10 = v2;
  v3 = InkWorkspaceHostedAppsManager::InkWorkspaceHostedAppsManager(v2);
  v9 = v3;
  v8 = 0LL;
  CanCastTo = InkWorkspaceHostedAppsManager::RuntimeClassInitialize(v3);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<InkWorkspaceHostedAppsManager>::~ComPtr<InkWorkspaceHostedAppsManager>((__int64 *)&v9);
    goto LABEL_10;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v6 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IInkWorkspaceHostedAppsManager,Microsoft::WRL::FtmBase>::CastToUnknown((__int64)v3);
    *a1 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IInkWorkspaceHostedAppsManager,Microsoft::WRL::FtmBase>::CanCastTo(
                  (__int64)v3,
                  v5,
                  a1);
    if ( CanCastTo >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
  if ( v3 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IInkWorkspaceHostedAppsManager,Microsoft::WRL::FtmBase>::Release((__int64)v3);
  }
  return (unsigned int)CanCastTo;
}
