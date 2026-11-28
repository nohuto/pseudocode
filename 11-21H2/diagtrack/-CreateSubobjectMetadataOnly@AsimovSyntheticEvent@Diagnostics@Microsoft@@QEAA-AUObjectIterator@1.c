/*
 * XREFs of ?CreateSubobjectMetadataOnly@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x18004CFD0
 * Callers:
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004A95C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x18004CECC (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ?AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180079D94 (-AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_.c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x1800BEE04 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobjectMetadataOnly(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4,
        char a5)
{
  char **v5; // rdi
  __int128 v8; // xmm1
  char v9; // al
  __int64 v10; // r14
  __int64 v11; // r9
  bool v12; // zf
  __int128 v13; // xmm0
  __int64 result; // rax
  __int128 v15; // xmm0
  const wchar_t *v16; // rcx
  __int64 v17; // rax
  __int64 v18[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19[2]; // [rsp+50h] [rbp-20h] BYREF
  int v20[4]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v5 = (char **)(a1 + 8);
  v18[0] = a1 + 8;
  LODWORD(v18[1]) = 0;
  v8 = *(_OWORD *)v18;
  if ( *(_DWORD *)(a3 + 24) )
  {
    v9 = *(_BYTE *)(a3 + 48);
    *(_OWORD *)v19 = *(_OWORD *)a4;
    if ( v9 )
    {
      if ( *(_DWORD *)(a3 + 40) )
      {
        v19[0] = a1 + 8;
        LODWORD(v19[1]) = 0;
        v8 = *(_OWORD *)v19;
      }
      else
      {
        v16 = L"a";
        if ( v9 != 1 )
          v16 = L"m";
        v17 = -1LL;
        v19[0] = (__int64)v16;
        do
          ++v17;
        while ( v16[v17] );
        v19[1] = v17;
        JsonBuilder::AddValue(v5, v20, 0, a3 + 16, (char **)v19, 0xFFu, 0, 0LL);
        v8 = *(_OWORD *)v20;
        *(_OWORD *)(a3 + 32) = *(_OWORD *)v20;
      }
    }
    else
    {
      v10 = v19[1];
      if ( !v19[1] )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xE9,
          (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AsimovSyntheticEvent.h",
          a4);
      if ( *(_DWORD *)(a3 + 40) )
      {
        v11 = a3 + 32;
      }
      else
      {
        v18[0] = (__int64)L"f";
        v18[1] = 1LL;
        JsonBuilder::AddValue(v5, v20, 0, a3 + 16, (char **)v18, 0xFFu, 0, 0LL);
        v11 = a3 + 32;
        *(_OWORD *)(a3 + 32) = *(_OWORD *)v20;
      }
      v19[1] = v10;
      JsonBuilder::AddValue(v5, v20, 0, v11, (char **)v19, 0xFFu, 0, 0LL);
      v8 = *(_OWORD *)v20;
    }
  }
  v12 = *(_BYTE *)(a3 + 48) == 0;
  v19[0] = (__int64)v5;
  LODWORD(v19[1]) = 0;
  v13 = *(_OWORD *)v19;
  *(_BYTE *)(a2 + 48) = a5;
  v19[0] = (__int64)v5;
  *(_OWORD *)a2 = v13;
  *(_BYTE *)(a2 + 49) = v12;
  result = a2;
  LODWORD(v19[1]) = 0;
  v15 = *(_OWORD *)v19;
  *(_OWORD *)(a2 + 16) = v8;
  *(_OWORD *)(a2 + 32) = v15;
  return result;
}
