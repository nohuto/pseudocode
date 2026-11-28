/*
 * XREFs of ??$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAJ@Z @ 0x1800E41A0
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800B4C30 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E3670 (-ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 *     ?ParseFromBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E37F0 (-ParseFromBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180038750 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800E43D0 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x180135F14 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<long>(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3,
        char a4,
        _DWORD *a5)
{
  __int64 v5; // r8
  __int64 v6; // rcx
  int v7; // ebp
  __int64 v8; // rax
  unsigned int i; // edx
  int v10; // edi
  __int64 v11; // rax
  _WORD *v12; // r10
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 Unchecked; // rax
  double v17; // xmm0_8
  int v18[4]; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_OWORD *)v18 = *a3;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v5 = *(unsigned int *)(a2 + 8);
  if ( !*((_DWORD *)a1 + 2) )
    goto LABEL_23;
  v6 = *a1;
  if ( *(_BYTE *)(v6 + 4 * v5 + 7) < 0xFEu )
    goto LABEL_23;
  v7 = *(_DWORD *)(v6 + 4 * v5 + 8);
  v8 = (unsigned int)v5 + ((2 * (*(_DWORD *)(v6 + 4 * v5 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v8 == v7 )
    goto LABEL_23;
  for ( i = *(_DWORD *)(v6 + 4 * v8); ; i = *(_DWORD *)(v6 + 4LL * i) )
  {
    v10 = *(unsigned __int8 *)(v6 + 4LL * i + 7);
    if ( (_BYTE)v10 == 0xFD || (*(_DWORD *)(v6 + 4LL * i + 4) & 0xFFFFFF) != *(_QWORD *)&v18[2] )
      goto LABEL_15;
    v11 = *(_QWORD *)&v18[2];
    v12 = *(_WORD **)v18;
    if ( !*(_QWORD *)&v18[2] )
      break;
    v13 = v6 + 12 + 4LL * i - *(_QWORD *)v18;
    while ( *(_WORD *)((char *)v12 + v13) >= *v12 && *(_WORD *)((char *)v12 + v13) <= *v12 )
    {
      if ( v11 == 1 )
        goto LABEL_17;
      --v11;
      ++v12;
    }
LABEL_15:
    if ( i == v7 )
      goto LABEL_23;
  }
LABEL_17:
  if ( !i )
  {
LABEL_23:
    if ( !a4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x39C,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v18[0]);
    return 0;
  }
  v14 = v6 + 4LL * i;
  if ( v10 != 246 )
  {
    if ( v10 == 247 )
    {
      Unchecked = JsonImplementType<__int64>::GetUnchecked(v14);
      goto LABEL_21;
    }
    if ( v10 == 248 )
    {
      v17 = JsonImplementType<double>::GetUnchecked(v14);
      if ( v17 >= -9.223372036854776e18 && v17 < 9.223372036854776e18 )
      {
        Unchecked = (unsigned int)(int)v17;
        goto LABEL_21;
      }
    }
LABEL_31:
    *a5 = 0;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v18[0]);
  }
  Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v14);
  if ( Unchecked < 0 )
    goto LABEL_31;
LABEL_21:
  if ( (unsigned __int64)(Unchecked + 0x80000000LL) > 0xFFFFFFFF )
    goto LABEL_31;
  *a5 = Unchecked;
  return 1;
}
