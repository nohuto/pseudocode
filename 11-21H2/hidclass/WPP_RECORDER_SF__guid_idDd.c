/*
 * XREFs of WPP_RECORDER_SF__guid_idDd @ 0x1C001C4A4
 * Callers:
 *     HidClassWppEnableCallback @ 0x1C001A964 (HidClassWppEnableCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF__guid_idDd @ 0x1C001C4A4
 * Reason: Hex-Rays returned no pseudocode for 0x1C001C4A4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001C4A4: mov     r11, rsp
 * 00000001C001C4A7: mov     [r11+8], rbx
 * 00000001C001C4AB: mov     [r11+10h], rsi
 * 00000001C001C4AF: mov     [r11+18h], rdi
 * 00000001C001C4B3: push    r15
 * 00000001C001C4B5: sub     rsp, 80h
 * 00000001C001C4BC: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001C4C3: mov     esi, 4
 * 00000001C001C4C8: mov     rdi, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink
 * 00000001C001C4CF: mov     rbx, [rsp+88h+arg_28]
 * 00000001C001C4D7: mov     eax, [rcx+2Ch]
 * 00000001C001C4DA: lea     r15d, [rsi+50h]
 * 00000001C001C4DE: test    al, 1
 * 00000001C001C4E0: jz      short loc_1C001C54C
 * 00000001C001C4E2: cmp     [rcx+29h], sil
 * 00000001C001C4E6: jb      short loc_1C001C54C
 * 00000001C001C4E8: and     qword ptr [r11-18h], 0
 * 00000001C001C4ED: lea     rdx, [r11+50h]
 * 00000001C001C4F1: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001C4F8: lea     r8, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C001C4FF: mov     rcx, [rcx+18h]
 * 00000001C001C503: mov     [r11-20h], rsi
 * 00000001C001C507: mov     [r11-28h], rdx
 * 00000001C001C50B: lea     rdx, [r11+48h]
 * 00000001C001C50F: mov     [r11-30h], rsi
 * 00000001C001C513: mov     [r11-38h], rdx
 * 00000001C001C517: lea     rdx, [r11+40h]
 * 00000001C001C51B: mov     [r11-40h], rsi
 * 00000001C001C51F: mov     [r11-48h], rdx
 * 00000001C001C523: lea     rdx, [r11+38h]
 * 00000001C001C527: mov     qword ptr [r11-50h], 8
 * 00000001C001C52F: mov     [r11-58h], rdx
 * 00000001C001C533: lea     edx, [rsi+27h]
 * 00000001C001C536: mov     qword ptr [r11-60h], 10h
 * 00000001C001C53E: movzx   r9d, r15w
 * 00000001C001C542: mov     [r11-68h], rbx
 * 00000001C001C546: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001C54C: and     [rsp+88h+var_10], 0
 * 00000001C001C552: lea     rax, [rsp+88h+arg_48]
 * 00000001C001C55A: mov     [rsp+88h+var_18], rsi
 * 00000001C001C55F: lea     r9, WPP_33212a2010d935d8acb04538133ca1fc_Traceguids
 * 00000001C001C566: mov     [rsp+88h+var_20], rax
 * 00000001C001C56B: mov     r8d, 1
 * 00000001C001C571: mov     [rsp+88h+var_28], rsi
 * 00000001C001C576: lea     rax, [rsp+88h+arg_40]
 * 00000001C001C57E: mov     [rsp+88h+var_30], rax
 * 00000001C001C583: mov     edx, esi
 * 00000001C001C585: mov     [rsp+88h+var_38], rsi
 * 00000001C001C58A: lea     rax, [rsp+88h+arg_38]
 * 00000001C001C592: mov     [rsp+88h+var_40], rax
 * 00000001C001C597: mov     rcx, rdi
 * 00000001C001C59A: mov     [rsp+88h+var_48], 8
 * 00000001C001C5A3: lea     rax, [rsp+88h+arg_30]
 * 00000001C001C5AB: mov     [rsp+88h+var_50], rax
 * 00000001C001C5B0: mov     [rsp+88h+var_58], 10h
 * 00000001C001C5B9: mov     [rsp+88h+var_60], rbx
 * 00000001C001C5BE: mov     [rsp+88h+var_68], r15w
 * 00000001C001C5C4: call    cs:__imp_WppAutoLogTrace
 * 00000001C001C5CB: nop     dword ptr [rax+rax+00h]
 * 00000001C001C5D0: lea     r11, [rsp+88h+var_8]
 * 00000001C001C5D8: mov     rbx, [r11+10h]
 * 00000001C001C5DC: mov     rsi, [r11+18h]
 * 00000001C001C5E0: mov     rdi, [r11+20h]
 * 00000001C001C5E4: mov     rsp, r11
 * 00000001C001C5E7: pop     r15
 * 00000001C001C5E9: retn
 */
