/*
 * XREFs of ?open@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA_NU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180385BB0
 * Callers:
 *     ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z @ 0x18036B440 (-DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180117D00 (--4-$shared_ptr@V-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV0.c)
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180287760 (-has_ever_started@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     ??0?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@QEAA@PEAU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180367D18 (--0-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@QEAA@PEAU_GUID@@W4TestRetrie.c)
 */

char __fastcall tip::tip_test<_tip_ContextMenuSelectionTest>::open(_QWORD *a1, __int64 a2)
{
  std::_Ref_count_base *v4; // rax
  std::_Ref_count_base *v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v8; // [rsp+28h] [rbp-10h]

  v4 = (std::_Ref_count_base *)operator new(0xE0uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 1;
    *((_DWORD *)v4 + 3) = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj2<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::`vftable';
    tip::details::test_merged_data<_tip_ContextMenuSelectionTest>::test_merged_data<_tip_ContextMenuSelectionTest>(
      (__int64)v4 + 16,
      a2,
      0);
  }
  else
  {
    v5 = 0LL;
  }
  v7 = (__int64)v5 + 16;
  v8 = v5;
  std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=(a1, &v7);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return tip::details::test_common_data<1>::has_ever_started(*a1 + 8LL);
}
