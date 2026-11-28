/*
 * XREFs of ??$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAG@Z @ 0x180093FE4
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180091EC0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800C33F0 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018A1A0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802674D4 (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180281940 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18031B3D0 (-ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800228F4 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800E9CD8 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3,
        __int64 a4,
        _WORD *a5)
{
  __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // esi
  __int64 v9; // rax
  __int64 i; // rdx
  __int64 v11; // r11
  _WORD *v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 Unchecked; // rax
  double v18; // xmm0_8
  unsigned __int64 v19; // rcx
  int v20[4]; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)v20 = *a3;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v6 = *(unsigned int *)(a2 + 8);
  if ( !*((_DWORD *)a1 + 2) )
    goto LABEL_27;
  v7 = *a1;
  if ( *(_BYTE *)(v7 + 4 * v6 + 7) < 0xFEu )
    goto LABEL_27;
  v8 = *(_DWORD *)(v7 + 4 * v6 + 8);
  v9 = (unsigned int)v6 + ((2 * (*(_DWORD *)(v7 + 4 * v6 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v9 == v8 )
    goto LABEL_27;
  for ( i = *(unsigned int *)(v7 + 4 * v9); ; i = *(unsigned int *)(v7 + 4LL * (unsigned int)i) )
  {
    if ( *(_BYTE *)(v7 + 4LL * (unsigned int)i + 7) == 0xFD
      || (*(_DWORD *)(v7 + 4LL * (unsigned int)i + 4) & 0xFFFFFFLL) != *(_QWORD *)&v20[2] )
    {
      goto LABEL_15;
    }
    v11 = *(_QWORD *)&v20[2];
    v12 = *(_WORD **)v20;
    if ( !*(_QWORD *)&v20[2] )
      break;
    v13 = v7 + 12 + 4LL * (unsigned int)i - *(_QWORD *)v20;
    while ( *(_WORD *)((char *)v12 + v13) >= *v12 && *(_WORD *)((char *)v12 + v13) <= *v12 )
    {
      if ( v11 == 1 )
        goto LABEL_17;
      --v11;
      ++v12;
    }
LABEL_15:
    if ( (_DWORD)i == v8 )
      goto LABEL_27;
  }
LABEL_17:
  if ( !(_DWORD)i )
  {
LABEL_27:
    if ( !(_BYTE)a4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x514,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v20[0]);
    return 0;
  }
  v14 = *a1 + 4LL * (unsigned int)i;
  if ( *(unsigned __int8 *)(v14 + 7) == 246 )
  {
    v15 = (2 * (*(_DWORD *)(v14 + 4) & 0xFFFFFFuLL) + 15) >> 2;
    switch ( *(_DWORD *)(v14 + 8) )
    {
      case 1:
        Unchecked = *(unsigned __int8 *)(v14 + 4 * v15);
        break;
      case 2:
        Unchecked = *(unsigned __int16 *)(v14 + 4 * v15);
        break;
      case 4:
        Unchecked = *(unsigned int *)(v14 + 4 * v15);
        break;
      case 8:
        Unchecked = *(_QWORD *)(v14 + 4 * v15);
        break;
      default:
        Unchecked = 0LL;
        break;
    }
    goto LABEL_24;
  }
  if ( *(unsigned __int8 *)(v14 + 7) == 247 )
  {
    Unchecked = JsonImplementType<__int64>::GetUnchecked(v14);
    if ( Unchecked < 0x8000000000000000uLL )
      goto LABEL_24;
    goto LABEL_33;
  }
  if ( *(unsigned __int8 *)(v14 + 7) != 248 )
    goto LABEL_33;
  v18 = JsonImplementType<double>::GetUnchecked(v14, i, (unsigned int)i, a4);
  if ( v18 < *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
    || v18 >= 1.844674407370955e19 )
  {
    goto LABEL_33;
  }
  v19 = 0LL;
  if ( v18 >= 9.223372036854776e18 )
  {
    v18 = v18 - 9.223372036854776e18;
    if ( v18 < 9.223372036854776e18 )
      v19 = 0x8000000000000000uLL;
  }
  Unchecked = v19 + (unsigned int)(int)v18;
LABEL_24:
  if ( Unchecked >= 0x10000 )
  {
LABEL_33:
    *a5 = 0;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v20[0]);
  }
  *a5 = Unchecked;
  return 1;
}
