/*
 * XREFs of wil::details::ScopeExitFn__lambda_f6ba4d5923d7518d0a52e69023410c68___::_ScopeExitFn__lambda_f6ba4d5923d7518d0a52e69023410c68___ @ 0x1800B0B24
 * Callers:
 *     _CSharePickerExperienceManager::HideInternal_::_1_::dtor$0 @ 0x1800B4B30 (_CSharePickerExperienceManager--HideInternal_--_1_--dtor$0.c)
 *     _CSharePickerExperienceManager::OnViewShown_::_1_::dtor$2 @ 0x1800B50E6 (_CSharePickerExperienceManager--OnViewShown_--_1_--dtor$2.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a2ba5970f4148ee427ffd0776e629dd1__&_::Run_::_1_::dtor$0 @ 0x1800B71DE (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a2ba5970f4148ee427ffd0776e629dd1__-_--Run_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_f6ba4d5923d7518d0a52e69023410c68___::_ScopeExitFn__lambda_f6ba4d5923d7518d0a52e69023410c68___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_DWORD *)(result + 684) = 0;
  }
  return result;
}
