/*
 * XREFs of ?OnPropertyChanged@AppItemListContainer@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18010D380
 * Callers:
 *     <none>
 * Callees:
 *     ?SelectionChange@AppItemListContainer@@SA?AVUID@@XZ @ 0x180095C00 (-SelectionChange@AppItemListContainer@@SA-AVUID@@XZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x180100F72 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall AppItemListContainer::OnPropertyChanged(
        AppItemListContainer *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v10[8]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v11; // [rsp+40h] [rbp-38h]
  struct DirectUI::Element *Element; // [rsp+58h] [rbp-20h]
  struct DirectUI::Element *v13; // [rsp+60h] [rbp-18h]

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (const struct DirectUI::PropertyInfo *(*)(void))AppItemListContainer::SelectionProp) )
  {
    v11 = *AppItemListContainer::SelectionChange(&v9);
    Element = DirectUI::Value::GetElement(a4);
    v13 = DirectUI::Value::GetElement(a5);
    DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v10, 1, 0);
  }
  DirectUI::Element::OnPropertyChanged(this, a2, a3, a4, a5);
}
