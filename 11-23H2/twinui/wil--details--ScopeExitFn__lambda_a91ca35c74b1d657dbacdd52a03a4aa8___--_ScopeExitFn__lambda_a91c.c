/*
 * XREFs of wil::details::ScopeExitFn__lambda_a91ca35c74b1d657dbacdd52a03a4aa8___::_ScopeExitFn__lambda_a91ca35c74b1d657dbacdd52a03a4aa8___ @ 0x1800B0B40
 * Callers:
 *     _CSharePickerExperienceManager::PersistentShareShow_::_1_::dtor$0 @ 0x1800B5AA3 (_CSharePickerExperienceManager--PersistentShareShow_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_a91ca35c74b1d657dbacdd52a03a4aa8___::_ScopeExitFn__lambda_a91ca35c74b1d657dbacdd52a03a4aa8___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_DWORD *)(result + 684) = 4;
  }
  return result;
}
