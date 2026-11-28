/*
 * XREFs of ??1?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QEAA@XZ @ 0x180240960
 * Callers:
 *     _CWRLImpWndProc_ShellExperienceHelpers::Internal::ProxyModalWindow_::s_WndProcBase_::_1_::dtor$0 @ 0x1801075C4 (_CWRLImpWndProc_ShellExperienceHelpers--Internal--ProxyModalWindow_--s_WndProcBase_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::ProxyModalWindow_HWND_____&_HWND_____&_IPrivilegedForegroundOperations___&__::_1_::dtor$2 @ 0x1802401A1 (_Microsoft--WRL--Details--MakeAndInitialize_ShellExperienceHelpers--Internal--Proxy_ea_1802401A1.c)
 *     __lambda_046a14da7ae59471ebe006fab6497d99_::operator()_::_1_::dtor$0 @ 0x180240C17 (__lambda_046a14da7ae59471ebe006fab6497d99_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::~ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(a1);
}
