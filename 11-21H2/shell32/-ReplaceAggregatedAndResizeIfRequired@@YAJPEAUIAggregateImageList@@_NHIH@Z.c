/*
 * XREFs of ?ReplaceAggregatedAndResizeIfRequired@@YAJPEAUIAggregateImageList@@_NHIH@Z @ 0x180304A5C
 * Callers:
 *     ?ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z @ 0x180303A20 (-ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z.c)
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z @ 0x180305D38 (-_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ReplaceAggregatedAndResizeIfRequired(
        struct IAggregateImageList *a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  v9 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 48LL))(
         a1,
         a3,
         a4,
         a5);
  if ( v9 < 0 && a2 )
  {
    v11 = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
           a1,
           0LL,
           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
           &v11);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 152LL))(v11, a5 + 1);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 48LL))(
               a1,
               a3,
               a4,
               a5);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
  }
  return (unsigned int)v9;
}
