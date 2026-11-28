/*
 * XREFs of WPP_SF_s @ 0x140014234
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400018A0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x140013EB0 (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     IsRpcCallerLocalSystem @ 0x140036F30 (IsRpcCallerLocalSystem.c)
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x14008226C (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x140088D3C (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z @ 0x14008AAE8 (-IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_s @ 0x140014234
 * Reason: Hex-Rays returned no pseudocode for 0x140014234
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140014234: sub     rsp, 48h
 * 0000000140014238: test    r9, r9
 * 000000014001423B: jz      loc_1400491C2
 * 0000000140014241: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140014245: inc     rax
 * 0000000140014248: cmp     byte ptr [r9+rax], 0
 * 000000014001424D: jnz     short loc_140014245
 * 000000014001424F: inc     rax
 * 0000000140014252: test    r9, r9
 * 0000000140014255: lea     r10, aNull; "NULL"
 * 000000014001425C: cmovz   r9, r10
 * 0000000140014260: and     [rsp+48h+var_18], 0
 * 0000000140014266: mov     [rsp+48h+var_20], rax
 * 000000014001426B: mov     [rsp+48h+var_28], r9
 * 0000000140014270: movzx   r9d, dx
 * 0000000140014274: mov     edx, 2Bh ; '+'
 * 0000000140014279: call    cs:__imp_EtwTraceMessage
 * 0000000140014280: nop     dword ptr [rax+rax+00h]
 * 0000000140014285: add     rsp, 48h
 * 0000000140014289: retn
 * 00000001400491C2: mov     eax, 5
 * 00000001400491C7: jmp     loc_140014252
 */
