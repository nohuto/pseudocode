/*
 * XREFs of ??1?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CAudioStream::GetAudioEffects_::_1_::dtor$1
 *     _CSharedStreamGroupProxy::CompareEffectTogglesProcessingModeParameters_::_1_::dtor$0
 *     _EffectPackConfiguration::EffectPackConfiguration_::_1_::dtor$3
 * Callees:
 *     ?_Tidy@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<_GUID>::~vector<_GUID>(__int64 a1)
{
  std::vector<_GUID>::_Tidy(a1);
}
