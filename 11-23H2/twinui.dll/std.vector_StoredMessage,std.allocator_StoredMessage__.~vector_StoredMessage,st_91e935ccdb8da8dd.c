/*
 * XREFs of ??1?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _SttExperienceManager::RegisterMessageReceivedListener_::_1_::dtor$1
 * Callees:
 *     ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ
 */

// attributes: thunk
__int64 __fastcall std::vector<StoredMessage>::~vector<StoredMessage>(__int64 *a1)
{
  return std::vector<StoredMessage>::_Tidy(a1);
}
