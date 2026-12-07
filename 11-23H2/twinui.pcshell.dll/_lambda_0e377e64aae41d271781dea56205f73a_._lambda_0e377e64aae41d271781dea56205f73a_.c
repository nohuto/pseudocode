/*
 * XREFs of _lambda_0e377e64aae41d271781dea56205f73a_::_lambda_0e377e64aae41d271781dea56205f73a_
 * Callers:
 *     ?InitializeHolographicContextIdentifier@XamlLauncher@@AEAAJXZ
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCLauncherTipContextMenu@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall lambda_0e377e64aae41d271781dea56205f73a_::_lambda_0e377e64aae41d271781dea56205f73a_(
        volatile int **a1,
        volatile int *a2,
        __int64 *a3)
{
  __int64 v3; // rax
  __int64 *v4; // rcx
  __int64 v5; // r9

  v3 = *a3;
  *a1 = a2;
  v4 = (__int64 *)(a1 + 1);
  *v4 = v3;
  Microsoft::WRL::ComPtr<CLauncherTipContextMenu>::InternalAddRef(v4, a2);
  return v5;
}
