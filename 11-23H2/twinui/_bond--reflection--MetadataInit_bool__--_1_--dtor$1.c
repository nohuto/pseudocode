/*
 * XREFs of _bond::reflection::MetadataInit_bool__::_1_::dtor$1 @ 0x1800F8C95
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180098B34 (--1Metadata@bond@@QEAA@XZ.c)
 */

void __fastcall bond::reflection::MetadataInit_bool__::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    bond::Metadata::~Metadata(*(void ***)(a2 + 48), a2);
  }
}
