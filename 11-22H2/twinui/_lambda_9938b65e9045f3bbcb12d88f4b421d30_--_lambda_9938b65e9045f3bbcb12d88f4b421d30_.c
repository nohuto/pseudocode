/*
 * XREFs of _lambda_9938b65e9045f3bbcb12d88f4b421d30_::_lambda_9938b65e9045f3bbcb12d88f4b421d30_ @ 0x1800A5F44
 * Callers:
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004DF00 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCEdgeUiManager@@@WRL@Microsoft@@IEBAXXZ @ 0x18005AC40 (-InternalAddRef@-$ComPtr@VCEdgeUiManager@@@WRL@Microsoft@@IEBAXXZ.c)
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
