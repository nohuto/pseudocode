/*
 * XREFs of _bond::reflection::MetadataInit_::_1_::dtor$0_0
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ
 */

void __fastcall bond::reflection::MetadataInit_::_1_::dtor_0_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    bond::Metadata::~Metadata(*(bond::Metadata **)(a2 + 112));
  }
}
