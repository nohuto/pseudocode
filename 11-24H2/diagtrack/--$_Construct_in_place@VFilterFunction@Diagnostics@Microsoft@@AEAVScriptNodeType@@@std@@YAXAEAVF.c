/*
 * XREFs of ??$_Construct_in_place@VFilterFunction@Diagnostics@Microsoft@@AEAVScriptNodeType@@@std@@YAXAEAVFilterFunction@Diagnostics@Microsoft@@AEAVScriptNodeType@@@Z @ 0x18018B240
 * Callers:
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005E7D8 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 * Callees:
 *     ??0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002B7EC (--0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::FilterFunction,ScriptNodeType &>(
        __int64 a1,
        int *a2)
{
  int v3; // eax
  __int64 result; // rax

  v3 = *a2;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = v3;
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
