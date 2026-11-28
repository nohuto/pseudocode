/*
 * XREFs of SHRegGetUSDWORDW @ 0x1800C3B3C
 * Callers:
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x18001FDF0 (-_AppendAppNodes@CProperTreeHost@@AEAAJXZ.c)
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x18002D4B0 (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
 *     _anonymous_namespace_::GetTransitionAnimationDuration @ 0x18005DD50 (_anonymous_namespace_--GetTransitionAnimationDuration.c)
 *     _anonymous_namespace_::GetQualityDownscaleFactor @ 0x1800C1FA4 (_anonymous_namespace_--GetQualityDownscaleFactor.c)
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x1800C3960 (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800C399C (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800C9920 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?AttemptPrependRoots@CProperTreeHost@@AEAAXXZ @ 0x180125674 (-AttemptPrependRoots@CProperTreeHost@@AEAAXXZ.c)
 *     ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ @ 0x1801E1414 (-_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall SHRegGetUSDWORDW(LPCWSTR lpSubKey, LPCWSTR lpValue, unsigned int a3)
{
  LSTATUS ValueW; // eax
  bool v7; // sf
  LSTATUS v8; // eax
  signed int v9; // ecx
  __int64 result; // rax
  unsigned int pvData; // [rsp+40h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-14h] BYREF

  pvData = 0;
  pcbData = 4;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, lpSubKey, lpValue, 0x10u, 0LL, &pvData, &pcbData);
  v7 = ValueW < 0;
  if ( ValueW > 0 )
    v7 = 1;
  if ( !v7 )
    return pvData;
  pcbData = 4;
  v8 = RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, lpValue, 0x10u, 0LL, &pvData, &pcbData);
  v9 = v8;
  if ( v8 > 0 )
    v9 = (unsigned __int16)v8 | 0x80070000;
  result = pvData;
  if ( v9 < 0 )
    return a3;
  return result;
}
