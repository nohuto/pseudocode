/*
 * XREFs of ??$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAJ@Z @ 0x180022754
 * Callers:
 *     ?ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180022330 (-ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 *     ?ParseFromBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800224B0 (-ParseFromBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800946C0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800228F4 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180027D30 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800E9898 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<long>(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3,
        __int64 a4,
        _DWORD *a5)
{
  __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // ebp
  __int64 v9; // rax
  __int64 i; // rdx
  __int64 v11; // r11
  _WORD *v12; // rax
  __int64 v13; // rdi
  __int64 v15; // rcx
  __int64 Unchecked; // rax
  double v17; // xmm0_8
  int v18[4]; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_OWORD *)v18 = *a3;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v6 = *(unsigned int *)(a2 + 8);
  if ( !*((_DWORD *)a1 + 2)
    || (v7 = *a1, *(_BYTE *)(v7 + 4 * v6 + 7) < 0xFEu)
    || (v8 = *(_DWORD *)(v7 + 4 * v6 + 8),
        v9 = (unsigned int)v6 + ((2 * (*(_DWORD *)(v7 + 4 * v6 + 4) & 0xFFFFFFu) + 15) >> 2),
        (_DWORD)v9 == v8) )
  {
LABEL_18:
    if ( !(_BYTE)a4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x514,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v18[0]);
    return 0;
  }
  for ( i = *(unsigned int *)(v7 + 4 * v9); ; i = *(unsigned int *)(v7 + 4LL * (unsigned int)i) )
  {
    if ( *(_BYTE *)(v7 + 4LL * (unsigned int)i + 7) == 0xFD
      || (*(_DWORD *)(v7 + 4LL * (unsigned int)i + 4) & 0xFFFFFF) != *(_QWORD *)&v18[2] )
    {
      goto LABEL_15;
    }
    v11 = *(_QWORD *)&v18[2];
    v12 = *(_WORD **)v18;
    if ( !*(_QWORD *)&v18[2] )
      break;
    v13 = v7 + 12 + 4LL * (unsigned int)i - *(_QWORD *)v18;
    while ( *(_WORD *)((char *)v12 + v13) >= *v12 && *(_WORD *)((char *)v12 + v13) <= *v12 )
    {
      if ( v11 == 1 )
        goto LABEL_17;
      --v11;
      ++v12;
    }
LABEL_15:
    if ( (_DWORD)i == v8 )
      goto LABEL_18;
  }
LABEL_17:
  if ( !(_DWORD)i )
    goto LABEL_18;
  v15 = *a1 + 4LL * (unsigned int)i;
  if ( *(unsigned __int8 *)(v15 + 7) != 246 )
  {
    if ( *(unsigned __int8 *)(v15 + 7) == 247 )
    {
      Unchecked = JsonImplementType<__int64>::GetUnchecked(v15, i, (unsigned int)i, a4);
      goto LABEL_23;
    }
    if ( *(unsigned __int8 *)(v15 + 7) == 248 )
    {
      v17 = JsonImplementType<double>::GetUnchecked(v15, i, (unsigned int)i, a4);
      if ( v17 >= -9.223372036854776e18 && v17 < 9.223372036854776e18 )
      {
        Unchecked = (unsigned int)(int)v17;
        goto LABEL_23;
      }
    }
LABEL_31:
    *a5 = 0;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v18[0]);
  }
  Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v15, i, (unsigned int)i, a4);
  if ( Unchecked < 0 )
    goto LABEL_31;
LABEL_23:
  if ( (unsigned __int64)(Unchecked + 0x80000000LL) > 0xFFFFFFFF )
    goto LABEL_31;
  *a5 = Unchecked;
  return 1;
}
