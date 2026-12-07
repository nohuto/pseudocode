/*
 * XREFs of __lambda_6bc2a757313ab37e766f9d0f904bfdba_::operator()_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1Tile@TargetedContentLayoutHelpers@CreativeFramework@@QEAA@XZ
 */

void __fastcall _lambda_6bc2a757313ab37e766f9d0f904bfdba_::operator()_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    CreativeFramework::TargetedContentLayoutHelpers::Tile::~Tile((const void **)(a2 + 88));
  }
}
