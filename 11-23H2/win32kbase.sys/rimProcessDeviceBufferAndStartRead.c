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
  char v5; // dl
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int v7; // r11d
  _DWORD *v8; // rsi
  LARGE_INTEGER v9; // r14
  __int64 v10; // rcx
  int v11; // r9d
  __int64 v12; // r11
  __int64 v13; // rax
  unsigned int v14; // ecx
  int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // eax
  char v22; // r13
  int v23; // r12d
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rcx
  int v27; // eax
  _QWORD *v28; // rsi
  char v29; // dl
  int v30; // eax
  char v31; // dl
  _QWORD *v32; // rbx
  _QWORD *v33; // rax
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v37; // [rsp+40h] [rbp-40h]
  __int64 v38; // [rsp+50h] [rbp-30h] BYREF
  __int64 v39; // [rsp+58h] [rbp-28h] BYREF
  const WCHAR *v40; // [rsp+60h] [rbp-20h] BYREF
  const WCHAR *v41; // [rsp+68h] [rbp-18h] BYREF
  __int64 v42[2]; // [rsp+70h] [rbp-10h] BYREF
  __int64 v43; // [rsp+C8h] [rbp+48h] BYREF
  char v44; // [rsp+D0h] [rbp+50h]
  unsigned int v45; // [rsp+D8h] [rbp+58h]

  v44 = a3;
  if ( !(unsigned int)RIMIsInputSuppressed((__int64)a2)
    && (*((_DWORD *)a2 + 50) & 0x40) == 0
    && *(_BYTE *)SGDGetUserGdiSessionState() )
  {
    v45 = RIMHandleTTMDeviceInput((__int64)a2);
    if ( (v45 & 0x80000000) == 0 )
    {
      goto LABEL_13;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v5 = 0;
    }
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v5,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0x15u,
        (GUID *)&WPP_6c3dff8734b4343641ce6a69106986e7_Traceguids,
        v45);
    }
  }
  v45 = 0;
LABEL_13:
  ++*((_DWORD *)a2 + 577);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v7 = *((_DWORD *)a2 + 577);
  v8 = (_DWORD *)((char *)a2 + 2320);
  v9 = PerformanceCounter;
  v10 = 100 * (v7 / 0x64);
  if ( v7 == (_DWORD)v10 && !*v8
    || *v8
    && (v10 = 600000 * gliQpcFreq.QuadPart,
        PerformanceCounter.QuadPart - *((_QWORD *)a2 + 289) >= 600000 * gliQpcFreq.QuadPart / 1000)
    && !(v7 % 0x64) )
  {
    if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
    {
      v38 = v12;
      LODWORD(v43) = v11 == 0;
      if ( *((char *)a2 + 200) < 0 && (v13 = *((_QWORD *)a2 + 59)) != 0 )
      {
        v14 = *(_DWORD *)(v13 + 768);
      }
      else
      {
        v14 = -1;
      }
      v15 = *((unsigned __int8 *)a2 + 48);
      v39 = v14;
      v40 = RimDeviceTypeToRimInputTypeString((__int64)a2, v15);
      v41 = (const WCHAR *)*((_QWORD *)a2 + 27);
      v42[0] = (__int64)"rimProcessDeviceBufferAndStartRead";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v16,
        byte_1C0250E12,
        v17,
        v18,
        (void **)v42,
        &v41,
        &v40,
        (__int64)&v39,
        (__int64)&v38,
        (__int64)&v43);
    }
    if ( !*v8 )
    {
      *v8 = 1;
    }
    *((LARGE_INTEGER *)a2 + 289) = v9;
  }
  if ( (unsigned int)dword_1C027F830 > 5 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
  {
    v43 = (__int64)InputTraceLogging::RimDevTypeToString(*((unsigned __int8 *)a2 + 48));
    v42[0] = (__int64)a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
      (__int64)&dword_1C027F830,
      byte_1C0250DDC,
      v19,
      v20,
      (__int64)v42,
      (void **)&v43);
  }
  v21 = *((_DWORD *)a2 + 46);
  v22 = 0;
  v23 = -__CFSHR__(v21, 7);
  if ( *((_BYTE *)a2 + 48) < 2u )
  {
    if ( (v21 & 0x2000) != 0 || __CFSHR__(*((_DWORD *)a2 + 46), 7) )
    {
      v22 = 1;
      RIMTransferInjectionDeviceDataFifoToDataBuffer(v10, (__int64)a2);
    }
  }
  else
  {
    if ( *((_BYTE *)a2 + 48) != 2 )
    {
      return v45;
    }
    if ( (v21 & 0x10000) == 0 && (*((_DWORD *)a2 + 50) & 0x80u) != 0 )
    {
      if ( !(unsigned int)rimObsDeliverToExclusiveObservers((__int64)a2) )
      {
        rimObsDeliverToNonExclusiveObservers((__int64)a2);
        if ( (*((_DWORD *)a2 + 50) & 0x80u) != 0 )
        {
          if ( (unsigned int)rimIsPointerInputAllowed((__int64)a2) )
          {
            EtwTracePointerDeviceReadStart(v25);
            RIMProcessAnyPointerDeviceInput((__int64)a1, (LARGE_INTEGER *)a2);
            EtwTracePointerDeviceReadStop(v26);
          }
        }
      }
      v27 = *((_DWORD *)a2 + 46);
      if ( (v27 & 0x2000) == 0 && !v23 )
      {
        if ( (v27 & 0x200) != 0 )
        {
          LODWORD(v43) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1332);
        }
        goto LABEL_98;
      }
      return v45;
    }
  }
  if ( !(unsigned int)rimObsDeliverToExclusiveObservers((__int64)a2) )
  {
    if ( *((_BYTE *)a1 + 776) )
    {
      if ( (*((_DWORD *)a2 + 46) & 0x200) != 0 || (v28 = (_QWORD *)((char *)a1 + 784), (_QWORD *)*v28 == v28) )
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
              || (v29 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v29 = 0;
            }
            if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v37) = *((unsigned __int8 *)a2 + 48);
              WPP_RECORDER_AND_TRACE_SF_d(
                WPP_GLOBAL_Control->Logger,
                v29,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gRimLog,
                3u,
                1u,
                0x16u,
                (GUID *)&WPP_6c3dff8734b4343641ce6a69106986e7_Traceguids,
                v37);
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
          v30 = *((_DWORD *)a2 + 46);
          if ( (v30 & 0x2000) != 0 || (v30 & 0x40) != 0 )
          {
            rimProcessInjectedDeviceBuffers((__int64)a1, (__int64)a2);
          }
        }
        if ( *((_BYTE *)a1 + 776) && !_bittest((const signed __int32 *)a2 + 46, 0xDu) && !v23 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v31 = 0;
          }
          if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v31,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              4u,
              1u,
              0x17u,
              (GUID *)&WPP_6c3dff8734b4343641ce6a69106986e7_Traceguids,
              a1,
              a2,
              v38,
              v39);
          }
          DbgPrintGDI("FailSafeRead pRimObj(%p) pRimDev(%p)\n", a1, a2);
          goto LABEL_98;
        }
        return v45;
      }
    }
    else
    {
      v28 = (_QWORD *)((char *)a1 + 784);
    }
    if ( (*((_DWORD *)a2 + 46) & 0x200) != 0 )
    {
      if ( v44 )
      {
        if ( !v22 )
        {
          InputTraceLogging::RIM::DropInput((__int64)a2, 6LL);
          if ( !_bittest((const signed __int32 *)a2 + 46, 0xDu)
            && *((_BYTE *)a2 + 48) <= 1u
            && (unsigned int)dword_1C027E3D8 > 5
            && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x400000000000LL) )
          {
            LOBYTE(v43) = v34;
            v42[0] = 0x1000000LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
              (__int64)&dword_1C027E3D8,
              byte_1C0250D9D,
              v34,
              v35,
              (__int64)v42,
              (__int64)&v43);
          }
        }
      }
      if ( *((struct RIMDEV **)a2 + 13) == (struct RIMDEV *)((char *)a2 + 104) )
      {
        LODWORD(v43) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1292);
      }
    }
    else
    {
      InputTraceLogging::RIM::PauseDevice(a2);
      *((_DWORD *)a2 + 46) |= 0x200u;
      v32 = (_QWORD *)((char *)a2 + 104);
      if ( (_QWORD *)*v32 != v32 )
      {
        LODWORD(v43) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1269);
      }
      v33 = (_QWORD *)v28[1];
      if ( (_QWORD *)*v33 != v28 )
      {
        __fastfail(3u);
      }
      *v32 = v28;
      v32[1] = v33;
      *v33 = v32;
      v28[1] = v32;
    }
    return v45;
  }
  if ( !_bittest((const signed __int32 *)a2 + 46, 0xDu) && !v23 )
  {
LABEL_98:
    RIMStartDeviceSpecificRead((__int64)a1, (__int64)a2, v24);
  }
  return v45;
}
