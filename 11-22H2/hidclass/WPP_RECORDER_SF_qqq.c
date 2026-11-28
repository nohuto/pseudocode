/*
 * XREFs of WPP_RECORDER_SF_qqq @ 0x1C001A404
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C0034D00 (HidpQueryIdForClientPdo.c)
 *     HidpCallDriverSynchronous @ 0x1C0038B20 (HidpCallDriverSynchronous.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqq @ 0x1C001A404
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A404
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A404: mov     r11, rsp
 * 00000001C001A407: mov     [r11+8], rbx
 * 00000001C001A40B: mov     [r11+10h], rsi
 * 00000001C001A40F: push    rdi
 * 00000001C001A410: sub     rsp, 60h
 * 00000001C001A414: mov     rbx, rcx
 * 00000001C001A417: mov     esi, 0Eh
 * 00000001C001A41C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001A423: lea     edi, [rsi-6]
 * 00000001C001A426: mov     eax, [rcx+2Ch]
 * 00000001C001A429: test    dil, al
 * 00000001C001A42C: jz      short loc_1C001A47B
 * 00000001C001A42E: cmp     byte ptr [rcx+29h], 3
 * 00000001C001A432: jb      short loc_1C001A47B
 * 00000001C001A434: and     qword ptr [r11-18h], 0
 * 00000001C001A439: lea     rdx, [r11+40h]
 * 00000001C001A43D: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001A444: lea     r8, WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids
 * 00000001C001A44B: mov     rcx, [rcx+18h]
 * 00000001C001A44F: mov     r9d, esi
 * 00000001C001A452: mov     [r11-20h], rdi
 * 00000001C001A456: mov     [r11-28h], rdx
 * 00000001C001A45A: lea     rdx, [r11+38h]
 * 00000001C001A45E: mov     [r11-30h], rdi
 * 00000001C001A462: mov     [r11-38h], rdx
 * 00000001C001A466: lea     rdx, [r11+30h]
 * 00000001C001A46A: mov     [r11-40h], rdi
 * 00000001C001A46E: mov     [r11-48h], rdx
 * 00000001C001A472: lea     edx, [rsi+1Dh]
 * 00000001C001A475: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001A47B: and     [rsp+68h+var_10], 0
 * 00000001C001A481: lea     rax, [rsp+68h+arg_38]
 * 00000001C001A489: mov     [rsp+68h+var_18], rdi
 * 00000001C001A48E: lea     r9, WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids
 * 00000001C001A495: mov     [rsp+68h+var_20], rax
 * 00000001C001A49A: mov     edx, 3
 * 00000001C001A49F: mov     [rsp+68h+var_28], rdi
 * 00000001C001A4A4: lea     rax, [rsp+68h+arg_30]
 * 00000001C001A4AC: mov     [rsp+68h+var_30], rax
 * 00000001C001A4B1: mov     rcx, rbx
 * 00000001C001A4B4: lea     rax, [rsp+68h+arg_28]
 * 00000001C001A4BC: mov     [rsp+68h+var_38], rdi
 * 00000001C001A4C1: mov     [rsp+68h+var_40], rax
 * 00000001C001A4C6: lea     r8d, [rdx+1]
 * 00000001C001A4CA: mov     [rsp+68h+var_48], si
 * 00000001C001A4CF: call    cs:__imp_WppAutoLogTrace
 * 00000001C001A4D6: nop     dword ptr [rax+rax+00h]
 * 00000001C001A4DB: mov     rbx, [rsp+68h+arg_0]
 * 00000001C001A4E0: mov     rsi, [rsp+68h+arg_8]
 * 00000001C001A4E5: add     rsp, 60h
 * 00000001C001A4E9: pop     rdi
 * 00000001C001A4EA: retn
 */
