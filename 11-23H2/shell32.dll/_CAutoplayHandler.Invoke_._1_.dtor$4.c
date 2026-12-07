/*
 * XREFs of _CAutoplayHandler::Invoke_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1AutoLock@CCritSecDelayInitBase@@QEAA@XZ
 */

void __fastcall CAutoplayHandler::Invoke_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  CCritSecDelayInitBase::AutoLock::~AutoLock((LPCRITICAL_SECTION *)(a2 + 120));
}
