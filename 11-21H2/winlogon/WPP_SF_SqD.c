/*
 * XREFs of WPP_SF_SqD @ 0x14007BD20
 * Callers:
 *     ?WlRemindersTerminateWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14007B370 (-WlRemindersTerminateWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SqD @ 0x14007BD20
 * Reason: Hex-Rays returned no pseudocode for 0x14007BD20
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014007BD20: sub     rsp, 68h
 * 000000014007BD24: xor     r10d, r10d
 * 000000014007BD27: test    r9, r9
 * 000000014007BD2A: jz      short loc_14007BD44
 * 000000014007BD2C: or      rax, 0FFFFFFFFFFFFFFFFh
 * 000000014007BD30: inc     rax
 * 000000014007BD33: cmp     [r9+rax*2], r10w
 * 000000014007BD38: jnz     short loc_14007BD30
 * 000000014007BD3A: lea     rax, ds:2[rax*2]
 * 000000014007BD42: jmp     short loc_14007BD49
 * 000000014007BD44: mov     eax, 0Ah
 * 000000014007BD49: mov     [rsp+68h+var_18], r10
 * 000000014007BD4E: lea     r8, aNull_1; "NULL"
 * 000000014007BD55: mov     [rsp+68h+var_20], 4
 * 000000014007BD5E: test    r9, r9
 * 000000014007BD61: cmovz   r9, r8
 * 000000014007BD65: lea     r8, [rsp+68h+arg_28]
 * 000000014007BD6D: mov     [rsp+68h+var_28], r8
 * 000000014007BD72: lea     r8, [rsp+68h+arg_20]
 * 000000014007BD7A: mov     [rsp+68h+var_30], 8
 * 000000014007BD83: mov     [rsp+68h+var_38], r8
 * 000000014007BD88: lea     r8, WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids
 * 000000014007BD8F: mov     [rsp+68h+var_40], rax
 * 000000014007BD94: mov     [rsp+68h+var_48], r9
 * 000000014007BD99: movzx   r9d, dx
 * 000000014007BD9D: mov     edx, 2Bh ; '+'
 * 000000014007BDA2: call    cs:__imp_EtwTraceMessage
 * 000000014007BDA9: nop     dword ptr [rax+rax+00h]
 * 000000014007BDAE: add     rsp, 68h
 * 000000014007BDB2: retn
 */
