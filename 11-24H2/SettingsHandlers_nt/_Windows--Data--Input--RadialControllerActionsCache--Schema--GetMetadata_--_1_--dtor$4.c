/*
 * XREFs of _Windows::Data::Input::RadialControllerActionsCache::Schema::GetMetadata_::_1_::dtor$4 @ 0x1802B1FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x1800164B4 (--1Metadata@bond@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerActionsCache::Schema::GetMetadata_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    bond::Metadata::~Metadata(*(bond::Metadata **)(a2 + 64));
  }
}
