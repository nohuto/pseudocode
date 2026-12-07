/*
 * XREFs of ?OnPropertyChanged@CMetadataElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SyncEditControlProps@CMetadataElement@@AEAAXXZ
 */

void __fastcall CMetadataElement::OnPropertyChanged(
        CMetadataElement *this,
        wchar_t **a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( a2 == &off_1806E44B0 && ((_DWORD)a2[1] & 3) == a3 && *((_QWORD *)this + 31) )
  {
    CMetadataElement::_SyncEditControlProps(this);
  }
  DirectUI::Element::OnPropertyChanged((__int64)this, (__int64)a2, a3, (__int64)a4, (__int64)a5);
}
