/*
 * XREFs of WPP_RECORDER_SF_qdqc @ 0x1C0019634
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0008810 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqc @ 0x1C0019634
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019634
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019634: mov     r11, rsp
 * 00000001C0019637: mov     [r11+8], rbx
 * 00000001C001963B: mov     [r11+10h], rsi
 * 00000001C001963F: mov     [r11+18h], rdi
 * 00000001C0019643: push    r14
 * 00000001C0019645: sub     rsp, 70h
 * 00000001C0019649: mov     edi, 4
 * 00000001C001964E: mov     rbx, rcx
 * 00000001C0019651: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0019658: lea     esi, [rdi+4]
 * 00000001C001965B: mov     eax, [rcx+2Ch]
 * 00000001C001965E: lea     r14d, [rdi+2Ch]
 * 00000001C0019662: test    sil, al
 * 00000001C0019665: jz      short loc_1C00196C4
 * 00000001C0019667: cmp     [rcx+29h], dil
 * 00000001C001966B: jb      short loc_1C00196C4
 * 00000001C001966D: and     qword ptr [r11-18h], 0
 * 00000001C0019672: lea     rdx, [r11+48h]
 * 00000001C0019676: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001967D: lea     r8, WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids
 * 00000001C0019684: mov     rcx, [rcx+18h]
 * 00000001C0019688: mov     r9d, r14d
 * 00000001C001968B: mov     qword ptr [r11-20h], 1
 * 00000001C0019693: mov     [r11-28h], rdx
 * 00000001C0019697: lea     rdx, [r11+40h]
 * 00000001C001969B: mov     [r11-30h], rsi
 * 00000001C001969F: mov     [r11-38h], rdx
 * 00000001C00196A3: lea     rdx, [r11+38h]
 * 00000001C00196A7: mov     [r11-40h], rdi
 * 00000001C00196AB: mov     [r11-48h], rdx
 * 00000001C00196AF: lea     rdx, [r11+30h]
 * 00000001C00196B3: mov     [r11-50h], rsi
 * 00000001C00196B7: mov     [r11-58h], rdx
 * 00000001C00196BB: lea     edx, [rdi+27h]
 * 00000001C00196BE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00196C4: and     [rsp+78h+var_10], 0
 * 00000001C00196CA: lea     rax, [rsp+78h+arg_40]
 * 00000001C00196D2: mov     [rsp+78h+var_18], 1
 * 00000001C00196DB: lea     r9, WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids
 * 00000001C00196E2: mov     [rsp+78h+var_20], rax
 * 00000001C00196E7: mov     r8d, edi
 * 00000001C00196EA: mov     [rsp+78h+var_28], rsi
 * 00000001C00196EF: lea     rax, [rsp+78h+arg_38]
 * 00000001C00196F7: mov     [rsp+78h+var_30], rax
 * 00000001C00196FC: mov     edx, edi
 * 00000001C00196FE: mov     [rsp+78h+var_38], rdi
 * 00000001C0019703: lea     rax, [rsp+78h+arg_30]
 * 00000001C001970B: mov     [rsp+78h+var_40], rax
 * 00000001C0019710: mov     rcx, rbx
 * 00000001C0019713: lea     rax, [rsp+78h+arg_28]
 * 00000001C001971B: mov     [rsp+78h+var_48], rsi
 * 00000001C0019720: mov     [rsp+78h+var_50], rax
 * 00000001C0019725: mov     [rsp+78h+var_58], r14w
 * 00000001C001972B: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019732: nop     dword ptr [rax+rax+00h]
 * 00000001C0019737: lea     r11, [rsp+78h+var_8]
 * 00000001C001973C: mov     rbx, [r11+10h]
 * 00000001C0019740: mov     rsi, [r11+18h]
 * 00000001C0019744: mov     rdi, [r11+20h]
 * 00000001C0019748: mov     rsp, r11
 * 00000001C001974B: pop     r14
 * 00000001C001974D: retn
 */
