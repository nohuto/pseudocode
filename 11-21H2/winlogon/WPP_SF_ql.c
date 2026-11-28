/*
 * XREFs of WPP_SF_ql @ 0x14006AEA0
 * Callers:
 *     ?GetNextProcessFromJob@@YAPEAXPEAX@Z @ 0x14006A00C (-GetNextProcessFromJob@@YAPEAXPEAX@Z.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x14006A2A0 (-JobManagerCallback@@YAXPEAXE@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14006AB0C (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_ql @ 0x14006AEA0
 * Reason: Hex-Rays returned no pseudocode for 0x14006AEA0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014006AEA0: mov     r11, rsp
 * 000000014006AEA3: mov     [r11+20h], r9
 * 000000014006AEA7: sub     rsp, 58h
 * 000000014006AEAB: and     qword ptr [r11-18h], 0
 * 000000014006AEB0: lea     rax, [r11+28h]
 * 000000014006AEB4: mov     qword ptr [r11-20h], 4
 * 000000014006AEBC: lea     r8, WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids
 * 000000014006AEC3: mov     [r11-28h], rax
 * 000000014006AEC7: lea     rax, [r11+20h]
 * 000000014006AECB: movzx   r9d, dx
 * 000000014006AECF: mov     edx, 2Bh ; '+'
 * 000000014006AED4: mov     qword ptr [r11-30h], 8
 * 000000014006AEDC: mov     [r11-38h], rax
 * 000000014006AEE0: call    cs:__imp_EtwTraceMessage
 * 000000014006AEE7: nop     dword ptr [rax+rax+00h]
 * 000000014006AEEC: add     rsp, 58h
 * 000000014006AEF0: retn
 */
