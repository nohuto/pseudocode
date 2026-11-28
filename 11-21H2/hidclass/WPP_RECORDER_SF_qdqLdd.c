/*
 * XREFs of WPP_RECORDER_SF_qdqLdd @ 0x1C001002C
 * Callers:
 *     HidpPdoPnp @ 0x1C0034620 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLdd @ 0x1C001002C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001002C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001002C: mov     r11, rsp
 * 00000001C001002F: mov     [r11+8], rbx
 * 00000001C0010033: mov     [r11+10h], rsi
 * 00000001C0010037: mov     [r11+18h], rdi
 * 00000001C001003B: mov     [r11+20h], r14
 * 00000001C001003F: push    rbp
 * 00000001C0010040: lea     rbp, [r11-27h]
 * 00000001C0010044: sub     rsp, 90h
 * 00000001C001004B: mov     edi, 4
 * 00000001C0010050: mov     rbx, rcx
 * 00000001C0010053: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001005A: lea     esi, [rdi+4]
 * 00000001C001005D: mov     eax, [rcx+2Ch]
 * 00000001C0010060: lea     r14d, [rdi+4Ah]
 * 00000001C0010064: test    sil, al
 * 00000001C0010067: jz      short loc_1C00100DB
 * 00000001C0010069: cmp     [rcx+29h], dil
 * 00000001C001006D: jb      short loc_1C00100DB
 * 00000001C001006F: and     qword ptr [r11-18h], 0
 * 00000001C0010074: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0010078: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001007F: lea     r8, WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids
 * 00000001C0010086: mov     rcx, [rcx+18h]
 * 00000001C001008A: mov     [r11-20h], rdi
 * 00000001C001008E: mov     [r11-28h], rdx
 * 00000001C0010092: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0010096: mov     [r11-30h], rdi
 * 00000001C001009A: mov     [r11-38h], rdx
 * 00000001C001009E: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C00100A2: mov     [r11-40h], rdi
 * 00000001C00100A6: mov     [r11-48h], rdx
 * 00000001C00100AA: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C00100AE: mov     [r11-50h], rsi
 * 00000001C00100B2: mov     [r11-58h], rdx
 * 00000001C00100B6: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C00100BA: mov     [r11-60h], rdi
 * 00000001C00100BE: mov     [r11-68h], rdx
 * 00000001C00100C2: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C00100C6: mov     [r11-70h], rsi
 * 00000001C00100CA: mov     [r11-78h], rdx
 * 00000001C00100CE: lea     edx, [rdi+27h]
 * 00000001C00100D1: movzx   r9d, r14w
 * 00000001C00100D5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00100DB: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C00100E4: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C00100E8: mov     [rsp+90h+var_10], rdi
 * 00000001C00100F0: lea     r9, WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids
 * 00000001C00100F7: mov     [rsp+90h+var_18], rax
 * 00000001C00100FC: mov     r8d, edi
 * 00000001C00100FF: mov     [rsp+90h+var_20], rdi
 * 00000001C0010104: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0010108: mov     [rsp+90h+var_28], rax
 * 00000001C001010D: mov     edx, edi
 * 00000001C001010F: mov     [rsp+90h+var_30], rdi
 * 00000001C0010114: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0010118: mov     [rsp+90h+var_38], rax
 * 00000001C001011D: mov     rcx, rbx
 * 00000001C0010120: mov     [rsp+90h+var_40], rsi
 * 00000001C0010125: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0010129: mov     [rsp+90h+var_48], rax
 * 00000001C001012E: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0010132: mov     [rsp+90h+var_50], rdi
 * 00000001C0010137: mov     [rsp+90h+var_58], rax
 * 00000001C001013C: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0010140: mov     [rsp+90h+var_60], rsi
 * 00000001C0010145: mov     [rsp+90h+var_68], rax
 * 00000001C001014A: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C0010150: call    cs:__imp_WppAutoLogTrace
 * 00000001C0010157: nop     dword ptr [rax+rax+00h]
 * 00000001C001015C: lea     r11, [rsp+90h+var_s0]
 * 00000001C0010164: mov     rbx, [r11+10h]
 * 00000001C0010168: mov     rsi, [r11+18h]
 * 00000001C001016C: mov     rdi, [r11+20h]
 * 00000001C0010170: mov     r14, [r11+28h]
 * 00000001C0010174: mov     rsp, r11
 * 00000001C0010177: pop     rbp
 * 00000001C0010178: retn
 */
