/*
 * XREFs of ??$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAG@Z @ 0x1800E4844
 * Callers:
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x180018F68 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180252F84 (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802DFDC0 (-ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800E43D0 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x180135F14 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3,
        char a4,
        _WORD *a5)
{
  __int64 v5; // r8
  __int64 v6; // rcx
  int v7; // esi
  __int64 v8; // rax
  bool i; // zf
  unsigned int v10; // edx
  int v11; // edi
  __int64 v12; // r8
  __int64 v13; // r10
  _WORD *v14; // r11
  __int64 v15; // rbp
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 Unchecked; // rax
  double v20; // xmm0_8
  unsigned __int64 v21; // rcx
  int v22[4]; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)v22 = *a3;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v5 = *(unsigned int *)(a2 + 8);
  if ( !*((_DWORD *)a1 + 2) )
    goto LABEL_25;
  v6 = *a1;
  if ( *(_BYTE *)(v6 + 4 * v5 + 7) < 0xFEu )
    goto LABEL_25;
  v7 = *(_DWORD *)(v6 + 4 * v5 + 8);
  v8 = (unsigned int)v5 + ((2 * (*(_DWORD *)(v6 + 4 * v5 + 4) & 0xFFFFFFu) + 15) >> 2);
  for ( i = (_DWORD)v8 == v7; ; i = v10 == v7 )
  {
    if ( i )
      goto LABEL_25;
    v10 = *(_DWORD *)(v6 + 4 * v8);
    v8 = v10;
    v11 = *(unsigned __int8 *)(v6 + 4LL * v10 + 7);
    if ( (_BYTE)v11 != 0xFD )
    {
      v12 = *(_DWORD *)(v6 + 4LL * v10 + 4) & 0xFFFFFF;
      if ( v12 == *(_QWORD *)&v22[2] )
        break;
    }
LABEL_15:
    ;
  }
  v13 = *(_QWORD *)&v22[2];
  v14 = *(_WORD **)v22;
  if ( *(_QWORD *)&v22[2] )
  {
    v15 = v6 + 12 + 4LL * v10 - *(_QWORD *)v22;
    while ( *(_WORD *)((char *)v14 + v15) >= *v14 && *(_WORD *)((char *)v14 + v15) <= *v14 )
    {
      if ( v13 == 1 )
        goto LABEL_16;
      --v13;
      ++v14;
    }
    goto LABEL_15;
  }
LABEL_16:
  if ( !v10 )
  {
LABEL_25:
    if ( !a4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x39C,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v22[0]);
    return 0;
  }
  v16 = v6 + 4LL * v10;
  if ( v11 == 246 )
  {
    v17 = (unsigned __int64)(2 * v12 + 15) >> 2;
    switch ( *(_DWORD *)(v16 + 8) )
    {
      case 1:
        Unchecked = *(unsigned __int8 *)(v16 + 4 * v17);
        break;
      case 2:
        Unchecked = *(unsigned __int16 *)(v16 + 4 * v17);
        break;
      case 4:
        Unchecked = *(unsigned int *)(v16 + 4 * v17);
        break;
      case 8:
        Unchecked = *(_QWORD *)(v16 + 4 * v17);
        break;
      default:
        Unchecked = 0LL;
        break;
    }
    goto LABEL_23;
  }
  if ( v11 == 247 )
  {
    Unchecked = JsonImplementType<__int64>::GetUnchecked(v16);
    if ( Unchecked < 0x8000000000000000uLL )
      goto LABEL_23;
    goto LABEL_32;
  }
  if ( v11 != 248 )
    goto LABEL_32;
  v20 = JsonImplementType<double>::GetUnchecked(v16);
  if ( v20 < *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
    || v20 >= 1.844674407370955e19 )
  {
    goto LABEL_32;
  }
  v21 = 0LL;
  if ( v20 >= 9.223372036854776e18 )
  {
    v20 = v20 - 9.223372036854776e18;
    if ( v20 < 9.223372036854776e18 )
      v21 = 0x8000000000000000uLL;
  }
  Unchecked = v21 + (unsigned int)(int)v20;
LABEL_23:
  if ( Unchecked >= 0x10000 )
  {
LABEL_32:
    *a5 = 0;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v22[0]);
  }
  *a5 = Unchecked;
  return 1;
}
