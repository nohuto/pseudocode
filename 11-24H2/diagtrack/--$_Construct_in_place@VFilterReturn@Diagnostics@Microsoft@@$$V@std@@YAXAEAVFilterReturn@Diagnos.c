/*
 * XREFs of ??$_Construct_in_place@VFilterReturn@Diagnostics@Microsoft@@$$V@std@@YAXAEAVFilterReturn@Diagnostics@Microsoft@@@Z @ 0x180132888
 * Callers:
 *     ??$make_shared@VFilterReturn@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterReturn@Diagnostics@Microsoft@@@0@XZ @ 0x180132830 (--$make_shared@VFilterReturn@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterReturn@Dia.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::_Construct_in_place<Microsoft::Diagnostics::FilterReturn,>(__int64 a1)
{
  void **result; // rax

  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  result = &Microsoft::Diagnostics::FilterReturn::`vftable';
  *(_QWORD *)a1 = &Microsoft::Diagnostics::FilterReturn::`vftable';
  *(_DWORD *)(a1 + 40) = 28;
  return result;
}
