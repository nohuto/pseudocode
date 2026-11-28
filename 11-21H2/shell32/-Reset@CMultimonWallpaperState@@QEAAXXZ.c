/*
 * XREFs of ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x1800555FC
 * Callers:
 *     ??1CMultimonWallpaperState@@QEAA@XZ @ 0x18005386C (--1CMultimonWallpaperState@@QEAA@XZ.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180054440 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

void __fastcall CMultimonWallpaperState::Reset(struct _DPA **this)
{
  struct _DPA *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_DeleteCB<CMultimonWallpaperState::CMultimonWallpaperEntry>, 0LL);
    *this = 0LL;
  }
  memset_0(this + 6, 0, 0x100uLL);
  this[39] = (struct _DPA *)0x4001C28F5C28F5C3LL;
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(this + 1));
}
