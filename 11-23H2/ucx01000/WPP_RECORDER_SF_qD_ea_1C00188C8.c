/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x1C00188C8
 * Callers:
 *     UsbDevice_RegisterCompositeDevice @ 0x1C0011C38 (UsbDevice_RegisterCompositeDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x1C00188C8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00188C8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00188C8: mov     r11, rsp
 * 00000001C00188CB: mov     [r11+8], rbx
 * 00000001C00188CF: push    rbp
 * 00000001C00188D0: sub     rsp, 50h
 * 00000001C00188D4: mov     rbx, rcx
 * 00000001C00188D7: mov     ebp, 36h ; '6'
 * 00000001C00188DC: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00188E3: mov     eax, [rcx+2Ch]
 * 00000001C00188E6: test    al, 10h
 * 00000001C00188E8: jz      short loc_1C0018933
 * 00000001C00188EA: cmp     byte ptr [rcx+29h], 2
 * 00000001C00188EE: jb      short loc_1C0018933
 * 00000001C00188F0: and     qword ptr [r11-18h], 0
 * 00000001C00188F5: lea     rdx, [r11+38h]
 * 00000001C00188F9: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0018900: lea     r8, WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids
 * 00000001C0018907: mov     rcx, [rcx+18h]
 * 00000001C001890B: mov     r9d, ebp
 * 00000001C001890E: mov     qword ptr [r11-20h], 4
 * 00000001C0018916: mov     [r11-28h], rdx
 * 00000001C001891A: lea     rdx, [r11+30h]
 * 00000001C001891E: mov     qword ptr [r11-30h], 8
 * 00000001C0018926: mov     [r11-38h], rdx
 * 00000001C001892A: lea     edx, [rbp-0Bh]
 * 00000001C001892D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018933: and     [rsp+58h+var_10], 0
 * 00000001C0018939: lea     rax, [rsp+58h+arg_30]
 * 00000001C0018941: mov     [rsp+58h+var_18], 4
 * 00000001C001894A: lea     r9, WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids
 * 00000001C0018951: mov     [rsp+58h+var_20], rax
 * 00000001C0018956: mov     edx, 2
 * 00000001C001895B: lea     rax, [rsp+58h+arg_28]
 * 00000001C0018963: mov     [rsp+58h+var_28], 8
 * 00000001C001896C: mov     [rsp+58h+var_30], rax
 * 00000001C0018971: mov     rcx, rbx
 * 00000001C0018974: mov     [rsp+58h+var_38], bp
 * 00000001C0018979: lea     r8d, [rdx+3]
 * 00000001C001897D: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018984: nop     dword ptr [rax+rax+00h]
 * 00000001C0018989: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001898E: add     rsp, 50h
 * 00000001C0018992: pop     rbp
 * 00000001C0018993: retn
 */
