/*
 * XREFs of WPP_RECORDER_SF_qqqd @ 0x1C001E8D8
 * Callers:
 *     CompleteQueuedIrpsForPolled @ 0x1C001DB68 (CompleteQueuedIrpsForPolled.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqqd @ 0x1C001E8D8
 * Reason: Hex-Rays returned no pseudocode for 0x1C001E8D8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001E8D8: mov     r11, rsp
 * 00000001C001E8DB: mov     [r11+8], rbx
 * 00000001C001E8DF: mov     [r11+10h], rdi
 * 00000001C001E8E3: push    r14
 * 00000001C001E8E5: sub     rsp, 70h
 * 00000001C001E8E9: mov     rbx, rcx
 * 00000001C001E8EC: mov     edi, 8
 * 00000001C001E8F1: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001E8F8: lea     r14d, [rdi+2]
 * 00000001C001E8FC: mov     eax, [rcx+2Ch]
 * 00000001C001E8FF: test    al, 10h
 * 00000001C001E901: jz      short loc_1C001E960
 * 00000001C001E903: cmp     byte ptr [rcx+29h], 5
 * 00000001C001E907: jb      short loc_1C001E960
 * 00000001C001E909: and     qword ptr [r11-18h], 0
 * 00000001C001E90E: lea     rdx, [r11+48h]
 * 00000001C001E912: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001E919: lea     r8, WPP_8ae5e4a971393ff1b5e2f45cdb927a42_Traceguids
 * 00000001C001E920: mov     rcx, [rcx+18h]
 * 00000001C001E924: mov     r9d, r14d
 * 00000001C001E927: mov     qword ptr [r11-20h], 4
 * 00000001C001E92F: mov     [r11-28h], rdx
 * 00000001C001E933: lea     rdx, [r11+40h]
 * 00000001C001E937: mov     [r11-30h], rdi
 * 00000001C001E93B: mov     [r11-38h], rdx
 * 00000001C001E93F: lea     rdx, [r11+38h]
 * 00000001C001E943: mov     [r11-40h], rdi
 * 00000001C001E947: mov     [r11-48h], rdx
 * 00000001C001E94B: lea     rdx, [r11+30h]
 * 00000001C001E94F: mov     [r11-50h], rdi
 * 00000001C001E953: mov     [r11-58h], rdx
 * 00000001C001E957: lea     edx, [rdi+23h]
 * 00000001C001E95A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001E960: and     [rsp+78h+var_10], 0
 * 00000001C001E966: lea     rax, [rsp+78h+arg_40]
 * 00000001C001E96E: mov     [rsp+78h+var_18], 4
 * 00000001C001E977: lea     r9, WPP_8ae5e4a971393ff1b5e2f45cdb927a42_Traceguids
 * 00000001C001E97E: mov     [rsp+78h+var_20], rax
 * 00000001C001E983: mov     edx, 5
 * 00000001C001E988: mov     [rsp+78h+var_28], rdi
 * 00000001C001E98D: lea     rax, [rsp+78h+arg_38]
 * 00000001C001E995: mov     [rsp+78h+var_30], rax
 * 00000001C001E99A: mov     r8d, edx
 * 00000001C001E99D: mov     [rsp+78h+var_38], rdi
 * 00000001C001E9A2: lea     rax, [rsp+78h+arg_30]
 * 00000001C001E9AA: mov     [rsp+78h+var_40], rax
 * 00000001C001E9AF: mov     rcx, rbx
 * 00000001C001E9B2: lea     rax, [rsp+78h+arg_28]
 * 00000001C001E9BA: mov     [rsp+78h+var_48], rdi
 * 00000001C001E9BF: mov     [rsp+78h+var_50], rax
 * 00000001C001E9C4: mov     [rsp+78h+var_58], r14w
 * 00000001C001E9CA: call    cs:__imp_WppAutoLogTrace
 * 00000001C001E9D1: nop     dword ptr [rax+rax+00h]
 * 00000001C001E9D6: lea     r11, [rsp+78h+var_8]
 * 00000001C001E9DB: mov     rbx, [r11+10h]
 * 00000001C001E9DF: mov     rdi, [r11+18h]
 * 00000001C001E9E3: mov     rsp, r11
 * 00000001C001E9E6: pop     r14
 * 00000001C001E9E8: retn
 */
