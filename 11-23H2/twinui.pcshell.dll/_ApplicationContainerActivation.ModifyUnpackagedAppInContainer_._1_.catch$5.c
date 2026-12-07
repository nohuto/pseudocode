/*
 * XREFs of _ApplicationContainerActivation::ModifyUnpackagedAppInContainer_::_1_::catch$5
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall ApplicationContainerActivation::ModifyUnpackagedAppInContainer_::_1_::catch_5(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 32) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
