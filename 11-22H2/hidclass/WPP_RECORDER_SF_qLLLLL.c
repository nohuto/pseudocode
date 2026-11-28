/*
 * XREFs of WPP_RECORDER_SF_qLLLLL @ 0x1C000D164
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000CD40 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLLLL @ 0x1C000D164
 * Reason: Hex-Rays returned no pseudocode for 0x1C000D164
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000D164: mov     rax, rsp
 * 00000001C000D167: mov     [rax+8], rbx
 * 00000001C000D16B: mov     [rax+10h], rdi
 * 00000001C000D16F: mov     [rax+18h], r14
 * 00000001C000D173: push    rbp
 * 00000001C000D174: lea     rbp, [rax-27h]
 * 00000001C000D178: sub     rsp, 90h
 * 00000001C000D17F: mov     rbx, rcx
 * 00000001C000D182: mov     edi, 4
 * 00000001C000D187: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000D18E: lea     r14d, [rdi+54h]
 * 00000001C000D192: mov     eax, [rcx+2Ch]
 * 00000001C000D195: test    al, 2
 * 00000001C000D197: jnz     loc_1C00162DA
 * 00000001C000D19D: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C000D1A6: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C000D1AA: mov     [rsp+90h+var_10], rdi
 * 00000001C000D1B2: lea     r9, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C000D1B9: mov     [rsp+90h+var_18], rax
 * 00000001C000D1BE: mov     r8d, 2
 * 00000001C000D1C4: mov     [rsp+90h+var_20], rdi
 * 00000001C000D1C9: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C000D1CD: mov     [rsp+90h+var_28], rax
 * 00000001C000D1D2: mov     edx, edi
 * 00000001C000D1D4: mov     [rsp+90h+var_30], rdi
 * 00000001C000D1D9: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C000D1DD: mov     [rsp+90h+var_38], rax
 * 00000001C000D1E2: mov     rcx, rbx
 * 00000001C000D1E5: mov     [rsp+90h+var_40], rdi
 * 00000001C000D1EA: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C000D1EE: mov     [rsp+90h+var_48], rax
 * 00000001C000D1F3: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C000D1F7: mov     [rsp+90h+var_50], rdi
 * 00000001C000D1FC: mov     [rsp+90h+var_58], rax
 * 00000001C000D201: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C000D205: mov     [rsp+90h+var_60], 8
 * 00000001C000D20E: mov     [rsp+90h+var_68], rax
 * 00000001C000D213: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C000D219: call    cs:__imp_WppAutoLogTrace
 * 00000001C000D220: nop     dword ptr [rax+rax+00h]
 * 00000001C000D225: lea     r11, [rsp+90h+var_s0]
 * 00000001C000D22D: mov     rbx, [r11+10h]
 * 00000001C000D231: mov     rdi, [r11+18h]
 * 00000001C000D235: mov     r14, [r11+20h]
 * 00000001C000D239: mov     rsp, r11
 * 00000001C000D23C: pop     rbp
 * 00000001C000D23D: retn
 * 00000001C00162DA: cmp     [rcx+29h], dil
 * 00000001C00162DE: jb      loc_1C000D19D
 * 00000001C00162E4: and     [rsp+90h+var_10], 0
 * 00000001C00162ED: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C00162F1: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00162F8: lea     r8, WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids
 * 00000001C00162FF: mov     rcx, [rcx+18h]
 * 00000001C0016303: mov     r9d, r14d
 * 00000001C0016306: mov     [rsp+90h+var_18], rdi
 * 00000001C001630B: mov     [rsp+90h+var_20], rdx
 * 00000001C0016310: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0016314: mov     [rsp+90h+var_28], rdi
 * 00000001C0016319: mov     [rsp+90h+var_30], rdx
 * 00000001C001631E: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0016322: mov     [rsp+90h+var_38], rdi
 * 00000001C0016327: mov     [rsp+90h+var_40], rdx
 * 00000001C001632C: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0016330: mov     [rsp+90h+var_48], rdi
 * 00000001C0016335: mov     [rsp+90h+var_50], rdx
 * 00000001C001633A: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C001633E: mov     [rsp+90h+var_58], rdi
 * 00000001C0016343: mov     [rsp+90h+var_60], rdx
 * 00000001C0016348: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C001634C: mov     [rsp+90h+var_68], 8
 * 00000001C0016355: mov     [rsp+90h+var_70], rdx
 * 00000001C001635A: mov     edx, 2Bh ; '+'
 * 00000001C001635F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016365: nop
 * 00000001C0016366: jmp     loc_1C000D19D
 */
