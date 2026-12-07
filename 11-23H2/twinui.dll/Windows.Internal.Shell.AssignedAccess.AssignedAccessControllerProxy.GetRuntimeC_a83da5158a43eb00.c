/*
 * XREFs of ?GetRuntimeClassName@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetRuntimeClassName(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.AssignedAccess.AssignedAccessControllerProxy", 0x43u, a2);
}
