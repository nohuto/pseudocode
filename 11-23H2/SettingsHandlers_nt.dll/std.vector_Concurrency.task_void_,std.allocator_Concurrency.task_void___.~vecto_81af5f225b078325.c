/*
 * XREFs of ??1?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _DeleteUserDictionary_::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<Concurrency::task<void>>::~vector<Concurrency::task<void>>(__int64 a1)
{
  std::vector<Concurrency::task<void>>::_Tidy(a1);
}
