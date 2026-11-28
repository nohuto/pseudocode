/*
 * XREFs of EQoSHiveLoadCallback @ 0x1C0248700
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     EQoSHiveLoadTryPolicyChange @ 0x1C0248738 (EQoSHiveLoadTryPolicyChange.c)
 */

/*
 * Hex-Rays decompilation failed for EQoSHiveLoadCallback @ 0x1C0248700
 * Reason: Hex-Rays returned no pseudocode for 0x1C0248700
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0248700: sub     rsp, 28h
 * 00000001C0248704: call    EQoSHiveLoadTryPolicyChange
 * 00000001C0248709: test    eax, eax
 * 00000001C024870B: jz      short loc_1C024872A
 * 00000001C024870D: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0248714: lea     rdx, WPP_GLOBAL_Control
 * 00000001C024871B: cmp     rcx, rdx
 * 00000001C024871E: jz      short loc_1C024872A
 * 00000001C0248720: cmp     byte ptr [rcx+29h], 2
 * 00000001C0248724: jnb     loc_1C0249D76
 * 00000001C024872A: add     rsp, 28h
 * 00000001C024872E: retn
 * 00000001C0249D76: test    dword ptr [rcx+2Ch], 40000h
 * 00000001C0249D7D: jz      loc_1C024872A
 * 00000001C0249D83: mov     rcx, [rcx+18h]
 * 00000001C0249D87: lea     r8, WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids
 * 00000001C0249D8E: mov     edx, 1Fh
 * 00000001C0249D93: mov     r9d, eax
 * 00000001C0249D96: call    WPP_SF_D
 * 00000001C0249D9B: nop
 * 00000001C0249D9C: jmp     loc_1C024872A
 */
