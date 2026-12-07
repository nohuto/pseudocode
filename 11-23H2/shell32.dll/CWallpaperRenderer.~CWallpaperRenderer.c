/*
 * XREFs of ??1CWallpaperRenderer@@QEAA@XZ
 * Callers:
 *     ??1CDesktopWallpaper@@QEAA@XZ
 *     ?Release@CBasicWallpaperWindow@@UEAAKXZ
 *     _CDesktopWallpaper::CDesktopWallpaper_::_1_::dtor$1
 * Callees:
 *     ??1CSharedWallpaperData@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z
 *     ??_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z
 *     ?unconditional_release_ref@?$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CWallpaperRenderer::~CWallpaperRenderer(CWallpaperRenderer *this)
{
  HGDIOBJ *v2; // rdi
  HGDIOBJ *v3; // rsi
  __int64 v4; // rbp
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  CResolutionSpecificMemoryCachedImage *v6; // rcx
  void *v7; // rdi
  CMultimonWallpaperState *v8; // rcx
  __int64 v9; // rcx

  v2 = (HGDIOBJ *)((char *)this + 232);
  v3 = (HGDIOBJ *)((char *)this + 104);
  v4 = 16LL;
  do
  {
    if ( *v3 )
    {
      DeleteObject(*v3);
    }
    if ( *v2 )
    {
      DeleteObject(*v2);
    }
    ++v3;
    v2 += 2;
    --v4;
  }
  while ( v4 );
  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 1);
  if ( v5 )
  {
    (**v5)(v5, 1LL);
  }
  v6 = (CResolutionSpecificMemoryCachedImage *)*((_QWORD *)this + 8);
  if ( v6 )
  {
    CResolutionSpecificMemoryCachedImage::`scalar deleting destructor'(v6, 1);
  }
  if ( *(_QWORD *)this )
  {
    operator delete(*(void **)this);
  }
  v7 = (void *)*((_QWORD *)this + 10);
  if ( v7 )
  {
    CSharedWallpaperData::~CSharedWallpaperData(*((_RTL_CRITICAL_SECTION **)this + 10));
    operator delete(v7);
  }
  v8 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
  if ( v8 )
  {
    CMultimonWallpaperState::`scalar deleting destructor'(v8);
  }
  v9 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( *((_QWORD *)this + 12) )
  {
    winrt::com_ptr<ControlPanelLinkSite>::unconditional_release_ref((__int64 *)this + 12);
  }
  if ( *((_QWORD *)this + 11) )
  {
    winrt::com_ptr<Wallpaper2>::unconditional_release_ref((volatile __int64 **)this + 11);
  }
}
