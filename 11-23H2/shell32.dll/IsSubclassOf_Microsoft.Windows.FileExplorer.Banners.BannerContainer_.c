/*
 * XREFs of ??$IsSubclassOf@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YAHPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IsSubclassOf<Microsoft::Windows::FileExplorer::Banners::BannerContainer>(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           Microsoft::Windows::FileExplorer::Banners::BannerContainer::Class);
}
