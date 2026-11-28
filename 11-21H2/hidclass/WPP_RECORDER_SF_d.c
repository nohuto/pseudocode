/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0017BC4
 * Callers:
 *     HidpRegisterSleepstudyBlockerReason @ 0x1C000D960 (HidpRegisterSleepstudyBlockerReason.c)
 *     HidpWppRundown @ 0x1C0011064 (HidpWppRundown.c)
 *     HidpAddDevice @ 0x1C00377B0 (HidpAddDevice.c)
 *     HidRegisterMinidriver @ 0x1C00385A0 (HidRegisterMinidriver.c)
 *     HidpGetFastResumeDisableState @ 0x1C0038A38 (HidpGetFastResumeDisableState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0017BC4
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017BC4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017BC4: mov     [rsp+arg_0], rbx
 * 00000001C0017BC9: mov     [rsp+arg_8], rbp
 * 00000001C0017BCE: mov     [rsp+arg_10], rsi
 * 00000001C0017BD3: push    rdi
 * 00000001C0017BD4: push    r14
 * 00000001C0017BD6: push    r15
 * 00000001C0017BD8: sub     rsp, 40h
 * 00000001C0017BDC: mov     r14d, r8d
 * 00000001C0017BDF: mov     r15, rcx
 * 00000001C0017BE2: mov     edi, r8d
 * 00000001C0017BE5: shr     rdi, 10h
 * 00000001C0017BE9: movzx   esi, dl
 * 00000001C0017BEC: lea     ebx, [r14-1]
 * 00000001C0017BF0: movzx   ebp, r9w
 * 00000001C0017BF4: mov     r10d, ebx
 * 00000001C0017BF7: and     ebx, 1Fh
 * 00000001C0017BFA: shr     r10, 5
 * 00000001C0017BFE: lea     rax, [rdi+rdi*4]
 * 00000001C0017C02: and     r10d, 7FFh
 * 00000001C0017C09: mov     edx, ebx
 * 00000001C0017C0B: mov     ebx, 4
 * 00000001C0017C10: lea     r11, [r10+rax*4]
 * 00000001C0017C14: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0017C1B: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0017C20: bt      eax, edx
 * 00000001C0017C23: jnb     short loc_1C0017C6B
 * 00000001C0017C25: lea     rcx, [rdi+rdi*4]
 * 00000001C0017C29: add     rcx, rcx
 * 00000001C0017C2C: cmp     [r10+rcx*8+29h], sil
 * 00000001C0017C31: jb      short loc_1C0017C6B
 * 00000001C0017C33: and     [rsp+58h+var_28], 0
 * 00000001C0017C39: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0017C41: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0017C48: mov     r9d, ebp
 * 00000001C0017C4B: mov     r8, [rsp+58h+arg_20]
 * 00000001C0017C53: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0017C58: mov     [rsp+58h+var_30], rbx
 * 00000001C0017C5D: mov     [rsp+58h+var_38], rdx
 * 00000001C0017C62: lea     edx, [rbx+27h]
 * 00000001C0017C65: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017C6B: and     [rsp+58h+var_20], 0
 * 00000001C0017C71: lea     rax, [rsp+58h+arg_28]
 * 00000001C0017C79: mov     r9, [rsp+58h+arg_20]
 * 00000001C0017C81: mov     r8d, r14d
 * 00000001C0017C84: mov     [rsp+58h+var_28], rbx
 * 00000001C0017C89: mov     edx, esi
 * 00000001C0017C8B: mov     [rsp+58h+var_30], rax
 * 00000001C0017C90: mov     rcx, r15
 * 00000001C0017C93: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0017C98: call    cs:__imp_WppAutoLogTrace
 * 00000001C0017C9F: nop     dword ptr [rax+rax+00h]
 * 00000001C0017CA4: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0017CA9: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0017CAE: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0017CB3: add     rsp, 40h
 * 00000001C0017CB7: pop     r15
 * 00000001C0017CB9: pop     r14
 * 00000001C0017CBB: pop     rdi
 * 00000001C0017CBC: retn
 */
