/*
 * XREFs of ?_ResetAggregateImageList@CThumbnailLookupTable@@AEAAJPEAUIAggregateImageList@@H@Z @ 0x1801B0EAE
 * Callers:
 *     ?_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z @ 0x1801B0F9E (-_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z.c)
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z @ 0x1803588B0 (-_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThumbnailLookupTable::_ResetAggregateImageList(
        CThumbnailLookupTable *this,
        struct IAggregateImageList *a2,
        unsigned int a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v5 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, _QWORD, __int64))(*(_QWORD *)a2 + 48LL))(a2, a3, 1LL);
  if ( v5 >= 0 )
  {
    v7 = 0LL;
    v5 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
           a2,
           1LL,
           &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
           &v7);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v7 + 304LL))(v7, a3, a3, 1LL);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
  }
  return (unsigned int)v5;
}
