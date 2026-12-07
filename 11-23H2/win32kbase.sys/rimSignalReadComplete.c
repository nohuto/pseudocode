/*
 * XREFs of rimSignalReadComplete
 * Callers:
 *     rimDispatchCompleteFrames
 *     RIMOnPnpNotification
 *     rimProcessDeviceBufferAndStartRead
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@344@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@44@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?DropInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4DropReason@12@@Z
 *     ?PointerDeviceTypeToString@InputTraceLogging@@CAPEBDK@Z
 *     ?ReadComplete@RIM@TelemetryDebug@InputTraceLogging@@SAX_K@Z
 *     ?SkipReadComplete@RIM@InputTraceLogging@@SAXPEBURawInputManagerObject@@PEBURIMDEV@@@Z
 *     _tlgKeywordOn
 *     RIMArmWatchDog
 *     RIMIsInputSuppressed
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqqq
 */

void __fastcall rimSignalReadComplete(struct RawInputManagerObject *a1, LARGE_INTEGER *a2)
{
  LARGE_INTEGER *v3; // r12
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // dl
  char QuadPart; // al
  LARGE_INTEGER PerformanceCounter; // rax
  char v13; // dl
  char v14; // dl
  NTSTATUS updated; // eax
  char v16; // dl
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned __int8 *v19; // rdx
  LARGE_INTEGER v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // r9
  LARGE_INTEGER v25; // rcx
  __int64 v26; // [rsp+28h] [rbp-31h]
  __int64 v27; // [rsp+60h] [rbp+7h] BYREF
  __int64 v28; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+70h] [rbp+17h] BYREF
  __int64 v30; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v31[2]; // [rsp+80h] [rbp+27h] BYREF
  __int64 v32; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v33; // [rsp+D8h] [rbp+7Fh] BYREF

  v3 = a2 + 25;
  if ( (unsigned int)RIMIsInputSuppressed((__int64)a2) && (v3->LowPart & 0x80u) == 0 )
  {
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v14,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0xAu,
        (GUID *)&WPP_6c3dff8734b4343641ce6a69106986e7_Traceguids,
        a2,
        a2[2].QuadPart);
    }
    InputTraceLogging::RIM::DropInput((__int64)a2, 5LL);
    *((_BYTE *)a1 + 776) = 1;
    return;
  }
  if ( !*((_BYTE *)a1 + 776) )
  {
    v6 = SGDGetUserSessionState(v5);
    RIMLockExclusive((PULONG_PTR)(v6 + 272));
    *((LARGE_INTEGER *)a1 + 113) = KeQueryPerformanceCounter(0LL);
    *((_DWORD *)a1 + 228) = 1;
    RIMArmWatchDog(v7);
    v9 = SGDGetUserSessionState(v8);
    *(_QWORD *)(v9 + 280) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v9 + 272), 0);
    KeLeaveCriticalRegion();
    if ( (v3->LowPart & 0x80u) != 0 && *(_DWORD *)(a2[59].QuadPart + 24) != 7 )
    {
      updated = ZwUpdateWnfStateData(&WNF_TOPE_INP_POINTER_DEVICE_ACTIVITY, 0LL, 0, 0LL, 0LL, 0, 0);
      if ( updated < 0 )
      {
        v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v16,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            4u,
            1u,
            0xBu,
            (GUID *)&WPP_6c3dff8734b4343641ce6a69106986e7_Traceguids,
            updated);
        }
      }
    }
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qqqq(
        WPP_GLOBAL_Control->Logger,
        v10,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        v26,
        0xCu,
        (GUID *)&WPP_6c3dff8734b4343641ce6a69106986e7_Traceguids);
    }
    QuadPart = a2[6].QuadPart;
    if ( QuadPart )
    {
      if ( QuadPart == 2 )
      {
        if ( (v3->LowPart & 0x80u) == 0 )
        {
          if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
          {
            v25 = a2[58];
            LODWORD(v32) = *(unsigned __int16 *)(v25.QuadPart + 18);
            LODWORD(v33) = *(unsigned __int16 *)(v25.QuadPart + 16);
            v31[0] = a2[2].QuadPart;
            LODWORD(v27) = a2[33].LowPart;
            v30 = (__int64)a1;
            v29 = (__int64)a2;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)&dword_1C027F830,
              byte_1C0251468,
              v23,
              v24,
              (__int64)&v29,
              (__int64)&v30,
              (__int64)&v27,
              (__int64)v31,
              (__int64)&v33,
              (__int64)&v32);
          }
        }
        else if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
        {
          v20 = a2[58];
          LODWORD(v32) = *(unsigned __int16 *)(v20.QuadPart + 18);
          LODWORD(v33) = *(unsigned __int16 *)(v20.QuadPart + 16);
          v28 = (__int64)InputTraceLogging::PointerDeviceTypeToString(*(_DWORD *)(a2[59].QuadPart + 24));
          v29 = a2[2].QuadPart;
          LODWORD(v27) = a2[33].LowPart;
          v30 = (__int64)a1;
          v31[0] = (__int64)a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1C027F830,
            byte_1C02514C7,
            v21,
            v22,
            (__int64)v31,
            (__int64)&v30,
            (__int64)&v27,
            (__int64)&v29,
            (void **)&v28,
            (__int64)&v33,
            (__int64)&v32);
        }
        goto LABEL_13;
      }
      if ( (unsigned int)dword_1C027F830 <= 4 || QuadPart != 1 || !tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
      {
LABEL_13:
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        a2[282] = a2[283];
        a2[285] = a2[286];
        a2[284] = PerformanceCounter;
        InputTraceLogging::TelemetryDebug::RIM::ReadComplete(PerformanceCounter.QuadPart);
        a2[23].HighPart |= 8u;
        ZwSetEvent(*((HANDLE *)a1 + 105), 0LL);
        ZwClose(*((HANDLE *)a1 + 105));
        *((_QWORD *)a1 + 105) = 0LL;
        return;
      }
      v19 = (unsigned __int8 *)&unk_1C025153D;
    }
    else
    {
      if ( (unsigned int)dword_1C027F830 <= 4 || !tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
      {
        goto LABEL_13;
      }
      v19 = (unsigned __int8 *)&unk_1C025142F;
    }
    LODWORD(v32) = a2[33].LowPart;
    v33 = (__int64)a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1C027F830,
      v19,
      v17,
      v18,
      (__int64)&v33,
      (__int64)&v32);
    goto LABEL_13;
  }
  InputTraceLogging::RIM::SkipReadComplete(a1, (const struct RIMDEV *)a2);
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v13,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0xDu,
      (GUID *)&WPP_6c3dff8734b4343641ce6a69106986e7_Traceguids,
      a2,
      a2[2].QuadPart);
  }
}
