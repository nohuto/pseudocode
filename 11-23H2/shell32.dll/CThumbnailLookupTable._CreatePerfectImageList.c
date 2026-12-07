/*
 * XREFs of ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z
 *     ?_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z
 *     ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z
 *     ?_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CThumbnailLookupTable::_CreatePerfectImageList(
        CThumbnailLookupTable *this,
        unsigned int a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int *v8; // rcx
  unsigned int v9; // edx
  int PerfectIconList; // ebx
  unsigned int ThumbnailHeight; // eax
  bool v13; // [rsp+20h] [rbp-78h]
  struct IImageList *v14; // [rsp+40h] [rbp-58h] BYREF
  struct IImageList *v15; // [rsp+48h] [rbp-50h] BYREF

  *a5 = 0LL;
  v15 = 0LL;
  v8 = *(unsigned int **)(*((_QWORD *)this + 2) + 16LL);
  if ( v8 )
  {
    v9 = *v8;
  }
  else
  {
    v9 = 0;
  }
  PerfectIconList = CreatePerfectIconList(
                      a3,
                      v9,
                      *((_DWORD *)this + 15),
                      *((_DWORD *)this + 16),
                      &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                      (void **)&v15);
  if ( PerfectIconList >= 0 )
  {
    v14 = 0LL;
    ThumbnailHeight = CThumbnailLookupTable::_GetThumbnailHeight(this, a2);
    PerfectIconList = CThumbnailLookupTable::_CreateImageList(
                        this,
                        (struct _GUID *)this + 5,
                        a2,
                        ThumbnailHeight,
                        v13,
                        &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                        (void **)&v14);
    if ( PerfectIconList >= 0 )
    {
      PerfectIconList = CThumbnailLookupTable::_CreateAggregateImageList(this, a2, v15, v14, a4, a5);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v14);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v15);
  return (unsigned int)PerfectIconList;
}
