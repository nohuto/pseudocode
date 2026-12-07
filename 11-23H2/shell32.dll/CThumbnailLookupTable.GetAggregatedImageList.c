/*
 * XREFs of ?GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z
 *     ?_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CThumbnailLookupTable::GetAggregatedImageList(
        CThumbnailLookupTable *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  LODWORD(a4) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _GUID *, void **))(**((_QWORD **)this + 5) + 32LL))(
                  *((_QWORD *)this + 5),
                  a2,
                  a3,
                  a4);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  return (unsigned int)a4;
}
