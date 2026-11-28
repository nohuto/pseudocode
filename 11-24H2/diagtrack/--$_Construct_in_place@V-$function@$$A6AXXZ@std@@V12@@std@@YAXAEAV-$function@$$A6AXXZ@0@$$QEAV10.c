/*
 * XREFs of ??$_Construct_in_place@V?$function@$$A6AXXZ@std@@V12@@std@@YAXAEAV?$function@$$A6AXXZ@0@$$QEAV10@@Z @ 0x180181B80
 * Callers:
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EA664 (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Construct_in_place<std::function<void (void)>,std::function<void (void)>>(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 56) = 0LL;
  std::_Func_class<void,>::_Reset_move(a1, a2);
}
