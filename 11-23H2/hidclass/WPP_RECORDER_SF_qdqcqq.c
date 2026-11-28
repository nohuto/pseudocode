/*
 * XREFs of WPP_RECORDER_SF_qdqcqq @ 0x1C0010150
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0008810 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqcqq @ 0x1C0010150
 * Reason: Hex-Rays returned no pseudocode for 0x1C0010150
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0010150: mov     r11, rsp
 * 00000001C0010153: mov     [r11+8], rbx
 * 00000001C0010157: mov     [r11+10h], rsi
 * 00000001C001015B: mov     [r11+18h], rdi
 * 00000001C001015F: mov     [r11+20h], r15
 * 00000001C0010163: push    rbp
 * 00000001C0010164: lea     rbp, [r11-27h]
 * 00000001C0010168: sub     rsp, 90h
 * 00000001C001016F: mov     esi, 4
 * 00000001C0010174: mov     rbx, rcx
 * 00000001C0010177: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001017E: lea     edi, [rsi+4]
 * 00000001C0010181: mov     eax, [rcx+2Ch]
 * 00000001C0010184: lea     r15d, [rsi+32h]
 * 00000001C0010188: test    dil, al
 * 00000001C001018B: jz      short loc_1C0010202
 * 00000001C001018D: cmp     [rcx+29h], sil
 * 00000001C0010191: jb      short loc_1C0010202
 * 00000001C0010193: and     qword ptr [r11-18h], 0
 * 00000001C0010198: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C001019C: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00101A3: lea     r8, WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids
 * 00000001C00101AA: mov     rcx, [rcx+18h]
 * 00000001C00101AE: mov     r9d, r15d
 * 00000001C00101B1: mov     [r11-20h], rdi
 * 00000001C00101B5: mov     [r11-28h], rdx
 * 00000001C00101B9: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C00101BD: mov     [r11-30h], rdi
 * 00000001C00101C1: mov     [r11-38h], rdx
 * 00000001C00101C5: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C00101C9: mov     qword ptr [r11-40h], 1
 * 00000001C00101D1: mov     [r11-48h], rdx
 * 00000001C00101D5: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C00101D9: mov     [r11-50h], rdi
 * 00000001C00101DD: mov     [r11-58h], rdx
 * 00000001C00101E1: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C00101E5: mov     [r11-60h], rsi
 * 00000001C00101E9: mov     [r11-68h], rdx
 * 00000001C00101ED: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C00101F1: mov     [r11-70h], rdi
 * 00000001C00101F5: mov     [r11-78h], rdx
 * 00000001C00101F9: lea     edx, [rsi+27h]
 * 00000001C00101FC: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010202: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C001020B: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C001020F: mov     [rsp+90h+var_10], rdi
 * 00000001C0010217: lea     r9, WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids
 * 00000001C001021E: mov     [rsp+90h+var_18], rax
 * 00000001C0010223: mov     r8d, esi
 * 00000001C0010226: mov     [rsp+90h+var_20], rdi
 * 00000001C001022B: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C001022F: mov     [rsp+90h+var_28], rax
 * 00000001C0010234: mov     edx, esi
 * 00000001C0010236: mov     [rsp+90h+var_30], 1
 * 00000001C001023F: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0010243: mov     [rsp+90h+var_38], rax
 * 00000001C0010248: mov     rcx, rbx
 * 00000001C001024B: mov     [rsp+90h+var_40], rdi
 * 00000001C0010250: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0010254: mov     [rsp+90h+var_48], rax
 * 00000001C0010259: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C001025D: mov     [rsp+90h+var_50], rsi
 * 00000001C0010262: mov     [rsp+90h+var_58], rax
 * 00000001C0010267: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C001026B: mov     [rsp+90h+var_60], rdi
 * 00000001C0010270: mov     [rsp+90h+var_68], rax
 * 00000001C0010275: mov     word ptr [rsp+90h+var_70], r15w
 * 00000001C001027B: call    cs:__imp_WppAutoLogTrace
 * 00000001C0010282: nop     dword ptr [rax+rax+00h]
 * 00000001C0010287: lea     r11, [rsp+90h+var_s0]
 * 00000001C001028F: mov     rbx, [r11+10h]
 * 00000001C0010293: mov     rsi, [r11+18h]
 * 00000001C0010297: mov     rdi, [r11+20h]
 * 00000001C001029B: mov     r15, [r11+28h]
 * 00000001C001029F: mov     rsp, r11
 * 00000001C00102A2: pop     rbp
 * 00000001C00102A3: retn
 */
