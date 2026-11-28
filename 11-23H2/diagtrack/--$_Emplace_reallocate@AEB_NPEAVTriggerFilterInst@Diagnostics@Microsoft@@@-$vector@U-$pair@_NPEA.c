/*
 * XREFs of ??$_Emplace_reallocate@AEB_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@1@QEAU21@AEB_N$$QEAPEAVTriggerFilterInst@Diagnostics@Microsoft@@@Z @ 0x1800CCC98
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180069730 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1800368D0 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801646E0 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>::_Emplace_reallocate<bool const &,Microsoft::Diagnostics::TriggerFilterInst *>(
        __int64 a1,
        char *a2,
        char *a3,
        _QWORD *a4)
{
  char *v4; // rdi
  unsigned __int64 v6; // r12
  __int64 v7; // r15
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rcx
  __int64 v13; // r13
  char *v14; // rbx
  unsigned __int64 v15; // r12
  char *v16; // r14
  char *v17; // rdx
  char *v18; // rax
  char *v19; // rcx
  char *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // [rsp+60h] [rbp+8h]
  char *v24; // [rsp+68h] [rbp+10h]

  v4 = a2;
  v6 = (unsigned __int64)&a2[-*(_QWORD *)a1];
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v8 = v7 + 1;
  v9 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 > 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v23 = 0xFFFFFFFFFFFFFFFLL;
    v12 = -16LL;
    v13 = -16LL;
LABEL_17:
    v14 = (char *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v12);
    v24 = v14;
    goto LABEL_10;
  }
  v11 = v8;
  if ( v10 + v9 >= v8 )
    v11 = v10 + v9;
  if ( v11 > 0xFFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v12 = 16 * v11;
  v13 = 16 * v11;
  v23 = v11;
  if ( 16 * v11 >= 0x1000 )
    goto LABEL_17;
  if ( v12 )
  {
    v14 = (char *)operator new(v12);
    v24 = v14;
  }
  else
  {
    v14 = 0LL;
    v24 = 0LL;
  }
  v23 = v11;
LABEL_10:
  v15 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v16 = &v14[v15];
  *v16 = *a3;
  *((_QWORD *)v16 + 1) = *a4;
  v17 = *(char **)(a1 + 8);
  v18 = *(char **)a1;
  v19 = v14;
  if ( v4 == v17 )
  {
    while ( v18 != v17 )
    {
      *(_OWORD *)v19 = *(_OWORD *)v18;
      v19 += 16;
      v18 += 16;
    }
  }
  else
  {
    try
    {
      while ( v18 != v4 )
      {
        *(_OWORD *)v19 = *(_OWORD *)v18;
        v19 += 16;
        v18 += 16;
      }
      v21 = *(char **)(a1 + 8);
      if ( v4 != v21 )
      {
        v22 = v16 + 16 - v4;
        do
        {
          *(_OWORD *)&v4[v22] = *(_OWORD *)v4;
          v4 += 16;
        }
        while ( v4 != v21 );
      }
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v24, 16 * v23);
      throw;
    }
  }
  if ( *(_QWORD *)a1 )
    std::_Deallocate<16,0>(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL);
  *(_QWORD *)a1 = v14;
  *(_QWORD *)(a1 + 8) = &v14[16 * v8];
  *(_QWORD *)(a1 + 16) = &v14[v13];
  return &v14[v15];
}
