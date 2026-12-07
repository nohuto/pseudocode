/*
 * XREFs of ?_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z
 * Callers:
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
          {
            TargetImageList = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64))(*(_QWORD *)v10 + 304LL))(
                                v10,
                                a5,
                                a5,
                                1LL);
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v11);
      }
    }
  }
  return (unsigned int)TargetImageList;
}
