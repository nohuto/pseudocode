/*
 * XREFs of ?PrepareStatements@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802C74AC
 * Callers:
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180134F5C (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 * Callees:
 *     ??1?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18022E680 (--1-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@Diagn.c)
 *     ??$?4U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802B10AC (--$-4U-$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@VSqliteSt.c)
 *     _lambda_7d0fbb7788b12a279adba18c12404f81_::operator() @ 0x1802C6F3C (_lambda_7d0fbb7788b12a279adba18c12404f81_--operator().c)
 */

void __fastcall Microsoft::Diagnostics::SqliteTable::PrepareStatements(Microsoft::Diagnostics::SqliteTable *this)
{
  __int64 *v2; // rax
  __int64 *v3; // rax
  __int64 *v4; // rax
  __int64 *v5; // rax
  __int64 *v6; // rax
  __int64 *v7; // rax
  __int64 *v8; // rax
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 *v12; // rax
  __int128 v13; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::Diagnostics::SqliteTable *v14; // [rsp+40h] [rbp+10h] BYREF
  __int64 v15; // [rsp+48h] [rbp+18h] BYREF

  *((_QWORD *)&v13 + 1) = 233LL;
  *(_QWORD *)&v13 = "SELECT RowId,TicketHeaderContainsXToken,UTF8TicketHeader,UTF8ApiKeyHeader,MonitoredEventCounts,Paylo"
                    "ad,NumberOfEvents,FileInsertionTime,StorageBufferType,UploadFailCount FROM AsimovEvents WHERE Latenc"
                    "y = ?1 ORDER BY RowId ASC LIMIT 1";
  v14 = this;
  v2 = lambda_7d0fbb7788b12a279adba18c12404f81_::operator()((__int64)&v14, &v15, &v13);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
    (__int64 *)this + 5,
    v2);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v15);
  *((_QWORD *)&v13 + 1) = 42LL;
  *(_QWORD *)&v13 = "DELETE FROM AsimovEvents WHERE RowId = ?1;";
  v3 = lambda_7d0fbb7788b12a279adba18c12404f81_::operator()((__int64)&v14, &v15, &v13);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
    (__int64 *)this + 6,
    v3);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v15);
  *((_QWORD *)&v13 + 1) = 260LL;
  *(_QWORD *)&v13 = "INSERT INTO AsimovEvents (TicketHeaderContainsXToken,UTF8TicketHeader,UTF8ApiKeyHeader,MonitoredEven"
                    "tCounts,Payload,NumberOfEvents,FileInsertionTime, StorageBufferType,Latency,Persistence,UploadFailCo"
                    "unt,RowSize) VALUES (?1,?2,?3,?4,?5,?6,?7,?8,?9,?10,?11,?12)";
  v4 = lambda_7d0fbb7788b12a279adba18c12404f81_::operator()((__int64)&v14, &v15, &v13);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
    (__int64 *)this + 7,
    v4);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v15);
  *((_QWORD *)&v13 + 1) = 61LL;
  *(_QWORD *)&v13 = "UPDATE AsimovEvents SET UploadFailCount = ?1 WHERE RowId = ?2";
  v5 = lambda_7d0fbb7788b12a279adba18c12404f81_::operator()((__int64)&v14, &v15, &v13);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
    (__int64 *)this + 8,
    v5);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v15);
  *((_QWORD *)&v13 + 1) = 65LL;
  *(_QWORD *)&v13 = "DELETE FROM AsimovEvents WHERE Latency = ?1 AND Persistence = ?2;";
  v6 = lambda_7d0fbb7788b12a279adba18c12404f81_::operator()((__int64)&v14, &v15, &v13);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
    (__int64 *)this + 9,
    v6);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v15);
  *((_QWORD *)&v13 + 1) = 25LL;
  *(_QWORD *)&v13 = "DELETE FROM AsimovEvents;";
  v7 = lambda_7d0fbb7788b12a279adba18c12404f81_::operator()((__int64)&v14, &v15, &v13);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
    (__int64 *)this + 10,
    v7);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v15);
  *((_QWORD *)&v13 + 1) = 51LL;
  *(_QWORD *)&v13 = "SELECT EXISTS (SELECT * FROM AsimovEvents LIMIT 1);";
  v8 = lambda_7d0fbb7788b12a279adba18c12404f81_::operator()((__int64)&v14, &v15, &v13);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
    (__int64 *)this + 11,
    v8);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v15);
  *((_QWORD *)&v13 + 1) = 91LL;
  *(_QWORD *)&v13 = "SELECT EXISTS (SELECT * FROM AsimovEvents WHERE Latency = ?1 AND Persistence = ?2 LIMIT 1);";
  v9 = lambda_7d0fbb7788b12a279adba18c12404f81_::operator()((__int64)&v14, &v15, &v13);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
    (__int64 *)this + 12,
    v9);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v15);
  *((_QWORD *)&v13 + 1) = 70LL;
  *(_QWORD *)&v13 = "SELECT EXISTS (SELECT * FROM AsimovEvents WHERE Latency = ?1 LIMIT 1);";
  v10 = lambda_7d0fbb7788b12a279adba18c12404f81_::operator()((__int64)&v14, &v15, &v13);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
    (__int64 *)this + 13,
    v10);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v15);
  *((_QWORD *)&v13 + 1) = 74LL;
  *(_QWORD *)&v13 = "SELECT EXISTS (SELECT * FROM AsimovEvents WHERE Persistence = ?1 LIMIT 1);";
  v11 = lambda_7d0fbb7788b12a279adba18c12404f81_::operator()((__int64)&v14, &v15, &v13);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
    (__int64 *)this + 14,
    v11);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v15);
  *((_QWORD *)&v13 + 1) = 111LL;
  *(_QWORD *)&v13 = "SELECT Latency, Persistence, RowId FROM AsimovEvents ORDER BY Latency ASC, Persistence ASC, RowId ASC LIMIT 50;";
  v12 = lambda_7d0fbb7788b12a279adba18c12404f81_::operator()((__int64)&v14, &v15, &v13);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=<std::default_delete<Microsoft::Diagnostics::SqliteStatement>,0>(
    (__int64 *)this + 15,
    v12);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v15);
}
