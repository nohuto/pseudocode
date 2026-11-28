/*
 * XREFs of ?ValueExists@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x18008F42C
 * Callers:
 *     ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x180089688 (-DiagnoseActivationError@-$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z.c)
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x18008A44C (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18020F8B0 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CRegUtilT<unsigned long,CRegType,0,0>::ValueExists(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        int *a4)
{
  HKEY v4; // rbx
  int v7; // esi
  LSTATUS v8; // eax
  signed int v9; // edi
  HKEY v10; // rcx
  LSTATUS v11; // eax
  DWORD Type; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-20h] BYREF
  __int64 cbData; // [rsp+60h] [rbp+8h] BYREF

  cbData = a1;
  v4 = 0LL;
  hKey = 0LL;
  v7 = 1;
  v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, a2, 0, 1u, &hKey);
  v9 = v8;
  if ( v8 )
  {
    if ( v8 > 0 )
      v9 = (unsigned __int16)v8 | 0x80070000;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  }
  else
  {
    v4 = hKey;
    hKey = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( hKey )
  {
    RegCloseKey(hKey);
    hKey = 0LL;
  }
  if ( v9 < 0 )
    goto LABEL_9;
  v10 = 0LL;
  if ( v4 )
    v10 = v4;
  v11 = RegQueryValueExW(v10, a3, 0LL, &Type, 0LL, (LPDWORD)&cbData);
  if ( v11 )
  {
    if ( v11 != 2 )
    {
      if ( v11 > 0 )
        v9 = (unsigned __int16)v11 | 0x80070000;
      else
        v9 = v11;
LABEL_9:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
      goto LABEL_19;
    }
    v7 = 0;
  }
  *a4 = v7;
LABEL_19:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( v4 )
    RegCloseKey(v4);
  return (unsigned int)v9;
}
