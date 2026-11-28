/*
 * XREFs of ?DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x18014F270
 * Callers:
 *     ?DoFieldAggregationKeepRandom@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x18014F0F0 (-DoFieldAggregationKeepRandom@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18006B5A0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationKeepLast(
        struct Microsoft::Diagnostics::AggregateField *a1,
        struct Microsoft::Diagnostics::AggregateField *a2,
        struct Microsoft::Diagnostics::ITriggerInst *a3)
{
  __int64 v4; // rcx
  __int64 v6; // rdx
  __int64 v7; // r9
  __int64 v8; // r10
  unsigned int v9; // eax
  __int64 v10; // rdx
  _QWORD *v11; // rax
  __int64 *v12; // r15
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // r8d
  int v19[4]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v20[2]; // [rsp+50h] [rbp-38h] BYREF
  int v21[4]; // [rsp+60h] [rbp-28h] BYREF

  v4 = *((unsigned int *)a2 + 4);
  v6 = **((_QWORD **)a2 + 1);
  v7 = *((unsigned int *)a1 + 4);
  v8 = **((_QWORD **)a1 + 1);
  v9 = *(_DWORD *)(v6 + 4 * v4 + 8);
  if ( *(_DWORD *)(v8 + 4 * v7 + 8) < v9 )
  {
    v12 = (__int64 *)((char *)a3 + 8);
    *(_OWORD *)v21 = *(_OWORD *)((char *)a1 + 8);
    if ( *(struct Microsoft::Diagnostics::ITriggerInst **)v21 != (struct Microsoft::Diagnostics::ITriggerInst *)((char *)a3 + 8) )
      __int2c();
    if ( !v21[2] )
      __int2c();
    *(_QWORD *)&v19[2] = 4LL;
    v13 = *v12;
    *(_QWORD *)v21 = (char *)a3 + 8;
    *(_BYTE *)(v13 + 4LL * (unsigned int)v21[2] + 7) = -3;
    v14 = *((unsigned int *)a1 + 4);
    v15 = **((_QWORD **)a2 + 1) + 4LL * *((unsigned int *)a2 + 4);
    v16 = **((_QWORD **)a1 + 1);
    v20[0] = v16 + 4 * (v14 + 3);
    v20[1] = *(_DWORD *)(v16 + 4 * v14 + 4) & 0xFFFFFF;
    *(_QWORD *)v19 = L"data";
    v17 = JsonBuilder::Find<>(v12, 0, (__m128i *)v19);
    v18 = *(unsigned __int8 *)(v15 + 7);
    v21[2] = v17;
    JsonBuilder::AddValue(
      (char **)v12,
      v19,
      0,
      (__int64)v21,
      (char **)v20,
      v18,
      *(_DWORD *)(v15 + 8),
      (char *)(v15 + 4 * ((2 * (*(_DWORD *)(v15 + 4) & 0xFFFFFFuLL) + 15) >> 2)));
    *(_OWORD *)((char *)a1 + 8) = *(_OWORD *)v19;
    v10 = *((unsigned int *)a1 + 4);
    v11 = (_QWORD *)*((_QWORD *)a1 + 1);
  }
  else
  {
    memcpy_0(
      (void *)(v8 + 4 * v7 + 4 * ((2 * (*(_DWORD *)(v8 + 4 * v7 + 4) & 0xFFFFFFuLL) + 15) >> 2)),
      (const void *)(v6 + 4 * v4 + 4 * ((2 * (*(_DWORD *)(v6 + 4 * v4 + 4) & 0xFFFFFFuLL) + 15) >> 2)),
      v9);
    v10 = *((unsigned int *)a2 + 4);
    v11 = (_QWORD *)*((_QWORD *)a2 + 1);
  }
  *((_DWORD *)a1 + 6) = *(_DWORD *)(*v11 + 4 * v10 + 8);
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803ACA15);
}
