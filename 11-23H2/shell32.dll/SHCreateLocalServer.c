/*
 * XREFs of SHCreateLocalServer
 * Callers:
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z
 *     SHELL32_SHCreateLocalServer
 *     SHGetThreadUndoManager
 * Callees:
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z
 *     ?IsLowMICProcess@@YAHXZ
 */

HRESULT __fastcall SHCreateLocalServer(struct _GUID *a1, int a2, const IID *a3, LPVOID *a4)
{
  if ( (unsigned int)IsLowMICProcess() )
  {
    *a4 = 0LL;
    return -2147024891;
  }
  else
  {
    _CreateDesktopLocalServer(a1, 0);
    return CoCreateInstance(a1, 0LL, a2 | 4, a3, a4);
  }
}
