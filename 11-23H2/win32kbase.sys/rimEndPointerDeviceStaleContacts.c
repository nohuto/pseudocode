/*
 * XREFs of rimEndPointerDeviceStaleContacts
 * Callers:
 *     RIMEndAllStaleContacts
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@33AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?_ResetTelemetryData@PalmTelemetry@@AEAAXXZ
 *     ?ContactAssessmentTimer@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     _tlgKeywordOn
 *     RIMAbandonPointerDeviceFrame
 *     RIMAbArbitratePointerDeviceFrame
 *     RIMCmActiveContactsBegin
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmDeactivateContact
 *     RIMCmIsContactDeliveringAnyData
 *     RIMCompletePointerDeviceFrame
 *     RIMInsertSimulatedContactEndStateInFrame
 *     RIMInsertSimulatedKeepAliveStateForActiveContacts
 *     RIMStartPointerDeviceFrame
 *     RIMUpdatePointerDeviceStateAfterFrameCompleted
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dDD
 */

void __fastcall rimEndPointerDeviceStaleContacts(
        struct RawInputManagerObject *a1,
        LARGE_INTEGER *a2,
        unsigned __int64 a3)
{
  __int64 QuadPart; // r15
  int v6; // r12d
  int v7; // r13d
  int v8; // r14d
  unsigned __int64 v9; // kr00_8
  __int64 v10; // rax
  __int64 *v11; // rax
  __int64 v12; // xmm1_8
  __int64 active; // rax
  __int128 v14; // xmm1
  __int64 v15; // xmm0_8
  __int64 v16; // rax
  __int64 v17; // rbx
  int v18; // ecx
  __int64 v19; // r8
  __int64 v20; // r9
  _WORD *v21; // rcx
  char v22; // dl
  char v23; // dl
  int v24; // eax
  char v25; // dl
  _DWORD *v26; // rbx
  int v27; // [rsp+28h] [rbp-91h]
  __int16 v28; // [rsp+60h] [rbp-59h] BYREF
  __int16 v29; // [rsp+62h] [rbp-57h] BYREF
  int v30; // [rsp+64h] [rbp-55h]
  int v31; // [rsp+68h] [rbp-51h] BYREF
  int v32; // [rsp+6Ch] [rbp-4Dh] BYREF
  __int64 v33; // [rsp+70h] [rbp-49h]
  unsigned __int64 v34; // [rsp+78h] [rbp-41h]
  __int64 v35; // [rsp+80h] [rbp-39h] BYREF
  __int128 v36; // [rsp+88h] [rbp-31h] BYREF
  __int64 v37; // [rsp+98h] [rbp-21h]
  __int128 v38; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-9h]
  char v40[88]; // [rsp+B8h] [rbp-1h] BYREF
  char v41; // [rsp+120h] [rbp+67h] BYREF
  char v42; // [rsp+128h] [rbp+6Fh] BYREF
  unsigned __int64 v43; // [rsp+130h] [rbp+77h]
  __int16 v44; // [rsp+138h] [rbp+7Fh] BYREF

  v43 = a3;
  QuadPart = a2[59].QuadPart;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = gliQpcFreq.QuadPart * *(unsigned int *)(QuadPart + 792);
  v30 = *(_DWORD *)(QuadPart + 792) + *(_DWORD *)(QuadPart + 836);
  v10 = *(_QWORD *)(QuadPart + 800) + *(_QWORD *)(QuadPart + 864);
  v34 = v9 / 0x3E8;
  v33 = v10;
  v11 = RIMCmActiveContactsBegin((__int64 *)&v38, QuadPart);
  v12 = v11[2];
  v36 = *(_OWORD *)v11;
  v37 = v12;
  while ( 1 )
  {
    active = RIMCmActiveContactsEnd((__int64)v40, QuadPart);
    v14 = *(_OWORD *)active;
    v15 = *(_QWORD *)(active + 16);
    v16 = *(_QWORD *)active;
    v39 = v15;
    v38 = v14;
    if ( (_QWORD)v36 == v16 && DWORD2(v36) == DWORD2(v38) && v37 == v39 )
    {
      break;
    }
    v17 = v37 - 16;
    if ( (*(_DWORD *)(v37 - 16 + 32) & 2) == 0 )
    {
      __int2c();
    }
    RIMCmActiveContactsNext(QuadPart, (__int64)&v36);
    if ( v43 > *(_QWORD *)(v17 + 48) + v34 )
    {
      v18 = *(_DWORD *)(QuadPart + 24);
      if ( (unsigned int)(v18 - 5) <= 1 )
      {
        v8 = 2;
      }
      else if ( (unsigned int)(v18 - 1) <= 3 )
      {
        v8 = 1;
      }
      if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
      {
        v21 = (_WORD *)a2[57].QuadPart;
        v35 = 0x1000000LL;
        v41 = 1;
        v42 = 0;
        v31 = (unsigned __int64)(1000 * (v20 - v19)) / gliQpcFreq.QuadPart;
        v32 = *(_DWORD *)(v17 + 2336);
        v44 = v21[57];
        v28 = v21[56];
        v29 = v21[55];
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          (__int64)v21,
          byte_1C02517B6,
          v19,
          v20,
          (__int64)&v29,
          (__int64)&v28,
          (__int64)&v44,
          (__int64)&v32,
          (__int64)&v31,
          (__int64)&v42,
          (__int64)&v41,
          (__int64)&v35);
      }
      if ( (unsigned int)RIMCmIsContactDeliveringAnyData(v17) )
      {
        if ( !v6 )
        {
          RIMAbandonPointerDeviceFrame((__int64)a1, (__int64)a2);
          if ( !(unsigned int)RIMStartPointerDeviceFrame((__int64)a1, (__int64)a2, v43) )
          {
            v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v25,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gRimLog,
                4u,
                1u,
                0x32u,
                (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
            }
            goto LABEL_47;
          }
          v6 = 1;
        }
        v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_dDD(
            WPP_GLOBAL_Control->Logger,
            v23,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            51,
            4u,
            v27,
            0x33u,
            (LPGUID)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
            *(_DWORD *)v17,
            *(_DWORD *)(v17 + 8));
        }
        v24 = v30;
        *(_DWORD *)(v17 + 2364) |= 4u;
        RIMInsertSimulatedContactEndStateInFrame((__int64)a1, (__int64)a2, v17, v33, v24, 0);
      }
      else
      {
        v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_dDD(
            WPP_GLOBAL_Control->Logger,
            v22,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            49,
            4u,
            v27,
            0x31u,
            (LPGUID)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
            *(_DWORD *)v17,
            *(_DWORD *)(v17 + 8));
        }
        RIMCmDeactivateContact(QuadPart, v17);
        v7 = 1;
      }
    }
  }
  if ( v6 )
  {
    InputTraceLogging::RIM::ContactAssessmentTimer((const struct RIMDEV *)a2);
    RIMInsertSimulatedKeepAliveStateForActiveContacts((__int64)a1, (__int64)a2, v33, v30);
    RIMAbArbitratePointerDeviceFrame((HANDLE *)a1, (__int64)a2);
    RIMCompletePointerDeviceFrame((HANDLE *)a1, a2, 2u);
    goto LABEL_49;
  }
LABEL_47:
  if ( v7 )
  {
    RIMUpdatePointerDeviceStateAfterFrameCompleted((__int64)a1, (__int64)a2, 0, 0);
  }
LABEL_49:
  v26 = (_DWORD *)*((_QWORD *)a1 + 131);
  if ( v26 )
  {
    if ( v8 )
    {
      PalmTelemetry::_ResetTelemetryData(*((PalmTelemetry **)a1 + 131));
      if ( *v26 )
      {
        if ( v8 == 1 )
        {
          v26[1] = 1;
        }
        else
        {
          *v26 = 0;
          v26[1] = 0;
        }
      }
    }
  }
}
