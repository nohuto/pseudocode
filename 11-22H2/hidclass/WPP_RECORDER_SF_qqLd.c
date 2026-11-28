/*
 * XREFs of WPP_RECORDER_SF_qqLd @ 0x1C001A03C
 * Callers:
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C0018BA4 (HidpIrpMajorINTERNALDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLd @ 0x1C001A03C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A03C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A03C: mov     r11, rsp
 * 00000001C001A03F: mov     [r11+8], rbx
 * 00000001C001A043: mov     [r11+10h], rbp
 * 00000001C001A047: mov     [r11+18h], rsi
 * 00000001C001A04B: push    rdi
 * 00000001C001A04C: sub     rsp, 80h
 * 00000001C001A053: mov     edi, 4
 * 00000001C001A058: mov     [rsp+88h+var_18], 0C00000EFh
 * 00000001C001A060: mov     rbx, rcx
 * 00000001C001A063: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001A06A: lea     esi, [rdi+4]
 * 00000001C001A06D: mov     eax, [rcx+2Ch]
 * 00000001C001A070: lea     ebp, [rdi+42h]
 * 00000001C001A073: test    sil, al
 * 00000001C001A076: jz      short loc_1C001A0D1
 * 00000001C001A078: cmp     [rcx+29h], dil
 * 00000001C001A07C: jb      short loc_1C001A0D1
 * 00000001C001A07E: and     qword ptr [r11-28h], 0
 * 00000001C001A083: lea     rdx, [r11-18h]
 * 00000001C001A087: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001A08E: lea     r8, WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids
 * 00000001C001A095: mov     rcx, [rcx+18h]
 * 00000001C001A099: mov     r9d, ebp
 * 00000001C001A09C: mov     [r11-30h], rdi
 * 00000001C001A0A0: mov     [r11-38h], rdx
 * 00000001C001A0A4: lea     rdx, [r11+40h]
 * 00000001C001A0A8: mov     [r11-40h], rdi
 * 00000001C001A0AC: mov     [r11-48h], rdx
 * 00000001C001A0B0: lea     rdx, [r11+38h]
 * 00000001C001A0B4: mov     [r11-50h], rsi
 * 00000001C001A0B8: mov     [r11-58h], rdx
 * 00000001C001A0BC: lea     rdx, [r11+30h]
 * 00000001C001A0C0: mov     [r11-60h], rsi
 * 00000001C001A0C4: mov     [r11-68h], rdx
 * 00000001C001A0C8: lea     edx, [rdi+27h]
 * 00000001C001A0CB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001A0D1: and     [rsp+88h+var_20], 0
 * 00000001C001A0D7: lea     rax, [rsp+88h+var_18]
 * 00000001C001A0DC: mov     [rsp+88h+var_28], rdi
 * 00000001C001A0E1: lea     r9, WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids
 * 00000001C001A0E8: mov     [rsp+88h+var_30], rax
 * 00000001C001A0ED: mov     r8d, edi
 * 00000001C001A0F0: mov     [rsp+88h+var_38], rdi
 * 00000001C001A0F5: lea     rax, [rsp+88h+arg_38]
 * 00000001C001A0FD: mov     [rsp+88h+var_40], rax
 * 00000001C001A102: mov     edx, edi
 * 00000001C001A104: mov     [rsp+88h+var_48], rsi
 * 00000001C001A109: lea     rax, [rsp+88h+arg_30]
 * 00000001C001A111: mov     [rsp+88h+var_50], rax
 * 00000001C001A116: mov     rcx, rbx
 * 00000001C001A119: lea     rax, [rsp+88h+arg_28]
 * 00000001C001A121: mov     [rsp+88h+var_58], rsi
 * 00000001C001A126: mov     [rsp+88h+var_60], rax
 * 00000001C001A12B: mov     [rsp+88h+var_68], bp
 * 00000001C001A130: call    cs:__imp_WppAutoLogTrace
 * 00000001C001A137: nop     dword ptr [rax+rax+00h]
 * 00000001C001A13C: lea     r11, [rsp+88h+var_8]
 * 00000001C001A144: mov     rbx, [r11+10h]
 * 00000001C001A148: mov     rbp, [r11+18h]
 * 00000001C001A14C: mov     rsi, [r11+20h]
 * 00000001C001A150: mov     rsp, r11
 * 00000001C001A153: pop     rdi
 * 00000001C001A154: retn
 */
