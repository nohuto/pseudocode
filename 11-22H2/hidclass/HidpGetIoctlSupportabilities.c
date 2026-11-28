/*
 * XREFs of HidpGetIoctlSupportabilities @ 0x1C0037E70
 * Callers:
 *     HidpAddDevice @ 0x1C0037390 (HidpAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000C4C0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qdL @ 0x1C0011A50 (WPP_RECORDER_SF_qdL.c)
 */

void __fastcall HidpGetIoctlSupportabilities(__int64 a1, _DEVICE_OBJECT *a2)
{
  NTSTATUS v3; // eax
  int v4; // edx
  unsigned int *Pool2; // rax
  int v6; // edx
  unsigned int *v7; // rsi
  NTSTATUS v8; // eax
  int v9; // edx
  unsigned int *v10; // rsi
  NTSTATUS v11; // eax
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  ULONG Length; // [rsp+70h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp+18h] BYREF

  KeyHandle = 0LL;
  Length = 0;
  *(_BYTE *)(a1 + 1888) = 0;
  *(_BYTE *)(a1 + 1968) = 0;
  DestinationString = 0LL;
  v3 = IoOpenDeviceRegistryKey(a2, 1u, 0x1F0000u, &KeyHandle);
  if ( v3 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"DeviceResetNotificationEnabled");
    Length = DestinationString.MaximumLength + 28;
    Pool2 = (unsigned int *)ExAllocatePool2(256LL, Length, 1130654024LL);
    v7 = Pool2;
    if ( Pool2 )
    {
      v8 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, Pool2, Length, &Length);
      if ( v8 >= 0 )
      {
        if ( v7[3] == 4 )
          *(_BYTE *)(a1 + 1888) = *(unsigned int *)((char *)v7 + v7[2]) != 0;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(a1 + 672),
          3,
          3,
          22,
          (__int64)&WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids,
          *(_QWORD *)a1,
          v8);
      }
      ExFreePoolWithTag(v7, 0);
      RtlInitUnicodeString(&DestinationString, L"WriteReportExSupported");
      Length = DestinationString.MaximumLength + 28;
      v10 = (unsigned int *)ExAllocatePool2(256LL, Length, 1130654024LL);
      if ( !v10 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 2;
        WPP_RECORDER_SF_qdL(
          *(_QWORD *)(a1 + 672),
          v9,
          3,
          23,
          (__int64)&WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids,
          *(_QWORD *)a1,
          Length,
          154);
      }
      v11 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, v10, Length, &Length);
      if ( v11 >= 0 )
      {
        if ( v10[3] == 4 )
          *(_BYTE *)(a1 + 1968) = *(unsigned int *)((char *)v10 + v10[2]) != 0;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(a1 + 672),
          3,
          3,
          24,
          (__int64)&WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids,
          *(_QWORD *)a1,
          v11);
      }
      if ( v10 )
        ExFreePoolWithTag(v10, 0);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_qdL(
        *(_QWORD *)(a1 + 672),
        v6,
        3,
        21,
        (__int64)&WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids,
        *(_QWORD *)a1,
        Length,
        154);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 672),
      v4,
      3,
      20,
      (__int64)&WPP_0c3075560e1b37693c50d24ef513d07f_Traceguids,
      *(_QWORD *)a1,
      v3);
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
}
