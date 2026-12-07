/*
 * XREFs of ?OnPropertyChanged@AppItemListContainer@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     ?SelectionChange@AppItemListContainer@@SA?AVUID@@XZ
 */

void __fastcall AppItemListContainer::OnPropertyChanged(
        AppItemListContainer *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v12[8]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h]
  __int64 Element; // [rsp+58h] [rbp-20h]
  __int64 v15; // [rsp+60h] [rbp-18h]

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (const struct DirectUI::PropertyInfo *(*)(void))AppItemListContainer::SelectionProp) )
  {
    v13 = *AppItemListContainer::SelectionChange(&v11);
    Element = DirectUI::Value::GetElement((__int64)a4);
    v9 = DirectUI::Value::GetElement((__int64)a5);
    LOBYTE(v10) = 1;
    v15 = v9;
    DirectUI::Element::FireEvent((__int64)this, (__int64)v12, v10, 0LL);
  }
  DirectUI::Element::OnPropertyChanged(this, a2, a3, a4, a5);
}
