/*
 * XREFs of WPP_SF_Ss @ 0x14008CEEC
 * Callers:
 *     NotifyLoadConfiguration @ 0x14001BFB0 (NotifyLoadConfiguration.c)
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x14008B8A0 (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_Ss @ 0x14008CEEC
 * Reason: Hex-Rays returned no pseudocode for 0x14008CEEC
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014008CEEC: mov     [rsp+arg_0], rbx
 * 000000014008CEF1: push    rdi
 * 000000014008CEF2: sub     rsp, 50h
 * 000000014008CEF6: mov     r11, [rsp+58h+arg_20]
 * 000000014008CEFE: or      r10, 0FFFFFFFFFFFFFFFFh
 * 000000014008CF02: xor     edi, edi
 * 000000014008CF04: test    r11, r11
 * 000000014008CF07: jz      short loc_14008CF1A
 * 000000014008CF09: mov     rax, r10
 * 000000014008CF0C: inc     rax
 * 000000014008CF0F: cmp     [r11+rax], dil
 * 000000014008CF13: jnz     short loc_14008CF0C
 * 000000014008CF15: inc     rax
 * 000000014008CF18: jmp     short loc_14008CF1F
 * 000000014008CF1A: mov     eax, 5
 * 000000014008CF1F: test    r11, r11
 * 000000014008CF22: lea     rbx, aNull; "NULL"
 * 000000014008CF29: cmovz   r11, rbx
 * 000000014008CF2D: test    r9, r9
 * 000000014008CF30: jz      short loc_14008CF46
 * 000000014008CF32: inc     r10
 * 000000014008CF35: cmp     [r9+r10*2], di
 * 000000014008CF3A: jnz     short loc_14008CF32
 * 000000014008CF3C: lea     r10, ds:2[r10*2]
 * 000000014008CF44: jmp     short loc_14008CF4C
 * 000000014008CF46: mov     r10d, 0Ah
 * 000000014008CF4C: mov     [rsp+58h+var_18], rdi
 * 000000014008CF51: lea     rbx, aNull_1; "NULL"
 * 000000014008CF58: mov     [rsp+58h+var_20], rax
 * 000000014008CF5D: test    r9, r9
 * 000000014008CF60: mov     [rsp+58h+var_28], r11
 * 000000014008CF65: cmovz   r9, rbx
 * 000000014008CF69: mov     [rsp+58h+var_30], r10
 * 000000014008CF6E: mov     [rsp+58h+var_38], r9
 * 000000014008CF73: movzx   r9d, dx
 * 000000014008CF77: mov     edx, 2Bh ; '+'
 * 000000014008CF7C: call    cs:__imp_EtwTraceMessage
 * 000000014008CF83: nop     dword ptr [rax+rax+00h]
 * 000000014008CF88: mov     rbx, [rsp+58h+arg_0]
 * 000000014008CF8D: add     rsp, 50h
 * 000000014008CF91: pop     rdi
 * 000000014008CF92: retn
 */
