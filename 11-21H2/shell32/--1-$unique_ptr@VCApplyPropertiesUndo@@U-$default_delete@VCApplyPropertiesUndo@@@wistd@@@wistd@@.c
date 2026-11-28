/*
 * XREFs of ??1?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@QEAA@XZ @ 0x1802E4B08
 * Callers:
 *     __ApplyPropertyChangesToItem_::_1_::dtor$1 @ 0x1802E5E72 (__ApplyPropertyChangesToItem_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CApplyPropertiesUndo@@QEAA@XZ @ 0x1802E4B3C (--1CApplyPropertiesUndo@@QEAA@XZ.c)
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
