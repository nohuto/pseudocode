/*
 * XREFs of ??1CWallpaperCollection@@AEAA@XZ
 * Callers:
 *     ?Release@CWallpaperCollection@@QEAAKXZ
 * Callees:
 *     ??1?$CDPA_Base@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@V?$CTContainer_PolicyUnOwned@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@@@@QEAA@XZ
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ
 *     DPA_DestroyCallback
 */

void __fastcall CWallpaperCollection::~CWallpaperCollection(CWallpaperCollection *this)
{
  struct _DPA *v2; // rcx

  CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(*((volatile signed __int32 **)this + 1));
  v2 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  CDPA_Base<WALLPAPER_SLIDESHOW_IMAGE_ENTRY,CTContainer_PolicyUnOwned<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>>::~CDPA_Base<WALLPAPER_SLIDESHOW_IMAGE_ENTRY,CTContainer_PolicyUnOwned<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>>((HDPA *)this + 2);
}
