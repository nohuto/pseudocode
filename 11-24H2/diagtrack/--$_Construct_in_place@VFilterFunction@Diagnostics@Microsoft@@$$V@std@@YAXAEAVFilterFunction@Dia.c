/*
 * XREFs of ??$_Construct_in_place@VFilterFunction@Diagnostics@Microsoft@@$$V@std@@YAXAEAVFilterFunction@Diagnostics@Microsoft@@@Z @ 0x1802A0C24
 * Callers:
 *     ??$make_shared@VFilterFunction@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterFunction@Diagnostics@Microsoft@@@0@XZ @ 0x18014EF5C (--$make_shared@VFilterFunction@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterFunction.c)
 * Callees:
 *     ??0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002B7EC (--0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::FilterFunction,>(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 27;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::FilterFunction::`vftable';
  Microsoft::Diagnostics::FilterFunction::DeferredWorkState::DeferredWorkState((Microsoft::Diagnostics::FilterFunction::DeferredWorkState *)(a1 + 48));
  *(_OWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  result = 7LL;
  *(_QWORD *)(a1 + 200) = 7LL;
  *(_WORD *)(a1 + 176) = 0;
  *(_OWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 7LL;
  *(_WORD *)(a1 + 208) = 0;
  return result;
}
