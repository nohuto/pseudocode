/*
 * XREFs of WPP_RECORDER_SF_qdqqcd @ 0x1C00194E4
 * Callers:
 *     HidpMajorHandler @ 0x1C0001AA0 (HidpMajorHandler.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqcd @ 0x1C00194E4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00194E4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00194E4: mov     r11, rsp
 * 00000001C00194E7: mov     [r11+8], rbx
 * 00000001C00194EB: mov     [r11+10h], rsi
 * 00000001C00194EF: mov     [r11+18h], rdi
 * 00000001C00194F3: mov     [r11+20h], r15
 * 00000001C00194F7: push    rbp
 * 00000001C00194F8: lea     rbp, [r11-27h]
 * 00000001C00194FC: sub     rsp, 90h
 * 00000001C0019503: mov     edi, 4
 * 00000001C0019508: mov     rbx, rcx
 * 00000001C001950B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0019512: lea     esi, [rdi+4]
 * 00000001C0019515: mov     eax, [rcx+2Ch]
 * 00000001C0019518: lea     r15d, [rdi+0Fh]
 * 00000001C001951C: test    sil, al
 * 00000001C001951F: jz      short loc_1C0019597
 * 00000001C0019521: cmp     [rcx+29h], dil
 * 00000001C0019525: jb      short loc_1C0019597
 * 00000001C0019527: and     qword ptr [r11-18h], 0
 * 00000001C001952C: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0019530: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0019537: lea     r8, WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids
 * 00000001C001953E: mov     rcx, [rcx+18h]
 * 00000001C0019542: mov     [r11-20h], rdi
 * 00000001C0019546: mov     [r11-28h], rdx
 * 00000001C001954A: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C001954E: mov     qword ptr [r11-30h], 1
 * 00000001C0019556: mov     [r11-38h], rdx
 * 00000001C001955A: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C001955E: mov     [r11-40h], rsi
 * 00000001C0019562: mov     [r11-48h], rdx
 * 00000001C0019566: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C001956A: mov     [r11-50h], rsi
 * 00000001C001956E: mov     [r11-58h], rdx
 * 00000001C0019572: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0019576: mov     [r11-60h], rdi
 * 00000001C001957A: mov     [r11-68h], rdx
 * 00000001C001957E: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0019582: mov     [r11-70h], rsi
 * 00000001C0019586: mov     [r11-78h], rdx
 * 00000001C001958A: lea     edx, [rdi+27h]
 * 00000001C001958D: movzx   r9d, r15w
 * 00000001C0019591: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019597: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C00195A0: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C00195A4: mov     [rsp+90h+var_10], rdi
 * 00000001C00195AC: lea     r9, WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids
 * 00000001C00195B3: mov     [rsp+90h+var_18], rax
 * 00000001C00195B8: mov     r8d, edi
 * 00000001C00195BB: mov     [rsp+90h+var_20], 1
 * 00000001C00195C4: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C00195C8: mov     [rsp+90h+var_28], rax
 * 00000001C00195CD: mov     edx, edi
 * 00000001C00195CF: mov     [rsp+90h+var_30], rsi
 * 00000001C00195D4: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C00195D8: mov     [rsp+90h+var_38], rax
 * 00000001C00195DD: mov     rcx, rbx
 * 00000001C00195E0: mov     [rsp+90h+var_40], rsi
 * 00000001C00195E5: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C00195E9: mov     [rsp+90h+var_48], rax
 * 00000001C00195EE: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C00195F2: mov     [rsp+90h+var_50], rdi
 * 00000001C00195F7: mov     [rsp+90h+var_58], rax
 * 00000001C00195FC: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0019600: mov     [rsp+90h+var_60], rsi
 * 00000001C0019605: mov     [rsp+90h+var_68], rax
 * 00000001C001960A: mov     word ptr [rsp+90h+var_70], r15w
 * 00000001C0019610: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019617: nop     dword ptr [rax+rax+00h]
 * 00000001C001961C: lea     r11, [rsp+90h+var_s0]
 * 00000001C0019624: mov     rbx, [r11+10h]
 * 00000001C0019628: mov     rsi, [r11+18h]
 * 00000001C001962C: mov     rdi, [r11+20h]
 * 00000001C0019630: mov     r15, [r11+28h]
 * 00000001C0019634: mov     rsp, r11
 * 00000001C0019637: pop     rbp
 * 00000001C0019638: retn
 */
