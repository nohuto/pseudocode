/*
 * XREFs of ?GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z @ 0x180299490
 * Callers:
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x18029AABC (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z.c)
 *     ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPEAI@Z @ 0x18029D1E0 (-_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV-$vector@V-$shared_ptr@VMen.c)
 * Callees:
 *     ?_GetItemById@MenuSection@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@AEBIPEA_N@Z @ 0x18029D014 (-_GetItemById@MenuSection@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialM.c)
 */

unsigned __int64 __fastcall MenuSection::GetItemIndexFromId(MenuSection *this, const unsigned int *a2, bool *a3)
{
  __int64 v3; // r11
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  MenuSection::_GetItemById(this, &v5, a2, a3);
  return 0xCF3CF3CF3CF3CF3DuLL * ((v5 - *(_QWORD *)(v3 + 8)) >> 3);
}
