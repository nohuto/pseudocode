/*
 * XREFs of ??$_Emplace_reallocate@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@1@QEAU21@AEA_N$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18003D608
 * Callers:
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18003BDC0 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D0A10 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18008C580 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Uninitialized_move@PEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1801320C4 (--$_Uninitialized_move@PEAU-$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V-$alloca.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

char *__fastcall std::vector<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>::_Emplace_reallocate<bool &,Microsoft::Diagnostics::ScenarioDbLookupPair>(
        void **a1,
        _BYTE *a2,
        char *a3,
        _OWORD *a4)
{
  __int64 v6; // r9
  __int64 v7; // r12
  __int64 v8; // rdx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  __int64 v13; // r14
  char *v14; // rbx
  char *v15; // rdi
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx
  char *v18; // rax
  _BYTE *v19; // r8
  unsigned __int64 v20; // rdx
  __int64 v22; // rcx
  __int64 v23; // [rsp+60h] [rbp+8h]

  v6 = 0x2AAAAAAAAAAAAAABLL;
  v7 = (a2 - (_BYTE *)*a1) / 24;
  v8 = ((_BYTE *)a1[1] - (_BYTE *)*a1) / 24;
  if ( v8 == 0xAAAAAAAAAAAAAAALL )
    goto LABEL_22;
  v9 = v8 + 1;
  v10 = ((_BYTE *)a1[2] - (_BYTE *)*a1) / 24;
  v11 = v10 >> 1;
  if ( v10 > 0xAAAAAAAAAAAAAAALL - (v10 >> 1) )
  {
    v23 = 0xAAAAAAAAAAAAAAALL;
    v13 = -16LL;
LABEL_24:
    v14 = (char *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v13);
    v6 = 0x2AAAAAAAAAAAAAABLL;
    goto LABEL_10;
  }
  v12 = v9;
  if ( v11 + v10 >= v9 )
    v12 = v11 + v10;
  if ( v12 > 0xAAAAAAAAAAAAAAALL )
    std::_Throw_bad_array_new_length();
  v13 = 24 * v12;
  v23 = v12;
  if ( 24 * v12 >= 0x1000 )
    goto LABEL_24;
  if ( v13 )
  {
    v14 = (char *)operator new(24 * v12);
    v6 = 0x2AAAAAAAAAAAAAABLL;
  }
  else
  {
    v14 = 0LL;
  }
  v23 = v12;
LABEL_10:
  v15 = &v14[24 * v7];
  *v15 = *a3;
  *(_OWORD *)(v15 + 8) = *a4;
  v16 = a1[1];
  v17 = *a1;
  if ( a2 == (_BYTE *)v16 )
  {
    v18 = v14;
    while ( v17 != v16 )
    {
      *(_OWORD *)v18 = *(_OWORD *)v17;
      *((_QWORD *)v18 + 2) = v17[2];
      v18 += 24;
      v17 += 3;
    }
  }
  else
  {
    try
    {
      std::_Uninitialized_move<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair> *,std::allocator<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>>(
        v17,
        a2,
        v14);
      std::_Uninitialized_move<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair> *,std::allocator<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>>(
        a2,
        a1[1],
        v15 + 24);
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v14, 24 * v23);
      throw;
    }
  }
  v19 = *a1;
  if ( *a1 )
  {
    v20 = 24
        * (((unsigned __int64)((unsigned __int128)(((_BYTE *)a1[2] - v19) * (__int128)v6) >> 64) >> 63)
         + ((__int64)((unsigned __int128)(((_BYTE *)a1[2] - v19) * (__int128)v6) >> 64) >> 2));
    if ( v20 < 0x1000 )
    {
LABEL_15:
      operator delete(v19, v20);
      goto LABEL_16;
    }
    v20 += 39LL;
    v22 = *((_QWORD *)v19 - 1);
    if ( (unsigned __int64)&v19[-v22 - 8] <= 0x1F )
    {
      v19 = (_BYTE *)*((_QWORD *)v19 - 1);
      goto LABEL_15;
    }
    _o__invalid_parameter_noinfo_noreturn(v22, v20);
    __debugbreak();
LABEL_22:
    std::_Xlength_error("vector too long");
  }
LABEL_16:
  *a1 = v14;
  a1[1] = &v14[24 * v9];
  a1[2] = &v14[v13];
  return &v14[24 * v7];
}
