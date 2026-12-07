/*
 * XREFs of __ApplyPropertyChangesToItem_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@QEAA@XZ
 */

void __fastcall _ApplyPropertyChangesToItem_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<CApplyPropertiesUndo,wistd::default_delete<CApplyPropertiesUndo>>::~unique_ptr<CApplyPropertiesUndo,wistd::default_delete<CApplyPropertiesUndo>>((CApplyPropertiesUndo **)(a2 + 136));
}
