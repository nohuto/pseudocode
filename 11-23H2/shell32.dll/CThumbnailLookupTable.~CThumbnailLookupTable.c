/*
 * XREFs of ??1CThumbnailLookupTable@@QEAA@XZ
 * Callers:
 *     ??_GCThumbnailLookupTable@@QEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UICriticalSection@@@@YAXPEAPEAUICriticalSection@@@Z
 *     ??$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z
 *     ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z
 *     ?ClearAllNewSystemIconExtractions@CThumbnailLookupTable@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CThumbnailLookupTable::~CThumbnailLookupTable(CThumbnailLookupTable *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CThumbnailLookupTable::`vftable';
  if ( *((int *)this + 3) >= 0 )
  {
    CThumbnailLookupTable::_ClearThumbnailExtraction(this, -1);
    CThumbnailLookupTable::ClearAllNewSystemIconExtractions(this);
  }
  SafeRelease<IImageList2>((__int64 *)this + 6);
  v2 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SafeRelease<CTLTStore>((CTLTStore **)this + 2);
  SafeRelease<ICriticalSection>((__int64 *)this + 9);
}
