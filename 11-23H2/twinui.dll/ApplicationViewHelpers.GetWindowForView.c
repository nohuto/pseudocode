/*
 * XREFs of ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z
 *     ?HandleRecoveryForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z
 *     ?ViewChangedFocus@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@H@Z
 *     ?ViewTransitionedToHolographic@ModalWindowExperienceManager@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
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
  _QWORD v20[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v22; // [rsp+60h] [rbp+20h] BYREF
  __int64 v23; // [rsp+68h] [rbp+28h] BYREF
  __int64 v24; // [rsp+70h] [rbp+30h] BYREF
  __int64 v25; // [rsp+78h] [rbp+38h] BYREF

  v2 = *this;
  v20[0] = 0LL;
  v25 = 0LL;
  v4 = (int (__fastcall *)(ApplicationViewHelpers *, GUID *, __int64 *))*v2;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v25);
  if ( v4((ApplicationViewHelpers *)this, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v25) < 0 )
  {
    v8 = *this;
    v24 = 0LL;
    v9 = *v8;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
    v10 = v9((ApplicationViewHelpers *)this, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v24);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        29LL,
        (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_13;
    }
    v11 = v24;
    v23 = 0LL;
    v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
    v13 = v12(v11, &v23);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        32LL,
        (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_12;
    }
    v14 = v23;
    v22 = 0LL;
    v15 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v23 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
    v16 = v15(v14, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v22);
    if ( v16 == -2147023728 )
    {
      v17 = v23;
      v18 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v23 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
      v16 = v18(v17, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v22);
    }
    if ( v16 < 0 )
    {
      v19 = 45LL;
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v22 + 32LL))(v22, v20);
      if ( v16 >= 0 )
      {
LABEL_11:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
LABEL_12:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
LABEL_13:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
        goto LABEL_4;
      }
      v19 = 47LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v19,
      (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_11;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v25 + 24LL))(v25, v20);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      24LL,
      (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      (const char *)(unsigned int)v5);
  }
LABEL_4:
  v6 = v20[0];
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v25);
  return v6;
}
