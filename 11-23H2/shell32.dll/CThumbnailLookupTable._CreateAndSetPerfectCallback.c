/*
 * XREFs of ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  {
    TargetImageList = CThumbnailLookupTable::GetAggregatedImageList(
                        (CThumbnailLookupTable *)this,
                        (unsigned int)v8,
                        &GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
                        (void **)&v9);
  }
  if ( TargetImageList >= 0 )
  {
    v8 = 0LL;
    TargetImageList = CComposeCallback_CreateInstance(this[2], v9, v6, &v8);
    if ( TargetImageList >= 0 )
    {
      TargetImageList = ((__int64 (__fastcall *)(struct IImageList2 *, void *))a2->lpVtbl->SetCallback)(a2, v8);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  return (unsigned int)TargetImageList;
}
