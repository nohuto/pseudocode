/*
 * XREFs of ?OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     ElementWalkChildren__lambda_2e89f45e9a6b3b5c92ba8d8605048349___
 *     ElementWalkChildren__lambda_58e9c7be8c3c64e240d37f9ea2650a14___
 */

void __fastcall CheckButton::OnPropertyChanged(
        CheckButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::KeyFocusedProp) )
  {
    if ( (unsigned __int8)DirectUI::Value::GetBool((__int64)a4)
      || !(unsigned __int8)DirectUI::Value::GetBool((__int64)a5) )
    {
      if ( (unsigned __int8)DirectUI::Value::GetBool((__int64)a4)
        && !(unsigned __int8)DirectUI::Value::GetBool((__int64)a5) )
      {
        ElementWalkChildren__lambda_58e9c7be8c3c64e240d37f9ea2650a14_((__int64)this);
      }
    }
    else
    {
      ElementWalkChildren__lambda_2e89f45e9a6b3b5c92ba8d8605048349_((__int64)this);
    }
  }
  DirectUI::AccessibleButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
