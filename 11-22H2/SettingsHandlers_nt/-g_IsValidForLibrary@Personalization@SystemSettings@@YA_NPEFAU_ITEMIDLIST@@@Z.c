/*
 * XREFs of ?g_IsValidForLibrary@Personalization@SystemSettings@@YA_NPEFAU_ITEMIDLIST@@@Z @ 0x180188700
 * Callers:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x180185FD8 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x18010C5E4 (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 */

bool __fastcall SystemSettings::Personalization::g_IsValidForLibrary(LPCITEMIDLIST pidl, struct _ITEMIDLIST *a2)
{
  bool v3; // di
  IShellItem *ppsi; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  ppsi = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsi);
  if ( SHCreateShellItem(0LL, 0LL, pidl, &ppsi) >= 0 )
    v3 = !IsLibrary(ppsi);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsi);
  return v3;
}
