/*
 * XREFs of ?SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall ConflictItemElement::SetConflictItem(
        struct IUnknown **this,
        struct IUnknown *a2,
        const unsigned __int16 *a3)
{
  unsigned __int16 v5; // ax
  __int64 Descendent; // rsi
  __int64 String; // rbx
  __int64 v8; // rcx
  const struct DirectUI::PropertyInfo *v9; // rax
  __int64 v10; // rax
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-30h] BYREF

  ATL::AtlComPtrAssign(this + 26, a2);
  v5 = StrToID((__int64)L"eltItemIcon");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v5);
  hMem = 0LL;
  LocalFree(0LL);
  if ( (int)LTRPathFromPathLocalAlloc(a3, (WCHAR *)&hMem) >= 0 )
  {
    a3 = (const unsigned __int16 *)hMem;
  }
  String = DirectUI::Value::CreateString((__int64)a3, 0LL);
  v11 = 0LL;
  CValuePtr::Release((CValuePtr *)&v11);
  v11 = String;
  if ( Descendent )
  {
    v9 = DirectUI::Element::AccNameProp();
    DirectUI::Element::SetValue(Descendent, (__int64)v9, 1LL, String);
  }
  v10 = DirectUI::Element::AccDescProp(v8);
  DirectUI::Element::SetValue((__int64)this, v10, 1LL, String);
  CValuePtr::Release((CValuePtr *)&v11);
  LocalFree(hMem);
}
