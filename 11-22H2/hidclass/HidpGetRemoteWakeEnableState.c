/*
 * XREFs of HidpGetRemoteWakeEnableState @ 0x1C0039858
 * Callers:
 *     HidpPdoStartDevice @ 0x1C00338E4 (HidpPdoStartDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E760 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 */

NTSTATUS __fastcall HidpGetRemoteWakeEnableState(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  __int64 v3; // rbx
  NTSTATUS result; // eax
  unsigned int *Pool2; // rbx
  __int64 v6; // rdx
  __int64 v7; // rax
  char v8; // [rsp+40h] [rbp-20h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  ULONG Length; // [rsp+90h] [rbp+30h] BYREF
  HANDLE DeviceRegKey; // [rsp+98h] [rbp+38h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      3,
      13,
      (__int64)&WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids);
  v2 = *(_DEVICE_OBJECT **)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 64);
  DeviceRegKey = 0LL;
  result = IoOpenDeviceRegistryKey(v2, 1u, 0x1F0000u, &DeviceRegKey);
  if ( result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return result;
    v6 = *(_QWORD *)(a1 + 64);
    v8 = result;
    v7 = *(_QWORD *)(v6 + 32);
    LOBYTE(v6) = 2;
    result = WPP_RECORDER_SF_qdqd(
               *(_QWORD *)(v3 + 704),
               v6,
               3,
               14,
               (__int64)&WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids,
               v7,
               *(_DWORD *)(a1 + 8),
               *(_QWORD *)(a1 + 48),
               v8);
  }
  else
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"RemoteWakeEnabled");
    Length = DestinationString.MaximumLength + 28;
    Pool2 = (unsigned int *)ExAllocatePool2(256LL, Length, 1130654024LL);
    if ( Pool2 )
    {
      if ( ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValueFullInformation, Pool2, Length, &Length) >= 0
        && Pool2[3] == 4 )
      {
        *(_BYTE *)(a1 + 84) = *(unsigned int *)((char *)Pool2 + Pool2[2]) != 0;
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    result = ZwClose(DeviceRegKey);
    DeviceRegKey = 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      return WPP_RECORDER_SF_(
               WPP_GLOBAL_Control->DeviceExtension,
               5,
               3,
               15,
               (__int64)&WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids);
  }
  return result;
}
