/*
 * XREFs of NtfsInitializeIoPerf @ 0x1C02B573C
 * Callers:
 *     DriverEntry @ 0x1C02B5B84 (DriverEntry.c)
 * Callees:
 *     IoPerfInitialize @ 0x1C02B522C (IoPerfInitialize.c)
 */

NTSTATUS __fastcall NtfsInitializeIoPerf(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  NTSTATUS result; // eax
  int v5; // [rsp+20h] [rbp-88h]
  int v6; // [rsp+28h] [rbp-80h]
  int v7; // [rsp+30h] [rbp-78h]
  int v8; // [rsp+38h] [rbp-70h]
  int v9; // [rsp+40h] [rbp-68h]
  _PCW_REGISTRATION_INFORMATION Info; // [rsp+60h] [rbp-48h] BYREF
  __int64 v11; // [rsp+90h] [rbp-18h]

  IoPerfInitialize(a1, a2, a3, a4, v5, v6, v7, v8, v9, PoolType);
  result = -2028888064;
  qword_1C00AC860 = 144000000000LL;
  if ( !byte_1C00ACF02 )
  {
    v11 = 0LL;
    qword_1C00ACFB0 = (__int64)NtfsPcwGetVolumeName;
    Info.CallbackContext = 0LL;
    Info.Name = (PCUNICODE_STRING)L"68";
    *(_QWORD *)&Info.Version = 512LL;
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`NtfsPcwInitRegistrationInformationBucketizedPerfCounterSet'::`2'::Descriptors;
    Info.Callback = (PPCW_CALLBACK)IoPerfPcwBucketizedPerfCounterSetCallback;
    *(_QWORD *)&Info.CounterCount = 51LL;
    return PcwRegister(&NtfsPcwBucketizedPerfCounterSet, &Info);
  }
  return result;
}
