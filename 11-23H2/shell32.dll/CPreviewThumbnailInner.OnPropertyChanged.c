/*
 * XREFs of ?OnPropertyChanged@CPreviewThumbnailInner@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z
 */

void __fastcall CPreviewThumbnailInner::OnPropertyChanged(
        struct IUnknown **this,
        const struct DirectUI::PropertyInfo *a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  struct tagSIZE *Size; // rbx
  _DWORD *v10; // rax

  if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::SizeInLayoutProp()
    && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    Size = (struct tagSIZE *)DirectUI::Value::GetSize((__int64)a5);
    v10 = (_DWORD *)DirectUI::Value::GetSize((__int64)a4);
    if ( !*((_DWORD *)this + 69) )
    {
      if ( Size->cy == v10[1] && *v10 )
      {
        goto LABEL_2;
      }
LABEL_10:
      CPreviewThumbnailInner::_FetchThumbnail(this, 0LL, *Size);
      goto LABEL_2;
    }
    if ( Size->cx != *v10 || !v10[1] )
    {
      goto LABEL_10;
    }
  }
LABEL_2:
  DirectUI::Element::OnPropertyChanged((__int64)this, (__int64)a2, a3, (__int64)a4, (__int64)a5);
}
