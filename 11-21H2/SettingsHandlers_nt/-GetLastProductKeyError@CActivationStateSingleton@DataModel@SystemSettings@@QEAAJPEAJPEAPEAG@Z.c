/*
 * XREFs of ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x18008A44C
 * Callers:
 *     ?IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x18008DCD0 (-IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z.c)
 *     ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18008FCB0 (-get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18008B6E4 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAG@Z @ 0x18008B8B8 (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?ValueExists@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x18008F42C (-ValueExists@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetLastProductKeyError(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        int *a2,
        unsigned __int16 **a3)
{
  HKEY v3; // rbx
  int v6; // esi
  LSTATUS v7; // eax
  unsigned int v8; // edi
  HKEY v9; // rcx
  LSTATUS v10; // eax
  __int64 v11; // rcx
  int Value; // eax
  __int64 v13; // rcx
  int v14; // ecx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  SystemSettings::DataModel::CActivationStateSingleton *cbData; // [rsp+60h] [rbp+8h] BYREF
  DWORD Type; // [rsp+78h] [rbp+20h] BYREF

  cbData = this;
  v3 = 0LL;
  hKey = 0LL;
  v6 = 1;
  v7 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
         0,
         1u,
         &hKey);
  v8 = v7;
  if ( v7 )
  {
    if ( v7 > 0 )
      v8 = (unsigned __int16)v7 | 0x80070000;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
  }
  else
  {
    v3 = hKey;
    hKey = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( hKey )
  {
    RegCloseKey(hKey);
    hKey = 0LL;
  }
  if ( (v8 & 0x80000000) != 0 )
    goto LABEL_9;
  v9 = 0LL;
  if ( v3 )
    v9 = v3;
  v10 = RegQueryValueExW(v9, L"LastProductKeyPid", 0LL, &Type, 0LL, (LPDWORD)&cbData);
  if ( v10 )
  {
    if ( v10 != 2 )
    {
      if ( v10 > 0 )
        v8 = (unsigned __int16)v10 | 0x80070000;
      else
        v8 = v10;
LABEL_9:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
      v6 = (int)cbData;
      goto LABEL_18;
    }
    v6 = 0;
  }
LABEL_18:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v3 )
    RegCloseKey(v3);
  if ( (v8 & 0x80000000) != 0 )
    goto LABEL_31;
  Value = CRegUtilT<unsigned long,CRegType,0,0>::ValueExists(
            v11,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
            L"LastProductKeyError",
            &cbData);
  v8 = Value;
  if ( Value < 0 )
  {
LABEL_22:
    v14 = Value;
LABEL_32:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
    goto LABEL_33;
  }
  if ( !v6 || !(_DWORD)cbData )
  {
    v8 = -2147024894;
LABEL_31:
    v14 = v8;
    goto LABEL_32;
  }
  if ( a3 )
  {
    Value = CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(
              v13,
              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
              L"LastProductKeyPid",
              a3);
    v8 = Value;
    if ( Value < 0 )
      goto LABEL_22;
  }
  if ( a2 )
  {
    Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
              v13,
              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
              L"LastProductKeyError",
              a2);
    v8 = Value;
    if ( Value < 0 )
      goto LABEL_22;
  }
LABEL_33:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  return v8;
}
