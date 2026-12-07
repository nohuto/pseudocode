/*
 * XREFs of _ApplicationContainerActivation::ActivateApplicationInContainer_::_1_::catch$99
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall ApplicationContainerActivation::ActivateApplicationInContainer_::_1_::catch_99(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
