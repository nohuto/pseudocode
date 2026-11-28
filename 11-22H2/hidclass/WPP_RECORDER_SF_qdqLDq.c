/*
 * XREFs of WPP_RECORDER_SF_qdqLDq @ 0x1C0012618
 * Callers:
 *     HidpGetSetReport @ 0x1C001BB40 (HidpGetSetReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLDq @ 0x1C0012618
 * Reason: Hex-Rays returned no pseudocode for 0x1C0012618
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0012618: mov     r11, rsp
 * 00000001C001261B: mov     [r11+8], rbx
 * 00000001C001261F: mov     [r11+10h], rsi
 * 00000001C0012623: mov     [r11+18h], rdi
 * 00000001C0012627: mov     [r11+20h], r14
 * 00000001C001262B: push    rbp
 * 00000001C001262C: lea     rbp, [r11-27h]
 * 00000001C0012630: sub     rsp, 90h
 * 00000001C0012637: mov     edi, 4
 * 00000001C001263C: mov     rbx, rcx
 * 00000001C001263F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0012646: lea     esi, [rdi+4]
 * 00000001C0012649: mov     eax, [rcx+2Ch]
 * 00000001C001264C: lea     r14d, [rdi+18h]
 * 00000001C0012650: test    al, al
 * 00000001C0012652: jns     short loc_1C00126C5
 * 00000001C0012654: cmp     [rcx+29h], dil
 * 00000001C0012658: jb      short loc_1C00126C5
 * 00000001C001265A: and     qword ptr [r11-18h], 0
 * 00000001C001265F: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0012663: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001266A: lea     r8, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C0012671: mov     rcx, [rcx+18h]
 * 00000001C0012675: mov     r9d, r14d
 * 00000001C0012678: mov     [r11-20h], rsi
 * 00000001C001267C: mov     [r11-28h], rdx
 * 00000001C0012680: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0012684: mov     [r11-30h], rdi
 * 00000001C0012688: mov     [r11-38h], rdx
 * 00000001C001268C: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0012690: mov     [r11-40h], rdi
 * 00000001C0012694: mov     [r11-48h], rdx
 * 00000001C0012698: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C001269C: mov     [r11-50h], rsi
 * 00000001C00126A0: mov     [r11-58h], rdx
 * 00000001C00126A4: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C00126A8: mov     [r11-60h], rdi
 * 00000001C00126AC: mov     [r11-68h], rdx
 * 00000001C00126B0: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C00126B4: mov     [r11-70h], rsi
 * 00000001C00126B8: mov     [r11-78h], rdx
 * 00000001C00126BC: lea     edx, [rdi+27h]
 * 00000001C00126BF: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00126C5: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C00126CE: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C00126D2: mov     [rsp+90h+var_10], rsi
 * 00000001C00126DA: lea     r9, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C00126E1: mov     [rsp+90h+var_18], rax
 * 00000001C00126E6: mov     r8d, esi
 * 00000001C00126E9: mov     [rsp+90h+var_20], rdi
 * 00000001C00126EE: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C00126F2: mov     [rsp+90h+var_28], rax
 * 00000001C00126F7: mov     edx, edi
 * 00000001C00126F9: mov     [rsp+90h+var_30], rdi
 * 00000001C00126FE: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0012702: mov     [rsp+90h+var_38], rax
 * 00000001C0012707: mov     rcx, rbx
 * 00000001C001270A: mov     [rsp+90h+var_40], rsi
 * 00000001C001270F: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0012713: mov     [rsp+90h+var_48], rax
 * 00000001C0012718: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C001271C: mov     [rsp+90h+var_50], rdi
 * 00000001C0012721: mov     [rsp+90h+var_58], rax
 * 00000001C0012726: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C001272A: mov     [rsp+90h+var_60], rsi
 * 00000001C001272F: mov     [rsp+90h+var_68], rax
 * 00000001C0012734: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C001273A: call    cs:__imp_WppAutoLogTrace
 * 00000001C0012741: nop     dword ptr [rax+rax+00h]
 * 00000001C0012746: lea     r11, [rsp+90h+var_s0]
 * 00000001C001274E: mov     rbx, [r11+10h]
 * 00000001C0012752: mov     rsi, [r11+18h]
 * 00000001C0012756: mov     rdi, [r11+20h]
 * 00000001C001275A: mov     r14, [r11+28h]
 * 00000001C001275E: mov     rsp, r11
 * 00000001C0012761: pop     rbp
 * 00000001C0012762: retn
 */
