/*
 * XREFs of WPP_SF_s @ 0x1400145F4
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005A00 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     IsRpcCallerLocalSystem @ 0x140012910 (IsRpcCallerLocalSystem.c)
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x140013F10 (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x140099DBC (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x1400A0478 (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z @ 0x1400A2394 (-IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_s(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_BYTE *)(a4 + v4) );
  }
  return EtwTraceMessage(a1, 43LL, a3);
}
