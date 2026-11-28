/*
 * XREFs of wil::details::ScopeExitFn__lambda_0b6f724195864f367f28e0599c8336f4___::_ScopeExitFn__lambda_0b6f724195864f367f28e0599c8336f4___ @ 0x180582638
 * Callers:
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z @ 0x180068C5C (-AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z.c)
 *     _CRegistryVerbArray::AddStateRepoVerbsHelper_::_1_::dtor$0 @ 0x18018819D (_CRegistryVerbArray--AddStateRepoVerbsHelper_--_1_--dtor$0.c)
 * Callees:
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x1800CDF50 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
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
