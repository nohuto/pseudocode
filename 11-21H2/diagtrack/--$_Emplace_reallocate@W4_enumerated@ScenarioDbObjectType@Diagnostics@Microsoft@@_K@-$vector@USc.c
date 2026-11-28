/*
 * XREFs of ??$_Emplace_reallocate@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAW4_enumerated@ScenarioDbObjectType@34@$$QEA_K@Z @ 0x1800A4BB4
 * Callers:
 *     ?ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800CD9A0 (-ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@.c)
 * Callees:
 *     ?allocate@?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@_K@Z @ 0x1800A3574 (-allocate@-$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEAAPEAUScenarioDbLooku.c)
 *     ??$_Uninitialized_move@PEAUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@0@@Z @ 0x1800A35C4 (--$_Uninitialized_move@PEAUScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbL.c)
 *     ?_Change_array@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioDbLookupPair@Diagnostics@Microsoft@@_K1@Z @ 0x1800A35E8 (-_Change_array@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<enum Microsoft::Diagnostics::ScenarioDbObjectType::_enumerated,unsigned __int64>(
        _QWORD *a1,
        _OWORD *a2,
        _WORD *a3,
        __int64 *a4)
{
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  char *v14; // rsi
  __int64 v15; // rdx
  _OWORD *v16; // rdx
  _OWORD *v17; // r8
  _OWORD *v18; // rcx
  __int64 v19; // r10
  _OWORD *v21; // [rsp+58h] [rbp+10h]

  v8 = (unsigned __int64)a2 - *a1;
  v9 = (__int64)(a1[1] - *a1) >> 4;
  v10 = 0xFFFFFFFFFFFFFFFLL;
  if ( v9 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(a1);
  v11 = v9 + 1;
  v12 = (__int64)(a1[2] - *a1) >> 4;
  v13 = v12 >> 1;
  if ( v12 <= 0xFFFFFFFFFFFFFFFLL - (v12 >> 1) )
  {
    v10 = v13 + v12;
    if ( v13 + v12 < v11 )
      v10 = v9 + 1;
  }
  v21 = std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>::allocate(v12, v10);
  v14 = (char *)v21 + (v8 & 0xFFFFFFFFFFFFFFF0uLL);
  v15 = *a4;
  *(_WORD *)v14 = *a3;
  *((_QWORD *)v14 + 1) = v15;
  v16 = (_OWORD *)a1[1];
  v17 = v21;
  v18 = (_OWORD *)*a1;
  if ( a2 != v16 )
  {
    try
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioDbLookupPair *>(v18, a2, v21);
      v17 = v14 + 16;
      v16 = (_OWORD *)a1[1];
      v18 = a2;
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>((char *)v21, 16 * v10);
      throw;
    }
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioDbLookupPair *>(v18, v16, v17);
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Change_array((__int64)a1, v19, v11, v10);
  return v14;
}
