/*
 * XREFs of _lambda_9938b65e9045f3bbcb12d88f4b421d30_::_lambda_9938b65e9045f3bbcb12d88f4b421d30_
 * Callers:
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCEdgeUiManager@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall lambda_9938b65e9045f3bbcb12d88f4b421d30_::_lambda_9938b65e9045f3bbcb12d88f4b421d30_(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v2; // r8

  *a1 = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<CEdgeUiManager>::InternalAddRef(a1, a2);
  return v2;
}
