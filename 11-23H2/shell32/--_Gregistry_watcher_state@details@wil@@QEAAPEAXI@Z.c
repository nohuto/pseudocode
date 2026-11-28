/*
 * XREFs of ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1806B267C
 * Callers:
 *     ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ @ 0x180047F8C (-Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ.c)
 *     ??1?$unique_ptr@Uregistry_watcher_state@details@wil@@U?$default_delete@Uregistry_watcher_state@details@wil@@@wistd@@@wistd@@QEAA@XZ @ 0x1806B2148 (--1-$unique_ptr@Uregistry_watcher_state@details@wil@@U-$default_delete@Uregistry_watcher_state@d.c)
 *     ??1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAA@XZ @ 0x1806B21A0 (--1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAA@XZ.c)
 *     ?ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAX_N@Z @ 0x1806B4B9C (-ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAX_N@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAUregistry_watcher_state@details@wil@@@Z$1?delete_registry_watcher_state@23@YAX0@ZPEAU123@@details@wil@@SAXPEAUregistry_watcher_state@23@@Z @ 0x1806B5A5C (-close_reset@-$close_invoke_helper@$00P6AXPEAUregistry_watcher_state@details@wil@@@Z$1-delete_re.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1registry_watcher_state@details@wil@@QEAA@XZ @ 0x1806B23C0 (--1registry_watcher_state@details@wil@@QEAA@XZ.c)
 */

wil::details::registry_watcher_state *__fastcall wil::details::registry_watcher_state::`scalar deleting destructor'(
        wil::details::registry_watcher_state *this,
        void *a2)
{
  wil::details::registry_watcher_state::~registry_watcher_state(this, a2);
  operator delete(this);
  return this;
}
