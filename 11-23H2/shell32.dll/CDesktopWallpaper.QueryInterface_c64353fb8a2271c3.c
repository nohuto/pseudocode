/*
 * XREFs of ?QueryInterface@CDesktopWallpaper@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CDesktopWallpaper@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDesktopWallpaper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopWallpaper::QueryInterface(CDesktopWallpaper *this, const struct _GUID *a2, void **a3)
{
  return QISearch((char *)this - 16, &stru_1806D24D0, a2, a3);
}
