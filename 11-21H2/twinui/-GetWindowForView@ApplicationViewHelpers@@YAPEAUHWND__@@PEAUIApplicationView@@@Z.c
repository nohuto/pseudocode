/*
 * XREFs of ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18005AA58
 * Callers:
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18005AC10 (-OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x18018B4D0 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?HandleRecoveryForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18018CF00 (-HandleRecoveryForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x18018DCFC (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18018EA00 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?ViewChangedFocus@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@H@Z @ 0x18018F3B0 (-ViewChangedFocus@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@H@Z.c)
 *     ?ViewTransitionedToHolographic@ModalWindowExperienceManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1802BD480 (-ViewTransitionedToHolographic@ModalWindowExperienceManager@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ApplicationViewHelpers::GetWindowForView(
        __int64 (__fastcall ***this)(ApplicationViewHelpers *, GUID *, __int64 *),
        struct IApplicationView *a2)
{
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 (__fastcall **v7)(ApplicationViewHelpers *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v8)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64 *); // rdi
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64, GUID *, __int64 *); // rdi
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 v18; // rdx
  _QWORD v19[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v21; // [rsp+60h] [rbp+20h] BYREF
  __int64 v22; // [rsp+68h] [rbp+28h] BYREF
  __int64 v23; // [rsp+70h] [rbp+30h] BYREF
  __int64 v24; // [rsp+78h] [rbp+38h] BYREF

  v19[0] = 0LL;
  v24 = 0LL;
  if ( (int)(**this)((ApplicationViewHelpers *)this, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v24) < 0 )
  {
    v7 = *this;
    v23 = 0LL;
    v8 = *v7;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v23);
    v9 = v8((ApplicationViewHelpers *)this, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v23);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D,
        (int)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_15;
    }
    v10 = v23;
    v22 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v23 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
    v12 = v11(v10, &v22);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x20,
        (int)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_14;
    }
    v13 = v22;
    v21 = 0LL;
    v14 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v22 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
    v15 = v14(v13, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v21);
    if ( v15 == -2147023728 )
    {
      v16 = v22;
      v17 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v22 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
      v15 = v17(v16, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v21);
    }
    if ( v15 < 0 )
    {
      v18 = 45LL;
    }
    else
    {
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v21 + 32LL))(v21, v19);
      if ( v15 >= 0 )
      {
LABEL_13:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
LABEL_14:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
LABEL_15:
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v23);
        goto LABEL_4;
      }
      v18 = 47LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v18,
      (int)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_13;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v24 + 24LL))(v24, v19);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x18,
      (int)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      (const char *)(unsigned int)v3);
LABEL_4:
  v4 = v24;
  v5 = v19[0];
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v5;
}
