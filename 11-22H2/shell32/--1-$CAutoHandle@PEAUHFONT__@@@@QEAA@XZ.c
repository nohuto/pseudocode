/*
 * XREFs of ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ @ 0x1801A91E4
 * Callers:
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x1804A61F4 (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     _COpenWithMenu::InitMenuPopup_::_1_::dtor$1 @ 0x1804A6FC0 (_COpenWithMenu--InitMenuPopup_--_1_--dtor$1.c)
 *     _COpenWithMenu::InitMenuPopup_::_1_::dtor$2 @ 0x1804A6FCC (_COpenWithMenu--InitMenuPopup_--_1_--dtor$2.c)
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z @ 0x1804A743C (-PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z.c)
 *     _ImageList_LoadMirroredResImage_::_1_::dtor$0 @ 0x1804C83FB (_ImageList_LoadMirroredResImage_--_1_--dtor$0.c)
 *     _ImageList_LoadMirroredResImage_::_1_::dtor$1 @ 0x1804C8407 (_ImageList_LoadMirroredResImage_--_1_--dtor$1.c)
 *     _ImageList_LoadResImage_::_1_::dtor$0 @ 0x1804C84DA (_ImageList_LoadResImage_--_1_--dtor$0.c)
 *     _CPropertyThumbnailHandler::Extract_::_1_::dtor$3 @ 0x180502169 (_CPropertyThumbnailHandler--Extract_--_1_--dtor$3.c)
 *     _CPropertyThumbnailHandler::Extract_::_1_::dtor$4 @ 0x180502175 (_CPropertyThumbnailHandler--Extract_--_1_--dtor$4.c)
 *     _s_DrawGlyph_::_1_::dtor$0 @ 0x1806AD4B3 (_s_DrawGlyph_--_1_--dtor$0.c)
 *     _s_DrawThemeTextPPIAware_::_1_::dtor$3 @ 0x1806ADA7D (_s_DrawThemeTextPPIAware_--_1_--dtor$3.c)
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
