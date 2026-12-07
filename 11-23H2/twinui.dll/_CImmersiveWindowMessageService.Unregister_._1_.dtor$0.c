/*
 * XREFs of _CImmersiveWindowMessageService::Unregister_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ
 */

void __fastcall CImmersiveWindowMessageService::Unregister_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)(a2 + 56));
}
