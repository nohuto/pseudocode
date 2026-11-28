/*
 * XREFs of ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z @ 0x1802B3CA8
 * Callers:
 *     ?OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z @ 0x18000DDD0 (-OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z.c)
 *     ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180099170 (-WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ??$_Buynode@AEA_JAEAV?$shared_ptr@UViewInfoAuto@@@std@@@?$_List_buy@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@1@PEAU21@0AEA_JAEAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x1802B305C (--$_Buynode@AEA_JAEAV-$shared_ptr@UViewInfoAuto@@@std@@@-$_List_buy@U-$pair@$$CB_JV-$shared_ptr@.c)
 *     std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_864298cd80e95d490f2720c0bb5c0bdd___ @ 0x1802B30D0 (std--_Find_if_std--_List_unchecked_iterator_std--_List_val_std--_List_simple_types_std--pair___i.c)
 *     _lambda_b20872cde1c27fdf395168133e3f2470_::_lambda_b20872cde1c27fdf395168133e3f2470_ @ 0x1802B3730 (_lambda_b20872cde1c27fdf395168133e3f2470_--_lambda_b20872cde1c27fdf395168133e3f2470_.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802B4E74 (--4-$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?OnShellHookMessage@ModalWindowExperienceManager@@UEAAJ_K_J@Z @ 0x1802B9A90 (-OnShellHookMessage@ModalWindowExperienceManager@@UEAAJ_K_J@Z.c)
 *     ?_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AEAAJIAEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802BE324 (-_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AEAAJIAEAV-$shared_ptr@UViewInfoAuto@@.c)
 *     ?_FindViewPosition@ModalWindowExperienceManager@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@PEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802BE508 (-_FindViewPosition@ModalWindowExperienceManager@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UViewInfoAuto@@@std@@QEAAXPEAUViewInfoAuto@@PEAV_Ref_count_base@2@@Z @ 0x1802BF940 (-_Reset0@-$_Ptr_base@UViewInfoAuto@@@std@@QEAAXPEAUViewInfoAuto@@PEAV_Ref_count_base@2@@Z.c)
 */

_QWORD *__fastcall std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx

  *a1 = 0LL;
  a1[1] = 0LL;
  v3 = a2[1];
  v4 = *a2;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  std::_Ptr_base<ViewInfoAuto>::_Reset0(a1, v4, v3);
  return a1;
}
