/*
 * XREFs of WPP_SF_dD @ 0x14008CF9C
 * Callers:
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x140088D3C (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_dD @ 0x14008CF9C
 * Reason: Hex-Rays returned no pseudocode for 0x14008CF9C
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014008CF9C: mov     r11, rsp
 * 000000014008CF9F: mov     [r11+20h], r9d
 * 000000014008CFA3: sub     rsp, 58h
 * 000000014008CFA7: and     qword ptr [r11-18h], 0
 * 000000014008CFAC: lea     rax, [r11+28h]
 * 000000014008CFB0: mov     r8d, 7Ch ; '|'
 * 000000014008CFB6: movzx   r9d, r8w
 * 000000014008CFBA: lea     edx, [r8-78h]
 * 000000014008CFBE: mov     [r11-20h], rdx
 * 000000014008CFC2: lea     r8, WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids
 * 000000014008CFC9: mov     [r11-28h], rax
 * 000000014008CFCD: lea     rax, [r11+20h]
 * 000000014008CFD1: mov     [r11-30h], rdx
 * 000000014008CFD5: mov     edx, 2Bh ; '+'
 * 000000014008CFDA: mov     [r11-38h], rax
 * 000000014008CFDE: call    cs:__imp_EtwTraceMessage
 * 000000014008CFE5: nop     dword ptr [rax+rax+00h]
 * 000000014008CFEA: add     rsp, 58h
 * 000000014008CFEE: retn
 */
