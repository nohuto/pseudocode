/*
 * XREFs of _LanguageFeaturesRegistrar::VectorFromRange_enum_PayloadType_const____::_1_::dtor$0 @ 0x1802673E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x1800351F4 (--1-$vector@_NV-$allocator@_N@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall LanguageFeaturesRegistrar::VectorFromRange_enum_PayloadType_const____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::vector<bool>::~vector<bool>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
