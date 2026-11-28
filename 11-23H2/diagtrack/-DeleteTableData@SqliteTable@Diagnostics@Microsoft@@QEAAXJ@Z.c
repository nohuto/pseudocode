/*
 * XREFs of ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1800A806C
 * Callers:
 *     ?DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x1800A7EB0 (-DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@KV?$allocator@K@std@@@std@@@std@@QEAA@XZ @ 0x1800A9C68 (--1-$_Tidy_guard@V-$vector@KV-$allocator@K@std@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x1800A9C88 (--$_Get_size_of_n@$03@std@@YA_K_K@Z.c)
 *     ?DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x1800A9CB8 (-DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV-$vector@JV-$allocator@J@std@@@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteTable::DeleteTableData(
        Microsoft::Diagnostics::SqlConnection **this,
        int a2)
{
  size_t size_of; // rax
  _QWORD *v5; // rax
  int v6; // eax
  int v7; // [rsp+20h] [rbp-68h]
  wil::ResultException *v8; // [rsp+20h] [rbp-68h] BYREF
  __int128 v9; // [rsp+30h] [rbp-58h] BYREF
  char *v10; // [rsp+40h] [rbp-48h]
  _BYTE v11[56]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v14; // [rsp+98h] [rbp+10h] BYREF
  int v15; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+20h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  try
  {
    size_of = std::_Get_size_of_n<4>();
    v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *(_QWORD *)&v9 = v5;
    v10 = (char *)v5 + 4;
    *(_DWORD *)v5 = a2;
    *((_QWORD *)&v9 + 1) = (char *)v5 + 4;
    v16 = 0LL;
    std::_Tidy_guard<std::vector<unsigned long>>::~_Tidy_guard<std::vector<unsigned long>>(&v16);
    Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl(this, &v9);
    if ( (_QWORD)v9 )
      std::_Deallocate<16,0>((char *)v9, (unsigned __int64)&v10[-v9] & 0xFFFFFFFFFFFFFFFCuLL);
  }
  catch ( wil::ResultException *v8 )
  {
    if ( *((_DWORD *)v8 + 8) == -2018574323 )
    {
      LODWORD(v16) = 0;
      v6 = Microsoft::Diagnostics::SqlConnection::CheckpointDb(this[1], (int *)&v16, &v15);
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1BA,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
          (const char *)(unsigned int)v6,
          v7);
      *(_QWORD *)&v9 = &v14;
      *((_QWORD *)&v9 + 1) = (char *)&v14 + 4;
      std::vector<long>::vector<long>(v11, &v9);
      Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl(this, v11);
      std::vector<unsigned int>::_Tidy(v11);
      return;
    }
    throw;
  }
}
