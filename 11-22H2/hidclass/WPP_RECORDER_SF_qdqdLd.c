/*
 * XREFs of WPP_RECORDER_SF_qdqdLd @ 0x1C001D3E4
 * Callers:
 *     HidpGetSetReport @ 0x1C001BB40 (HidpGetSetReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqdLd @ 0x1C001D3E4
 * Reason: Hex-Rays returned no pseudocode for 0x1C001D3E4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001D3E4: mov     r11, rsp
 * 00000001C001D3E7: mov     [r11+8], rbx
 * 00000001C001D3EB: mov     [r11+10h], rsi
 * 00000001C001D3EF: mov     [r11+18h], rdi
 * 00000001C001D3F3: mov     [r11+20h], r14
 * 00000001C001D3F7: push    rbp
 * 00000001C001D3F8: lea     rbp, [r11-27h]
 * 00000001C001D3FC: sub     rsp, 0A0h
 * 00000001C001D403: mov     edi, 4
 * 00000001C001D408: mov     [rbp+1Fh+var_10], 0C000000Dh
 * 00000001C001D40F: mov     rbx, rcx
 * 00000001C001D412: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001D419: lea     esi, [rdi+4]
 * 00000001C001D41C: mov     eax, [rcx+2Ch]
 * 00000001C001D41F: lea     r14d, [rdi+16h]
 * 00000001C001D423: test    al, al
 * 00000001C001D425: jns     short loc_1C001D499
 * 00000001C001D427: cmp     byte ptr [rcx+29h], 3
 * 00000001C001D42B: jb      short loc_1C001D499
 * 00000001C001D42D: and     qword ptr [r11-28h], 0
 * 00000001C001D432: lea     rdx, [rbp+1Fh+var_10]
 * 00000001C001D436: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001D43D: lea     r8, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C001D444: mov     rcx, [rcx+18h]
 * 00000001C001D448: mov     r9d, r14d
 * 00000001C001D44B: mov     [r11-30h], rdi
 * 00000001C001D44F: mov     [r11-38h], rdx
 * 00000001C001D453: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C001D457: mov     [r11-40h], rdi
 * 00000001C001D45B: mov     [r11-48h], rdx
 * 00000001C001D45F: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C001D463: mov     [r11-50h], rdi
 * 00000001C001D467: mov     [r11-58h], rdx
 * 00000001C001D46B: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C001D46F: mov     [r11-60h], rsi
 * 00000001C001D473: mov     [r11-68h], rdx
 * 00000001C001D477: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C001D47B: mov     [r11-70h], rdi
 * 00000001C001D47F: mov     [r11-78h], rdx
 * 00000001C001D483: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C001D487: mov     [r11-80h], rsi
 * 00000001C001D48B: mov     [rsp+0A0h+var_80], rdx
 * 00000001C001D490: lea     edx, [rdi+27h]
 * 00000001C001D493: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001D499: and     [rsp+0A0h+var_18], 0
 * 00000001C001D4A2: lea     rax, [rbp+1Fh+var_10]
 * 00000001C001D4A6: mov     [rsp+0A0h+var_20], rdi
 * 00000001C001D4AE: lea     r9, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C001D4B5: mov     [rsp+0A0h+var_28], rax
 * 00000001C001D4BA: mov     r8d, esi
 * 00000001C001D4BD: mov     [rsp+0A0h+var_30], rdi
 * 00000001C001D4C2: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C001D4C6: mov     [rsp+0A0h+var_38], rax
 * 00000001C001D4CB: mov     edx, 3
 * 00000001C001D4D0: mov     [rsp+0A0h+var_40], rdi
 * 00000001C001D4D5: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C001D4D9: mov     [rsp+0A0h+var_48], rax
 * 00000001C001D4DE: mov     rcx, rbx
 * 00000001C001D4E1: mov     [rsp+0A0h+var_50], rsi
 * 00000001C001D4E6: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C001D4EA: mov     [rsp+0A0h+var_58], rax
 * 00000001C001D4EF: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C001D4F3: mov     [rsp+0A0h+var_60], rdi
 * 00000001C001D4F8: mov     [rsp+0A0h+var_68], rax
 * 00000001C001D4FD: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C001D501: mov     [rsp+0A0h+var_70], rsi
 * 00000001C001D506: mov     [rsp+0A0h+var_78], rax
 * 00000001C001D50B: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C001D511: call    cs:__imp_WppAutoLogTrace
 * 00000001C001D518: nop     dword ptr [rax+rax+00h]
 * 00000001C001D51D: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C001D525: mov     rbx, [r11+10h]
 * 00000001C001D529: mov     rsi, [r11+18h]
 * 00000001C001D52D: mov     rdi, [r11+20h]
 * 00000001C001D531: mov     r14, [r11+28h]
 * 00000001C001D535: mov     rsp, r11
 * 00000001C001D538: pop     rbp
 * 00000001C001D539: retn
 */
