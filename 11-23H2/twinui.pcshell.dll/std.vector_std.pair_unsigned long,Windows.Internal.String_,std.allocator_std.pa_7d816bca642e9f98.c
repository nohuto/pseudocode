/*
 * XREFs of ??1?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     _BroadcastDVRComponent::EvaluateAppForGameMode_::_1_::dtor$0
 *     _BroadcastDVRComponent::EvaluateAppForGameMode_::_1_::dtor$6
 *     _BroadcastDVRComponent::GetNonServiceProcessListAndIds_::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<std::pair<unsigned long,Windows::Internal::String>>::~vector<std::pair<unsigned long,Windows::Internal::String>>(
        __int64 a1)
{
  std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy(a1);
}
