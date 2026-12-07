/*
 * XREFs of ?QueryInterface@TrayInfoTipAppInfoProvider@SystemTray@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@TrayInfoTipAppInfoProvider@SystemTray@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall SystemTray::TrayInfoTipAppInfoProvider::QueryInterface(__int64 a1, struct _GUID *a2, void **a3)
{
  return SystemTray::TrayInfoTipAppInfoProvider::QueryInterface(
           (SystemTray::TrayInfoTipAppInfoProvider *)(a1 - 8),
           a2,
           a3);
}
