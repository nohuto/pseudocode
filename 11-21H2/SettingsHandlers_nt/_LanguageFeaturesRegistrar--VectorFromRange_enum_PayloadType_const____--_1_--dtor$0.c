/*
 * XREFs of _LanguageFeaturesRegistrar::VectorFromRange_enum_PayloadType_const____::_1_::dtor$0 @ 0x18023F9E6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x18002D4A4 (--1-$vector@_NV-$allocator@_N@std@@@std@@QEAA@XZ.c)
 */

void __fastcall LanguageFeaturesRegistrar::VectorFromRange_enum_PayloadType_const____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<bool>::~vector<bool>(*(_QWORD *)(a2 + 64));
  }
}
