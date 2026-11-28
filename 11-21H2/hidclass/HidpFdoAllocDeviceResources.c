/*
 * XREFs of HidpFdoAllocDeviceResources @ 0x1C00321B4
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C000DE10 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A5D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qdL @ 0x1C00117D0 (WPP_RECORDER_SF_qdL.c)
 *     TraceLoggingIntegerOverflow @ 0x1C001E5F8 (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingPreparsedDataLengthTruncated @ 0x1C001EA00 (TraceLoggingPreparsedDataLengthTruncated.c)
 *     HidpFdoGetDeviceProperty @ 0x1C0031A54 (HidpFdoGetDeviceProperty.c)
 *     HidpFdoGetDevicePropertyData @ 0x1C0031C1C (HidpFdoGetDevicePropertyData.c)
 *     HidpGetDeviceDescriptor @ 0x1C0035CAC (HidpGetDeviceDescriptor.c)
 */

__int64 __fastcall HidpFdoAllocDeviceResources(__int64 a1, ULONG a2)
{
  int DeviceDescriptor; // eax
  int v4; // edx
  NTSTATUS CollectionDescription; // edi
  _QWORD *v6; // r15
  __int64 v7; // r14
  __int64 v8; // rdi
  __int64 v9; // r9
  __int16 v10; // cx
  int v11; // edx
  unsigned __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 Pool2; // rax
  int v15; // edx

  HidpFdoGetDeviceProperty((_QWORD *)a1, a2, (_QWORD *)(a1 + 32), (ULONG *)(a1 + 40));
  HidpFdoGetDevicePropertyData((_QWORD *)a1, &DEVPKEY_Device_InstanceId, 0x12u, (char **)(a1 + 16), (ULONG *)(a1 + 24));
  HidpFdoGetDevicePropertyData((_QWORD *)a1, &DEVPKEY_Device_Service, 0x12u, (char **)(a1 + 48), (ULONG *)(a1 + 56));
  HidpFdoGetDevicePropertyData(
    (_QWORD *)a1,
    &DEVPKEY_Device_UpperFilters,
    0x2012u,
    (char **)(a1 + 64),
    (ULONG *)(a1 + 72));
  HidpFdoGetDevicePropertyData(
    (_QWORD *)a1,
    &DEVPKEY_Device_LowerFilters,
    0x2012u,
    (char **)(a1 + 80),
    (ULONG *)(a1 + 88));
  DeviceDescriptor = HidpGetDeviceDescriptor(a1);
  CollectionDescription = DeviceDescriptor;
  if ( DeviceDescriptor >= 0 )
  {
    v6 = (_QWORD *)(a1 + 160);
    CollectionDescription = HidP_GetCollectionDescription(
                              *(PHIDP_REPORT_DESCRIPTOR *)(a1 + 136),
                              *(_DWORD *)(a1 + 144),
                              NonPagedPoolNx,
                              (PHIDP_DEVICE_DESC)(a1 + 160));
    if ( CollectionDescription >= 0 )
    {
      v7 = *(unsigned int *)(a1 + 168);
      if ( *(_DWORD *)(a1 + 192) == 35 )
      {
        v8 = *(unsigned __int16 *)(a1 + 196);
        v9 = 0LL;
        v10 = 0;
        if ( *(_WORD *)(a1 + 196) && (unsigned int)v8 <= (unsigned int)v7 )
        {
          v9 = *(unsigned __int16 *)(*v6 + 40 * v8 - 40);
          v10 = *(_WORD *)(*v6 + 40 * v8 - 38);
        }
        TraceLoggingPreparsedDataLengthTruncated(
          a1,
          v8,
          *(unsigned __int16 *)(a1 + 200),
          v9,
          v10,
          *(_WORD *)(a1 + 204),
          *(_WORD *)(a1 + 208),
          *(_WORD *)(a1 + 212),
          *(_WORD *)(a1 + 216));
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v11) = 3;
          WPP_RECORDER_SF_qdL(
            *(_QWORD *)(a1 + 672),
            v11,
            2,
            11,
            (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
            *(_QWORD *)a1,
            v8,
            *(_DWORD *)(a1 + 200));
        }
      }
      v12 = 424 * v7;
      *(_BYTE *)(a1 + 224) = 1;
      v13 = -1;
      if ( (unsigned __int64)(424 * v7) <= 0xFFFFFFFF )
        v13 = 424 * v7;
      CollectionDescription = v12 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v12 <= 0xFFFFFFFF )
      {
        Pool2 = ExAllocatePool2(64LL, v13, 1130654024LL);
        *(_QWORD *)(a1 + 152) = Pool2;
        if ( !Pool2 )
        {
          CollectionDescription = -1073741670;
          *(_QWORD *)(a1 + 152) = MmBadPointer;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v15) = 2;
            WPP_RECORDER_SF_qd(
              *(_QWORD *)(a1 + 672),
              v15,
              2,
              12,
              (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
              *(_QWORD *)a1,
              154);
          }
        }
      }
      else
      {
        *(_QWORD *)(a1 + 152) = MmBadPointer;
        TraceLoggingIntegerOverflow();
      }
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 672),
        v4,
        2,
        10,
        (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
        *(_QWORD *)a1,
        DeviceDescriptor);
    }
    *(_QWORD *)(a1 + 136) = MmBadPointer;
  }
  return (unsigned int)CollectionDescription;
}
