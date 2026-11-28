/*
 * XREFs of WPP_RECORDER_SF_qdqqdq @ 0x1C0021B94
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C00097A0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdq @ 0x1C0021B94
 * Reason: Hex-Rays returned no pseudocode for 0x1C0021B94
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0021B94: mov     r11, rsp
 * 00000001C0021B97: mov     [r11+8], rbx
 * 00000001C0021B9B: mov     [r11+10h], rsi
 * 00000001C0021B9F: mov     [r11+18h], rdi
 * 00000001C0021BA3: mov     [r11+20h], r14
 * 00000001C0021BA7: push    rbp
 * 00000001C0021BA8: lea     rbp, [r11-27h]
 * 00000001C0021BAC: sub     rsp, 90h
 * 00000001C0021BB3: mov     rdi, rcx
 * 00000001C0021BB6: movzx   ebx, r9w
 * 00000001C0021BBA: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0021BC1: mov     esi, 8
 * 00000001C0021BC6: test    dword ptr [rcx+2Ch], 200h
 * 00000001C0021BCD: lea     r14d, [rsi-4]
 * 00000001C0021BD1: jz      short loc_1C0021C44
 * 00000001C0021BD3: cmp     byte ptr [rcx+29h], 3
 * 00000001C0021BD7: jb      short loc_1C0021C44
 * 00000001C0021BD9: and     qword ptr [r11-18h], 0
 * 00000001C0021BDE: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0021BE2: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0021BE9: lea     r8, WPP_b6bdf67453b834f78bf201daad2da442_Traceguids
 * 00000001C0021BF0: mov     rcx, [rcx+18h]
 * 00000001C0021BF4: mov     r9d, ebx
 * 00000001C0021BF7: mov     [r11-20h], rsi
 * 00000001C0021BFB: mov     [r11-28h], rdx
 * 00000001C0021BFF: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0021C03: mov     [r11-30h], r14
 * 00000001C0021C07: mov     [r11-38h], rdx
 * 00000001C0021C0B: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0021C0F: mov     [r11-40h], rsi
 * 00000001C0021C13: mov     [r11-48h], rdx
 * 00000001C0021C17: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0021C1B: mov     [r11-50h], rsi
 * 00000001C0021C1F: mov     [r11-58h], rdx
 * 00000001C0021C23: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0021C27: mov     [r11-60h], r14
 * 00000001C0021C2B: mov     [r11-68h], rdx
 * 00000001C0021C2F: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0021C33: mov     [r11-70h], rsi
 * 00000001C0021C37: mov     [r11-78h], rdx
 * 00000001C0021C3B: lea     edx, [rsi+23h]
 * 00000001C0021C3E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0021C44: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0021C4D: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0021C51: mov     [rsp+90h+var_10], rsi
 * 00000001C0021C59: lea     r9, WPP_b6bdf67453b834f78bf201daad2da442_Traceguids
 * 00000001C0021C60: mov     [rsp+90h+var_18], rax
 * 00000001C0021C65: mov     edx, 3
 * 00000001C0021C6A: mov     [rsp+90h+var_20], r14
 * 00000001C0021C6F: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0021C73: mov     [rsp+90h+var_28], rax
 * 00000001C0021C78: mov     rcx, rdi
 * 00000001C0021C7B: mov     [rsp+90h+var_30], rsi
 * 00000001C0021C80: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0021C84: mov     [rsp+90h+var_38], rax
 * 00000001C0021C89: lea     r8d, [rdx+7]
 * 00000001C0021C8D: mov     [rsp+90h+var_40], rsi
 * 00000001C0021C92: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0021C96: mov     [rsp+90h+var_48], rax
 * 00000001C0021C9B: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0021C9F: mov     [rsp+90h+var_50], r14
 * 00000001C0021CA4: mov     [rsp+90h+var_58], rax
 * 00000001C0021CA9: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0021CAD: mov     [rsp+90h+var_60], rsi
 * 00000001C0021CB2: mov     [rsp+90h+var_68], rax
 * 00000001C0021CB7: mov     word ptr [rsp+90h+var_70], bx
 * 00000001C0021CBC: call    cs:__imp_WppAutoLogTrace
 * 00000001C0021CC3: nop     dword ptr [rax+rax+00h]
 * 00000001C0021CC8: lea     r11, [rsp+90h+var_s0]
 * 00000001C0021CD0: mov     rbx, [r11+10h]
 * 00000001C0021CD4: mov     rsi, [r11+18h]
 * 00000001C0021CD8: mov     rdi, [r11+20h]
 * 00000001C0021CDC: mov     r14, [r11+28h]
 * 00000001C0021CE0: mov     rsp, r11
 * 00000001C0021CE3: pop     rbp
 * 00000001C0021CE4: retn
 */
