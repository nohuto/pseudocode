/*
 * XREFs of _StringFeedbackEngineExternal::StringFeedbackEngineExternal_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1mutex@std@@QEAA@XZ
 */

void __fastcall StringFeedbackEngineExternal::StringFeedbackEngineExternal_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  std::mutex::~mutex((LPCRITICAL_SECTION *)(*(_QWORD *)(a2 + 48) + 16LL));
}
