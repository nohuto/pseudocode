/*
 * XREFs of ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x18006B728
 * Callers:
 *     _lambda_eb13408f466982240745283abb622ce8_::operator() @ 0x18006E20C (_lambda_eb13408f466982240745283abb622ce8_--operator().c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$ProcessBatch@AEBIIAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEBI$$QEAIAEA_NAEB_N2@Z @ 0x18006A6EC (--$ProcessBatch@AEBIIAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEBI$$QEAIAEA_NAEB_N2@Z.c)
 *     ?ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z @ 0x18006AF10 (-ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z.c)
 *     ??0?$test_watcher@U_tip_PaintWallpaperTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@@Z @ 0x18006B920 (--0-$test_watcher@U_tip_PaintWallpaperTest@@@tip@@IEAA@AEAV-$shared_ptr@V-$test_merged_data@U_ti.c)
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ @ 0x18006B9A0 (-begin_update@-$test_common_data@$0A@@details@tip@@QEAA_NXZ.c)
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA@AEBV01@@Z @ 0x18006B9DC (--0-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA@AEB.c)
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x18006BB48 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x18006BB74 (-end_update@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     ?complete@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ @ 0x18006BC44 (-complete@-$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ.c)
 *     ?SubmitVisuals@PaintBatch@@AEAAXXZ @ 0x18006DFAC (-SubmitVisuals@PaintBatch@@AEAAXXZ.c)
 *     ?ensure_data@?$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@XZ @ 0x1800A44F8 (-ensure_data@-$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged_data.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A5D00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall PaintBatch::ProcessBatch(PaintBatch *this)
{
  char *v2; // r15
  __int64 v3; // rax
  char v4; // di
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  _DWORD *v8; // rcx
  int v9; // edx
  char *v10; // r8
  const struct PaintBatch::MonitorData *v11; // rdi
  const struct PaintBatch::MonitorData *i; // rbx
  __int64 *v13; // rbx
  char v14[8]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v15; // [rsp+40h] [rbp-21h] BYREF
  std::_Ref_count_base *v16; // [rsp+48h] [rbp-19h]
  _BYTE v17[8]; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v18[24]; // [rsp+60h] [rbp-1h] BYREF
  int v19; // [rsp+78h] [rbp+17h]
  std::_Ref_count_base *v20; // [rsp+90h] [rbp+2Fh]

  v2 = (char *)this + 48;
  v3 = tip::tip_test<_tip_PaintWallpaperTest>::ensure_data((char *)this + 48);
  tip::test_watcher<_tip_PaintWallpaperTest>::test_watcher<_tip_PaintWallpaperTest>(v17, v3);
  v4 = *(_BYTE *)(*((_QWORD *)this + 4) + 40LL);
  v5 = tip::tip_test<_tip_PaintWallpaperTest>::ensure_data(v2);
  std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>(
    &v15,
    v5);
  v6 = v15;
  tip::details::test_common_data<0>::begin_update(v15 + 8);
  v7 = v6 + 156;
  if ( !v6 )
    v7 = 12LL;
  *(_BYTE *)v7 = v4;
  if ( v6 )
  {
    tip::details::test_common_data<0>::end_update(v6 + 8);
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v15);
  }
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  v8 = (_DWORD *)*((_QWORD *)this + 4);
  v9 = *((_DWORD *)this + 26);
  if ( v8[21] == v9
    && v8[17] == *((_DWORD *)this + 27)
    && v8[18] == *((_DWORD *)this + 28)
    && v8[19] == *((_DWORD *)this + 29)
    && v8[20] == *((_DWORD *)this + 30) )
  {
    v14[0] = 0;
  }
  else
  {
    v14[0] = 1;
    v8[21] = v9;
    *(_OWORD *)(*((_QWORD *)this + 4) + 68LL) = *(_OWORD *)((char *)this + 108);
    v13 = (__int64 *)(*((_QWORD *)this + 4) + 56LL);
    if ( v13 != &v15 )
    {
      if ( *v13 )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)(*((_QWORD *)this + 4)
                                                                                                  + 56LL));
      *v13 = 0LL;
    }
    *(_BYTE *)(*((_QWORD *)this + 4) + 64LL) = 1;
  }
  v10 = (char *)(*((_QWORD *)this + 4) + 40LL);
  LODWORD(v15) = -858993459 * ((__int64)(*((_QWORD *)this + 11) - *((_QWORD *)this + 10)) >> 3);
  DesktopWallpaperTelemetry::ProcessBatch<unsigned int const &,unsigned int,bool &,bool const &,bool &>(
    (int *)this + 18,
    (int *)&v15,
    v10,
    v14,
    (char *)this + 76);
  if ( *(_BYTE *)(*((_QWORD *)this + 4) + 40LL) )
  {
    v11 = (const struct PaintBatch::MonitorData *)*((_QWORD *)this + 11);
    for ( i = (const struct PaintBatch::MonitorData *)*((_QWORD *)this + 10);
          i != v11;
          i = (const struct PaintBatch::MonitorData *)((char *)i + 40) )
    {
      PaintBatch::ApplyMonitorBrush(this, i);
    }
    PaintBatch::SubmitVisuals(this);
  }
  tip::tip_test<_tip_SetSpotlightCollectionTest>::complete(v2);
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  if ( v19 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
}
