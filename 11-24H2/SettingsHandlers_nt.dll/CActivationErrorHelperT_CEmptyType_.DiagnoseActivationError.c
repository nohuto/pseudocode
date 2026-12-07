/*
 * XREFs of ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ
 *     ?IsPhoneActivateApplicable@DataModel@SystemSettings@@YAJPEAE@Z
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z
 *     ?GetValueInformation@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z
 *     ?GetValueInformation@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall CActivationErrorHelperT<CEmptyType>::DiagnoseActivationError(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  int v4; // esi
  int v5; // ecx
  int ValueInformation; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  DWORD v12; // [rsp+20h] [rbp-18h]
  DWORD v13; // [rsp+20h] [rbp-18h]
  DWORD v14; // [rsp+20h] [rbp-18h]
  DWORD v15; // [rsp+20h] [rbp-18h]
  DWORD v16; // [rsp+20h] [rbp-18h]
  int v17; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v4 = a1;
  if ( a2 )
  {
    v17 = 0;
    if ( (_DWORD)a1 == -2143326207 )
    {
      ValueInformation = CRegUtilT<CEmptyType,CRegType,0,0>::GetValueInformation(
                           a1,
                           L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ClipSVC\\Diagnostics",
                           L"PreviousHwid",
                           &v17,
                           v12);
      v2 = ValueInformation;
      if ( ValueInformation < 0 )
      {
LABEL_6:
        v5 = ValueInformation;
        goto LABEL_3;
      }
      if ( v17 )
      {
        *a2 = -1073417711;
LABEL_9:
        v2 = 0;
        goto LABEL_24;
      }
      if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
                  v7,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                  L"LastProductKeyError",
                  &v17,
                  v13) >= 0
        && v17 )
      {
        ValueInformation = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
                             v8,
                             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                             L"LastProductKeyError",
                             a2,
                             v14);
        v2 = ValueInformation;
        if ( ValueInformation >= 0 )
        {
          goto LABEL_24;
        }
        goto LABEL_6;
      }
      if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
                  v8,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ClipSVC\\Diagnostics",
                  L"BIOSRedeemPKeyCode",
                  &v17,
                  v14) >= 0
        && v17 )
      {
        *a2 = -1073417707;
        goto LABEL_9;
      }
      if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
                  v9,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ClipSVC\\Diagnostics",
                  L"DownlevelSetupPKeyCode",
                  &v17,
                  v15) >= 0
        && v17 )
      {
        *a2 = -1073417708;
        goto LABEL_9;
      }
      if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
                  v10,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                  L"LastProductKeyError",
                  &v17,
                  v16) < 0
        || !v17 )
      {
        *a2 = -1073417709;
        goto LABEL_9;
      }
    }
    *a2 = v4;
    goto LABEL_24;
  }
  v2 = -2147024809;
  v5 = -2147024809;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_24:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
