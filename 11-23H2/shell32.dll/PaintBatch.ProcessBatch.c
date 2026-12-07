/*
 * XREFs of ?ProcessBatch@PaintBatch@@AEAAXXZ
 * Callers:
 *     _lambda_08827bb3d051c6fd63a4041ae7ab8be9_::operator()
 * Callees:
 *     ??$ProcessBatch@AEBIIAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEBI$$QEAIAEA_NAEB_N2@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@XZ
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?SubmitVisuals@PaintBatch@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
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
  _DWORD *v14; // rcx
  bool v15; // al
  char *v16; // r8
  const struct PaintBatch::MonitorData *v17; // rbx
  const struct PaintBatch::MonitorData *v18; // r14
  char v19[8]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v20; // [rsp+38h] [rbp-80h] BYREF
  std::_Ref_count_base *v21; // [rsp+40h] [rbp-78h]
  char *v22; // [rsp+48h] [rbp-70h]
  void **v23; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v24[3]; // [rsp+58h] [rbp-60h] BYREF
  int v25; // [rsp+70h] [rbp-48h]
  __int64 v26; // [rsp+78h] [rbp-40h]
  std::_Ref_count_base *v27[2]; // [rsp+80h] [rbp-38h]

  v2 = (_QWORD *)((char *)this + 48);
  v22 = (char *)this + 48;
  v3 = (std::_Ref_count_base **)tip::tip_test<_tip_PaintWallpaperTest>::ensure_data((_QWORD *)this + 6);
  v23 = &tip::test_watcher<GraphRecentItems::_tip_RegionalPolicyCheckTest>::`vftable';
  v4 = *v3;
  v24[0] = 0LL;
  v24[1] = &v23;
  v24[2] = 0LL;
  v25 = 0;
  v26 = 0LL;
  if ( v4 )
  {
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v24);
  }
  *(_OWORD *)v27 = 0LL;
  v5 = v3[1];
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v5 + 2);
  }
  v27[0] = *v3;
  v27[1] = v3[1];
  v6 = *(_BYTE *)(*((_QWORD *)this + 4) + 48LL);
  v7 = tip::tip_test<_tip_PaintWallpaperTest>::ensure_data(v2);
  v8 = v7[1];
  if ( v8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  }
  v9 = *v7;
  v20 = v9;
  v10 = (std::_Ref_count_base *)v7[1];
  v21 = v10;
  tip::details::test_common_data<0>::begin_update(v9 + 8);
  v11 = v9 + 188;
  if ( !v9 )
  {
    v11 = 12LL;
  }
  *(_BYTE *)v11 = v6;
  if ( v9 )
  {
    tip::details::test_common_data<0>::end_update(v9 + 8);
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v20);
    v10 = v21;
  }
  if ( v10 )
  {
    std::_Ref_count_base::_Decref(v10);
  }
  v12 = (_DWORD *)*((_QWORD *)this + 4);
  v13 = *((_DWORD *)this + 26);
  v14 = (_DWORD *)((char *)this + 108);
  v15 = v12[23] != v13
     || v12[19] != *v14
     || v12[20] != *((_DWORD *)this + 28)
     || v12[21] != *((_DWORD *)this + 29)
     || v12[22] != *((_DWORD *)this + 30);
  v19[0] = v15;
  if ( v15 )
  {
    v12[23] = v13;
    *(_OWORD *)(*((_QWORD *)this + 4) + 76LL) = *(_OWORD *)v14;
    v20 = 0LL;
    winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(*((_QWORD *)this + 4) + 64LL), &v20);
    if ( v20 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v20);
    }
    *(_BYTE *)(*((_QWORD *)this + 4) + 72LL) = 1;
  }
  v16 = (char *)(*((_QWORD *)this + 4) + 48LL);
  LODWORD(v20) = -858993459 * ((__int64)(*((_QWORD *)this + 11) - *((_QWORD *)this + 10)) >> 3);
  DesktopWallpaperTelemetry::ProcessBatch<unsigned int const &,unsigned int,bool &,bool const &,bool &>(
    (_DWORD *)this + 18,
    (int *)&v20,
    v16,
    v19,
    (char *)this + 76);
  if ( *(_BYTE *)(*((_QWORD *)this + 4) + 48LL) )
  {
    v17 = (const struct PaintBatch::MonitorData *)*((_QWORD *)this + 10);
    v18 = (const struct PaintBatch::MonitorData *)*((_QWORD *)this + 11);
    while ( v17 != v18 )
    {
      if ( !PaintBatch::ApplyMonitorBrush(this, v17) )
      {
        goto LABEL_26;
      }
      v17 = (const struct PaintBatch::MonitorData *)((char *)v17 + 40);
    }
    PaintBatch::SubmitVisuals(this);
  }
LABEL_26:
  if ( *v2 )
  {
    tip::details::test_common_data<0>::complete(*v2 + 8LL);
  }
  if ( v27[1] )
  {
    std::_Ref_count_base::_Decref(v27[1]);
  }
  if ( v25 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v24);
  }
}
