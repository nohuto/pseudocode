/*
 * XREFs of ??$_Destroy_range@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV123@AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@@Z @ 0x18031128C
 * Callers:
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18018A1B0 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18018EC88 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBVStorageBufferType@Diagnostics@Micro.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@@Z @ 0x18031146C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@.c)
 *     ??1?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18031182C (--1-$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V-$allocator@VAsimovEventBuffer@Diagnostic.c)
 *     ??$_Emplace_reallocate@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV234@AEAK1AEAVStorageBufferType@34@@Z @ 0x1803137A0 (--$_Emplace_reallocate@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@-$vector@VAsimovEve.c)
 *     ??$_Uninitialized_move@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@@Z @ 0x180313C50 (--$_Uninitialized_move@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@V-$allocator@VAsimovEventBuf.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180313F08 (--1-$_Uninitialized_backout_al@V-$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std.c)
 *     ??1?$pair@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180313F48 (--1-$pair@VStorageBufferType@Diagnostics@Microsoft@@V-$vector@VAsimovEventBuffer@Diagnostics@Mic.c)
 *     _std::vector_Microsoft::Diagnostics::AsimovEventBuffer_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer___::_Emplace_reallocate_unsigned_long_&_unsigned_long_&_Microsoft::Diagnostics::StorageBufferType_&__::_1_::catch$0 @ 0x18037C279 (_std--vector_Microsoft--Diagnostics--AsimovEventBuffer_std--allocator_Microsoft--Diagnostics--As.c)
 * Callees:
 *     ??1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18031188C (--1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(
        Microsoft::Diagnostics::AsimovEventBuffer *this,
        Microsoft::Diagnostics::AsimovEventBuffer *a2)
{
  Microsoft::Diagnostics::AsimovEventBuffer *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::AsimovEventBuffer::~AsimovEventBuffer(v3);
      v3 = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)v3 + 168);
    }
    while ( v3 != a2 );
  }
}
