/*
 * XREFs of ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x18009368C
 * Callers:
 *     ?DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x1800934D0 (-DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x180036C44 (--$_Get_size_of_n@$03@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18008C65C (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180093B00 (-DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV-$vector@JV-$allocator@J@std@@@.c)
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
  int v16; // [rsp+A8h] [rbp+20h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  try
  {
    size_of = std::_Get_size_of_n<4>(1uLL);
    v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *(_QWORD *)&v9 = v5;
    v10 = (char *)v5 + 4;
    *(_DWORD *)v5 = a2;
    *((_QWORD *)&v9 + 1) = (char *)v5 + 4;
    Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl(this, &v9);
    std::vector<unsigned int>::_Tidy((__int64)&v9);
  }
  catch ( wil::ResultException *v8 )
  {
    if ( *((_DWORD *)v8 + 8) == -2018574323 )
    {
      v6 = Microsoft::Diagnostics::SqlConnection::CheckpointDb(this[1], &v16, &v15);
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1BA,
          (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
          (const char *)(unsigned int)v6,
          v7);
      *(_QWORD *)&v9 = &v14;
      *((_QWORD *)&v9 + 1) = (char *)&v14 + 4;
      std::vector<long>::vector<long>(v11, &v9);
      Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl(this, v11);
      std::vector<unsigned int>::_Tidy((__int64)v11);
      return;
    }
    throw;
  }
}
