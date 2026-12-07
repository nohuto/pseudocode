/*
 * XREFs of ??1NotificationManagerService@Actions@CreativeFramework@@UEAA@XZ
 * Callers:
 *     ??_ENotificationManagerService@Actions@CreativeFramework@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA@XZ
 *     ?_Delete@?$unique_ptr@VToastHelpers@NotificationManager@CreativeFramework@@U?$default_delete@VToastHelpers@NotificationManager@CreativeFramework@@@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 */

void __fastcall CreativeFramework::Actions::NotificationManagerService::~NotificationManagerService(
        CreativeFramework::Actions::NotificationManagerService *this)
{
  std::unique_ptr<CreativeFramework::NotificationManager::ToastHelpers>::_Delete((CreativeFramework::NotificationManager::ToastHelpers **)this + 17);
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>((__int64 *)this + 15);
  std::wstring::_Tidy((const void **)this + 10, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 6, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 2, 1, 0LL);
  *(_QWORD *)this = &CreativeFramework::Actions::IActionService::`vftable';
}
