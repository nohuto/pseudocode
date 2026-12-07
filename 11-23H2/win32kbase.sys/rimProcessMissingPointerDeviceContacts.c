/*
 * XREFs of rimProcessMissingPointerDeviceContacts
 * Callers:
 *     rimCreateAndProcessPointerDeviceButtonOnlyFrame
 *     rimDoProcessAnyPointerDeviceInput
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@33AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$07@@@Z
 *     _tlgKeywordOn
 *     RIMCmActiveContactsBeginNoButton
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmDeactivateContact
 *     RIMCmIsContactDeliveringAnyData
 *     RIMInsertSimulatedContactEndStateInFrame
 *     rimInsertSimulatedContactKeepAliveStateInFrame
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dD
 */

int __fastcall rimProcessMissingPointerDeviceContacts(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi
  LARGE_INTEGER PerformanceCounter; // r12
  unsigned __int64 v8; // rdi
  char v9; // dl
  __int64 active; // rax
  __int64 v11; // xmm1_8
  __int64 v12; // rbx
  int v13; // r8d
  __int64 v14; // rax
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // dl
  char v17; // r8
  __int64 v18; // r9
  char v19; // dl
  __int64 v20; // r8
  __int64 v21; // r9
  _WORD *v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  _WORD *v26; // rcx
  unsigned __int64 v27; // rax
  char v28; // dl
  _UNKNOWN **v29; // rax
  int v31; // [rsp+20h] [rbp-69h]
  int v32; // [rsp+28h] [rbp-61h]
  int v33; // [rsp+38h] [rbp-51h]
  __int16 v34; // [rsp+60h] [rbp-29h] BYREF
  __int16 v35; // [rsp+62h] [rbp-27h] BYREF
  __int16 v36; // [rsp+64h] [rbp-25h] BYREF
  __int16 v37; // [rsp+66h] [rbp-23h] BYREF
  __int16 v38; // [rsp+68h] [rbp-21h] BYREF
  __int16 v39; // [rsp+6Ah] [rbp-1Fh] BYREF
  int v40; // [rsp+6Ch] [rbp-1Dh] BYREF
  int v41; // [rsp+70h] [rbp-19h] BYREF
  __int64 v42; // [rsp+78h] [rbp-11h] BYREF
  __int128 v43; // [rsp+80h] [rbp-9h] BYREF
  __int64 v44; // [rsp+90h] [rbp+7h]
  __int64 v45; // [rsp+98h] [rbp+Fh] BYREF
  int v46; // [rsp+A0h] [rbp+17h]
  __int64 v47; // [rsp+A8h] [rbp+1Fh]
  char v48; // [rsp+F8h] [rbp+6Fh] BYREF
  char v49; // [rsp+108h] [rbp+7Fh] BYREF

  v3 = *(_QWORD *)(a2 + 472);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v8 = gliQpcFreq.QuadPart * (unsigned __int64)*(unsigned int *)(v3 + 792) / 0x3E8;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x1Bu,
      (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
  }
  active = RIMCmActiveContactsBeginNoButton((__int64)&v45, v3);
  v11 = *(_QWORD *)(active + 16);
  v43 = *(_OWORD *)active;
  v44 = v11;
  while ( 1 )
  {
    RIMCmActiveContactsEnd((__int64)&v45, v3);
    if ( (_QWORD)v43 == v45 && DWORD2(v43) == v46 && v44 == v47 )
    {
      break;
    }
    v12 = v44 - 16;
    if ( (*(_DWORD *)(v44 + 16) & 2) == 0 )
    {
      __int2c();
    }
    RIMCmActiveContactsNext(v3, (__int64)&v43);
    v13 = *(_DWORD *)(v12 + 2336);
    if ( (*(_DWORD *)(v12 + 2364) & 2) != 0 )
    {
      if ( v13 )
      {
        if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
        {
          v26 = *(_WORD **)(a2 + 456);
          v42 = 0x1000000LL;
          v27 = 1000 * (PerformanceCounter.QuadPart - *(_QWORD *)(v12 + 2344));
          v48 = 0;
          v49 = 1;
          v41 = v27 / gliQpcFreq.QuadPart;
          v40 = v24;
          v37 = v26[57];
          v38 = v26[56];
          v39 = v26[55];
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
            (__int64)v26,
            byte_1C02517B6,
            v24,
            v25,
            (__int64)&v39,
            (__int64)&v38,
            (__int64)&v37,
            (__int64)&v40,
            (__int64)&v41,
            (__int64)&v49,
            (__int64)&v48,
            (__int64)&v42);
        }
        *(_DWORD *)(v12 + 2336) = 0;
        *(_QWORD *)(v12 + 2344) = 0LL;
      }
    }
    else
    {
      *(_DWORD *)(v12 + 2336) = v13 + 1;
      v14 = *(_QWORD *)(v12 + 48);
      *(_QWORD *)(v12 + 2344) = v14;
      if ( PerformanceCounter.QuadPart <= v8 + v14 )
      {
        if ( a3 )
        {
          v15 = WPP_GLOBAL_Control;
          v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( !v16 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_35;
          }
          v18 = 29LL;
          goto LABEL_34;
        }
        if ( (unsigned int)RIMCmIsContactDeliveringAnyData(v12) )
        {
          rimInsertSimulatedContactKeepAliveStateInFrame(a1, a2, v12, *(_QWORD *)(v3 + 864), *(_DWORD *)(v3 + 836));
        }
      }
      else
      {
        v15 = WPP_GLOBAL_Control;
        v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v16 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_35;
        }
        v18 = 28LL;
LABEL_34:
        WPP_RECORDER_AND_TRACE_SF_dD(v15->Logger, v16, v17, v18, v31, v32, v18, v33);
LABEL_35:
        if ( (unsigned int)RIMCmIsContactDeliveringAnyData(v12) )
        {
          RIMInsertSimulatedContactEndStateInFrame(a1, a2, v12, *(_QWORD *)(v3 + 864), *(_DWORD *)(v3 + 836), 1);
          *(_DWORD *)(v12 + 2364) |= 4u;
        }
        else
        {
          v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_dD(
              WPP_GLOBAL_Control->Logger,
              v19,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              30LL,
              v31,
              v32,
              0x1Eu,
              v33);
          }
          RIMCmDeactivateContact(v3, v12);
        }
        if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
        {
          v22 = *(_WORD **)(a2 + 456);
          v42 = 0x1000000LL;
          v23 = 1000 * (PerformanceCounter.QuadPart - *(_QWORD *)(v12 + 2344));
          v48 = 0;
          v49 = 0;
          v40 = v23 / gliQpcFreq.QuadPart;
          v41 = *(_DWORD *)(v12 + 2336);
          v34 = v22[57];
          v35 = v22[56];
          v36 = v22[55];
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
            (__int64)v22,
            byte_1C02517B6,
            v20,
            v21,
            (__int64)&v36,
            (__int64)&v35,
            (__int64)&v34,
            (__int64)&v41,
            (__int64)&v40,
            (__int64)&v49,
            (__int64)&v48,
            (__int64)&v42);
        }
      }
    }
  }
  v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v29 = &WPP_RECORDER_INITIALIZED;
  if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v29) = WPP_RECORDER_AND_TRACE_SF_(
                     WPP_GLOBAL_Control->Logger,
                     v28,
                     WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                     gRimLog,
                     4u,
                     1u,
                     0x1Fu,
                     (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
  }
  return (int)v29;
}
