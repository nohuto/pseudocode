/*
 * XREFs of ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z
 * Callers:
 *     ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z
 *     ?EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z
 *     ?OnEvent@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$IsSubclassOf@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YAHPEAVElement@DirectUI@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility(
        __int64 a1,
        int a2,
        int a3)
{
  __int64 v5; // rcx
  bool v6; // bp
  char v7; // r8
  int v8; // eax
  __int64 Parent; // rax
  __int64 v10; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = *(_QWORD *)(a1 + 208);
  v6 = a3 == 0;
  v7 = (unsigned int)(a3 - 2) <= 1;
  if ( v5 )
  {
    v8 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(v5, a2, v7);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        139LL,
        (__int64)"shell\\shell32\\banners\\bannerbase.cpp",
        (const char *)(unsigned int)v8);
    }
    if ( a3 != 3 )
    {
      Parent = DirectUI::Element::GetParent(a1);
      v10 = Parent;
      if ( Parent )
      {
        if ( (unsigned int)IsSubclassOf<Microsoft::Windows::FileExplorer::Banners::BannerContainer>(Parent) )
        {
          if ( *(_DWORD *)(*(_QWORD *)(a1 + 208) + 204LL) != 10 )
          {
            DirectUI::Element::SetLayoutPos(v10, a3 != 0 ? -3 : 1);
          }
        }
      }
    }
    *(_BYTE *)(a1 + 216) = v6;
  }
}
