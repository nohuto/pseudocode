/*
 * XREFs of _PaintBatch::ApplyMonitorBrush_::_1_::catch$125 @ 0x180188AAD
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x180024DD8 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x18007B8B0 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?ensure_data@?$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@XZ @ 0x18007BD10 (-ensure_data@-$tip_test@U_tip_PaintWallpaperTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged_data.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ @ 0x1800C2F5C (-begin_update@-$test_common_data@$0A@@details@tip@@QEAA_NXZ.c)
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x1800C34F0 (-end_update@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     _anonymous_namespace_::IsExpectedDirectDeviceError @ 0x1800E2E04 (_anonymous_namespace_--IsExpectedDirectDeviceError.c)
 *     _CxxThrowException_0 @ 0x1801690A0 (_CxxThrowException_0.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180330C30 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ??$InvalidDeviceDetected@AEBJ@DesktopWallpaperTelemetry@@SAXAEBJ@Z @ 0x1805FAFFC (--$InvalidDeviceDetected@AEBJ@DesktopWallpaperTelemetry@@SAXAEBJ@Z.c)
 */

__int64 __fastcall PaintBatch::ApplyMonitorBrush_::_1_::catch_125(wil *a1, __int64 a2)
{
  int v3; // eax
  _QWORD *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  std::_Ref_count_base *v7; // rcx

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 64) = v3;
  if ( !anonymous_namespace_::IsExpectedDirectDeviceError(v3) )
    throw;
  DesktopWallpaperTelemetry::InvalidDeviceDetected<long const &>(a2 + 64);
  v4 = tip::tip_test<_tip_PaintWallpaperTest>::ensure_data((_QWORD *)(*(_QWORD *)(a2 + 208) + 48LL));
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((_QWORD *)(a2 + 208), v4);
  v5 = *(_QWORD *)(a2 + 208);
  tip::details::test_common_data<0>::begin_update(v5 + 8);
  if ( v5 )
    v6 = v5 + 176;
  else
    v6 = 0LL;
  *(_BYTE *)(v6 + 12) = 0;
  if ( v5 )
  {
    tip::details::test_common_data<0>::end_update(v5 + 8);
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset((_QWORD *)(a2 + 208));
  }
  v7 = *(std::_Ref_count_base **)(a2 + 216);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return 0LL;
}
