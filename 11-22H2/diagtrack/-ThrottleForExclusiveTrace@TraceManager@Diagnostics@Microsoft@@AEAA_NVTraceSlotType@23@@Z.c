/*
 * XREFs of ?ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z @ 0x180269B58
 * Callers:
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z @ 0x180268148 (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180002E04 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800E1E54 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x18026CB04 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::TraceManager::ThrottleForExclusiveTrace(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 i; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v14; // edi
  __int64 *v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rax
  char v21; // [rsp+60h] [rbp+18h] BYREF
  int v22; // [rsp+68h] [rbp+20h] BYREF

  v3 = (unsigned __int8)a2;
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 64LL) )
  {
    v21 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v4,
      byte_1803F388E,
      v5,
      v6,
      (__int64)&v21);
  }
  for ( i = 0LL; (unsigned int)i < 4 && (_DWORD)i != v3; i = (unsigned int)(i + 1) )
  {
    v8 = *(_QWORD *)(a1 + 8 * i + 16);
    v9 = *(_QWORD *)(v8 + 8) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v9 )
      v9 = *(_QWORD *)(v8 + 16) - *(_QWORD *)GUID_NULL.Data4;
    if ( v9 && (!*(_BYTE *)(v8 + 61) || (*(_BYTE *)(v8 + 64) & 1) == 0) )
    {
      if ( (unsigned int)dword_18044F228 > 3 && tlgKeywordOn((__int64)&dword_18044F228, 64LL) )
      {
        v22 = v11;
        v21 = v3;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
          v10,
          (int)&unk_1803F38D1,
          v11,
          v12,
          (__int64)&v21,
          (__int64)&v22);
      }
      return 0;
    }
  }
  v14 = 0;
  v15 = (__int64 *)(a1 + 16);
  do
  {
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 64LL) )
    {
      v22 = v14;
      v21 = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        v16,
        (int)&unk_1803F3946,
        v17,
        v18,
        (__int64)&v21,
        (__int64)&v22);
    }
    v19 = *v15;
    v20 = *(_QWORD *)(*v15 + 8) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v20 )
      v20 = *(_QWORD *)(v19 + 16) - *(_QWORD *)GUID_NULL.Data4;
    if ( v20 && (!*(_BYTE *)(v19 + 61) || (*(_BYTE *)(v19 + 64) & 1) == 0) )
    {
      LOBYTE(a2) = 1;
      Microsoft::Diagnostics::TraceSlot::ThrottleSlot(v19, a2);
    }
    ++v14;
    ++v15;
  }
  while ( v14 < 4 );
  return 1;
}
