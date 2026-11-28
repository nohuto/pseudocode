/*
 * XREFs of wil::details::ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___::_ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___ @ 0x18023207C
 * Callers:
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18001F378 (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     _CPenWorkspaceExperienceManager::RuntimeClassInitialize_::_1_::dtor$0 @ 0x1800F68A6 (_CPenWorkspaceExperienceManager--RuntimeClassInitialize_--_1_--dtor$0.c)
 * Callees:
 *     ?Close@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x18004F3E0 (-Close@CPenWorkspaceExperienceManager@@UEAAJXZ.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___::_ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    return CPenWorkspaceExperienceManager::Close((pplx::details::_CancellationTokenState **)(*(_QWORD *)a1 + 40LL));
  }
  return result;
}
