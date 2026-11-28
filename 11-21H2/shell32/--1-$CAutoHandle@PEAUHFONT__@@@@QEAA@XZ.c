/*
 * XREFs of ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ @ 0x18017C490
 * Callers:
 *     _s_DrawThemeTextPPIAware_::_1_::dtor$3 @ 0x18017CA60 (_s_DrawThemeTextPPIAware_--_1_--dtor$3.c)
 *     _COpenWithMenu::InitMenuPopup_::_1_::dtor$1 @ 0x180421E66 (_COpenWithMenu--InitMenuPopup_--_1_--dtor$1.c)
 *     _COpenWithMenu::InitMenuPopup_::_1_::dtor$2 @ 0x180421E72 (_COpenWithMenu--InitMenuPopup_--_1_--dtor$2.c)
 *     _ImageList_LoadMirroredResImage_::_1_::dtor$0 @ 0x180441D97 (_ImageList_LoadMirroredResImage_--_1_--dtor$0.c)
 *     _ImageList_LoadMirroredResImage_::_1_::dtor$1 @ 0x180441DA3 (_ImageList_LoadMirroredResImage_--_1_--dtor$1.c)
 *     _ImageList_LoadResImage_::_1_::dtor$0 @ 0x180441E76 (_ImageList_LoadResImage_--_1_--dtor$0.c)
 *     _CPropertyThumbnailHandler::Extract_::_1_::dtor$3 @ 0x180473709 (_CPropertyThumbnailHandler--Extract_--_1_--dtor$3.c)
 *     _CPropertyThumbnailHandler::Extract_::_1_::dtor$4 @ 0x180473715 (_CPropertyThumbnailHandler--Extract_--_1_--dtor$4.c)
 *     _s_DrawGlyph_::_1_::dtor$0 @ 0x1805FAF10 (_s_DrawGlyph_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DeleteObject(v1);
  return (int)v1;
}
