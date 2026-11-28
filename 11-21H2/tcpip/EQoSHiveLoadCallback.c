/*
 * XREFs of EQoSHiveLoadCallback @ 0x1C023DD80
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     EQoSHiveLoadTryPolicyChange @ 0x1C023DDB8 (EQoSHiveLoadTryPolicyChange.c)
 */

/*
 * Hex-Rays decompilation failed for EQoSHiveLoadCallback @ 0x1C023DD80
 * Reason: Hex-Rays returned no pseudocode for 0x1C023DD80
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C023DD80: sub     rsp, 28h
 * 00000001C023DD84: call    EQoSHiveLoadTryPolicyChange
 * 00000001C023DD89: test    eax, eax
 * 00000001C023DD8B: jz      short loc_1C023DDAA
 * 00000001C023DD8D: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C023DD94: lea     rdx, WPP_GLOBAL_Control
 * 00000001C023DD9B: cmp     rcx, rdx
 * 00000001C023DD9E: jz      short loc_1C023DDAA
 * 00000001C023DDA0: cmp     byte ptr [rcx+29h], 2
 * 00000001C023DDA4: jnb     loc_1C023F64A
 * 00000001C023DDAA: add     rsp, 28h
 * 00000001C023DDAE: retn
 * 00000001C023F64A: test    dword ptr [rcx+2Ch], 40000h
 * 00000001C023F651: jz      loc_1C023DDAA
 * 00000001C023F657: mov     rcx, [rcx+18h]
 * 00000001C023F65B: lea     r8, WPP_6aaab0aca0c53a2e97b335ae3accf477_Traceguids
 * 00000001C023F662: mov     edx, 1Fh
 * 00000001C023F667: mov     r9d, eax
 * 00000001C023F66A: call    WPP_SF_D
 * 00000001C023F66F: nop
 * 00000001C023F670: jmp     loc_1C023DDAA
 */
