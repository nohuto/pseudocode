/*
 * XREFs of ??$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUReadResult@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1802C43F0
 * Callers:
 *     ?GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AEAV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1802C5184 (-GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AE.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800933D4 (--0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ??$_Get_size_of_n@$0II@@std@@YA_K_K@Z @ 0x1801591FC (--$_Get_size_of_n@$0II@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUReadResult@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x1802C4378 (--$_Destroy_range@V-$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUReadResult@.c)
 *     ??$_Uninitialized_move@PEAUReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUReadResult@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x1802C4648 (--$_Uninitialized_move@PEAUReadResult@Diagnostics@Microsoft@@V-$allocator@UReadResult@Diagnostic.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ReadResult>::_Emplace_reallocate<Microsoft::Diagnostics::ReadResult>(
        char ***a1,
        char **a2,
        __int64 a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  char **v12; // rdi
  __int64 v13; // r14
  char **v14; // rdx
  char *v15; // rcx
  char *v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+20h] [rbp-48h]
  char **v19; // [rsp+70h] [rbp+8h]

  v5 = ((char *)a2 - (char *)*a1) / 136;
  v6 = 0xF0F0F0F0F0F0F0F1uLL * (a1[1] - *a1);
  v7 = 0x1E1E1E1E1E1E1E1LL;
  if ( v6 == 0x1E1E1E1E1E1E1E1LL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0xF0F0F0F0F0F0F0F1uLL * (a1[2] - *a1);
  v10 = v9 >> 1;
  if ( v9 <= 0x1E1E1E1E1E1E1E1LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v6 + 1;
  }
  size_of = std::_Get_size_of_n<136>(v7);
  v12 = (char **)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = (__int64)&v12[17 * v5];
  try
  {
    Microsoft::Diagnostics::ReadResult::ReadResult(v13, a3);
    v19 = (char **)v13;
    v14 = a1[1];
    v15 = (char *)*a1;
    if ( a2 == v14 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::ReadResult *>(v15, v14, v12, a1, v12);
    }
    else
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::ReadResult *>(v15, a2, v12, a1, v12);
      v19 = v12;
      std::_Uninitialized_move<Microsoft::Diagnostics::ReadResult *>(a2, a1[1], v13 + 136, a1, v18);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ReadResult>>(
      v19,
      (Microsoft::Diagnostics::ReadResult *)(v13 + 136));
    std::_Deallocate<16,0>(v17, 136 * v7);
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ReadResult>>(
      *a1,
      (Microsoft::Diagnostics::ReadResult *)a1[1]);
    std::_Deallocate<16,0>((char *)*a1, 8 * (a1[2] - *a1));
  }
  *a1 = v12;
  a1[1] = &v12[17 * v8];
  a1[2] = &v12[17 * v7];
  return v13;
}
