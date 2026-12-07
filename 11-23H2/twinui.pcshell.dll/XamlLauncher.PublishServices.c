/*
 * XREFs of ?PublishServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TD@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?unconditional_release_ref@?$com_ptr@VXamlLauncher@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall XamlLauncher::PublishServices(
        XamlLauncher *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  volatile signed __int32 *v3; // rdi
  int v4; // eax
  volatile int *v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  unsigned int v8; // ebx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // rcx
  struct wil::details::IFunctorHost *v13; // r8
  volatile signed __int32 *v14; // [rsp+30h] [rbp-78h] BYREF
  volatile signed __int32 *v15; // [rsp+38h] [rbp-70h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-68h] BYREF
  struct DiagnosticsInfo v17; // [rsp+50h] [rbp-58h] BYREF
  const char *v18; // [rsp+58h] [rbp-50h]
  __int64 v19; // [rsp+60h] [rbp-48h]
  __int16 v20; // [rsp+68h] [rbp-40h]
  _BYTE v21[8]; // [rsp+70h] [rbp-38h] BYREF
  __int64 v22; // [rsp+78h] [rbp-30h]
  int v23; // [rsp+84h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  volatile signed __int32 *v25; // [rsp+B0h] [rbp+8h] BYREF

  v3 = (volatile signed __int32 *)((char *)this - 56);
  v4 = ((__int64 (__fastcall *)(struct IProfferService *, SID *, unsigned __int64, char *))a3->lpVtbl->ProfferService)(
         a3,
         &SID_ImmersiveLauncher,
         ((unsigned __int64)this - 8) & -(__int64)(this != (XamlLauncher *)56),
         (char *)this + 168);
  v8 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      639LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v4);
    return v8;
  }
  else
  {
    v9 = 0LL;
    v25 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    if ( v3 )
    {
      v9 = v3;
      v25 = v3;
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v3 + 29), v5);
      v10 = v3;
      v11 = v3;
    }
    v14 = v3;
    v15 = v9;
    if ( v10 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v11 + 29), v5);
    }
    v17 = (struct DiagnosticsInfo)retaddr;
    v18 = "pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp";
    v19 = 0LL;
    v20 = 643;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TD>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TD>::GetImpl'::`2'::impl,
      1u,
      v6,
      v7);
    v16[0] = off_1807CD978;
    v16[1] = &v14;
    wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v21, 28777534, &v17);
    wil::details::RunFunctor((wil::details *)v16, (struct wil::details::IFunctor *)v21, v13);
    if ( v22 )
    {
      *(_DWORD *)(v22 + 16) = v23;
    }
    if ( v15 )
    {
      winrt::com_ptr<XamlLauncher>::unconditional_release_ref(&v15);
    }
    if ( v9 )
    {
      winrt::com_ptr<XamlLauncher>::unconditional_release_ref(&v25);
    }
    return 0LL;
  }
}
