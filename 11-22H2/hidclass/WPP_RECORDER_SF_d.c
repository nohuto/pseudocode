/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0018484
 * Callers:
 *     HidpRegisterSleepstudyBlockerReason @ 0x1C000D900 (HidpRegisterSleepstudyBlockerReason.c)
 *     HidpWppRundown @ 0x1C00112E8 (HidpWppRundown.c)
 *     HidpAddDevice @ 0x1C0037390 (HidpAddDevice.c)
 *     HidRegisterMinidriver @ 0x1C00381B0 (HidRegisterMinidriver.c)
 *     HidpGetFastResumeDisableState @ 0x1C003892C (HidpGetFastResumeDisableState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0018484
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018484
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018484: mov     [rsp+arg_0], rbx
 * 00000001C0018489: mov     [rsp+arg_8], rbp
 * 00000001C001848E: mov     [rsp+arg_10], rsi
 * 00000001C0018493: push    rdi
 * 00000001C0018494: push    r14
 * 00000001C0018496: push    r15
 * 00000001C0018498: sub     rsp, 40h
 * 00000001C001849C: mov     r14d, r8d
 * 00000001C001849F: mov     r15, rcx
 * 00000001C00184A2: mov     edi, r8d
 * 00000001C00184A5: shr     rdi, 10h
 * 00000001C00184A9: movzx   esi, dl
 * 00000001C00184AC: lea     ebx, [r14-1]
 * 00000001C00184B0: movzx   ebp, r9w
 * 00000001C00184B4: mov     r10d, ebx
 * 00000001C00184B7: and     ebx, 1Fh
 * 00000001C00184BA: shr     r10, 5
 * 00000001C00184BE: lea     rax, [rdi+rdi*4]
 * 00000001C00184C2: and     r10d, 7FFh
 * 00000001C00184C9: mov     edx, ebx
 * 00000001C00184CB: mov     ebx, 4
 * 00000001C00184D0: lea     r11, [r10+rax*4]
 * 00000001C00184D4: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00184DB: mov     eax, [r10+r11*4+2Ch]
 * 00000001C00184E0: bt      eax, edx
 * 00000001C00184E3: jnb     short loc_1C001852B
 * 00000001C00184E5: lea     rcx, [rdi+rdi*4]
 * 00000001C00184E9: add     rcx, rcx
 * 00000001C00184EC: cmp     [r10+rcx*8+29h], sil
 * 00000001C00184F1: jb      short loc_1C001852B
 * 00000001C00184F3: and     [rsp+58h+var_28], 0
 * 00000001C00184F9: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0018501: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0018508: mov     r9d, ebp
 * 00000001C001850B: mov     r8, [rsp+58h+arg_20]
 * 00000001C0018513: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0018518: mov     [rsp+58h+var_30], rbx
 * 00000001C001851D: mov     [rsp+58h+var_38], rdx
 * 00000001C0018522: lea     edx, [rbx+27h]
 * 00000001C0018525: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001852B: and     [rsp+58h+var_20], 0
 * 00000001C0018531: lea     rax, [rsp+58h+arg_28]
 * 00000001C0018539: mov     r9, [rsp+58h+arg_20]
 * 00000001C0018541: mov     r8d, r14d
 * 00000001C0018544: mov     [rsp+58h+var_28], rbx
 * 00000001C0018549: mov     edx, esi
 * 00000001C001854B: mov     [rsp+58h+var_30], rax
 * 00000001C0018550: mov     rcx, r15
 * 00000001C0018553: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0018558: call    cs:__imp_WppAutoLogTrace
 * 00000001C001855F: nop     dword ptr [rax+rax+00h]
 * 00000001C0018564: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0018569: mov     rbp, [rsp+58h+arg_8]
 * 00000001C001856E: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0018573: add     rsp, 40h
 * 00000001C0018577: pop     r15
 * 00000001C0018579: pop     r14
 * 00000001C001857B: pop     rdi
 * 00000001C001857C: retn
 */
