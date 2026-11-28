/*
 * XREFs of WPP_RECORDER_SF_qdqqdq @ 0x1C0022394
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0008140 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdq @ 0x1C0022394
 * Reason: Hex-Rays returned no pseudocode for 0x1C0022394
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0022394: mov     r11, rsp
 * 00000001C0022397: mov     [r11+8], rbx
 * 00000001C002239B: mov     [r11+10h], rsi
 * 00000001C002239F: mov     [r11+18h], rdi
 * 00000001C00223A3: mov     [r11+20h], r14
 * 00000001C00223A7: push    rbp
 * 00000001C00223A8: lea     rbp, [r11-27h]
 * 00000001C00223AC: sub     rsp, 90h
 * 00000001C00223B3: mov     rdi, rcx
 * 00000001C00223B6: movzx   ebx, r9w
 * 00000001C00223BA: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00223C1: mov     esi, 8
 * 00000001C00223C6: test    dword ptr [rcx+2Ch], 200h
 * 00000001C00223CD: lea     r14d, [rsi-4]
 * 00000001C00223D1: jz      short loc_1C0022444
 * 00000001C00223D3: cmp     byte ptr [rcx+29h], 3
 * 00000001C00223D7: jb      short loc_1C0022444
 * 00000001C00223D9: and     qword ptr [r11-18h], 0
 * 00000001C00223DE: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C00223E2: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00223E9: lea     r8, WPP_b6bdf67453b834f78bf201daad2da442_Traceguids
 * 00000001C00223F0: mov     rcx, [rcx+18h]
 * 00000001C00223F4: mov     r9d, ebx
 * 00000001C00223F7: mov     [r11-20h], rsi
 * 00000001C00223FB: mov     [r11-28h], rdx
 * 00000001C00223FF: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0022403: mov     [r11-30h], r14
 * 00000001C0022407: mov     [r11-38h], rdx
 * 00000001C002240B: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C002240F: mov     [r11-40h], rsi
 * 00000001C0022413: mov     [r11-48h], rdx
 * 00000001C0022417: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C002241B: mov     [r11-50h], rsi
 * 00000001C002241F: mov     [r11-58h], rdx
 * 00000001C0022423: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0022427: mov     [r11-60h], r14
 * 00000001C002242B: mov     [r11-68h], rdx
 * 00000001C002242F: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0022433: mov     [r11-70h], rsi
 * 00000001C0022437: mov     [r11-78h], rdx
 * 00000001C002243B: lea     edx, [rsi+23h]
 * 00000001C002243E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0022444: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C002244D: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0022451: mov     [rsp+90h+var_10], rsi
 * 00000001C0022459: lea     r9, WPP_b6bdf67453b834f78bf201daad2da442_Traceguids
 * 00000001C0022460: mov     [rsp+90h+var_18], rax
 * 00000001C0022465: mov     edx, 3
 * 00000001C002246A: mov     [rsp+90h+var_20], r14
 * 00000001C002246F: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0022473: mov     [rsp+90h+var_28], rax
 * 00000001C0022478: mov     rcx, rdi
 * 00000001C002247B: mov     [rsp+90h+var_30], rsi
 * 00000001C0022480: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0022484: mov     [rsp+90h+var_38], rax
 * 00000001C0022489: lea     r8d, [rdx+7]
 * 00000001C002248D: mov     [rsp+90h+var_40], rsi
 * 00000001C0022492: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0022496: mov     [rsp+90h+var_48], rax
 * 00000001C002249B: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C002249F: mov     [rsp+90h+var_50], r14
 * 00000001C00224A4: mov     [rsp+90h+var_58], rax
 * 00000001C00224A9: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C00224AD: mov     [rsp+90h+var_60], rsi
 * 00000001C00224B2: mov     [rsp+90h+var_68], rax
 * 00000001C00224B7: mov     word ptr [rsp+90h+var_70], bx
 * 00000001C00224BC: call    cs:__imp_WppAutoLogTrace
 * 00000001C00224C3: nop     dword ptr [rax+rax+00h]
 * 00000001C00224C8: lea     r11, [rsp+90h+var_s0]
 * 00000001C00224D0: mov     rbx, [r11+10h]
 * 00000001C00224D4: mov     rsi, [r11+18h]
 * 00000001C00224D8: mov     rdi, [r11+20h]
 * 00000001C00224DC: mov     r14, [r11+28h]
 * 00000001C00224E0: mov     rsp, r11
 * 00000001C00224E3: pop     rbp
 * 00000001C00224E4: retn
 */
