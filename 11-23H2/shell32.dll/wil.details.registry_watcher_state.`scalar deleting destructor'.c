/*
 * XREFs of ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@Uregistry_watcher_state@details@wil@@U?$default_delete@Uregistry_watcher_state@details@wil@@@wistd@@@wistd@@QEAA@XZ
 *     ??1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAA@XZ
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAUregistry_watcher_state@details@wil@@@Z$1?delete_registry_watcher_state@23@YAX0@ZPEAU123@@details@wil@@SAXPEAUregistry_watcher_state@23@@Z
 *     ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ
 *     ?ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAX_N@Z
 * Callees:
 *     ??1registry_watcher_state@details@wil@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

wil::details::registry_watcher_state *__fastcall wil::details::registry_watcher_state::`scalar deleting destructor'(
        wil::details::registry_watcher_state *this,
        void *a2)
{
  wil::details::registry_watcher_state::~registry_watcher_state(this, a2);
  operator delete(this);
  return this;
}
