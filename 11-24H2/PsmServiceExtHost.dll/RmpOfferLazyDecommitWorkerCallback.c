/*
 * XREFs of ?RmpOfferLazyDecommitWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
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
 *     CempListEntryRemoveAndClear
 *     CempLockTrackerClearForThread
 *     memset_0
 */

void __fastcall RmpOfferLazyDecommitWorkerCallback(PTP_CALLBACK_INSTANCE Instance, _QWORD *Context, PTP_WORK Work)
{
  unsigned __int64 v4; // rsi
  int v5; // r12d
  _QWORD **v6; // r13
  __int64 v7; // r14
  __int64 v8; // rdi
  _DWORD *v9; // r15
  unsigned __int64 v10; // rax
  LARGE_INTEGER v11; // rcx
  bool v12; // cc
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  LARGE_INTEGER v16; // [rsp+48h] [rbp-B8h] BYREF
  LARGE_INTEGER InterruptTime; // [rsp+50h] [rbp-B0h] BYREF
  LONGLONG v18; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v20[64]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-50h]
  __int128 v22; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v23; // [rsp+D0h] [rbp-30h]
  _BYTE v24[144]; // [rsp+E0h] [rbp-20h] BYREF

  memset_0(v24, 0, 0x88uLL);
  memset_0(v20, 0, 0x50uLL);
  InterruptTime.QuadPart = 0LL;
  v16.QuadPart = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v24);
  if ( (unsigned int)dword_1800E9278 > 4 && tlgKeywordOn((__int64)&dword_1800E9278, 17LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E9278,
      byte_1800DB178);
  }
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  v4 = 0LL;
  v5 = 0;
  RmpAcquireGlobalLock();
  v6 = (_QWORD **)(Context + 1);
  while ( 1 )
  {
    v7 = (__int64)*v6;
    if ( *v6 == v6 )
    {
      break;
    }
    v8 = v7 - 1296;
    CempListEntryRemoveAndClear(*v6);
    if ( *(int *)(v7 - 1296 + 24) >= 0 && (*(_BYTE *)(*(_QWORD *)(v8 + 48) + 3528LL) & 1) == 0 )
    {
      v9 = (_DWORD *)(v7 - 32);
      if ( (*(_BYTE *)(v8 + 1268) & 0x10) != 0 )
      {
        *v9 |= 2u;
      }
      v23 = 0LL;
      v22 = 0xFFFFFFFFFFFFFFFFuLL;
      LODWORD(v23) = (*(_DWORD *)(v8 + 1268) & 0x10 | 0x20u) >> 4;
      RmpReleaseGlobalLock();
      if ( (int)RmpActivityHostDecommitOfferedMemory(
                  (struct _RM_ACTIVITY_HOST *)(v7 - 1296),
                  (struct _RM_OFFERED_DECOMMIT_INFO *)&v22) >= 0 )
      {
        v4 += *((_QWORD *)&v22 + 1);
        ++v5;
        RmpSystemMemoryMetricsQuery(*(struct _RM_PARTITION **)(v8 + 56), (struct _RM_SYSTEM_MEMORY_METRICS *)v20);
        *(_QWORD *)(v7 - 48) = v21;
      }
      RmpAcquireGlobalLock();
      if ( (*v9 & 2) != 0 )
      {
        *v9 &= ~2u;
        RmpActivityHostCheckQueueWork((struct _RM_ACTIVITY_HOST *)(v7 - 1296));
      }
    }
    RmpObjectRelease((char *)(v7 - 1296));
  }
  RtlQueryUnbiasedInterruptTime(&v16);
  if ( (unsigned int)dword_1800E9278 > 4 && tlgKeywordOn((__int64)&dword_1800E9278, 25LL) )
  {
    v18 = v16.QuadPart - InterruptTime.QuadPart;
    v15 = v5;
    v19 = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1800E9278,
      byte_1800DB1CD,
      v13,
      v14,
      (__int64)&v19,
      (__int64)&v15,
      (__int64)&v18);
  }
  Context[7] += v4;
  v10 = v4;
  v11 = v16;
  if ( v4 >= Context[8] )
  {
    v10 = Context[8];
  }
  v12 = v4 <= Context[9];
  Context[8] = v10;
  if ( v12 )
  {
    v4 = Context[9];
  }
  Context[10] += v11.QuadPart - InterruptTime.QuadPart;
  *((_DWORD *)Context + 22) += v5;
  ++*((_DWORD *)Context + 23);
  *((_DWORD *)Context + 6) &= ~1u;
  Context[9] = v4;
  Context[4] = v11.QuadPart;
  RmpReleaseGlobalLock();
  CempLockTrackerClearForThread(HampLockTrackerId);
}
