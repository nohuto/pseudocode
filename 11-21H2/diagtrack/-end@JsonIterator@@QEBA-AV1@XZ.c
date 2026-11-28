/*
 * XREFs of ?end@JsonIterator@@QEBA?AV1@XZ @ 0x1800E3304
 * Callers:
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2@Z @ 0x18014742C (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18020B910 (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800E3BA0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1800E4640 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 */

_OWORD *__fastcall JsonIterator::end(JsonBuilder **a1)
{
  unsigned int Index; // r8d
  JsonBuilder *v2; // r9
  _OWORD *v3; // r10
  __int64 v4; // r11
  _OWORD *result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h]

  if ( JsonBuilder::CanIterateOver(*a1, (const struct JsonConstIterator *)a1) )
    Index = JsonBuilder::NextIndex(v2, *(_DWORD *)(*(_QWORD *)v2 + 4LL * *(unsigned int *)(v4 + 8) + 8));
  *(_QWORD *)&v6 = v2;
  result = v3;
  DWORD2(v6) = Index;
  *v3 = v6;
  return result;
}
