/*
 * XREFs of ??1CThumbnailLookupTable@@QEAA@XZ @ 0x1801B007C
 * Callers:
 *     ??_GCThumbnailLookupTable@@QEAAPEAXI@Z @ 0x1803569D0 (--_GCThumbnailLookupTable@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z @ 0x180019088 (--$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z @ 0x1801AFFFE (--$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z.c)
 *     ??$SafeRelease@UICriticalSection@@@@YAXPEAPEAUICriticalSection@@@Z @ 0x180356894 (--$SafeRelease@UICriticalSection@@@@YAXPEAPEAUICriticalSection@@@Z.c)
 *     ?ClearAllNewSystemIconExtractions@CThumbnailLookupTable@@QEAAXXZ @ 0x180356DC4 (-ClearAllNewSystemIconExtractions@CThumbnailLookupTable@@QEAAXXZ.c)
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z @ 0x18035879C (-_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z.c)
 */

void __fastcall CThumbnailLookupTable::~CThumbnailLookupTable(CThumbnailLookupTable *this, __int64 a2, unsigned int a3)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &CThumbnailLookupTable::`vftable';
  if ( *((int *)this + 3) >= 0 )
  {
    CThumbnailLookupTable::_ClearThumbnailExtraction(this, -1, a3);
    CThumbnailLookupTable::ClearAllNewSystemIconExtractions(this);
  }
  SafeRelease<IImageList2>((__int64 *)this + 6);
  v4 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  SafeRelease<CTLTStore>((CTLTStore **)this + 2);
  SafeRelease<ICriticalSection>((char *)this + 72);
}
