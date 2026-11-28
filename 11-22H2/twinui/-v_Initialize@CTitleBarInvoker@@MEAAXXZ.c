/*
 * XREFs of ?v_Initialize@CTitleBarInvoker@@MEAAXXZ @ 0x18021DF10
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18040286C (SHRegGetUSDWORDW.c)
 */

void __fastcall CTitleBarInvoker::v_Initialize(CTitleBarInvoker *this)
{
  *((_DWORD *)this + 18) = SHRegGetUSDWORDW(
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                             L"InvokableTitleBarHoverDismissPct");
  *((_DWORD *)this + 19) = SHRegGetUSDWORDW(
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                             L"InvokableTitleBarHoverDismissTime");
}
