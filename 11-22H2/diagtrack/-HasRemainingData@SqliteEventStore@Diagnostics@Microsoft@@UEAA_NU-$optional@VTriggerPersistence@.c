/*
 * XREFs of ?HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x180058FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800577E0 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x180059068 (-CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU-$optional@VTriggerPersistence@.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SqliteEventStore::HasRemainingData(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  char v7; // di
  char result; // al
  wil::ResultException *v9; // [rsp+20h] [rbp-28h] BYREF
  struct _Mtx_internal_imp_t *v11; // [rsp+68h] [rbp+20h]

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v11 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(*(Microsoft::Diagnostics::SqlConnection **)(a1 + 96));
  try
  {
    v7 = Microsoft::Diagnostics::SqliteTable::CheckForRemainingData(*(_QWORD *)(a1 + 104), a2, a3);
    _Mtx_unlock(v6);
    result = v7;
  }
  catch ( wil::ResultException *v9 )
  {
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
      (Microsoft::Diagnostics::SqliteEventStore *)a1,
      v9);
    _Mtx_unlock(v11);
    return 0;
  }
  return result;
}
