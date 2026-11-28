/*
 * XREFs of ??$_Emplace_reallocate@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVStorageBufferType@Diagnostics@Microsoft@@QEAV234@$$QEAW4_enumerated@234@@Z @ 0x180283CAC
 * Callers:
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18028417C (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::StorageBufferType>::_Emplace_reallocate<enum Microsoft::Diagnostics::StorageBufferType::_enumerated>(
        __int64 a1,
        char *a2,
        char *a3)
{
  char *v4; // rbx
  char *v6; // r15
  __int64 v7; // rax
  size_t v8; // r14
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // rax
  char *v13; // rsi
  char *v14; // r15
  char *v15; // rdx
  char *v16; // rcx
  char *v17; // r8
  __int64 v18; // rcx
  char *result; // rax
  char *v20; // [rsp+58h] [rbp+10h]

  v4 = a2;
  v6 = &a2[-*(_QWORD *)a1];
  v7 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v8 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = *(_QWORD *)(a1 + 16) - *(_QWORD *)a1;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v7 + 1;
  }
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v8);
  v13 = v12;
  v20 = v12;
  try
  {
    v14 = &v6[(_QWORD)v12];
    *v14 = *a3;
    v15 = *(char **)(a1 + 8);
    v16 = *(char **)a1;
    v17 = v12;
    if ( v4 == v15 )
    {
      while ( v16 != v15 )
        *v17++ = *v16++;
    }
    else
    {
      if ( v16 != v4 )
      {
        do
          *v17++ = *v16++;
        while ( v16 != v4 );
        v15 = *(char **)(a1 + 8);
      }
      if ( v4 != v15 )
      {
        v18 = v14 + 1 - v4;
        do
        {
          v4[v18] = *v4;
          ++v4;
        }
        while ( v4 != v15 );
      }
    }
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(*(char **)a1, *(_QWORD *)(a1 + 16) - *(_QWORD *)a1);
    *(_QWORD *)a1 = v13;
    *(_QWORD *)(a1 + 8) = &v13[v9];
    *(_QWORD *)(a1 + 16) = &v13[v8];
    result = v14;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v20, v8);
    throw;
  }
  return result;
}
