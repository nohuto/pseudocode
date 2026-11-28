/*
 * XREFs of ??$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAG@Z @ 0x1800BE52C
 * Callers:
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005F210 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005FAB0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x180065E34 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802A7C3C (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180329980 (-ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x18008A524 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800BED30 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18011A02C (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
  int v8; // ebp
  __int64 v9; // rax
  __int64 i; // rdx
  __int64 v11; // rbx
  _WORD *v12; // r11
  __int64 v14; // rcx
  unsigned __int64 Unchecked; // rax
  double v16; // xmm0_8
  unsigned __int64 v17; // rcx
  int v18[4]; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_OWORD *)v18 = *a3;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v6 = *(unsigned int *)(a2 + 8);
  if ( *((_DWORD *)a1 + 2) )
  {
    v7 = *a1;
    if ( *(_BYTE *)(v7 + 4 * v6 + 7) >= 0xFEu )
    {
      v8 = *(_DWORD *)(v7 + 4 * v6 + 8);
      v9 = (unsigned int)v6 + ((2 * (*(_DWORD *)(v7 + 4 * v6 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v9 != v8 )
      {
        for ( i = *(unsigned int *)(v7 + 4 * v9);
              *(_BYTE *)(v7 + 4LL * (unsigned int)i + 7) == 0xFD
           || (*(_DWORD *)(v7 + 4LL * (unsigned int)i + 4) & 0xFFFFFF) != *(_QWORD *)&v18[2];
              i = *(unsigned int *)(v7 + 4LL * (unsigned int)i) )
        {
LABEL_12:
          if ( (_DWORD)i == v8 )
            goto LABEL_16;
        }
        v11 = *(_QWORD *)&v18[2];
        v12 = *(_WORD **)v18;
        while ( v11 )
        {
          if ( *(_WORD *)((char *)v12 + v7 + 12 + 4LL * (unsigned int)i - *(_QWORD *)v18) != *v12 )
            goto LABEL_12;
          --v11;
          ++v12;
        }
        if ( (_DWORD)i )
        {
          v14 = *a1 + 4LL * (unsigned int)i;
          switch ( *(unsigned __int8 *)(v14 + 7) )
          {
            case 0xF6u:
              Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v14, i, (unsigned int)i, a4);
              break;
            case 0xF7u:
              Unchecked = JsonImplementType<__int64>::GetUnchecked(v14);
              if ( Unchecked >= 0x8000000000000000uLL )
                goto LABEL_24;
              break;
            case 0xF8u:
              v16 = JsonImplementType<double>::GetUnchecked(v14);
              if ( v16 < *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
                || v16 >= 1.844674407370955e19 )
              {
                goto LABEL_24;
              }
              v17 = 0LL;
              if ( v16 >= 9.223372036854776e18 )
              {
                v16 = v16 - 9.223372036854776e18;
                if ( v16 < 9.223372036854776e18 )
                  v17 = 0x8000000000000000uLL;
              }
              Unchecked = v17 + (unsigned int)(int)v16;
              break;
            default:
              goto LABEL_24;
          }
          if ( Unchecked < 0x10000 )
          {
            *a5 = Unchecked;
            return 1;
          }
LABEL_24:
          *a5 = 0;
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x51C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v18[0]);
        }
      }
    }
  }
LABEL_16:
  if ( !(_BYTE)a4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v18[0]);
  return 0;
}
