/*
 * XREFs of ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x1800EF8A0
 * Callers:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z @ 0x1800EF830 (-reset@-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::details::delete_registry_watcher_state(
        wil::details *this,
        struct wil::details::registry_watcher_state *a2)
{
  wil::details::registry_watcher_state::Release(this);
}
