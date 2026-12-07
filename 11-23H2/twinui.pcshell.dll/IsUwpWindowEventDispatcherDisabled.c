/*
 * XREFs of ?IsUwpWindowEventDispatcherDisabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsWindowManagerIDKEnabledForSKU@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 */

bool __fastcall IsUwpWindowEventDispatcherDisabled(Windows::Internal::ApplicationModel::WindowManagement *a1)
{
  return Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagerIDKEnabledForSKU(a1) == 0;
}
