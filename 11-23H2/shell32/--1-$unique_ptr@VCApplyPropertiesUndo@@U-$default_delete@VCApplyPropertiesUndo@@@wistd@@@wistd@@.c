/*
 * XREFs of ??1?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@QEAA@XZ @ 0x1803367E0
 * Callers:
 *     __ApplyPropertyChangesToItem_::_1_::dtor$1 @ 0x180337AD2 (__ApplyPropertyChangesToItem_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CApplyPropertiesUndo@@QEAA@XZ @ 0x180336814 (--1CApplyPropertiesUndo@@QEAA@XZ.c)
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
