/*
 * XREFs of ?OnListenedPropertyChanged@CAppControlHost@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InvalidateSize@CAppControlHost@@UEAAJXZ
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 */

void __fastcall CAppControlHost::OnListenedPropertyChanged(
        CAppControlHost *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  if ( DirectUI::Element::GetRoot((__int64)this - 328)
    && !(unsigned __int8)DirectUI::Value::IsEqual((__int64)a5, (__int64)a6)
    && DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::FontSizeProp) )
  {
    CAppControlHost::InvalidateSize((CAppControlHost *)((char *)this - 8));
  }
}
