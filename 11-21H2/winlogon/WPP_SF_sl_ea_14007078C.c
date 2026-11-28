/*
 * XREFs of WPP_SF_sl @ 0x14007078C
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006D560 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?DisplayRequestActivityWNFCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x140083640 (-DisplayRequestActivityWNFCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_sl @ 0x14007078C
 * Reason: Hex-Rays returned no pseudocode for 0x14007078C
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014007078C: sub     rsp, 58h
 * 0000000140070790: test    r9, r9
 * 0000000140070793: jz      short loc_1400707A8
 * 0000000140070795: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140070799: inc     rax
 * 000000014007079C: cmp     byte ptr [r9+rax], 0
 * 00000001400707A1: jnz     short loc_140070799
 * 00000001400707A3: inc     rax
 * 00000001400707A6: jmp     short loc_1400707AD
 * 00000001400707A8: mov     eax, 5
 * 00000001400707AD: test    r9, r9
 * 00000001400707B0: lea     r10, aNull; "NULL"
 * 00000001400707B7: cmovz   r9, r10
 * 00000001400707BB: and     [rsp+58h+var_18], 0
 * 00000001400707C1: mov     [rsp+58h+var_20], 4
 * 00000001400707CA: lea     r10, [rsp+58h+arg_20]
 * 00000001400707D2: mov     [rsp+58h+var_28], r10
 * 00000001400707D7: mov     [rsp+58h+var_30], rax
 * 00000001400707DC: mov     [rsp+58h+var_38], r9
 * 00000001400707E1: movzx   r9d, dx
 * 00000001400707E5: mov     edx, 2Bh ; '+'
 * 00000001400707EA: call    cs:__imp_EtwTraceMessage
 * 00000001400707F1: nop     dword ptr [rax+rax+00h]
 * 00000001400707F6: add     rsp, 58h
 * 00000001400707FA: retn
 */
