/*
 * XREFs of WPP_SF_ddS @ 0x140069D98
 * Callers:
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x1400695A4 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_ddS @ 0x140069D98
 * Reason: Hex-Rays returned no pseudocode for 0x140069D98
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140069D98: mov     [rsp+arg_18], r9d
 * 0000000140069D9D: sub     rsp, 68h
 * 0000000140069DA1: mov     rdx, [rsp+68h+arg_28]
 * 0000000140069DA9: xor     r9d, r9d
 * 0000000140069DAC: test    rdx, rdx
 * 0000000140069DAF: jz      short loc_140069DC9
 * 0000000140069DB1: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069DB5: inc     rax
 * 0000000140069DB8: cmp     [rdx+rax*2], r9w
 * 0000000140069DBD: jnz     short loc_140069DB5
 * 0000000140069DBF: lea     rax, ds:2[rax*2]
 * 0000000140069DC7: jmp     short loc_140069DCE
 * 0000000140069DC9: mov     eax, 0Ah
 * 0000000140069DCE: mov     [rsp+68h+var_18], r9
 * 0000000140069DD3: lea     r8, aNull_1; "NULL"
 * 0000000140069DDA: mov     [rsp+68h+var_20], rax
 * 0000000140069DDF: test    rdx, rdx
 * 0000000140069DE2: lea     rax, [rsp+68h+arg_20]
 * 0000000140069DEA: cmovz   rdx, r8
 * 0000000140069DEE: mov     r8d, 16h
 * 0000000140069DF4: mov     [rsp+68h+var_28], rdx
 * 0000000140069DF9: movzx   r9d, r8w
 * 0000000140069DFD: lea     edx, [r8-12h]
 * 0000000140069E01: mov     [rsp+68h+var_30], rdx
 * 0000000140069E06: lea     r8, WPP_9c18ab671221381626cab8868253e78d_Traceguids
 * 0000000140069E0D: mov     [rsp+68h+var_38], rax
 * 0000000140069E12: lea     rax, [rsp+68h+arg_18]
 * 0000000140069E1A: mov     [rsp+68h+var_40], rdx
 * 0000000140069E1F: mov     edx, 2Bh ; '+'
 * 0000000140069E24: mov     [rsp+68h+var_48], rax
 * 0000000140069E29: call    cs:__imp_EtwTraceMessage
 * 0000000140069E30: nop     dword ptr [rax+rax+00h]
 * 0000000140069E35: add     rsp, 68h
 * 0000000140069E39: retn
 */
