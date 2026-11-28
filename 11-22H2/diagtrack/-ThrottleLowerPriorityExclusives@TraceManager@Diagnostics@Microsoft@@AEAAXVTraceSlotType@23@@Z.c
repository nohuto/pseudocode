/*
 * XREFs of ?ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z @ 0x180269CD8
 * Callers:
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z @ 0x180268148 (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180002E04 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18026B9B0 (-IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x18026CB04 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::ThrottleLowerPriorityExclusives(__int64 a1, unsigned __int8 a2)
{
  unsigned int v3; // edi
  _QWORD *v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int8 v11; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+50h] [rbp+18h] BYREF

  v3 = a2 + 1;
  if ( v3 < 4 )
  {
    v4 = (_QWORD *)(a1 + 8 * (v3 + 2LL));
    do
    {
      v5 = *v4;
      v6 = *(_QWORD *)(*v4 + 8LL) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v6 )
        v6 = *(_QWORD *)(v5 + 16) - *(_QWORD *)GUID_NULL.Data4;
      if ( v6
        && (!*(_BYTE *)(v5 + 61) || (*(_BYTE *)(v5 + 64) & 1) == 0)
        && Microsoft::Diagnostics::TraceSlot::IsRunningTraceExclusive((Microsoft::Diagnostics::TraceSlot *)v5) )
      {
        if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 68LL) )
        {
          v12 = v3;
          v11 = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
            v8,
            (int)&unk_1803F3ABE,
            v9,
            v10,
            (__int64)&v11,
            (__int64)&v12);
        }
        LOBYTE(v7) = 1;
        Microsoft::Diagnostics::TraceSlot::ThrottleSlot(*v4, v7);
      }
      ++v3;
      ++v4;
    }
    while ( v3 < 4 );
  }
}
