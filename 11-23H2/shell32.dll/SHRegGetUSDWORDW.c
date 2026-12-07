/*
 * XREFs of SHRegGetUSDWORDW
 * Callers:
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ
 *     ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ
 *     ?AttemptPrependRoots@CProperTreeHost@@AEAAXXZ
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z
 *     ?ReadTransitionAnimationDuration@@YAKXZ
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ
 *     _anonymous_namespace_::GetQualityDownscaleFactor
 *     _anonymous_namespace_::GetTransitionAnimationDuration
 * Callees:
 *     __security_check_cookie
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
  {
    v7 = 1;
  }
  if ( !v7 )
  {
    return pvData;
  }
  pcbData = 4;
  v8 = RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, lpValue, 0x10u, 0LL, &pvData, &pcbData);
  v9 = v8;
  if ( v8 > 0 )
  {
    v9 = (unsigned __int16)v8 | 0x80070000;
  }
  result = pvData;
  if ( v9 < 0 )
  {
    return a3;
  }
  return result;
}
