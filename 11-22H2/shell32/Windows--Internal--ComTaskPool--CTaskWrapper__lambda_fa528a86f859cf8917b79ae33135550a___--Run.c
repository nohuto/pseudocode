/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a___::Run @ 0x180166C90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CleanupOnInactive@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1806B37F4 (-CleanupOnInactive@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 *     ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1806B5A04 (-SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICAT.c)
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1806B5E30 (-UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a___::Run(
        __int64 a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Microsoft::Windows::FileExplorer::Banners::BannerData::SendNotificationTask(
         *(_QWORD *)(a1 + 16),
         *(unsigned int *)(a1 + 24));
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x22B,
      (int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v2);
  if ( !Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications(
          *(_QWORD *)(a1 + 16),
          0LL,
          *(unsigned int *)(a1 + 24)) )
    Microsoft::Windows::FileExplorer::Banners::BannerData::CleanupOnInactive(*(Microsoft::Windows::FileExplorer::Banners::BannerData **)(a1 + 16));
}
