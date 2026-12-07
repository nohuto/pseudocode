/*
 * XREFs of ExpUpdateTimerConfiguration
 * Callers:
 *     ExpUpdateTimerResolution
 *     NtSetSystemInformation
 * Callees:
 *     __security_check_cookie
 *     KeAddProcessorAffinityEx
 *     KeGenericProcessorCallback
 *     memset
 */

__int64 __fastcall ExpUpdateTimerConfiguration(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v7[3]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+38h] [rbp-C8h]
  _DWORD v9[68]; // [rsp+40h] [rbp-C0h] BYREF

  v8 = 0LL;
  v9[0] = 2097153;
  memset(&v9[1], 0, 0x104uLL);
  KeAddProcessorAffinityEx((unsigned __int16 *)v9, KiClockTimerOwner);
  v7[0] = a1;
  v7[1] = a2;
  v7[2] = a3;
  KeGenericProcessorCallback(
    (unsigned __int16 *)v9,
    (void (__fastcall *)(struct _KPRCB *, __int64))ExpUpdateTimerConfigurationWorker,
    (__int64)v7,
    1);
  return (unsigned int)v8;
}
