/*
 * XREFs of _bond::reflection::MetadataInit_::_1_::dtor$0 @ 0x18024C12C
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x1802173C8 (--1Metadata@bond@@QEAA@XZ.c)
 */

void __fastcall bond::reflection::MetadataInit_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    bond::Metadata::~Metadata(*(bond::Metadata **)(a2 + 80));
  }
}
