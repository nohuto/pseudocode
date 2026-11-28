/*
 * XREFs of ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180035C00
 * Callers:
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180035990 (-OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x1801ABD80 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?HandleRecoveryForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x1801AD750 (-HandleRecoveryForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x1801AE57C (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x1801AF2A0 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?ViewChangedFocus@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@H@Z @ 0x1801AFC60 (-ViewChangedFocus@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@H@Z.c)
 *     ?ViewTransitionedToHolographic@ModalWindowExperienceManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1802D5390 (-ViewTransitionedToHolographic@ModalWindowExperienceManager@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ApplicationViewHelpers::GetWindowForView(
        __int64 (__fastcall ***this)(ApplicationViewHelpers *, GUID *, __int64 *),
        struct IApplicationView *a2)
{
  __int64 (__fastcall **v2)(ApplicationViewHelpers *, GUID *, __int64 *); // rax
  int (__fastcall *v4)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  int v5; // eax
  __int64 v6; // rbx
  __int64 (__fastcall **v8)(ApplicationViewHelpers *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v9)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64 *); // rdi
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64, GUID *, __int64 *); // rdi
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-20h]
  _QWORD v21[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v23; // [rsp+60h] [rbp+20h] BYREF
  __int64 v24; // [rsp+68h] [rbp+28h] BYREF
  __int64 v25; // [rsp+70h] [rbp+30h] BYREF
  __int64 v26; // [rsp+78h] [rbp+38h] BYREF

  v2 = *this;
  v21[0] = 0LL;
  v26 = 0LL;
  v4 = (int (__fastcall *)(ApplicationViewHelpers *, GUID *, __int64 *))*v2;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v26);
  if ( v4((ApplicationViewHelpers *)this, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v26) < 0 )
  {
    v8 = *this;
    v25 = 0LL;
    v9 = *v8;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
    v10 = v9((ApplicationViewHelpers *)this, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v25);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D,
        (unsigned int)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        (const char *)(unsigned int)v10,
        v20);
      goto LABEL_13;
    }
    v11 = v25;
    v24 = 0LL;
    v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
    v13 = v12(v11, &v24);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x20,
        (unsigned int)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        (const char *)(unsigned int)v13,
        v20);
      goto LABEL_12;
    }
    v14 = v24;
    v23 = 0LL;
    v15 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v24 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
    v16 = v15(v14, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v23);
    if ( v16 == -2147023728 )
    {
      v17 = v24;
      v18 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v24 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
      v16 = v18(v17, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v23);
    }
    if ( v16 < 0 )
    {
      v19 = 45LL;
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v23 + 32LL))(v23, v21);
      if ( v16 >= 0 )
      {
LABEL_11:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
LABEL_12:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
LABEL_13:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
        goto LABEL_4;
      }
      v19 = 47LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      (const char *)(unsigned int)v16,
      v20);
    goto LABEL_11;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v26 + 24LL))(v26, v21);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x18,
      (unsigned int)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      (const char *)(unsigned int)v5,
      v20);
LABEL_4:
  v6 = v21[0];
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v26);
  return v6;
}
