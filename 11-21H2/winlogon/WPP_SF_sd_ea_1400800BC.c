/*
 * XREFs of WPP_SF_sd @ 0x1400800BC
 * Callers:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140024808 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_sd @ 0x1400800BC
 * Reason: Hex-Rays returned no pseudocode for 0x1400800BC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001400800BC: sub     rsp, 58h
 * 00000001400800C0: lea     r9, aCsessionQueryr; "CSession::QueryRemoteSessionType"
 * 00000001400800C7: or      rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400800CB: inc     rax
 * 00000001400800CE: cmp     byte ptr [r9+rax], 0
 * 00000001400800D3: jnz     short loc_1400800CB
 * 00000001400800D5: and     [rsp+58h+var_18], 0
 * 00000001400800DB: lea     rdx, [rsp+58h+arg_20]
 * 00000001400800E3: mov     [rsp+58h+var_20], 4
 * 00000001400800EC: inc     rax
 * 00000001400800EF: mov     [rsp+58h+var_28], rdx
 * 00000001400800F4: mov     r8d, 58h ; 'X'
 * 00000001400800FA: mov     [rsp+58h+var_30], rax
 * 00000001400800FF: mov     edx, 2Bh ; '+'
 * 0000000140080104: mov     [rsp+58h+var_38], r9
 * 0000000140080109: movzx   r9d, r8w
 * 000000014008010D: lea     r8, WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids
 * 0000000140080114: call    cs:__imp_EtwTraceMessage
 * 000000014008011B: nop     dword ptr [rax+rax+00h]
 * 0000000140080120: add     rsp, 58h
 * 0000000140080124: retn
 */
