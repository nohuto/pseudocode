/*
 * XREFs of WPP_RECORDER_SF__guid_idDd @ 0x1C001CC34
 * Callers:
 *     HidClassWppEnableCallback @ 0x1C001B1F4 (HidClassWppEnableCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF__guid_idDd @ 0x1C001CC34
 * Reason: Hex-Rays returned no pseudocode for 0x1C001CC34
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001CC34: mov     r11, rsp
 * 00000001C001CC37: mov     [r11+8], rbx
 * 00000001C001CC3B: mov     [r11+10h], rsi
 * 00000001C001CC3F: mov     [r11+18h], rdi
 * 00000001C001CC43: push    r15
 * 00000001C001CC45: sub     rsp, 80h
 * 00000001C001CC4C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001CC53: mov     esi, 4
 * 00000001C001CC58: mov     rdi, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink
 * 00000001C001CC5F: mov     rbx, [rsp+88h+arg_28]
 * 00000001C001CC67: mov     eax, [rcx+2Ch]
 * 00000001C001CC6A: lea     r15d, [rsi+50h]
 * 00000001C001CC6E: test    al, 1
 * 00000001C001CC70: jz      short loc_1C001CCDB
 * 00000001C001CC72: cmp     [rcx+29h], sil
 * 00000001C001CC76: jb      short loc_1C001CCDB
 * 00000001C001CC78: and     qword ptr [r11-18h], 0
 * 00000001C001CC7D: lea     rdx, [r11+50h]
 * 00000001C001CC81: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001CC88: lea     r8, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C001CC8F: mov     rcx, [rcx+18h]
 * 00000001C001CC93: mov     r9d, r15d
 * 00000001C001CC96: mov     [r11-20h], rsi
 * 00000001C001CC9A: mov     [r11-28h], rdx
 * 00000001C001CC9E: lea     rdx, [r11+48h]
 * 00000001C001CCA2: mov     [r11-30h], rsi
 * 00000001C001CCA6: mov     [r11-38h], rdx
 * 00000001C001CCAA: lea     rdx, [r11+40h]
 * 00000001C001CCAE: mov     [r11-40h], rsi
 * 00000001C001CCB2: mov     [r11-48h], rdx
 * 00000001C001CCB6: lea     rdx, [r11+38h]
 * 00000001C001CCBA: mov     qword ptr [r11-50h], 8
 * 00000001C001CCC2: mov     [r11-58h], rdx
 * 00000001C001CCC6: lea     edx, [rsi+27h]
 * 00000001C001CCC9: mov     qword ptr [r11-60h], 10h
 * 00000001C001CCD1: mov     [r11-68h], rbx
 * 00000001C001CCD5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001CCDB: and     [rsp+88h+var_10], 0
 * 00000001C001CCE1: lea     rax, [rsp+88h+arg_48]
 * 00000001C001CCE9: mov     [rsp+88h+var_18], rsi
 * 00000001C001CCEE: lea     r9, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C001CCF5: mov     [rsp+88h+var_20], rax
 * 00000001C001CCFA: mov     r8d, 1
 * 00000001C001CD00: mov     [rsp+88h+var_28], rsi
 * 00000001C001CD05: lea     rax, [rsp+88h+arg_40]
 * 00000001C001CD0D: mov     [rsp+88h+var_30], rax
 * 00000001C001CD12: mov     edx, esi
 * 00000001C001CD14: mov     [rsp+88h+var_38], rsi
 * 00000001C001CD19: lea     rax, [rsp+88h+arg_38]
 * 00000001C001CD21: mov     [rsp+88h+var_40], rax
 * 00000001C001CD26: mov     rcx, rdi
 * 00000001C001CD29: mov     [rsp+88h+var_48], 8
 * 00000001C001CD32: lea     rax, [rsp+88h+arg_30]
 * 00000001C001CD3A: mov     [rsp+88h+var_50], rax
 * 00000001C001CD3F: mov     [rsp+88h+var_58], 10h
 * 00000001C001CD48: mov     [rsp+88h+var_60], rbx
 * 00000001C001CD4D: mov     [rsp+88h+var_68], r15w
 * 00000001C001CD53: call    cs:__imp_WppAutoLogTrace
 * 00000001C001CD5A: nop     dword ptr [rax+rax+00h]
 * 00000001C001CD5F: lea     r11, [rsp+88h+var_8]
 * 00000001C001CD67: mov     rbx, [r11+10h]
 * 00000001C001CD6B: mov     rsi, [r11+18h]
 * 00000001C001CD6F: mov     rdi, [r11+20h]
 * 00000001C001CD73: mov     rsp, r11
 * 00000001C001CD76: pop     r15
 * 00000001C001CD78: retn
 */
