/*
 * XREFs of ??$_Emplace_reallocate@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV234@AEAK1AEAVStorageBufferType@34@@Z @ 0x1803075AC
 * Callers:
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180134D18 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180164E10 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z @ 0x180197438 (--0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z.c)
 *     ??$_Destroy_range@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV123@AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@@Z @ 0x180305344 (--$_Destroy_range@V-$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsim.c)
 *     ??$_Uninitialized_move@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@@Z @ 0x180307784 (--$_Uninitialized_move@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@V-$allocator@VAsimovEventBuf.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::_Emplace_reallocate<unsigned long &,unsigned long &,Microsoft::Diagnostics::StorageBufferType &>(
        Microsoft::Diagnostics::AsimovEventBuffer **a1,
        Microsoft::Diagnostics::AsimovEventBuffer *a2,
        unsigned int *a3,
        int *a4,
        char *a5)
{
  __int64 v7; // rsi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  __int64 v12; // r12
  Microsoft::Diagnostics::AsimovEventBuffer *v13; // rdi
  __int64 v14; // rsi
  Microsoft::Diagnostics::AsimovEventBuffer *v15; // rdx
  char *v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v19; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::AsimovEventBuffer *v20; // [rsp+20h] [rbp-48h]
  __int64 v21; // [rsp+20h] [rbp-48h]
  char *v22; // [rsp+28h] [rbp-40h]
  __int64 v23; // [rsp+28h] [rbp-40h]
  Microsoft::Diagnostics::AsimovEventBuffer *v24; // [rsp+70h] [rbp+8h]
  __int64 v25; // [rsp+78h] [rbp+10h]

  v7 = (a2 - *a1) / 168;
  v8 = 0xCF3CF3CF3CF3CF3DuLL * ((a1[1] - *a1) >> 3);
  if ( v8 == 0x186186186186186LL )
    std::_Xlength_error("vector too long");
  v9 = v8 + 1;
  v10 = 0xCF3CF3CF3CF3CF3DuLL * ((a1[2] - *a1) >> 3);
  if ( v10 <= 0x186186186186186LL - (v10 >> 1) )
  {
    v17 = (v10 >> 1) + v10;
    v11 = v9;
    if ( v17 >= v9 )
      v11 = v17;
    v25 = v11;
    if ( v11 > 0x186186186186186LL )
      std::_Throw_bad_array_new_length();
  }
  else
  {
    v11 = 0x186186186186186LL;
    v25 = 0x186186186186186LL;
  }
  v12 = 168 * v11;
  v13 = (Microsoft::Diagnostics::AsimovEventBuffer *)std::_Allocate<16,std::_Default_allocate_traits,0>(168 * v11);
  v14 = (__int64)v13 + 168 * v7;
  v19 = v14 + 168;
  try
  {
    Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer(v14, *a3, *a4, *a5);
    v24 = (Microsoft::Diagnostics::AsimovEventBuffer *)v14;
    v15 = a1[1];
    v16 = (char *)*a1;
    if ( a2 == v15 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::AsimovEventBuffer *>(v16, v15, v13, a1, v19, v13);
    }
    else
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::AsimovEventBuffer *>(v16, a2, v13, a1, v19, v13);
      v24 = v13;
      std::_Uninitialized_move<Microsoft::Diagnostics::AsimovEventBuffer *>(a2, a1[1], v14 + 168, a1, v21, v23);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(v24, v20);
    std::_Deallocate<16,0>(v22, 168 * v25);
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(*a1, a1[1]);
    std::_Deallocate<16,0>((char *)*a1, 8 * ((a1[2] - *a1) >> 3));
  }
  *a1 = v13;
  a1[1] = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)v13 + 168 * v9);
  a1[2] = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)v13 + v12);
  return v14;
}
