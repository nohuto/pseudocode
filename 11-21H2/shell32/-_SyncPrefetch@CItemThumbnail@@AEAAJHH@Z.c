/*
 * XREFs of ?_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z @ 0x18035B458
 * Callers:
 *     ?GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x180359640 (-GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z @ 0x180359740 (-GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemThumbnail::_SyncPrefetch(CItemThumbnail *this, int a2, int a3)
{
  int PrefetchTask; // ebx
  struct IFrameWorkItem *v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  PrefetchTask = CItemThumbnail::GetPrefetchTask(this, a2, a3, 0LL, &v5);
  if ( PrefetchTask >= 0 )
  {
    PrefetchTask = (*(__int64 (__fastcall **)(struct IFrameWorkItem *))(*(_QWORD *)v5 + 24LL))(v5);
    if ( PrefetchTask >= 0 )
      PrefetchTask = (*(__int64 (__fastcall **)(struct IFrameWorkItem *))(*(_QWORD *)v5 + 48LL))(v5);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v5);
  return (unsigned int)PrefetchTask;
}
