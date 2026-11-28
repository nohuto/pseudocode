/*
 * XREFs of ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z @ 0x1801B0DFE
 * Callers:
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x1801B0B88 (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 *     ?_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z @ 0x1801B103E (-_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z.c)
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x180358650 (-SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801B05AC (-GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ReplaceAggregatedAndResizeIfRequired@@YAJPEAUIAggregateImageList@@_NHIH@Z @ 0x1801B0A64 (-ReplaceAggregatedAndResizeIfRequired@@YAJPEAUIAggregateImageList@@_NHIH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThumbnailLookupTable::_ReplaceAggregated(
        CThumbnailLookupTable *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  int AggregatedImageList; // ebx
  char v10; // cl
  struct IAggregateImageList *v12; // [rsp+30h] [rbp-38h] BYREF

  v12 = 0LL;
  AggregatedImageList = CThumbnailLookupTable::GetAggregatedImageList(
                          this,
                          a2,
                          &GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
                          (void **)&v12);
  if ( AggregatedImageList >= 0 )
  {
    v10 = 1;
    if ( a2 && a2 != *((_DWORD *)this + 8) - 1 || a4 )
      v10 = 0;
    AggregatedImageList = ReplaceAggregatedAndResizeIfRequired(v12, v10, a3, a4, a5);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v12);
  return (unsigned int)AggregatedImageList;
}
