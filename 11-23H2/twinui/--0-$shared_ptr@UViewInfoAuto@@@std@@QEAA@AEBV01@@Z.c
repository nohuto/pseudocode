/*
 * XREFs of ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z @ 0x180110AC8
 * Callers:
 *     ?OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z @ 0x180012880 (-OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z.c)
 *     ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180019610 (-WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     _lambda_21606eb74f5d2ea88418dbfe02af0882_::_lambda_21606eb74f5d2ea88418dbfe02af0882_ @ 0x1800BFC40 (_lambda_21606eb74f5d2ea88418dbfe02af0882_--_lambda_21606eb74f5d2ea88418dbfe02af0882_.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180110CEA (--4-$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Buynode@AEA_JAEAV?$shared_ptr@UViewInfoAuto@@@std@@@?$_List_buy@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@1@PEAU21@0AEA_JAEAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x1802CC6F4 (--$_Buynode@AEA_JAEAV-$shared_ptr@UViewInfoAuto@@@std@@@-$_List_buy@U-$pair@$$CB_JV-$shared_ptr@.c)
 *     std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_864298cd80e95d490f2720c0bb5c0bdd___ @ 0x1802CC768 (std--_Find_if_std--_List_unchecked_iterator_std--_List_val_std--_List_simple_types_std--pair___i.c)
 *     ?OnShellHookMessage@ModalWindowExperienceManager@@UEAAJ_K_J@Z @ 0x1802D24D0 (-OnShellHookMessage@ModalWindowExperienceManager@@UEAAJ_K_J@Z.c)
 *     ?_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AEAAJIAEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802D63BC (-_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AEAAJIAEAV-$shared_ptr@UViewInfoAuto@@.c)
 *     ?_FindViewPosition@ModalWindowExperienceManager@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@PEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802D65A0 (-_FindViewPosition@ModalWindowExperienceManager@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UViewInfoAuto@@@std@@QEAAXPEAUViewInfoAuto@@PEAV_Ref_count_base@2@@Z @ 0x1802D7A20 (-_Reset0@-$_Ptr_base@UViewInfoAuto@@@std@@QEAAXPEAUViewInfoAuto@@PEAV_Ref_count_base@2@@Z.c)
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
  std::_Ptr_base<ViewInfoAuto>::_Reset0(a1, v4);
  return a1;
}
