/*
 * XREFs of ??1?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAA@XZ @ 0x1800E6B54
 * Callers:
 *     _DeleteUserDictionary_::_1_::dtor$0 @ 0x180268EBC (_DeleteUserDictionary_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<Concurrency::task<void>>::~vector<Concurrency::task<void>>()
{
  return std::vector<Concurrency::task<void>>::_Tidy();
}
