/*
 * XREFs of RIMStartDeviceSpecificRead
 * Callers:
 *     rimDoRimDevChangeAsyncWorkItem
 *     rimInputApc
 *     rimOnPnpArrived
 *     RIMOnPnpNotification
 *     rimProcessDeviceBufferAndStartRead
 *     rimStartDeviceReadIfAllowed
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?DbgPrintGDI@@YAXPEADZZ
 *     ?RimDevTypeToString@InputTraceLogging@@CAPEBDK@Z
 *     _tlgKeywordOn
 *     EtwTraceStartInputDeviceRead
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectReference
 *     RimDeviceTypeToRimInputTypeString
 *     rimIsHidInputDevice
 *     RIMStartDeviceRead
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

__int64 __fastcall RIMStartDeviceSpecificRead(__int64 a1, __int64 a2, __int64 a3)
{
  HANDLE *v4; // r15
  __int64 v5; // rcx
  __int64 v6; // rax
  ULONG v7; // r14d
  void *v8; // rsi
  void *v9; // rcx
  __int64 v10; // rdx
  int v11; // edi
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v20; // rax
  int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned __int8 v24; // cl
  char v25; // dl
  int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  char v30; // dl
  int v31; // edx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // [rsp+20h] [rbp-40h]
  __int64 v36; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v37; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v38; // [rsp+B8h] [rbp+58h] BYREF

  v4 = (HANDLE *)a1;
  if ( (*(_DWORD *)(a2 + 184) & 0x2000) != 0 )
  {
    LODWORD(v36) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 64);
  }
  LOBYTE(a1) = *(_BYTE *)(a2 + 48);
  if ( (*(_DWORD *)(a2 + 184) & 0x80u) != 0 )
  {
    v11 = -1073740682;
    EtwTraceStartInputDeviceRead(a1, -1073740682, a3);
    return (unsigned int)v11;
  }
  *(_DWORD *)(a2 + 256) = -1073741823;
  *(_QWORD *)(a2 + 264) = 0LL;
  *(_DWORD *)(a2 + 152) = 0;
  *(_QWORD *)(a2 + 160) = 0LL;
  if ( (_BYTE)a1 == 3 )
  {
    LODWORD(v36) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 75);
  }
  v5 = *(unsigned __int8 *)(a2 + 48);
  v6 = 4 * (v5 + 4);
  if ( *(_QWORD *)(a2 + 224) )
  {
    if ( (_BYTE)v5 != 2 )
    {
      v7 = (ULONG)v4[v6 + 3];
      v8 = (void *)(a2 + HIDWORD(v4[v6 + 2]));
      goto LABEL_9;
    }
    if ( !*(_QWORD *)(a2 + 464) )
    {
      LODWORD(v36) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 89);
    }
    if ( (unsigned int)rimIsHidInputDevice(a2, *(_QWORD *)(a2 + 456)) )
    {
      v20 = *(_QWORD *)(a2 + 456);
      v8 = *(void **)(v20 + 24);
      v7 = 10 * *(unsigned __int16 *)(v20 + 44);
LABEL_9:
      v9 = *(void **)(a2 + 32);
      *(_DWORD *)(a2 + 184) |= 0x80u;
      v11 = RawInputManagerDeviceObjectReference(v9);
      if ( v11 >= 0 )
      {
        v12 = RIMStartDeviceRead((_IO_STATUS_BLOCK *)a2, v10, v8, v7);
        LOBYTE(v13) = *(_BYTE *)(a2 + 48);
        v11 = v12;
        EtwTraceStartInputDeviceRead(v13, v12, v14);
        if ( (unsigned int)dword_1C027F830 > 5 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
        {
          v21 = *(unsigned __int8 *)(a2 + 48);
          LODWORD(v36) = v11;
          v37 = (__int64)InputTraceLogging::RimDevTypeToString(v21);
          v38 = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1C027F830,
            byte_1C0250B6B,
            v22,
            v23,
            (__int64)&v38,
            (void **)&v37,
            (__int64)&v36);
        }
        if ( v11 < 0 )
        {
          ObfDereferenceObject(*(PVOID *)(a2 + 32));
          if ( (v11 == -1073741670 || v11 == -1073741663 || v11 == -1073741801)
            && (v24 = *(_BYTE *)(a2 + 204), *(_BYTE *)(a2 + 204) = v24 + 1, v24 < 5u) )
          {
            DbgPrintGDI(
              ":rimInputApc [pRimObj:%p, pRimDev:%p] Status: %08x..retrying read as maximum retryReads not reached\n",
              v4,
              (const void *)a2,
              v11);
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v25 = 0;
            }
            if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_qqd(
                WPP_GLOBAL_Control->Logger,
                v25,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gRimLog,
                v35,
                1u,
                0xAu,
                &WPP_978b37271e493f0f4db770890ab25331_Traceguids);
            }
            if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
            {
              v26 = *(unsigned __int8 *)(a2 + 48);
              v37 = *(_QWORD *)(a2 + 216);
              LODWORD(v36) = v11;
              v38 = (__int64)RimDeviceTypeToRimInputTypeString(a2, v26);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                v27,
                byte_1C0250AC5,
                v28,
                v29,
                (const WCHAR **)&v38,
                (const WCHAR **)&v37,
                (__int64)&v36);
            }
            *(_DWORD *)(a2 + 184) &= ~0x80u;
            ZwSetEvent(v4[43], 0LL);
          }
          else
          {
            DbgPrintGDI(
              ":rimInputApc [pRimObj:%p, pRimDev:%p] Status: %X..not retrying read as maximum retryReads reached or encou"
              "ntered non-memory error",
              v4,
              (const void *)a2,
              v11);
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v30 = 0;
            }
            if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_qqd(
                WPP_GLOBAL_Control->Logger,
                v30,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gRimLog,
                v35,
                1u,
                0xBu,
                &WPP_978b37271e493f0f4db770890ab25331_Traceguids);
            }
            if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
            {
              v31 = *(unsigned __int8 *)(a2 + 48);
              v37 = *(_QWORD *)(a2 + 216);
              LODWORD(v36) = v11;
              v38 = (__int64)RimDeviceTypeToRimInputTypeString(a2, v31);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                v32,
                byte_1C0250B1C,
                v33,
                v34,
                (const WCHAR **)&v38,
                (const WCHAR **)&v37,
                (__int64)&v36);
            }
          }
        }
        else if ( (*(_DWORD *)(a2 + 184) & 0x100) != 0 )
        {
          if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
          {
            v15 = *(unsigned __int8 *)(a2 + 48);
            v37 = *(_QWORD *)(a2 + 216);
            LODWORD(v36) = v11;
            v38 = (__int64)RimDeviceTypeToRimInputTypeString(a2, v15);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
              v16,
              byte_1C0250A6A,
              v17,
              v18,
              (const WCHAR **)&v38,
              (const WCHAR **)&v37,
              (__int64)&v36);
          }
          *(_DWORD *)(a2 + 184) &= ~0x100u;
        }
      }
      return (unsigned int)v11;
    }
    if ( (*(_DWORD *)(a2 + 184) & 0x10000) == 0 )
    {
      LODWORD(v36) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 96);
    }
  }
  return 0LL;
}
