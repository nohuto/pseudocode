/*
 * XREFs of ??$_Construct_in_place@VFilterTransition@Diagnostics@Microsoft@@W4_enumerated@ScriptNodeType@@@std@@YAXAEAVFilterTransition@Diagnostics@Microsoft@@$$QEAW4_enumerated@ScriptNodeType@@@Z @ 0x180184298
 * Callers:
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005E7D8 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 *     ??$make_shared@VFilterTransition@Diagnostics@Microsoft@@W4_enumerated@ScriptNodeType@@@std@@YA?AV?$shared_ptr@VFilterTransition@Diagnostics@Microsoft@@@0@$$QEAW4_enumerated@ScriptNodeType@@@Z @ 0x180184230 (--$make_shared@VFilterTransition@Diagnostics@Microsoft@@W4_enumerated@ScriptNodeType@@@std@@YA-A.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::_Construct_in_place<Microsoft::Diagnostics::FilterTransition,enum ScriptNodeType::_enumerated>(
        __int64 a1,
        int *a2)
{
  int v2; // eax
  void **result; // rax

  v2 = *a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = v2;
  result = &Microsoft::Diagnostics::FilterTransition::`vftable';
  *(_QWORD *)a1 = &Microsoft::Diagnostics::FilterTransition::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_OWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 7LL;
  *(_WORD *)(a1 + 48) = 0;
  *(_WORD *)(a1 + 84) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  return result;
}
