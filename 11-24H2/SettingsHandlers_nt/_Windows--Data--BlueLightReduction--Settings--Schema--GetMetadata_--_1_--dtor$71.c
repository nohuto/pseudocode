/*
 * XREFs of _Windows::Data::BlueLightReduction::Settings::Schema::GetMetadata_::_1_::dtor$71 @ 0x1802B0930
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x1800164B4 (--1Metadata@bond@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::BlueLightReduction::Settings::Schema::GetMetadata_::_1_::dtor_71(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 112) & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 112) &= ~0x20u;
    bond::Metadata::~Metadata(*(bond::Metadata **)(a2 + 144));
  }
}
