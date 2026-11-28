/*
 * XREFs of _Windows::Data::Input::RadialControllerActionsCache::Schema::GetMetadata_::_1_::dtor$18 @ 0x1802B2010
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x1800164B4 (--1Metadata@bond@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerActionsCache::Schema::GetMetadata_::_1_::dtor_18(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    bond::Metadata::~Metadata(*(bond::Metadata **)(a2 + 64));
  }
}
