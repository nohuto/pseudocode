/*
 * XREFs of ??$_Construct_in_place@VFilterOperator@Diagnostics@Microsoft@@AEAVScriptNodeType@@@std@@YAXAEAVFilterOperator@Diagnostics@Microsoft@@AEAVScriptNodeType@@@Z @ 0x18018D494
 * Callers:
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005E7D8 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::FilterOperator,ScriptNodeType &>(
        __int64 a1,
        unsigned int *a2)
{
  __int64 result; // rax

  result = *a2;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::FilterOperator::`vftable';
  *(_DWORD *)(a1 + 40) = result;
  return result;
}
