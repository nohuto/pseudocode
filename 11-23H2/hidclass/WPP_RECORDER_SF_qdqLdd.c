/*
 * XREFs of WPP_RECORDER_SF_qdqLdd @ 0x1C000FFFC
 * Callers:
 *     HidpPdoPnp @ 0x1C0034430 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLdd @ 0x1C000FFFC
 * Reason: Hex-Rays returned no pseudocode for 0x1C000FFFC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000FFFC: mov     r11, rsp
 * 00000001C000FFFF: mov     [r11+8], rbx
 * 00000001C0010003: mov     [r11+10h], rsi
 * 00000001C0010007: mov     [r11+18h], rdi
 * 00000001C001000B: mov     [r11+20h], r14
 * 00000001C001000F: push    rbp
 * 00000001C0010010: lea     rbp, [r11-27h]
 * 00000001C0010014: sub     rsp, 90h
 * 00000001C001001B: mov     edi, 4
 * 00000001C0010020: mov     rbx, rcx
 * 00000001C0010023: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001002A: lea     esi, [rdi+4]
 * 00000001C001002D: mov     eax, [rcx+2Ch]
 * 00000001C0010030: lea     r14d, [rdi+4Ah]
 * 00000001C0010034: test    sil, al
 * 00000001C0010037: jz      short loc_1C00100AA
 * 00000001C0010039: cmp     [rcx+29h], dil
 * 00000001C001003D: jb      short loc_1C00100AA
 * 00000001C001003F: and     qword ptr [r11-18h], 0
 * 00000001C0010044: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0010048: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001004F: lea     r8, WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids
 * 00000001C0010056: mov     rcx, [rcx+18h]
 * 00000001C001005A: mov     r9d, r14d
 * 00000001C001005D: mov     [r11-20h], rdi
 * 00000001C0010061: mov     [r11-28h], rdx
 * 00000001C0010065: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0010069: mov     [r11-30h], rdi
 * 00000001C001006D: mov     [r11-38h], rdx
 * 00000001C0010071: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0010075: mov     [r11-40h], rdi
 * 00000001C0010079: mov     [r11-48h], rdx
 * 00000001C001007D: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0010081: mov     [r11-50h], rsi
 * 00000001C0010085: mov     [r11-58h], rdx
 * 00000001C0010089: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C001008D: mov     [r11-60h], rdi
 * 00000001C0010091: mov     [r11-68h], rdx
 * 00000001C0010095: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0010099: mov     [r11-70h], rsi
 * 00000001C001009D: mov     [r11-78h], rdx
 * 00000001C00100A1: lea     edx, [rdi+27h]
 * 00000001C00100A4: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00100AA: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C00100B3: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C00100B7: mov     [rsp+90h+var_10], rdi
 * 00000001C00100BF: lea     r9, WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids
 * 00000001C00100C6: mov     [rsp+90h+var_18], rax
 * 00000001C00100CB: mov     r8d, edi
 * 00000001C00100CE: mov     [rsp+90h+var_20], rdi
 * 00000001C00100D3: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C00100D7: mov     [rsp+90h+var_28], rax
 * 00000001C00100DC: mov     edx, edi
 * 00000001C00100DE: mov     [rsp+90h+var_30], rdi
 * 00000001C00100E3: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C00100E7: mov     [rsp+90h+var_38], rax
 * 00000001C00100EC: mov     rcx, rbx
 * 00000001C00100EF: mov     [rsp+90h+var_40], rsi
 * 00000001C00100F4: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C00100F8: mov     [rsp+90h+var_48], rax
 * 00000001C00100FD: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0010101: mov     [rsp+90h+var_50], rdi
 * 00000001C0010106: mov     [rsp+90h+var_58], rax
 * 00000001C001010B: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C001010F: mov     [rsp+90h+var_60], rsi
 * 00000001C0010114: mov     [rsp+90h+var_68], rax
 * 00000001C0010119: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C001011F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0010126: nop     dword ptr [rax+rax+00h]
 * 00000001C001012B: lea     r11, [rsp+90h+var_s0]
 * 00000001C0010133: mov     rbx, [r11+10h]
 * 00000001C0010137: mov     rsi, [r11+18h]
 * 00000001C001013B: mov     rdi, [r11+20h]
 * 00000001C001013F: mov     r14, [r11+28h]
 * 00000001C0010143: mov     rsp, r11
 * 00000001C0010146: pop     rbp
 * 00000001C0010147: retn
 */
