/*
 * XREFs of ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z @ 0x1803588B0
 * Callers:
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x180358AE0 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x180358E74 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ResetAggregateImageList@CThumbnailLookupTable@@AEAAJPEAUIAggregateImageList@@H@Z @ 0x1801B0EAE (-_ResetAggregateImageList@CThumbnailLookupTable@@AEAAJPEAUIAggregateImageList@@H@Z.c)
 *     ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z @ 0x180358C30 (-_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThumbnailLookupTable::_CreateAggregateImageList(
        CThumbnailLookupTable *this,
        int a2,
        struct IImageList *a3,
        struct IImageList *a4,
        const struct _GUID *a5,
        void **a6)
{
  signed int v9; // ebx
  int ImageList; // edi
  int *v11; // rcx
  int v12; // edi
  CThumbnailLookupTable *v13; // rcx
  bool v15; // [rsp+20h] [rbp-78h]
  struct IAggregateImageList *v16; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v17[2]; // [rsp+48h] [rbp-50h] BYREF

  v9 = 0;
  *a6 = 0LL;
  v16 = 0LL;
  ImageList = CThumbnailLookupTable::_CreateImageList(
                this,
                &CLSID_AggregateImageList,
                a2,
                a2,
                v15,
                &GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
                (void **)&v16);
  if ( ImageList >= 0 )
  {
    v17[0] = a3;
    v17[1] = a4;
    ImageList = (*(__int64 (__fastcall **)(struct IAggregateImageList *, __int64, _QWORD *))(*(_QWORD *)v16 + 24LL))(
                  v16,
                  2LL,
                  v17);
    if ( ImageList >= 0 )
    {
      v11 = *(int **)(*((_QWORD *)this + 2) + 16LL);
      if ( v11 )
      {
        v12 = *v11;
        if ( *v11 > 0 )
        {
          do
          {
            if ( (*((_BYTE *)DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), v9) + 4) & 2) == 0 )
              CThumbnailLookupTable::_ResetAggregateImageList(v13, v16, v9);
            ++v9;
          }
          while ( v9 < v12 );
        }
      }
      ImageList = (**(__int64 (__fastcall ***)(struct IAggregateImageList *, const struct _GUID *, void **))v16)(
                    v16,
                    a5,
                    a6);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v16);
  return (unsigned int)ImageList;
}
