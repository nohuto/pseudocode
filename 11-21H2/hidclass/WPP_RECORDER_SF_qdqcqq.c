/*
 * XREFs of WPP_RECORDER_SF_qdqcqq @ 0x1C0010180
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00065F0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqcqq @ 0x1C0010180
 * Reason: Hex-Rays returned no pseudocode for 0x1C0010180
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0010180: mov     r11, rsp
 * 00000001C0010183: mov     [r11+8], rbx
 * 00000001C0010187: mov     [r11+10h], rsi
 * 00000001C001018B: mov     [r11+18h], rdi
 * 00000001C001018F: mov     [r11+20h], r15
 * 00000001C0010193: push    rbp
 * 00000001C0010194: lea     rbp, [r11-27h]
 * 00000001C0010198: sub     rsp, 90h
 * 00000001C001019F: mov     esi, 4
 * 00000001C00101A4: mov     rbx, rcx
 * 00000001C00101A7: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00101AE: lea     edi, [rsi+4]
 * 00000001C00101B1: mov     eax, [rcx+2Ch]
 * 00000001C00101B4: lea     r15d, [rsi+32h]
 * 00000001C00101B8: test    dil, al
 * 00000001C00101BB: jz      short loc_1C0010233
 * 00000001C00101BD: cmp     [rcx+29h], sil
 * 00000001C00101C1: jb      short loc_1C0010233
 * 00000001C00101C3: and     qword ptr [r11-18h], 0
 * 00000001C00101C8: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C00101CC: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00101D3: lea     r8, WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids
 * 00000001C00101DA: mov     rcx, [rcx+18h]
 * 00000001C00101DE: mov     [r11-20h], rdi
 * 00000001C00101E2: mov     [r11-28h], rdx
 * 00000001C00101E6: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C00101EA: mov     [r11-30h], rdi
 * 00000001C00101EE: mov     [r11-38h], rdx
 * 00000001C00101F2: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C00101F6: mov     qword ptr [r11-40h], 1
 * 00000001C00101FE: mov     [r11-48h], rdx
 * 00000001C0010202: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0010206: mov     [r11-50h], rdi
 * 00000001C001020A: mov     [r11-58h], rdx
 * 00000001C001020E: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0010212: mov     [r11-60h], rsi
 * 00000001C0010216: mov     [r11-68h], rdx
 * 00000001C001021A: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C001021E: mov     [r11-70h], rdi
 * 00000001C0010222: mov     [r11-78h], rdx
 * 00000001C0010226: lea     edx, [rsi+27h]
 * 00000001C0010229: movzx   r9d, r15w
 * 00000001C001022D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010233: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C001023C: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0010240: mov     [rsp+90h+var_10], rdi
 * 00000001C0010248: lea     r9, WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids
 * 00000001C001024F: mov     [rsp+90h+var_18], rax
 * 00000001C0010254: mov     r8d, esi
 * 00000001C0010257: mov     [rsp+90h+var_20], rdi
 * 00000001C001025C: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0010260: mov     [rsp+90h+var_28], rax
 * 00000001C0010265: mov     edx, esi
 * 00000001C0010267: mov     [rsp+90h+var_30], 1
 * 00000001C0010270: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0010274: mov     [rsp+90h+var_38], rax
 * 00000001C0010279: mov     rcx, rbx
 * 00000001C001027C: mov     [rsp+90h+var_40], rdi
 * 00000001C0010281: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0010285: mov     [rsp+90h+var_48], rax
 * 00000001C001028A: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C001028E: mov     [rsp+90h+var_50], rsi
 * 00000001C0010293: mov     [rsp+90h+var_58], rax
 * 00000001C0010298: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C001029C: mov     [rsp+90h+var_60], rdi
 * 00000001C00102A1: mov     [rsp+90h+var_68], rax
 * 00000001C00102A6: mov     word ptr [rsp+90h+var_70], r15w
 * 00000001C00102AC: call    cs:__imp_WppAutoLogTrace
 * 00000001C00102B3: nop     dword ptr [rax+rax+00h]
 * 00000001C00102B8: lea     r11, [rsp+90h+var_s0]
 * 00000001C00102C0: mov     rbx, [r11+10h]
 * 00000001C00102C4: mov     rsi, [r11+18h]
 * 00000001C00102C8: mov     rdi, [r11+20h]
 * 00000001C00102CC: mov     r15, [r11+28h]
 * 00000001C00102D0: mov     rsp, r11
 * 00000001C00102D3: pop     rbp
 * 00000001C00102D4: retn
 */
