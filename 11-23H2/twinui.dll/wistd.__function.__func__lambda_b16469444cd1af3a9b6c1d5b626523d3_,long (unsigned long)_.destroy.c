/*
 * XREFs of ?destroy@?$__func@V_lambda_b16469444cd1af3a9b6c1d5b626523d3_@@$$A6AJK@Z@__function@wistd@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall wistd::__function::__func<_lambda_b16469444cd1af3a9b6c1d5b626523d3_,long (unsigned long)>::destroy(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 8));
}
