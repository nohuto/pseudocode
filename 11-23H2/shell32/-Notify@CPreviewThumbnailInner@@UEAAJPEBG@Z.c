/*
 * XREFs of ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z @ 0x180016D30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x180016694 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x18001A428 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x1800676FC (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CPreviewThumbnailInner::Notify(CPreviewThumbnailInner *this, const unsigned __int16 *a2)
{
  BOOL v4; // eax

  if ( *((_DWORD *)this + 18) )
  {
    v4 = !StrCmpICW(a2, L"ReadingPaneSizer_Visible")
      && *((_DWORD *)this + 10)
      && (unsigned int)IsReadingPaneVisible(*((struct IUnknown **)this - 2));
  }
  else
  {
    if ( StrCmpICW(a2, L"PreviewPaneSizer_Visible") || !*((_DWORD *)this + 10) )
      return 0LL;
    v4 = IsPreviewPaneVisible(*((struct IUnknown **)this - 2));
  }
  if ( v4 )
  {
    CPreviewThumbnailInner::_UpdateItems((CPreviewThumbnailInner *)((char *)this - 232), 0, 1);
    *((_DWORD *)this + 10) = 0;
  }
  return 0LL;
}
