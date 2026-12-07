/*
 * XREFs of ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ
 * Callers:
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z
 *     _COpenWithMenu::InitMenuPopup_::_1_::dtor$1
 *     _COpenWithMenu::InitMenuPopup_::_1_::dtor$2
 *     _CPropertyThumbnailHandler::Extract_::_1_::dtor$3
 *     _CPropertyThumbnailHandler::Extract_::_1_::dtor$4
 *     _ImageList_LoadMirroredResImage_::_1_::dtor$0
 *     _ImageList_LoadMirroredResImage_::_1_::dtor$1
 *     _ImageList_LoadResImage_::_1_::dtor$0
 *     _s_DrawGlyph_::_1_::dtor$0
 *     _s_DrawThemeTextPPIAware_::_1_::dtor$3
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    LODWORD(v1) = DeleteObject(v1);
  }
  return (int)v1;
}
