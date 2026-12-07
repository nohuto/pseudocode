/*
 * XREFs of ?RmpOfferLazyDecommitWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueWork@@YAKPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostDecommitOfferedMemory@@YAJPEAU_RM_ACTIVITY_HOST@@PEAU_RM_OFFERED_DECOMMIT_INFO@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     ?RmpSystemMemoryMetricsQuery@@YAXPEAU_RM_PARTITION@@PEAU_RM_SYSTEM_MEMORY_METRICS@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 */

void __fastcall RmpOfferLazyDecommitWorkerCallback(PTP_CALLBACK_INSTANCE Instance, _QWORD *Context, PTP_WORK Work)
{
  unsigned __int64 v4; // r14
  int v5; // r15d
  _QWORD **v6; // r12
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  _QWORD *v9; // rsi
  _QWORD *v10; // rax
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int64 v14; // rax
  LARGE_INTEGER v15; // rcx
  bool v16; // cc
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  LARGE_INTEGER v18; // [rsp+48h] [rbp-B8h] BYREF
  LARGE_INTEGER InterruptTime; // [rsp+50h] [rbp-B0h] BYREF
  LONGLONG v20; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v22[64]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v23; // [rsp+B0h] [rbp-50h]
  __int64 v24; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v25; // [rsp+C8h] [rbp-38h]
  __int64 v26; // [rsp+D0h] [rbp-30h]
  _BYTE v27[144]; // [rsp+E0h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+170h] [rbp+70h] BYREF

  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v27);
  if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 17LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB1E0,
      (unsigned __int8 *)dword_1800C6508,
      0LL,
      0LL,
      2u,
      &v28);
  }
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  v4 = 0LL;
  v5 = 0;
  RmpAcquireGlobalLock();
  v6 = (_QWORD **)(Context + 1);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == v6 )
    {
      break;
    }
    v8 = *v7;
    v9 = v7 - 162;
    if ( *(_QWORD **)(*v7 + 8LL) != v7 || (v10 = (_QWORD *)v7[1], (_QWORD *)*v10 != v7) )
    {
      __fastfail(3u);
    }
    *v10 = v8;
    *(_QWORD *)(v8 + 8) = v10;
    *(_OWORD *)v7 = 0LL;
    if ( *((int *)v9 + 6) >= 0 && (*(_BYTE *)(v9[6] + 3528LL) & 1) == 0 )
    {
      if ( (*((_BYTE *)v9 + 1268) & 0x10) != 0 )
      {
        *((_DWORD *)v7 - 8) |= 2u;
      }
      v26 = 0LL;
      v25 = 0LL;
      v24 = -1LL;
      LODWORD(v26) = (*((_DWORD *)v9 + 317) & 0x10 | 0x20u) >> 4;
      RmpReleaseGlobalLock();
      if ( (int)RmpActivityHostDecommitOfferedMemory(
                  (struct _RM_ACTIVITY_HOST *)(v7 - 162),
                  (struct _RM_OFFERED_DECOMMIT_INFO *)&v24) >= 0 )
      {
        v4 += v25;
        ++v5;
        RmpSystemMemoryMetricsQuery((struct _RM_PARTITION *)v9[7], (struct _RM_SYSTEM_MEMORY_METRICS *)v22);
        *(v7 - 6) = v23;
      }
      RmpAcquireGlobalLock();
      v11 = *((_DWORD *)v7 - 8);
      if ( (v11 & 2) != 0 )
      {
        *((_DWORD *)v7 - 8) = v11 & 0xFFFFFFFD;
        RmpActivityHostCheckQueueWork((_RTL_SRWLOCK *)v7 - 162);
      }
    }
    RmpObjectRelease((struct _RM_OBJECT_HEADER *)(v7 - 162));
  }
  RtlQueryUnbiasedInterruptTime(&v18);
  if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 25LL) )
  {
    v20 = v18.QuadPart - InterruptTime.QuadPart;
    v17 = v5;
    v21 = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1800DB1E0,
      byte_1800C655D,
      v12,
      v13,
      (__int64)&v21,
      (__int64)&v17,
      (__int64)&v20);
  }
  Context[7] += v4;
  v14 = v4;
  v15 = v18;
  if ( v4 >= Context[8] )
  {
    v14 = Context[8];
  }
  v16 = v4 <= Context[9];
  Context[8] = v14;
  if ( v16 )
  {
    v4 = Context[9];
  }
  Context[10] += v15.QuadPart - InterruptTime.QuadPart;
  *((_DWORD *)Context + 22) += v5;
  ++*((_DWORD *)Context + 23);
  *((_DWORD *)Context + 6) &= ~1u;
  Context[9] = v4;
  Context[4] = v15.QuadPart;
  RmpReleaseGlobalLock();
  CempLockTrackerClearForThread(HampLockTrackerId);
}
