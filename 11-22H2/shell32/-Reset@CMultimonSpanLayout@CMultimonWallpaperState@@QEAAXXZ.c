/*
 * XREFs of ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x1800B7260
 * Callers:
 *     ??1CMultimonWallpaperState@@QEAA@XZ @ 0x18006E3E0 (--1CMultimonWallpaperState@@QEAA@XZ.c)
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x18006E438 (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800B5AD8 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800B90D0 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z @ 0x180156538 (-s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMultimonWallpaperState::CMultimonSpanLayout::Reset(CMultimonWallpaperState::CMultimonSpanLayout *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
    DeleteObject(v2);
  *(_OWORD *)this = 0LL;
  *((_OWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
}
