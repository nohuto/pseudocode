/*
 * XREFs of _CAudioStream::GetAudioEffects_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ
 */

void __fastcall CAudioStream::GetAudioEffects_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::vector<_GUID>::~vector<_GUID>(a2 + 56);
}
