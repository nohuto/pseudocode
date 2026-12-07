/*
 * XREFs of RIMDeliverConfigRequest
 * Callers:
 *     EnablePTPDevices
 *     RIMAllocateHidConfigDesc
 *     RIMApiSetSetUserPTPEnabledPreference
 *     RIMConfigurePointerDevice
 *     RIMRevokeConfigurationChange
 *     RIMUnRevokeConfigurationChange
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ?DeliverConfigRequest@RIM@InputTraceLogging@@SAXPEBURIMDEV@@GK@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RimDeviceTypeToRimInputTypeString
 *     RIMGetDeviceObjectPointer
 *     rimHidP_GetSpecificButtonCaps
 *     rimHidP_GetSpecificValueCaps
 *     rimHidP_SetUsages
 *     rimHidP_SetUsageValue
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qDDdd
 */

__int64 __fastcall RIMDeliverConfigRequest(struct RIMDEV *a1, __int64 a2, unsigned __int16 a3, int a4)
{
  char v7; // dl
  int SpecificValueCaps; // ebx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  bool v12; // zf
  PKEVENT v13; // rsi
  char v14; // dl
  char v15; // dl
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  char v20; // dl
  int IoStatusBlock; // [rsp+20h] [rbp-E0h]
  int IoControlCode; // [rsp+28h] [rbp-D8h]
  __int64 IoControlCodea; // [rsp+28h] [rbp-D8h]
  int InputBuffer; // [rsp+30h] [rbp-D0h]
  PVOID InputBuffera; // [rsp+30h] [rbp-D0h]
  PVOID InputBufferb; // [rsp+30h] [rbp-D0h]
  int InputBufferLength; // [rsp+38h] [rbp-C8h]
  int InputBufferLengtha; // [rsp+38h] [rbp-C8h]
  HANDLE EventHandle; // [rsp+70h] [rbp-90h] BYREF
  _WORD v31[2]; // [rsp+78h] [rbp-88h] BYREF
  int v32; // [rsp+7Ch] [rbp-84h] BYREF
  HANDLE FileHandle; // [rsp+80h] [rbp-80h] BYREF
  LARGE_INTEGER Timeout; // [rsp+88h] [rbp-78h] BYREF
  PVOID Object[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v36[80]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v37[80]; // [rsp+F0h] [rbp-10h] BYREF

  v32 = a4;
  memset(v36, 0, 0x48uLL);
  memset(v37, 0, 0x48uLL);
  v31[0] = 1;
  if ( !*(_QWORD *)(a2 + 32) )
  {
    LODWORD(EventHandle) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1546);
  }
  if ( !*(_WORD *)(a2 + 48) )
  {
    LODWORD(EventHandle) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1547);
  }
  InputTraceLogging::RIM::DeliverConfigRequest(a1);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qDDdd(
      WPP_GLOBAL_Control->Logger,
      v7,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(unsigned __int16 *)(a2 + 42),
      IoStatusBlock,
      IoControlCode,
      InputBuffer,
      InputBufferLength);
  }
  memset(*(void **)(a2 + 32), 0, *(unsigned __int16 *)(a2 + 48));
  InputBuffera = *(PVOID *)(a2 + 16);
  if ( a3 == 82 )
  {
    SpecificValueCaps = rimHidP_GetSpecificValueCaps(
                          2LL,
                          0xDu,
                          0,
                          0x52u,
                          (__int64)v36,
                          (__int64)v31,
                          (__int64)InputBuffera);
    if ( SpecificValueCaps != 1114112 )
    {
      goto LABEL_42;
    }
    **(_BYTE **)(a2 + 32) = v36[2];
    v9 = rimHidP_SetUsageValue(
           2LL,
           0xDu,
           0,
           0x52u,
           v32,
           *(_QWORD *)(a2 + 16),
           *(_QWORD *)(a2 + 32),
           *(unsigned __int16 *)(a2 + 48));
  }
  else
  {
    SpecificValueCaps = rimHidP_GetSpecificButtonCaps(
                          2LL,
                          0xDu,
                          0,
                          a3,
                          (__int64)v37,
                          (__int64)v31,
                          (__int64)InputBuffera);
    if ( SpecificValueCaps != 1114112 )
    {
      goto LABEL_32;
    }
    v12 = v32 == 0;
    **(_BYTE **)(a2 + 32) = v37[2];
    if ( v12 )
    {
LABEL_19:
      Object[0] = 0LL;
      Timeout.QuadPart = 0LL;
      FileHandle = 0LL;
      EventHandle = 0LL;
      SpecificValueCaps = RIMGetDeviceObjectPointer(
                            (UNICODE_STRING *)a1 + 13,
                            v10,
                            v11,
                            &FileHandle,
                            Object,
                            (PDEVICE_OBJECT *)&Timeout);
      if ( SpecificValueCaps < 0 )
      {
LABEL_43:
        if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
        {
          v16 = *((unsigned __int8 *)a1 + 48);
          LODWORD(EventHandle) = v32;
          Timeout = *(LARGE_INTEGER *)((char *)a1 + 216);
          LODWORD(FileHandle) = SpecificValueCaps;
          LOWORD(v32) = a3;
          Object[0] = (PVOID)RimDeviceTypeToRimInputTypeString((__int64)a1, v16);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v17,
            byte_1C024F737,
            v18,
            v19,
            (const WCHAR **)Object,
            (const WCHAR **)&Timeout,
            (__int64)&v32,
            (__int64)&EventHandle,
            (__int64)&FileHandle);
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v20 = 0;
        }
        if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v20,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            2u,
            1u,
            0x42u,
            (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids);
        }
        return (unsigned int)SpecificValueCaps;
      }
      v13 = IoCreateNotificationEvent(0LL, &EventHandle);
      SpecificValueCaps = ZwDeviceIoControlFile(
                            FileHandle,
                            EventHandle,
                            0LL,
                            0LL,
                            (PIO_STATUS_BLOCK)a1 + 16,
                            0xB0191u,
                            *(PVOID *)(a2 + 32),
                            *(unsigned __int16 *)(a2 + 48),
                            0LL,
                            0);
      if ( SpecificValueCaps == 259 )
      {
        if ( v13 )
        {
          Timeout.QuadPart = -10000000LL;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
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
              4u,
              1u,
              0x40u,
              (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids);
          }
          SpecificValueCaps = KeWaitForSingleObject(v13, Executive, 0, 0, &Timeout);
        }
        else
        {
          SpecificValueCaps = -1073741536;
        }
      }
      ObfDereferenceObject(Object[0]);
      ZwClose(FileHandle);
      ZwClose(EventHandle);
LABEL_42:
      if ( SpecificValueCaps >= 0 )
      {
        return (unsigned int)SpecificValueCaps;
      }
      goto LABEL_43;
    }
    InputBufferLengtha = *(unsigned __int16 *)(a2 + 48);
    InputBufferb = *(PVOID *)(a2 + 32);
    IoControlCodea = *(_QWORD *)(a2 + 16);
    LODWORD(FileHandle) = 2;
    LODWORD(EventHandle) = 5767255;
    v9 = rimHidP_SetUsages(
           2LL,
           0xDu,
           0,
           (__int64)&EventHandle,
           (__int64)&FileHandle,
           IoControlCodea,
           (__int64)InputBufferb,
           InputBufferLengtha);
  }
  SpecificValueCaps = v9;
  if ( v9 == 1114112 )
  {
    goto LABEL_19;
  }
LABEL_32:
  if ( (unsigned __int16)(a3 - 87) > 1u )
  {
    goto LABEL_42;
  }
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v15,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x41u,
      (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids);
  }
  return 0;
}
