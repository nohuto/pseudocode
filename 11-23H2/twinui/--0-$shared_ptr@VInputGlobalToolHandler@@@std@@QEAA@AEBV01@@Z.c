/*
 * XREFs of ??0?$shared_ptr@VInputGlobalToolHandler@@@std@@QEAA@AEBV01@@Z @ 0x180043114
 * Callers:
 *     ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x180042A8C (-Init@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?Initialize@AppCustomizedMenuMap@@QEAAJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z @ 0x180043014 (-Initialize@AppCustomizedMenuMap@@QEAAJV-$shared_ptr@VInputGlobalToolHandler@@@std@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2B0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::shared_ptr<InputGlobalToolHandler>::shared_ptr<InputGlobalToolHandler>(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  std::_Ref_count_base *v5; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  v3 = a2[1];
  v4 = *a2;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  v5 = (std::_Ref_count_base *)a1[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  a1[1] = v3;
  *a1 = v4;
  return a1;
}
