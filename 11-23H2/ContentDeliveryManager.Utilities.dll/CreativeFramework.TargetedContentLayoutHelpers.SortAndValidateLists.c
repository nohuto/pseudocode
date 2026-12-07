/*
 * XREFs of ?SortAndValidateLists@TargetedContentLayoutHelpers@CreativeFramework@@YAXAEBQEB_WAEAV?$vector@V?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@V?$allocator@V?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@@2@@std@@1AEAV?$vector@UTile@TargetedContentLayoutHelpers@CreativeFramework@@V?$allocator@UTile@TargetedContentLayoutHelpers@CreativeFramework@@@std@@@4@@Z
 * Callers:
 *     ?ProcessLayoutBindings@LayoutResolver@TargetedContentLayoutHelpers@CreativeFramework@@QEAAXPEAUHSTRING__@@V1ShellPlacementTelemetry@Logging@3@@Z
 * Callees:
 *     ??$_Sort@PEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@_J@std@@YAXPEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@0_J@Z
 *     ??$stable_sort@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@@std@@@std@@@std@@Uless_than_rank@TargetedContentLayoutHelpers@CreativeFramework@@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@@std@@@std@@@0@0Uless_than_rank@TargetedContentLayoutHelpers@CreativeFramework@@@Z
 *     ??$stable_sort@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@@std@@@std@@@std@@Uless_than_special_bindings@TargetedContentLayoutHelpers@CreativeFramework@@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@@std@@@std@@@0@0Uless_than_special_bindings@TargetedContentLayoutHelpers@CreativeFramework@@@Z
 *     ??0Tile@TargetedContentLayoutHelpers@CreativeFramework@@QEAA@AEBU012@@Z
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreativeFramework::TargetedContentLayoutHelpers::SortAndValidateLists(
        const char **a1,
        __int64 **a2,
        __int64 **a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v8; // rdi
  __int64 v9; // rbx
  double v10; // xmm6_8
  double v11; // xmm7_8
  int v13; // [rsp+38h] [rbp-79h]
  int v14; // [rsp+40h] [rbp-71h]
  char v15; // [rsp+48h] [rbp-69h]
  void *v16[4]; // [rsp+50h] [rbp-61h] BYREF
  double v17; // [rsp+70h] [rbp-41h]
  double v18; // [rsp+78h] [rbp-39h]
  char v19; // [rsp+80h] [rbp-31h]
  void *v20[4]; // [rsp+88h] [rbp-29h] BYREF
  double v21; // [rsp+A8h] [rbp-9h]
  double v22; // [rsp+B0h] [rbp-1h]
  char v23; // [rsp+B8h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  std::_Sort<CreativeFramework::TargetedContentLayoutHelpers::Tile *,__int64>(
    *a4,
    a4[1],
    0x6DB6DB6DB6DB6DB7LL * ((__int64)(a4[1] - *a4) >> 3));
  std::stable_sort<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>>>>,CreativeFramework::TargetedContentLayoutHelpers::less_than_special_bindings>(
    *a3,
    a3[1],
    v15);
  std::stable_sort<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>>>>,CreativeFramework::TargetedContentLayoutHelpers::less_than_rank>(
    *a2,
    a2[1],
    v15);
  CreativeFramework::TargetedContentLayoutHelpers::Tile::Tile(
    (CreativeFramework::TargetedContentLayoutHelpers::Tile *)v20,
    (void **)*a4);
  v8 = 1LL;
  v9 = 56LL;
  v10 = v22;
  v11 = v21;
  while ( v8 < 0x6DB6DB6DB6DB6DB7LL * ((__int64)(a4[1] - *a4) >> 3) )
  {
    CreativeFramework::TargetedContentLayoutHelpers::Tile::Tile(
      (CreativeFramework::TargetedContentLayoutHelpers::Tile *)v16,
      (void **)(v9 + *a4));
    if ( v17 == v11 && v18 == v10 )
    {
      v14 = (int)v18;
      v13 = (int)v17;
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0x57,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\tilebinder.cpp",
        (const char *)0x8007139FLL,
        (__int64)"Duplicate found. SubscriptionId: %ls Collection:%ul Index:%ul",
        *a1,
        v13,
        v14);
    }
    std::wstring::operator=(v20, v16);
    v11 = v17;
    v21 = v17;
    v10 = v18;
    v22 = v18;
    v23 = v19;
    std::wstring::_Tidy((const void **)v16, 1, 0LL);
    ++v8;
    v9 += 56LL;
  }
  return std::wstring::_Tidy((const void **)v20, 1, 0LL);
}
