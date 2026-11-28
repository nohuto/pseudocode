/*
 * XREFs of ?OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1804EA020
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x18001CAD8 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ElementWalkChildren__lambda_2e89f45e9a6b3b5c92ba8d8605048349___ @ 0x1804E8AC4 (ElementWalkChildren__lambda_2e89f45e9a6b3b5c92ba8d8605048349___.c)
 *     ElementWalkChildren__lambda_58e9c7be8c3c64e240d37f9ea2650a14___ @ 0x1804E8B6C (ElementWalkChildren__lambda_58e9c7be8c3c64e240d37f9ea2650a14___.c)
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
    if ( DirectUI::Value::GetBool(a4) || !DirectUI::Value::GetBool(a5) )
    {
      if ( DirectUI::Value::GetBool(a4) && !DirectUI::Value::GetBool(a5) )
        ElementWalkChildren__lambda_58e9c7be8c3c64e240d37f9ea2650a14_((__int64)this);
    }
    else
    {
      ElementWalkChildren__lambda_2e89f45e9a6b3b5c92ba8d8605048349_((__int64)this);
    }
  }
  DirectUI::AccessibleButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
