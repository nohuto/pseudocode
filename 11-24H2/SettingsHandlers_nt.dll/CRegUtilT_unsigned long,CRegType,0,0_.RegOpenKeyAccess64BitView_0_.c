/*
 * XREFs of ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z
 * Callers:
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z
 *     ?GetValueInformation@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z
 *     ?GetValueInformation@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z
 * Callees:
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
        HKEY a1,
        const WCHAR *a2,
        __int64 a3,
        HKEY *a4)
{
  LSTATUS v5; // eax
  int v6; // eax
  HKEY v7; // rcx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+18h] BYREF

  hKey = 0LL;
  v10 = 0;
  v5 = RegOpenKeyExW(a1, a2, 0, 1u, &hKey);
  LOBYTE(v6) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v5, (signed int *)&v10);
  if ( v6 )
  {
    v7 = hKey;
    hKey = 0LL;
    *a4 = v7;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return v10;
}
