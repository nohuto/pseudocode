/*
 * XREFs of ?OnListenedPropertyChanged@CAppControlHost@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1801CF1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InvalidateSize@CAppControlHost@@UEAAJXZ @ 0x1801CF0A0 (-InvalidateSize@CAppControlHost@@UEAAJXZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1803F6F44 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall CAppControlHost::OnListenedPropertyChanged(
        CAppControlHost *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  if ( DirectUI::Element::GetRoot((CAppControlHost *)((char *)this - 328))
    && !DirectUI::Value::IsEqual(a5, a6)
    && DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::FontSizeProp) )
  {
    CAppControlHost::InvalidateSize((CAppControlHost *)((char *)this - 8));
  }
}
