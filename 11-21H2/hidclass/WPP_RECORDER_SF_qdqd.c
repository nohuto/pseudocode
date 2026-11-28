/*
 * XREFs of WPP_RECORDER_SF_qdqd @ 0x1C000E790
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001110 (HidpIrpMajorClose.c)
 *     HidpPdoPower @ 0x1C0004660 (HidpPdoPower.c)
 *     HidpWriteReport @ 0x1C0005E40 (HidpWriteReport.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00065F0 (HidpIrpMajorDeviceControl.c)
 *     HidpRestrictAccess @ 0x1C000E230 (HidpRestrictAccess.c)
 *     HidpGetFilterDriverTypes @ 0x1C0013D84 (HidpGetFilterDriverTypes.c)
 *     HidpRemoteWakeComplete @ 0x1C0016D60 (HidpRemoteWakeComplete.c)
 *     HidpGetSetReport @ 0x1C001B2B0 (HidpGetSetReport.c)
 *     HidpPdoRequestDIrp @ 0x1C001FCC4 (HidpPdoRequestDIrp.c)
 *     HidpGetWinRtInterfaceRestrictionLevel @ 0x1C00315B4 (HidpGetWinRtInterfaceRestrictionLevel.c)
 *     HidpPdoRegisterDeviceInterface @ 0x1C003338C (HidpPdoRegisterDeviceInterface.c)
 *     HidpPdoSetProperties @ 0x1C00339B4 (HidpPdoSetProperties.c)
 *     HidpPdoUnregisterDeviceInterface @ 0x1C0033F9C (HidpPdoUnregisterDeviceInterface.c)
 *     HidpPdoPnp @ 0x1C0034620 (HidpPdoPnp.c)
 *     HidpQueryIdForClientPdo @ 0x1C0034EF0 (HidpQueryIdForClientPdo.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C0039308 (HidpCreateRemoteWakeIrp.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0039C1C (HidpGetRemoteWakeEnableState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqd @ 0x1C000E790
 * Reason: Hex-Rays returned no pseudocode for 0x1C000E790
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000E790: mov     [rsp+arg_0], rbx
 * 00000001C000E795: mov     [rsp+arg_8], rbp
 * 00000001C000E79A: mov     [rsp+arg_10], rsi
 * 00000001C000E79F: mov     [rsp+arg_18], rdi
 * 00000001C000E7A4: push    r15
 * 00000001C000E7A6: sub     rsp, 70h
 * 00000001C000E7AA: mov     ebx, r8d
 * 00000001C000E7AD: mov     r15, rcx
 * 00000001C000E7B0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000E7B7: mov     edi, r8d
 * 00000001C000E7BA: shr     rdi, 10h
 * 00000001C000E7BE: lea     r11d, [rbx-1]
 * 00000001C000E7C2: movzx   ebp, r9w
 * 00000001C000E7C6: mov     r8d, r11d
 * 00000001C000E7C9: movzx   esi, dl
 * 00000001C000E7CC: shr     r8, 5
 * 00000001C000E7D0: and     r11d, 1Fh
 * 00000001C000E7D4: and     r8d, 7FFh
 * 00000001C000E7DB: lea     rax, [rdi+rdi*4]
 * 00000001C000E7DF: lea     r10, [r8+rax*4]
 * 00000001C000E7E3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000E7E8: bt      eax, r11d
 * 00000001C000E7EC: jb      loc_1C0016A9E
 * 00000001C000E7F2: mov     r9, [rsp+78h+arg_20]
 * 00000001C000E7FA: lea     rax, [rsp+78h+arg_40]
 * 00000001C000E802: mov     [rsp+78h+var_10], 0
 * 00000001C000E80B: mov     r8d, ebx
 * 00000001C000E80E: mov     [rsp+78h+var_18], 4
 * 00000001C000E817: mov     edx, esi
 * 00000001C000E819: mov     [rsp+78h+var_20], rax
 * 00000001C000E81E: mov     rcx, r15
 * 00000001C000E821: mov     [rsp+78h+var_28], 8
 * 00000001C000E82A: lea     rax, [rsp+78h+arg_38]
 * 00000001C000E832: mov     [rsp+78h+var_30], rax
 * 00000001C000E837: lea     rax, [rsp+78h+arg_30]
 * 00000001C000E83F: mov     [rsp+78h+var_38], 4
 * 00000001C000E848: mov     [rsp+78h+var_40], rax
 * 00000001C000E84D: lea     rax, [rsp+78h+arg_28]
 * 00000001C000E855: mov     [rsp+78h+var_48], 8
 * 00000001C000E85E: mov     [rsp+78h+var_50], rax
 * 00000001C000E863: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000E868: call    cs:__imp_WppAutoLogTrace
 * 00000001C000E86F: nop     dword ptr [rax+rax+00h]
 * 00000001C000E874: lea     r11, [rsp+78h+var_8]
 * 00000001C000E879: mov     rbx, [r11+10h]
 * 00000001C000E87D: mov     rbp, [r11+18h]
 * 00000001C000E881: mov     rsi, [r11+20h]
 * 00000001C000E885: mov     rdi, [r11+28h]
 * 00000001C000E889: mov     rsp, r11
 * 00000001C000E88C: pop     r15
 * 00000001C000E88E: retn
 * 00000001C0016A9E: lea     rax, [rdi+rdi*4]
 * 00000001C0016AA2: shl     rax, 4
 * 00000001C0016AA6: add     rcx, rax
 * 00000001C0016AA9: cmp     [rcx+29h], sil
 * 00000001C0016AAD: jb      loc_1C000E7F2
 * 00000001C0016AB3: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0016ABA: lea     rdx, [rsp+78h+arg_40]
 * 00000001C0016AC2: mov     r8, [rsp+78h+arg_20]
 * 00000001C0016ACA: mov     r9d, ebp
 * 00000001C0016ACD: mov     rcx, [rcx+18h]
 * 00000001C0016AD1: mov     [rsp+78h+var_18], 0
 * 00000001C0016ADA: mov     [rsp+78h+var_20], 4
 * 00000001C0016AE3: mov     [rsp+78h+var_28], rdx
 * 00000001C0016AE8: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0016AF0: mov     [rsp+78h+var_30], 8
 * 00000001C0016AF9: mov     [rsp+78h+var_38], rdx
 * 00000001C0016AFE: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0016B06: mov     [rsp+78h+var_40], 4
 * 00000001C0016B0F: mov     [rsp+78h+var_48], rdx
 * 00000001C0016B14: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0016B1C: mov     [rsp+78h+var_50], 8
 * 00000001C0016B25: mov     [rsp+78h+var_58], rdx
 * 00000001C0016B2A: mov     edx, 2Bh ; '+'
 * 00000001C0016B2F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016B35: nop
 * 00000001C0016B36: jmp     loc_1C000E7F2
 */
