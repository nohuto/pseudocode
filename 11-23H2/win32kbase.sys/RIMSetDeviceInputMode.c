/*
 * XREFs of RIMSetDeviceInputMode
 * Callers:
 *     ?RIMOnTTMDeviceSetInputMode@@YAJ_KW4_WIN32K_INPUT_MODE@@@Z
 *     _lambda_1fab3903b5a8bfcd713af340c69f2789_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@@Z
 *     ?InputModeToString@InputTraceLogging@@CAPEBDW4_WIN32K_INPUT_MODE@@@Z
 *     ?rimInvalidateInputs@@YAXPEAURIMDEV@@@Z
 *     _tlgKeywordOn
 *     RIMIsWakeCapableDevice
 *     RIMUpdateDeviceForInputMode
 */

__int64 __fastcall RIMSetDeviceInputMode(struct RIMDEV *a1, int a2)
{
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
  {
    v7 = (__int64)InputTraceLogging::InputModeToString(a2);
    v8 = (__int64)a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
      (__int64)&dword_1C027F830,
      byte_1C024FAC8,
      v5,
      v6,
      (__int64)&v8,
      (void **)&v7);
  }
  if ( a2 == 1 || a2 == 2 && !(unsigned int)RIMIsWakeCapableDevice((__int64)a1) )
  {
    rimInvalidateInputs(a1);
  }
  result = RIMUpdateDeviceForInputMode((__int64)a1, a2);
  *((_DWORD *)a1 + 330) = a2;
  return result;
}
