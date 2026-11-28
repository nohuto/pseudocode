/*
 * XREFs of ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x1802DC6EC
 * Callers:
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x1802DC758 (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x1804A490C (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18057C454 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     CanWriteToFolderItem @ 0x180581024 (CanWriteToFolderItem.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x1802DAE2C (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 */

__int64 __fastcall IsNetworkItem(struct IShellItem *a1)
{
  unsigned int IsNetworkPathW; // ebx
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  IsNetworkPathW = 0;
  if ( (int)GetIdentityItemName(a1, 0x80028000, (unsigned __int16 **)&pszPath) >= 0 )
  {
    IsNetworkPathW = PathIsNetworkPathW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return IsNetworkPathW;
}
