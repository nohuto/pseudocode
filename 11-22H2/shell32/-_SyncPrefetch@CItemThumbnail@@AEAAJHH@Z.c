/*
 * XREFs of ?_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z @ 0x1803E2824
 * Callers:
 *     ?GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x1803E0A50 (-GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z @ 0x1803E0B50 (-GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z.c)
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
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v5);
  return (unsigned int)PrefetchTask;
}
