/*
 * XREFs of WPP_RECORDER_SF_qdqd @ 0x1C000E760
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0003020 (HidpIrpMajorClose.c)
 *     HidpPdoPower @ 0x1C00046B0 (HidpPdoPower.c)
 *     HidpWriteReport @ 0x1C0007B30 (HidpWriteReport.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0008810 (HidpIrpMajorDeviceControl.c)
 *     HidpRestrictAccess @ 0x1C000E200 (HidpRestrictAccess.c)
 *     HidpGetFilterDriverTypes @ 0x1C0014394 (HidpGetFilterDriverTypes.c)
 *     HidpRemoteWakeComplete @ 0x1C0017620 (HidpRemoteWakeComplete.c)
 *     HidpGetSetReport @ 0x1C001BB40 (HidpGetSetReport.c)
 *     HidpPdoRequestDIrp @ 0x1C0020444 (HidpPdoRequestDIrp.c)
 *     HidpGetWinRtInterfaceRestrictionLevel @ 0x1C00315B4 (HidpGetWinRtInterfaceRestrictionLevel.c)
 *     HidpPdoRegisterDeviceInterface @ 0x1C0033150 (HidpPdoRegisterDeviceInterface.c)
 *     HidpPdoSetProperties @ 0x1C0033528 (HidpPdoSetProperties.c)
 *     HidpPdoUnregisterDeviceInterface @ 0x1C0033B18 (HidpPdoUnregisterDeviceInterface.c)
 *     HidpPdoPnp @ 0x1C0034430 (HidpPdoPnp.c)
 *     HidpQueryIdForClientPdo @ 0x1C0034D00 (HidpQueryIdForClientPdo.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C0038F20 (HidpCreateRemoteWakeIrp.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0039858 (HidpGetRemoteWakeEnableState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqd @ 0x1C000E760
 * Reason: Hex-Rays returned no pseudocode for 0x1C000E760
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000E760: mov     [rsp+arg_0], rbx
 * 00000001C000E765: mov     [rsp+arg_8], rbp
 * 00000001C000E76A: mov     [rsp+arg_10], rsi
 * 00000001C000E76F: mov     [rsp+arg_18], rdi
 * 00000001C000E774: push    r15
 * 00000001C000E776: sub     rsp, 70h
 * 00000001C000E77A: mov     ebx, r8d
 * 00000001C000E77D: mov     r15, rcx
 * 00000001C000E780: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000E787: mov     edi, r8d
 * 00000001C000E78A: shr     rdi, 10h
 * 00000001C000E78E: lea     r11d, [rbx-1]
 * 00000001C000E792: movzx   ebp, r9w
 * 00000001C000E796: mov     r8d, r11d
 * 00000001C000E799: movzx   esi, dl
 * 00000001C000E79C: shr     r8, 5
 * 00000001C000E7A0: and     r11d, 1Fh
 * 00000001C000E7A4: and     r8d, 7FFh
 * 00000001C000E7AB: lea     rax, [rdi+rdi*4]
 * 00000001C000E7AF: lea     r10, [r8+rax*4]
 * 00000001C000E7B3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000E7B8: bt      eax, r11d
 * 00000001C000E7BC: jb      loc_1C001739A
 * 00000001C000E7C2: mov     r9, [rsp+78h+arg_20]
 * 00000001C000E7CA: lea     rax, [rsp+78h+arg_40]
 * 00000001C000E7D2: mov     [rsp+78h+var_10], 0
 * 00000001C000E7DB: mov     r8d, ebx
 * 00000001C000E7DE: mov     [rsp+78h+var_18], 4
 * 00000001C000E7E7: mov     edx, esi
 * 00000001C000E7E9: mov     [rsp+78h+var_20], rax
 * 00000001C000E7EE: mov     rcx, r15
 * 00000001C000E7F1: mov     [rsp+78h+var_28], 8
 * 00000001C000E7FA: lea     rax, [rsp+78h+arg_38]
 * 00000001C000E802: mov     [rsp+78h+var_30], rax
 * 00000001C000E807: lea     rax, [rsp+78h+arg_30]
 * 00000001C000E80F: mov     [rsp+78h+var_38], 4
 * 00000001C000E818: mov     [rsp+78h+var_40], rax
 * 00000001C000E81D: lea     rax, [rsp+78h+arg_28]
 * 00000001C000E825: mov     [rsp+78h+var_48], 8
 * 00000001C000E82E: mov     [rsp+78h+var_50], rax
 * 00000001C000E833: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000E838: call    cs:__imp_WppAutoLogTrace
 * 00000001C000E83F: nop     dword ptr [rax+rax+00h]
 * 00000001C000E844: lea     r11, [rsp+78h+var_8]
 * 00000001C000E849: mov     rbx, [r11+10h]
 * 00000001C000E84D: mov     rbp, [r11+18h]
 * 00000001C000E851: mov     rsi, [r11+20h]
 * 00000001C000E855: mov     rdi, [r11+28h]
 * 00000001C000E859: mov     rsp, r11
 * 00000001C000E85C: pop     r15
 * 00000001C000E85E: retn
 * 00000001C001739A: lea     rax, [rdi+rdi*4]
 * 00000001C001739E: shl     rax, 4
 * 00000001C00173A2: add     rcx, rax
 * 00000001C00173A5: cmp     [rcx+29h], sil
 * 00000001C00173A9: jb      loc_1C000E7C2
 * 00000001C00173AF: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00173B6: lea     rdx, [rsp+78h+arg_40]
 * 00000001C00173BE: mov     r8, [rsp+78h+arg_20]
 * 00000001C00173C6: mov     r9d, ebp
 * 00000001C00173C9: mov     rcx, [rcx+18h]
 * 00000001C00173CD: mov     [rsp+78h+var_18], 0
 * 00000001C00173D6: mov     [rsp+78h+var_20], 4
 * 00000001C00173DF: mov     [rsp+78h+var_28], rdx
 * 00000001C00173E4: lea     rdx, [rsp+78h+arg_38]
 * 00000001C00173EC: mov     [rsp+78h+var_30], 8
 * 00000001C00173F5: mov     [rsp+78h+var_38], rdx
 * 00000001C00173FA: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0017402: mov     [rsp+78h+var_40], 4
 * 00000001C001740B: mov     [rsp+78h+var_48], rdx
 * 00000001C0017410: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0017418: mov     [rsp+78h+var_50], 8
 * 00000001C0017421: mov     [rsp+78h+var_58], rdx
 * 00000001C0017426: mov     edx, 2Bh ; '+'
 * 00000001C001742B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017431: nop
 * 00000001C0017432: jmp     loc_1C000E7C2
 */
