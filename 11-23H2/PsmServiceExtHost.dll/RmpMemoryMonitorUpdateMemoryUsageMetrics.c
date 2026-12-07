/*
 * XREFs of ?RmpMemoryMonitorUpdateMemoryUsageMetrics@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_RESOURCE_USAGE_STATS@@@Z
 * Callers:
 *     ?RmpMemoryMonitorWorker@@YAKPEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U?$_tlgWrapperByVal@$07@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@333AEBU?$_tlgWrapperByVal@$07@@444@Z
 *     ?RmpMemoryMonitorConvertResourceUsageLevel@@YA?AW4_RM_MEMORY_MONITOR_USAGE_LEVEL@@W4_RM_RESOURCE_USAGE_LEVEL@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

void __fastcall RmpMemoryMonitorUpdateMemoryUsageMetrics(
        struct _RM_MEMORY_MONITOR_DATA *a1,
        struct _RM_RESOURCE_USAGE_STATS *a2)
{
  int v3; // eax
  char *v4; // r8
  char v5; // cl
  int v6; // eax
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int64 v17; // xmm1_8
  char v18; // [rsp+60h] [rbp+7h] BYREF
  char v19; // [rsp+61h] [rbp+8h] BYREF
  char v20; // [rsp+62h] [rbp+9h] BYREF
  char v21[5]; // [rsp+63h] [rbp+Ah] BYREF
  unsigned __int64 v22; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+70h] [rbp+17h] BYREF
  __int64 v24; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v25; // [rsp+80h] [rbp+27h] BYREF
  __int128 Buffer; // [rsp+88h] [rbp+2Fh] BYREF
  unsigned __int64 v27; // [rsp+98h] [rbp+3Fh]

  v3 = RmpMemoryMonitorConvertResourceUsageLevel(*((_BYTE *)a2 + 1));
  v5 = *v4;
  LODWORD(Buffer) = v3;
  v6 = RmpMemoryMonitorConvertResourceUsageLevel(v5);
  v8 = *(_QWORD *)(v7 + 16);
  v9 = *(_QWORD *)(v7 + 8) + 0x7FFFFFFLL;
  DWORD1(Buffer) = v6;
  v10 = v9 & 0xFFFFFFFFF8000000uLL;
  v11 = (v8 + 0x7FFFFFF) & 0xFFFFFFFFF8000000uLL;
  v12 = *((_QWORD *)a1 + 12);
  *((_QWORD *)&Buffer + 1) = v10;
  v27 = v11;
  v13 = v12 - Buffer;
  if ( !v13 )
  {
    v13 = *((_QWORD *)a1 + 13) - v10;
    if ( !v13 )
    {
      v13 = *((_QWORD *)a1 + 14) - v11;
    }
  }
  if ( v13 )
  {
    RtlPublishWnfStateData(WNF_RM_MEMORY_MONITOR_USAGE_METRICS, 0LL, &Buffer, 0x18u, 0LL);
    if ( (unsigned int)dword_1800DB1E0 > 5 && tlgKeywordOn((__int64)&dword_1800DB1E0, 1LL) )
    {
      v22 = v27;
      v23 = *((_QWORD *)a1 + 14);
      v24 = *((_QWORD *)&Buffer + 1);
      v25 = *((_QWORD *)a1 + 13);
      v18 = BYTE4(Buffer);
      v19 = *((_BYTE *)a1 + 100);
      v20 = Buffer;
      v21[0] = *((_BYTE *)a1 + 96);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v14,
        byte_1800C6380,
        v15,
        v16,
        (__int64)v21,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22);
    }
    v17 = v27;
    *((_OWORD *)a1 + 6) = Buffer;
    *((_QWORD *)a1 + 14) = v17;
  }
}
