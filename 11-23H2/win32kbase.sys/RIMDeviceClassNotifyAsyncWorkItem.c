/*
 * XREFs of RIMDeviceClassNotifyAsyncWorkItem
 * Callers:
 *     RIMDoAsyncPnpWorkItem
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@55555@Z
 *     ?RimDeviceClassNotification@RIM@InputTraceLogging@@SAXAEBU_GUID@@PEBU_UNICODE_STRING@@@Z
 *     ?UnLockExclusive@CInpPushLock@@QEAAXXZ
 *     _tlgKeywordOn
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCreateDev
 *     RimDeviceTypeToRimInputType
 *     RIMDoOnPnpNotification
 *     RIMFindInputDeviceForConfig
 *     RIMFreeDev
 *     RIMLockExclusive
 *     rimQueueRimDevChangeAsyncWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_S
 *     WPP_RECORDER_AND_TRACE_SF_Sdq
 */

__int64 __fastcall RIMDeviceClassNotifyAsyncWorkItem(__int64 a1)
{
  __int64 v1; // r15
  _QWORD *v2; // rdi
  _QWORD *v4; // rcx
  int v5; // r14d
  char v6; // dl
  const UNICODE_STRING *v7; // r12
  __int64 v8; // r10
  const UNICODE_STRING *v9; // rdx
  __int64 v10; // rax
  int v11; // ecx
  BOOLEAN v12; // al
  __int64 v13; // r9
  bool v14; // cf
  __int64 v15; // r10
  __int64 v16; // rcx
  __int64 v17; // r9
  char v18; // dl
  char v19; // dl
  __int64 v20; // rcx
  int v21; // ebx
  char v22; // dl
  __int64 v23; // r8
  char v24; // dl
  int v26; // [rsp+20h] [rbp-49h]
  int v27; // [rsp+28h] [rbp-41h]
  int v28; // [rsp+38h] [rbp-31h]
  __int64 v29; // [rsp+40h] [rbp-29h]
  int v30; // [rsp+60h] [rbp-9h] BYREF
  int v31; // [rsp+64h] [rbp-5h] BYREF
  __int64 v32; // [rsp+68h] [rbp-1h] BYREF
  __int64 v33; // [rsp+70h] [rbp+7h] BYREF
  const WCHAR *v34; // [rsp+78h] [rbp+Fh] BYREF
  int v35; // [rsp+D0h] [rbp+67h] BYREF
  int v36; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v37; // [rsp+E0h] [rbp+77h] BYREF
  int v38; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = *(unsigned int *)(a1 + 32);
  v2 = *(_QWORD **)(a1 + 24);
  if ( (unsigned int)v1 > 2 )
  {
    v35 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 454);
  }
  v4 = (_QWORD *)v2[4 * v1 + 16];
  if ( *(_QWORD *)(a1 + 64) != *v4 || *(_QWORD *)(a1 + 72) != v4[1] )
  {
    v35 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 456);
  }
  v5 = -1073741823;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_S(
      WPP_GLOBAL_Control->Logger,
      v6,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x12u,
      (GUID *)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
      *(const wchar_t **)(a1 + 48));
  }
  v7 = (const UNICODE_STRING *)(a1 + 40);
  InputTraceLogging::RIM::RimDeviceClassNotification(
    (const struct _GUID *)(a1 + 80),
    (const struct _UNICODE_STRING *)(a1 + 40));
  if ( *(_QWORD *)(a1 + 80) == *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1
    && *(_QWORD *)(a1 + 88) == *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4 )
  {
    v8 = v2[53];
    v32 = v8;
    if ( v8 )
    {
      v9 = (const UNICODE_STRING *)v8;
      v10 = v8;
      while ( 1 )
      {
        v11 = *(_DWORD *)(v10 + 184);
        if ( (v11 & 0x20) == 0 && (v11 & 0x2000) == 0 )
        {
          v12 = RtlEqualUnicodeString((PCUNICODE_STRING)(a1 + 40), v9 + 13, 0);
          v8 = v32;
          if ( v12 )
          {
            break;
          }
        }
        v8 = *(_QWORD *)(v8 + 40);
        v32 = v8;
        v10 = v8;
        v9 = (const UNICODE_STRING *)v8;
        if ( !v8 )
        {
          goto LABEL_74;
        }
      }
      if ( (*(_DWORD *)(v32 + 200) & 0x20) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (LOBYTE(v13) = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          LOBYTE(v13) = 0;
        }
        if ( (_BYTE)v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_Sdq(
            WPP_GLOBAL_Control->Logger,
            v13,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            v13,
            v26,
            v27,
            0x13u,
            v28,
            *(const wchar_t **)(a1 + 48));
          v8 = v32;
        }
        if ( !*(_QWORD *)(v8 + 248)
          && (unsigned int)dword_1C027E3D8 > 5
          && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x400000000000LL) )
        {
          v35 = -__CFSHR__(*(_DWORD *)(v8 + 184), 26);
          v36 = -__CFSHR__(*(_DWORD *)(v8 + 184), 24);
          LODWORD(v37) = -__CFSHR__(*(_DWORD *)(v8 + 184), 21);
          v38 = -__CFSHR__(*(_DWORD *)(v8 + 184), 11);
          v14 = __CFSHR__(*(_DWORD *)(v8 + 184), 8);
          v31 = 0;
          v30 = -v14;
          v33 = (unsigned int)RimDeviceTypeToRimInputType(v8, *(unsigned __int8 *)(v8 + 48));
          v34 = *(const WCHAR **)(v15 + 216);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v16,
            byte_1C025085C,
            v33,
            v17,
            &v34,
            (__int64)&v33,
            (__int64)&v31,
            (__int64)&v30,
            (__int64)&v38,
            (__int64)&v37,
            (__int64)&v36,
            (__int64)&v35);
          v8 = v32;
        }
        if ( *(_BYTE *)(v8 + 48) == 3 )
        {
          v35 = 0;
          v36 = 0;
          v37 = 0LL;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v18 = 0;
          }
          if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_S(
              WPP_GLOBAL_Control->Logger,
              v18,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              4u,
              1u,
              0x14u,
              (GUID *)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
              *(const wchar_t **)(a1 + 48));
            v8 = v32;
          }
          if ( (unsigned int)RIMFindInputDeviceForConfig(*(_QWORD *)(v8 + 456), (__int64)v2, v8, &v35, &v36, &v37)
            && v35 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v19 = 0;
            }
            if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_S(
                WPP_GLOBAL_Control->Logger,
                v19,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gRimLog,
                4u,
                1u,
                0x15u,
                (GUID *)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
                *(const wchar_t **)(a1 + 48));
            }
          }
        }
        goto LABEL_76;
      }
      if ( v32 )
      {
        RIMLockExclusive(v2 + 95);
        v20 = v32;
        if ( (*(_DWORD *)(v32 + 184) & 0x400) == 0 )
        {
          v35 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 579);
          v20 = v32;
        }
        v21 = 0;
        if ( (*(_DWORD *)(v20 + 200) & 1) != 0 )
        {
          if ( *(_QWORD *)(v20 + 224) )
          {
            v35 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 595);
            v20 = v32;
          }
          if ( *(_QWORD *)(v20 + 232) )
          {
            v35 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 596);
            v20 = v32;
          }
          if ( (*(_DWORD *)(v20 + 184) & 0x80u) != 0 )
          {
            v35 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 597);
            v20 = v32;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v22 = 0;
          }
          if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v22,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              4u,
              1u,
              0x16u,
              (GUID *)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
              v20);
          }
        }
        else
        {
          if ( *(_QWORD *)(v20 + 192) )
          {
            v35 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 589);
          }
          v21 = 1;
        }
        CInpPushLock::UnLockExclusive((CInpPushLock *)(v2 + 95));
        if ( v21 )
        {
          rimQueueRimDevChangeAsyncWorkItem(v2, v32, 3);
          RIMFreeDev((__int64)v2, v32);
        }
        v32 = 0LL;
      }
    }
LABEL_74:
    v5 = RIMCreateDev(v2, (unsigned int)v1, v7, 0LL, 0, 0LL, (UNICODE_STRING **)&v32);
    if ( v5 >= 0 )
    {
      *(_DWORD *)(v32 + 184) |= 1u;
      v5 = RIMDoOnPnpNotification((__int64)v2, v32, v23);
    }
  }
LABEL_76:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v24 = 0;
  }
  if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v29) = v5;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v24,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x17u,
      (GUID *)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
      v29);
  }
  return (unsigned int)v5;
}
