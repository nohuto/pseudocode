/*
 * XREFs of ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x1800231F0
 * Callers:
 *     ?ParseFromBinary@StopTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180023140 (-ParseFromBinary@StopTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800946C0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180107950 (-ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18010D740 (-ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?DeserializeProviderGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018A294 (-DeserializeProviderGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonCon.c)
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1801F25BC (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ?ParseFromBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180255570 (-ParseFromBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCo.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180268654 (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18027C890 (-ParseFromBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180282AE0 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@TimeTriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802B22B0 (-ParseFromBinary@TimeTriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator.c)
 *     ?ParseFromBinary@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1803115B0 (-ParseFromBinary@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@V.c)
 *     ?ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18031D0B0 (-ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180326660 (-ParseFromBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJson.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3,
        char a4,
        _OWORD *a5)
{
  __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // ebp
  __int64 v9; // rax
  unsigned int i; // edx
  __int64 v11; // r11
  _WORD *v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rdx
  char result; // al
  int v16[4]; // [rsp+20h] [rbp-28h]
  int v17[4]; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)v16 = *a3;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v6 = *(unsigned int *)(a2 + 8);
  if ( !*((_DWORD *)a1 + 2) )
    goto LABEL_22;
  v7 = *a1;
  if ( *(_BYTE *)(v7 + 4 * v6 + 7) < 0xFEu )
    goto LABEL_22;
  v8 = *(_DWORD *)(v7 + 4 * v6 + 8);
  v9 = (unsigned int)v6 + ((2 * (*(_DWORD *)(v7 + 4 * v6 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v9 == v8 )
    goto LABEL_22;
  for ( i = *(_DWORD *)(v7 + 4 * v9); ; i = *(_DWORD *)(v7 + 4LL * i) )
  {
    if ( *(_BYTE *)(v7 + 4LL * i + 7) == 0xFD || (*(_DWORD *)(v7 + 4LL * i + 4) & 0xFFFFFFLL) != *(_QWORD *)&v16[2] )
      goto LABEL_15;
    v11 = *(_QWORD *)&v16[2];
    v12 = *(_WORD **)v16;
    if ( !*(_QWORD *)&v16[2] )
      break;
    v13 = v7 + 12 + 4LL * i - *(_QWORD *)v16;
    while ( *(_WORD *)((char *)v12 + v13) >= *v12 && *(_WORD *)((char *)v12 + v13) <= *v12 )
    {
      if ( v11 == 1 )
        goto LABEL_17;
      --v11;
      ++v12;
    }
LABEL_15:
    if ( i == v8 )
      goto LABEL_22;
  }
LABEL_17:
  if ( i )
  {
    v14 = *a1 + 4LL * i;
    if ( *(_BYTE *)(v14 + 7) != 0xFB )
    {
      *a5 = 0LL;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x51C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v16[0]);
    }
    if ( *(_DWORD *)(v14 + 8) == 16 )
      *(_OWORD *)v17 = *(_OWORD *)(v14 + 4 * ((2 * (*(_DWORD *)(v14 + 4) & 0xFFFFFFuLL) + 15) >> 2));
    else
      *(_OWORD *)v17 = 0LL;
    result = 1;
    *a5 = *(_OWORD *)v17;
    return result;
  }
LABEL_22:
  if ( !a4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v16[0]);
  return 0;
}
