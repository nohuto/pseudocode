/*
 * XREFs of ?GetValueInformation@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x18008E03C
 * Callers:
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x18008C820 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800863E8 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800898BC (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CRegUtilT<unsigned short *,CRegType,0,0>::GetValueInformation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        HKEY hKey)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // ecx
  LSTATUS Value; // eax
  int v10; // r8d
  int v11; // eax
  __int64 Type; // [rsp+40h] [rbp+8h] BYREF
  __int64 cbData; // [rsp+48h] [rbp+10h] BYREF
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF

  v15 = a3;
  cbData = a2;
  Type = a1;
  hKey = 0LL;
  v6 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
         a3,
         &hKey);
  LODWORD(v15) = v6;
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = v6;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_10;
  }
  Value = RegQueryValueExW(hKey, L"LastProductKeyPid", 0LL, (LPDWORD)&Type, 0LL, (LPDWORD)&cbData);
  v10 = 0;
  if ( Value )
  {
    if ( Value != 2 )
    {
      LOBYTE(v11) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(Value, (signed int *)&v15);
      v7 = v15;
      if ( !v11 )
      {
        v8 = v15;
        goto LABEL_3;
      }
    }
  }
  else
  {
    v10 = 1;
  }
  *a4 = v10;
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( hKey )
    RegCloseKey(hKey);
  return v7;
}
