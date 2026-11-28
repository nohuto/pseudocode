/*
 * XREFs of ??1CWallpaperRenderer@@QEAA@XZ @ 0x1800BAB94
 * Callers:
 *     ??1CDesktopWallpaper@@QEAA@XZ @ 0x1800B97D4 (--1CDesktopWallpaper@@QEAA@XZ.c)
 *     _CDesktopWallpaper::CDesktopWallpaper_::_1_::dtor$1 @ 0x1801577CC (_CDesktopWallpaper--CDesktopWallpaper_--_1_--dtor$1.c)
 *     ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x1806054A0 (-Release@CBasicWallpaperWindow@@UEAAKXZ.c)
 * Callees:
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800BACB4 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ??_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z @ 0x1800BACF0 (--_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z.c)
 *     ??1CSharedWallpaperData@@QEAA@XZ @ 0x1800BAD38 (--1CSharedWallpaperData@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x1800C23BC (-unconditional_release_ref@-$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ @ 0x1800D08C4 (-unconditional_release_ref@-$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CWallpaperRenderer::~CWallpaperRenderer(CWallpaperRenderer *this, unsigned int a2)
{
  HGDIOBJ *v3; // rdi
  HGDIOBJ *v4; // rsi
  __int64 v5; // rbp
  void (__fastcall ***v6)(_QWORD, __int64); // rcx
  CResolutionSpecificMemoryCachedImage *v7; // rcx
  void *v8; // rdi
  CMultimonWallpaperState *v9; // rcx
  __int64 v10; // rcx

  v3 = (HGDIOBJ *)((char *)this + 232);
  v4 = (HGDIOBJ *)((char *)this + 104);
  v5 = 16LL;
  do
  {
    if ( *v4 )
      DeleteObject(*v4);
    if ( *v3 )
      DeleteObject(*v3);
    ++v4;
    v3 += 2;
    --v5;
  }
  while ( v5 );
  v6 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 1);
  if ( v6 )
    (**v6)(v6, 1LL);
  v7 = (CResolutionSpecificMemoryCachedImage *)*((_QWORD *)this + 8);
  if ( v7 )
    CResolutionSpecificMemoryCachedImage::`scalar deleting destructor'(v7, 1u);
  if ( *(_QWORD *)this )
    operator delete(*(void **)this, 0x14uLL);
  v8 = (void *)*((_QWORD *)this + 10);
  if ( v8 )
  {
    CSharedWallpaperData::~CSharedWallpaperData(*((CSharedWallpaperData **)this + 10));
    operator delete(v8, 0x50uLL);
  }
  v9 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
  if ( v9 )
    CMultimonWallpaperState::`scalar deleting destructor'(v9, a2);
  v10 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  if ( *((_QWORD *)this + 12) )
    winrt::com_ptr<ControlPanelLinkSite>::unconditional_release_ref();
  if ( *((_QWORD *)this + 11) )
    winrt::com_ptr<Wallpaper2>::unconditional_release_ref();
}
