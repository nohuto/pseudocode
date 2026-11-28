/*
 * XREFs of WPP_RECORDER_SF_qdqL @ 0x1C0019308
 * Callers:
 *     HidpPdoPower @ 0x1C00046B0 (HidpPdoPower.c)
 *     HidpIrpMajorRead @ 0x1C0006630 (HidpIrpMajorRead.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0008810 (HidpIrpMajorDeviceControl.c)
 *     HidpRestrictAccess @ 0x1C000E200 (HidpRestrictAccess.c)
 *     HidpGetSetReport @ 0x1C001BB40 (HidpGetSetReport.c)
 *     HidpPdoPnp @ 0x1C0034430 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqL @ 0x1C0019308
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019308
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019308: mov     rax, rsp
 * 00000001C001930B: mov     [rax+8], rbx
 * 00000001C001930F: mov     [rax+10h], rbp
 * 00000001C0019313: mov     [rax+18h], rsi
 * 00000001C0019317: mov     [rax+20h], rdi
 * 00000001C001931B: push    r12
 * 00000001C001931D: push    r14
 * 00000001C001931F: push    r15
 * 00000001C0019321: sub     rsp, 70h
 * 00000001C0019325: mov     r14d, r8d
 * 00000001C0019328: mov     r15, rcx
 * 00000001C001932B: mov     edi, r8d
 * 00000001C001932E: shr     rdi, 10h
 * 00000001C0019332: movzx   esi, dl
 * 00000001C0019335: lea     ebx, [r14-1]
 * 00000001C0019339: movzx   ebp, r9w
 * 00000001C001933D: mov     r10d, ebx
 * 00000001C0019340: and     ebx, 1Fh
 * 00000001C0019343: shr     r10, 5
 * 00000001C0019347: lea     rax, [rdi+rdi*4]
 * 00000001C001934B: and     r10d, 7FFh
 * 00000001C0019352: mov     edx, ebx
 * 00000001C0019354: mov     ebx, 4
 * 00000001C0019359: lea     r11, [r10+rax*4]
 * 00000001C001935D: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0019364: lea     r12d, [rbx+4]
 * 00000001C0019368: mov     eax, [r10+r11*4+2Ch]
 * 00000001C001936D: bt      eax, edx
 * 00000001C0019370: jnb     short loc_1C00193EE
 * 00000001C0019372: lea     rcx, [rdi+rdi*4]
 * 00000001C0019376: add     rcx, rcx
 * 00000001C0019379: cmp     [r10+rcx*8+29h], sil
 * 00000001C001937E: jb      short loc_1C00193EE
 * 00000001C0019380: and     [rsp+88h+var_28], 0
 * 00000001C0019386: lea     rdx, [rsp+88h+arg_40]
 * 00000001C001938E: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0019395: mov     r9d, ebp
 * 00000001C0019398: mov     r8, [rsp+88h+arg_20]
 * 00000001C00193A0: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00193A5: mov     [rsp+88h+var_30], rbx
 * 00000001C00193AA: mov     [rsp+88h+var_38], rdx
 * 00000001C00193AF: lea     rdx, [rsp+88h+arg_38]
 * 00000001C00193B7: mov     [rsp+88h+var_40], r12
 * 00000001C00193BC: mov     [rsp+88h+var_48], rdx
 * 00000001C00193C1: lea     rdx, [rsp+88h+arg_30]
 * 00000001C00193C9: mov     [rsp+88h+var_50], rbx
 * 00000001C00193CE: mov     [rsp+88h+var_58], rdx
 * 00000001C00193D3: lea     rdx, [rsp+88h+arg_28]
 * 00000001C00193DB: mov     [rsp+88h+var_60], r12
 * 00000001C00193E0: mov     [rsp+88h+var_68], rdx
 * 00000001C00193E5: lea     edx, [rbx+27h]
 * 00000001C00193E8: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00193EE: and     [rsp+88h+var_20], 0
 * 00000001C00193F4: lea     rax, [rsp+88h+arg_40]
 * 00000001C00193FC: mov     r9, [rsp+88h+arg_20]
 * 00000001C0019404: mov     r8d, r14d
 * 00000001C0019407: mov     [rsp+88h+var_28], rbx
 * 00000001C001940C: mov     edx, esi
 * 00000001C001940E: mov     [rsp+88h+var_30], rax
 * 00000001C0019413: mov     rcx, r15
 * 00000001C0019416: mov     [rsp+88h+var_38], r12
 * 00000001C001941B: lea     rax, [rsp+88h+arg_38]
 * 00000001C0019423: mov     [rsp+88h+var_40], rax
 * 00000001C0019428: lea     rax, [rsp+88h+arg_30]
 * 00000001C0019430: mov     [rsp+88h+var_48], rbx
 * 00000001C0019435: mov     [rsp+88h+var_50], rax
 * 00000001C001943A: lea     rax, [rsp+88h+arg_28]
 * 00000001C0019442: mov     [rsp+88h+var_58], r12
 * 00000001C0019447: mov     [rsp+88h+var_60], rax
 * 00000001C001944C: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0019451: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019458: nop     dword ptr [rax+rax+00h]
 * 00000001C001945D: lea     r11, [rsp+88h+var_18]
 * 00000001C0019462: mov     rbx, [r11+20h]
 * 00000001C0019466: mov     rbp, [r11+28h]
 * 00000001C001946A: mov     rsi, [r11+30h]
 * 00000001C001946E: mov     rdi, [r11+38h]
 * 00000001C0019472: mov     rsp, r11
 * 00000001C0019475: pop     r15
 * 00000001C0019477: pop     r14
 * 00000001C0019479: pop     r12
 * 00000001C001947B: retn
 */
