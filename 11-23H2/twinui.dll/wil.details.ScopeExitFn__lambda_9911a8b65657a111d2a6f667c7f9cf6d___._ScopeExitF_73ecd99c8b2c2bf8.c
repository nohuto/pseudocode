/*
 * XREFs of wil::details::ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___::_ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___
 * Callers:
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     _CPenWorkspaceExperienceManager::RuntimeClassInitialize_::_1_::dtor$0
 * Callees:
 *     ?Close@CPenWorkspaceExperienceManager@@UEAAJXZ
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___::_ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    return CPenWorkspaceExperienceManager::Close((CPenWorkspaceExperienceManager *)(*(_QWORD *)a1 + 40LL));
  }
  return result;
}
