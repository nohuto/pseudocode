/*
 * XREFs of ?_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z @ 0x1803060D0
 * Callers:
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x18030501C (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x180169832 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z @ 0x180303D84 (-GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z @ 0x180305D38 (-_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CThumbnailLookupTable::_UpdatePerfectImageIfNecessary(
        struct IGangImageList **this,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned int a5)
{
  int TargetImageList; // ebx
  __int64 v8; // r8
  void *v10; // [rsp+30h] [rbp-38h] BYREF
  void *v11; // [rsp+38h] [rbp-30h] BYREF

  TargetImageList = 0;
  if ( a3 )
  {
    TargetImageList = CThumbnailLookupTable::_ReplaceAggregated((CThumbnailLookupTable *)this, 0, a2, a4, a5);
    if ( TargetImageList >= 0 )
    {
      TargetImageList = CThumbnailLookupTable::GetTargetImageList(
                          (CThumbnailLookupTable *)this,
                          0,
                          v8,
                          (unsigned int *)&v10);
      if ( TargetImageList >= 0 )
      {
        v11 = 0LL;
        TargetImageList = GetAggregateChildImageList(
                            this[5],
                            (unsigned int)v10,
                            a4,
                            &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                            &v11);
        if ( TargetImageList >= 0 )
        {
          v10 = 0LL;
          TargetImageList = GetAggregateChildImageList(
                              this[5],
                              0LL,
                              a4,
                              &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                              &v10);
          if ( TargetImageList >= 0 && v11 != v10 )
            TargetImageList = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64))(*(_QWORD *)v10 + 304LL))(
                                v10,
                                a5,
                                a5,
                                1LL);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v11);
      }
    }
  }
  return (unsigned int)TargetImageList;
}
