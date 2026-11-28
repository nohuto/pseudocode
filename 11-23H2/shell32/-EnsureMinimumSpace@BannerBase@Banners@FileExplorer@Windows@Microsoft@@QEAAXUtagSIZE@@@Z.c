/*
 * XREFs of ?EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z @ 0x18004102C
 * Callers:
 *     ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@7@HPEAVValue@7@2@Z @ 0x180040EE0 (-OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElem.c)
 * Callees:
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x1800410B8 (-NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BA.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::EnsureMinimumSpace(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this,
        struct tagSIZE a2)
{
  LONG cx; // ebx
  _BOOL8 v4; // r8
  LONG cy; // [rsp+24h] [rbp-24h]
  _DWORD v6[2]; // [rsp+28h] [rbp-20h] BYREF

  cx = a2.cx;
  cy = a2.cy;
  (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *, _DWORD *))(*(_QWORD *)this + 384LL))(
    this,
    v6);
  v4 = cx < v6[0] || cy < v6[1];
  Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility(this, 2 * v4, v4);
}
