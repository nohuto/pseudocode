/*
 * XREFs of WPP_SF_qql @ 0x14006AEF8
 * Callers:
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14006AB0C (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_qql @ 0x14006AEF8
 * Reason: Hex-Rays returned no pseudocode for 0x14006AEF8
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014006AEF8: mov     r11, rsp
 * 000000014006AEFB: mov     [r11+20h], r9
 * 000000014006AEFF: sub     rsp, 68h
 * 000000014006AF03: and     qword ptr [r11-18h], 0
 * 000000014006AF08: lea     rax, [r11+30h]
 * 000000014006AF0C: mov     qword ptr [r11-20h], 4
 * 000000014006AF14: mov     r8d, 20h ; ' '
 * 000000014006AF1A: mov     [r11-28h], rax
 * 000000014006AF1E: lea     rax, [r11+28h]
 * 000000014006AF22: movzx   r9d, r8w
 * 000000014006AF26: lea     edx, [r8-18h]
 * 000000014006AF2A: mov     [r11-30h], rdx
 * 000000014006AF2E: lea     r8, WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids
 * 000000014006AF35: mov     [r11-38h], rax
 * 000000014006AF39: lea     rax, [r11+20h]
 * 000000014006AF3D: mov     [r11-40h], rdx
 * 000000014006AF41: mov     edx, 2Bh ; '+'
 * 000000014006AF46: mov     [r11-48h], rax
 * 000000014006AF4A: call    cs:__imp_EtwTraceMessage
 * 000000014006AF51: nop     dword ptr [rax+rax+00h]
 * 000000014006AF56: add     rsp, 68h
 * 000000014006AF5A: retn
 */
