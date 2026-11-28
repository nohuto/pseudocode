/*
 * XREFs of wil::details::ScopeExitFn__lambda_3d6e1d9a91c2eb15fd2d45d52c65ad13___::_ScopeExitFn__lambda_3d6e1d9a91c2eb15fd2d45d52c65ad13___ @ 0x180354EE0
 * Callers:
 *     ?ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z @ 0x180355200 (-ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z.c)
 *     _ComputeEnterpriseIdForSelection_::_1_::dtor$0 @ 0x1803552D4 (_ComputeEnterpriseIdForSelection_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn__lambda_3d6e1d9a91c2eb15fd2d45d52c65ad13___::_ScopeExitFn__lambda_3d6e1d9a91c2eb15fd2d45d52c65ad13___(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return SetEvent(**(HANDLE **)a1);
  }
  return result;
}
