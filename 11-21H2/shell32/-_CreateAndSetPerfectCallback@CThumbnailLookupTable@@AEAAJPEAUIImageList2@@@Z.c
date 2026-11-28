/*
 * XREFs of ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z @ 0x1803054A8
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x180304B80 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x180169832 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@Z @ 0x18030308C (-CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@.c)
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x180303E38 (-GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CThumbnailLookupTable::_CreateAndSetPerfectCallback(
        struct CTLTStore **this,
        struct IImageList2 *a2,
        __int64 a3)
{
  int TargetImageList; // ebx
  const struct _GUID *v6; // r8
  void *v8; // [rsp+20h] [rbp-28h] BYREF
  struct IAggregateImageList *v9; // [rsp+28h] [rbp-20h] BYREF

  v9 = 0LL;
  TargetImageList = CThumbnailLookupTable::GetTargetImageList((CThumbnailLookupTable *)this, 0, a3, (unsigned int *)&v8);
  if ( TargetImageList >= 0 )
    TargetImageList = CThumbnailLookupTable::GetAggregatedImageList(
                        (CThumbnailLookupTable *)this,
                        (unsigned int)v8,
                        &GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
                        (void **)&v9);
  if ( TargetImageList >= 0 )
  {
    v8 = 0LL;
    TargetImageList = CComposeCallback_CreateInstance(this[2], v9, v6, &v8);
    if ( TargetImageList >= 0 )
      TargetImageList = ((__int64 (__fastcall *)(struct IImageList2 *, void *))a2->lpVtbl->SetCallback)(a2, v8);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  return (unsigned int)TargetImageList;
}
