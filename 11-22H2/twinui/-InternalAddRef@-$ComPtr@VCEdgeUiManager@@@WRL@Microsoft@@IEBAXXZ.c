/*
 * XREFs of ?InternalAddRef@?$ComPtr@VCEdgeUiManager@@@WRL@Microsoft@@IEBAXXZ @ 0x18005AC40
 * Callers:
 *     _lambda_9938b65e9045f3bbcb12d88f4b421d30_::_lambda_9938b65e9045f3bbcb12d88f4b421d30_ @ 0x1800A5F44 (_lambda_9938b65e9045f3bbcb12d88f4b421d30_--_lambda_9938b65e9045f3bbcb12d88f4b421d30_.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CEdgeUiManager>::InternalAddRef(__int64 *a1, volatile int *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v2 + 204), a2);
  return result;
}
