/*
 * XREFs of ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CExclusiveModeListener::OnHoloshellStateChange_::_1_::dtor$3
 *     _CPowerReferenceManager::EnsureCamMicUsageInitialized_::_1_::dtor$3
 *     _GetCapabilityUsageSession_::_1_::dtor$3
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::~HStringReference(
        Microsoft::WRL::Wrappers::HStringReference *this)
{
  *((_QWORD *)this + 3) = 0LL;
}
