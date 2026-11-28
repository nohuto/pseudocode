/*
 * XREFs of WPP_RECORDER_SF_qqc @ 0x1C001A15C
 * Callers:
 *     HidpMajorHandler @ 0x1C0001DE0 (HidpMajorHandler.c)
 *     HidpIrpMajorDefault @ 0x1C0018A6C (HidpIrpMajorDefault.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqc @ 0x1C001A15C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A15C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A15C: mov     r11, rsp
 * 00000001C001A15F: mov     [r11+8], rbx
 * 00000001C001A163: mov     [r11+10h], rsi
 * 00000001C001A167: push    rdi
 * 00000001C001A168: sub     rsp, 60h
 * 00000001C001A16C: mov     rdi, rcx
 * 00000001C001A16F: movzx   ebx, r9w
 * 00000001C001A173: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001A17A: mov     esi, 8
 * 00000001C001A17F: mov     eax, [rcx+2Ch]
 * 00000001C001A182: test    sil, al
 * 00000001C001A185: jz      short loc_1C001A1D8
 * 00000001C001A187: cmp     byte ptr [rcx+29h], 5
 * 00000001C001A18B: jb      short loc_1C001A1D8
 * 00000001C001A18D: and     qword ptr [r11-18h], 0
 * 00000001C001A192: lea     rdx, [r11+40h]
 * 00000001C001A196: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001A19D: lea     r8, WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids
 * 00000001C001A1A4: mov     rcx, [rcx+18h]
 * 00000001C001A1A8: mov     r9d, ebx
 * 00000001C001A1AB: mov     qword ptr [r11-20h], 1
 * 00000001C001A1B3: mov     [r11-28h], rdx
 * 00000001C001A1B7: lea     rdx, [r11+38h]
 * 00000001C001A1BB: mov     [r11-30h], rsi
 * 00000001C001A1BF: mov     [r11-38h], rdx
 * 00000001C001A1C3: lea     rdx, [r11+30h]
 * 00000001C001A1C7: mov     [r11-40h], rsi
 * 00000001C001A1CB: mov     [r11-48h], rdx
 * 00000001C001A1CF: lea     edx, [rsi+23h]
 * 00000001C001A1D2: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001A1D8: and     [rsp+68h+var_10], 0
 * 00000001C001A1DE: lea     rax, [rsp+68h+arg_38]
 * 00000001C001A1E6: mov     [rsp+68h+var_18], 1
 * 00000001C001A1EF: lea     r9, WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids
 * 00000001C001A1F6: mov     [rsp+68h+var_20], rax
 * 00000001C001A1FB: mov     edx, 5
 * 00000001C001A200: mov     [rsp+68h+var_28], rsi
 * 00000001C001A205: lea     rax, [rsp+68h+arg_30]
 * 00000001C001A20D: mov     [rsp+68h+var_30], rax
 * 00000001C001A212: mov     rcx, rdi
 * 00000001C001A215: lea     rax, [rsp+68h+arg_28]
 * 00000001C001A21D: mov     [rsp+68h+var_38], rsi
 * 00000001C001A222: mov     [rsp+68h+var_40], rax
 * 00000001C001A227: lea     r8d, [rdx-1]
 * 00000001C001A22B: mov     [rsp+68h+var_48], bx
 * 00000001C001A230: call    cs:__imp_WppAutoLogTrace
 * 00000001C001A237: nop     dword ptr [rax+rax+00h]
 * 00000001C001A23C: mov     rbx, [rsp+68h+arg_0]
 * 00000001C001A241: mov     rsi, [rsp+68h+arg_8]
 * 00000001C001A246: add     rsp, 60h
 * 00000001C001A24A: pop     rdi
 * 00000001C001A24B: retn
 */
