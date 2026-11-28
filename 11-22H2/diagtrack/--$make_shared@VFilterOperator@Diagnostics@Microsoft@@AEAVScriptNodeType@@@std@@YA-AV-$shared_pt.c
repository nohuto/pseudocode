/*
 * XREFs of ??$make_shared@VFilterOperator@Diagnostics@Microsoft@@AEAVScriptNodeType@@@std@@YA?AV?$shared_ptr@VFilterOperator@Diagnostics@Microsoft@@@0@AEAVScriptNodeType@@@Z @ 0x1800FFC4C
 * Callers:
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18025F284 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::FilterOperator,ScriptNodeType &>(_QWORD *a1, int *a2)
{
  int v4; // ecx
  _QWORD *result; // rax
  _DWORD *v6; // [rsp+40h] [rbp+8h]

  v6 = operator new(0x40uLL);
  *(_OWORD *)v6 = 0LL;
  v6[2] = 1;
  v6[3] = 1;
  *(_QWORD *)v6 = &std::_Ref_count_obj2<Microsoft::Diagnostics::FilterAssign>::`vftable';
  v4 = *a2;
  *((_QWORD *)v6 + 3) = 0LL;
  *((_QWORD *)v6 + 4) = 0LL;
  *((_QWORD *)v6 + 5) = 0LL;
  *((_QWORD *)v6 + 6) = 0LL;
  *((_QWORD *)v6 + 2) = &Microsoft::Diagnostics::FilterOperator::`vftable';
  v6[14] = v4;
  a1[1] = v6;
  result = a1;
  *a1 = v6 + 4;
  return result;
}
