/*
 * XREFs of ?QueryInterface@CDesktopWallpaper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E25E0
 * Callers:
 *     ?QueryInterface@CDesktopWallpaper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180780 (-QueryInterface@CDesktopWallpaper@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopWallpaper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801807A0 (-QueryInterface@CDesktopWallpaper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopWallpaper::QueryInterface(CDesktopWallpaper *this, const struct _GUID *a2, void **a3)
{
  return QISearch((char *)this - 16, &stru_1806D24D0, a2, a3);
}
