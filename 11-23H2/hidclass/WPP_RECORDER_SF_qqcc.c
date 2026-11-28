/*
 * XREFs of WPP_RECORDER_SF_qqcc @ 0x1C000EBC0
 * Callers:
 *     HidpFdoPower @ 0x1C0004030 (HidpFdoPower.c)
 *     HidpFdoPnp @ 0x1C0035EC0 (HidpFdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqcc @ 0x1C000EBC0
 * Reason: Hex-Rays returned no pseudocode for 0x1C000EBC0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000EBC0: mov     rax, rsp
 * 00000001C000EBC3: mov     [rax+8], rbx
 * 00000001C000EBC7: mov     [rax+10h], rbp
 * 00000001C000EBCB: mov     [rax+18h], rsi
 * 00000001C000EBCF: mov     [rax+20h], rdi
 * 00000001C000EBD3: push    r12
 * 00000001C000EBD5: push    r14
 * 00000001C000EBD7: push    r15
 * 00000001C000EBD9: sub     rsp, 70h
 * 00000001C000EBDD: mov     r14d, r8d
 * 00000001C000EBE0: mov     r15, rcx
 * 00000001C000EBE3: mov     edi, r8d
 * 00000001C000EBE6: shr     rdi, 10h
 * 00000001C000EBEA: movzx   esi, dl
 * 00000001C000EBED: lea     ebx, [r14-1]
 * 00000001C000EBF1: movzx   ebp, r9w
 * 00000001C000EBF5: mov     r10d, ebx
 * 00000001C000EBF8: and     ebx, 1Fh
 * 00000001C000EBFB: shr     r10, 5
 * 00000001C000EBFF: lea     rax, [rdi+rdi*4]
 * 00000001C000EC03: and     r10d, 7FFh
 * 00000001C000EC0A: mov     edx, ebx
 * 00000001C000EC0C: mov     ebx, 1
 * 00000001C000EC11: lea     r11, [r10+rax*4]
 * 00000001C000EC15: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000EC1C: lea     r12d, [rbx+7]
 * 00000001C000EC20: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000EC25: bt      eax, edx
 * 00000001C000EC28: jb      loc_1C0017460
 * 00000001C000EC2E: and     [rsp+88h+var_20], 0
 * 00000001C000EC34: lea     rax, [rsp+88h+arg_40]
 * 00000001C000EC3C: mov     r9, [rsp+88h+arg_20]
 * 00000001C000EC44: mov     r8d, r14d
 * 00000001C000EC47: mov     [rsp+88h+var_28], rbx
 * 00000001C000EC4C: mov     edx, esi
 * 00000001C000EC4E: mov     [rsp+88h+var_30], rax
 * 00000001C000EC53: mov     rcx, r15
 * 00000001C000EC56: mov     [rsp+88h+var_38], rbx
 * 00000001C000EC5B: lea     rax, [rsp+88h+arg_38]
 * 00000001C000EC63: mov     [rsp+88h+var_40], rax
 * 00000001C000EC68: lea     rax, [rsp+88h+arg_30]
 * 00000001C000EC70: mov     [rsp+88h+var_48], r12
 * 00000001C000EC75: mov     [rsp+88h+var_50], rax
 * 00000001C000EC7A: lea     rax, [rsp+88h+arg_28]
 * 00000001C000EC82: mov     [rsp+88h+var_58], r12
 * 00000001C000EC87: mov     [rsp+88h+var_60], rax
 * 00000001C000EC8C: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C000EC91: call    cs:__imp_WppAutoLogTrace
 * 00000001C000EC98: nop     dword ptr [rax+rax+00h]
 * 00000001C000EC9D: lea     r11, [rsp+88h+var_18]
 * 00000001C000ECA2: mov     rbx, [r11+20h]
 * 00000001C000ECA6: mov     rbp, [r11+28h]
 * 00000001C000ECAA: mov     rsi, [r11+30h]
 * 00000001C000ECAE: mov     rdi, [r11+38h]
 * 00000001C000ECB2: mov     rsp, r11
 * 00000001C000ECB5: pop     r15
 * 00000001C000ECB7: pop     r14
 * 00000001C000ECB9: pop     r12
 * 00000001C000ECBB: retn
 * 00000001C0017460: lea     rcx, [rdi+rdi*4]
 * 00000001C0017464: add     rcx, rcx
 * 00000001C0017467: cmp     [r10+rcx*8+29h], sil
 * 00000001C001746C: jb      loc_1C000EC2E
 * 00000001C0017472: and     [rsp+88h+var_28], 0
 * 00000001C0017478: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0017480: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0017487: mov     r9d, ebp
 * 00000001C001748A: mov     r8, [rsp+88h+arg_20]
 * 00000001C0017492: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0017497: mov     [rsp+88h+var_30], rbx
 * 00000001C001749C: mov     [rsp+88h+var_38], rdx
 * 00000001C00174A1: lea     rdx, [rsp+88h+arg_38]
 * 00000001C00174A9: mov     [rsp+88h+var_40], rbx
 * 00000001C00174AE: mov     [rsp+88h+var_48], rdx
 * 00000001C00174B3: lea     rdx, [rsp+88h+arg_30]
 * 00000001C00174BB: mov     [rsp+88h+var_50], r12
 * 00000001C00174C0: mov     [rsp+88h+var_58], rdx
 * 00000001C00174C5: lea     rdx, [rsp+88h+arg_28]
 * 00000001C00174CD: mov     [rsp+88h+var_60], r12
 * 00000001C00174D2: mov     [rsp+88h+var_68], rdx
 * 00000001C00174D7: mov     edx, 2Bh ; '+'
 * 00000001C00174DC: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00174E2: nop
 * 00000001C00174E3: jmp     loc_1C000EC2E
 */
