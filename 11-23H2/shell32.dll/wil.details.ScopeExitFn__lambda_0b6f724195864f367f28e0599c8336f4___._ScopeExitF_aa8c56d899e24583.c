/*
 * XREFs of wil::details::ScopeExitFn__lambda_0b6f724195864f367f28e0599c8336f4___::_ScopeExitFn__lambda_0b6f724195864f367f28e0599c8336f4___
 * Callers:
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z
 *     _CRegistryVerbArray::AddStateRepoVerbsHelper_::_1_::dtor$0
 * Callees:
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_0b6f724195864f367f28e0599c8336f4___::_ScopeExitFn__lambda_0b6f724195864f367f28e0599c8336f4___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CRegistryVerbArray::_ReleaseItem(*(__int64 **)a1, 0LL);
  }
  return result;
}
