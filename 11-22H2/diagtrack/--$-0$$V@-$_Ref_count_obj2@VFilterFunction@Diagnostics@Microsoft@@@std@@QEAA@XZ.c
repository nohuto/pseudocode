/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18025E3C4
 * Callers:
 *     ??$make_shared@VFilterFunction@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterFunction@Diagnostics@Microsoft@@@0@XZ @ 0x18025E478 (--$make_shared@VFilterFunction@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterFunction.c)
 * Callees:
 *     ??0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B2AE8 (--0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::FilterFunction>::_Ref_count_obj2<Microsoft::Diagnostics::FilterFunction>(
        __int64 a1)
{
  _QWORD *v2; // rbx

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::FilterFunction>::`vftable';
  v2 = (_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = 27;
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::FilterFunction::`vftable';
  Microsoft::Diagnostics::FilterFunction::DeferredWorkState::DeferredWorkState((Microsoft::Diagnostics::FilterFunction::DeferredWorkState *)(a1 + 64));
  v2[28] = 0LL;
  v2[30] = 0LL;
  v2[31] = 7LL;
  *((_WORD *)v2 + 112) = 0;
  v2[32] = 0LL;
  v2[34] = 0LL;
  v2[35] = 7LL;
  *((_WORD *)v2 + 128) = 0;
  return a1;
}
