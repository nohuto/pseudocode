/*
 * XREFs of EQoSStartCounters @ 0x1C023DF04
 * Callers:
 *     EQoSStartModules @ 0x1C02711B0 (EQoSStartModules.c)
 * Callees:
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 */

__int64 EQoSStartCounters()
{
  NTSTATUS v0; // ebx
  struct _PCW_REGISTRATION_INFORMATION v2; // [rsp+20h] [rbp-48h] BYREF
  __int64 v3; // [rsp+50h] [rbp-18h]

  *(&v2.Version + 1) = 0;
  *(&v2.CounterCount + 1) = 0;
  v3 = 0LL;
  v2.Version = 512;
  v2.Name = (PCUNICODE_STRING)L"$&";
  v2.CounterCount = 6;
  v2.CallbackContext = 0LL;
  v2.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationPolicyCounterSet'::`2'::Descriptors;
  v2.Callback = (PPCW_CALLBACK)EQoSpCounterSetCallback;
  v0 = PcwRegister(&PolicyCounterSet, &v2);
  if ( v0 >= 0 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_c42edf63f72333b8d4e4303adb4b853c_Traceguids, v0);
  }
  return (unsigned int)v0;
}
