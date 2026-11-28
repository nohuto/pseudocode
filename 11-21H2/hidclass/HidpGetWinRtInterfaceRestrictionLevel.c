/*
 * XREFs of HidpGetWinRtInterfaceRestrictionLevel @ 0x1C00315B4
 * Callers:
 *     HidpPdoStartDevice @ 0x1C0033D68 (HidpPdoStartDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E790 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 */

NTSTATUS __fastcall HidpGetWinRtInterfaceRestrictionLevel(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  __int64 v3; // rbx
  NTSTATUS result; // eax
  __int64 v5; // rdx
  __int64 v6; // rax
  PDEVICE_OBJECT v7; // rcx
  int v8; // r9d
  unsigned int *Pool2; // rbx
  int v10; // eax
  char v11; // [rsp+40h] [rbp-20h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  ULONG Length; // [rsp+90h] [rbp+30h] BYREF
  HANDLE DeviceRegKey; // [rsp+98h] [rbp+38h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      3,
      33,
      (__int64)&WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids);
  v2 = *(_DEVICE_OBJECT **)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 64);
  DeviceRegKey = 0LL;
  result = IoOpenDeviceRegistryKey(v2, 1u, 0x1F0000u, &DeviceRegKey);
  if ( result >= 0 )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"WinRtInterfaceRestrictionLevel");
    Length = DestinationString.MaximumLength + 28;
    Pool2 = (unsigned int *)ExAllocatePool2(256LL, Length, 1130654024LL);
    if ( Pool2 )
    {
      if ( ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValueFullInformation, Pool2, Length, &Length) >= 0
        && Pool2[3] == 4 )
      {
        v10 = 0;
        if ( *(unsigned int *)((char *)Pool2 + Pool2[2]) <= 1 )
          v10 = *(unsigned int *)((char *)Pool2 + Pool2[2]);
        *(_DWORD *)(a1 + 344) = v10;
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    result = ZwClose(DeviceRegKey);
    DeviceRegKey = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = WPP_GLOBAL_Control;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        v8 = 36;
        return WPP_RECORDER_SF_(
                 v7->DeviceExtension,
                 5,
                 3,
                 v8,
                 (__int64)&WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids);
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = *(_QWORD *)(a1 + 64);
    v11 = result;
    v6 = *(_QWORD *)(v5 + 32);
    LOBYTE(v5) = 2;
    result = WPP_RECORDER_SF_qdqd(
               *(_QWORD *)(v3 + 704),
               v5,
               3,
               34,
               (__int64)&WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids,
               v6,
               *(_DWORD *)(a1 + 8),
               *(_QWORD *)(a1 + 48),
               v11);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = WPP_GLOBAL_Control;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        v8 = 35;
        return WPP_RECORDER_SF_(
                 v7->DeviceExtension,
                 5,
                 3,
                 v8,
                 (__int64)&WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids);
      }
    }
  }
  return result;
}
