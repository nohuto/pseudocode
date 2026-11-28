/*
 * XREFs of ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA?AVJsonIterator@@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004BD30
 * Callers:
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004A95C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004C07C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015F23C (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$AddField@Vsz_wstring_view@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVsz_wstring_view@@@Z @ 0x1801714D0 (--$AddField@Vsz_wstring_view@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterat.c)
 * Callees:
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x18004A180 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180065660 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
        _OWORD *a1,
        unsigned int *a2,
        __int64 a3,
        char **a4,
        char **a5)
{
  char *v8; // rbp
  unsigned int v9; // r15d
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  __int64 v12; // r12
  __int64 v13; // r13
  unsigned int v14; // esi
  unsigned __int64 v15; // rcx
  char *v16; // rdx
  unsigned __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  _OWORD *result; // rax
  __int128 v23; // [rsp+20h] [rbp-58h]
  __int64 Size; // [rsp+88h] [rbp+10h]
  unsigned __int64 v26; // [rsp+90h] [rbp+18h]
  unsigned int v28; // [rsp+A0h] [rbp+28h]

  v8 = *a5;
  v9 = 2 * *((_DWORD *)a5 + 2);
  if ( *(unsigned int **)a3 != a2 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)a2);
  v10 = *(unsigned int *)(a3 + 8);
  v11 = *(_QWORD *)a2;
  *(_QWORD *)&v23 = v10;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v10 + 7) < 0xFEu )
    __int2c();
  if ( (unsigned __int64)a4[1] > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( v9 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v12 = a2[2];
  v28 = *((_DWORD *)a4 + 2);
  Size = 2LL * v28;
  v13 = (unsigned int)v12 + (unsigned int)((unsigned __int64)(Size + 15) >> 2);
  v14 = v13 + (((unsigned __int64)v9 + 3) >> 2);
  if ( v14 <= (unsigned int)v12 )
    std::_Xlength_error("JsonBuilder - too much data");
  JsonInternal::PodVector<unsigned int>::reserve((__int64)a2, v14);
  a2[2] = v14;
  v15 = *(_QWORD *)a2;
  v26 = v15;
  v16 = *a4;
  *(_DWORD *)(v15 + 4 * v12 + 4) &= 0xFF000000;
  *(_DWORD *)(v15 + 4 * v12 + 4) |= v28 & 0xFFFFFF;
  *(_DWORD *)(v15 + 4 * v12) = 0;
  *(_BYTE *)(v15 + 4 * v12 + 7) = -11;
  v17 = *(_QWORD *)a2;
  if ( v11 != *(_QWORD *)a2 && v11 < (unsigned __int64)v16 && (unsigned __int64)v16 < v11 + 4 * v12 )
    v16 += v17 - v11;
  memcpy_0((void *)(v15 + 4 * v12 + 12), v16, Size);
  *(_DWORD *)(v26 + 4 * v12 + 8) = v9;
  if ( v8 )
  {
    if ( v11 != v17 && v11 < (unsigned __int64)v8 && (unsigned __int64)v8 < v11 + 4 * v12 )
      v8 += v17 - v11;
    memcpy_0((void *)(*(_QWORD *)a2 + 4 * v13), v8, v9);
  }
  v18 = v23;
  *(_QWORD *)&v23 = a2;
  DWORD2(v23) = v12;
  v19 = *(unsigned int *)(*(_QWORD *)a2 + 4 * v18 + 8);
  *(_DWORD *)(*(_QWORD *)a2 + 4 * v18 + 8) = v12;
  v20 = (unsigned int)v19;
  v21 = *(_QWORD *)a2;
  *(_DWORD *)(v21 + 4 * v12) = *(_DWORD *)(*(_QWORD *)a2 + 4 * v19);
  result = a1;
  *(_DWORD *)(v21 + 4 * v20) = v12;
  *a1 = v23;
  return result;
}
