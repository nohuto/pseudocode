/*
 * XREFs of ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800B41F0
 * Callers:
 *     ?ParseFromBinary@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180054EE0 (-ParseFromBinary@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 *     ?ParseFromBinary@FilterConst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180058780 (-ParseFromBinary@FilterConst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800B3580 (-ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800B4C30 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E3670 (-ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 *     ?ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E4B80 (-ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180123990 (-ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180137A90 (-ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCo.c)
 *     ?ParseFromBinary@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18013CCA0 (-ParseFromBinary@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCo.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180144D60 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromBinary@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801457E0 (-ParseFromBinary@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseFromBinary@SoftLandingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801653D0 (-ParseFromBinary@SoftLandingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180252F84 (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802D2960 (-ParseFromBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@.c)
 *     ?ParseFromBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802E9880 (-ParseFromBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJson.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800E43D0 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x180135F14 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3,
        char a4,
        _DWORD *a5)
{
  __int64 v5; // r10
  __int64 v6; // r8
  int v7; // r15d
  __int64 v8; // rax
  unsigned int i; // ebx
  int v10; // ebp
  __int64 v11; // rsi
  __int64 v12; // rdi
  unsigned __int16 *v13; // rax
  unsigned __int16 v14; // cx
  __int64 v15; // rdx
  int v16; // eax
  unsigned __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  unsigned __int64 Unchecked; // rax
  double v22; // xmm0_8
  unsigned __int64 v23; // rdx
  int v24[4]; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_OWORD *)v24 = *a3;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v5 = *(unsigned int *)(a2 + 8);
  if ( !*((_DWORD *)a1 + 2) )
    goto LABEL_23;
  v6 = *a1;
  if ( *(_BYTE *)(*a1 + 4 * v5 + 7) < 0xFEu )
    goto LABEL_23;
  v7 = *(_DWORD *)(v6 + 4 * v5 + 8);
  v8 = (unsigned int)v5 + ((2 * (*(_DWORD *)(v6 + 4 * v5 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v8 == v7 )
    goto LABEL_23;
  for ( i = *(_DWORD *)(v6 + 4 * v8); ; i = *(_DWORD *)(v6 + 4LL * i) )
  {
    v10 = *(unsigned __int8 *)(v6 + 4LL * i + 7);
    if ( (_BYTE)v10 == 0xFD )
      goto LABEL_14;
    v11 = *(_DWORD *)(v6 + 4LL * i + 4) & 0xFFFFFF;
    if ( v11 != *(_QWORD *)&v24[2] )
      goto LABEL_14;
    v12 = *(_QWORD *)&v24[2];
    v13 = *(unsigned __int16 **)v24;
    if ( !*(_QWORD *)&v24[2] )
      break;
    while ( 1 )
    {
      v14 = *(unsigned __int16 *)((char *)v13 + v6 + 12 + 4LL * i - *(_QWORD *)v24);
      if ( v14 < *v13 || v14 > *v13 )
        break;
      if ( v12 == 1 )
        goto LABEL_16;
      --v12;
      ++v13;
    }
LABEL_14:
    if ( i == v7 )
      goto LABEL_23;
  }
LABEL_16:
  if ( !i )
  {
LABEL_23:
    if ( !a4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x39C,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v24[0]);
    return 0;
  }
  v15 = v6 + 4LL * i;
  if ( v10 == 246 )
  {
    v16 = *(_DWORD *)(v15 + 8);
    v17 = (unsigned __int64)(2 * v11 + 15) >> 2;
    if ( v16 == 8 )
    {
      Unchecked = *(_QWORD *)(v15 + 4 * v17);
    }
    else
    {
      v18 = v16 - 1;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          if ( v19 == 2 )
            Unchecked = *(unsigned int *)(v15 + 4 * v17);
          else
            Unchecked = 0LL;
        }
        else
        {
          Unchecked = *(unsigned __int16 *)(v15 + 4 * v17);
        }
      }
      else
      {
        Unchecked = *(unsigned __int8 *)(v15 + 4 * v17);
      }
    }
    goto LABEL_26;
  }
  if ( v10 == 247 )
  {
    Unchecked = JsonImplementType<__int64>::GetUnchecked(v6 + 4LL * i);
    if ( Unchecked < 0x8000000000000000uLL )
      goto LABEL_26;
    goto LABEL_33;
  }
  if ( v10 != 248 )
    goto LABEL_33;
  v22 = JsonImplementType<double>::GetUnchecked(v6 + 4LL * i);
  if ( v22 < 0.0 || v22 >= 1.844674407370955e19 )
    goto LABEL_33;
  v23 = 0LL;
  if ( v22 >= 9.223372036854776e18 )
  {
    v22 = v22 - 9.223372036854776e18;
    if ( v22 < 9.223372036854776e18 )
      v23 = 0x8000000000000000uLL;
  }
  Unchecked = v23 + (unsigned int)(int)v22;
LABEL_26:
  if ( Unchecked >= 0x100000000LL )
  {
LABEL_33:
    *a5 = 0;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v24[0]);
  }
  *a5 = Unchecked;
  return 1;
}
