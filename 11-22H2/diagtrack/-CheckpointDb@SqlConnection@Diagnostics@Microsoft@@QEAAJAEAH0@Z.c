/*
 * XREFs of ?CheckpointDb@SqlConnection@Diagnostics@Microsoft@@QEAAJAEAH0@Z @ 0x1801669C4
 * Callers:
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::catch$3 @ 0x18034A76C (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--catch$3.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::catch$0 @ 0x18036D013 (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::SqlConnection::CheckpointDb(
        Microsoft::Diagnostics::SqlConnection *this,
        int *a2,
        int *a3)
{
  __int64 result; // rax

  result = sqlite3_wal_checkpoint_v2(*(_QWORD *)this, 0LL, 3LL, a2);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x87AF0000;
  return result;
}
