/*
 * XREFs of _DynamicAudioEndpointManager::DynamicAudioEndpointManager_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCriticalSection@ATL@@QEAA@XZ
 */

void __fastcall DynamicAudioEndpointManager::DynamicAudioEndpointManager_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  ATL::CCriticalSection::~CCriticalSection((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 64) + 16LL));
}
