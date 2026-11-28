/*
 * XREFs of EQoSHiveLoadCallback @ 0x1C0249700
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     EQoSHiveLoadTryPolicyChange @ 0x1C0249738 (EQoSHiveLoadTryPolicyChange.c)
 */

/*
 * Hex-Rays decompilation failed for EQoSHiveLoadCallback @ 0x1C0249700
 * Reason: Hex-Rays returned no pseudocode for 0x1C0249700
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0249700: sub     rsp, 28h
 * 00000001C0249704: call    EQoSHiveLoadTryPolicyChange
 * 00000001C0249709: test    eax, eax
 * 00000001C024970B: jz      short loc_1C024972A
 * 00000001C024970D: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0249714: lea     rdx, WPP_GLOBAL_Control
 * 00000001C024971B: cmp     rcx, rdx
 * 00000001C024971E: jz      short loc_1C024972A
 * 00000001C0249720: cmp     byte ptr [rcx+29h], 2
 * 00000001C0249724: jnb     loc_1C024AD76
 * 00000001C024972A: add     rsp, 28h
 * 00000001C024972E: retn
 * 00000001C024AD76: test    dword ptr [rcx+2Ch], 40000h
 * 00000001C024AD7D: jz      loc_1C024972A
 * 00000001C024AD83: mov     rcx, [rcx+18h]
 * 00000001C024AD87: lea     r8, WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids
 * 00000001C024AD8E: mov     edx, 1Fh
 * 00000001C024AD93: mov     r9d, eax
 * 00000001C024AD96: call    WPP_SF_d
 * 00000001C024AD9B: nop
 * 00000001C024AD9C: jmp     loc_1C024972A
 */
