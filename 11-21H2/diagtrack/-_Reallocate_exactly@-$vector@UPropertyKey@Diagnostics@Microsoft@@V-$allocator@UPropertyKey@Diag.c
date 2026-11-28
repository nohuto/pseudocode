/*
 * XREFs of ?_Reallocate_exactly@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800396EC
 * Callers:
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x1800390D4 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Destroy@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUPropertyKey@Diagnostics@Microsoft@@0@Z @ 0x18012F6A0 (-_Destroy@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Mic.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Reallocate_exactly(
        __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 result; // rax
  _QWORD *v10; // r8
  __int64 v11; // [rsp+40h] [rbp+8h]

  v3 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( a2 > 0x666666666666666LL )
    std::_Throw_bad_array_new_length();
  v4 = 40 * a2;
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(40 * a2);
  try
  {
    v6 = v5;
    v11 = v5;
    v7 = a1[1];
    v8 = *a1;
    if ( *a1 != v7 )
    {
      v10 = (_QWORD *)(v5 + 24);
      do
      {
        *(v10 - 1) = 0LL;
        *v10 = 0LL;
        *(_OWORD *)(v10 - 3) = *(_OWORD *)v8;
        *(_OWORD *)(v10 - 1) = *(_OWORD *)(v8 + 16);
        *(_QWORD *)(v8 + 16) = 0LL;
        *(_QWORD *)(v8 + 24) = 7LL;
        *(_WORD *)v8 = 0;
        v10[1] = *(_QWORD *)(v8 + 32);
        v10 += 5;
        v8 += 40LL;
      }
      while ( v8 != v7 );
    }
    if ( *a1 )
    {
      std::vector<Microsoft::Diagnostics::PropertyKey>::_Destroy(v8, *a1, a1[1]);
      std::_Deallocate<16,0>(*a1, 8 * ((a1[2] - *a1) >> 3));
    }
    *a1 = v6;
    a1[1] = v6 + 40 * v3;
    result = v4 + v6;
    a1[2] = v4 + v6;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v11, 40 * a2);
    throw;
  }
  return result;
}
