/*
 * XREFs of ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ @ 0x1800BD460
 * Callers:
 *     _CKeyboardLogicSingleton::SetKeyboardOverride_::_1_::dtor$1 @ 0x18023F31C (_CKeyboardLogicSingleton--SetKeyboardOverride_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CSelectedInputMethodsData@@QEAA@XZ @ 0x1801FFC54 (--1CSelectedInputMethodsData@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(
        CSelectedInputMethodsData **a1)
{
  CSelectedInputMethodsData *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CSelectedInputMethodsData::~CSelectedInputMethodsData(*a1);
    operator delete(v1);
  }
}
