/*
 * XREFs of ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x180081F7C
 * Callers:
 *     _lambda_08827bb3d051c6fd63a4041ae7ab8be9_::operator() @ 0x18014EB20 (_lambda_08827bb3d051c6fd63a4041ae7ab8be9_--operator().c)
 * Callees:
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x180021650 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x1800809E0 (-end_update@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082658 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ensure_data@?$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@XZ @ 0x180082938 (-ensure_data@-$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged_data.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x180083110 (-complete@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?SubmitVisuals@PaintBatch@@AEAAXXZ @ 0x1800C1534 (-SubmitVisuals@PaintBatch@@AEAAXXZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800C1774 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800C1CD8 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ @ 0x1800C368C (-begin_update@-$test_common_data@$0A@@details@tip@@QEAA_NXZ.c)
 *     ??$ProcessBatch@AEBIIAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEBI$$QEAIAEA_NAEB_N2@Z @ 0x1800D317C (--$ProcessBatch@AEBIIAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEBI$$QEAIAEA_NAEB_N2@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall PaintBatch::ProcessBatch(PaintBatch *this)
{
  _QWORD *v2; // r15
  std::_Ref_count_base **v3; // rbx
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rax
  char v6; // r13
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  std::_Ref_count_base *v10; // r14
  __int64 v11; // rax
  _DWORD *v12; // rdx
  int v13; // r8d
  bool v14; // al
  __int64 v15; // r8
  const struct PaintBatch::MonitorData *v16; // rbx
  const struct PaintBatch::MonitorData *v17; // r14
  bool v18; // [rsp+30h] [rbp-88h] BYREF
  __int64 v19; // [rsp+38h] [rbp-80h] BYREF
  std::_Ref_count_base *v20; // [rsp+40h] [rbp-78h]
  char *v21; // [rsp+48h] [rbp-70h]
  void **v22; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v23[3]; // [rsp+58h] [rbp-60h] BYREF
  int v24; // [rsp+70h] [rbp-48h]
  __int64 v25; // [rsp+78h] [rbp-40h]
  std::_Ref_count_base *v26[2]; // [rsp+80h] [rbp-38h]

  v2 = (_QWORD *)((char *)this + 48);
  v21 = (char *)this + 48;
  v3 = (std::_Ref_count_base **)tip::tip_test<_tip_PaintWallpaperTest>::ensure_data((char *)this + 48);
  v22 = &tip::test_watcher<GraphRecentItems::_tip_RegionalPolicyCheckTest>::`vftable';
  v4 = *v3;
  v23[0] = 0LL;
  v23[1] = &v22;
  v23[2] = 0LL;
  v24 = 0;
  v25 = 0LL;
  if ( v4 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v23);
  *(_OWORD *)v26 = 0LL;
  v5 = v3[1];
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)v5 + 2);
  v26[0] = *v3;
  v26[1] = v3[1];
  v6 = *(_BYTE *)(*((_QWORD *)this + 4) + 48LL);
  v7 = (__int64 *)tip::tip_test<_tip_PaintWallpaperTest>::ensure_data(v2);
  v8 = v7[1];
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  v9 = *v7;
  v19 = v9;
  v10 = (std::_Ref_count_base *)v7[1];
  v20 = v10;
  tip::details::test_common_data<0>::begin_update(v9 + 8);
  v11 = v9 + 188;
  if ( !v9 )
    v11 = 12LL;
  *(_BYTE *)v11 = v6;
  if ( v9 )
  {
    tip::details::test_common_data<0>::end_update(v9 + 8);
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v19);
    v10 = v20;
  }
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  v12 = (_DWORD *)*((_QWORD *)this + 4);
  v13 = *((_DWORD *)this + 26);
  v14 = __PAIR64__(v12[19], v12[23]) != *((_QWORD *)this + 13)
     || v12[20] != *((_DWORD *)this + 28)
     || v12[21] != *((_DWORD *)this + 29)
     || v12[22] != *((_DWORD *)this + 30);
  v18 = v14;
  if ( v14 )
  {
    v12[23] = v13;
    *(_OWORD *)(*((_QWORD *)this + 4) + 76LL) = *(_OWORD *)((char *)this + 108);
    v19 = 0LL;
    winrt::Windows::Foundation::IUnknown::operator=(*((_QWORD *)this + 4) + 64LL, &v19);
    if ( v19 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v19);
    *(_BYTE *)(*((_QWORD *)this + 4) + 72LL) = 1;
  }
  v15 = *((_QWORD *)this + 4) + 48LL;
  LODWORD(v19) = -858993459 * ((__int64)(*((_QWORD *)this + 11) - *((_QWORD *)this + 10)) >> 3);
  DesktopWallpaperTelemetry::ProcessBatch<unsigned int const &,unsigned int,bool &,bool const &,bool &>(
    (_DWORD)this + 72,
    (unsigned int)&v19,
    v15,
    (unsigned int)&v18,
    (__int64)this + 76);
  if ( *(_BYTE *)(*((_QWORD *)this + 4) + 48LL) )
  {
    v16 = (const struct PaintBatch::MonitorData *)*((_QWORD *)this + 10);
    v17 = (const struct PaintBatch::MonitorData *)*((_QWORD *)this + 11);
    while ( v16 != v17 )
    {
      if ( !PaintBatch::ApplyMonitorBrush(this, v16) )
        goto LABEL_25;
      v16 = (const struct PaintBatch::MonitorData *)((char *)v16 + 40);
    }
    PaintBatch::SubmitVisuals(this);
  }
LABEL_25:
  if ( *v2 )
    tip::details::test_common_data<0>::complete(*v2 + 8LL);
  if ( v26[1] )
    std::_Ref_count_base::_Decref(v26[1]);
  if ( v24 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v23);
}
