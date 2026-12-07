/*
 * XREFs of ?OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ
 *     ?_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall OperationTileElement::OnPropertyChanged(
        OperationTileElement *this,
        const struct DirectUI::PropertyInfo *a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  unsigned __int16 v9; // ax
  __int64 Descendent; // rbx
  const unsigned __int16 *String; // rbx
  const unsigned __int16 *AccName; // rax
  WPARAM Int; // rbx
  HWND ProgressHWND; // rax
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (const struct DirectUI::PropertyInfo *(*)(void))OperationTileElement::SummaryProp) )
  {
    v9 = StrToID((__int64)L"eltSummary");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v9);
    DirectUI::Element::SetValue(Descendent, (__int64)DirectUI::Element::ContentProp, 1LL, (__int64)a5);
    DirectUI::Element::SetValue(Descendent, (__int64)DirectUI::Element::AccDescProp, 1LL, (__int64)a5);
    v15 = 0LL;
    String = (const unsigned __int16 *)DirectUI::Value::GetString((__int64)a5);
    AccName = (const unsigned __int16 *)DirectUI::Element::GetAccName(*((_QWORD *)this + 26), (__int64)&v15);
    OperationTileElement::_SetTileAccName(this, AccName, String);
    CValuePtr::Release((CValuePtr *)&v15);
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (const struct DirectUI::PropertyInfo *(*)(void))OperationTileElement::ProgressPositionProp) )
  {
    Int = (int)DirectUI::Value::GetInt((__int64)a5);
    ProgressHWND = (HWND)OperationTileElement::_GetProgressHWND(this);
    SendMessageW(ProgressHWND, 0x402u, Int, 0LL);
  }
  DirectUI::Element::OnPropertyChanged((__int64)this, (__int64)a2, a3, (__int64)a4, (__int64)a5);
}
