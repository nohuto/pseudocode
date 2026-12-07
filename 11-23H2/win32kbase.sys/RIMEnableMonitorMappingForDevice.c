/*
 * XREFs of RIMEnableMonitorMappingForDevice
 * Callers:
 *     NtRIMEnableMonitorMappingForDevice
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RawInputManagerObjectResolveHandle
 *     rimFindMonitorForDigitizerWithQDCData
 *     RIMFreeQDCActivePathsData
 *     RIMGetDeviceLocationInfo
 *     RIMGetDeviceObjectPointer
 *     RIMGetQDCActivePathsData
 *     RIMLockExclusive
 *     RIMReadDigitizerToMonitorMappings
 *     RIMSetDeviceOutputConfig
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMEnableMonitorMappingForDevice(char *a1, char *a2, int a3, _QWORD *a4)
{
  char v6; // dl
  int v7; // r14d
  PVOID v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  PVOID v11; // r13
  char *v12; // r15
  _DEVICE_OBJECT *v13; // rbx
  char v14; // dl
  unsigned int *v15; // rbx
  __int64 v16; // rdx
  PVOID v17; // r15
  char v18; // dl
  char v19; // dl
  char v20; // dl
  PVOID v22; // [rsp+58h] [rbp-70h] BYREF
  PVOID v23; // [rsp+60h] [rbp-68h] BYREF
  PVOID Object; // [rsp+68h] [rbp-60h] BYREF
  PVOID v25; // [rsp+70h] [rbp-58h]
  PVOID v26; // [rsp+78h] [rbp-50h]
  HANDLE Handle; // [rsp+80h] [rbp-48h] BYREF
  PVOID v28; // [rsp+88h] [rbp-40h] BYREF
  __int128 v29; // [rsp+90h] [rbp-38h] BYREF

  v22 = 0LL;
  v23 = 0LL;
  Handle = 0LL;
  v28 = 0LL;
  Object = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x94u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  v7 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &v22);
  if ( v7 >= 0 )
  {
    v8 = v22;
    v25 = v22;
    RIMLockExclusive((PULONG_PTR)v22 + 13);
    if ( *((_BYTE *)v8 + 81) )
    {
      v7 = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v19 = 0;
      }
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x97u,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
      }
      goto LABEL_54;
    }
    v7 = RawInputManagerDeviceObjectResolveHandle(a2, 3u, 1, &v23);
    if ( v7 < 0 )
    {
LABEL_54:
      *((_QWORD *)v8 + 14) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v8 + 13, 0);
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v8);
      goto LABEL_55;
    }
    v11 = v23;
    v12 = (char *)v23 + 72;
    if ( !v23 )
    {
      v12 = 0LL;
    }
    if ( v12[48] != 2
      || (*((_DWORD *)v12 + 50) & 0x80u) != 0
      || (*((_DWORD *)v12 + 46) & 0x2000) != 0
      || *((_DWORD *)v12 + 334) )
    {
      v7 = -1073741811;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v18 = 0;
      }
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x95u,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
      }
      goto LABEL_39;
    }
    v7 = RIMGetDeviceObjectPointer((UNICODE_STRING *)v12 + 13, v9, v10, &Handle, &v28, (PDEVICE_OBJECT *)&Object);
    if ( v7 < 0 )
    {
LABEL_39:
      ObfDereferenceObject(v11);
      goto LABEL_54;
    }
    v13 = (_DEVICE_OBJECT *)Object;
    v26 = Object;
    ObfReferenceObject(Object);
    v7 = RIMGetDeviceLocationInfo(v13, (__int64)(v12 + 2120));
    if ( v7 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4818);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v14 = 0;
      }
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x96u,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
      }
      v7 = 0;
    }
    *((_DWORD *)v12 + 334) = 1;
    RIMReadDigitizerToMonitorMappings((const UNICODE_STRING *)v12, (__int64)(v12 + 1336));
    v29 = 0LL;
    v15 = RIMGetQDCActivePathsData((unsigned int *)&v29);
    rimFindMonitorForDigitizerWithQDCData((__int64)v12, v15, 0LL);
    RIMSetDeviceOutputConfig((struct RIMDEV *)v12, 0LL, 0, (__int64)v15);
    RIMFreeQDCActivePathsData((__int64)v15);
    if ( a4 )
    {
      if ( *((_QWORD *)v12 + 59) || *((_DWORD *)v12 + 334) )
      {
        v16 = *((_QWORD *)v12 + 168);
      }
      else
      {
        v16 = -1LL;
      }
      if ( a3 )
      {
        if ( (unsigned __int64)a4 >= MmUserProbeAddress )
        {
          a4 = (_QWORD *)MmUserProbeAddress;
        }
        *a4 = v16;
        v8 = v25;
        v17 = v26;
        goto LABEL_38;
      }
      *a4 = v16;
    }
    v17 = v26;
    v8 = v25;
LABEL_38:
    ZwClose(Handle);
    ObfDereferenceObject(v28);
    ObfDereferenceObject(v17);
    goto LABEL_39;
  }
LABEL_55:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v20 = 0;
  }
  if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v20,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x98u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
      v7);
  }
  return (unsigned int)v7;
}
