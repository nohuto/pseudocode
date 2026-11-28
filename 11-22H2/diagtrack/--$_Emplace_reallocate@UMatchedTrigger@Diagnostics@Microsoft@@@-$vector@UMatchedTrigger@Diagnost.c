/*
 * XREFs of ??$_Emplace_reallocate@UMatchedTrigger@Diagnostics@Microsoft@@@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1800D6734
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18006AF00 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@0@@Z @ 0x1800EBCDC (--$_Destroy_range@V-$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUMatched.c)
 *     ??$_Uninitialized_move@PEAUMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@0@@Z @ 0x1800EFE80 (--$_Uninitialized_move@PEAUMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@UMatchedTrigger@Di.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180164E10 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::MatchedTrigger>::_Emplace_reallocate<Microsoft::Diagnostics::MatchedTrigger>(
        char **a1,
        char *a2,
        __int64 a3)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // r14
  __int64 v8; // rcx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rdx
  char *v12; // rax
  char *v13; // rdi
  char *v14; // rsi
  char *v15; // r8
  char *v16; // rcx
  char *result; // rax
  _QWORD *v18; // rdx
  _QWORD *v19; // [rsp+20h] [rbp-48h]
  char *v20; // [rsp+28h] [rbp-40h]
  char *v21; // [rsp+70h] [rbp+8h]
  __int64 v22; // [rsp+78h] [rbp+10h]
  __int64 v23; // [rsp+88h] [rbp+20h]

  v6 = (a2 - *a1) / 24;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  v8 = 0xAAAAAAAAAAAAAAALL;
  if ( v7 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = (0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3)) >> 1;
  if ( 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3) <= 0xAAAAAAAAAAAAAAALL - v10 )
  {
    v11 = v9;
    if ( v10 - 0x5555555555555555LL * ((a1[2] - *a1) >> 3) >= v9 )
      v11 = v10 - 0x5555555555555555LL * ((a1[2] - *a1) >> 3);
    if ( v11 > 0xAAAAAAAAAAAAAAALL )
      std::_Throw_bad_array_new_length();
    v8 = v11;
  }
  v22 = v8;
  v23 = 24 * v8;
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(24 * v8);
  try
  {
    v13 = v12;
    v20 = v12;
    v14 = &v12[24 * v6];
    v19 = v14 + 24;
    *(_QWORD *)v14 = 0LL;
    *((_QWORD *)v14 + 1) = 0LL;
    *(_QWORD *)v14 = *(_QWORD *)a3;
    *((_QWORD *)v14 + 1) = *(_QWORD *)(a3 + 8);
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
    v14[16] = *(_BYTE *)(a3 + 16);
    *((_DWORD *)v14 + 5) = *(_DWORD *)(a3 + 20);
    v21 = v14;
    v15 = a1[1];
    v16 = *a1;
    if ( a2 == v15 )
    {
      if ( v16 != v15 )
      {
        v18 = v12 + 8;
        do
        {
          *(v18 - 1) = 0LL;
          *v18 = 0LL;
          *(v18 - 1) = *(_QWORD *)v16;
          *v18 = *((_QWORD *)v16 + 1);
          *(_QWORD *)v16 = 0LL;
          *((_QWORD *)v16 + 1) = 0LL;
          *((_BYTE *)v18 + 8) = v16[16];
          *((_DWORD *)v18 + 3) = *((_DWORD *)v16 + 5);
          v18 += 3;
          v16 += 24;
        }
        while ( v16 != v15 );
      }
    }
    else
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::MatchedTrigger *>(v16, a2, v12);
      v21 = v13;
      std::_Uninitialized_move<Microsoft::Diagnostics::MatchedTrigger *>(a2, a1[1], v14 + 24);
    }
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::MatchedTrigger>>(*a1, a1[1]);
      std::_Deallocate<16,0>(*a1, 8 * ((a1[2] - *a1) >> 3));
    }
    *a1 = v13;
    a1[1] = &v13[24 * v9];
    a1[2] = &v13[v23];
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::MatchedTrigger>>(v21, v19);
    std::_Deallocate<16,0>(v20, 24 * v22);
    throw;
  }
  return result;
}
