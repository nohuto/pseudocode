/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CleanupOnInactive@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ
 *     ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a___::Run(
        __int64 a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Microsoft::Windows::FileExplorer::Banners::BannerData::SendNotificationTask(
         *(_QWORD *)(a1 + 16),
         *(_DWORD *)(a1 + 24));
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      555LL,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v2);
  }
  if ( !Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications(
          *(RTL_SRWLOCK **)(a1 + 16),
          0,
          *(_DWORD *)(a1 + 24)) )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerData::CleanupOnInactive(*(Microsoft::Windows::FileExplorer::Banners::BannerData **)(a1 + 16));
  }
}
