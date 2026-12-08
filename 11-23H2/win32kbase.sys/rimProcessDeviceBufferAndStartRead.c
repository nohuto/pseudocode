/*
 * XREFs of rimProcessDeviceBufferAndStartRead
 * Callers:
 *     rimCompleteReads
 *     rimFindPausedDeviceAndCompleteRead
 *     RIMIDE_InjectGenericHidInput
 *     RIMIDEInjectDeviceInput
 *     RIMInjectInput
 *     rimInputApc
 *     RIMQueueKeyboardInput
 *     RIMQueueMouseInput
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$07@@U3@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$07@@5AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?DbgPrintGDI@@YAXPEADZZ
 *     ?DropInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4DropReason@12@@Z
 *     ?PauseDevice@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     ?ResumeDevice@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     ?RimDevTypeToString@InputTraceLogging@@CAPEBDK@Z
 *     _tlgKeywordOn
 *     EtwTracePointerDeviceReadStart
 *     EtwTracePointerDeviceReadStop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RimDeviceTypeToRimInputTypeString
 *     RIMHandleTTMDeviceInput
 *     RIMIsInputSuppressed
 *     rimIsPointerInputAllowed
 *     rimObsDeliverToExclusiveObservers
 *     rimObsDeliverToNonExclusiveObservers
 *     RIMProcessAnyPointerDeviceInput
 *     rimProcessHidInput
 *     rimProcessInjectedDeviceBuffers
 *     rimProcessKeyboardInput
 *     rimProcessMouseInput
 *     rimSignalReadComplete
 *     RIMStartDeviceSpecificRead
 *     RIMTransferInjectionDeviceDataFifoToDataBuffer
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall rimProcessDeviceBufferAndStartRead(struct RawInputManagerObject *a1, struct RIMDEV *a2, char a3)
{
  __int64 v5; // rcx
  char v6; // dl
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int v8; // r11d
  _DWORD *v9; // rsi
  LARGE_INTEGER v10; // r14
  __int64 v11; // rcx
  int v12; // r9d
  __int64 v13; // r11
  __int64 v14; // rax
  unsigned int v15; // ecx
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // eax
  char v23; // r13
  int v24; // r12d
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // eax
  _QWORD *v29; // rsi
  char v30; // dl
  int v31; // eax
  char v32; // dl
  _QWORD *v33; // rbx
  _QWORD *v34; // rax
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v38; // [rsp+40h] [rbp-40h]
  __int64 v39; // [rsp+50h] [rbp-30h] BYREF
  __int64 v40; // [rsp+58h] [rbp-28h] BYREF
  const WCHAR *v41; // [rsp+60h] [rbp-20h] BYREF
  const WCHAR *v42; // [rsp+68h] [rbp-18h] BYREF
  __int64 v43[2]; // [rsp+70h] [rbp-10h] BYREF
  __int64 v44; // [rsp+C8h] [rbp+48h] BYREF
  char v45; // [rsp+D0h] [rbp+50h]
  unsigned int v46; // [rsp+D8h] [rbp+58h]

  v45 = a3;
  if ( !(unsigned int)RIMIsInputSuppressed((__int64)a2)
    && (*((_DWORD *)a2 + 50) & 0x40) == 0
    && *(_BYTE *)SGDGetUserGdiSessionState(v5) )
  {
    v46 = RIMHandleTTMDeviceInput((__int64)a2);
    if ( (v46 & 0x80000000) == 0 )
    {
      goto LABEL_13;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v6 = 0;
    }
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v6,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0x15u,
        (GUID *)&WPP_6c3dff8734b4343641ce6a69106986e7_Traceguids,
        v46);
    }
  }
  v46 = 0;
LABEL_13:
  ++*((_DWORD *)a2 + 577);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v8 = *((_DWORD *)a2 + 577);
  v9 = (_DWORD *)((char *)a2 + 2320);
  v10 = PerformanceCounter;
  v11 = 100 * (v8 / 0x64);
  if ( v8 == (_DWORD)v11 && !*v9
    || *v9
    && (v11 = 600000 * gliQpcFreq.QuadPart,
        PerformanceCounter.QuadPart - *((_QWORD *)a2 + 289) >= 600000 * gliQpcFreq.QuadPart / 1000)
    && !(v8 % 0x64) )
  {
    if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
    {
      v39 = v13;
      LODWORD(v44) = v12 == 0;
      if ( *((char *)a2 + 200) < 0 && (v14 = *((_QWORD *)a2 + 59)) != 0 )
      {
        v15 = *(_DWORD *)(v14 + 768);
      }
      else
      {
        v15 = -1;
      }
      v16 = *((unsigned __int8 *)a2 + 48);
      v40 = v15;
      v41 = RimDeviceTypeToRimInputTypeString((__int64)a2, v16);
      v42 = (const WCHAR *)*((_QWORD *)a2 + 27);
      v43[0] = (__int64)"rimProcessDeviceBufferAndStartRead";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v17,
        byte_1C0250E12,
        v18,
        v19,
        (void **)v43,
        &v42,
        &v41,
        (__int64)&v40,
        (__int64)&v39,
        (__int64)&v44);
    }
    if ( !*v9 )
    {
      *v9 = 1;
    }
    *((LARGE_INTEGER *)a2 + 289) = v10;
  }
  if ( (unsigned int)dword_1C027F830 > 5 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
  {
    v44 = (__int64)InputTraceLogging::RimDevTypeToString(*((unsigned __int8 *)a2 + 48));
    v43[0] = (__int64)a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
      (__int64)&dword_1C027F830,
      byte_1C0250DDC,
      v20,
      v21,
      (__int64)v43,
      (void **)&v44);
  }
  v22 = *((_DWORD *)a2 + 46);
  v23 = 0;
  v24 = -__CFSHR__(v22, 7);
  if ( *((_BYTE *)a2 + 48) < 2u )
  {
    if ( (v22 & 0x2000) != 0 || __CFSHR__(*((_DWORD *)a2 + 46), 7) )
    {
      v23 = 1;
      RIMTransferInjectionDeviceDataFifoToDataBuffer(v11, (__int64)a2);
    }
  }
  else
  {
    if ( *((_BYTE *)a2 + 48) != 2 )
    {
      return v46;
    }
    if ( (v22 & 0x10000) == 0 && (*((_DWORD *)a2 + 50) & 0x80u) != 0 )
    {
      if ( !(unsigned int)rimObsDeliverToExclusiveObservers((__int64)a2) )
      {
        rimObsDeliverToNonExclusiveObservers((__int64)a2);
        if ( (*((_DWORD *)a2 + 50) & 0x80u) != 0 )
        {
          if ( (unsigned int)rimIsPointerInputAllowed((__int64)a2) )
          {
            EtwTracePointerDeviceReadStart(v26);
            RIMProcessAnyPointerDeviceInput((__int64)a1, (LARGE_INTEGER *)a2);
            EtwTracePointerDeviceReadStop(v27);
          }
        }
      }
      v28 = *((_DWORD *)a2 + 46);
      if ( (v28 & 0x2000) == 0 && !v24 )
      {
        if ( (v28 & 0x200) != 0 )
        {
          LODWORD(v44) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1332);
        }
        goto LABEL_98;
      }
      return v46;
    }
  }
  if ( !(unsigned int)rimObsDeliverToExclusiveObservers((__int64)a2) )
  {
    if ( *((_BYTE *)a1 + 776) )
    {
      if ( (*((_DWORD *)a2 + 46) & 0x200) != 0 || (v29 = (_QWORD *)((char *)a1 + 784), (_QWORD *)*v29 == v29) )
      {
        *((_BYTE *)a1 + 776) = 0;
        if ( (*((_DWORD *)a2 + 46) & 0x200) != 0 )
        {
          InputTraceLogging::RIM::ResumeDevice(a2);
        }
        *((_DWORD *)a2 + 46) &= ~0x200u;
        if ( *((_BYTE *)a2 + 48) )
        {
          if ( *((_BYTE *)a2 + 48) == 1 )
          {
            rimProcessKeyboardInput((__int64)a1, (__m128i *)a2);
          }
          else if ( *((_BYTE *)a2 + 48) == 2 )
          {
            rimProcessHidInput((__int64)a1, (__m128i *)a2);
          }
          else
          {
            *((_BYTE *)a1 + 776) = 1;
            InputTraceLogging::RIM::DropInput((__int64)a2, 9LL);
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v30 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v30 = 0;
            }
            if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v38) = *((unsigned __int8 *)a2 + 48);
              WPP_RECORDER_AND_TRACE_SF_d(
                WPP_GLOBAL_Control->Logger,
                v30,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gRimLog,
                3u,
                1u,
                0x16u,
                (GUID *)&WPP_6c3dff8734b4343641ce6a69106986e7_Traceguids,
                v38);
            }
          }
        }
        else
        {
          rimProcessMouseInput((__int64)a1, (unsigned __int64)a2);
        }
        rimSignalReadComplete(a1, (LARGE_INTEGER *)a2);
        if ( *((_BYTE *)a2 + 48) <= 1u )
        {
          v31 = *((_DWORD *)a2 + 46);
          if ( (v31 & 0x2000) != 0 || (v31 & 0x40) != 0 )
          {
            rimProcessInjectedDeviceBuffers((__int64)a1, (__int64)a2);
          }
        }
        if ( *((_BYTE *)a1 + 776) && !_bittest((const signed __int32 *)a2 + 46, 0xDu) && !v24 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v32 = 0;
          }
          if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v32,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              4u,
              1u,
              0x17u,
              (GUID *)&WPP_6c3dff8734b4343641ce6a69106986e7_Traceguids,
              a1,
              a2,
              v39,
              v40);
          }
          DbgPrintGDI("FailSafeRead pRimObj(%p) pRimDev(%p)\n", a1, a2);
          goto LABEL_98;
        }
        return v46;
      }
    }
    else
    {
      v29 = (_QWORD *)((char *)a1 + 784);
    }
    if ( (*((_DWORD *)a2 + 46) & 0x200) != 0 )
    {
      if ( v45 )
      {
        if ( !v23 )
        {
          InputTraceLogging::RIM::DropInput((__int64)a2, 6LL);
          if ( !_bittest((const signed __int32 *)a2 + 46, 0xDu)
            && *((_BYTE *)a2 + 48) <= 1u
            && (unsigned int)dword_1C027E3D8 > 5
            && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x400000000000LL) )
          {
            LOBYTE(v44) = v35;
            v43[0] = 0x1000000LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
              (__int64)&dword_1C027E3D8,
              byte_1C0250D9D,
              v35,
              v36,
              (__int64)v43,
              (__int64)&v44);
          }
        }
      }
      if ( *((struct RIMDEV **)a2 + 13) == (struct RIMDEV *)((char *)a2 + 104) )
      {
        LODWORD(v44) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1292);
      }
    }
    else
    {
      InputTraceLogging::RIM::PauseDevice(a2);
      *((_DWORD *)a2 + 46) |= 0x200u;
      v33 = (_QWORD *)((char *)a2 + 104);
      if ( (_QWORD *)*v33 != v33 )
      {
        LODWORD(v44) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1269);
      }
      v34 = (_QWORD *)v29[1];
      if ( (_QWORD *)*v34 != v29 )
      {
        __fastfail(3u);
      }
      *v33 = v29;
      v33[1] = v34;
      *v34 = v33;
      v29[1] = v33;
    }
    return v46;
  }
  if ( !_bittest((const signed __int32 *)a2 + 46, 0xDu) && !v24 )
  {
LABEL_98:
    RIMStartDeviceSpecificRead((__int64)a1, (__int64)a2, v25);
  }
  return v46;
}
