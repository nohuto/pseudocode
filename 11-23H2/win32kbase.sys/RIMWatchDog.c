/*
 * XREFs of RIMWatchDog
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@333AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?DbgPrintGDI@@YAXPEADZZ
 *     ?WatchDogBugCheckMachine@@YAXPEAURawInputManagerObject@@_K111@Z
 *     _tlgKeywordOn
 *     RIMArmWatchDog
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_qqqD
 *     WPP_RECORDER_AND_TRACE_SF_qqqDqSq
 */

void __fastcall RIMWatchDog(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  int v5; // r15d
  __int64 v6; // rcx
  _QWORD **v7; // rsi
  _QWORD *v8; // r14
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rcx
  char v16; // dl
  __int64 v17; // r8
  __int64 v18; // r9
  char v19; // dl
  __int64 v20; // r8
  __int64 v21; // r9
  LARGE_INTEGER v22; // r9
  char v23; // dl
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned __int64 v27; // [rsp+20h] [rbp-59h]
  int v28; // [rsp+28h] [rbp-51h]
  __int16 v29[4]; // [rsp+30h] [rbp-49h]
  LPGUID MessageGuid; // [rsp+38h] [rbp-41h]
  __int64 v31; // [rsp+80h] [rbp+7h] BYREF
  unsigned __int64 v32; // [rsp+88h] [rbp+Fh] BYREF
  _QWORD **v33; // [rsp+90h] [rbp+17h]
  int v34; // [rsp+E0h] [rbp+67h] BYREF
  _QWORD *v35; // [rsp+E8h] [rbp+6Fh]
  __int64 v36; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v37; // [rsp+F8h] [rbp+7Fh] BYREF

  v1 = SGDGetUserSessionState(a1);
  RIMLockExclusive((PULONG_PTR)(v1 + 240));
  v3 = SGDGetUserSessionState(v2);
  RIMLockExclusive((PULONG_PTR)(v3 + 272));
  v5 = 0;
  v7 = (_QWORD **)(SGDGetUserSessionState(v4) + 304);
  v8 = *v7;
  v33 = v7;
  v35 = v8;
  if ( v8 == v7 )
  {
    goto LABEL_61;
  }
  do
  {
    v9 = v8 - 2;
    if ( *((_DWORD *)v8 + 224) )
    {
      if ( v9[115]
        && !*((_BYTE *)v9 + 81)
        && !*((_BYTE *)v9 + 80)
        && (unsigned __int64)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v9[115]) > v9[116] )
      {
        if ( !PsGetProcessDebugPort(v9[4]) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v16 = 0;
          }
          if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_qqqD(
              WPP_GLOBAL_Control->Logger,
              v16,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              15,
              v27,
              v28,
              0xFu,
              (LPGUID)&WPP_ac32a586e8cb36254fb1fb045aefff6a_Traceguids,
              v9[9],
              v9[4],
              v9[5]);
          }
          DbgPrintGDI(
            "WATCHDOG: hRim:%p[P:%p,T:%p]dwInputType:%08x delayed PNP actions\n",
            (const void *)v9[9],
            (const void *)v9[4],
            (const void *)v9[5],
            *((_DWORD *)v9 + 21));
          if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
          {
            v34 = *((_DWORD *)v9 + 21);
            v36 = v9[5];
            v37 = v9[4];
            v31 = v9[9];
            v32 = 0x1000000LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
              v15,
              byte_1C024EBE1,
              v17,
              v18,
              (__int64)&v32,
              (__int64)&v31,
              (__int64)&v37,
              (__int64)&v36,
              (__int64)&v34);
          }
        }
        if ( *(_BYTE *)(SGDGetUserSessionState(v15) + 357) == 1 )
        {
          WatchDogBugCheckMachine((struct RawInputManagerObject *)(v8 - 2), 0x111uLL, (ULONG_PTR)(v8 - 2));
        }
      }
      if ( !v9[113] || *((_BYTE *)v9 + 81) || *((_BYTE *)v9 + 80) || *((_BYTE *)v9 + 776) )
      {
        *((_DWORD *)v9 + 228) = 0;
      }
      else
      {
        v5 = 1;
        if ( (unsigned __int64)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v9[113]) > v9[112] )
        {
          *((_DWORD *)v9 + 228) = 0;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v19 = 0;
          }
          if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_qqqD(
              WPP_GLOBAL_Control->Logger,
              v19,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              16,
              v27,
              v28,
              0x10u,
              (LPGUID)&WPP_ac32a586e8cb36254fb1fb045aefff6a_Traceguids,
              v9[9],
              v9[4],
              v9[5]);
          }
          DbgPrintGDI(
            "WATCHDOG: hRim:%p[P:%p,T:%p]dwInputType:%08x delayed read\n",
            (const void *)v9[9],
            (const void *)v9[4],
            (const void *)v9[5],
            *((_DWORD *)v9 + 21));
          if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
          {
            v34 = *((_DWORD *)v9 + 21);
            v36 = v9[5];
            v37 = v9[4];
            v32 = v9[9];
            v31 = 0x1000000LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
              v6,
              byte_1C024EC2C,
              v20,
              v21,
              (__int64)&v31,
              (__int64)&v32,
              (__int64)&v37,
              (__int64)&v36,
              (__int64)&v34);
          }
        }
      }
      v14 = v9[53];
      if ( v14 )
      {
        do
        {
          if ( *(_DWORD *)(v14 + 368) )
          {
            if ( (unsigned __int64)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - *(_QWORD *)(v14 + 360)) <= v9[116] )
            {
              v5 = 1;
              *((_DWORD *)v9 + 228) = 1;
            }
            else
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v23 = 0;
              }
              if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_qqqDqSq(
                  WPP_GLOBAL_Control->Logger,
                  v23,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  v22.QuadPart,
                  v27,
                  v28,
                  *(int *)v29,
                  (int)MessageGuid);
              }
              MessageGuid = *(LPGUID *)(v14 + 312);
              *(_QWORD *)v29 = *(_QWORD *)(v14 + 216);
              v28 = v14;
              LODWORD(v27) = *((_DWORD *)v9 + 21);
              DbgPrintGDI(
                "WATCHDOG: hRim:%p[P:%p,T:%p]dwInputType:%08x device (%p, %ws) delayed PNP thread (%p)\n",
                v9[9],
                v9[4],
                v9[5],
                v27);
              if ( *(_BYTE *)(SGDGetUserSessionState(v24) + 357) == 1 )
              {
                WatchDogBugCheckMachine((struct RawInputManagerObject *)v9, 0x100uLL, v14 + 208);
              }
            }
          }
          v14 = *(_QWORD *)(v14 + 40);
        }
        while ( v14 );
        v7 = v33;
        v8 = v35;
      }
    }
    v8 = (_QWORD *)*v8;
    v35 = v8;
  }
  while ( v8 != v7 );
  if ( v5 )
  {
    RIMArmWatchDog(v6);
  }
  else
  {
LABEL_61:
    if ( *(_QWORD *)(SGDGetUserSessionState(v6) + 360) && *(_BYTE *)(SGDGetUserSessionState(v10) + 354) )
    {
      *(_BYTE *)(SGDGetUserSessionState(v10) + 354) = 0;
      v26 = SGDGetUserSessionState(v25);
      KeCancelTimer(*(PKTIMER *)(v26 + 360));
    }
  }
  v11 = SGDGetUserSessionState(v10);
  *(_QWORD *)(v11 + 280) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v11 + 272), 0);
  KeLeaveCriticalRegion();
  v13 = SGDGetUserSessionState(v12);
  *(_QWORD *)(v13 + 248) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 240), 0);
  KeLeaveCriticalRegion();
}
