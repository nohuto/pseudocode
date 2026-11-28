/*
 * XREFs of ?EnableForegroundTransferring@ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAAXXZ @ 0x1802B68C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ShellExperienceHelpers::Internal::ProxyModalWindow::EnableForegroundTransferring(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this)
{
  _InterlockedExchange((volatile __int32 *)this + 18, 1);
  PostMessageW(*((HWND *)this - 1), *((_DWORD *)this + 19), 0LL, 0LL);
}
