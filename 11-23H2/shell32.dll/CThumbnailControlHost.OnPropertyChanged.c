/*
 * XREFs of ?OnPropertyChanged@CThumbnailControlHost@@MEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CThumbnailControlHost::OnPropertyChanged(
        CThumbnailControlHost *this,
        const struct DirectUI::PropertyInfo *a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  __int64 DisplayNode; // rax

  if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::SizeInLayoutProp()
    && (*((_DWORD *)a2 + 2) & 3) == a3
    && a3 == 1 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode((__int64)this);
    InvalidateGadget(DisplayNode);
  }
  DirectUI::Element::OnPropertyChanged((__int64)this, (__int64)a2, a3, (__int64)a4, (__int64)a5);
}
