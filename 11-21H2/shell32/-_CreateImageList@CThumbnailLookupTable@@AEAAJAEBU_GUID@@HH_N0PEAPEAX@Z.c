/*
 * XREFs of ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z @ 0x1803056E8
 * Callers:
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x18030443C (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z @ 0x180305368 (-_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x180305598 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x18030592C (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1803036D4 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::_CreateImageList(
        CThumbnailLookupTable *this,
        const struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        bool a5,
        const struct _GUID *a6,
        void **a7)
{
  __int64 v7; // rax
  int v9; // r8d
  int v11; // edx
  unsigned int v12; // ecx
  unsigned int *v13; // r10

  v7 = *((_QWORD *)this + 2);
  v9 = *((_DWORD *)this + 15);
  v11 = *((_DWORD *)this + 16);
  v12 = 0;
  v13 = *(unsigned int **)(v7 + 16);
  if ( v13 )
    v12 = *v13;
  return CreateImageList(a2, (const IUnknown *)a3, a4, 0, v12, v9, v11, a6, a7);
}
