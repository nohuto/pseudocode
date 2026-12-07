/*
 * XREFs of _Windows::Internal::Shell::TaskFlow::DataEngine::AppViewListener::Start_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadErrorContext@wil@@QEAA@XZ
 */

void __fastcall Windows::Internal::Shell::TaskFlow::DataEngine::AppViewListener::Start_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)(a2 + 48));
}
