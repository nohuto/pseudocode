/*
 * XREFs of ??$_Emplace_reallocate@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVStorageBufferType@Diagnostics@Microsoft@@QEAV234@$$QEAW4_enumerated@234@@Z @ 0x1802BCD3C
 * Callers:
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BD1FC (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

_BYTE *__fastcall std::vector<Microsoft::Diagnostics::StorageBufferType>::_Emplace_reallocate<enum Microsoft::Diagnostics::StorageBufferType::_enumerated>(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3)
{
  _BYTE *v4; // rbx
  _BYTE *v6; // r15
  __int64 v7; // rax
  size_t v8; // r14
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rsi
  _BYTE *v13; // r15
  _BYTE *v14; // r8
  _BYTE *v15; // rcx
  _BYTE *v16; // rdx
  _BYTE *v17; // rdx
  __int64 v18; // rcx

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
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v8);
  v13 = &v6[(_QWORD)v12];
  *v13 = *a3;
  v14 = *(_BYTE **)(a1 + 8);
  v15 = *(_BYTE **)a1;
  v16 = v12;
  if ( v4 == v14 )
  {
    while ( v15 != v14 )
      *v16++ = *v15++;
  }
  else
  {
    while ( v15 != v4 )
      *v16++ = *v15++;
    v17 = *(_BYTE **)(a1 + 8);
    if ( v4 != v17 )
    {
      v18 = v13 + 1 - v4;
      do
      {
        v4[v18] = *v4;
        ++v4;
      }
      while ( v4 != v17 );
    }
  }
  if ( *(_QWORD *)a1 )
    std::_Deallocate<16,0>(*(char **)a1, *(_QWORD *)(a1 + 16) - *(_QWORD *)a1);
  *(_QWORD *)a1 = v12;
  *(_QWORD *)(a1 + 8) = (char *)v12 + v9;
  *(_QWORD *)(a1 + 16) = (char *)v12 + v8;
  return v13;
}
