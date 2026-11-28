/*
 * XREFs of ?OnPropertyChanged@CPreviewThumbnailInner@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180027680
 * Callers:
 *     <none>
 * Callees:
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x18047F290 (-_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 */

void __fastcall CPreviewThumbnailInner::OnPropertyChanged(
        CPreviewThumbnailInner *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct tagSIZE *Size; // rbx
  const struct tagSIZE *v10; // rax

  if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::SizeInLayoutProp()
    && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    Size = DirectUI::Value::GetSize(a5);
    v10 = DirectUI::Value::GetSize(a4);
    if ( !*((_DWORD *)this + 69) )
    {
      if ( Size->cy == v10->cy && v10->cx )
        goto LABEL_2;
LABEL_10:
      CPreviewThumbnailInner::_FetchThumbnail(this, 0LL, *Size);
      goto LABEL_2;
    }
    if ( Size->cx != v10->cx || !v10->cy )
      goto LABEL_10;
  }
LABEL_2:
  DirectUI::Element::OnPropertyChanged(this, a2, a3, a4, a5);
}
