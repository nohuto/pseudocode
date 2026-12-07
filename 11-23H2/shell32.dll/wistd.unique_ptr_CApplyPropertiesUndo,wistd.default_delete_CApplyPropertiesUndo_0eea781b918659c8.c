/*
 * XREFs of ??1?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     __ApplyPropertyChangesToItem_::_1_::dtor$1
 * Callees:
 *     ??1CApplyPropertiesUndo@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall wistd::unique_ptr<CApplyPropertiesUndo,wistd::default_delete<CApplyPropertiesUndo>>::~unique_ptr<CApplyPropertiesUndo,wistd::default_delete<CApplyPropertiesUndo>>(
        CApplyPropertiesUndo **a1)
{
  CApplyPropertiesUndo *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CApplyPropertiesUndo::~CApplyPropertiesUndo(v1);
    operator delete(v1);
  }
}
