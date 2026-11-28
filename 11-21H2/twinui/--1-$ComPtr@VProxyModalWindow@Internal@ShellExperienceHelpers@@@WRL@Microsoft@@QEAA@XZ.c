/*
 * XREFs of ??1?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QEAA@XZ @ 0x1802B44E4
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_ShellExperienceHelpers::Internal::ProxyModalWindow_ShellExperienceHelpers::Internal::ProxyModalWindow_HWND_____&_HWND_____&_IPrivilegedForegroundOperations___&__::_1_::dtor$2 @ 0x1802B2AF8 (_Microsoft--WRL--Details--MakeAndInitialize_ShellExperienceHelpers--Internal--Proxy_ea_1802B2AF8.c)
 *     __lambda_046a14da7ae59471ebe006fab6497d99_::operator()_::_1_::dtor$0 @ 0x1802B4FB3 (__lambda_046a14da7ae59471ebe006fab6497d99_--operator()_--_1_--dtor$0.c)
 *     _CWRLImpWndProc_ShellExperienceHelpers::Internal::ProxyModalWindow_::s_WndProcBase_::_1_::dtor$0 @ 0x1802C2774 (_CWRLImpWndProc_ShellExperienceHelpers--Internal--ProxyModalWindow_--s_WndProcBase_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::~ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(a1);
}
