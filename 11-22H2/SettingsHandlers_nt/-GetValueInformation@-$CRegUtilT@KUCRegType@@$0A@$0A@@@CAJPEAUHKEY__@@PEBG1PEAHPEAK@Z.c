/*
 * XREFs of ?GetValueInformation@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x18008DF68
 * Callers:
 *     ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x18008BA90 (-DiagnoseActivationError@-$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z.c)
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x18008C820 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800863E8 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800898BC (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        int *a4,
        ...)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // ecx
  LSTATUS v9; // eax
  int v10; // r8d
  int v11; // eax
  DWORD Type; // [rsp+30h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-10h] BYREF
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  va_list cbData; // [rsp+70h] [rbp+28h] BYREF

  va_start(cbData, a4);
  v15 = a1;
  hKey = 0LL;
  v6 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(HKEY_LOCAL_MACHINE, a2, (__int64)a3, &hKey);
  LODWORD(v15) = v6;
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = v6;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_10;
  }
  v9 = RegQueryValueExW(hKey, a3, 0LL, &Type, 0LL, (LPDWORD)cbData);
  v10 = 0;
  if ( v9 )
  {
    if ( v9 != 2 )
    {
      LOBYTE(v11) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v9, (signed int *)&v15);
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
