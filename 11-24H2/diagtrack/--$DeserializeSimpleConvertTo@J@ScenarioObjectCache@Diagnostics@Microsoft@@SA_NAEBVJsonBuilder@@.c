/*
 * XREFs of ??$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAJ@Z @ 0x18008A294
 * Callers:
 *     ?ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180027F80 (-ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005B280 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18013DF60 (-ParseFromBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x18008A524 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800BED30 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18011A02C (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<long>(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3,
        char a4,
        _DWORD *a5)
{
  __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // ebp
  __int64 v9; // rax
  unsigned int i; // edx
  __int64 v11; // rbx
  _WORD *v12; // r11
  __int64 v14; // rcx
  __int64 Unchecked; // rax
  double v16; // xmm0_8
  int v17[4]; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_OWORD *)v17 = *a3;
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
        for ( i = *(_DWORD *)(v7 + 4 * v9);
              *(_BYTE *)(v7 + 4LL * i + 7) == 0xFD || (*(_DWORD *)(v7 + 4LL * i + 4) & 0xFFFFFF) != *(_QWORD *)&v17[2];
              i = *(_DWORD *)(v7 + 4LL * i) )
        {
LABEL_12:
          if ( i == v8 )
            goto LABEL_16;
        }
        v11 = *(_QWORD *)&v17[2];
        v12 = *(_WORD **)v17;
        while ( v11 )
        {
          if ( *(_WORD *)((char *)v12 + v7 + 12 + 4LL * i - *(_QWORD *)v17) != *v12 )
            goto LABEL_12;
          --v11;
          ++v12;
        }
        if ( i )
        {
          v14 = *a1 + 4LL * i;
          switch ( *(unsigned __int8 *)(v14 + 7) )
          {
            case 0xF6u:
              Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked();
              if ( Unchecked < 0 )
                goto LABEL_29;
              break;
            case 0xF7u:
              Unchecked = JsonImplementType<__int64>::GetUnchecked(v14);
              break;
            case 0xF8u:
              v16 = JsonImplementType<double>::GetUnchecked(v14);
              if ( v16 < -9.223372036854776e18 || v16 >= 9.223372036854776e18 )
                goto LABEL_29;
              Unchecked = (unsigned int)(int)v16;
              break;
            default:
              goto LABEL_29;
          }
          if ( (unsigned __int64)(Unchecked + 0x80000000LL) <= 0xFFFFFFFF )
          {
            *a5 = Unchecked;
            return 1;
          }
LABEL_29:
          *a5 = 0;
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x51C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v17[0]);
        }
      }
    }
  }
LABEL_16:
  if ( !a4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v17[0]);
  return 0;
}
