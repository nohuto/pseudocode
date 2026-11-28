/*
 * XREFs of ??$_Construct_in_place@VInlineDimensionDef@Diagnostics@Microsoft@@AEAVJsonIterator@@@std@@YAXAEAVInlineDimensionDef@Diagnostics@Microsoft@@AEAVJsonIterator@@@Z @ 0x1802B9E80
 * Callers:
 *     ??$make_shared@VInlineDimensionDef@Diagnostics@Microsoft@@AEAVJsonIterator@@@std@@YA?AV?$shared_ptr@VInlineDimensionDef@Diagnostics@Microsoft@@@0@AEAVJsonIterator@@@Z @ 0x1802BA820 (--$make_shared@VInlineDimensionDef@Diagnostics@Microsoft@@AEAVJsonIterator@@@std@@YA-AV-$shared_.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::_Construct_in_place<Microsoft::Diagnostics::InlineDimensionDef,JsonIterator &>(
        __int64 a1,
        __int128 *a2)
{
  __int128 v2; // xmm0
  void **result; // rax

  v2 = *a2;
  result = &Microsoft::Diagnostics::InlineDimensionDef::`vftable';
  *(_QWORD *)a1 = &Microsoft::Diagnostics::InlineDimensionDef::`vftable';
  *(_OWORD *)(a1 + 8) = v2;
  return result;
}
