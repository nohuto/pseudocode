/*
 * XREFs of ?ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z @ 0x18015547C
 * Callers:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x18007E82C (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18007FDA0 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ @ 0x1800C4638 (-ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ @ 0x180155524 (-Reset@CMemoryCachedImage@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z @ 0x1800D5214 (--$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CMemoryCachedImage::ReleaseImageResources(CMemoryCachedImage *this, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v4 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  if ( a2 )
  {
    v6 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = 0LL;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  SafeRelease<IStream>((__int64 *)this + 1);
  *((_QWORD *)this + 72) = 0LL;
}
