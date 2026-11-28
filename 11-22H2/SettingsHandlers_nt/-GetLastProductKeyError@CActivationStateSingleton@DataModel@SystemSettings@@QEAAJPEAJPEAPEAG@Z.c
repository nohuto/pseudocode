/*
 * XREFs of ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x18008C820
 * Callers:
 *     ?IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x18008F39C (-IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z.c)
 *     ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180091F10 (-get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x18008D55C (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z.c)
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z @ 0x18008D6C4 (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z.c)
 *     ?GetValueInformation@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x18008DF68 (-GetValueInformation@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z.c)
 *     ?GetValueInformation@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x18008E03C (-GetValueInformation@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetLastProductKeyError(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        int *a2,
        unsigned __int16 **a3)
{
  int ValueInformation; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  int v8; // ecx
  __int64 v9; // rcx
  HKEY v11; // [rsp+20h] [rbp-18h]
  SystemSettings::DataModel::CActivationStateSingleton *v12; // [rsp+40h] [rbp+8h] BYREF
  int v13; // [rsp+58h] [rbp+20h] BYREF

  v12 = this;
  ValueInformation = CRegUtilT<unsigned short *,CRegType,0,0>::GetValueInformation(
                       (int)this,
                       (int)a2,
                       (int)a3,
                       (int)&v12,
                       v11);
  v7 = ValueInformation;
  if ( ValueInformation < 0 )
    goto LABEL_2;
  ValueInformation = CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
                       v6,
                       L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                       L"LastProductKeyError",
                       &v13);
  v7 = ValueInformation;
  if ( ValueInformation < 0 )
    goto LABEL_2;
  if ( !(_DWORD)v12 || !v13 )
  {
    v7 = -2147024894;
    v8 = -2147024894;
    goto LABEL_12;
  }
  if ( a3
    && (ValueInformation = CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(
                             v9,
                             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                             L"LastProductKeyPid",
                             a3),
        v7 = ValueInformation,
        ValueInformation < 0)
    || a2
    && (ValueInformation = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
                             v9,
                             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                             L"LastProductKeyError",
                             a2),
        v7 = ValueInformation,
        ValueInformation < 0) )
  {
LABEL_2:
    v8 = ValueInformation;
LABEL_12:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return v7;
}
