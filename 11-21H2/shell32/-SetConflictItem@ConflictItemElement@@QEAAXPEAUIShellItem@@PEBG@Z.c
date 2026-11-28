/*
 * XREFs of ?SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z @ 0x1804F0614
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x1804F1130 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18003B0E4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800DDA9C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z @ 0x1804E9DC8 (-LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall ConflictItemElement::SetConflictItem(
        struct IUnknown **this,
        struct IUnknown *a2,
        const unsigned __int16 *a3)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rsi
  DirectUI::Value *String; // rbx
  __int64 v8; // rcx
  const struct DirectUI::PropertyInfo *v9; // rax
  const struct DirectUI::PropertyInfo *v10; // rax
  DirectUI::Value *v11; // [rsp+20h] [rbp-38h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-30h] BYREF

  ATL::AtlComPtrAssign(this + 26, a2);
  v5 = StrToID(L"eltItemIcon");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v5);
  hMem = 0LL;
  LocalFree(0LL);
  if ( (int)LTRPathFromPathLocalAlloc(a3, (unsigned __int16 **)&hMem) >= 0 )
    a3 = (const unsigned __int16 *)hMem;
  String = DirectUI::Value::CreateString(a3, 0LL);
  v11 = 0LL;
  CValuePtr::Release(&v11);
  v11 = String;
  if ( Descendent )
  {
    v9 = DirectUI::Element::AccNameProp();
    DirectUI::Element::SetValue(Descendent, v9, 1, String);
  }
  v10 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccDescProp(v8);
  DirectUI::Element::SetValue((DirectUI::Element *)this, v10, 1, String);
  CValuePtr::Release(&v11);
  LocalFree(hMem);
}
