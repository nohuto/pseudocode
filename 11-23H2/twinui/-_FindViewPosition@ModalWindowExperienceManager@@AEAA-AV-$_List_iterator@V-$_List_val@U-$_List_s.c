/*
 * XREFs of ?_FindViewPosition@ModalWindowExperienceManager@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@PEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802D65A0
 * Callers:
 *     ?_ExtractViewInfoForView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802D62B8 (-_ExtractViewInfoForView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@.c)
 *     ?_FindViewInfoByView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802D6530 (-_FindViewInfoByView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shel.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002309C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2B0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z @ 0x180110AC8 (--0-$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall ModalWindowExperienceManager::_FindViewPosition(__int64 a1, _QWORD *a2, struct IUnknown *a3)
{
  _QWORD *v5; // rsi
  _QWORD *i; // rbx
  bool v7; // bp
  struct IUnknown **v9; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v10; // [rsp+30h] [rbp-18h]

  v5 = *(_QWORD **)(a1 + 384);
  for ( i = (_QWORD *)*v5; i != v5; i = (_QWORD *)*i )
  {
    std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(&v9, i + 3);
    v7 = (unsigned int)SHIsSameObject(*v9, a3) != 0;
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    if ( v7 )
      break;
  }
  *a2 = i;
  return a2;
}
