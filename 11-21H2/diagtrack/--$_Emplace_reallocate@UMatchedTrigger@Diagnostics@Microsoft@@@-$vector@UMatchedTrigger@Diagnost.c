/*
 * XREFs of ??$_Emplace_reallocate@UMatchedTrigger@Diagnostics@Microsoft@@@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180125040
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x180033D80 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@0@@Z @ 0x18012520C (--$_Uninitialized_move@PEAUMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@UMatchedTrigger@Di.c)
 *     ?_Destroy@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUMatchedTrigger@Diagnostics@Microsoft@@0@Z @ 0x180136034 (-_Destroy@-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@UMatchedTrigger@Diagnosti.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::MatchedTrigger>::_Emplace_reallocate<Microsoft::Diagnostics::MatchedTrigger>(
        char **a1,
        char *a2,
        __int64 a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // r14
  __int64 v7; // rcx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdx
  __int64 v11; // r13
  char *v12; // rdi
  char *v13; // rsi
  char *v14; // rdx
  char *v15; // rcx
  __int64 v16; // rcx
  char *v18; // [rsp+70h] [rbp+8h]
  __int64 v20; // [rsp+88h] [rbp+20h]

  v5 = (a2 - *a1) / 24;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  v7 = 0xAAAAAAAAAAAAAAALL;
  if ( v6 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = (0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3)) >> 1;
  if ( 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3) <= 0xAAAAAAAAAAAAAAALL - v9 )
  {
    v10 = v8;
    if ( v9 - 0x5555555555555555LL * ((a1[2] - *a1) >> 3) >= v8 )
      v10 = v9 - 0x5555555555555555LL * ((a1[2] - *a1) >> 3);
    if ( v10 > 0xAAAAAAAAAAAAAAALL )
      std::_Throw_bad_array_new_length();
    v7 = v10;
  }
  v20 = v7;
  v11 = 24 * v7;
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(24 * v7);
  v13 = &v12[24 * v5];
  *(_QWORD *)v13 = 0LL;
  *((_QWORD *)v13 + 1) = 0LL;
  *(_QWORD *)v13 = *(_QWORD *)a3;
  *((_QWORD *)v13 + 1) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  v13[16] = *(_BYTE *)(a3 + 16);
  *((_DWORD *)v13 + 5) = *(_DWORD *)(a3 + 20);
  v14 = a1[1];
  v15 = *a1;
  if ( a2 != v14 )
  {
    try
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::MatchedTrigger *>(v15, a2);
      v18 = v12;
      v14 = a1[1];
      v15 = a2;
    }
    catch ( ... )
    {
      std::vector<Microsoft::Diagnostics::MatchedTrigger>::_Destroy(v15, v18, v13 + 24);
      std::_Deallocate<16,0>(v12, 24 * v20);
      throw;
    }
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::MatchedTrigger *>(v15, v14);
  if ( *a1 )
  {
    std::vector<Microsoft::Diagnostics::MatchedTrigger>::_Destroy(v16, *a1, a1[1]);
    std::_Deallocate<16,0>(*a1, 8 * ((a1[2] - *a1) >> 3));
  }
  *a1 = v12;
  a1[1] = &v12[24 * v8];
  a1[2] = &v12[v11];
  return v13;
}
