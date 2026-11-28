/*
 * XREFs of ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x180081BF0
 * Callers:
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x180018F68 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?ParseFromBinary@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180054EE0 (-ParseFromBinary@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 *     ?ParseFromBinary@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18007FF50 (-ParseFromBinary@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseFromBinary@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180081E60 (-ParseFromBinary@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180123820 (-ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180123990 (-ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@StopTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180123BF0 (-ParseFromBinary@StopTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseFromBinary@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18013CCA0 (-ParseFromBinary@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCo.c)
 *     ?ParseFromBinary@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801457E0 (-ParseFromBinary@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseFromBinary@DelayActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180150E60 (-ParseFromBinary@DelayActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180252F84 (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802685E0 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802D4BF0 (-ParseFromBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstI.c)
 *     ?ParseFromBinary@RADARActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802E1DD0 (-ParseFromBinary@RADARActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802E9880 (-ParseFromBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJson.c)
 *     ?ParseFromBinary@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802EF460 (-ParseFromBinary@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCon.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800E43D0 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x180135F14 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3,
        char a4,
        unsigned __int64 *a5)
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
  unsigned __int64 v21; // rcx
  unsigned __int64 Unchecked; // rax
  unsigned __int64 *v23; // rdx
  double v24; // xmm0_8
  unsigned __int64 v25; // rax
  int v26[4]; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)v26 = *a3;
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
    if ( v11 != *(_QWORD *)&v26[2] )
      goto LABEL_14;
    v12 = *(_QWORD *)&v26[2];
    v13 = *(unsigned __int16 **)v26;
    if ( !*(_QWORD *)&v26[2] )
      break;
    while ( 1 )
    {
      v14 = *(unsigned __int16 *)((char *)v13 + v6 + 12 + 4LL * i - *(_QWORD *)v26);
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
        v26[0]);
    return 0;
  }
  v15 = v6 + 4LL * i;
  if ( v10 != 246 )
  {
    if ( v10 == 247 )
    {
      Unchecked = JsonImplementType<__int64>::GetUnchecked(v6 + 4LL * i);
      v23 = a5;
      *a5 = Unchecked;
      if ( Unchecked < 0x8000000000000000uLL )
        return 1;
    }
    else
    {
      if ( v10 == 248 )
      {
        v24 = JsonImplementType<double>::GetUnchecked(v6 + 4LL * i);
        if ( v24 >= 0.0 && v24 < 1.844674407370955e19 )
        {
          v25 = 0LL;
          if ( v24 >= 9.223372036854776e18 )
          {
            v24 = v24 - 9.223372036854776e18;
            if ( v24 < 9.223372036854776e18 )
              v25 = 0x8000000000000000uLL;
          }
          v21 = v25 + (unsigned int)(int)v24;
          goto LABEL_26;
        }
      }
      v23 = a5;
    }
    *v23 = 0LL;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v26[0]);
  }
  v16 = *(_DWORD *)(v15 + 8);
  v17 = (unsigned __int64)(2 * v11 + 15) >> 2;
  if ( v16 == 8 )
  {
    v21 = *(_QWORD *)(v15 + 4 * v17);
    goto LABEL_26;
  }
  v18 = v16 - 1;
  if ( v18 )
  {
    v19 = v18 - 1;
    if ( v19 )
    {
      if ( v19 == 2 )
      {
        *a5 = *(unsigned int *)(v15 + 4 * v17);
        return 1;
      }
      v21 = 0LL;
LABEL_26:
      *a5 = v21;
      return 1;
    }
    else
    {
      *a5 = *(unsigned __int16 *)(v15 + 4 * v17);
      return 1;
    }
  }
  else
  {
    *a5 = *(unsigned __int8 *)(v15 + 4 * v17);
    return 1;
  }
}
