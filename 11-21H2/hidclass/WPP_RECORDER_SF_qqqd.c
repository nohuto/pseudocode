/*
 * XREFs of WPP_RECORDER_SF_qqqd @ 0x1C001E158
 * Callers:
 *     CompleteQueuedIrpsForPolled @ 0x1C001D3E4 (CompleteQueuedIrpsForPolled.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqqd @ 0x1C001E158
 * Reason: Hex-Rays returned no pseudocode for 0x1C001E158
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001E158: mov     r11, rsp
 * 00000001C001E15B: mov     [r11+8], rbx
 * 00000001C001E15F: mov     [r11+10h], rdi
 * 00000001C001E163: push    r14
 * 00000001C001E165: sub     rsp, 70h
 * 00000001C001E169: mov     rbx, rcx
 * 00000001C001E16C: mov     edi, 8
 * 00000001C001E171: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001E178: lea     r14d, [rdi+2]
 * 00000001C001E17C: mov     eax, [rcx+2Ch]
 * 00000001C001E17F: test    al, 10h
 * 00000001C001E181: jz      short loc_1C001E1E1
 * 00000001C001E183: cmp     byte ptr [rcx+29h], 5
 * 00000001C001E187: jb      short loc_1C001E1E1
 * 00000001C001E189: and     qword ptr [r11-18h], 0
 * 00000001C001E18E: lea     rdx, [r11+48h]
 * 00000001C001E192: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001E199: lea     r8, WPP_8ae5e4a971393ff1b5e2f45cdb927a42_Traceguids
 * 00000001C001E1A0: mov     rcx, [rcx+18h]
 * 00000001C001E1A4: mov     qword ptr [r11-20h], 4
 * 00000001C001E1AC: mov     [r11-28h], rdx
 * 00000001C001E1B0: lea     rdx, [r11+40h]
 * 00000001C001E1B4: mov     [r11-30h], rdi
 * 00000001C001E1B8: mov     [r11-38h], rdx
 * 00000001C001E1BC: lea     rdx, [r11+38h]
 * 00000001C001E1C0: mov     [r11-40h], rdi
 * 00000001C001E1C4: mov     [r11-48h], rdx
 * 00000001C001E1C8: lea     rdx, [r11+30h]
 * 00000001C001E1CC: mov     [r11-50h], rdi
 * 00000001C001E1D0: mov     [r11-58h], rdx
 * 00000001C001E1D4: lea     edx, [rdi+23h]
 * 00000001C001E1D7: movzx   r9d, r14w
 * 00000001C001E1DB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001E1E1: and     [rsp+78h+var_10], 0
 * 00000001C001E1E7: lea     rax, [rsp+78h+arg_40]
 * 00000001C001E1EF: mov     [rsp+78h+var_18], 4
 * 00000001C001E1F8: lea     r9, WPP_8ae5e4a971393ff1b5e2f45cdb927a42_Traceguids
 * 00000001C001E1FF: mov     [rsp+78h+var_20], rax
 * 00000001C001E204: mov     edx, 5
 * 00000001C001E209: mov     [rsp+78h+var_28], rdi
 * 00000001C001E20E: lea     rax, [rsp+78h+arg_38]
 * 00000001C001E216: mov     [rsp+78h+var_30], rax
 * 00000001C001E21B: mov     r8d, edx
 * 00000001C001E21E: mov     [rsp+78h+var_38], rdi
 * 00000001C001E223: lea     rax, [rsp+78h+arg_30]
 * 00000001C001E22B: mov     [rsp+78h+var_40], rax
 * 00000001C001E230: mov     rcx, rbx
 * 00000001C001E233: lea     rax, [rsp+78h+arg_28]
 * 00000001C001E23B: mov     [rsp+78h+var_48], rdi
 * 00000001C001E240: mov     [rsp+78h+var_50], rax
 * 00000001C001E245: mov     [rsp+78h+var_58], r14w
 * 00000001C001E24B: call    cs:__imp_WppAutoLogTrace
 * 00000001C001E252: nop     dword ptr [rax+rax+00h]
 * 00000001C001E257: lea     r11, [rsp+78h+var_8]
 * 00000001C001E25C: mov     rbx, [r11+10h]
 * 00000001C001E260: mov     rdi, [r11+18h]
 * 00000001C001E264: mov     rsp, r11
 * 00000001C001E267: pop     r14
 * 00000001C001E269: retn
 */
