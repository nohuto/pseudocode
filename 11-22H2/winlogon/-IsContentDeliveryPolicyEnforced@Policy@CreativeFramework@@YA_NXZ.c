/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x140005250
 * Callers:
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005198 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1400021CC (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x14000273C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x140002780 (-Free@-$CAutoPtr@PEAG$1-DeleteSidString@@YAXPEAG@Z@@AEAAXXZ.c)
 *     WlSecureDesktop_midl_user_allocate @ 0x140002800 (WlSecureDesktop_midl_user_allocate.c)
 *     RtlUIntAdd @ 0x140005338 (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x140005358 (RtlULongLongAdd.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14000537C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@detai.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     StringCchLengthW @ 0x140055D00 (StringCchLengthW.c)
 *     memcpy_0 @ 0x1400564AE (memcpy_0.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     wcscmp_0 @ 0x1400564D2 (wcscmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140056510 (_guard_xfg_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x140056530 (_alloca_probe.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140078D50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1400A4C34 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x1400A4C64 (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x140005250
 * Reason: Hex-Rays returned no pseudocode for 0x140005250
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140005250: mov     [rsp-8+arg_0], rbx
 * 0000000140005255: mov     [rsp-8+arg_8], rsi
 * 000000014000525A: mov     [rsp-8+arg_10], rdi
 * 000000014000525F: push    rbp
 * 0000000140005260: push    r12
 * 0000000140005262: push    r13
 * 0000000140005264: push    r14
 * 0000000140005266: push    r15
 * 0000000140005268: lea     rbp, [rsp-1150h]
 * 0000000140005270: mov     eax, 1250h
 * 0000000140005275: call    _alloca_probe
 * 000000014000527A: sub     rsp, rax
 * 000000014000527D: mov     rax, cs:__security_cookie
 * 0000000140005284: xor     rax, rsp
 * 0000000140005287: mov     [rbp+1170h+var_30], rax
 * 000000014000528E: xor     r14d, r14d
 * 0000000140005291: mov     [rbp+1170h+var_F88], r14
 * 0000000140005298: mov     r12d, r14d
 * 000000014000529B: mov     [rbp+1170h+var_10C0], r14d
 * 00000001400052A2: mov     r15d, r14d
 * 00000001400052A5: mov     [rbp+1170h+var_1130], r14
 * 00000001400052A9: lea     ecx, [r14+1]
 * 00000001400052AD: mov     [rbp+1170h+var_1124], r14d
 * 00000001400052B1: jmp     loc_14005ED0A
 * 00000001400052B6: cmp     r12d, 4
 * 00000001400052BA: jnz     short loc_1400052CD
 * 00000001400052BC: mov     rax, [rbp+1170h+var_F88]
 * 00000001400052C3: test    rax, rax
 * 00000001400052C6: cmovz   rax, r14
 * 00000001400052CA: mov     r14d, [rax]
 * 00000001400052CD: lea     rcx, [rbp+1170h+var_F88]
 * 00000001400052D4: call    ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ; CAutoPtr<ushort *,&DeleteSidString(ushort *)>::Free(void)
 * 00000001400052D9: mov     dl, 1
 * 00000001400052DB: lea     rcx, ?impl@?1??GetImpl@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CAAEAV?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@3@XZ@4V453@A; wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions> `wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl(void)'::`2'::impl
 * 00000001400052E2: call    ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z; wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsage(bool,wil::ReportingKind,unsigned __int64)
 * 00000001400052E7: cmp     r14d, 3
 * 00000001400052EB: jz      short loc_14000532C
 * 00000001400052ED: cmp     r14d, 4
 * 00000001400052F1: jz      short loc_14000532C
 * 00000001400052F3: cmp     r14d, 5
 * 00000001400052F7: jz      short loc_14000532C
 * 00000001400052F9: mov     al, 1
 * 00000001400052FB: mov     rcx, [rbp+1170h+var_30]
 * 0000000140005302: xor     rcx, rsp; StackCookie
 * 0000000140005305: call    __security_check_cookie
 * 000000014000530A: lea     r11, [rsp+1270h+var_20]
 * 0000000140005312: mov     rbx, [r11+30h]
 * 0000000140005316: mov     rsi, [r11+38h]
 * 000000014000531A: mov     rdi, [r11+40h]
 * 000000014000531E: mov     rsp, r11
 * 0000000140005321: pop     r15
 * 0000000140005323: pop     r14
 * 0000000140005325: pop     r13
 * 0000000140005327: pop     r12
 * 0000000140005329: pop     rbp
 * 000000014000532A: retn
 * 000000014000532C: xor     al, al
 * 000000014000532E: jmp     short loc_1400052FB
 * 000000014005ED0A: xor     eax, eax
 * 000000014005ED0C: lock cmpxchg cs:dword_1400E31C0, ecx
 * 000000014005ED14: jnz     short loc_14005ED0A
 * 000000014005ED16: mov     eax, cs:dword_1400E25C8
 * 000000014005ED1C: mov     edi, 4
 * 000000014005ED21: mov     [rbp+1170h+var_1010], rdi
 * 000000014005ED28: mov     r13d, 0FFFFFFFFh
 * 000000014005ED2E: mov     [rbp+1170h+var_1120], r13d
 * 000000014005ED32: test    eax, eax
 * 000000014005ED34: jnz     loc_14005F573
 * 000000014005ED3A: mov     ecx, 338h
 * 000000014005ED3F: mov     dword ptr [rbp+1170h+var_1158], r14d
 * 000000014005ED43: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 000000014005ED47: mov     [rbp+1170h+var_1148], r14d
 * 000000014005ED4B: call    WlSecureDesktop_midl_user_allocate
 * 000000014005ED50: mov     [rbp+1170h+lpMem], rax
 * 000000014005ED54: test    rax, rax
 * 000000014005ED57: jz      loc_14005F114
 * 000000014005ED5D: mov     [rbp+1170h+var_1180], r13d
 * 000000014005ED61: lea     rsi, unk_1400BEDC2
 * 000000014005ED68: mov     ebx, [rbp+1170h+var_1180]
 * 000000014005ED6B: lea     r13, [rax+7]
 * 000000014005ED6F: mov     r11d, r14d
 * 000000014005ED72: lea     r12d, [rdi+63h]
 * 000000014005ED76: mov     r10d, r14d
 * 000000014005ED79: movzx   eax, byte ptr [rsi-1]
 * 000000014005ED7D: movzx   r9d, byte ptr [rsi-2]
 * 000000014005ED82: movzx   r8d, byte ptr [rsi+2]
 * 000000014005ED87: lea     rsi, [rsi+8]
 * 000000014005ED8B: shl     r9d, 8
 * 000000014005ED8F: or      r9d, eax
 * 000000014005ED92: shl     r8d, 8
 * 000000014005ED96: movzx   eax, byte ptr [rsi-8]
 * 000000014005ED9A: shl     r9d, 8
 * 000000014005ED9E: or      r9d, eax
 * 000000014005EDA1: movzx   eax, byte ptr [rsi-7]
 * 000000014005EDA5: shl     r9d, 8
 * 000000014005EDA9: or      r9d, eax
 * 000000014005EDAC: movzx   eax, byte ptr [rsi-5]
 * 000000014005EDB0: or      r8d, eax
 * 000000014005EDB3: xor     r10d, r9d
 * 000000014005EDB6: movzx   eax, byte ptr [rsi-4]
 * 000000014005EDBA: shl     r8d, 8
 * 000000014005EDBE: or      r8d, eax
 * 000000014005EDC1: movzx   eax, byte ptr [rsi-3]
 * 000000014005EDC5: shl     r8d, 8
 * 000000014005EDC9: or      r8d, eax
 * 000000014005EDCC: mov     edi, r8d
 * 000000014005EDCF: xor     edi, r11d
 * 000000014005EDD2: xor     edi, r10d
 * 000000014005EDD5: xor     edi, 0AC987321h
 * 000000014005EDDB: lea     eax, [rdi+54969FA2h]
 * 000000014005EDE1: rol     eax, 5
 * 000000014005EDE4: imul    ecx, eax, 137Fh
 * 000000014005EDEA: mov     eax, edi
 * 000000014005EDEC: rol     eax, 0Ah
 * 000000014005EDEF: add     ecx, eax
 * 000000014005EDF1: xor     r10d, ecx
 * 000000014005EDF4: lea     eax, [r10+7F1137Fh]
 * 000000014005EDFB: ror     eax, 9
 * 000000014005EDFE: imul    ecx, eax, 0AB69h
 * 000000014005EE04: mov     eax, r10d
 * 000000014005EE07: rol     eax, 2
 * 000000014005EE0A: sub     ecx, eax
 * 000000014005EE0C: xor     edi, ecx
 * 000000014005EE0E: imul    ecx, edi, 605Eh
 * 000000014005EE14: mov     eax, edi
 * 000000014005EE16: shr     eax, 0Dh
 * 000000014005EE19: sub     ecx, eax
 * 000000014005EE1B: sub     ecx, 756C8A2h
 * 000000014005EE21: xor     r10d, ecx
 * 000000014005EE24: mov     eax, r10d
 * 000000014005EE27: xor     eax, 0AB69h
 * 000000014005EE2C: rol     eax, 6
 * 000000014005EE2F: imul    ecx, eax, 7F1h
 * 000000014005EE35: mov     eax, r10d
 * 000000014005EE38: rol     eax, 2
 * 000000014005EE3B: sub     ecx, eax
 * 000000014005EE3D: mov     eax, 7F1137Fh
 * 000000014005EE42: xor     edi, ecx
 * 000000014005EE44: mov     ecx, edi
 * 000000014005EE46: xor     ecx, 0AB69605Eh
 * 000000014005EE4C: sub     eax, ecx
 * 000000014005EE4E: xor     r10d, eax
 * 000000014005EE51: mov     eax, r10d
 * 000000014005EE54: mov     edx, r10d
 * 000000014005EE57: xor     eax, 137Fh
 * 000000014005EE5C: ror     edx, 6
 * 000000014005EE5F: imul    ecx, eax, 0AB69h
 * 000000014005EE65: xor     edx, ecx
 * 000000014005EE67: xor     edi, edx
 * 000000014005EE69: lea     eax, [rdi+7F1137Fh]
 * 000000014005EE6F: ror     eax, 0Fh
 * 000000014005EE72: imul    ecx, eax, 605Eh
 * 000000014005EE78: mov     eax, edi
 * 000000014005EE7A: rol     eax, 2
 * 000000014005EE7D: add     ecx, eax
 * 000000014005EE7F: xor     r10d, ecx
 * 000000014005EE82: lea     eax, [r10+54969FA2h]
 * 000000014005EE89: ror     eax, 0Eh
 * 000000014005EE8C: imul    ecx, eax, 7F1h
 * 000000014005EE92: mov     eax, r10d
 * 000000014005EE95: rol     eax, 8
 * 000000014005EE98: sub     ecx, eax
 * 000000014005EE9A: xor     edi, ecx
 * 000000014005EE9C: mov     eax, edi
 * 000000014005EE9E: xor     eax, 0AB69605Eh
 * 000000014005EEA3: ror     eax, 0Ch
 * 000000014005EEA6: imul    ecx, eax, 137Fh
 * 000000014005EEAC: mov     eax, edi
 * 000000014005EEAE: ror     eax, 0Ah
 * 000000014005EEB1: xor     ecx, eax
 * 000000014005EEB3: xor     r10d, ecx
 * 000000014005EEB6: mov     eax, r10d
 * 000000014005EEB9: xor     eax, 7F1h
 * 000000014005EEBE: imul    ecx, eax, 0AB69h
 * 000000014005EEC4: mov     eax, r10d
 * 000000014005EEC7: shr     eax, 0Ah
 * 000000014005EECA: xor     ecx, eax
 * 000000014005EECC: xor     ecx, edi
 * 000000014005EECE: mov     eax, ecx
 * 000000014005EED0: not     eax
 * 000000014005EED2: ror     eax, 5
 * 000000014005EED5: add     eax, 605Eh
 * 000000014005EEDA: imul    eax, 7F1h
 * 000000014005EEE0: xor     r10d, eax
 * 000000014005EEE3: lea     r11d, [r10-7F1h]
 * 000000014005EEEA: xor     r11d, ecx
 * 000000014005EEED: xor     r11d, 0AB69605Eh
 * 000000014005EEF4: mov     eax, r11d
 * 000000014005EEF7: xor     eax, 7F1h
 * 000000014005EEFC: rol     eax, 2
 * 000000014005EEFF: imul    ecx, eax, 137Fh
 * 000000014005EF05: mov     eax, r11d
 * 000000014005EF08: shr     eax, 2
 * 000000014005EF0B: add     ecx, eax
 * 000000014005EF0D: xor     r10d, ecx
 * 000000014005EF10: lea     eax, [r10-7F1137Fh]
 * 000000014005EF17: ror     eax, 6
 * 000000014005EF1A: imul    ecx, eax, 0AB69h
 * 000000014005EF20: mov     eax, r10d
 * 000000014005EF23: rol     eax, 7
 * 000000014005EF26: add     ecx, eax
 * 000000014005EF28: xor     r11d, ecx
 * 000000014005EF2B: mov     eax, r11d
 * 000000014005EF2E: mov     edx, r11d
 * 000000014005EF31: xor     eax, 137Fh
 * 000000014005EF36: ror     edx, 9
 * 000000014005EF39: imul    ecx, eax, 605Eh
 * 000000014005EF3F: add     edx, ecx
 * 000000014005EF41: xor     r10d, edx
 * 000000014005EF44: mov     eax, r10d
 * 000000014005EF47: xor     eax, 0AB69h
 * 000000014005EF4C: rol     eax, 5
 * 000000014005EF4F: imul    ecx, eax, 7F1h
 * 000000014005EF55: mov     eax, r10d
 * 000000014005EF58: rol     eax, 7
 * 000000014005EF5B: add     ecx, eax
 * 000000014005EF5D: xor     r11d, ecx
 * 000000014005EF60: xor     r10d, r11d
 * 000000014005EF63: xor     r10d, 0AC987321h
 * 000000014005EF6A: mov     eax, r10d
 * 000000014005EF6D: ror     eax, 3
 * 000000014005EF70: imul    ecx, eax, 137Fh
 * 000000014005EF76: sub     ecx, 0D0DD417h
 * 000000014005EF7C: xor     r11d, ecx
 * 000000014005EF7F: lea     eax, [r11-7F1137Fh]
 * 000000014005EF86: ror     eax, 1
 * 000000014005EF88: imul    ecx, eax, 605Eh
 * 000000014005EF8E: mov     eax, r11d
 * 000000014005EF91: ror     eax, 6
 * 000000014005EF94: sub     ecx, eax
 * 000000014005EF96: xor     r10d, ecx
 * 000000014005EF99: lea     eax, [r10-54969FA2h]
 * 000000014005EFA0: rol     eax, 3
 * 000000014005EFA3: imul    ecx, eax, 7F1h
 * 000000014005EFA9: mov     eax, r10d
 * 000000014005EFAC: rol     eax, 0Eh
 * 000000014005EFAF: add     ecx, eax
 * 000000014005EFB1: xor     r11d, ecx
 * 000000014005EFB4: lea     eax, [r11-54969FA2h]
 * 000000014005EFBB: rol     eax, 0Fh
 * 000000014005EFBE: imul    ecx, eax, 137Fh
 * 000000014005EFC4: mov     eax, r11d
 * 000000014005EFC7: ror     eax, 0Eh
 * 000000014005EFCA: sub     ecx, eax
 * 000000014005EFCC: xor     r10d, ecx
 * 000000014005EFCF: mov     eax, r10d
 * 000000014005EFD2: lea     r13, [r13+8]
 * 000000014005EFD6: xor     eax, 605Eh
 * 000000014005EFDB: imul    ecx, eax, 0AB69h
 * 000000014005EFE1: mov     eax, r10d
 * 000000014005EFE4: shr     eax, 3
 * 000000014005EFE7: xor     ecx, eax
 * 000000014005EFE9: xor     r11d, ecx
 * 000000014005EFEC: mov     eax, r11d
 * 000000014005EFEF: xor     eax, 7F1137Fh
 * 000000014005EFF4: rol     eax, 4
 * 000000014005EFF7: imul    ecx, eax, 605Eh
 * 000000014005EFFD: mov     eax, r11d
 * 000000014005F000: xor     r11d, ebx
 * 000000014005F003: rol     eax, 2
 * 000000014005F006: mov     ebx, r8d
 * 000000014005F009: xor     ecx, eax
 * 000000014005F00B: xor     ecx, r15d
 * 000000014005F00E: mov     r15d, r9d
 * 000000014005F011: xor     r10d, ecx
 * 000000014005F014: mov     [r13-0Ch], r10b
 * 000000014005F018: mov     [r13-8], r11b
 * 000000014005F01C: ror     r10d, 8
 * 000000014005F020: mov     [r13-0Dh], r10b
 * 000000014005F024: ror     r11d, 8
 * 000000014005F028: mov     [r13-9], r11b
 * 000000014005F02C: ror     r10d, 8
 * 000000014005F030: mov     [r13-0Eh], r10b
 * 000000014005F034: ror     r11d, 8
 * 000000014005F038: mov     [r13-0Ah], r11b
 * 000000014005F03C: ror     r10d, 8
 * 000000014005F040: ror     r11d, 8
 * 000000014005F044: mov     [r13-0Fh], r10b
 * 000000014005F048: mov     [r13-0Bh], r11b
 * 000000014005F04C: ror     r11d, 8
 * 000000014005F050: ror     r10d, 8
 * 000000014005F054: sub     r12, 1
 * 000000014005F058: jnz     loc_14005ED79
 * 000000014005F05E: mov     rbx, [rbp+1170h+lpMem]
 * 000000014005F062: mov     rax, r14
 * 000000014005F065: mov     r12d, eax
 * 000000014005F068: mov     r15d, eax
 * 000000014005F06B: mov     esi, eax
 * 000000014005F06D: xorps   xmm2, xmm2
 * 000000014005F070: xorps   xmm1, xmm1
 * 000000014005F073: movdqu  xmm0, xmmword ptr [rax+rbx]
 * 000000014005F078: pxor    xmm2, xmm0
 * 000000014005F07C: movdqu  xmm0, xmmword ptr [rax+rbx+10h]
 * 000000014005F082: add     rax, 20h ; ' '
 * 000000014005F086: pxor    xmm1, xmm0
 * 000000014005F08A: cmp     rax, 320h
 * 000000014005F090: jb      short loc_14005F073
 * 000000014005F092: pxor    xmm1, xmm2
 * 000000014005F096: movdqa  xmm0, xmm1
 * 000000014005F09A: psrldq  xmm0, 8
 * 000000014005F09F: pxor    xmm1, xmm0
 * 000000014005F0A3: movdqa  xmm0, xmm1
 * 000000014005F0A7: psrldq  xmm0, 4
 * 000000014005F0AC: pxor    xmm1, xmm0
 * 000000014005F0B0: movdqa  xmm0, xmm1
 * 000000014005F0B4: psrldq  xmm0, 2
 * 000000014005F0B9: pxor    xmm1, xmm0
 * 000000014005F0BD: movdqa  xmm0, xmm1
 * 000000014005F0C1: psrldq  xmm0, 1
 * 000000014005F0C6: pxor    xmm1, xmm0
 * 000000014005F0CA: movd    ecx, xmm1
 * 000000014005F0CE: cmp     rax, 338h
 * 000000014005F0D4: jnb     short loc_14005F0E4
 * 000000014005F0D6: xor     cl, [rax+rbx]
 * 000000014005F0D9: inc     rax
 * 000000014005F0DC: cmp     rax, 338h
 * 000000014005F0E2: jb      short loc_14005F0D6
 * 000000014005F0E4: movzx   eax, cl
 * 000000014005F0E7: cmp     rax, cs:qword_1400BF0F8
 * 000000014005F0EE: jz      loc_14005F3D4
 * 000000014005F0F4: call    cs:__imp_GetProcessHeap
 * 000000014005F0FB: nop     dword ptr [rax+rax+00h]
 * 000000014005F100: mov     r8, rbx; lpMem
 * 000000014005F103: xor     edx, edx; dwFlags
 * 000000014005F105: mov     rcx, rax; hHeap
 * 000000014005F108: call    cs:__imp_HeapFree
 * 000000014005F10F: nop     dword ptr [rax+rax+00h]
 * 000000014005F114: lea     r13, unk_1400E2BD0
 * 000000014005F11B: mov     rdi, r13
 * 000000014005F11E: mov     ebx, 4
 * 000000014005F123: mov     rcx, [rdi]; hLibModule
 * 000000014005F126: test    rcx, rcx
 * 000000014005F129: jz      short loc_14005F137
 * 000000014005F12B: call    cs:__imp_FreeLibrary
 * 000000014005F132: nop     dword ptr [rax+rax+00h]
 * 000000014005F137: add     rdi, 18h
 * 000000014005F13B: sub     rbx, 1
 * 000000014005F13F: jnz     short loc_14005F123
 * 000000014005F141: xor     edx, edx; Val
 * 000000014005F143: lea     r8d, [rbx+60h]; Size
 * 000000014005F147: mov     rcx, r13; void *
 * 000000014005F14A: call    memset_0
 * 000000014005F14F: lea     rax, sub_1400A4670
 * 000000014005F156: mov     cs:qword_1400DD0D0, r14
 * 000000014005F15D: mov     cs:off_1400DD000, rax
 * 000000014005F164: lea     rax, sub_1400A46A0
 * 000000014005F16B: mov     cs:off_1400DD008, rax
 * 000000014005F172: lea     rax, sub_1400A46D0
 * 000000014005F179: mov     cs:off_1400DD010, rax
 * 000000014005F180: lea     rax, sub_1400A4700
 * 000000014005F187: mov     cs:off_1400DD018, rax
 * 000000014005F18E: lea     rax, sub_1400A4730
 * 000000014005F195: mov     cs:off_1400DD020, rax
 * 000000014005F19C: lea     rax, sub_1400A4760
 * 000000014005F1A3: mov     cs:off_1400DD028, rax
 * 000000014005F1AA: lea     rax, sub_1400A4790
 * 000000014005F1B1: mov     cs:off_1400DD030, rax
 * 000000014005F1B8: lea     rax, sub_1400A47C0
 * 000000014005F1BF: mov     cs:off_1400DD038, rax
 * 000000014005F1C6: lea     rax, sub_1400401A0
 * 000000014005F1CD: mov     cs:off_1400DD040, rax
 * 000000014005F1D4: lea     rax, sub_1400401B0
 * 000000014005F1DB: mov     cs:off_1400DD048, rax
 * 000000014005F1E2: lea     rax, sub_1400A4850
 * 000000014005F1E9: mov     cs:off_1400DD050, rax
 * 000000014005F1F0: lea     rax, sub_1400A48E0
 * 000000014005F1F7: mov     cs:off_1400DD058, rax
 * 000000014005F1FE: lea     rax, sub_1400A4940
 * 000000014005F205: mov     cs:off_1400DD060, rax
 * 000000014005F20C: lea     rax, sub_1400A49A0
 * 000000014005F213: mov     cs:off_1400DD068, rax
 * 000000014005F21A: lea     rax, sub_1400A4A00
 * 000000014005F221: mov     cs:off_1400DD070, rax
 * 000000014005F228: lea     rax, sub_1400A4C90
 * 000000014005F22F: mov     cs:off_1400DD078, rax
 * 000000014005F236: lea     rax, sub_140040220
 * 000000014005F23D: mov     cs:off_1400DD080, rax
 * 000000014005F244: lea     rax, sub_1400A4CC0
 * 000000014005F24B: mov     cs:off_1400DD088, rax
 * 000000014005F252: lea     rax, sub_1400A4970
 * 000000014005F259: mov     cs:off_1400DD090, rax
 * 000000014005F260: lea     rax, sub_1400A4AC0
 * 000000014005F267: mov     cs:off_1400DD098, rax
 * 000000014005F26E: lea     rax, sub_1400A4B20
 * 000000014005F275: mov     cs:off_1400DD0A0, rax
 * 000000014005F27C: lea     rax, sub_1400A4B80
 * 000000014005F283: mov     cs:off_1400DD0A8, rax
 * 000000014005F28A: lea     rax, sub_1400A4BB0
 * 000000014005F291: mov     cs:off_1400DD0B0, rax
 * 000000014005F298: lea     rax, sub_1400401F0
 * 000000014005F29F: mov     cs:off_1400DD0B8, rax
 * 000000014005F2A6: lea     rax, sub_1400A4BE0
 * 000000014005F2AD: mov     cs:off_1400DD0C0, rax
 * 000000014005F2B4: lea     rax, sub_1400A4CF0
 * 000000014005F2BB: mov     cs:off_1400DD0C8, rax
 * 000000014005F2C2: lea     rax, sub_140040190
 * 000000014005F2C9: mov     cs:off_1400DD0D8, rax
 * 000000014005F2D0: lea     rax, sub_1400A47F0
 * 000000014005F2D7: mov     cs:off_1400DD0E0, rax
 * 000000014005F2DE: lea     rax, sub_1400A4820
 * 000000014005F2E5: mov     cs:off_1400DD0E8, rax
 * 000000014005F2EC: lea     rax, sub_1400A4880
 * 000000014005F2F3: mov     cs:off_1400DD0F0, rax
 * 000000014005F2FA: lea     rax, sub_1400A48B0
 * 000000014005F301: mov     cs:off_1400DD0F8, rax
 * 000000014005F308: lea     rax, sub_1400A4910
 * 000000014005F30F: mov     cs:off_1400DD100, rax
 * 000000014005F316: lea     rax, sub_1400401C0
 * 000000014005F31D: mov     cs:off_1400DD108, rax
 * 000000014005F324: lea     rax, sub_1400A49D0
 * 000000014005F32B: mov     cs:off_1400DD110, rax
 * 000000014005F332: lea     rax, sub_1400A4A30
 * 000000014005F339: mov     cs:off_1400DD118, rax
 * 000000014005F340: lea     rax, sub_1400A4A60
 * 000000014005F347: mov     cs:off_1400DD120, rax
 * 000000014005F34E: lea     rax, sub_1400A4A90
 * 000000014005F355: mov     cs:off_1400DD128, rax
 * 000000014005F35C: lea     rax, sub_1400A4AF0
 * 000000014005F363: mov     cs:off_1400DD130, rax
 * 000000014005F36A: lea     rax, sub_1400A4B50
 * 000000014005F371: mov     cs:off_1400DD138, rax
 * 000000014005F378: lea     edi, [rbx+4]
 * 000000014005F37B: lea     rax, sub_1400401D0
 * 000000014005F382: mov     cs:off_1400DD140, rax
 * 000000014005F389: lea     rax, sub_1400401E0
 * 000000014005F390: mov     cs:off_1400DD148, rax
 * 000000014005F397: lea     rax, sub_140040200
 * 000000014005F39E: mov     cs:off_1400DD150, rax
 * 000000014005F3A5: lea     rax, sub_140040210
 * 000000014005F3AC: mov     cs:off_1400DD158, rax
 * 000000014005F3B3: lea     rax, sub_1400A4C10
 * 000000014005F3BA: mov     cs:off_1400DD160, rax
 * 000000014005F3C1: lea     rax, sub_1400A4D20
 * 000000014005F3C8: mov     cs:off_1400DD168, rax
 * 000000014005F3CF: jmp     loc_14005F582
 * 000000014005F3D4: xor     edx, edx; Val
 * 000000014005F3D6: mov     [rbx+337h], sil
 * 000000014005F3DD: lea     r13, unk_1400E2BD0
 * 000000014005F3E4: mov     rdi, rbx
 * 000000014005F3E7: mov     rcx, r13; void *
 * 000000014005F3EA: lea     r8d, [rdx+60h]; Size
 * 000000014005F3EE: call    memset_0
 * 000000014005F3F3: cmp     [rbx], sil
 * 000000014005F3F6: jz      loc_14005F53E
 * 000000014005F3FC: mov     rdx, rdi; lpModuleName
 * 000000014005F3FF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014005F406: cmp     [rdi+rax*2+2], r12w
 * 000000014005F40C: lea     rax, [rax+1]
 * 000000014005F410: jnz     short loc_14005F406
 * 000000014005F412: lea     rdi, [rdi+rax*2]
 * 000000014005F416: mov     eax, [rbp+1170h+var_1148]
 * 000000014005F419: lea     rcx, [rax+rax*2]
 * 000000014005F41D: lea     r13, [r13+rcx*8+0]
 * 000000014005F422: xor     ecx, ecx; dwFlags
 * 000000014005F424: mov     r8, r13; phModule
 * 000000014005F427: call    cs:__imp_GetModuleHandleExW
 * 000000014005F42E: nop     dword ptr [rax+rax+00h]
 * 000000014005F433: test    eax, eax
 * 000000014005F435: jz      loc_14005F532
 * 000000014005F43B: mov     rax, [r13+0]
 * 000000014005F43F: mov     ecx, 5A4Dh
 * 000000014005F444: mov     esi, r14d
 * 000000014005F447: cmp     [rax], cx
 * 000000014005F44A: jz      short loc_14005F453
 * 000000014005F44C: mov     esi, 0C000007Bh
 * 000000014005F451: jmp     short loc_14005F4B5
 * 000000014005F453: movsxd  rcx, dword ptr [rax+3Ch]
 * 000000014005F457: cmp     ecx, 10000000h
 * 000000014005F45D: jb      short loc_14005F466
 * 000000014005F45F: mov     esi, 0C000007Bh
 * 000000014005F464: jmp     short loc_14005F4B5
 * 000000014005F466: add     rcx, [r13+0]
 * 000000014005F46A: cmp     rcx, [r13+0]
 * 000000014005F46E: jnb     short loc_14005F477
 * 000000014005F470: mov     esi, 0C000007Bh
 * 000000014005F475: jmp     short loc_14005F4B5
 * 000000014005F477: cmp     dword ptr [rcx], 4550h
 * 000000014005F47D: jz      short loc_14005F486
 * 000000014005F47F: mov     esi, 0C000007Bh
 * 000000014005F484: jmp     short loc_14005F4B5
 * 000000014005F486: movzx   eax, word ptr [rcx+18h]
 * 000000014005F48A: mov     edx, 10Bh
 * 000000014005F48F: sub     ax, dx
 * 000000014005F492: mov     edx, 0FEFFh
 * 000000014005F497: test    dx, ax
 * 000000014005F49A: jz      short loc_14005F4A3
 * 000000014005F49C: mov     esi, 0C000000Dh
 * 000000014005F4A1: jmp     short loc_14005F4B5
 * 000000014005F4A3: mov     rax, [rcx+88h]
 * 000000014005F4AA: mov     [r13+0Ch], rax
 * 000000014005F4AE: mov     eax, [rcx+50h]
 * 000000014005F4B1: mov     [r13+8], eax
 * 000000014005F4B5: mov     eax, [rdi+2]
 * 000000014005F4B8: mov     ecx, r14d
 * 000000014005F4BB: add     rdi, 6
 * 000000014005F4BF: mov     [rbp+1170h+var_1180], eax
 * 000000014005F4C2: mov     dword ptr [rbp+1170h+var_1198], ecx
 * 000000014005F4C5: test    eax, eax
 * 000000014005F4C7: jz      short loc_14005F51D
 * 000000014005F4C9: mov     rdx, rdi; lpProcName
 * 000000014005F4CC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014005F4D3: inc     rax
 * 000000014005F4D6: cmp     [rdi+rax], r12b
 * 000000014005F4DA: jnz     short loc_14005F4D3
 * 000000014005F4DC: inc     rdi
 * 000000014005F4DF: add     rdi, rax
 * 000000014005F4E2: test    esi, esi
 * 000000014005F4E4: js      short loc_14005F510
 * 000000014005F4E6: mov     rcx, [r13+0]; hModule
 * 000000014005F4EA: call    cs:__imp_GetProcAddress
 * 000000014005F4F1: nop     dword ptr [rax+rax+00h]
 * 000000014005F4F6: test    rax, rax
 * 000000014005F4F9: jz      short loc_14005F537
 * 000000014005F4FB: mov     ecx, dword ptr [rbp+1170h+var_1158]
 * 000000014005F4FE: lea     rdx, __ImageBase
 * 000000014005F505: mov     rva off_1400DD000[rdx+rcx*8], rax
 * 000000014005F50D: mov     ecx, dword ptr [rbp+1170h+var_1198]
 * 000000014005F510: inc     dword ptr [rbp+1170h+var_1158]
 * 000000014005F513: inc     ecx
 * 000000014005F515: mov     dword ptr [rbp+1170h+var_1198], ecx
 * 000000014005F518: cmp     ecx, [rbp+1170h+var_1180]
 * 000000014005F51B: jb      short loc_14005F4C9
 * 000000014005F51D: inc     [rbp+1170h+var_1148]
 * 000000014005F520: lea     r13, unk_1400E2BD0
 * 000000014005F527: cmp     [rdi], r12b
 * 000000014005F52A: jnz     loc_14005F3FC
 * 000000014005F530: jmp     short loc_14005F537
 * 000000014005F532: mov     esi, 0C000007Ah
 * 000000014005F537: lea     r13, unk_1400E2BD0
 * 000000014005F53E: call    cs:__imp_GetProcessHeap
 * 000000014005F545: nop     dword ptr [rax+rax+00h]
 * 000000014005F54A: mov     r8, rbx; lpMem
 * 000000014005F54D: xor     edx, edx; dwFlags
 * 000000014005F54F: mov     rcx, rax; hHeap
 * 000000014005F552: call    cs:__imp_HeapFree
 * 000000014005F559: nop     dword ptr [rax+rax+00h]
 * 000000014005F55E: test    esi, esi
 * 000000014005F560: js      loc_14005F11B
 * 000000014005F566: mov     eax, cs:dword_1400E25C8
 * 000000014005F56C: mov     edi, 4
 * 000000014005F571: jmp     short loc_14005F57A
 * 000000014005F573: lea     r13, unk_1400E2BD0
 * 000000014005F57A: inc     eax
 * 000000014005F57C: mov     cs:dword_1400E25C8, eax
 * 000000014005F582: mov     eax, r14d
 * 000000014005F585: mov     esi, r14d
 * 000000014005F588: xchg    eax, cs:dword_1400E31C0
 * 000000014005F58E: mov     rax, gs:60h
 * 000000014005F597: mov     [rbp+1170h+String1], r14
 * 000000014005F59E: mov     [rbp+1170h+var_FF8], r14
 * 000000014005F5A5: cmp     [rax+2C0h], r14d
 * 000000014005F5AC: jz      loc_14005F91B
 * 000000014005F5B2: mov     r10, 0F6DDAF373053F870h
 * 000000014005F5BC: mov     rax, cs:off_1400DD110
 * 000000014005F5C3: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014005F5C9: mov     r13, rax
 * 000000014005F5CC: test    rax, rax
 * 000000014005F5CF: jz      loc_14005F8EE
 * 000000014005F5D5: mov     rbx, r14
 * 000000014005F5D8: mov     r9d, r14d
 * 000000014005F5DB: mov     rax, r14
 * 000000014005F5DE: test    rax, rax
 * 000000014005F5E1: mov     [rbp+1170h+var_FF0], rbx
 * 000000014005F5E8: mov     r8, rbx
 * 000000014005F5EB: cmovz   r8, r14
 * 000000014005F5EF: mov     r10, 0E8A8076F5454D170h
 * 000000014005F5F9: lea     rax, [rbp+1170h+var_10BC]
 * 000000014005F600: mov     edx, 2
 * 000000014005F605: mov     [rsp+1270h+var_1250], rax
 * 000000014005F60A: mov     rcx, r13
 * 000000014005F60D: mov     rax, cs:off_1400DD130
 * 000000014005F614: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014005F61A: test    eax, eax
 * 000000014005F61C: jnz     loc_14005F707
 * 000000014005F622: call    cs:__imp_GetLastError
 * 000000014005F629: nop     dword ptr [rax+rax+00h]
 * 000000014005F62E: mov     esi, eax
 * 000000014005F630: cmp     eax, 7Ah ; 'z'
 * 000000014005F633: jnz     loc_14005F6D4
 * 000000014005F639: test    rbx, rbx
 * 000000014005F63C: jnz     short loc_14005F68F
 * 000000014005F63E: mov     ecx, [rbp+1170h+var_10BC]
 * 000000014005F644: call    WlSecureDesktop_midl_user_allocate
 * 000000014005F649: mov     rdi, rax
 * 000000014005F64C: test    rbx, rbx
 * 000000014005F64F: jz      short loc_14005F671
 * 000000014005F651: call    cs:__imp_GetProcessHeap
 * 000000014005F658: nop     dword ptr [rax+rax+00h]
 * 000000014005F65D: mov     r8, rbx; lpMem
 * 000000014005F660: xor     edx, edx; dwFlags
 * 000000014005F662: mov     rcx, rax; hHeap
 * 000000014005F665: call    cs:__imp_HeapFree
 * 000000014005F66C: nop     dword ptr [rax+rax+00h]
 * 000000014005F671: test    rdi, rdi
 * 000000014005F674: jz      short loc_14005F688
 * 000000014005F676: mov     r9d, [rbp+1170h+var_10BC]
 * 000000014005F67D: mov     rbx, rdi
 * 000000014005F680: mov     rax, rdi
 * 000000014005F683: jmp     loc_14005F5DE
 * 000000014005F688: mov     [rbp+1170h+var_FF0], r14
 * 000000014005F68F: lea     rcx, [rbp+1170h+var_FF0]
 * 000000014005F696: jmp     short loc_14005F6A6
 * 000000014005F698: mov     [rbp+1170h+var_FE8], r14
 * 000000014005F69F: lea     rcx, [rbp+1170h+var_FE8]
 * 000000014005F6A6: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 000000014005F6AB: lea     rcx, [rbp+1170h+var_FF8]
 * 000000014005F6B2: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 000000014005F6B7: lea     rcx, [rbp+1170h+String1]
 * 000000014005F6BE: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 000000014005F6C3: mov     edi, 4
 * 000000014005F6C8: lea     r13, unk_1400E2BD0
 * 000000014005F6CF: jmp     loc_14005F95E
 * 000000014005F6D4: test    eax, eax
 * 000000014005F6D6: jnz     short loc_14005F6DF
 * 000000014005F6D8: mov     esi, 80004005h
 * 000000014005F6DD: jmp     short loc_14005F6EA
 * 000000014005F6DF: jle     short loc_14005F6EA
 * 000000014005F6E1: movzx   esi, ax
 * 000000014005F6E4: or      esi, 80070000h
 * 000000014005F6EA: lea     rcx, [rbp+1170h+var_FF0]
 * 000000014005F6F1: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 000000014005F6F6: test    esi, esi
 * 000000014005F6F8: js      loc_14005F936
 * 000000014005F6FE: mov     rbx, [rbp+1170h+String1]
 * 000000014005F705: jmp     short loc_14005F721
 * 000000014005F707: lea     rcx, [rbp+1170h+var_FF0]
 * 000000014005F70E: mov     [rbp+1170h+var_FF0], r14
 * 000000014005F715: mov     [rbp+1170h+String1], rbx
 * 000000014005F71C: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 000000014005F721: mov     rdi, cs:off_1400DD128
 * 000000014005F728: call    cs:__imp_GetCurrentThreadId
 * 000000014005F72F: nop     dword ptr [rax+rax+00h]
 * 000000014005F734: mov     ecx, eax
 * 000000014005F736: mov     r10, 0CB9036C510D00B70h
 * 000000014005F740: mov     rax, rdi
 * 000000014005F743: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014005F749: mov     r13, rax
 * 000000014005F74C: test    rax, rax
 * 000000014005F74F: jnz     short loc_14005F766
 * 000000014005F751: call    cs:__imp_GetLastError
 * 000000014005F758: nop     dword ptr [rax+rax+00h]
 * 000000014005F75D: lea     edi, [r13+4]
 * 000000014005F761: jmp     loc_14005F8FA
 * 000000014005F766: mov     rdi, r14
 * 000000014005F769: mov     [rbp+1170h+var_FE8], r14
 * 000000014005F770: mov     r9d, r14d
 * 000000014005F773: mov     rax, r14
 * 000000014005F776: test    rax, rax
 * 000000014005F779: mov     r8, rdi
 * 000000014005F77C: cmovz   r8, r14
 * 000000014005F780: mov     r10, 0E8A8076F5454D170h
 * 000000014005F78A: lea     rax, [rbp+1170h+var_10B8]
 * 000000014005F791: mov     edx, 2
 * 000000014005F796: mov     [rsp+1270h+var_1250], rax
 * 000000014005F79B: mov     rcx, r13
 * 000000014005F79E: mov     rax, cs:off_1400DD130
 * 000000014005F7A5: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014005F7AB: test    eax, eax
 * 000000014005F7AD: jnz     loc_14005F857
 * 000000014005F7B3: call    cs:__imp_GetLastError
 * 000000014005F7BA: nop     dword ptr [rax+rax+00h]
 * 000000014005F7BF: mov     esi, eax
 * 000000014005F7C1: cmp     eax, 7Ah ; 'z'
 * 000000014005F7C4: jnz     short loc_14005F824
 * 000000014005F7C6: test    rdi, rdi
 * 000000014005F7C9: jnz     loc_14005F69F
 * 000000014005F7CF: mov     ecx, [rbp+1170h+var_10B8]
 * 000000014005F7D5: call    WlSecureDesktop_midl_user_allocate
 * 000000014005F7DA: mov     rsi, rax
 * 000000014005F7DD: test    rdi, rdi
 * 000000014005F7E0: jz      short loc_14005F802
 * 000000014005F7E2: call    cs:__imp_GetProcessHeap
 * 000000014005F7E9: nop     dword ptr [rax+rax+00h]
 * 000000014005F7EE: mov     r8, rdi; lpMem
 * 000000014005F7F1: xor     edx, edx; dwFlags
 * 000000014005F7F3: mov     rcx, rax; hHeap
 * 000000014005F7F6: call    cs:__imp_HeapFree
 * 000000014005F7FD: nop     dword ptr [rax+rax+00h]
 * 000000014005F802: test    rsi, rsi
 * 000000014005F805: jz      loc_14005F698
 * 000000014005F80B: mov     r9d, [rbp+1170h+var_10B8]
 * 000000014005F812: mov     rdi, rsi
 * 000000014005F815: mov     [rbp+1170h+var_FE8], rsi
 * 000000014005F81C: mov     rax, rsi
 * 000000014005F81F: jmp     loc_14005F776
 * 000000014005F824: test    eax, eax
 * 000000014005F826: jnz     short loc_14005F82F
 * 000000014005F828: mov     esi, 80004005h
 * 000000014005F82D: jmp     short loc_14005F83A
 * 000000014005F82F: jle     short loc_14005F83A
 * 000000014005F831: movzx   esi, ax
 * 000000014005F834: or      esi, 80070000h
 * 000000014005F83A: lea     rcx, [rbp+1170h+var_FE8]
 * 000000014005F841: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 000000014005F846: test    esi, esi
 * 000000014005F848: js      loc_14005F936
 * 000000014005F84E: mov     rdi, [rbp+1170h+var_FF8]
 * 000000014005F855: jmp     short loc_14005F874
 * 000000014005F857: lea     rcx, [rbp+1170h+var_FE8]
 * 000000014005F85E: mov     [rbp+1170h+var_FE8], r14
 * 000000014005F865: mov     [rbp+1170h+var_FF8], rdi
 * 000000014005F86C: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 000000014005F871: mov     esi, r14d
 * 000000014005F874: test    rbx, rbx
 * 000000014005F877: jz      loc_14005F91F
 * 000000014005F87D: lea     rdx, winsta; "WinSta0"
 * 000000014005F884: mov     rcx, rbx; String1
 * 000000014005F887: call    wcscmp_0
 * 000000014005F88C: test    eax, eax
 * 000000014005F88E: jnz     loc_14005F91F
 * 000000014005F894: test    rdi, rdi
 * 000000014005F897: jz      loc_14005F91F
 * 000000014005F89D: lea     rdx, aDefault_0; "Default"
 * 000000014005F8A4: mov     rcx, rdi; String1
 * 000000014005F8A7: call    wcscmp_0
 * 000000014005F8AC: test    eax, eax
 * 000000014005F8AE: jnz     short loc_14005F91F
 * 000000014005F8B0: xor     eax, eax
 * 000000014005F8B2: mov     [rbp+1170h+Buffer], eax
 * 000000014005F8B5: call    cs:__imp_GetCurrentProcess
 * 000000014005F8BC: nop     dword ptr [rax+rax+00h]
 * 000000014005F8C1: mov     edi, 4
 * 000000014005F8C6: lea     r8, [rbp+1170h+Buffer]; lpBuffer
 * 000000014005F8CA: mov     rcx, rax; hProcess
 * 000000014005F8CD: mov     r9d, edi; dwLength
 * 000000014005F8D0: lea     edx, [rdi+7]; MitigationPolicy
 * 000000014005F8D3: call    cs:__imp_GetProcessMitigationPolicy
 * 000000014005F8DA: nop     dword ptr [rax+rax+00h]
 * 000000014005F8DF: test    eax, eax
 * 000000014005F8E1: jz      short loc_14005F8EE
 * 000000014005F8E3: test    byte ptr [rbp+1170h+Buffer], 0Fh
 * 000000014005F8E7: jnz     short loc_14005F924
 * 000000014005F8E9: lea     eax, [rdi-3]
 * 000000014005F8EC: jmp     short loc_14005F927
 * 000000014005F8EE: call    cs:__imp_GetLastError
 * 000000014005F8F5: nop     dword ptr [rax+rax+00h]
 * 000000014005F8FA: lea     rcx, [rbp+1170h+var_FF8]
 * 000000014005F901: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 000000014005F906: lea     rcx, [rbp+1170h+String1]
 * 000000014005F90D: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 000000014005F912: lea     r13, unk_1400E2BD0
 * 000000014005F919: jmp     short loc_14005F95E
 * 000000014005F91B: mov     eax, esi
 * 000000014005F91D: jmp     short loc_14005F92E
 * 000000014005F91F: mov     edi, 4
 * 000000014005F924: mov     eax, r14d
 * 000000014005F927: lea     r13, unk_1400E2BD0
 * 000000014005F92E: mov     r15d, eax
 * 000000014005F931: mov     [rbp+1170h+var_1124], eax
 * 000000014005F934: jmp     short loc_14005F942
 * 000000014005F936: lea     r13, unk_1400E2BD0
 * 000000014005F93D: mov     edi, 4
 * 000000014005F942: lea     rcx, [rbp+1170h+var_FF8]
 * 000000014005F949: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 000000014005F94E: lea     rcx, [rbp+1170h+String1]
 * 000000014005F955: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 000000014005F95A: test    esi, esi
 * 000000014005F95C: jns     short loc_14005F965
 * 000000014005F95E: mov     r15d, r14d
 * 000000014005F961: mov     [rbp+1170h+var_1124], r14d
 * 000000014005F965: mov     rdx, rdi; uBytes
 * 000000014005F968: mov     ecx, 40h ; '@'; uFlags
 * 000000014005F96D: call    cs:__imp_LocalAlloc
 * 000000014005F974: nop     dword ptr [rax+rax+00h]
 * 000000014005F979: mov     rdx, rax
 * 000000014005F97C: lea     rcx, [rbp+1170h+var_1130]
 * 000000014005F980: call    ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z; SP<uchar,SP_HLOCAL<uchar>>::Attach(uchar *)
 * 000000014005F985: mov     rax, [rbp+1170h+var_1130]
 * 000000014005F989: mov     [rbp+1170h+var_FE0], rax
 * 000000014005F990: test    rax, rax
 * 000000014005F993: jnz     short loc_14005F9A7
 * 000000014005F995: mov     ebx, 8007000Eh
 * 000000014005F99A: lea     r11d, [rax+4]
 * 000000014005F99E: lea     r9d, [rax+1]
 * 000000014005F9A2: jmp     loc_140070B73
 * 000000014005F9A7: xorps   xmm0, xmm0
 * 000000014005F9AA: mov     [rbp+1170h+Size+4], r14
 * 000000014005F9B1: movups  [rbp+1170h+var_D60], xmm0
 * 000000014005F9B8: mov     r13, r14
 * 000000014005F9BB: mov     rdi, r14
 * 000000014005F9BE: call    cs:__imp_GetProcessHeap
 * 000000014005F9C5: nop     dword ptr [rax+rax+00h]
 * 000000014005F9CA: mov     edx, 8; dwFlags
 * 000000014005F9CF: mov     r8d, 0A0h; dwBytes
 * 000000014005F9D5: mov     rcx, rax; hHeap
 * 000000014005F9D8: call    cs:__imp_HeapAlloc
 * 000000014005F9DF: nop     dword ptr [rax+rax+00h]
 * 000000014005F9E4: mov     rbx, 0C81ECB17B1B54A58h
 * 000000014005F9EE: mov     [rbp+1170h+var_1180], 38h ; '8'
 * 000000014005F9F5: test    rax, rax
 * 000000014005F9F8: jz      loc_1400637EF
 * 000000014005F9FE: mov     r13, rax
 * 000000014005FA01: lea     rax, __ImageBase
 * 000000014005FA08: movups  xmm0, rva xmmword_1400DFB50[rax]
 * 000000014005FA0F: lea     rax, rva xmmword_1400DFB50[rax]
 * 000000014005FA16: movups  xmmword ptr [r13+0], xmm0
 * 000000014005FA1B: movups  xmm1, xmmword ptr [rax+10h]
 * 000000014005FA1F: movups  xmmword ptr [r13+10h], xmm1
 * 000000014005FA24: movups  xmm0, xmmword ptr [rax+20h]
 * 000000014005FA28: movups  xmmword ptr [r13+20h], xmm0
 * 000000014005FA2D: movups  xmm1, xmmword ptr [rax+30h]
 * 000000014005FA31: movups  xmmword ptr [r13+30h], xmm1
 * 000000014005FA36: movups  xmm0, xmmword ptr [rax+40h]
 * 000000014005FA3A: movups  xmmword ptr [r13+40h], xmm0
 * 000000014005FA3F: movups  xmm1, xmmword ptr [rax+50h]
 * 000000014005FA43: movups  xmmword ptr [r13+50h], xmm1
 * 000000014005FA48: movups  xmm0, xmmword ptr [rax+60h]
 * 000000014005FA4C: movups  xmmword ptr [r13+60h], xmm0
 * 000000014005FA51: movups  xmm1, xmmword ptr [rax+70h]
 * 000000014005FA55: movups  xmmword ptr [r13+70h], xmm1
 * 000000014005FA5A: movups  xmm0, xmmword ptr [rax+80h]
 * 000000014005FA61: movups  xmmword ptr [r13+80h], xmm0
 * 000000014005FA69: movups  xmm1, xmmword ptr [rax+90h]
 * 000000014005FA70: movups  xmmword ptr [r13+90h], xmm1
 * 000000014005FA78: call    cs:__imp_GetProcessHeap
 * 000000014005FA7F: nop     dword ptr [rax+rax+00h]
 * 000000014005FA84: mov     edx, 8; dwFlags
 * 000000014005FA89: mov     rcx, rax; hHeap
 * 000000014005FA8C: mov     r8d, edx; dwBytes
 * 000000014005FA8F: call    cs:__imp_HeapAlloc
 * 000000014005FA96: nop     dword ptr [rax+rax+00h]
 * 000000014005FA9B: mov     r11d, 4
 * 000000014005FAA1: test    rax, rax
 * 000000014005FAA4: jnz     short loc_14005FAB5
 * 000000014005FAA6: mov     r8d, 0C0000017h
 * 000000014005FAAC: mov     [rbp+1170h+var_1148], r8d
 * 000000014005FAB0: jmp     loc_1400637FF
 * 000000014005FAB5: mov     rdi, rax
 * 000000014005FAB8: mov     rax, cs:qword_1400DFA98
 * 000000014005FABF: mov     [rdi], rax
 * 000000014005FAC2: rdtsc
 * 000000014005FAC4: shl     rdx, 20h
 * 000000014005FAC8: or      rax, rdx
 * 000000014005FACB: mov     [rbp+1170h+lpMem], rax
 * 000000014005FACF: lea     r8, [rbp+1170h+var_10B0]
 * 000000014005FAD6: mov     edx, r11d
 * 000000014005FAD9: mov     ecx, r11d
 * 000000014005FADC: call    RtlUIntAdd
 * 000000014005FAE1: mov     [rbp+1170h+var_1148], eax
 * 000000014005FAE4: mov     r8d, eax
 * 000000014005FAE7: test    eax, eax
 * 000000014005FAE9: js      loc_1400637FF
 * 000000014005FAEF: mov     r10d, [rbp+1170h+var_10B0]
 * 000000014005FAF6: lea     r8, [rbp+1170h+var_10D8]
 * 000000014005FAFD: mov     edx, 0A0h
 * 000000014005FB02: call    RtlUIntAdd
 * 000000014005FB07: mov     [rbp+1170h+var_1148], eax
 * 000000014005FB0A: mov     r8d, eax
 * 000000014005FB0D: test    eax, eax
 * 000000014005FB0F: js      loc_1400637FF
 * 000000014005FB15: mov     r9d, [rbp+1170h+var_10D8]
 * 000000014005FB1C: add     r9d, r10d
 * 000000014005FB1F: cmp     r9d, r10d
 * 000000014005FB22: jb      loc_1400637BA
 * 000000014005FB28: lea     r8, [rbp+1170h+var_10AC]
 * 000000014005FB2F: mov     edx, 8
 * 000000014005FB34: call    RtlUIntAdd
 * 000000014005FB39: mov     [rbp+1170h+var_1148], eax
 * 000000014005FB3C: mov     r8d, eax
 * 000000014005FB3F: test    eax, eax
 * 000000014005FB41: js      loc_1400637FF
 * 000000014005FB47: mov     r10d, [rbp+1170h+var_10AC]
 * 000000014005FB4E: add     r10d, r9d
 * 000000014005FB51: cmp     r10d, r9d
 * 000000014005FB54: jb      loc_1400637BA
 * 000000014005FB5A: lea     r8, [rbp+1170h+var_1074]
 * 000000014005FB61: mov     edx, 8
 * 000000014005FB66: call    RtlUIntAdd
 * 000000014005FB6B: mov     [rbp+1170h+var_1148], eax
 * 000000014005FB6E: mov     r8d, eax
 * 000000014005FB71: test    eax, eax
 * 000000014005FB73: js      loc_1400637FF
 * 000000014005FB79: mov     r11d, [rbp+1170h+var_1074]
 * 000000014005FB80: lea     eax, [r10+r11]
 * 000000014005FB84: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014005FB87: cmp     eax, r10d
 * 000000014005FB8A: jb      loc_1400637D2
 * 000000014005FB90: lea     r8, [rbp+1170h+pcchLength]; pcchLength
 * 000000014005FB97: mov     edx, 7FFFFFFFh; cchMax
 * 000000014005FB9C: lea     rcx, Src; "ContentDeliveryManager-License-ContentD"...
 * 000000014005FBA3: call    StringCchLengthW
 * 000000014005FBA8: test    eax, eax
 * 000000014005FBAA: jns     short loc_14005FBB7
 * 000000014005FBAC: mov     r8d, 0C000003Eh
 * 000000014005FBB2: jmp     loc_1400637F5
 * 000000014005FBB7: mov     rax, [rbp+1170h+pcchLength]
 * 000000014005FBBE: lea     r8, [rbp+1170h+var_1040]
 * 000000014005FBC5: inc     rax
 * 000000014005FBC8: mov     ecx, 4
 * 000000014005FBCD: mov     [rbp+1170h+pcchLength], rax
 * 000000014005FBD4: lea     edx, [rax+rax]
 * 000000014005FBD7: call    RtlUIntAdd
 * 000000014005FBDC: test    eax, eax
 * 000000014005FBDE: mov     [rbp+1170h+var_1148], eax
 * 000000014005FBE1: mov     r8d, eax
 * 000000014005FBE4: cmovns  r11d, [rbp+1170h+var_1040]
 * 000000014005FBEC: js      loc_1400637DC
 * 000000014005FBF2: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 000000014005FBF5: lea     r9d, [r11+rax]
 * 000000014005FBF9: cmp     r9d, eax
 * 000000014005FBFC: jb      loc_1400637D2
 * 000000014005FC02: mov     eax, ecx
 * 000000014005FC04: mov     [rbp+1170h+Src], rdi
 * 000000014005FC08: mov     edx, eax
 * 000000014005FC0A: lea     r8, [rbp+1170h+var_103C]
 * 000000014005FC11: mov     r11, r13
 * 000000014005FC14: mov     r10, rdi
 * 000000014005FC17: call    RtlUIntAdd
 * 000000014005FC1C: mov     [rbp+1170h+var_1148], eax
 * 000000014005FC1F: mov     r8d, eax
 * 000000014005FC22: test    eax, eax
 * 000000014005FC24: js      loc_1400637DC
 * 000000014005FC2A: mov     r10d, [rbp+1170h+var_103C]
 * 000000014005FC31: mov     r11d, ecx
 * 000000014005FC34: add     r10d, r9d
 * 000000014005FC37: cmp     r10d, r9d
 * 000000014005FC3A: jb      loc_1400637C6
 * 000000014005FC40: lea     r8, [rbp+1170h+var_1038]
 * 000000014005FC47: mov     edx, r11d
 * 000000014005FC4A: call    RtlUIntAdd
 * 000000014005FC4F: mov     [rbp+1170h+var_1148], eax
 * 000000014005FC52: mov     r8d, eax
 * 000000014005FC55: test    eax, eax
 * 000000014005FC57: js      loc_1400637FF
 * 000000014005FC5D: mov     ecx, [rbp+1170h+var_1038]
 * 000000014005FC63: add     ecx, r10d
 * 000000014005FC66: cmp     ecx, r10d
 * 000000014005FC69: jb      loc_1400637BA
 * 000000014005FC6F: mov     edi, ecx
 * 000000014005FC71: mov     dword ptr [rbp+1170h+Size], edi
 * 000000014005FC77: call    cs:__imp_GetProcessHeap
 * 000000014005FC7E: nop     dword ptr [rax+rax+00h]
 * 000000014005FC83: mov     r8d, edi; dwBytes
 * 000000014005FC86: mov     edx, 8; dwFlags
 * 000000014005FC8B: mov     rcx, rax; hHeap
 * 000000014005FC8E: call    cs:__imp_HeapAlloc
 * 000000014005FC95: nop     dword ptr [rax+rax+00h]
 * 000000014005FC9A: mov     rdi, [rbp+1170h+Src]
 * 000000014005FC9E: test    rax, rax
 * 000000014005FCA1: jz      loc_1400637EF
 * 000000014005FCA7: mov     [rbp+1170h+Size+4], rax
 * 000000014005FCAE: mov     r11d, r14d
 * 000000014005FCB1: mov     [rbp+1170h+var_D70], r14d
 * 000000014005FCB8: mov     r9d, 8
 * 000000014005FCBE: mov     [rbp+1170h+var_11D8], rax
 * 000000014005FCC2: mov     dword ptr [rbp+1170h+var_1198], r9d
 * 000000014005FCC6: mov     r10d, 0A0h
 * 000000014005FCCC: mov     [rbp+1170h+var_FD0], rax
 * 000000014005FCD3: mov     [rbp+1170h+Src], rdi
 * 000000014005FCD7: mov     [rbp+1170h+var_1188], r13
 * 000000014005FCDB: lea     r8, [rbp+1170h+var_DB8]
 * 000000014005FCE2: mov     rcx, rax
 * 000000014005FCE5: lea     edx, [r9-4]
 * 000000014005FCE9: call    RtlULongLongAdd
 * 000000014005FCEE: mov     [rbp+1170h+var_1148], eax
 * 000000014005FCF1: mov     r8d, eax
 * 000000014005FCF4: test    eax, eax
 * 000000014005FCF6: js      short loc_14005FD40
 * 000000014005FCF8: mov     rdx, [rbp+1170h+var_11D8]
 * 000000014005FCFC: mov     ecx, dword ptr [rbp+1170h+Size]
 * 000000014005FD02: add     rcx, [rbp+1170h+Size+4]
 * 000000014005FD09: lea     rax, [rdx+8]
 * 000000014005FD0D: cmp     rax, rcx
 * 000000014005FD10: jbe     short loc_14005FD1D
 * 000000014005FD12: mov     r8d, 0C0000023h
 * 000000014005FD18: jmp     loc_1400637F5
 * 000000014005FD1D: mov     rax, [rbp+1170h+var_DB8]
 * 000000014005FD24: mov     dword ptr [rdx], 4
 * 000000014005FD2A: mov     [rax], r14d
 * 000000014005FD2D: mov     r11d, [rbp+1170h+var_D70]
 * 000000014005FD34: inc     r11d
 * 000000014005FD37: mov     [rbp+1170h+var_D70], r11d
 * 000000014005FD3E: jmp     short loc_14005FD49
 * 000000014005FD40: test    r8d, r8d
 * 000000014005FD43: js      loc_1400637F9
 * 000000014005FD49: test    r13, r13
 * 000000014005FD4C: jnz     short loc_14005FD5E
 * 000000014005FD4E: test    r10d, r10d
 * 000000014005FD51: jz      short loc_14005FD63
 * 000000014005FD53: mov     r8d, 0C000000Dh
 * 000000014005FD59: jmp     loc_1400637F5
 * 000000014005FD5E: test    r10d, r10d
 * 000000014005FD61: jz      short loc_14005FD53
 * 000000014005FD63: cmp     [rbp+1170h+Size+4], r14
 * 000000014005FD6A: jnz     short loc_14005FDCE
 * 000000014005FD6C: mov     r11d, 4
 * 000000014005FD72: lea     r8, [rbp+1170h+var_102C]
 * 000000014005FD79: mov     ecx, r11d
 * 000000014005FD7C: mov     edx, r10d
 * 000000014005FD7F: call    RtlUIntAdd
 * 000000014005FD84: mov     [rbp+1170h+var_1148], eax
 * 000000014005FD87: mov     r8d, eax
 * 000000014005FD8A: test    eax, eax
 * 000000014005FD8C: js      loc_1400637FF
 * 000000014005FD92: mov     edx, [rbp+1170h+var_102C]
 * 000000014005FD98: lea     r8, [rbp+1170h+Size]
 * 000000014005FD9F: mov     ecx, dword ptr [rbp+1170h+Size]
 * 000000014005FDA5: call    RtlUIntAdd
 * 000000014005FDAA: mov     r11d, [rbp+1170h+var_D70]
 * 000000014005FDB1: mov     r8d, eax
 * 000000014005FDB4: mov     [rbp+1170h+var_1148], eax
 * 000000014005FDB7: test    eax, eax
 * 000000014005FDB9: js      loc_14005FEE1
 * 000000014005FDBF: inc     r11d
 * 000000014005FDC2: mov     [rbp+1170h+var_D70], r11d
 * 000000014005FDC9: jmp     loc_14005FEEA
 * 000000014005FDCE: mov     rax, [rbp+1170h+Size+4]
 * 000000014005FDD5: mov     [rsp+1270h+var_11F8], rax
 * 000000014005FDDA: mov     [rbp+1170h+var_FC8], rax
 * 000000014005FDE1: mov     dword ptr [rbp+1170h+var_1158], r14d
 * 000000014005FDE5: test    r11d, r11d
 * 000000014005FDE8: jz      short loc_14005FE69
 * 000000014005FDEA: mov     edx, [rax]
 * 000000014005FDEC: lea     r8, [rbp+1170h+var_1028]
 * 000000014005FDF3: mov     ecx, 4
 * 000000014005FDF8: call    RtlUIntAdd
 * 000000014005FDFD: mov     [rbp+1170h+var_1148], eax
 * 000000014005FE00: mov     r8d, eax
 * 000000014005FE03: test    eax, eax
 * 000000014005FE05: js      loc_1400637DC
 * 000000014005FE0B: mov     edx, [rbp+1170h+var_1028]
 * 000000014005FE11: lea     r8, [rbp+1170h+var_FC8]
 * 000000014005FE18: mov     rcx, [rsp+1270h+var_11F8]
 * 000000014005FE1D: call    RtlULongLongAdd
 * 000000014005FE22: mov     [rbp+1170h+var_1148], eax
 * 000000014005FE25: mov     r8d, eax
 * 000000014005FE28: test    eax, eax
 * 000000014005FE2A: js      loc_1400637F9
 * 000000014005FE30: mov     edx, dword ptr [rbp+1170h+var_1158]
 * 000000014005FE33: mov     rcx, rdi
 * 000000014005FE36: inc     edx
 * 000000014005FE38: mov     rax, r13
 * 000000014005FE3B: mov     dword ptr [rbp+1170h+var_1158], edx
 * 000000014005FE3E: cmp     edx, r11d
 * 000000014005FE41: jnb     short loc_14005FE51
 * 000000014005FE43: mov     rax, [rbp+1170h+var_FC8]
 * 000000014005FE4A: mov     [rsp+1270h+var_11F8], rax
 * 000000014005FE4F: jmp     short loc_14005FDEA
 * 000000014005FE51: mov     [rbp+1170h+var_1188], rax
 * 000000014005FE55: mov     rax, [rbp+1170h+var_FC8]
 * 000000014005FE5C: mov     [rsp+1270h+var_11F8], rax
 * 000000014005FE61: mov     [rbp+1170h+Src], rcx
 * 000000014005FE65: mov     dword ptr [rbp+1170h+var_1198], r9d
 * 000000014005FE69: lea     r8, [rbp+1170h+var_D38]
 * 000000014005FE70: mov     edx, 4
 * 000000014005FE75: mov     rcx, rax
 * 000000014005FE78: call    RtlULongLongAdd
 * 000000014005FE7D: mov     [rbp+1170h+var_1148], eax
 * 000000014005FE80: mov     r8d, eax
 * 000000014005FE83: test    eax, eax
 * 000000014005FE85: js      short loc_14005FEE1
 * 000000014005FE87: mov     rdx, [rsp+1270h+var_11F8]
 * 000000014005FE8C: mov     ecx, dword ptr [rbp+1170h+Size]
 * 000000014005FE92: add     rcx, [rbp+1170h+Size+4]
 * 000000014005FE99: mov     r8d, r10d; Size
 * 000000014005FE9C: lea     rax, [rdx+4]
 * 000000014005FEA0: add     rax, r8
 * 000000014005FEA3: cmp     rax, rcx
 * 000000014005FEA6: jbe     short loc_14005FEB3
 * 000000014005FEA8: mov     r8d, 0C0000023h
 * 000000014005FEAE: jmp     loc_1400637F5
 * 000000014005FEB3: mov     [rdx], r10d
 * 000000014005FEB6: test    r13, r13
 * 000000014005FEB9: jz      short loc_14005FECE
 * 000000014005FEBB: mov     rcx, [rbp+1170h+var_D38]; void *
 * 000000014005FEC2: mov     rdx, r13; Src
 * 000000014005FEC5: call    memcpy_0
 * 000000014005FECA: mov     r9d, dword ptr [rbp+1170h+var_1198]
 * 000000014005FECE: mov     r11d, [rbp+1170h+var_D70]
 * 000000014005FED5: inc     r11d
 * 000000014005FED8: mov     [rbp+1170h+var_D70], r11d
 * 000000014005FEDF: jmp     short loc_14005FEEA
 * 000000014005FEE1: test    r8d, r8d
 * 000000014005FEE4: js      loc_1400637F9
 * 000000014005FEEA: test    rdi, rdi
 * 000000014005FEED: jnz     short loc_14005FEFA
 * 000000014005FEEF: test    r9d, r9d
 * 000000014005FEF2: jnz     loc_14005FD53
 * 000000014005FEF8: jmp     short loc_14005FF03
 * 000000014005FEFA: test    r9d, r9d
 * 000000014005FEFD: jz      loc_14005FD53
 * 000000014005FF03: cmp     [rbp+1170h+Size+4], r14
 * 000000014005FF0A: jnz     short loc_14005FF6E
 * 000000014005FF0C: mov     r11d, 4
 * 000000014005FF12: lea     r8, [rbp+1170h+var_1024]
 * 000000014005FF19: mov     ecx, r11d
 * 000000014005FF1C: mov     edx, r9d
 * 000000014005FF1F: call    RtlUIntAdd
 * 000000014005FF24: mov     [rbp+1170h+var_1148], eax
 * 000000014005FF27: mov     r8d, eax
 * 000000014005FF2A: test    eax, eax
 * 000000014005FF2C: js      loc_1400637FF
 * 000000014005FF32: mov     edx, [rbp+1170h+var_1024]
 * 000000014005FF38: lea     r8, [rbp+1170h+Size]
 * 000000014005FF3F: mov     ecx, dword ptr [rbp+1170h+Size]
 * 000000014005FF45: call    RtlUIntAdd
 * 000000014005FF4A: mov     r11d, [rbp+1170h+var_D70]
 * 000000014005FF51: mov     r8d, eax
 * 000000014005FF54: mov     [rbp+1170h+var_1148], eax
 * 000000014005FF57: test    eax, eax
 * 000000014005FF59: js      loc_14006005B
 * 000000014005FF5F: inc     r11d
 * 000000014005FF62: mov     [rbp+1170h+var_D70], r11d
 * 000000014005FF69: jmp     loc_140060064
 * 000000014005FF6E: mov     r10, [rbp+1170h+Size+4]
 * 000000014005FF75: mov     [rbp+1170h+var_FC0], r10
 * 000000014005FF7C: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 000000014005FF80: test    r11d, r11d
 * 000000014005FF83: jz      short loc_14005FFEC
 * 000000014005FF85: mov     edx, [r10]
 * 000000014005FF88: lea     r8, [rbp+1170h+var_1020]
 * 000000014005FF8F: mov     ecx, 4
 * 000000014005FF94: call    RtlUIntAdd
 * 000000014005FF99: mov     [rbp+1170h+var_1148], eax
 * 000000014005FF9C: mov     r8d, eax
 * 000000014005FF9F: test    eax, eax
 * 000000014005FFA1: js      loc_1400637DC
 * 000000014005FFA7: mov     edx, [rbp+1170h+var_1020]
 * 000000014005FFAD: lea     r8, [rbp+1170h+var_FC0]
 * 000000014005FFB4: mov     rcx, r10
 * 000000014005FFB7: call    RtlULongLongAdd
 * 000000014005FFBC: mov     [rbp+1170h+var_1148], eax
 * 000000014005FFBF: mov     r8d, eax
 * 000000014005FFC2: test    eax, eax
 * 000000014005FFC4: js      loc_1400637F9
 * 000000014005FFCA: mov     edx, dword ptr [rbp+1170h+var_1198]
 * 000000014005FFCD: mov     rcx, rdi
 * 000000014005FFD0: mov     r10, [rbp+1170h+var_FC0]
 * 000000014005FFD7: inc     edx
 * 000000014005FFD9: mov     dword ptr [rbp+1170h+var_1198], edx
 * 000000014005FFDC: mov     rax, r13
 * 000000014005FFDF: cmp     edx, r11d
 * 000000014005FFE2: jb      short loc_14005FF85
 * 000000014005FFE4: mov     [rbp+1170h+Src], rcx
 * 000000014005FFE8: mov     [rbp+1170h+var_1188], rax
 * 000000014005FFEC: lea     r8, [rbp+1170h+var_D28]
 * 000000014005FFF3: mov     edx, 4
 * 000000014005FFF8: mov     rcx, r10
 * 000000014005FFFB: call    RtlULongLongAdd
 * 0000000140060000: mov     [rbp+1170h+var_1148], eax
 * 0000000140060003: mov     r8d, eax
 * 0000000140060006: test    eax, eax
 * 0000000140060008: js      short loc_14006005B
 * 000000014006000A: mov     ecx, dword ptr [rbp+1170h+Size]
 * 0000000140060010: add     rcx, [rbp+1170h+Size+4]
 * 0000000140060017: mov     r8d, r9d; Size
 * 000000014006001A: lea     rax, [r8+4]
 * 000000014006001E: add     rax, r10
 * 0000000140060021: cmp     rax, rcx
 * 0000000140060024: jbe     short loc_140060031
 * 0000000140060026: mov     r8d, 0C0000023h
 * 000000014006002C: jmp     loc_1400637F5
 * 0000000140060031: mov     [r10], r9d
 * 0000000140060034: test    rdi, rdi
 * 0000000140060037: jz      short loc_140060048
 * 0000000140060039: mov     rcx, [rbp+1170h+var_D28]; void *
 * 0000000140060040: mov     rdx, rdi; Src
 * 0000000140060043: call    memcpy_0
 * 0000000140060048: mov     r11d, [rbp+1170h+var_D70]
 * 000000014006004F: inc     r11d
 * 0000000140060052: mov     [rbp+1170h+var_D70], r11d
 * 0000000140060059: jmp     short loc_140060064
 * 000000014006005B: test    r8d, r8d
 * 000000014006005E: js      loc_1400637F9
 * 0000000140060064: cmp     [rbp+1170h+Size+4], r14
 * 000000014006006B: jnz     short loc_1400600D1
 * 000000014006006D: mov     r11d, 4
 * 0000000140060073: lea     r8, [rbp+1170h+var_101C]
 * 000000014006007A: mov     ecx, r11d
 * 000000014006007D: mov     edx, 8
 * 0000000140060082: call    RtlUIntAdd
 * 0000000140060087: mov     [rbp+1170h+var_1148], eax
 * 000000014006008A: mov     r8d, eax
 * 000000014006008D: test    eax, eax
 * 000000014006008F: js      loc_1400637FF
 * 0000000140060095: mov     edx, [rbp+1170h+var_101C]
 * 000000014006009B: lea     r8, [rbp+1170h+Size]
 * 00000001400600A2: mov     ecx, dword ptr [rbp+1170h+Size]
 * 00000001400600A8: call    RtlUIntAdd
 * 00000001400600AD: mov     r11d, [rbp+1170h+var_D70]
 * 00000001400600B4: mov     r8d, eax
 * 00000001400600B7: mov     [rbp+1170h+var_1148], eax
 * 00000001400600BA: test    eax, eax
 * 00000001400600BC: js      loc_1400601B3
 * 00000001400600C2: inc     r11d
 * 00000001400600C5: mov     [rbp+1170h+var_D70], r11d
 * 00000001400600CC: jmp     loc_1400601BC
 * 00000001400600D1: mov     r9, [rbp+1170h+Size+4]
 * 00000001400600D8: mov     [rbp+1170h+var_FB8], r9
 * 00000001400600DF: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 00000001400600E3: test    r11d, r11d
 * 00000001400600E6: jz      short loc_14006014C
 * 00000001400600E8: mov     edx, [r9]
 * 00000001400600EB: lea     r8, [rbp+1170h+var_1018]
 * 00000001400600F2: mov     ecx, 4
 * 00000001400600F7: call    RtlUIntAdd
 * 00000001400600FC: mov     [rbp+1170h+var_1148], eax
 * 00000001400600FF: mov     r8d, eax
 * 0000000140060102: test    eax, eax
 * 0000000140060104: js      loc_1400637DC
 * 000000014006010A: mov     edx, [rbp+1170h+var_1018]
 * 0000000140060110: lea     r8, [rbp+1170h+var_FB8]
 * 0000000140060117: mov     rcx, r9
 * 000000014006011A: call    RtlULongLongAdd
 * 000000014006011F: mov     [rbp+1170h+var_1148], eax
 * 0000000140060122: mov     r8d, eax
 * 0000000140060125: test    eax, eax
 * 0000000140060127: js      loc_1400637F9
 * 000000014006012D: mov     ecx, dword ptr [rbp+1170h+var_1198]
 * 0000000140060130: mov     rax, rdi
 * 0000000140060133: mov     r9, [rbp+1170h+var_FB8]
 * 000000014006013A: inc     ecx
 * 000000014006013C: mov     dword ptr [rbp+1170h+var_1198], ecx
 * 000000014006013F: cmp     ecx, r11d
 * 0000000140060142: jb      short loc_1400600E8
 * 0000000140060144: mov     [rbp+1170h+Src], rax
 * 0000000140060148: mov     [rbp+1170h+var_1188], r13
 * 000000014006014C: lea     r8, [rbp+1170h+var_D18]
 * 0000000140060153: mov     edx, 4
 * 0000000140060158: mov     rcx, r9
 * 000000014006015B: call    RtlULongLongAdd
 * 0000000140060160: mov     [rbp+1170h+var_1148], eax
 * 0000000140060163: mov     r8d, eax
 * 0000000140060166: test    eax, eax
 * 0000000140060168: js      short loc_1400601B3
 * 000000014006016A: mov     ecx, dword ptr [rbp+1170h+Size]
 * 0000000140060170: lea     rax, [r9+0Ch]
 * 0000000140060174: add     rcx, [rbp+1170h+Size+4]
 * 000000014006017B: cmp     rax, rcx
 * 000000014006017E: jbe     short loc_14006018B
 * 0000000140060180: mov     r8d, 0C0000023h
 * 0000000140060186: jmp     loc_1400637F5
 * 000000014006018B: mov     rax, [rbp+1170h+var_D18]
 * 0000000140060192: mov     rcx, [rbp+1170h+lpMem]
 * 0000000140060196: mov     dword ptr [r9], 8
 * 000000014006019D: mov     [rax], rcx
 * 00000001400601A0: mov     r11d, [rbp+1170h+var_D70]
 * 00000001400601A7: inc     r11d
 * 00000001400601AA: mov     [rbp+1170h+var_D70], r11d
 * 00000001400601B1: jmp     short loc_1400601BC
 * 00000001400601B3: test    r8d, r8d
 * 00000001400601B6: js      loc_1400637F9
 * 00000001400601BC: lea     r8, [rbp+1170h+var_FB0]; pcchLength
 * 00000001400601C3: mov     edx, 7FFFFFFFh; cchMax
 * 00000001400601C8: lea     rcx, Src; "ContentDeliveryManager-License-ContentD"...
 * 00000001400601CF: call    StringCchLengthW
 * 00000001400601D4: mov     r9d, 1
 * 00000001400601DA: test    eax, eax
 * 00000001400601DC: jns     short loc_1400601F3
 * 00000001400601DE: mov     r8d, 0C000003Eh
 * 00000001400601E4: mov     [rbp+1170h+var_1148], r8d
 * 00000001400601E8: mov     r11d, 4
 * 00000001400601EE: jmp     loc_140063805
 * 00000001400601F3: mov     rcx, [rbp+1170h+var_FB0]
 * 00000001400601FA: lea     r8, [rbp+1170h+var_FB0]
 * 0000000140060201: mov     rdx, r9
 * 0000000140060204: call    RtlULongLongAdd
 * 0000000140060209: mov     [rbp+1170h+var_1148], eax
 * 000000014006020C: mov     r8d, eax
 * 000000014006020F: test    eax, eax
 * 0000000140060211: js      loc_140060381
 * 0000000140060217: mov     eax, dword ptr [rbp+1170h+var_FB0]
 * 000000014006021D: lea     r10d, [rax+rax]
 * 0000000140060221: test    r10d, r10d
 * 0000000140060224: jz      loc_140060377
 * 000000014006022A: cmp     [rbp+1170h+Size+4], r14
 * 0000000140060231: jnz     short loc_140060292
 * 0000000140060233: lea     r8, [rbp+1170h+var_1118]
 * 0000000140060237: mov     edx, r10d
 * 000000014006023A: mov     ecx, 4
 * 000000014006023F: call    RtlUIntAdd
 * 0000000140060244: mov     [rbp+1170h+var_1148], eax
 * 0000000140060247: mov     r8d, eax
 * 000000014006024A: test    eax, eax
 * 000000014006024C: js      loc_140060381
 * 0000000140060252: mov     edx, [rbp+1170h+var_1118]
 * 0000000140060255: lea     r8, [rbp+1170h+Size]
 * 000000014006025C: mov     ecx, dword ptr [rbp+1170h+Size]
 * 0000000140060262: call    RtlUIntAdd
 * 0000000140060267: mov     r11d, [rbp+1170h+var_D70]
 * 000000014006026E: mov     r8d, eax
 * 0000000140060271: mov     [rbp+1170h+var_1148], eax
 * 0000000140060274: test    eax, eax
 * 0000000140060276: js      loc_140060381
 * 000000014006027C: inc     r11d
 * 000000014006027F: mov     [rbp+1170h+var_1148], r14d
 * 0000000140060283: mov     [rbp+1170h+var_D70], r11d
 * 000000014006028A: mov     r8d, r14d
 * 000000014006028D: jmp     loc_140060381
 * 0000000140060292: mov     r9, [rbp+1170h+Size+4]
 * 0000000140060299: mov     [rbp+1170h+var_FA8], r9
 * 00000001400602A0: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 00000001400602A4: test    r11d, r11d
 * 00000001400602A7: jz      short loc_1400602FC
 * 00000001400602A9: mov     edx, [r9]
 * 00000001400602AC: lea     r8, [rbp+1170h+var_1114]
 * 00000001400602B0: mov     ecx, 4
 * 00000001400602B5: call    RtlUIntAdd
 * 00000001400602BA: mov     [rbp+1170h+var_1148], eax
 * 00000001400602BD: mov     r8d, eax
 * 00000001400602C0: test    eax, eax
 * 00000001400602C2: js      loc_14006036F
 * 00000001400602C8: mov     edx, [rbp+1170h+var_1114]
 * 00000001400602CB: lea     r8, [rbp+1170h+var_FA8]
 * 00000001400602D2: mov     rcx, r9
 * 00000001400602D5: call    RtlULongLongAdd
 * 00000001400602DA: mov     [rbp+1170h+var_1148], eax
 * 00000001400602DD: mov     r8d, eax
 * 00000001400602E0: test    eax, eax
 * 00000001400602E2: js      loc_14006036F
 * 00000001400602E8: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 00000001400602EB: mov     r9, [rbp+1170h+var_FA8]
 * 00000001400602F2: inc     eax
 * 00000001400602F4: mov     dword ptr [rbp+1170h+var_1198], eax
 * 00000001400602F7: cmp     eax, r11d
 * 00000001400602FA: jb      short loc_1400602A9
 * 00000001400602FC: lea     r8, [rbp+1170h+var_D08]
 * 0000000140060303: mov     edx, 4
 * 0000000140060308: mov     rcx, r9
 * 000000014006030B: call    RtlULongLongAdd
 * 0000000140060310: mov     [rbp+1170h+var_1148], eax
 * 0000000140060313: mov     r8d, eax
 * 0000000140060316: test    eax, eax
 * 0000000140060318: js      short loc_14006036F
 * 000000014006031A: mov     ecx, dword ptr [rbp+1170h+Size]
 * 0000000140060320: lea     rax, [r10+4]
 * 0000000140060324: add     rcx, [rbp+1170h+Size+4]
 * 000000014006032B: add     rax, r9
 * 000000014006032E: mov     r8d, r10d; Size
 * 0000000140060331: cmp     rax, rcx
 * 0000000140060334: jbe     short loc_140060344
 * 0000000140060336: mov     r8d, 0C0000023h
 * 000000014006033C: mov     r9d, 1
 * 0000000140060342: jmp     short loc_14006037D
 * 0000000140060344: mov     rcx, [rbp+1170h+var_D08]; void *
 * 000000014006034B: lea     rdx, Src; "ContentDeliveryManager-License-ContentD"...
 * 0000000140060352: mov     [r9], r10d
 * 0000000140060355: call    memcpy_0
 * 000000014006035A: mov     r11d, [rbp+1170h+var_D70]
 * 0000000140060361: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140060365: inc     r11d
 * 0000000140060368: mov     [rbp+1170h+var_D70], r11d
 * 000000014006036F: mov     r9d, 1
 * 0000000140060375: jmp     short loc_140060381
 * 0000000140060377: mov     r8d, 0C000000Dh
 * 000000014006037D: mov     [rbp+1170h+var_1148], r8d
 * 0000000140060381: test    r8d, r8d
 * 0000000140060384: js      loc_1400601E8
 * 000000014006038A: cmp     [rbp+1170h+Size+4], r14
 * 0000000140060391: jnz     short loc_1400603EF
 * 0000000140060393: mov     r11d, 4
 * 0000000140060399: lea     r8, [rbp+1170h+var_1110]
 * 000000014006039D: mov     edx, r11d
 * 00000001400603A0: mov     ecx, r11d
 * 00000001400603A3: call    RtlUIntAdd
 * 00000001400603A8: mov     [rbp+1170h+var_1148], eax
 * 00000001400603AB: mov     r8d, eax
 * 00000001400603AE: test    eax, eax
 * 00000001400603B0: js      loc_140063805
 * 00000001400603B6: mov     edx, [rbp+1170h+var_1110]
 * 00000001400603B9: lea     r8, [rbp+1170h+Size]
 * 00000001400603C0: mov     ecx, dword ptr [rbp+1170h+Size]
 * 00000001400603C6: call    RtlUIntAdd
 * 00000001400603CB: mov     r11d, [rbp+1170h+var_D70]
 * 00000001400603D2: mov     r8d, eax
 * 00000001400603D5: mov     [rbp+1170h+var_1148], eax
 * 00000001400603D8: test    eax, eax
 * 00000001400603DA: js      loc_1400604D9
 * 00000001400603E0: inc     r11d
 * 00000001400603E3: mov     [rbp+1170h+var_D70], r11d
 * 00000001400603EA: jmp     loc_1400604E2
 * 00000001400603EF: mov     r9, [rbp+1170h+Size+4]
 * 00000001400603F6: mov     [rbp+1170h+var_FA0], r9
 * 00000001400603FD: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 0000000140060401: test    r11d, r11d
 * 0000000140060404: jz      short loc_14006046A
 * 0000000140060406: mov     edx, [r9]
 * 0000000140060409: lea     r8, [rbp+1170h+var_10B4]
 * 0000000140060410: mov     ecx, 4
 * 0000000140060415: call    RtlUIntAdd
 * 000000014006041A: mov     [rbp+1170h+var_1148], eax
 * 000000014006041D: mov     r8d, eax
 * 0000000140060420: test    eax, eax
 * 0000000140060422: js      loc_1400637DC
 * 0000000140060428: mov     edx, [rbp+1170h+var_10B4]
 * 000000014006042E: lea     r8, [rbp+1170h+var_FA0]
 * 0000000140060435: mov     rcx, r9
 * 0000000140060438: call    RtlULongLongAdd
 * 000000014006043D: mov     [rbp+1170h+var_1148], eax
 * 0000000140060440: mov     r8d, eax
 * 0000000140060443: test    eax, eax
 * 0000000140060445: js      loc_1400637F9
 * 000000014006044B: mov     ecx, dword ptr [rbp+1170h+var_1198]
 * 000000014006044E: mov     rax, rdi
 * 0000000140060451: mov     r9, [rbp+1170h+var_FA0]
 * 0000000140060458: inc     ecx
 * 000000014006045A: mov     dword ptr [rbp+1170h+var_1198], ecx
 * 000000014006045D: cmp     ecx, r11d
 * 0000000140060460: jb      short loc_140060406
 * 0000000140060462: mov     [rbp+1170h+Src], rax
 * 0000000140060466: mov     [rbp+1170h+var_1188], r13
 * 000000014006046A: lea     r8, [rbp+1170h+var_CF8]
 * 0000000140060471: mov     edx, 4
 * 0000000140060476: mov     rcx, r9
 * 0000000140060479: call    RtlULongLongAdd
 * 000000014006047E: mov     [rbp+1170h+var_1148], eax
 * 0000000140060481: mov     r8d, eax
 * 0000000140060484: test    eax, eax
 * 0000000140060486: js      short loc_1400604D3
 * 0000000140060488: mov     ecx, dword ptr [rbp+1170h+Size]
 * 000000014006048E: lea     rax, [r9+8]
 * 0000000140060492: add     rcx, [rbp+1170h+Size+4]
 * 0000000140060499: cmp     rax, rcx
 * 000000014006049C: jbe     short loc_1400604A9
 * 000000014006049E: mov     r8d, 0C0000023h
 * 00000001400604A4: jmp     loc_1400637F5
 * 00000001400604A9: mov     rax, [rbp+1170h+var_CF8]
 * 00000001400604B0: mov     dword ptr [r9], 4
 * 00000001400604B7: mov     r9d, 1
 * 00000001400604BD: mov     [rax], r15d
 * 00000001400604C0: mov     r11d, [rbp+1170h+var_D70]
 * 00000001400604C7: inc     r11d
 * 00000001400604CA: mov     [rbp+1170h+var_D70], r11d
 * 00000001400604D1: jmp     short loc_1400604E2
 * 00000001400604D3: mov     r9d, 1
 * 00000001400604D9: test    r8d, r8d
 * 00000001400604DC: js      loc_1400637E7
 * 00000001400604E2: cmp     [rbp+1170h+Size+4], r14
 * 00000001400604E9: jnz     short loc_14006053C
 * 00000001400604EB: mov     r11d, 4
 * 00000001400604F1: lea     r8, [rbp+1170h+var_110C]
 * 00000001400604F5: mov     edx, r11d
 * 00000001400604F8: mov     ecx, r11d
 * 00000001400604FB: call    RtlUIntAdd
 * 0000000140060500: mov     [rbp+1170h+var_1148], eax
 * 0000000140060503: mov     r8d, eax
 * 0000000140060506: test    eax, eax
 * 0000000140060508: js      loc_140063805
 * 000000014006050E: mov     edx, [rbp+1170h+var_110C]
 * 0000000140060511: lea     r8, [rbp+1170h+Size]
 * 0000000140060518: mov     ecx, dword ptr [rbp+1170h+Size]
 * 000000014006051E: call    RtlUIntAdd
 * 0000000140060523: mov     [rbp+1170h+var_1148], eax
 * 0000000140060526: mov     r8d, eax
 * 0000000140060529: test    eax, eax
 * 000000014006052B: js      loc_140060619
 * 0000000140060531: inc     [rbp+1170h+var_D70]
 * 0000000140060537: jmp     loc_140060622
 * 000000014006053C: mov     r9, [rbp+1170h+Size+4]
 * 0000000140060543: mov     [rbp+1170h+var_F98], r9
 * 000000014006054A: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 000000014006054E: test    r11d, r11d
 * 0000000140060551: jz      short loc_1400605B1
 * 0000000140060553: mov     edx, [r9]
 * 0000000140060556: lea     r8, [rbp+1170h+var_1108]
 * 000000014006055A: mov     ecx, 4
 * 000000014006055F: call    RtlUIntAdd
 * 0000000140060564: mov     [rbp+1170h+var_1148], eax
 * 0000000140060567: mov     r8d, eax
 * 000000014006056A: test    eax, eax
 * 000000014006056C: js      loc_1400637DC
 * 0000000140060572: mov     edx, [rbp+1170h+var_1108]
 * 0000000140060575: lea     r8, [rbp+1170h+var_F98]
 * 000000014006057C: mov     rcx, r9
 * 000000014006057F: call    RtlULongLongAdd
 * 0000000140060584: mov     [rbp+1170h+var_1148], eax
 * 0000000140060587: mov     r8d, eax
 * 000000014006058A: test    eax, eax
 * 000000014006058C: js      loc_1400637F9
 * 0000000140060592: mov     ecx, dword ptr [rbp+1170h+var_1198]
 * 0000000140060595: mov     rax, rdi
 * 0000000140060598: mov     r9, [rbp+1170h+var_F98]
 * 000000014006059F: inc     ecx
 * 00000001400605A1: mov     dword ptr [rbp+1170h+var_1198], ecx
 * 00000001400605A4: cmp     ecx, r11d
 * 00000001400605A7: jb      short loc_140060553
 * 00000001400605A9: mov     [rbp+1170h+Src], rax
 * 00000001400605AD: mov     [rbp+1170h+var_1188], r13
 * 00000001400605B1: mov     r11d, 4
 * 00000001400605B7: lea     r8, [rbp+1170h+var_CE8]
 * 00000001400605BE: mov     edx, r11d
 * 00000001400605C1: mov     rcx, r9
 * 00000001400605C4: call    RtlULongLongAdd
 * 00000001400605C9: mov     [rbp+1170h+var_1148], eax
 * 00000001400605CC: mov     r8d, eax
 * 00000001400605CF: test    eax, eax
 * 00000001400605D1: js      short loc_140060613
 * 00000001400605D3: mov     ecx, dword ptr [rbp+1170h+Size]
 * 00000001400605D9: lea     rax, [r9+8]
 * 00000001400605DD: add     rcx, [rbp+1170h+Size+4]
 * 00000001400605E4: cmp     rax, rcx
 * 00000001400605E7: jbe     short loc_1400605F8
 * 00000001400605E9: mov     r8d, 0C0000023h
 * 00000001400605EF: mov     [rbp+1170h+var_1148], r8d
 * 00000001400605F3: jmp     loc_1400637FF
 * 00000001400605F8: mov     rax, [rbp+1170h+var_CE8]
 * 00000001400605FF: mov     [r9], r11d
 * 0000000140060602: mov     r9d, 1
 * 0000000140060608: mov     [rax], r11d
 * 000000014006060B: inc     [rbp+1170h+var_D70]
 * 0000000140060611: jmp     short loc_140060622
 * 0000000140060613: mov     r9d, 1
 * 0000000140060619: test    r8d, r8d
 * 000000014006061C: js      loc_140063805
 * 0000000140060622: lea     r8, [rbp+1170h+var_1104]
 * 0000000140060626: mov     [rbp+1170h+var_11C0], rdi
 * 000000014006062A: mov     edx, r11d
 * 000000014006062D: mov     ecx, r11d
 * 0000000140060630: call    RtlUIntAdd
 * 0000000140060635: mov     [rbp+1170h+var_1148], eax
 * 0000000140060638: mov     r8d, eax
 * 000000014006063B: test    eax, eax
 * 000000014006063D: js      loc_140063805
 * 0000000140060643: mov     r9d, [rbp+1170h+var_1104]
 * 0000000140060647: lea     r8, [rbp+1170h+var_10FC]
 * 000000014006064B: mov     edx, 8
 * 0000000140060650: mov     [rbp+1170h+var_1100], r9d
 * 0000000140060654: call    RtlUIntAdd
 * 0000000140060659: mov     [rbp+1170h+var_1148], eax
 * 000000014006065C: mov     r8d, eax
 * 000000014006065F: test    eax, eax
 * 0000000140060661: js      loc_1400637FF
 * 0000000140060667: mov     edx, [rbp+1170h+var_10FC]
 * 000000014006066A: lea     r8, [rbp+1170h+var_1100]
 * 000000014006066E: mov     ecx, r9d
 * 0000000140060671: call    RtlUIntAdd
 * 0000000140060676: mov     [rbp+1170h+var_1148], eax
 * 0000000140060679: mov     r8d, eax
 * 000000014006067C: test    eax, eax
 * 000000014006067E: js      loc_140060771
 * 0000000140060684: lea     r8, [rbp+1170h+var_10F8]
 * 0000000140060688: mov     edx, r11d
 * 000000014006068B: mov     ecx, r11d
 * 000000014006068E: call    RtlUIntAdd
 * 0000000140060693: mov     [rbp+1170h+var_1148], eax
 * 0000000140060696: mov     r8d, eax
 * 0000000140060699: test    eax, eax
 * 000000014006069B: js      loc_1400637FF
 * 00000001400606A1: mov     edx, [rbp+1170h+var_10F8]
 * 00000001400606A4: lea     r8, [rbp+1170h+var_1100]
 * 00000001400606A8: mov     ecx, [rbp+1170h+var_1100]
 * 00000001400606AB: call    RtlUIntAdd
 * 00000001400606B0: mov     [rbp+1170h+var_1148], eax
 * 00000001400606B3: mov     r8d, eax
 * 00000001400606B6: test    eax, eax
 * 00000001400606B8: js      loc_140060771
 * 00000001400606BE: lea     r8, [rbp+1170h+var_10F4]
 * 00000001400606C2: mov     edx, r11d
 * 00000001400606C5: mov     ecx, r11d
 * 00000001400606C8: call    RtlUIntAdd
 * 00000001400606CD: mov     [rbp+1170h+var_1148], eax
 * 00000001400606D0: mov     r8d, eax
 * 00000001400606D3: test    eax, eax
 * 00000001400606D5: js      loc_1400637FF
 * 00000001400606DB: mov     edx, [rbp+1170h+var_10F4]
 * 00000001400606DE: lea     r8, [rbp+1170h+var_1100]
 * 00000001400606E2: mov     ecx, [rbp+1170h+var_1100]
 * 00000001400606E5: call    RtlUIntAdd
 * 00000001400606EA: mov     [rbp+1170h+var_1148], eax
 * 00000001400606ED: mov     r8d, eax
 * 00000001400606F0: test    eax, eax
 * 00000001400606F2: js      short loc_140060771
 * 00000001400606F4: lea     r8, [rbp+1170h+var_10F0]
 * 00000001400606FB: mov     edx, r11d
 * 00000001400606FE: mov     ecx, r11d
 * 0000000140060701: call    RtlUIntAdd
 * 0000000140060706: mov     [rbp+1170h+var_1148], eax
 * 0000000140060709: mov     r8d, eax
 * 000000014006070C: test    eax, eax
 * 000000014006070E: js      loc_1400637FF
 * 0000000140060714: mov     edx, [rbp+1170h+var_10F0]
 * 000000014006071A: lea     r8, [rbp+1170h+var_1100]
 * 000000014006071E: mov     ecx, [rbp+1170h+var_1100]
 * 0000000140060721: call    RtlUIntAdd
 * 0000000140060726: mov     [rbp+1170h+var_1148], eax
 * 0000000140060729: mov     r8d, eax
 * 000000014006072C: test    eax, eax
 * 000000014006072E: js      short loc_140060771
 * 0000000140060730: lea     r8, [rbp+1170h+var_10EC]
 * 0000000140060737: mov     edx, r11d
 * 000000014006073A: mov     ecx, r11d
 * 000000014006073D: call    RtlUIntAdd
 * 0000000140060742: mov     [rbp+1170h+var_1148], eax
 * 0000000140060745: mov     r8d, eax
 * 0000000140060748: test    eax, eax
 * 000000014006074A: js      loc_1400637FF
 * 0000000140060750: mov     edx, [rbp+1170h+var_10EC]
 * 0000000140060756: lea     r8, [rbp+1170h+var_1100]
 * 000000014006075A: mov     ecx, [rbp+1170h+var_1100]
 * 000000014006075D: call    RtlUIntAdd
 * 0000000140060762: mov     [rbp+1170h+var_1148], eax
 * 0000000140060765: mov     r8d, eax
 * 0000000140060768: test    eax, eax
 * 000000014006076A: js      short loc_140060771
 * 000000014006076C: mov     eax, [rbp+1170h+var_1100]
 * 000000014006076F: jmp     short loc_14006077D
 * 0000000140060771: test    r8d, r8d
 * 0000000140060774: js      loc_1400637FF
 * 000000014006077A: mov     eax, dword ptr [rbp+1170h+var_1158]
 * 000000014006077D: mov     dword ptr [rbp+1170h+var_1198], eax
 * 0000000140060780: mov     r9, r14
 * 0000000140060783: mov     [rbp+1170h+var_1140], r14
 * 0000000140060787: mov     r10, r14
 * 000000014006078A: mov     [rbp+1170h+var_1170], r14
 * 000000014006078E: mov     r11, r14
 * 0000000140060791: mov     [rbp+1170h+var_11A8], r14
 * 0000000140060795: mov     dword ptr [rbp+1170h+var_1168], r14d
 * 0000000140060799: mov     [rbp+1170h+var_1138], r14
 * 000000014006079D: mov     dword ptr [rbp+1170h+var_11A0], r14d
 * 00000001400607A1: mov     [rbp+1170h+var_1150], r14
 * 00000001400607A5: mov     [rbp+1170h+var_1160], r14
 * 00000001400607A9: rdtsc
 * 00000001400607AB: shl     rdx, 20h
 * 00000001400607AF: or      rax, rdx
 * 00000001400607B2: mov     [rbp+1170h+var_11D8], rax
 * 00000001400607B6: mov     [rbp+1170h+var_10E8], 8
 * 00000001400607C0: mov     edx, dword ptr [rbp+1170h+Size]
 * 00000001400607C6: lea     r8, [rbp+1170h+var_10E8]
 * 00000001400607CD: mov     ecx, 8
 * 00000001400607D2: call    RtlUIntAdd
 * 00000001400607D7: mov     r8d, eax
 * 00000001400607DA: test    eax, eax
 * 00000001400607DC: js      loc_140060946
 * 00000001400607E2: mov     ecx, [rbp+1170h+var_10E8]
 * 00000001400607E8: lea     rdx, [rcx+7]
 * 00000001400607EC: and     edx, 0FFFFFFF8h
 * 00000001400607EF: cmp     edx, ecx
 * 00000001400607F1: jnb     short loc_1400607FE
 * 00000001400607F3: mov     r8d, 0D0000095h
 * 00000001400607F9: jmp     loc_1400637F5
 * 00000001400607FE: mov     [rbp+1170h+var_10E8], edx
 * 0000000140060804: mov     rax, rdi
 * 0000000140060807: mov     [rbp+1170h+Src], rax
 * 000000014006080B: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 000000014006080E: mov     dword ptr [rbp+1170h+var_1198], eax
 * 0000000140060811: mov     [rbp+1170h+var_1188], r13
 * 0000000140060815: mov     edi, edx
 * 0000000140060817: call    cs:__imp_GetProcessHeap
 * 000000014006081E: nop     dword ptr [rax+rax+00h]
 * 0000000140060823: mov     r8d, edi; dwBytes
 * 0000000140060826: mov     edx, 8; dwFlags
 * 000000014006082B: mov     rcx, rax; hHeap
 * 000000014006082E: call    cs:__imp_HeapAlloc
 * 0000000140060835: nop     dword ptr [rax+rax+00h]
 * 000000014006083A: mov     [rbp+1170h+var_11B0], rax
 * 000000014006083E: mov     rdi, rax
 * 0000000140060841: test    rax, rax
 * 0000000140060844: jnz     short loc_140060855
 * 0000000140060846: mov     rdi, [rbp+1170h+var_11C0]
 * 000000014006084A: mov     r8d, 0D0000017h
 * 0000000140060850: jmp     loc_1400637F5
 * 0000000140060855: mov     eax, [rbp+1170h+var_D70]
 * 000000014006085B: lea     r8, [rbp+1170h+var_F90]
 * 0000000140060862: mov     r9d, 4
 * 0000000140060868: mov     [rbp+1170h+var_F90], rdi
 * 000000014006086F: mov     edx, r9d
 * 0000000140060872: mov     [rdi], eax
 * 0000000140060874: mov     rcx, rdi
 * 0000000140060877: call    RtlULongLongAdd
 * 000000014006087C: mov     [rbp+1170h+var_1148], eax
 * 000000014006087F: test    eax, eax
 * 0000000140060881: js      short loc_1400608FC
 * 0000000140060883: mov     rcx, [rbp+1170h+var_F90]
 * 000000014006088A: lea     r8, [rbp+1170h+var_F90]
 * 0000000140060891: mov     eax, dword ptr [rbp+1170h+Size]
 * 0000000140060897: mov     edx, r9d
 * 000000014006089A: mov     [rcx], eax
 * 000000014006089C: call    RtlULongLongAdd
 * 00000001400608A1: mov     [rbp+1170h+var_1148], eax
 * 00000001400608A4: test    eax, eax
 * 00000001400608A6: js      short loc_140060914
 * 00000001400608A8: mov     eax, [rbp+1170h+var_10E8]
 * 00000001400608AE: mov     rcx, [rbp+1170h+var_11D8]
 * 00000001400608B2: mov     [rax+rdi-8], rcx
 * 00000001400608B7: mov     r8d, dword ptr [rbp+1170h+Size]; Size
 * 00000001400608BE: mov     rdx, [rbp+1170h+Size+4]; Src
 * 00000001400608C5: mov     rcx, [rbp+1170h+var_F90]; void *
 * 00000001400608CC: call    memcpy_0
 * 00000001400608D1: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 00000001400608D4: mov     r9, r14
 * 00000001400608D7: mov     ecx, [rbp+1170h+var_10E8]
 * 00000001400608DD: mov     r10, r14
 * 00000001400608E0: mov     r8d, [rbp+1170h+var_1148]
 * 00000001400608E4: mov     r11, r14
 * 00000001400608E7: mov     [rbp+1170h+var_1140], rdi
 * 00000001400608EB: mov     rdi, [rbp+1170h+Src]
 * 00000001400608EF: mov     [rbp+1170h+Src], rdi
 * 00000001400608F3: mov     dword ptr [rbp+1170h+var_1198], eax
 * 00000001400608F6: mov     [rbp+1170h+var_1188], r13
 * 00000001400608FA: jmp     short loc_140060949
 * 00000001400608FC: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 00000001400608FF: mov     [rbp+1170h+var_11B0], rdi
 * 0000000140060903: mov     rdi, [rbp+1170h+Src]
 * 0000000140060907: mov     [rbp+1170h+Src], rdi
 * 000000014006090B: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006090E: mov     [rbp+1170h+var_1188], r13
 * 0000000140060912: jmp     short loc_140060918
 * 0000000140060914: mov     rdi, [rbp+1170h+Src]
 * 0000000140060918: call    cs:__imp_GetProcessHeap
 * 000000014006091F: nop     dword ptr [rax+rax+00h]
 * 0000000140060924: mov     r8, [rbp+1170h+var_11B0]; lpMem
 * 0000000140060928: xor     edx, edx; dwFlags
 * 000000014006092A: mov     rcx, rax; hHeap
 * 000000014006092D: call    cs:__imp_HeapFree
 * 0000000140060934: nop     dword ptr [rax+rax+00h]
 * 0000000140060939: mov     r8d, [rbp+1170h+var_1148]
 * 000000014006093D: mov     r9, r14
 * 0000000140060940: mov     r10, r14
 * 0000000140060943: mov     r11, r14
 * 0000000140060946: mov     ecx, r9d
 * 0000000140060949: or      r8d, 10000000h
 * 0000000140060950: mov     [rbp+1170h+var_1148], r8d
 * 0000000140060954: jl      loc_140062FB6
 * 000000014006095A: mov     [rsp+1270h+var_11F8], r14
 * 000000014006095F: cmp     [rbp+1170h+var_1140], r14
 * 0000000140060963: jnz     short loc_140060970
 * 0000000140060965: mov     r8d, 0D000000Dh
 * 000000014006096B: jmp     loc_1400637F5
 * 0000000140060970: mov     eax, ecx
 * 0000000140060972: mov     [rbp+1170h+var_11C0], rax
 * 0000000140060976: test    ecx, ecx
 * 0000000140060978: jz      loc_140062FA0
 * 000000014006097E: add     rax, 8
 * 0000000140060982: mov     rcx, rax
 * 0000000140060985: mov     [rbp+1170h+dwBytes], rax
 * 0000000140060989: call    WlSecureDesktop_midl_user_allocate
 * 000000014006098E: mov     [rbp+1170h+var_11E8], rax
 * 0000000140060992: mov     r9, rax
 * 0000000140060995: test    rax, rax
 * 0000000140060998: jz      loc_140062FA0
 * 000000014006099E: mov     rdx, [rbp+1170h+var_11C0]
 * 00000001400609A2: xor     cl, cl
 * 00000001400609A4: mov     r8, [rbp+1170h+var_1140]
 * 00000001400609A8: mov     rax, r14
 * 00000001400609AB: mov     [rbp+1170h+var_1148], ecx
 * 00000001400609AE: test    rdx, rdx
 * 00000001400609B1: jz      loc_140060A3B
 * 00000001400609B7: cmp     rdx, 20h ; ' '
 * 00000001400609BB: jb      short loc_140060A2C
 * 00000001400609BD: mov     rcx, rdx
 * 00000001400609C0: xorps   xmm2, xmm2
 * 00000001400609C3: and     rcx, 0FFFFFFFFFFFFFFE0h
 * 00000001400609C7: xorps   xmm1, xmm1
 * 00000001400609CA: movdqu  xmm0, xmmword ptr [r8+rax]
 * 00000001400609D0: pxor    xmm2, xmm0
 * 00000001400609D4: movdqu  xmm0, xmmword ptr [r8+rax+10h]
 * 00000001400609DB: add     rax, 20h ; ' '
 * 00000001400609DF: pxor    xmm1, xmm0
 * 00000001400609E3: cmp     rax, rcx
 * 00000001400609E6: jb      short loc_1400609CA
 * 00000001400609E8: pxor    xmm1, xmm2
 * 00000001400609EC: movdqa  xmm0, xmm1
 * 00000001400609F0: psrldq  xmm0, 8
 * 00000001400609F5: pxor    xmm1, xmm0
 * 00000001400609F9: movdqa  xmm0, xmm1
 * 00000001400609FD: psrldq  xmm0, 4
 * 0000000140060A02: pxor    xmm1, xmm0
 * 0000000140060A06: movdqa  xmm0, xmm1
 * 0000000140060A0A: psrldq  xmm0, 2
 * 0000000140060A0F: pxor    xmm1, xmm0
 * 0000000140060A13: movdqa  xmm0, xmm1
 * 0000000140060A17: psrldq  xmm0, 1
 * 0000000140060A1C: pxor    xmm1, xmm0
 * 0000000140060A20: movd    ecx, xmm1
 * 0000000140060A24: mov     [rbp+1170h+var_1148], ecx
 * 0000000140060A27: cmp     rax, rdx
 * 0000000140060A2A: jnb     short loc_140060A3B
 * 0000000140060A2C: xor     cl, [r8+rax]
 * 0000000140060A30: inc     rax
 * 0000000140060A33: cmp     rax, rdx
 * 0000000140060A36: jb      short loc_140060A2C
 * 0000000140060A38: mov     [rbp+1170h+var_1148], ecx
 * 0000000140060A3B: mov     rax, rdx
 * 0000000140060A3E: mov     [rsp+1270h+lpModuleName], r9
 * 0000000140060A43: mov     r9d, dword ptr [rbp+1170h+var_1198]
 * 0000000140060A47: mov     rcx, r8
 * 0000000140060A4A: mov     [rbp+1170h+var_7E0], rbx
 * 0000000140060A51: mov     r10d, r14d
 * 0000000140060A54: mov     dword ptr [rbp+1170h+var_1158], r14d
 * 0000000140060A58: mov     r11d, 0FFFFFFFFh
 * 0000000140060A5E: mov     dword ptr [rbp+1170h+var_1190], r14d
 * 0000000140060A62: and     eax, 7
 * 0000000140060A65: jz      loc_140060B7E
 * 0000000140060A6B: mov     r11d, r14d
 * 0000000140060A6E: test    eax, eax
 * 0000000140060A70: jz      loc_140060B58
 * 0000000140060A76: mov     r12d, 38h ; '8'
 * 0000000140060A7C: mov     rsi, rcx
 * 0000000140060A7F: mov     r15d, r14d
 * 0000000140060A82: movzx   ecx, byte ptr [rsi]
 * 0000000140060A85: inc     rsi
 * 0000000140060A88: mov     dword ptr [rbp+1170h+var_1190], ecx
 * 0000000140060A8B: cmp     r15d, 4
 * 0000000140060A8F: jnb     short loc_140060A9F
 * 0000000140060A91: lea     ecx, [r12-20h]
 * 0000000140060A96: shl     dword ptr [rbp+1170h+var_1190], cl
 * 0000000140060A99: or      r10d, dword ptr [rbp+1170h+var_1190]
 * 0000000140060A9D: jmp     short loc_140060AA9
 * 0000000140060A9F: mov     ecx, r12d
 * 0000000140060AA2: shl     dword ptr [rbp+1170h+var_1190], cl
 * 0000000140060AA5: or      r11d, dword ptr [rbp+1170h+var_1190]
 * 0000000140060AA9: inc     r15d
 * 0000000140060AAC: mov     dword ptr [rbp+1170h+var_1158], r11d
 * 0000000140060AB0: sub     r12d, 8
 * 0000000140060AB4: mov     dword ptr [rbp+1170h+var_1190], r10d
 * 0000000140060AB8: cmp     r15d, eax
 * 0000000140060ABB: jl      short loc_140060A82
 * 0000000140060ABD: mov     r15d, [rbp+1170h+var_1124]
 * 0000000140060AC1: xor     r10d, 0B17A307Ah
 * 0000000140060AC8: xor     r11d, 42F6B18Dh
 * 0000000140060ACF: mov     [rbp+1170h+var_1140], r8
 * 0000000140060AD3: mov     r8, [rsp+1270h+lpModuleName]
 * 0000000140060AD8: mov     ebx, r11d
 * 0000000140060ADB: mov     [rbp+1170h+var_11D8], rsi
 * 0000000140060ADF: mov     ecx, r10d
 * 0000000140060AE2: mov     dword ptr [rbp+1170h+var_1178], r14d
 * 0000000140060AE6: mov     r12d, r14d
 * 0000000140060AE9: mov     dword ptr [rbp+1170h+var_1198], r9d
 * 0000000140060AED: mov     [rbp+1170h+Src], rdi
 * 0000000140060AF1: mov     [rbp+1170h+var_1188], r13
 * 0000000140060AF5: cmp     dword ptr [rbp+1170h+var_1178], 4
 * 0000000140060AF9: lea     rdx, [r8+1]
 * 0000000140060AFD: mov     [rsp+1270h+lpModuleName], rdx
 * 0000000140060B02: jge     short loc_140060B0B
 * 0000000140060B04: rol     ecx, 8
 * 0000000140060B07: mov     edx, ecx
 * 0000000140060B09: jmp     short loc_140060B10
 * 0000000140060B0B: rol     ebx, 8
 * 0000000140060B0E: mov     edx, ebx
 * 0000000140060B10: inc     dword ptr [rbp+1170h+var_1178]
 * 0000000140060B13: mov     [r8], dl
 * 0000000140060B16: mov     rdx, [rsp+1270h+lpModuleName]
 * 0000000140060B1B: mov     r8, rdx
 * 0000000140060B1E: cmp     dword ptr [rbp+1170h+var_1178], eax
 * 0000000140060B21: jl      short loc_140060AF5
 * 0000000140060B23: mov     r8, [rbp+1170h+var_1140]
 * 0000000140060B27: mov     rbx, 0C81ECB17B1B54A58h
 * 0000000140060B31: mov     [rsp+1270h+lpModuleName], rdx
 * 0000000140060B36: mov     rdx, [rbp+1170h+var_11C0]
 * 0000000140060B3A: cmp     eax, 4
 * 0000000140060B3D: jbe     short loc_140060B51
 * 0000000140060B3F: mov     ecx, 8
 * 0000000140060B44: sub     ecx, eax
 * 0000000140060B46: shl     ecx, 3
 * 0000000140060B49: shr     r11d, cl
 * 0000000140060B4C: shl     r11d, cl
 * 0000000140060B4F: jmp     short loc_140060B7A
 * 0000000140060B51: mov     r11d, r14d
 * 0000000140060B54: jb      short loc_140060B6A
 * 0000000140060B56: jmp     short loc_140060B7A
 * 0000000140060B58: mov     r10d, 0B17A307Ah
 * 0000000140060B5E: mov     [rbp+1170h+var_11D8], rcx
 * 0000000140060B62: mov     dword ptr [rbp+1170h+var_1190], r14d
 * 0000000140060B66: mov     dword ptr [rbp+1170h+var_1158], r14d
 * 0000000140060B6A: mov     ecx, 4
 * 0000000140060B6F: sub     ecx, eax
 * 0000000140060B71: shl     ecx, 3
 * 0000000140060B74: shr     r10d, cl
 * 0000000140060B77: shl     r10d, cl
 * 0000000140060B7A: mov     rcx, [rbp+1170h+var_11D8]
 * 0000000140060B7E: mov     rax, rdx
 * 0000000140060B81: shr     rax, 3
 * 0000000140060B85: mov     [rsp+1270h+var_1208], rax
 * 0000000140060B8A: test    rax, rax
 * 0000000140060B8D: jz      loc_140060EB6
 * 0000000140060B93: mov     eax, dword ptr [rbp+1170h+var_7E0+4]
 * 0000000140060B99: lea     r14, [rcx+2]
 * 0000000140060B9D: mov     r13, [rsp+1270h+lpModuleName]
 * 0000000140060BA2: mov     edx, eax
 * 0000000140060BA4: mov     rsi, [rsp+1270h+var_1208]
 * 0000000140060BA9: shr     edx, 10h
 * 0000000140060BAC: mov     dword ptr [rbp+1170h+var_1178], edx
 * 0000000140060BAF: movzx   edx, word ptr [rbp+1170h+var_7E0+2]
 * 0000000140060BB6: mov     r12d, dword ptr [rbp+1170h+var_1178]
 * 0000000140060BBA: mov     dword ptr [rbp+1170h+var_11B0], edx
 * 0000000140060BBD: mov     edx, ebx
 * 0000000140060BBF: xor     edx, eax
 * 0000000140060BC1: movzx   r8d, bx
 * 0000000140060BC5: add     r13, 7
 * 0000000140060BC9: movzx   r9d, ax
 * 0000000140060BCD: mov     r15d, edx
 * 0000000140060BD0: movzx   eax, byte ptr [r14-1]
 * 0000000140060BD5: movzx   edi, byte ptr [r14-2]
 * 0000000140060BDA: movzx   edx, byte ptr [r14+2]
 * 0000000140060BDF: lea     r14, [r14+8]
 * 0000000140060BE3: mov     ecx, dword ptr [rbp+1170h+var_7E0+4]
 * 0000000140060BE9: shl     edi, 8
 * 0000000140060BEC: or      edi, eax
 * 0000000140060BEE: shl     edx, 8
 * 0000000140060BF1: movzx   eax, byte ptr [r14-8]
 * 0000000140060BF6: shl     edi, 8
 * 0000000140060BF9: or      edi, eax
 * 0000000140060BFB: movzx   eax, byte ptr [r14-7]
 * 0000000140060C00: shl     edi, 8
 * 0000000140060C03: or      edi, eax
 * 0000000140060C05: movzx   eax, byte ptr [r14-5]
 * 0000000140060C0A: or      edx, eax
 * 0000000140060C0C: movzx   eax, byte ptr [r14-4]
 * 0000000140060C11: shl     edx, 8
 * 0000000140060C14: or      edx, eax
 * 0000000140060C16: movzx   eax, byte ptr [r14-3]
 * 0000000140060C1B: shl     edx, 8
 * 0000000140060C1E: or      edx, eax
 * 0000000140060C20: xor     r11d, edx
 * 0000000140060C23: mov     eax, r11d
 * 0000000140060C26: sub     eax, r8d
 * 0000000140060C29: xor     eax, ecx
 * 0000000140060C2B: xor     eax, edi
 * 0000000140060C2D: xor     r10d, eax
 * 0000000140060C30: movzx   eax, word ptr [rbp+1170h+var_7E0+2]
 * 0000000140060C37: xor     ecx, r10d
 * 0000000140060C3A: ror     ecx, 0Fh
 * 0000000140060C3D: imul    ecx, eax
 * 0000000140060C40: mov     eax, r10d
 * 0000000140060C43: ror     eax, 7
 * 0000000140060C46: add     ecx, eax
 * 0000000140060C48: xor     r11d, ecx
 * 0000000140060C4B: mov     eax, r11d
 * 0000000140060C4E: ror     eax, 0Ah
 * 0000000140060C51: lea     ecx, [rbx+r11]
 * 0000000140060C55: ror     ecx, 9
 * 0000000140060C58: imul    ecx, r9d
 * 0000000140060C5C: sub     ecx, eax
 * 0000000140060C5E: xor     r10d, ecx
 * 0000000140060C61: mov     ecx, r9d
 * 0000000140060C64: xor     ecx, r10d
 * 0000000140060C67: mov     eax, r10d
 * 0000000140060C6A: rol     eax, 5
 * 0000000140060C6D: rol     ecx, 4
 * 0000000140060C70: imul    ecx, r12d
 * 0000000140060C74: add     ecx, eax
 * 0000000140060C76: mov     eax, dword ptr [rbp+1170h+var_7E0+4]
 * 0000000140060C7C: xor     r11d, ecx
 * 0000000140060C7F: mov     ecx, ebx
 * 0000000140060C81: xor     ecx, r11d
 * 0000000140060C84: sub     eax, ecx
 * 0000000140060C86: xor     r10d, eax
 * 0000000140060C89: movzx   eax, word ptr [rbp+1170h+var_7E0+2]
 * 0000000140060C90: mov     ecx, r10d
 * 0000000140060C93: sub     ecx, r8d
 * 0000000140060C96: imul    ecx, eax
 * 0000000140060C99: mov     eax, r10d
 * 0000000140060C9C: shr     eax, 6
 * 0000000140060C9F: sub     ecx, eax
 * 0000000140060CA1: xor     r11d, ecx
 * 0000000140060CA4: mov     eax, r11d
 * 0000000140060CA7: ror     eax, 0Fh
 * 0000000140060CAA: xor     eax, r9d
 * 0000000140060CAD: imul    eax, r8d
 * 0000000140060CB1: xor     r10d, eax
 * 0000000140060CB4: mov     eax, r10d
 * 0000000140060CB7: not     eax
 * 0000000140060CB9: ror     eax, 3
 * 0000000140060CBC: add     eax, r12d
 * 0000000140060CBF: imul    eax, r9d
 * 0000000140060CC3: xor     r11d, eax
 * 0000000140060CC6: mov     eax, r11d
 * 0000000140060CC9: sub     eax, dword ptr [rbp+1170h+var_7E0+4]
 * 0000000140060CCF: sub     eax, r8d
 * 0000000140060CD2: xor     r10d, eax
 * 0000000140060CD5: mov     ecx, r10d
 * 0000000140060CD8: ror     ecx, 0Ah
 * 0000000140060CDB: mov     eax, r10d
 * 0000000140060CDE: xor     eax, r12d
 * 0000000140060CE1: imul    eax, dword ptr [rbp+1170h+var_11B0]
 * 0000000140060CE5: xor     ecx, eax
 * 0000000140060CE7: xor     r11d, ecx
 * 0000000140060CEA: mov     ecx, r11d
 * 0000000140060CED: mov     eax, r11d
 * 0000000140060CF0: xor     ecx, r8d
 * 0000000140060CF3: ror     eax, 3
 * 0000000140060CF6: rol     ecx, 6
 * 0000000140060CF9: imul    ecx, r9d
 * 0000000140060CFD: xor     ecx, eax
 * 0000000140060CFF: xor     r10d, ecx
 * 0000000140060D02: mov     eax, r10d
 * 0000000140060D05: ror     eax, 0Fh
 * 0000000140060D08: sub     eax, r12d
 * 0000000140060D0B: imul    eax, r8d
 * 0000000140060D0F: xor     r11d, eax
 * 0000000140060D12: mov     ecx, r11d
 * 0000000140060D15: mov     eax, r11d
 * 0000000140060D18: xor     ecx, r12d
 * 0000000140060D1B: shr     eax, 1
 * 0000000140060D1D: imul    ecx, r8d
 * 0000000140060D21: xor     ecx, eax
 * 0000000140060D23: mov     eax, r11d
 * 0000000140060D26: xor     r10d, ecx
 * 0000000140060D29: shr     eax, 0Fh
 * 0000000140060D2C: mov     ecx, r11d
 * 0000000140060D2F: sub     ecx, r9d
 * 0000000140060D32: rol     ecx, 3
 * 0000000140060D35: imul    ecx, r8d
 * 0000000140060D39: xor     ecx, eax
 * 0000000140060D3B: movzx   eax, word ptr [rbp+1170h+var_7E0+2]
 * 0000000140060D42: xor     r10d, ecx
 * 0000000140060D45: mov     ecx, r10d
 * 0000000140060D48: sub     ecx, r9d
 * 0000000140060D4B: imul    ecx, eax
 * 0000000140060D4E: mov     eax, r10d
 * 0000000140060D51: shr     eax, 0Dh
 * 0000000140060D54: sub     ecx, eax
 * 0000000140060D56: xor     r11d, ecx
 * 0000000140060D59: mov     ecx, ebx
 * 0000000140060D5B: sub     ecx, r11d
 * 0000000140060D5E: mov     eax, r11d
 * 0000000140060D61: ror     ecx, 9
 * 0000000140060D64: imul    ecx, r9d
 * 0000000140060D68: ror     eax, 0Bh
 * 0000000140060D6B: xor     ecx, eax
 * 0000000140060D6D: xor     r10d, ecx
 * 0000000140060D70: mov     eax, r10d
 * 0000000140060D73: sub     eax, ebx
 * 0000000140060D75: sub     eax, r12d
 * 0000000140060D78: xor     r11d, eax
 * 0000000140060D7B: mov     eax, r11d
 * 0000000140060D7E: mov     ecx, r11d
 * 0000000140060D81: xor     eax, dword ptr [rbp+1170h+var_11B0]
 * 0000000140060D84: ror     ecx, 7
 * 0000000140060D87: imul    eax, r8d
 * 0000000140060D8B: sub     eax, ecx
 * 0000000140060D8D: xor     r10d, eax
 * 0000000140060D90: movzx   eax, word ptr [rbp+1170h+var_7E0+2]
 * 0000000140060D97: mov     ecx, r10d
 * 0000000140060D9A: xor     ecx, r12d
 * 0000000140060D9D: rol     ecx, 4
 * 0000000140060DA0: imul    ecx, eax
 * 0000000140060DA3: mov     eax, r10d
 * 0000000140060DA6: ror     eax, 10h
 * 0000000140060DA9: sub     ecx, eax
 * 0000000140060DAB: xor     r11d, ecx
 * 0000000140060DAE: mov     ecx, ebx
 * 0000000140060DB0: sub     ecx, r11d
 * 0000000140060DB3: mov     eax, r11d
 * 0000000140060DB6: ror     ecx, 0Ah
 * 0000000140060DB9: imul    ecx, r9d
 * 0000000140060DBD: ror     eax, 4
 * 0000000140060DC0: add     ecx, eax
 * 0000000140060DC2: xor     r10d, ecx
 * 0000000140060DC5: mov     ecx, r10d
 * 0000000140060DC8: sub     ecx, ebx
 * 0000000140060DCA: ror     ecx, 4
 * 0000000140060DCD: imul    ecx, r12d
 * 0000000140060DD1: mov     eax, r10d
 * 0000000140060DD4: lea     r13, [r13+8]
 * 0000000140060DD8: ror     eax, 9
 * 0000000140060DDB: xor     ecx, eax
 * 0000000140060DDD: xor     r11d, ecx
 * 0000000140060DE0: mov     ecx, dword ptr [rbp+1170h+var_7E0+4]
 * 0000000140060DE6: xor     ecx, r11d
 * 0000000140060DE9: mov     eax, r11d
 * 0000000140060DEC: rol     ecx, 8
 * 0000000140060DEF: imul    ecx, r8d
 * 0000000140060DF3: rol     eax, 2
 * 0000000140060DF6: sub     ecx, eax
 * 0000000140060DF8: movzx   eax, word ptr [rbp+1170h+var_7E0+2]
 * 0000000140060DFF: xor     r10d, ecx
 * 0000000140060E02: mov     ecx, dword ptr [rbp+1170h+var_7E0+4]
 * 0000000140060E08: sub     ecx, r10d
 * 0000000140060E0B: ror     ecx, 0Bh
 * 0000000140060E0E: imul    ecx, eax
 * 0000000140060E11: mov     eax, r10d
 * 0000000140060E14: ror     eax, 0Ch
 * 0000000140060E17: sub     ecx, eax
 * 0000000140060E19: movzx   eax, word ptr [rbp+1170h+var_7E0+2]
 * 0000000140060E20: xor     r11d, ecx
 * 0000000140060E23: mov     ecx, r11d
 * 0000000140060E26: xor     ecx, eax
 * 0000000140060E28: mov     eax, r11d
 * 0000000140060E2B: shr     eax, 8
 * 0000000140060E2E: imul    ecx, r9d
 * 0000000140060E32: xor     ecx, eax
 * 0000000140060E34: mov     eax, r15d
 * 0000000140060E37: xor     r10d, ecx
 * 0000000140060E3A: xor     eax, r10d
 * 0000000140060E3D: xor     r10d, dword ptr [rbp+1170h+var_1190]
 * 0000000140060E41: mov     [r13-0Ch], r10b
 * 0000000140060E45: xor     r11d, eax
 * 0000000140060E48: xor     r11d, dword ptr [rbp+1170h+var_1158]
 * 0000000140060E4C: mov     [r13-8], r11b
 * 0000000140060E50: ror     r10d, 8
 * 0000000140060E54: mov     [r13-0Dh], r10b
 * 0000000140060E58: ror     r11d, 8
 * 0000000140060E5C: mov     [r13-9], r11b
 * 0000000140060E60: ror     r10d, 8
 * 0000000140060E64: mov     [r13-0Eh], r10b
 * 0000000140060E68: ror     r11d, 8
 * 0000000140060E6C: mov     [r13-0Ah], r11b
 * 0000000140060E70: ror     r10d, 8
 * 0000000140060E74: ror     r11d, 8
 * 0000000140060E78: mov     [r13-0Fh], r10b
 * 0000000140060E7C: mov     [r13-0Bh], r11b
 * 0000000140060E80: ror     r11d, 8
 * 0000000140060E84: ror     r10d, 8
 * 0000000140060E88: mov     dword ptr [rbp+1170h+var_1190], edi
 * 0000000140060E8B: mov     dword ptr [rbp+1170h+var_1158], edx
 * 0000000140060E8E: sub     rsi, 1
 * 0000000140060E92: jnz     loc_140060BD0
 * 0000000140060E98: mov     r15d, [rbp+1170h+var_1124]
 * 0000000140060E9C: xor     r14d, r14d
 * 0000000140060E9F: mov     r13, [rbp+1170h+var_1188]
 * 0000000140060EA3: mov     r12d, r14d
 * 0000000140060EA6: mov     rdi, [rbp+1170h+Src]
 * 0000000140060EAA: mov     r8, [rbp+1170h+var_1140]
 * 0000000140060EAE: mov     r9d, dword ptr [rbp+1170h+var_1198]
 * 0000000140060EB2: mov     rdx, [rbp+1170h+var_11C0]
 * 0000000140060EB6: mov     rcx, [rbp+1170h+var_11E8]
 * 0000000140060EBA: movzx   eax, byte ptr [rbp+1170h+var_1148]
 * 0000000140060EBE: mov     [rsp+1270h+var_1208], r8
 * 0000000140060EC3: mov     dword ptr [rbp+1170h+var_11D8], r9d
 * 0000000140060EC7: mov     [rcx+rdx], rax
 * 0000000140060ECB: lea     rax, [rdx+8]
 * 0000000140060ECF: mov     [rbp+1170h+var_F78], rax
 * 0000000140060ED6: mov     [rbp+1170h+var_F70], 8
 * 0000000140060EE1: mov     [rbp+1170h+var_F68], 0A0h
 * 0000000140060EEC: call    cs:__imp_GetProcessHeap
 * 0000000140060EF3: nop     dword ptr [rax+rax+00h]
 * 0000000140060EF8: mov     edx, 8; dwFlags
 * 0000000140060EFD: mov     rcx, rax; hHeap
 * 0000000140060F00: lea     r8d, [rdx+28h]; dwBytes
 * 0000000140060F04: call    cs:__imp_HeapAlloc
 * 0000000140060F0B: nop     dword ptr [rax+rax+00h]
 * 0000000140060F10: mov     [rbp+1170h+var_11C0], rax
 * 0000000140060F14: test    rax, rax
 * 0000000140060F17: jnz     short loc_140060F29
 * 0000000140060F19: mov     rax, [rbp+1170h+var_1140]
 * 0000000140060F1D: mov     [rbp+1170h+var_1148], 0C0000017h
 * 0000000140060F24: jmp     loc_1400611D6
 * 0000000140060F29: mov     rcx, [rsp+1270h+var_1208]
 * 0000000140060F2E: mov     [rbp+1170h+var_1140], rcx
 * 0000000140060F32: mov     ecx, dword ptr [rbp+1170h+var_11D8]
 * 0000000140060F35: mov     dword ptr [rbp+1170h+var_1198], ecx
 * 0000000140060F38: mov     ecx, dword ptr [rbp+1170h+dwBytes]
 * 0000000140060F3B: mov     [rax], ecx
 * 0000000140060F3D: call    cs:__imp_GetProcessHeap
 * 0000000140060F44: nop     dword ptr [rax+rax+00h]
 * 0000000140060F49: mov     r8, [rbp+1170h+dwBytes]
 * 0000000140060F4D: mov     edx, 8; dwFlags
 * 0000000140060F52: mov     r8d, r8d; dwBytes
 * 0000000140060F55: mov     rcx, rax; hHeap
 * 0000000140060F58: call    cs:__imp_HeapAlloc
 * 0000000140060F5F: nop     dword ptr [rax+rax+00h]
 * 0000000140060F64: mov     rcx, rax; void *
 * 0000000140060F67: test    rax, rax
 * 0000000140060F6A: jnz     short loc_140060F7C
 * 0000000140060F6C: mov     eax, dword ptr [rbp+1170h+var_11D8]
 * 0000000140060F6F: mov     dword ptr [rbp+1170h+var_1198], eax
 * 0000000140060F72: mov     rax, [rsp+1270h+var_1208]
 * 0000000140060F77: jmp     loc_1400610C1
 * 0000000140060F7C: mov     rax, [rbp+1170h+var_11C0]
 * 0000000140060F80: mov     r8, [rbp+1170h+dwBytes]
 * 0000000140060F84: mov     rdx, [rbp+1170h+var_11E8]; Src
 * 0000000140060F88: mov     r8d, r8d; Size
 * 0000000140060F8B: mov     [rax+8], rcx
 * 0000000140060F8F: mov     [rsp+1270h+var_1208], rax
 * 0000000140060F94: mov     [rsp+1270h+lpModuleName], rax
 * 0000000140060F99: call    memcpy_0
 * 0000000140060F9E: mov     rax, [rbp+1170h+var_1140]
 * 0000000140060FA2: mov     ecx, 10h
 * 0000000140060FA7: mov     [rbp+1170h+dwBytes], rax
 * 0000000140060FAB: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 0000000140060FAE: mov     dword ptr [rbp+1170h+var_11D8], eax
 * 0000000140060FB1: mov     rax, [rsp+1270h+var_1208]
 * 0000000140060FB6: mov     [rbp+1170h+var_11C0], rax
 * 0000000140060FBA: mov     dword ptr [rax+rcx], 0A0h
 * 0000000140060FC1: call    cs:__imp_GetProcessHeap
 * 0000000140060FC8: nop     dword ptr [rax+rax+00h]
 * 0000000140060FCD: mov     edx, 8; dwFlags
 * 0000000140060FD2: mov     r8d, 0A0h; dwBytes
 * 0000000140060FD8: mov     rcx, rax; hHeap
 * 0000000140060FDB: call    cs:__imp_HeapAlloc
 * 0000000140060FE2: nop     dword ptr [rax+rax+00h]
 * 0000000140060FE7: mov     rcx, rax
 * 0000000140060FEA: test    rax, rax
 * 0000000140060FED: mov     rax, [rsp+1270h+var_1208]
 * 0000000140060FF2: jnz     short loc_140060FFD
 * 0000000140060FF4: mov     [rbp+1170h+var_11C0], rax
 * 0000000140060FF8: jmp     loc_1400610C9
 * 0000000140060FFD: mov     [rax+18h], rcx
 * 0000000140061001: mov     rcx, [rbp+1170h+dwBytes]
 * 0000000140061005: mov     [rbp+1170h+var_1140], rcx
 * 0000000140061009: mov     ecx, dword ptr [rbp+1170h+var_11D8]
 * 000000014006100C: mov     dword ptr [rbp+1170h+var_1198], ecx
 * 000000014006100F: mov     rcx, [rax+18h]
 * 0000000140061013: lea     rax, __ImageBase
 * 000000014006101A: movups  xmm0, rva xmmword_1400DFAA0[rax]
 * 0000000140061021: lea     rax, rva xmmword_1400DFAA0[rax]
 * 0000000140061028: movups  xmmword ptr [rcx], xmm0
 * 000000014006102B: movups  xmm1, xmmword ptr [rax+10h]
 * 000000014006102F: movups  xmmword ptr [rcx+10h], xmm1
 * 0000000140061033: movups  xmm0, xmmword ptr [rax+20h]
 * 0000000140061037: movups  xmmword ptr [rcx+20h], xmm0
 * 000000014006103B: movups  xmm1, xmmword ptr [rax+30h]
 * 000000014006103F: movups  xmmword ptr [rcx+30h], xmm1
 * 0000000140061043: movups  xmm0, xmmword ptr [rax+40h]
 * 0000000140061047: movups  xmmword ptr [rcx+40h], xmm0
 * 000000014006104B: movups  xmm1, xmmword ptr [rax+50h]
 * 000000014006104F: movups  xmmword ptr [rcx+50h], xmm1
 * 0000000140061053: movups  xmm0, xmmword ptr [rax+60h]
 * 0000000140061057: movups  xmmword ptr [rcx+60h], xmm0
 * 000000014006105B: movups  xmm1, xmmword ptr [rax+70h]
 * 000000014006105F: movups  xmmword ptr [rcx+70h], xmm1
 * 0000000140061063: movups  xmm0, xmmword ptr [rax+80h]
 * 000000014006106A: movups  xmmword ptr [rcx+80h], xmm0
 * 0000000140061071: movups  xmm1, xmmword ptr [rax+90h]
 * 0000000140061078: mov     rax, [rsp+1270h+lpModuleName]
 * 000000014006107D: movups  xmmword ptr [rcx+90h], xmm1
 * 0000000140061084: mov     dword ptr [rax+20h], 8
 * 000000014006108B: call    cs:__imp_GetProcessHeap
 * 0000000140061092: nop     dword ptr [rax+rax+00h]
 * 0000000140061097: mov     edx, 8; dwFlags
 * 000000014006109C: mov     rcx, rax; hHeap
 * 000000014006109F: mov     r8d, edx; dwBytes
 * 00000001400610A2: call    cs:__imp_HeapAlloc
 * 00000001400610A9: nop     dword ptr [rax+rax+00h]
 * 00000001400610AE: test    rax, rax
 * 00000001400610B1: jnz     loc_1400611AD
 * 00000001400610B7: mov     eax, dword ptr [rbp+1170h+var_11D8]
 * 00000001400610BA: mov     dword ptr [rbp+1170h+var_1198], eax
 * 00000001400610BD: mov     rax, [rbp+1170h+dwBytes]
 * 00000001400610C1: mov     [rbp+1170h+var_1140], rax
 * 00000001400610C5: mov     rax, [rbp+1170h+var_11C0]
 * 00000001400610C9: mov     [rbp+1170h+var_1148], 0C0000017h
 * 00000001400610D0: mov     rcx, [rax+8]
 * 00000001400610D4: mov     [rsp+1270h+var_11F8], r14
 * 00000001400610D9: mov     [rsp+1270h+var_1208], rcx
 * 00000001400610DE: test    rcx, rcx
 * 00000001400610E1: jz      short loc_14006110D
 * 00000001400610E3: call    cs:__imp_GetProcessHeap
 * 00000001400610EA: nop     dword ptr [rax+rax+00h]
 * 00000001400610EF: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 00000001400610F4: xor     edx, edx; dwFlags
 * 00000001400610F6: mov     rcx, rax; hHeap
 * 00000001400610F9: call    cs:__imp_HeapFree
 * 0000000140061100: nop     dword ptr [rax+rax+00h]
 * 0000000140061105: mov     rax, [rbp+1170h+var_11C0]
 * 0000000140061109: mov     [rax+8], r14
 * 000000014006110D: mov     rcx, [rax+18h]
 * 0000000140061111: mov     [rsp+1270h+var_1208], rcx
 * 0000000140061116: test    rcx, rcx
 * 0000000140061119: jz      short loc_140061145
 * 000000014006111B: call    cs:__imp_GetProcessHeap
 * 0000000140061122: nop     dword ptr [rax+rax+00h]
 * 0000000140061127: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 000000014006112C: xor     edx, edx; dwFlags
 * 000000014006112E: mov     rcx, rax; hHeap
 * 0000000140061131: call    cs:__imp_HeapFree
 * 0000000140061138: nop     dword ptr [rax+rax+00h]
 * 000000014006113D: mov     rax, [rbp+1170h+var_11C0]
 * 0000000140061141: mov     [rax+18h], r14
 * 0000000140061145: mov     rax, [rax+28h]
 * 0000000140061149: mov     [rsp+1270h+var_1208], rax
 * 000000014006114E: test    rax, rax
 * 0000000140061151: jz      short loc_14006117D
 * 0000000140061153: call    cs:__imp_GetProcessHeap
 * 000000014006115A: nop     dword ptr [rax+rax+00h]
 * 000000014006115F: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 0000000140061164: xor     edx, edx; dwFlags
 * 0000000140061166: mov     rcx, rax; hHeap
 * 0000000140061169: call    cs:__imp_HeapFree
 * 0000000140061170: nop     dword ptr [rax+rax+00h]
 * 0000000140061175: mov     rax, [rbp+1170h+var_11C0]
 * 0000000140061179: mov     [rax+28h], r14
 * 000000014006117D: call    cs:__imp_GetProcessHeap
 * 0000000140061184: nop     dword ptr [rax+rax+00h]
 * 0000000140061189: mov     r8, [rbp+1170h+var_11C0]; lpMem
 * 000000014006118D: xor     edx, edx; dwFlags
 * 000000014006118F: mov     rcx, rax; hHeap
 * 0000000140061192: call    cs:__imp_HeapFree
 * 0000000140061199: nop     dword ptr [rax+rax+00h]
 * 000000014006119E: cmp     [rbp+1170h+var_1148], 0
 * 00000001400611A2: mov     rcx, r14
 * 00000001400611A5: mov     rax, [rbp+1170h+var_1140]
 * 00000001400611A9: jge     short loc_1400611CD
 * 00000001400611AB: jmp     short loc_1400611D6
 * 00000001400611AD: mov     rdx, [rbp+1170h+var_11C0]
 * 00000001400611B1: mov     rcx, rax
 * 00000001400611B4: mov     [rbp+1170h+var_1148], r14d
 * 00000001400611B8: mov     [rdx+28h], rax
 * 00000001400611BC: mov     rax, cs:qword_1400DFB40
 * 00000001400611C3: mov     [rcx], rax
 * 00000001400611C6: mov     rcx, rdx
 * 00000001400611C9: mov     rax, [rbp+1170h+var_1140]
 * 00000001400611CD: mov     [rbp+1170h+var_1170], rcx
 * 00000001400611D1: mov     [rsp+1270h+var_11F8], r14
 * 00000001400611D6: mov     [rbp+1170h+var_1140], rax
 * 00000001400611DA: mov     rax, [rbp+1170h+var_1170]
 * 00000001400611DE: mov     [rbp+1170h+var_1170], rax
 * 00000001400611E2: mov     [rbp+1170h+Src], rdi
 * 00000001400611E6: call    cs:__imp_GetProcessHeap
 * 00000001400611ED: nop     dword ptr [rax+rax+00h]
 * 00000001400611F2: mov     r8, [rbp+1170h+var_11E8]; lpMem
 * 00000001400611F6: xor     edx, edx; dwFlags
 * 00000001400611F8: mov     rcx, rax; hHeap
 * 00000001400611FB: call    cs:__imp_HeapFree
 * 0000000140061202: nop     dword ptr [rax+rax+00h]
 * 0000000140061207: mov     rax, [rsp+1270h+var_11F8]
 * 000000014006120C: test    rax, rax
 * 000000014006120F: jz      loc_1400612F8
 * 0000000140061215: mov     rcx, [rax+8]
 * 0000000140061219: mov     [rsp+1270h+var_1208], rcx
 * 000000014006121E: test    rcx, rcx
 * 0000000140061221: jz      short loc_14006124E
 * 0000000140061223: call    cs:__imp_GetProcessHeap
 * 000000014006122A: nop     dword ptr [rax+rax+00h]
 * 000000014006122F: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 0000000140061234: xor     edx, edx; dwFlags
 * 0000000140061236: mov     rcx, rax; hHeap
 * 0000000140061239: call    cs:__imp_HeapFree
 * 0000000140061240: nop     dword ptr [rax+rax+00h]
 * 0000000140061245: mov     rax, [rsp+1270h+var_11F8]
 * 000000014006124A: mov     [rax+8], r14
 * 000000014006124E: mov     rcx, [rax+18h]
 * 0000000140061252: mov     [rsp+1270h+var_1208], rcx
 * 0000000140061257: test    rcx, rcx
 * 000000014006125A: jz      short loc_140061287
 * 000000014006125C: call    cs:__imp_GetProcessHeap
 * 0000000140061263: nop     dword ptr [rax+rax+00h]
 * 0000000140061268: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 000000014006126D: xor     edx, edx; dwFlags
 * 000000014006126F: mov     rcx, rax; hHeap
 * 0000000140061272: call    cs:__imp_HeapFree
 * 0000000140061279: nop     dword ptr [rax+rax+00h]
 * 000000014006127E: mov     rax, [rsp+1270h+var_11F8]
 * 0000000140061283: mov     [rax+18h], r14
 * 0000000140061287: mov     rax, [rax+28h]
 * 000000014006128B: mov     [rsp+1270h+var_1208], rax
 * 0000000140061290: test    rax, rax
 * 0000000140061293: jz      short loc_1400612C0
 * 0000000140061295: call    cs:__imp_GetProcessHeap
 * 000000014006129C: nop     dword ptr [rax+rax+00h]
 * 00000001400612A1: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 00000001400612A6: xor     edx, edx; dwFlags
 * 00000001400612A8: mov     rcx, rax; hHeap
 * 00000001400612AB: call    cs:__imp_HeapFree
 * 00000001400612B2: nop     dword ptr [rax+rax+00h]
 * 00000001400612B7: mov     rcx, [rsp+1270h+var_11F8]
 * 00000001400612BC: mov     [rcx+28h], r14
 * 00000001400612C0: call    cs:__imp_GetProcessHeap
 * 00000001400612C7: nop     dword ptr [rax+rax+00h]
 * 00000001400612CC: mov     r8, [rsp+1270h+var_11F8]; lpMem
 * 00000001400612D1: xor     edx, edx; dwFlags
 * 00000001400612D3: mov     rcx, rax; hHeap
 * 00000001400612D6: call    cs:__imp_HeapFree
 * 00000001400612DD: nop     dword ptr [rax+rax+00h]
 * 00000001400612E2: mov     r9, [rbp+1170h+var_1170]
 * 00000001400612E6: mov     rax, [rbp+1170h+var_1140]
 * 00000001400612EA: mov     [rbp+1170h+var_1170], r9
 * 00000001400612EE: mov     [rbp+1170h+var_1140], rax
 * 00000001400612F2: mov     [rbp+1170h+Src], rdi
 * 00000001400612F6: jmp     short loc_140061300
 * 00000001400612F8: mov     rax, [rbp+1170h+var_1140]
 * 00000001400612FC: mov     r9, [rbp+1170h+var_1170]
 * 0000000140061300: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140061304: mov     r11d, dword ptr [rbp+1170h+var_1198]
 * 0000000140061308: or      r8d, 10000000h
 * 000000014006130F: mov     [rsp+1270h+var_1208], rax
 * 0000000140061314: mov     [rbp+1170h+var_1148], r8d
 * 0000000140061318: mov     [rbp+1170h+var_11E8], rdi
 * 000000014006131C: mov     dword ptr [rbp+1170h+var_11D8], r11d
 * 0000000140061320: mov     [rbp+1170h+dwBytes], r9
 * 0000000140061324: jl      loc_140062F98
 * 000000014006132A: mov     edx, [r9]
 * 000000014006132D: lea     r8, [rbp+1170h+var_10E4]
 * 0000000140061334: mov     r10d, 4
 * 000000014006133A: mov     [rsp+1270h+var_11F8], r9
 * 000000014006133F: mov     ecx, r10d
 * 0000000140061342: mov     dword ptr [rbp+1170h+var_10E4], r10d
 * 0000000140061349: call    RtlUIntAdd
 * 000000014006134E: mov     r8d, eax
 * 0000000140061351: test    eax, eax
 * 0000000140061353: js      short loc_1400613CF
 * 0000000140061355: mov     ecx, dword ptr [rbp+1170h+var_10E4]
 * 000000014006135B: lea     r8, [rbp+1170h+var_10E4]
 * 0000000140061362: mov     edx, r10d
 * 0000000140061365: call    RtlUIntAdd
 * 000000014006136A: mov     r8d, eax
 * 000000014006136D: test    eax, eax
 * 000000014006136F: js      short loc_1400613CF
 * 0000000140061371: mov     edx, [r9+10h]
 * 0000000140061375: lea     r8, [rbp+1170h+var_10E4]
 * 000000014006137C: mov     ecx, dword ptr [rbp+1170h+var_10E4]
 * 0000000140061382: call    RtlUIntAdd
 * 0000000140061387: mov     r8d, eax
 * 000000014006138A: test    eax, eax
 * 000000014006138C: js      short loc_1400613CF
 * 000000014006138E: mov     ecx, dword ptr [rbp+1170h+var_10E4]
 * 0000000140061394: lea     r8, [rbp+1170h+var_10E4]
 * 000000014006139B: mov     edx, r10d
 * 000000014006139E: call    RtlUIntAdd
 * 00000001400613A3: mov     r8d, eax
 * 00000001400613A6: test    eax, eax
 * 00000001400613A8: js      short loc_1400613CF
 * 00000001400613AA: mov     edx, [r9+20h]
 * 00000001400613AE: lea     r8, [rbp+1170h+var_10E4]
 * 00000001400613B5: mov     ecx, dword ptr [rbp+1170h+var_10E4]
 * 00000001400613BB: call    RtlUIntAdd
 * 00000001400613C0: mov     r8d, eax
 * 00000001400613C3: test    eax, eax
 * 00000001400613C5: js      short loc_1400613CF
 * 00000001400613C7: mov     eax, dword ptr [rbp+1170h+var_10E4]
 * 00000001400613CD: jmp     short loc_1400613DE
 * 00000001400613CF: test    r8d, r8d
 * 00000001400613D2: js      loc_14006166D
 * 00000001400613D8: mov     eax, dword ptr [rbp+1170h+var_10E4+4]
 * 00000001400613DE: mov     dword ptr [rbp+1170h+var_11B0], eax
 * 00000001400613E1: mov     edi, eax
 * 00000001400613E3: call    cs:__imp_GetProcessHeap
 * 00000001400613EA: nop     dword ptr [rax+rax+00h]
 * 00000001400613EF: mov     r8d, edi; dwBytes
 * 00000001400613F2: mov     edx, 8; dwFlags
 * 00000001400613F7: mov     rcx, rax; hHeap
 * 00000001400613FA: call    cs:__imp_HeapAlloc
 * 0000000140061401: nop     dword ptr [rax+rax+00h]
 * 0000000140061406: mov     [rbp+1170h+var_11C0], rax
 * 000000014006140A: mov     rcx, rax
 * 000000014006140D: test    rax, rax
 * 0000000140061410: jnz     short loc_140061428
 * 0000000140061412: mov     rdi, [rbp+1170h+Src]
 * 0000000140061416: mov     r8d, 0D0000017h
 * 000000014006141C: mov     r9, [rbp+1170h+var_1170]
 * 0000000140061420: mov     r10, r14
 * 0000000140061423: jmp     loc_140062FAF
 * 0000000140061428: mov     rax, [rsp+1270h+var_1208]
 * 000000014006142D: lea     r8, [rbp+1170h+var_F60]
 * 0000000140061434: mov     rdi, [rbp+1170h+var_11E8]
 * 0000000140061438: mov     edx, 4
 * 000000014006143D: mov     [rbp+1170h+var_1140], rax
 * 0000000140061441: mov     eax, dword ptr [rbp+1170h+var_11D8]
 * 0000000140061444: mov     dword ptr [rbp+1170h+var_1198], eax
 * 0000000140061447: mov     rax, [rbp+1170h+dwBytes]
 * 000000014006144B: mov     [rbp+1170h+var_1170], rax
 * 000000014006144F: mov     r9, rax
 * 0000000140061452: mov     [rbp+1170h+Src], rdi
 * 0000000140061456: mov     [rbp+1170h+var_F60], rcx
 * 000000014006145D: mov     eax, [rax]
 * 000000014006145F: mov     [rcx], eax
 * 0000000140061461: call    RtlULongLongAdd
 * 0000000140061466: mov     [rbp+1170h+var_1148], eax
 * 0000000140061469: test    eax, eax
 * 000000014006146B: js      loc_14006163C
 * 0000000140061471: mov     r8d, [r9]; Size
 * 0000000140061474: mov     rdx, [r9+8]; Src
 * 0000000140061478: mov     rcx, [rbp+1170h+var_F60]; void *
 * 000000014006147F: call    memcpy_0
 * 0000000140061484: mov     r9, [rsp+1270h+var_11F8]
 * 0000000140061489: lea     r8, [rbp+1170h+var_F60]
 * 0000000140061490: mov     rcx, [rbp+1170h+var_F60]
 * 0000000140061497: mov     edx, [r9]
 * 000000014006149A: call    RtlULongLongAdd
 * 000000014006149F: mov     r10, [rbp+1170h+var_11C0]
 * 00000001400614A3: mov     ecx, eax
 * 00000001400614A5: mov     r11, [rsp+1270h+var_1208]
 * 00000001400614AA: mov     [rbp+1170h+var_1148], eax
 * 00000001400614AD: mov     rax, r9
 * 00000001400614B0: mov     [rbp+1170h+var_1170], rax
 * 00000001400614B4: mov     eax, dword ptr [rbp+1170h+var_11D8]
 * 00000001400614B7: mov     dword ptr [rbp+1170h+var_1198], eax
 * 00000001400614BA: mov     [rbp+1170h+var_1188], r10
 * 00000001400614BE: mov     [rbp+1170h+Src], rdi
 * 00000001400614C2: mov     [rbp+1170h+var_1140], r11
 * 00000001400614C6: test    ecx, ecx
 * 00000001400614C8: js      loc_140061640
 * 00000001400614CE: mov     rcx, [rbp+1170h+var_F60]
 * 00000001400614D5: lea     r8, [rbp+1170h+var_F60]
 * 00000001400614DC: mov     eax, [r9+10h]
 * 00000001400614E0: mov     edx, 4
 * 00000001400614E5: mov     [rcx], eax
 * 00000001400614E7: call    RtlULongLongAdd
 * 00000001400614EC: mov     ecx, eax
 * 00000001400614EE: mov     [rbp+1170h+var_1148], eax
 * 00000001400614F1: mov     [rbp+1170h+var_1188], r10
 * 00000001400614F5: mov     rax, r9
 * 00000001400614F8: mov     [rbp+1170h+var_1170], rax
 * 00000001400614FC: mov     eax, dword ptr [rbp+1170h+var_11D8]
 * 00000001400614FF: mov     dword ptr [rbp+1170h+var_1198], eax
 * 0000000140061502: mov     [rbp+1170h+Src], rdi
 * 0000000140061506: mov     [rbp+1170h+var_1140], r11
 * 000000014006150A: test    ecx, ecx
 * 000000014006150C: js      loc_140061640
 * 0000000140061512: mov     r8d, [r9+10h]; Size
 * 0000000140061516: mov     rdx, [r9+18h]; Src
 * 000000014006151A: mov     rcx, [rbp+1170h+var_F60]; void *
 * 0000000140061521: call    memcpy_0
 * 0000000140061526: mov     r9, [rsp+1270h+var_11F8]
 * 000000014006152B: lea     r8, [rbp+1170h+var_F60]
 * 0000000140061532: mov     rcx, [rbp+1170h+var_F60]
 * 0000000140061539: mov     edx, [r9+10h]
 * 000000014006153D: call    RtlULongLongAdd
 * 0000000140061542: mov     r10, [rbp+1170h+var_11C0]
 * 0000000140061546: mov     ecx, eax
 * 0000000140061548: mov     r11, [rsp+1270h+var_1208]
 * 000000014006154D: mov     [rbp+1170h+var_1148], eax
 * 0000000140061550: mov     rax, r9
 * 0000000140061553: mov     [rbp+1170h+var_1170], rax
 * 0000000140061557: mov     eax, dword ptr [rbp+1170h+var_11D8]
 * 000000014006155A: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006155D: mov     [rbp+1170h+var_1188], r10
 * 0000000140061561: mov     [rbp+1170h+Src], rdi
 * 0000000140061565: mov     [rbp+1170h+var_1140], r11
 * 0000000140061569: test    ecx, ecx
 * 000000014006156B: js      loc_140061640
 * 0000000140061571: mov     rcx, [rbp+1170h+var_F60]
 * 0000000140061578: lea     r8, [rbp+1170h+var_F60]
 * 000000014006157F: mov     eax, [r9+20h]
 * 0000000140061583: mov     edx, 4
 * 0000000140061588: mov     [rcx], eax
 * 000000014006158A: call    RtlULongLongAdd
 * 000000014006158F: mov     ecx, eax
 * 0000000140061591: mov     [rbp+1170h+var_1148], eax
 * 0000000140061594: mov     [rbp+1170h+var_1188], r10
 * 0000000140061598: mov     rax, r9
 * 000000014006159B: mov     [rbp+1170h+var_1170], rax
 * 000000014006159F: mov     eax, dword ptr [rbp+1170h+var_11D8]
 * 00000001400615A2: mov     dword ptr [rbp+1170h+var_1198], eax
 * 00000001400615A5: mov     [rbp+1170h+Src], rdi
 * 00000001400615A9: mov     [rbp+1170h+var_1140], r11
 * 00000001400615AD: test    ecx, ecx
 * 00000001400615AF: js      loc_140061640
 * 00000001400615B5: mov     r8d, [r9+20h]; Size
 * 00000001400615B9: mov     rdx, [r9+28h]; Src
 * 00000001400615BD: mov     rcx, [rbp+1170h+var_F60]; void *
 * 00000001400615C4: call    memcpy_0
 * 00000001400615C9: mov     rax, [rsp+1270h+var_11F8]
 * 00000001400615CE: lea     r8, [rbp+1170h+var_F60]
 * 00000001400615D5: mov     rcx, [rbp+1170h+var_F60]
 * 00000001400615DC: mov     edx, [rax+20h]
 * 00000001400615DF: call    RtlULongLongAdd
 * 00000001400615E4: mov     r9, [rbp+1170h+dwBytes]
 * 00000001400615E8: mov     r10d, eax
 * 00000001400615EB: mov     rcx, [rsp+1270h+var_1208]
 * 00000001400615F0: mov     r8, rdi
 * 00000001400615F3: mov     r11d, dword ptr [rbp+1170h+var_11D8]
 * 00000001400615F7: mov     rdx, r13
 * 00000001400615FA: mov     [rbp+1170h+var_1148], eax
 * 00000001400615FD: mov     rax, [rbp+1170h+var_11C0]
 * 0000000140061601: mov     [rbp+1170h+var_1188], rax
 * 0000000140061605: mov     [rbp+1170h+var_1170], r9
 * 0000000140061609: mov     dword ptr [rbp+1170h+var_1198], r11d
 * 000000014006160D: mov     [rbp+1170h+Src], rdi
 * 0000000140061611: mov     [rbp+1170h+var_1140], rcx
 * 0000000140061615: test    r10d, r10d
 * 0000000140061618: js      short loc_140061640
 * 000000014006161A: mov     r8d, [rbp+1170h+var_1148]
 * 000000014006161E: mov     r10, rax
 * 0000000140061621: mov     [rbp+1170h+var_11A8], rax
 * 0000000140061625: mov     eax, dword ptr [rbp+1170h+var_11B0]
 * 0000000140061628: mov     dword ptr [rbp+1170h+var_1168], eax
 * 000000014006162B: mov     rax, rcx
 * 000000014006162E: mov     [rbp+1170h+var_1170], r9
 * 0000000140061632: mov     [rbp+1170h+Src], rdi
 * 0000000140061636: mov     [rbp+1170h+var_1140], rcx
 * 000000014006163A: jmp     short loc_140061674
 * 000000014006163C: mov     [rbp+1170h+var_1188], rcx
 * 0000000140061640: call    cs:__imp_GetProcessHeap
 * 0000000140061647: nop     dword ptr [rax+rax+00h]
 * 000000014006164C: mov     r8, [rbp+1170h+var_1188]; lpMem
 * 0000000140061650: xor     edx, edx; dwFlags
 * 0000000140061652: mov     rcx, rax; hHeap
 * 0000000140061655: call    cs:__imp_HeapFree
 * 000000014006165C: nop     dword ptr [rax+rax+00h]
 * 0000000140061661: mov     r9, [rbp+1170h+var_1170]
 * 0000000140061665: mov     r11d, dword ptr [rbp+1170h+var_1198]
 * 0000000140061669: mov     r8d, [rbp+1170h+var_1148]
 * 000000014006166D: mov     rax, [rbp+1170h+var_1140]
 * 0000000140061671: mov     r10, r14
 * 0000000140061674: or      r8d, 10000000h
 * 000000014006167B: mov     [rsp+1270h+lpModuleName], rax
 * 0000000140061680: mov     [rbp+1170h+var_1148], r8d
 * 0000000140061684: jl      loc_140062F9B
 * 000000014006168A: mov     [rbp+1170h+var_10DC], 8
 * 0000000140061694: lea     r8, [rbp+1170h+var_10DC]
 * 000000014006169B: mov     edx, r11d
 * 000000014006169E: mov     ecx, 8
 * 00000001400616A3: call    RtlUIntAdd
 * 00000001400616A8: mov     r8d, eax
 * 00000001400616AB: or      r8d, 10000000h
 * 00000001400616B2: mov     [rbp+1170h+var_1148], r8d
 * 00000001400616B6: jl      loc_140061978
 * 00000001400616BC: mov     eax, [rbp+1170h+var_10DC]
 * 00000001400616C2: lea     rcx, [rax+7]
 * 00000001400616C6: and     ecx, 0FFFFFFF8h
 * 00000001400616C9: cmp     ecx, eax
 * 00000001400616CB: jnb     short loc_1400616D8
 * 00000001400616CD: mov     r8d, 0C0000095h
 * 00000001400616D3: jmp     loc_140062FAF
 * 00000001400616D8: mov     [rbp+1170h+var_1044], ecx
 * 00000001400616DE: mov     rax, [rsp+1270h+lpModuleName]
 * 00000001400616E3: lea     r8, [rbp+1170h+var_1044]
 * 00000001400616EA: mov     [rbp+1170h+var_1140], rax
 * 00000001400616EE: mov     edx, 8
 * 00000001400616F3: mov     [rbp+1170h+var_1170], r9
 * 00000001400616F7: mov     r11, r10
 * 00000001400616FA: mov     [rbp+1170h+var_11A8], r10
 * 00000001400616FE: call    RtlUIntAdd
 * 0000000140061703: mov     [rbp+1170h+var_1148], eax
 * 0000000140061706: mov     r8d, eax
 * 0000000140061709: test    eax, eax
 * 000000014006170B: js      loc_140062FB3
 * 0000000140061711: cmp     [rbp+1170h+Size+4], 0
 * 0000000140061719: mov     rax, [rsp+1270h+lpModuleName]
 * 000000014006171E: mov     ecx, dword ptr [rbp+1170h+var_1168]
 * 0000000140061721: mov     [rbp+1170h+var_1140], rax
 * 0000000140061725: mov     [rbp+1170h+var_1170], r9
 * 0000000140061729: mov     [rbp+1170h+var_11A8], r10
 * 000000014006172D: mov     dword ptr [rbp+1170h+var_1168], ecx
 * 0000000140061730: jnz     short loc_140061744
 * 0000000140061732: mov     r8d, 0C000000Dh
 * 0000000140061738: mov     r11, r14
 * 000000014006173B: mov     [rbp+1170h+var_1148], r8d
 * 000000014006173F: jmp     loc_140062FBA
 * 0000000140061744: cmp     [rbp+1170h+var_D70], 1
 * 000000014006174B: mov     [rbp+1170h+var_1170], r9
 * 000000014006174F: mov     [rbp+1170h+var_1140], rax
 * 0000000140061753: mov     [rbp+1170h+var_11A8], r10
 * 0000000140061757: ja      short loc_14006176B
 * 0000000140061759: mov     r8d, 0C000000Dh
 * 000000014006175F: mov     r11, r14
 * 0000000140061762: mov     [rbp+1170h+var_1148], r8d
 * 0000000140061766: jmp     loc_140062FBA
 * 000000014006176B: mov     rcx, [rbp+1170h+Size+4]
 * 0000000140061772: mov     r11d, r14d
 * 0000000140061775: mov     [rbp+1170h+var_F58], rcx
 * 000000014006177C: mov     [rbp+1170h+Src], rdi
 * 0000000140061780: mov     eax, [rcx]
 * 0000000140061782: lea     r8, [rbp+1170h+var_F58]
 * 0000000140061789: mov     edx, 4
 * 000000014006178E: mov     dword ptr [rbp+1170h+var_11D8], eax
 * 0000000140061791: call    RtlULongLongAdd
 * 0000000140061796: mov     [rbp+1170h+var_1148], eax
 * 0000000140061799: mov     r8d, eax
 * 000000014006179C: test    eax, eax
 * 000000014006179E: js      loc_140062FB3
 * 00000001400617A4: mov     edx, dword ptr [rbp+1170h+var_11D8]
 * 00000001400617A7: lea     r8, [rbp+1170h+var_F58]
 * 00000001400617AE: mov     rcx, [rbp+1170h+var_F58]
 * 00000001400617B5: call    RtlULongLongAdd
 * 00000001400617BA: mov     [rbp+1170h+var_1148], eax
 * 00000001400617BD: mov     r8d, eax
 * 00000001400617C0: test    eax, eax
 * 00000001400617C2: js      loc_140062FB3
 * 00000001400617C8: mov     rcx, [rbp+1170h+var_F58]
 * 00000001400617CF: inc     r11d
 * 00000001400617D2: cmp     r11d, 1
 * 00000001400617D6: jb      short loc_140061780
 * 00000001400617D8: mov     eax, [rcx]
 * 00000001400617DA: lea     r8, [rbp+1170h+var_F58]
 * 00000001400617E1: mov     edx, 4
 * 00000001400617E6: mov     dword ptr [rbp+1170h+var_11D8], eax
 * 00000001400617E9: call    RtlULongLongAdd
 * 00000001400617EE: mov     [rbp+1170h+var_1148], eax
 * 00000001400617F1: mov     r8d, eax
 * 00000001400617F4: test    eax, eax
 * 00000001400617F6: js      loc_140062FB3
 * 00000001400617FC: cmp     [rbp+1170h+Size+4], 0
 * 0000000140061804: jz      loc_140062FA9
 * 000000014006180A: cmp     [rbp+1170h+var_D70], 2
 * 0000000140061811: jbe     loc_140062FA9
 * 0000000140061817: mov     rcx, [rbp+1170h+Size+4]
 * 000000014006181E: mov     r11d, r14d
 * 0000000140061821: mov     [rbp+1170h+var_F50], rcx
 * 0000000140061828: mov     eax, [rcx]
 * 000000014006182A: lea     r8, [rbp+1170h+var_F50]
 * 0000000140061831: mov     edx, 4
 * 0000000140061836: mov     dword ptr [rbp+1170h+var_11B0], eax
 * 0000000140061839: call    RtlULongLongAdd
 * 000000014006183E: mov     [rbp+1170h+var_1148], eax
 * 0000000140061841: mov     r8d, eax
 * 0000000140061844: test    eax, eax
 * 0000000140061846: js      loc_140062FB3
 * 000000014006184C: mov     edx, dword ptr [rbp+1170h+var_11B0]
 * 000000014006184F: lea     r8, [rbp+1170h+var_F50]
 * 0000000140061856: mov     rcx, [rbp+1170h+var_F50]
 * 000000014006185D: call    RtlULongLongAdd
 * 0000000140061862: mov     [rbp+1170h+var_1148], eax
 * 0000000140061865: mov     r8d, eax
 * 0000000140061868: test    eax, eax
 * 000000014006186A: js      loc_140062FB3
 * 0000000140061870: mov     rcx, [rbp+1170h+var_F50]
 * 0000000140061877: inc     r11d
 * 000000014006187A: cmp     r11d, 2
 * 000000014006187E: jb      short loc_140061828
 * 0000000140061880: mov     r11d, [rcx]
 * 0000000140061883: lea     r8, [rbp+1170h+var_F50]
 * 000000014006188A: mov     edx, 4
 * 000000014006188F: call    RtlULongLongAdd
 * 0000000140061894: mov     [rbp+1170h+var_1148], eax
 * 0000000140061897: mov     r8d, eax
 * 000000014006189A: test    eax, eax
 * 000000014006189C: js      loc_140062FB3
 * 00000001400618A2: mov     edx, [rbp+1170h+var_1044]
 * 00000001400618A8: lea     r8, [rbp+1170h+var_10D4]
 * 00000001400618AF: mov     eax, 4
 * 00000001400618B4: mov     ecx, eax
 * 00000001400618B6: mov     [rbp+1170h+var_10D4], eax
 * 00000001400618BC: call    RtlUIntAdd
 * 00000001400618C1: mov     [rbp+1170h+var_1148], eax
 * 00000001400618C4: mov     r8d, eax
 * 00000001400618C7: test    eax, eax
 * 00000001400618C9: js      loc_140061954
 * 00000001400618CF: mov     edx, ecx
 * 00000001400618D1: lea     r8, [rbp+1170h+var_10D4]
 * 00000001400618D8: mov     ecx, [rbp+1170h+var_10D4]
 * 00000001400618DE: call    RtlUIntAdd
 * 00000001400618E3: mov     [rbp+1170h+var_1148], eax
 * 00000001400618E6: mov     r8d, eax
 * 00000001400618E9: test    eax, eax
 * 00000001400618EB: js      short loc_140061954
 * 00000001400618ED: mov     edx, dword ptr [rbp+1170h+var_11D8]
 * 00000001400618F0: lea     r8, [rbp+1170h+var_10D4]
 * 00000001400618F7: mov     ecx, [rbp+1170h+var_10D4]
 * 00000001400618FD: call    RtlUIntAdd
 * 0000000140061902: mov     [rbp+1170h+var_1148], eax
 * 0000000140061905: mov     r8d, eax
 * 0000000140061908: test    eax, eax
 * 000000014006190A: js      short loc_140061954
 * 000000014006190C: mov     ecx, [rbp+1170h+var_10D4]
 * 0000000140061912: lea     r8, [rbp+1170h+var_10D4]
 * 0000000140061919: mov     edx, 4
 * 000000014006191E: call    RtlUIntAdd
 * 0000000140061923: mov     [rbp+1170h+var_1148], eax
 * 0000000140061926: mov     r8d, eax
 * 0000000140061929: test    eax, eax
 * 000000014006192B: js      short loc_140061954
 * 000000014006192D: mov     ecx, [rbp+1170h+var_10D4]
 * 0000000140061933: lea     r8, [rbp+1170h+var_10D4]
 * 000000014006193A: mov     edx, r11d
 * 000000014006193D: call    RtlUIntAdd
 * 0000000140061942: mov     [rbp+1170h+var_1148], eax
 * 0000000140061945: mov     r8d, eax
 * 0000000140061948: test    eax, eax
 * 000000014006194A: js      short loc_140061954
 * 000000014006194C: mov     eax, [rbp+1170h+var_10D4]
 * 0000000140061952: jmp     short loc_140061963
 * 0000000140061954: test    r8d, r8d
 * 0000000140061957: js      loc_140062FB3
 * 000000014006195D: mov     eax, [rbp+1170h+var_10D0]
 * 0000000140061963: mov     dword ptr [rbp+1170h+var_11A0], eax
 * 0000000140061966: cmp     eax, 400000h
 * 000000014006196B: jbe     short loc_140061981
 * 000000014006196D: mov     r8d, 8000FFFFh
 * 0000000140061973: jmp     loc_140062FAF
 * 0000000140061978: test    r8d, r8d
 * 000000014006197B: js      loc_140062FB3
 * 0000000140061981: mov     rax, [rbp+1170h+var_1140]
 * 0000000140061985: mov     [rbp+1170h+dwBytes], rdi
 * 0000000140061989: mov     edi, dword ptr [rbp+1170h+var_11A0]
 * 000000014006198C: mov     [rsp+1270h+lpModuleName], rax
 * 0000000140061991: mov     [rsp+1270h+var_1208], r10
 * 0000000140061996: mov     [rsp+1270h+var_11F8], r9
 * 000000014006199B: call    cs:__imp_GetProcessHeap
 * 00000001400619A2: nop     dword ptr [rax+rax+00h]
 * 00000001400619A7: mov     r8d, edi; dwBytes
 * 00000001400619AA: mov     edx, 8; dwFlags
 * 00000001400619AF: mov     rcx, rax; hHeap
 * 00000001400619B2: call    cs:__imp_HeapAlloc
 * 00000001400619B9: nop     dword ptr [rax+rax+00h]
 * 00000001400619BE: test    rax, rax
 * 00000001400619C1: jnz     short loc_1400619DA
 * 00000001400619C3: mov     rdi, [rbp+1170h+Src]
 * 00000001400619C7: mov     r8d, 0D0000017h
 * 00000001400619CD: mov     r9, [rbp+1170h+var_1170]
 * 00000001400619D1: mov     r10, [rbp+1170h+var_11A8]
 * 00000001400619D5: jmp     loc_140062FAF
 * 00000001400619DA: mov     r11, rax
 * 00000001400619DD: mov     [rbp+1170h+var_1138], rax
 * 00000001400619E1: mov     rcx, [rsp+1270h+var_1208]
 * 00000001400619E6: test    rcx, rcx
 * 00000001400619E9: jnz     short loc_140061A1B
 * 00000001400619EB: mov     r9, [rsp+1270h+var_11F8]
 * 00000001400619F0: mov     r8d, 80070057h
 * 00000001400619F6: mov     rdi, [rbp+1170h+dwBytes]
 * 00000001400619FA: mov     [rbp+1170h+var_1138], rax
 * 00000001400619FE: mov     r10, rcx
 * 0000000140061A01: mov     rax, [rsp+1270h+lpModuleName]
 * 0000000140061A06: mov     [rbp+1170h+var_1140], rax
 * 0000000140061A0A: mov     [rbp+1170h+var_1148], r8d
 * 0000000140061A0E: mov     [rbp+1170h+var_1170], r9
 * 0000000140061A12: mov     [rbp+1170h+var_11A8], rcx
 * 0000000140061A16: jmp     loc_140062FBA
 * 0000000140061A1B: mov     eax, dword ptr [rbp+1170h+var_1168]
 * 0000000140061A1E: lea     r8, [rbp+1170h+phModule]; phModule
 * 0000000140061A25: mov     edi, dword ptr [rbp+1170h+var_11A0]
 * 0000000140061A28: lea     rdx, ModuleName; "ntdll.dll"
 * 0000000140061A2F: mov     [rbp+1170h+var_C90], rcx
 * 0000000140061A36: mov     ecx, 1; dwFlags
 * 0000000140061A3B: mov     [rbp+1170h+var_C80], eax
 * 0000000140061A41: mov     [rbp+1170h+var_C88], r11
 * 0000000140061A48: mov     [rbp+1170h+var_C7C], edi
 * 0000000140061A4E: mov     [rbp+1170h+var_C78], r14d
 * 0000000140061A55: call    cs:__imp_GetModuleHandleExW
 * 0000000140061A5C: nop     dword ptr [rax+rax+00h]
 * 0000000140061A61: test    eax, eax
 * 0000000140061A63: jnz     short loc_140061AD6
 * 0000000140061A65: call    cs:__imp_GetLastError
 * 0000000140061A6C: nop     dword ptr [rax+rax+00h]
 * 0000000140061A71: mov     r11d, eax
 * 0000000140061A74: test    eax, eax
 * 0000000140061A76: jle     short loc_140061A83
 * 0000000140061A78: movzx   r11d, ax
 * 0000000140061A7C: or      r11d, 80070000h
 * 0000000140061A83: test    r11d, r11d
 * 0000000140061A86: mov     eax, 80004005h
 * 0000000140061A8B: cmovns  r11d, eax
 * 0000000140061A8F: mov     [rbp+1170h+var_1148], r11d
 * 0000000140061A93: mov     r9, [rsp+1270h+var_11F8]
 * 0000000140061A98: mov     rdi, [rbp+1170h+dwBytes]
 * 0000000140061A9C: mov     [rbp+1170h+var_1170], r9
 * 0000000140061AA0: cmp     r11d, 0D0000023h
 * 0000000140061AA7: jnz     loc_140061B7C
 * 0000000140061AAD: mov     r11, [rbp+1170h+var_1138]
 * 0000000140061AB1: mov     r8d, 8007007Ah
 * 0000000140061AB7: mov     rax, [rsp+1270h+lpModuleName]
 * 0000000140061ABC: mov     r10, [rsp+1270h+var_1208]
 * 0000000140061AC1: mov     [rbp+1170h+var_1148], r8d
 * 0000000140061AC5: mov     [rbp+1170h+var_1138], r11
 * 0000000140061AC9: mov     [rbp+1170h+var_1140], rax
 * 0000000140061ACD: mov     [rbp+1170h+var_11A8], r10
 * 0000000140061AD1: jmp     loc_140062FBA
 * 0000000140061AD6: mov     rcx, [rbp+1170h+phModule]; hModule
 * 0000000140061ADD: lea     rdx, aNtquerysystemi; "NtQuerySystemInformation"
 * 0000000140061AE4: call    cs:__imp_GetProcAddress
 * 0000000140061AEB: nop     dword ptr [rax+rax+00h]
 * 0000000140061AF0: test    rax, rax
 * 0000000140061AF3: jnz     short loc_140061B2B
 * 0000000140061AF5: call    cs:__imp_GetLastError
 * 0000000140061AFC: nop     dword ptr [rax+rax+00h]
 * 0000000140061B01: mov     r11d, eax
 * 0000000140061B04: test    eax, eax
 * 0000000140061B06: jle     short loc_140061B13
 * 0000000140061B08: movzx   r11d, ax
 * 0000000140061B0C: or      r11d, 80070000h
 * 0000000140061B13: test    r11d, r11d
 * 0000000140061B16: mov     dword ptr [rbp+1170h+var_11A0], edi
 * 0000000140061B19: mov     eax, 80004005h
 * 0000000140061B1E: cmovns  r11d, eax
 * 0000000140061B22: mov     [rbp+1170h+var_1148], r11d
 * 0000000140061B26: jmp     loc_140061A93
 * 0000000140061B2B: mov     r10, 86712EA7345E2B70h
 * 0000000140061B35: xor     r9d, r9d
 * 0000000140061B38: lea     rdx, [rbp+1170h+var_C90]
 * 0000000140061B3F: lea     r8d, [r9+20h]
 * 0000000140061B43: lea     ecx, [r8+66h]
 * 0000000140061B47: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000140061B4D: mov     r11d, eax
 * 0000000140061B50: mov     dword ptr [rbp+1170h+var_11A0], edi
 * 0000000140061B53: or      r11d, 10000000h
 * 0000000140061B5A: mov     [rbp+1170h+var_1148], r11d
 * 0000000140061B5E: jl      loc_140061A93
 * 0000000140061B64: mov     eax, [rbp+1170h+var_C7C]
 * 0000000140061B6A: mov     r8, r13
 * 0000000140061B6D: mov     rcx, [rsp+1270h+var_1208]
 * 0000000140061B72: mov     rdx, [rsp+1270h+lpModuleName]
 * 0000000140061B77: mov     dword ptr [rbp+1170h+var_11A0], eax
 * 0000000140061B7A: jmp     short loc_140061BA3
 * 0000000140061B7C: mov     rdx, [rsp+1270h+lpModuleName]
 * 0000000140061B81: mov     r8, r13
 * 0000000140061B84: mov     rcx, [rsp+1270h+var_1208]
 * 0000000140061B89: mov     rax, rdx
 * 0000000140061B8C: mov     [rbp+1170h+var_1140], rdx
 * 0000000140061B90: mov     r10, rcx
 * 0000000140061B93: mov     [rbp+1170h+var_11A8], rcx
 * 0000000140061B97: test    r11d, r11d
 * 0000000140061B9A: js      loc_140061E4A
 * 0000000140061BA0: mov     eax, dword ptr [rbp+1170h+var_11A0]
 * 0000000140061BA3: mov     r9, [rsp+1270h+var_11F8]
 * 0000000140061BA8: mov     r13, r8
 * 0000000140061BAB: mov     r11, [rbp+1170h+var_1138]
 * 0000000140061BAF: mov     r10, rcx
 * 0000000140061BB2: mov     rdi, [rbp+1170h+dwBytes]
 * 0000000140061BB6: mov     [rbp+1170h+var_1170], r9
 * 0000000140061BBA: mov     [rsp+1270h+var_1208], r14
 * 0000000140061BBF: mov     [rbp+1170h+var_1140], rdx
 * 0000000140061BC3: cmp     eax, 4
 * 0000000140061BC6: jnb     short loc_140061BE3
 * 0000000140061BC8: mov     [rbp+1170h+var_1148], 0D000003Eh
 * 0000000140061BCF: mov     rax, rdx
 * 0000000140061BD2: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140061BD6: mov     [rbp+1170h+var_1138], r11
 * 0000000140061BDA: mov     [rbp+1170h+var_11A8], rcx
 * 0000000140061BDE: jmp     loc_140062FBA
 * 0000000140061BE3: mov     eax, [r11]
 * 0000000140061BE6: mov     dword ptr [rbp+1170h+var_11D8], eax
 * 0000000140061BE9: lea     rax, [r11+4]
 * 0000000140061BED: mov     [rsp+1270h+lpModuleName], rax
 * 0000000140061BF2: cmp     rax, r11
 * 0000000140061BF5: jb      loc_140062F81
 * 0000000140061BFB: mov     eax, dword ptr [rbp+1170h+var_11A0]
 * 0000000140061BFE: add     eax, 0FFFFFFFCh
 * 0000000140061C01: mov     [rbp+1170h+var_11A8], r10
 * 0000000140061C05: mov     [rbp+1170h+var_1138], r11
 * 0000000140061C09: cmp     eax, dword ptr [rbp+1170h+var_11D8]
 * 0000000140061C0C: jnb     short loc_140061C31
 * 0000000140061C0E: mov     [rbp+1170h+var_1148], 0D000003Eh
 * 0000000140061C15: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140061C19: mov     [rbp+1170h+var_1170], r9
 * 0000000140061C1D: mov     rax, rdx
 * 0000000140061C20: mov     [rbp+1170h+var_1138], r11
 * 0000000140061C24: mov     [rbp+1170h+var_1140], rdx
 * 0000000140061C28: mov     [rbp+1170h+var_11A8], rcx
 * 0000000140061C2C: jmp     loc_140062FBA
 * 0000000140061C31: mov     ebx, dword ptr [rbp+1170h+var_11D8]
 * 0000000140061C34: mov     rax, [rsp+1270h+lpModuleName]
 * 0000000140061C39: add     rax, rbx
 * 0000000140061C3C: mov     rbx, 0C81ECB17B1B54A58h
 * 0000000140061C46: cmp     rax, [rsp+1270h+lpModuleName]
 * 0000000140061C4B: mov     rax, rdx
 * 0000000140061C4E: jb      loc_140061E31
 * 0000000140061C54: mov     ecx, dword ptr [rbp+1170h+var_11D8]
 * 0000000140061C57: add     ecx, 4
 * 0000000140061C5A: cmp     ecx, 4
 * 0000000140061C5D: jb      loc_140062F65
 * 0000000140061C63: mov     eax, dword ptr [rbp+1170h+var_11A0]
 * 0000000140061C66: sub     eax, ecx
 * 0000000140061C68: mov     [rbp+1170h+dwBytes], rdx
 * 0000000140061C6C: cmp     eax, 4
 * 0000000140061C6F: jnb     short loc_140061C83
 * 0000000140061C71: mov     r8d, 0D000003Eh
 * 0000000140061C77: mov     rax, rdx
 * 0000000140061C7A: mov     [rbp+1170h+var_1148], r8d
 * 0000000140061C7E: jmp     loc_140062FBA
 * 0000000140061C83: mov     r8d, dword ptr [rbp+1170h+var_11D8]
 * 0000000140061C87: mov     rax, [rsp+1270h+lpModuleName]
 * 0000000140061C8C: add     rax, r8
 * 0000000140061C8F: mov     r8d, [rax]
 * 0000000140061C92: lea     rdx, [rax+4]
 * 0000000140061C96: mov     dword ptr [rbp+1170h+var_11B0], r8d
 * 0000000140061C9A: mov     [rbp+1170h+var_1168], rdx
 * 0000000140061C9E: cmp     rdx, rax
 * 0000000140061CA1: jb      loc_140062EEB
 * 0000000140061CA7: mov     rax, [rbp+1170h+dwBytes]
 * 0000000140061CAB: lea     edx, [rcx+4]
 * 0000000140061CAE: mov     [rbp+1170h+var_1140], rax
 * 0000000140061CB2: mov     [rbp+1170h+var_11A8], r10
 * 0000000140061CB6: mov     [rbp+1170h+var_1170], r9
 * 0000000140061CBA: mov     [rbp+1170h+var_1138], r11
 * 0000000140061CBE: cmp     edx, ecx
 * 0000000140061CC0: jb      loc_140062F49
 * 0000000140061CC6: mov     [rbp+1170h+dwBytes], rax
 * 0000000140061CCA: mov     eax, dword ptr [rbp+1170h+var_11A0]
 * 0000000140061CCD: sub     eax, edx
 * 0000000140061CCF: cmp     eax, r8d
 * 0000000140061CD2: jnb     short loc_140061CE3
 * 0000000140061CD4: mov     r8d, 0D000003Eh
 * 0000000140061CDA: mov     [rbp+1170h+var_1148], r8d
 * 0000000140061CDE: jmp     loc_140062FB6
 * 0000000140061CE3: mov     rcx, r8
 * 0000000140061CE6: mov     [rbp+1170h+var_1198], rcx
 * 0000000140061CEA: add     rcx, [rbp+1170h+var_1168]
 * 0000000140061CEE: cmp     rcx, [rbp+1170h+var_1168]
 * 0000000140061CF2: jb      loc_140062EEB
 * 0000000140061CF8: mov     rax, [rbp+1170h+dwBytes]
 * 0000000140061CFC: add     r8d, edx
 * 0000000140061CFF: mov     [rbp+1170h+var_1140], rax
 * 0000000140061D03: mov     [rbp+1170h+var_11A8], r10
 * 0000000140061D07: mov     [rbp+1170h+var_1170], r9
 * 0000000140061D0B: mov     [rbp+1170h+var_1138], r11
 * 0000000140061D0F: cmp     r8d, edx
 * 0000000140061D12: jb      loc_140062F49
 * 0000000140061D18: mov     [rbp+1170h+var_11E8], rax
 * 0000000140061D1C: mov     rdx, r10
 * 0000000140061D1F: mov     eax, dword ptr [rbp+1170h+var_11A0]
 * 0000000140061D22: sub     eax, r8d
 * 0000000140061D25: cmp     eax, 4
 * 0000000140061D28: jnb     short loc_140061D39
 * 0000000140061D2A: mov     r8d, 0D000003Eh
 * 0000000140061D30: mov     [rbp+1170h+var_1148], r8d
 * 0000000140061D34: jmp     loc_140062FB6
 * 0000000140061D39: mov     eax, [rcx]
 * 0000000140061D3B: mov     dword ptr [rbp+1170h+var_1178], eax
 * 0000000140061D3E: lea     rax, [rcx+4]
 * 0000000140061D42: mov     [rbp+1170h+var_1158], rax
 * 0000000140061D46: mov     [rbp+1170h+var_11A8], r10
 * 0000000140061D4A: cmp     rax, rcx
 * 0000000140061D4D: jb      loc_140062F2D
 * 0000000140061D53: mov     rax, [rbp+1170h+var_11E8]
 * 0000000140061D57: lea     ecx, [r8+4]
 * 0000000140061D5B: mov     [rbp+1170h+var_1140], rax
 * 0000000140061D5F: mov     [rbp+1170h+var_1170], r9
 * 0000000140061D63: mov     [rbp+1170h+var_1138], r11
 * 0000000140061D67: cmp     ecx, r8d
 * 0000000140061D6A: jb      loc_140062F0E
 * 0000000140061D70: mov     r8d, dword ptr [rbp+1170h+var_1178]
 * 0000000140061D74: mov     [rbp+1170h+dwBytes], rax
 * 0000000140061D78: mov     eax, dword ptr [rbp+1170h+var_11A0]
 * 0000000140061D7B: sub     eax, ecx
 * 0000000140061D7D: mov     [rbp+1170h+var_11E8], rdx
 * 0000000140061D81: mov     [rbp+1170h+var_11B8], r9
 * 0000000140061D85: mov     [rsp+1270h+var_1210], r11
 * 0000000140061D8A: cmp     eax, r8d
 * 0000000140061D8D: jnb     short loc_140061D9E
 * 0000000140061D8F: mov     r8d, 0D000003Eh
 * 0000000140061D95: mov     [rbp+1170h+var_1148], r8d
 * 0000000140061D99: jmp     loc_140062FB6
 * 0000000140061D9E: lea     eax, [rcx+r8]
 * 0000000140061DA2: mov     dword ptr [rbp+1170h+var_1190], eax
 * 0000000140061DA5: cmp     eax, ecx
 * 0000000140061DA7: jb      loc_140062EEB
 * 0000000140061DAD: mov     r8, [rbp+1170h+dwBytes]
 * 0000000140061DB1: mov     rax, r9
 * 0000000140061DB4: mov     r9d, dword ptr [rbp+1170h+var_11A0]
 * 0000000140061DB8: mov     r10, r13
 * 0000000140061DBB: mov     [rbp+1170h+var_11A8], rdx
 * 0000000140061DBF: mov     rcx, rdi
 * 0000000140061DC2: mov     [rbp+1170h+var_1140], r8
 * 0000000140061DC6: mov     [rbp+1170h+var_1188], r13
 * 0000000140061DCA: mov     [rbp+1170h+Src], rdi
 * 0000000140061DCE: mov     [rbp+1170h+var_1170], rax
 * 0000000140061DD2: mov     [rbp+1170h+var_1138], r11
 * 0000000140061DD6: cmp     r9d, dword ptr [rbp+1170h+var_1190]
 * 0000000140061DDA: jnz     short loc_140061DEE
 * 0000000140061DDC: mov     ecx, dword ptr [rbp+1170h+var_11D8]
 * 0000000140061DDF: add     ecx, dword ptr [rbp+1170h+var_11B0]
 * 0000000140061DE2: add     ecx, dword ptr [rbp+1170h+var_1178]
 * 0000000140061DE5: add     rcx, 0Ch
 * 0000000140061DE9: cmp     rcx, r9
 * 0000000140061DEC: jz      short loc_140061E57
 * 0000000140061DEE: mov     r9, rax
 * 0000000140061DF1: mov     [rbp+1170h+var_1138], r11
 * 0000000140061DF5: mov     rax, r8
 * 0000000140061DF8: mov     [rbp+1170h+var_1148], 0D000003Eh
 * 0000000140061DFF: mov     r10, rdx
 * 0000000140061E02: mov     [rbp+1170h+var_11A8], rdx
 * 0000000140061E06: jmp     short loc_140061E2B
 * 0000000140061E08: mov     rax, [rsp+1270h+var_1210]
 * 0000000140061E0D: mov     r10, [rbp+1170h+var_11E8]
 * 0000000140061E11: mov     r11, rax
 * 0000000140061E14: mov     r9, [rbp+1170h+var_11B8]
 * 0000000140061E18: mov     [rbp+1170h+var_1138], rax
 * 0000000140061E1C: mov     rax, [rbp+1170h+dwBytes]
 * 0000000140061E20: mov     [rbp+1170h+var_1148], 0D0000017h
 * 0000000140061E27: mov     [rbp+1170h+var_11A8], r10
 * 0000000140061E2B: mov     [rbp+1170h+var_1140], rax
 * 0000000140061E2F: jmp     short loc_140061E44
 * 0000000140061E31: mov     [rbp+1170h+var_1148], 0D0000095h
 * 0000000140061E38: mov     [rbp+1170h+var_1138], r11
 * 0000000140061E3C: mov     [rbp+1170h+var_1140], rdx
 * 0000000140061E40: mov     [rbp+1170h+var_11A8], rcx
 * 0000000140061E44: mov     [rbp+1170h+var_1170], r9
 * 0000000140061E48: jmp     short loc_140061E4E
 * 0000000140061E4A: mov     r11, [rbp+1170h+var_1138]
 * 0000000140061E4E: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140061E52: jmp     loc_140062FBA
 * 0000000140061E57: call    cs:__imp_GetProcessHeap
 * 0000000140061E5E: nop     dword ptr [rax+rax+00h]
 * 0000000140061E63: mov     edx, 8; dwFlags
 * 0000000140061E68: mov     rcx, rax; hHeap
 * 0000000140061E6B: lea     r8d, [rdx+28h]; dwBytes
 * 0000000140061E6F: call    cs:__imp_HeapAlloc
 * 0000000140061E76: nop     dword ptr [rax+rax+00h]
 * 0000000140061E7B: mov     [rbp+1170h+var_1190], rax
 * 0000000140061E7F: mov     rcx, rax
 * 0000000140061E82: test    rax, rax
 * 0000000140061E85: jz      short loc_140061E08
 * 0000000140061E87: cmp     [rsp+1270h+lpModuleName], 0
 * 0000000140061E8D: mov     [rbp+1170h+var_1148], r14d
 * 0000000140061E91: jz      short loc_140061EEC
 * 0000000140061E93: mov     eax, dword ptr [rbp+1170h+var_11D8]
 * 0000000140061E96: mov     [rcx], eax
 * 0000000140061E98: call    cs:__imp_GetProcessHeap
 * 0000000140061E9F: nop     dword ptr [rax+rax+00h]
 * 0000000140061EA4: mov     r8d, dword ptr [rbp+1170h+var_11D8]; dwBytes
 * 0000000140061EA8: mov     edx, 8; dwFlags
 * 0000000140061EAD: mov     rcx, rax; hHeap
 * 0000000140061EB0: call    cs:__imp_HeapAlloc
 * 0000000140061EB7: nop     dword ptr [rax+rax+00h]
 * 0000000140061EBC: mov     rcx, rax; void *
 * 0000000140061EBF: test    rax, rax
 * 0000000140061EC2: jz      loc_14006204F
 * 0000000140061EC8: mov     rax, [rbp+1170h+var_1190]
 * 0000000140061ECC: mov     r8d, dword ptr [rbp+1170h+var_11D8]; Size
 * 0000000140061ED0: mov     rdx, [rsp+1270h+lpModuleName]; Src
 * 0000000140061ED5: mov     [rbp+1170h+var_1148], r14d
 * 0000000140061ED9: mov     [rax+8], rcx
 * 0000000140061EDD: call    memcpy_0
 * 0000000140061EE2: mov     rcx, [rbp+1170h+var_1190]
 * 0000000140061EE6: mov     rdx, [rbp+1170h+var_1158]
 * 0000000140061EEA: jmp     short loc_140061EFB
 * 0000000140061EEC: mov     rdx, [rbp+1170h+var_1158]
 * 0000000140061EF0: mov     [rax], r14d
 * 0000000140061EF3: mov     [rbp+1170h+var_1158], rdx
 * 0000000140061EF7: mov     [rax+8], r14
 * 0000000140061EFB: cmp     [rbp+1170h+var_1168], 0
 * 0000000140061F00: mov     r10, [rbp+1170h+var_11A8]
 * 0000000140061F04: mov     rax, [rbp+1170h+var_1140]
 * 0000000140061F08: mov     r9, [rbp+1170h+var_1170]
 * 0000000140061F0C: mov     r11, [rbp+1170h+var_1138]
 * 0000000140061F10: mov     [rbp+1170h+var_11A8], r10
 * 0000000140061F14: mov     [rbp+1170h+var_1140], rax
 * 0000000140061F18: mov     [rbp+1170h+var_1170], r9
 * 0000000140061F1C: mov     [rbp+1170h+var_1138], r11
 * 0000000140061F20: mov     [rbp+1170h+var_1188], r13
 * 0000000140061F24: mov     [rbp+1170h+Src], rdi
 * 0000000140061F28: mov     [rbp+1170h+var_1190], rcx
 * 0000000140061F2C: jz      loc_140061FBB
 * 0000000140061F32: mov     eax, dword ptr [rbp+1170h+var_11B0]
 * 0000000140061F35: mov     [rcx+10h], eax
 * 0000000140061F38: call    cs:__imp_GetProcessHeap
 * 0000000140061F3F: nop     dword ptr [rax+rax+00h]
 * 0000000140061F44: mov     r8, [rbp+1170h+var_1198]; dwBytes
 * 0000000140061F48: mov     edx, 8; dwFlags
 * 0000000140061F4D: mov     rcx, rax; hHeap
 * 0000000140061F50: call    cs:__imp_HeapAlloc
 * 0000000140061F57: nop     dword ptr [rax+rax+00h]
 * 0000000140061F5C: mov     rcx, rax; void *
 * 0000000140061F5F: test    rax, rax
 * 0000000140061F62: jz      loc_14006204F
 * 0000000140061F68: mov     rax, [rbp+1170h+var_1190]
 * 0000000140061F6C: mov     r8, [rbp+1170h+var_1198]; Size
 * 0000000140061F70: mov     rdx, [rbp+1170h+var_1168]; Src
 * 0000000140061F74: mov     [rbp+1170h+var_1148], r14d
 * 0000000140061F78: mov     [rax+18h], rcx
 * 0000000140061F7C: call    memcpy_0
 * 0000000140061F81: mov     rcx, [rbp+1170h+var_1190]
 * 0000000140061F85: mov     rdx, [rbp+1170h+var_1158]
 * 0000000140061F89: mov     r11, [rbp+1170h+var_1138]
 * 0000000140061F8D: mov     r9, [rbp+1170h+var_1170]
 * 0000000140061F91: mov     rax, [rbp+1170h+var_1140]
 * 0000000140061F95: mov     r10, [rbp+1170h+var_11A8]
 * 0000000140061F99: mov     [rbp+1170h+var_1190], rcx
 * 0000000140061F9D: mov     [rbp+1170h+var_1158], rdx
 * 0000000140061FA1: mov     [rbp+1170h+var_1138], r11
 * 0000000140061FA5: mov     [rbp+1170h+var_1170], r9
 * 0000000140061FA9: mov     [rbp+1170h+var_1140], rax
 * 0000000140061FAD: mov     [rbp+1170h+var_11A8], r10
 * 0000000140061FB1: mov     [rbp+1170h+Src], rdi
 * 0000000140061FB5: mov     [rbp+1170h+var_1188], r13
 * 0000000140061FB9: jmp     short loc_140061FC3
 * 0000000140061FBB: mov     [rcx+10h], r14d
 * 0000000140061FBF: mov     [rcx+18h], r14
 * 0000000140061FC3: test    rdx, rdx
 * 0000000140061FC6: jz      loc_140062138
 * 0000000140061FCC: mov     eax, dword ptr [rbp+1170h+var_1178]
 * 0000000140061FCF: mov     [rcx+20h], eax
 * 0000000140061FD2: mov     [rsp+1270h+var_1210], rax
 * 0000000140061FD7: call    cs:__imp_GetProcessHeap
 * 0000000140061FDE: nop     dword ptr [rax+rax+00h]
 * 0000000140061FE3: mov     r8, [rsp+1270h+var_1210]; dwBytes
 * 0000000140061FE8: mov     edx, 8; dwFlags
 * 0000000140061FED: mov     rcx, rax; hHeap
 * 0000000140061FF0: call    cs:__imp_HeapAlloc
 * 0000000140061FF7: nop     dword ptr [rax+rax+00h]
 * 0000000140061FFC: mov     rcx, rax; void *
 * 0000000140061FFF: test    rax, rax
 * 0000000140062002: jz      short loc_14006204F
 * 0000000140062004: mov     rax, [rbp+1170h+var_1190]
 * 0000000140062008: mov     r8, [rsp+1270h+var_1210]; Size
 * 000000014006200D: mov     rdx, [rbp+1170h+var_1158]; Src
 * 0000000140062011: mov     [rbp+1170h+var_1148], r14d
 * 0000000140062015: mov     [rax+28h], rcx
 * 0000000140062019: call    memcpy_0
 * 000000014006201E: mov     r11, [rbp+1170h+var_1138]
 * 0000000140062022: mov     r9, [rbp+1170h+var_1170]
 * 0000000140062026: mov     rax, [rbp+1170h+var_1140]
 * 000000014006202A: mov     r10, [rbp+1170h+var_11A8]
 * 000000014006202E: mov     rcx, [rbp+1170h+var_1190]
 * 0000000140062032: mov     [rbp+1170h+var_1138], r11
 * 0000000140062036: mov     [rbp+1170h+var_1170], r9
 * 000000014006203A: mov     [rbp+1170h+var_1140], rax
 * 000000014006203E: mov     [rbp+1170h+var_11A8], r10
 * 0000000140062042: mov     [rbp+1170h+Src], rdi
 * 0000000140062046: mov     [rbp+1170h+var_1188], r13
 * 000000014006204A: jmp     loc_140062140
 * 000000014006204F: mov     [rbp+1170h+var_1148], 0C0000017h
 * 0000000140062056: mov     rax, [rbp+1170h+var_1190]
 * 000000014006205A: mov     rcx, [rax+8]
 * 000000014006205E: mov     [rsp+1270h+var_1210], rcx
 * 0000000140062063: test    rcx, rcx
 * 0000000140062066: jz      short loc_140062092
 * 0000000140062068: call    cs:__imp_GetProcessHeap
 * 000000014006206F: nop     dword ptr [rax+rax+00h]
 * 0000000140062074: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 0000000140062079: xor     edx, edx; dwFlags
 * 000000014006207B: mov     rcx, rax; hHeap
 * 000000014006207E: call    cs:__imp_HeapFree
 * 0000000140062085: nop     dword ptr [rax+rax+00h]
 * 000000014006208A: mov     rax, [rbp+1170h+var_1190]
 * 000000014006208E: mov     [rax+8], r14
 * 0000000140062092: mov     rcx, [rax+18h]
 * 0000000140062096: mov     [rsp+1270h+var_1210], rcx
 * 000000014006209B: test    rcx, rcx
 * 000000014006209E: jz      short loc_1400620CA
 * 00000001400620A0: call    cs:__imp_GetProcessHeap
 * 00000001400620A7: nop     dword ptr [rax+rax+00h]
 * 00000001400620AC: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 00000001400620B1: xor     edx, edx; dwFlags
 * 00000001400620B3: mov     rcx, rax; hHeap
 * 00000001400620B6: call    cs:__imp_HeapFree
 * 00000001400620BD: nop     dword ptr [rax+rax+00h]
 * 00000001400620C2: mov     rax, [rbp+1170h+var_1190]
 * 00000001400620C6: mov     [rax+18h], r14
 * 00000001400620CA: mov     rax, [rax+28h]
 * 00000001400620CE: mov     [rsp+1270h+var_1210], rax
 * 00000001400620D3: test    rax, rax
 * 00000001400620D6: jz      short loc_140062102
 * 00000001400620D8: call    cs:__imp_GetProcessHeap
 * 00000001400620DF: nop     dword ptr [rax+rax+00h]
 * 00000001400620E4: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 00000001400620E9: xor     edx, edx; dwFlags
 * 00000001400620EB: mov     rcx, rax; hHeap
 * 00000001400620EE: call    cs:__imp_HeapFree
 * 00000001400620F5: nop     dword ptr [rax+rax+00h]
 * 00000001400620FA: mov     rax, [rbp+1170h+var_1190]
 * 00000001400620FE: mov     [rax+28h], r14
 * 0000000140062102: call    cs:__imp_GetProcessHeap
 * 0000000140062109: nop     dword ptr [rax+rax+00h]
 * 000000014006210E: mov     r8, [rbp+1170h+var_1190]; lpMem
 * 0000000140062112: xor     edx, edx; dwFlags
 * 0000000140062114: mov     rcx, rax; hHeap
 * 0000000140062117: call    cs:__imp_HeapFree
 * 000000014006211E: nop     dword ptr [rax+rax+00h]
 * 0000000140062123: mov     rax, [rbp+1170h+var_1140]
 * 0000000140062127: mov     rcx, r14
 * 000000014006212A: mov     r9, [rbp+1170h+var_1170]
 * 000000014006212E: mov     r10, [rbp+1170h+var_11A8]
 * 0000000140062132: mov     r11, [rbp+1170h+var_1138]
 * 0000000140062136: jmp     short loc_140062145
 * 0000000140062138: mov     [rcx+20h], r14d
 * 000000014006213C: mov     [rcx+28h], r14
 * 0000000140062140: mov     [rsp+1270h+var_1208], rcx
 * 0000000140062145: mov     rdx, r10
 * 0000000140062148: mov     [rbp+1170h+var_11B8], rax
 * 000000014006214C: mov     [rsp+1270h+var_1210], rdx
 * 0000000140062151: mov     [rsp+1270h+lpModuleName], r13
 * 0000000140062156: mov     [rbp+1170h+var_11E8], rdi
 * 000000014006215A: mov     [rbp+1170h+dwBytes], r9
 * 000000014006215E: mov     [rsp+1270h+var_11F8], r11
 * 0000000140062163: mov     esi, [rbp+1170h+var_1148]
 * 0000000140062166: test    esi, esi
 * 0000000140062168: js      short loc_140062176
 * 000000014006216A: mov     [rbp+1170h+var_1150], rcx
 * 000000014006216E: mov     r8d, esi
 * 0000000140062171: jmp     loc_14006227F
 * 0000000140062176: mov     [rbp+1170h+var_1140], rax
 * 000000014006217A: mov     [rbp+1170h+var_1138], r11
 * 000000014006217E: mov     [rbp+1170h+var_1170], r9
 * 0000000140062182: mov     [rbp+1170h+Src], rdi
 * 0000000140062186: mov     [rbp+1170h+var_1188], r13
 * 000000014006218A: mov     r8d, esi
 * 000000014006218D: mov     [rbp+1170h+var_11A8], rdx
 * 0000000140062191: test    rcx, rcx
 * 0000000140062194: jz      loc_14006227C
 * 000000014006219A: mov     rdi, [rsp+1270h+var_1208]
 * 000000014006219F: mov     r13, [rdi+8]
 * 00000001400621A3: test    r13, r13
 * 00000001400621A6: jz      short loc_1400621CC
 * 00000001400621A8: call    cs:__imp_GetProcessHeap
 * 00000001400621AF: nop     dword ptr [rax+rax+00h]
 * 00000001400621B4: mov     r8, r13; lpMem
 * 00000001400621B7: xor     edx, edx; dwFlags
 * 00000001400621B9: mov     rcx, rax; hHeap
 * 00000001400621BC: call    cs:__imp_HeapFree
 * 00000001400621C3: nop     dword ptr [rax+rax+00h]
 * 00000001400621C8: mov     [rdi+8], r14
 * 00000001400621CC: mov     r13, [rdi+18h]
 * 00000001400621D0: test    r13, r13
 * 00000001400621D3: jz      short loc_1400621F9
 * 00000001400621D5: call    cs:__imp_GetProcessHeap
 * 00000001400621DC: nop     dword ptr [rax+rax+00h]
 * 00000001400621E1: mov     r8, r13; lpMem
 * 00000001400621E4: xor     edx, edx; dwFlags
 * 00000001400621E6: mov     rcx, rax; hHeap
 * 00000001400621E9: call    cs:__imp_HeapFree
 * 00000001400621F0: nop     dword ptr [rax+rax+00h]
 * 00000001400621F5: mov     [rdi+18h], r14
 * 00000001400621F9: mov     r13, [rdi+28h]
 * 00000001400621FD: test    r13, r13
 * 0000000140062200: jz      short loc_140062226
 * 0000000140062202: call    cs:__imp_GetProcessHeap
 * 0000000140062209: nop     dword ptr [rax+rax+00h]
 * 000000014006220E: mov     r8, r13; lpMem
 * 0000000140062211: xor     edx, edx; dwFlags
 * 0000000140062213: mov     rcx, rax; hHeap
 * 0000000140062216: call    cs:__imp_HeapFree
 * 000000014006221D: nop     dword ptr [rax+rax+00h]
 * 0000000140062222: mov     [rdi+28h], r14
 * 0000000140062226: call    cs:__imp_GetProcessHeap
 * 000000014006222D: nop     dword ptr [rax+rax+00h]
 * 0000000140062232: mov     r8, rdi; lpMem
 * 0000000140062235: xor     edx, edx; dwFlags
 * 0000000140062237: mov     rcx, rax; hHeap
 * 000000014006223A: call    cs:__imp_HeapFree
 * 0000000140062241: nop     dword ptr [rax+rax+00h]
 * 0000000140062246: mov     r11, [rsp+1270h+var_11F8]
 * 000000014006224B: mov     r8d, esi
 * 000000014006224E: mov     r9, [rbp+1170h+dwBytes]
 * 0000000140062252: mov     rax, [rbp+1170h+var_11B8]
 * 0000000140062256: mov     r10, [rsp+1270h+var_1210]
 * 000000014006225B: mov     rdi, [rbp+1170h+var_11E8]
 * 000000014006225F: mov     r13, [rsp+1270h+lpModuleName]
 * 0000000140062264: mov     [rbp+1170h+var_1138], r11
 * 0000000140062268: mov     [rbp+1170h+var_1170], r9
 * 000000014006226C: mov     [rbp+1170h+var_1140], rax
 * 0000000140062270: mov     [rbp+1170h+var_11A8], r10
 * 0000000140062274: mov     [rbp+1170h+Src], rdi
 * 0000000140062278: mov     [rbp+1170h+var_1188], r13
 * 000000014006227C: mov     rcx, r14
 * 000000014006227F: or      r8d, 10000000h
 * 0000000140062286: mov     rsi, 7F1137FAB69605Eh
 * 0000000140062290: mov     [rbp+1170h+var_1148], r8d
 * 0000000140062294: jl      loc_140062FBD
 * 000000014006229A: test    rcx, rcx
 * 000000014006229D: jnz     short loc_1400622AE
 * 000000014006229F: mov     r8d, 0D000000Dh
 * 00000001400622A5: mov     [rbp+1170h+var_1148], r8d
 * 00000001400622A9: jmp     loc_140062FBD
 * 00000001400622AE: mov     rdx, [rcx+8]
 * 00000001400622B2: mov     [rsp+1270h+var_1210], rdx
 * 00000001400622B7: test    rdx, rdx
 * 00000001400622BA: jnz     short loc_1400622CB
 * 00000001400622BC: mov     r8d, 0D000000Dh
 * 00000001400622C2: mov     [rbp+1170h+var_1148], r8d
 * 00000001400622C6: jmp     loc_140062FBD
 * 00000001400622CB: mov     edx, [rcx]
 * 00000001400622CD: test    edx, edx
 * 00000001400622CF: jnz     short loc_1400622E0
 * 00000001400622D1: mov     r8d, 0D000000Dh
 * 00000001400622D7: mov     [rbp+1170h+var_1148], r8d
 * 00000001400622DB: jmp     loc_140062FBD
 * 00000001400622E0: lea     rax, [rdx-8]
 * 00000001400622E4: mov     rcx, rax
 * 00000001400622E7: mov     [rbp+1170h+var_11B8], rax
 * 00000001400622EB: call    WlSecureDesktop_midl_user_allocate
 * 00000001400622F0: mov     [rsp+1270h+var_1208], rax
 * 00000001400622F5: mov     rcx, rax
 * 00000001400622F8: test    rax, rax
 * 00000001400622FB: jz      loc_140062880
 * 0000000140062301: mov     r10, [rbp+1170h+var_11B8]
 * 0000000140062305: mov     rax, [rsp+1270h+var_1210]
 * 000000014006230A: and     r10d, 7
 * 000000014006230E: mov     rdx, [rbp+1170h+var_1170]
 * 0000000140062312: mov     r8, [rbp+1170h+var_11A8]
 * 0000000140062316: mov     r9, [rbp+1170h+var_1138]
 * 000000014006231A: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006231F: mov     rax, [rbp+1170h+var_1140]
 * 0000000140062323: mov     [rbp+1170h+dwBytes], r10
 * 0000000140062327: mov     byte ptr [rbp+1170h+var_11D8], 0
 * 000000014006232B: mov     [rbp+1170h+var_7D8], rsi
 * 0000000140062332: mov     [rbp+1170h+var_11E8], rcx
 * 0000000140062336: mov     dword ptr [rbp+1170h+var_1178], r14d
 * 000000014006233A: jz      loc_1400628D4
 * 0000000140062340: mov     dword ptr [rbp+1170h+var_11B0], r14d
 * 0000000140062344: mov     ecx, r14d
 * 0000000140062347: mov     dword ptr [rbp+1170h+var_1190], ecx
 * 000000014006234A: test    r10d, r10d
 * 000000014006234D: jz      loc_1400628AD
 * 0000000140062353: mov     rbx, [rbp+1170h+var_1150]
 * 0000000140062357: mov     r14d, 38h ; '8'
 * 000000014006235D: mov     r15, [rsp+1270h+lpModuleName]
 * 0000000140062362: movzx   r11d, byte ptr [r15]
 * 0000000140062366: inc     r15
 * 0000000140062369: cmp     ecx, 4
 * 000000014006236C: jnb     short loc_14006237B
 * 000000014006236E: lea     ecx, [r14-20h]
 * 0000000140062372: shl     r11d, cl
 * 0000000140062375: or      dword ptr [rbp+1170h+var_1178], r11d
 * 0000000140062379: jmp     short loc_140062385
 * 000000014006237B: mov     ecx, r14d
 * 000000014006237E: shl     r11d, cl
 * 0000000140062381: or      dword ptr [rbp+1170h+var_11B0], r11d
 * 0000000140062385: mov     ecx, dword ptr [rbp+1170h+var_1190]
 * 0000000140062388: sub     r14d, 8
 * 000000014006238C: inc     ecx
 * 000000014006238E: mov     dword ptr [rbp+1170h+var_1190], ecx
 * 0000000140062391: cmp     ecx, r10d
 * 0000000140062394: jl      short loc_140062362
 * 0000000140062396: mov     r10d, dword ptr [rbp+1170h+var_1178]
 * 000000014006239A: mov     rcx, rbx
 * 000000014006239D: mov     r11d, dword ptr [rbp+1170h+var_11B0]
 * 00000001400623A1: xor     r10d, 92F65A5h
 * 00000001400623A8: mov     rcx, [rbp+1170h+dwBytes]
 * 00000001400623AC: xor     r11d, 699A899Ch
 * 00000001400623B3: xor     r14d, r14d
 * 00000001400623B6: mov     [rsp+1270h+lpModuleName], r15
 * 00000001400623BB: mov     r15d, [rbp+1170h+var_1124]
 * 00000001400623BF: mov     esi, r10d
 * 00000001400623C2: mov     [rbp+1170h+var_1138], r9
 * 00000001400623C6: mov     r12d, r11d
 * 00000001400623C9: mov     r9, [rbp+1170h+var_11E8]
 * 00000001400623CD: mov     dword ptr [rbp+1170h+var_1190], r14d
 * 00000001400623D1: mov     [rbp+1170h+var_1150], rbx
 * 00000001400623D5: mov     [rbp+1170h+var_1170], rdx
 * 00000001400623D9: mov     [rbp+1170h+Src], rdi
 * 00000001400623DD: mov     [rbp+1170h+var_1188], r13
 * 00000001400623E1: mov     [rbp+1170h+var_1140], rax
 * 00000001400623E5: mov     [rbp+1170h+var_11A8], r8
 * 00000001400623E9: cmp     dword ptr [rbp+1170h+var_1190], 4
 * 00000001400623ED: lea     rdx, [r9+1]
 * 00000001400623F1: mov     [rbp+1170h+var_11E8], rdx
 * 00000001400623F5: jge     short loc_1400623FE
 * 00000001400623F7: rol     esi, 8
 * 00000001400623FA: mov     edx, esi
 * 00000001400623FC: jmp     short loc_140062405
 * 00000001400623FE: rol     r12d, 8
 * 0000000140062402: mov     edx, r12d
 * 0000000140062405: inc     dword ptr [rbp+1170h+var_1190]
 * 0000000140062408: mov     [r9], dl
 * 000000014006240B: mov     rdx, [rbp+1170h+var_11E8]
 * 000000014006240F: mov     r9, rdx
 * 0000000140062412: cmp     dword ptr [rbp+1170h+var_1190], ecx
 * 0000000140062415: jl      short loc_1400623E9
 * 0000000140062417: mov     r9, [rbp+1170h+var_1138]
 * 000000014006241B: mov     rsi, 7F1137FAB69605Eh
 * 0000000140062425: mov     [rbp+1170h+var_11E8], rdx
 * 0000000140062429: mov     r12d, r14d
 * 000000014006242C: mov     rdx, [rbp+1170h+var_1170]
 * 0000000140062430: cmp     ecx, 4
 * 0000000140062433: jbe     loc_1400628A3
 * 0000000140062439: mov     ecx, 8
 * 000000014006243E: sub     ecx, dword ptr [rbp+1170h+dwBytes]
 * 0000000140062441: shl     ecx, 3
 * 0000000140062444: shr     r11d, cl
 * 0000000140062447: shl     r11d, cl
 * 000000014006244A: mov     rcx, [rsp+1270h+var_1208]
 * 000000014006244F: mov     rbx, [rbp+1170h+var_11B8]
 * 0000000140062453: shr     rbx, 3
 * 0000000140062457: mov     [rbp+1170h+dwBytes], rbx
 * 000000014006245B: test    rbx, rbx
 * 000000014006245E: jz      loc_140062787
 * 0000000140062464: mov     eax, dword ptr [rbp+1170h+var_7D8+4]
 * 000000014006246A: mov     ecx, eax
 * 000000014006246C: mov     r14, [rbp+1170h+var_11E8]
 * 0000000140062470: mov     r13d, eax
 * 0000000140062473: mov     ebx, dword ptr [rbp+1170h+var_7D8+4]
 * 0000000140062479: xor     r13d, esi
 * 000000014006247C: mov     r15, [rbp+1170h+dwBytes]
 * 0000000140062480: add     r14, 7
 * 0000000140062484: mov     r12d, dword ptr [rbp+1170h+var_1178]
 * 0000000140062488: mov     r9d, dword ptr [rbp+1170h+var_11B0]
 * 000000014006248C: movzx   eax, ax
 * 000000014006248F: shr     ecx, 10h
 * 0000000140062492: mov     dword ptr [rbp+1170h+var_1190], ecx
 * 0000000140062495: mov     rcx, [rsp+1270h+lpModuleName]
 * 000000014006249A: mov     r8d, dword ptr [rbp+1170h+var_1190]
 * 000000014006249E: add     rcx, 2
 * 00000001400624A2: mov     dword ptr [rbp+1170h+var_11A0], eax
 * 00000001400624A5: movzx   eax, word ptr [rbp+1170h+var_7D8+2]
 * 00000001400624AC: mov     dword ptr [rbp+1170h+var_1168], eax
 * 00000001400624AF: movzx   eax, si
 * 00000001400624B2: mov     [rbp+1170h+var_1148], eax
 * 00000001400624B5: movzx   eax, byte ptr [rcx-1]
 * 00000001400624B9: movzx   edi, byte ptr [rcx-2]
 * 00000001400624BD: movzx   edx, byte ptr [rcx+2]
 * 00000001400624C1: shl     edi, 8
 * 00000001400624C4: or      edi, eax
 * 00000001400624C6: shl     edx, 8
 * 00000001400624C9: movzx   eax, byte ptr [rcx]
 * 00000001400624CC: shl     edi, 8
 * 00000001400624CF: or      edi, eax
 * 00000001400624D1: movzx   eax, byte ptr [rcx+1]
 * 00000001400624D5: shl     edi, 8
 * 00000001400624D8: or      edi, eax
 * 00000001400624DA: movzx   eax, byte ptr [rcx+3]
 * 00000001400624DE: or      edx, eax
 * 00000001400624E0: xor     r10d, edi
 * 00000001400624E3: movzx   eax, byte ptr [rcx+4]
 * 00000001400624E7: shl     edx, 8
 * 00000001400624EA: or      edx, eax
 * 00000001400624EC: movzx   eax, byte ptr [rcx+5]
 * 00000001400624F0: add     rcx, 8
 * 00000001400624F4: shl     edx, 8
 * 00000001400624F7: mov     [rsp+1270h+lpModuleName], rcx
 * 00000001400624FC: or      edx, eax
 * 00000001400624FE: xor     r11d, edx
 * 0000000140062501: xor     r11d, r13d
 * 0000000140062504: xor     r11d, r10d
 * 0000000140062507: mov     ecx, r11d
 * 000000014006250A: mov     eax, r11d
 * 000000014006250D: sub     ecx, esi
 * 000000014006250F: rol     eax, 0Ah
 * 0000000140062512: rol     ecx, 5
 * 0000000140062515: imul    ecx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140062519: add     ecx, eax
 * 000000014006251B: movzx   eax, word ptr [rbp+1170h+var_7D8+2]
 * 0000000140062522: xor     r10d, ecx
 * 0000000140062525: lea     ecx, [r10+rbx]
 * 0000000140062529: ror     ecx, 9
 * 000000014006252C: imul    ecx, eax
 * 000000014006252F: mov     eax, r10d
 * 0000000140062532: rol     eax, 2
 * 0000000140062535: sub     ecx, eax
 * 0000000140062537: xor     r11d, ecx
 * 000000014006253A: mov     ecx, r11d
 * 000000014006253D: mov     eax, r11d
 * 0000000140062540: sub     ecx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140062543: imul    ecx, [rbp+1170h+var_1148]
 * 0000000140062547: shr     eax, 0Dh
 * 000000014006254A: sub     ecx, eax
 * 000000014006254C: xor     r10d, ecx
 * 000000014006254F: movzx   ecx, word ptr [rbp+1170h+var_7D8+2]
 * 0000000140062556: xor     ecx, r10d
 * 0000000140062559: mov     eax, r10d
 * 000000014006255C: rol     ecx, 6
 * 000000014006255F: imul    ecx, r8d
 * 0000000140062563: rol     eax, 2
 * 0000000140062566: sub     ecx, eax
 * 0000000140062568: mov     eax, ebx
 * 000000014006256A: xor     r11d, ecx
 * 000000014006256D: mov     ecx, r11d
 * 0000000140062570: xor     ecx, esi
 * 0000000140062572: sub     eax, ecx
 * 0000000140062574: xor     r10d, eax
 * 0000000140062577: mov     eax, dword ptr [rbp+1170h+var_11A0]
 * 000000014006257A: xor     eax, r10d
 * 000000014006257D: mov     ecx, r10d
 * 0000000140062580: imul    eax, dword ptr [rbp+1170h+var_1168]
 * 0000000140062584: ror     ecx, 6
 * 0000000140062587: xor     ecx, eax
 * 0000000140062589: xor     r11d, ecx
 * 000000014006258C: mov     eax, r11d
 * 000000014006258F: rol     eax, 2
 * 0000000140062592: lea     ecx, [r11+rbx]
 * 0000000140062596: ror     ecx, 0Fh
 * 0000000140062599: imul    ecx, [rbp+1170h+var_1148]
 * 000000014006259D: add     ecx, eax
 * 000000014006259F: xor     r10d, ecx
 * 00000001400625A2: mov     ecx, r10d
 * 00000001400625A5: mov     eax, r10d
 * 00000001400625A8: sub     ecx, esi
 * 00000001400625AA: ror     ecx, 0Eh
 * 00000001400625AD: imul    ecx, r8d
 * 00000001400625B1: rol     eax, 8
 * 00000001400625B4: sub     ecx, eax
 * 00000001400625B6: xor     r11d, ecx
 * 00000001400625B9: mov     ecx, esi
 * 00000001400625BB: xor     ecx, r11d
 * 00000001400625BE: mov     eax, r11d
 * 00000001400625C1: ror     ecx, 0Ch
 * 00000001400625C4: imul    ecx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400625C8: ror     eax, 0Ah
 * 00000001400625CB: xor     ecx, eax
 * 00000001400625CD: movzx   eax, word ptr [rbp+1170h+var_7D8+2]
 * 00000001400625D4: xor     r10d, ecx
 * 00000001400625D7: mov     ecx, r8d
 * 00000001400625DA: xor     ecx, r10d
 * 00000001400625DD: imul    ecx, eax
 * 00000001400625E0: mov     eax, r10d
 * 00000001400625E3: shr     eax, 0Ah
 * 00000001400625E6: xor     ecx, eax
 * 00000001400625E8: xor     r11d, ecx
 * 00000001400625EB: mov     ecx, r8d
 * 00000001400625EE: mov     eax, r11d
 * 00000001400625F1: not     eax
 * 00000001400625F3: ror     eax, 5
 * 00000001400625F6: add     eax, [rbp+1170h+var_1148]
 * 00000001400625F9: imul    eax, r8d
 * 00000001400625FD: xor     r10d, eax
 * 0000000140062600: mov     eax, r10d
 * 0000000140062603: sub     eax, r8d
 * 0000000140062606: xor     eax, esi
 * 0000000140062608: xor     r11d, eax
 * 000000014006260B: xor     ecx, r11d
 * 000000014006260E: mov     eax, r11d
 * 0000000140062611: rol     ecx, 2
 * 0000000140062614: imul    ecx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140062618: shr     eax, 2
 * 000000014006261B: add     ecx, eax
 * 000000014006261D: movzx   eax, word ptr [rbp+1170h+var_7D8+2]
 * 0000000140062624: xor     r10d, ecx
 * 0000000140062627: mov     ecx, r10d
 * 000000014006262A: sub     ecx, ebx
 * 000000014006262C: ror     ecx, 6
 * 000000014006262F: imul    ecx, eax
 * 0000000140062632: mov     eax, r10d
 * 0000000140062635: rol     eax, 7
 * 0000000140062638: add     ecx, eax
 * 000000014006263A: mov     eax, dword ptr [rbp+1170h+var_11A0]
 * 000000014006263D: xor     r11d, ecx
 * 0000000140062640: xor     eax, r11d
 * 0000000140062643: mov     ecx, r11d
 * 0000000140062646: imul    eax, [rbp+1170h+var_1148]
 * 000000014006264A: ror     ecx, 9
 * 000000014006264D: add     ecx, eax
 * 000000014006264F: xor     r10d, ecx
 * 0000000140062652: movzx   ecx, word ptr [rbp+1170h+var_7D8+2]
 * 0000000140062659: xor     ecx, r10d
 * 000000014006265C: mov     eax, r10d
 * 000000014006265F: rol     ecx, 5
 * 0000000140062662: imul    ecx, r8d
 * 0000000140062666: rol     eax, 7
 * 0000000140062669: add     ecx, eax
 * 000000014006266B: mov     eax, r13d
 * 000000014006266E: xor     r11d, ecx
 * 0000000140062671: movzx   ecx, word ptr [rbp+1170h+var_7D8+2]
 * 0000000140062678: xor     eax, r11d
 * 000000014006267B: xor     r10d, eax
 * 000000014006267E: mov     eax, r10d
 * 0000000140062681: ror     eax, 3
 * 0000000140062684: sub     eax, ecx
 * 0000000140062686: imul    eax, dword ptr [rbp+1170h+var_11A0]
 * 000000014006268A: xor     r11d, eax
 * 000000014006268D: mov     ecx, r11d
 * 0000000140062690: mov     eax, r11d
 * 0000000140062693: sub     ecx, ebx
 * 0000000140062695: ror     eax, 6
 * 0000000140062698: ror     ecx, 1
 * 000000014006269A: imul    ecx, [rbp+1170h+var_1148]
 * 000000014006269E: sub     ecx, eax
 * 00000001400626A0: xor     r10d, ecx
 * 00000001400626A3: lea     ecx, [rsi+r10]
 * 00000001400626A7: rol     ecx, 3
 * 00000001400626AA: imul    ecx, r8d
 * 00000001400626AE: mov     eax, r10d
 * 00000001400626B1: lea     r14, [r14+8]
 * 00000001400626B5: rol     eax, 0Eh
 * 00000001400626B8: add     ecx, eax
 * 00000001400626BA: xor     r11d, ecx
 * 00000001400626BD: mov     eax, r11d
 * 00000001400626C0: ror     eax, 0Eh
 * 00000001400626C3: lea     ecx, [rsi+r11]
 * 00000001400626C7: rol     ecx, 0Fh
 * 00000001400626CA: imul    ecx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400626CE: sub     ecx, eax
 * 00000001400626D0: movzx   eax, word ptr [rbp+1170h+var_7D8+2]
 * 00000001400626D7: xor     r10d, ecx
 * 00000001400626DA: mov     ecx, [rbp+1170h+var_1148]
 * 00000001400626DD: xor     ecx, r10d
 * 00000001400626E0: imul    ecx, eax
 * 00000001400626E3: mov     eax, r10d
 * 00000001400626E6: shr     eax, 3
 * 00000001400626E9: xor     ecx, eax
 * 00000001400626EB: xor     r11d, ecx
 * 00000001400626EE: mov     ecx, r11d
 * 00000001400626F1: mov     eax, r11d
 * 00000001400626F4: xor     r11d, r9d
 * 00000001400626F7: rol     eax, 2
 * 00000001400626FA: xor     ecx, ebx
 * 00000001400626FC: mov     r9d, edx
 * 00000001400626FF: rol     ecx, 4
 * 0000000140062702: imul    ecx, [rbp+1170h+var_1148]
 * 0000000140062706: xor     ecx, eax
 * 0000000140062708: xor     ecx, r12d
 * 000000014006270B: mov     r12d, edi
 * 000000014006270E: xor     r10d, ecx
 * 0000000140062711: mov     rcx, [rsp+1270h+lpModuleName]
 * 0000000140062716: mov     [r14-0Ch], r10b
 * 000000014006271A: mov     [r14-8], r11b
 * 000000014006271E: ror     r10d, 8
 * 0000000140062722: mov     [r14-0Dh], r10b
 * 0000000140062726: ror     r11d, 8
 * 000000014006272A: mov     [r14-9], r11b
 * 000000014006272E: ror     r10d, 8
 * 0000000140062732: mov     [r14-0Eh], r10b
 * 0000000140062736: ror     r11d, 8
 * 000000014006273A: mov     [r14-0Ah], r11b
 * 000000014006273E: ror     r10d, 8
 * 0000000140062742: ror     r11d, 8
 * 0000000140062746: mov     [r14-0Fh], r10b
 * 000000014006274A: mov     [r14-0Bh], r11b
 * 000000014006274E: ror     r11d, 8
 * 0000000140062752: ror     r10d, 8
 * 0000000140062756: sub     r15, 1
 * 000000014006275A: jnz     loc_1400624B5
 * 0000000140062760: mov     r15d, [rbp+1170h+var_1124]
 * 0000000140062764: xor     r14d, r14d
 * 0000000140062767: mov     r13, [rbp+1170h+var_1188]
 * 000000014006276B: mov     r12d, r14d
 * 000000014006276E: mov     rdi, [rbp+1170h+Src]
 * 0000000140062772: mov     rax, [rbp+1170h+var_1140]
 * 0000000140062776: mov     rdx, [rbp+1170h+var_1170]
 * 000000014006277A: mov     r8, [rbp+1170h+var_11A8]
 * 000000014006277E: mov     r9, [rbp+1170h+var_1138]
 * 0000000140062782: mov     rcx, [rsp+1270h+var_1208]
 * 0000000140062787: mov     r11, [rbp+1170h+var_11B8]
 * 000000014006278B: mov     r10, r14
 * 000000014006278E: test    r11, r11
 * 0000000140062791: jz      loc_140062822
 * 0000000140062797: cmp     r11, 20h ; ' '
 * 000000014006279B: jb      short loc_140062810
 * 000000014006279D: mov     [rsp+1270h+lpModuleName], r11
 * 00000001400627A2: xorps   xmm2, xmm2
 * 00000001400627A5: and     [rsp+1270h+lpModuleName], 0FFFFFFFFFFFFFFE0h
 * 00000001400627AB: xorps   xmm1, xmm1
 * 00000001400627AE: movdqu  xmm0, xmmword ptr [r10+rcx]
 * 00000001400627B4: pxor    xmm2, xmm0
 * 00000001400627B8: movdqu  xmm0, xmmword ptr [r10+rcx+10h]
 * 00000001400627BF: add     r10, 20h ; ' '
 * 00000001400627C3: pxor    xmm1, xmm0
 * 00000001400627C7: cmp     r10, [rsp+1270h+lpModuleName]
 * 00000001400627CC: jb      short loc_1400627AE
 * 00000001400627CE: pxor    xmm1, xmm2
 * 00000001400627D2: movdqa  xmm0, xmm1
 * 00000001400627D6: psrldq  xmm0, 8
 * 00000001400627DB: pxor    xmm1, xmm0
 * 00000001400627DF: movdqa  xmm0, xmm1
 * 00000001400627E3: psrldq  xmm0, 4
 * 00000001400627E8: pxor    xmm1, xmm0
 * 00000001400627EC: movdqa  xmm0, xmm1
 * 00000001400627F0: psrldq  xmm0, 2
 * 00000001400627F5: pxor    xmm1, xmm0
 * 00000001400627F9: movdqa  xmm0, xmm1
 * 00000001400627FD: psrldq  xmm0, 1
 * 0000000140062802: pxor    xmm1, xmm0
 * 0000000140062806: movd    dword ptr [rbp+1170h+var_11D8], xmm1
 * 000000014006280B: cmp     r10, r11
 * 000000014006280E: jnb     short loc_140062822
 * 0000000140062810: mov     esi, dword ptr [rbp+1170h+var_11D8]
 * 0000000140062813: xor     sil, [r10+rcx]
 * 0000000140062817: inc     r10
 * 000000014006281A: cmp     r10, r11
 * 000000014006281D: jb      short loc_140062813
 * 000000014006281F: mov     dword ptr [rbp+1170h+var_11D8], esi
 * 0000000140062822: mov     rbx, [rbp+1170h+var_11B8]
 * 0000000140062826: mov     r10, r8
 * 0000000140062829: mov     rsi, [rsp+1270h+var_1210]
 * 000000014006282E: mov     r8, rax
 * 0000000140062831: mov     r11, [rbp+1170h+var_1150]
 * 0000000140062835: mov     [rbp+1170h+var_11E8], rax
 * 0000000140062839: movzx   eax, byte ptr [rbp+1170h+var_11D8]
 * 000000014006283D: cmp     rax, [rbx+rsi]
 * 0000000140062841: mov     rbx, 0C81ECB17B1B54A58h
 * 000000014006284B: mov     [rbp+1170h+Src], rdi
 * 000000014006284F: mov     [rsp+1270h+var_11F8], rdx
 * 0000000140062854: mov     [rbp+1170h+var_1188], r11
 * 0000000140062858: jz      loc_1400628E6
 * 000000014006285E: call    cs:__imp_GetProcessHeap
 * 0000000140062865: nop     dword ptr [rax+rax+00h]
 * 000000014006286A: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 000000014006286F: xor     edx, edx; dwFlags
 * 0000000140062871: mov     rcx, rax; hHeap
 * 0000000140062874: call    cs:__imp_HeapFree
 * 000000014006287B: nop     dword ptr [rax+rax+00h]
 * 0000000140062880: mov     rax, [rbp+1170h+var_1140]
 * 0000000140062884: mov     r8d, 0D0000001h
 * 000000014006288A: mov     r9, [rbp+1170h+var_1170]
 * 000000014006288E: mov     r10, [rbp+1170h+var_11A8]
 * 0000000140062892: mov     r11, [rbp+1170h+var_1138]
 * 0000000140062896: mov     rcx, [rbp+1170h+var_1150]
 * 000000014006289A: mov     [rbp+1170h+var_1148], r8d
 * 000000014006289E: jmp     loc_140062FBD
 * 00000001400628A3: mov     r11d, r14d
 * 00000001400628A6: jb      short loc_1400628BE
 * 00000001400628A8: jmp     loc_14006244A
 * 00000001400628AD: mov     r10d, 92F65A5h
 * 00000001400628B3: mov     dword ptr [rbp+1170h+var_1178], r14d
 * 00000001400628B7: mov     dword ptr [rbp+1170h+var_11B0], r14d
 * 00000001400628BB: mov     r11d, r14d
 * 00000001400628BE: mov     ecx, 4
 * 00000001400628C3: sub     ecx, dword ptr [rbp+1170h+dwBytes]
 * 00000001400628C6: shl     ecx, 3
 * 00000001400628C9: shr     r10d, cl
 * 00000001400628CC: shl     r10d, cl
 * 00000001400628CF: jmp     loc_14006244A
 * 00000001400628D4: mov     dword ptr [rbp+1170h+var_11B0], 0FFFFFFFFh
 * 00000001400628DB: mov     r11d, r14d
 * 00000001400628DE: mov     r10d, r14d
 * 00000001400628E1: jmp     loc_14006244F
 * 00000001400628E6: mov     rax, [rbp+1170h+var_11B8]
 * 00000001400628EA: mov     [rbp+1170h+var_F40], rax
 * 00000001400628F1: mov     [rbp+1170h+var_10CC], r14d
 * 00000001400628F8: mov     [rbp+1170h+var_F38], rcx
 * 00000001400628FF: cmp     eax, 4
 * 0000000140062902: jnb     short loc_140062938
 * 0000000140062904: mov     [rbp+1170h+var_1160], rcx
 * 0000000140062908: mov     rax, r8
 * 000000014006290B: mov     rcx, r11
 * 000000014006290E: mov     [rbp+1170h+var_1138], r9
 * 0000000140062912: mov     r11, r9
 * 0000000140062915: mov     [rbp+1170h+var_1170], rdx
 * 0000000140062919: mov     r9, rdx
 * 000000014006291C: mov     [rbp+1170h+var_1148], 0C000003Eh
 * 0000000140062923: mov     rdx, [rbp+1170h+var_1160]
 * 0000000140062927: mov     [rbp+1170h+var_1150], rcx
 * 000000014006292B: mov     [rbp+1170h+var_1140], rax
 * 000000014006292F: mov     [rbp+1170h+var_11A8], r10
 * 0000000140062933: jmp     loc_140062ED9
 * 0000000140062938: mov     eax, [rcx]
 * 000000014006293A: lea     r8, [rbp+1170h+var_F38]
 * 0000000140062941: mov     edx, 4
 * 0000000140062946: mov     dword ptr [rbp+1170h+var_11D8], eax
 * 0000000140062949: call    RtlULongLongAdd
 * 000000014006294E: mov     r8d, eax
 * 0000000140062951: mov     [rbp+1170h+var_1160], rcx
 * 0000000140062955: mov     rax, [rbp+1170h+var_11E8]
 * 0000000140062959: mov     rdx, rcx
 * 000000014006295C: mov     [rbp+1170h+var_1138], r9
 * 0000000140062960: mov     rcx, r11
 * 0000000140062963: mov     [rbp+1170h+var_1150], rcx
 * 0000000140062967: mov     r11, r9
 * 000000014006296A: mov     r9, [rsp+1270h+var_11F8]
 * 000000014006296F: mov     [rbp+1170h+var_1170], r9
 * 0000000140062973: mov     [rbp+1170h+var_1140], rax
 * 0000000140062977: mov     [rbp+1170h+var_11A8], r10
 * 000000014006297B: test    r8d, r8d
 * 000000014006297E: js      loc_140062EDD
 * 0000000140062984: lea     r8, [rbp+1170h+var_10CC]
 * 000000014006298B: mov     edx, 4
 * 0000000140062990: xor     ecx, ecx
 * 0000000140062992: call    RtlUIntAdd
 * 0000000140062997: mov     r8, [rbp+1170h+var_11E8]
 * 000000014006299B: mov     rdx, r10
 * 000000014006299E: mov     rcx, [rsp+1270h+var_1208]
 * 00000001400629A3: mov     [rbp+1170h+var_1148], eax
 * 00000001400629A6: cmp     [rbp+1170h+var_1148], 0
 * 00000001400629AA: mov     rax, [rbp+1170h+var_1188]
 * 00000001400629AE: mov     [rbp+1170h+var_1150], rax
 * 00000001400629B2: mov     rax, r8
 * 00000001400629B5: mov     [rbp+1170h+var_1140], rax
 * 00000001400629B9: mov     [rbp+1170h+var_1160], rcx
 * 00000001400629BD: mov     [rbp+1170h+var_1138], r11
 * 00000001400629C1: mov     [rbp+1170h+var_1170], r9
 * 00000001400629C5: mov     [rbp+1170h+var_11A8], rdx
 * 00000001400629C9: jl      loc_140062D4F
 * 00000001400629CF: mov     eax, dword ptr [rbp+1170h+var_11B8]
 * 00000001400629D2: sub     eax, [rbp+1170h+var_10CC]
 * 00000001400629D8: cmp     eax, 4
 * 00000001400629DB: jb      loc_140062D27
 * 00000001400629E1: mov     rcx, [rbp+1170h+var_F38]
 * 00000001400629E8: lea     r8, [rbp+1170h+var_F38]
 * 00000001400629EF: mov     edx, 4
 * 00000001400629F4: mov     eax, [rcx]
 * 00000001400629F6: mov     dword ptr [rbp+1170h+var_11B0], eax
 * 00000001400629F9: call    RtlULongLongAdd
 * 00000001400629FE: mov     rdx, [rsp+1270h+var_1208]
 * 0000000140062A03: mov     r8d, eax
 * 0000000140062A06: mov     rax, [rbp+1170h+var_11E8]
 * 0000000140062A0A: mov     rcx, [rbp+1170h+var_1188]
 * 0000000140062A0E: mov     [rbp+1170h+var_1140], rax
 * 0000000140062A12: mov     [rbp+1170h+var_1160], rdx
 * 0000000140062A16: mov     [rbp+1170h+var_1150], rcx
 * 0000000140062A1A: mov     [rbp+1170h+var_1138], r11
 * 0000000140062A1E: mov     [rbp+1170h+var_1170], r9
 * 0000000140062A22: mov     [rbp+1170h+var_11A8], r10
 * 0000000140062A26: test    r8d, r8d
 * 0000000140062A29: js      loc_140062EDD
 * 0000000140062A2F: mov     ecx, [rbp+1170h+var_10CC]
 * 0000000140062A35: lea     r8, [rbp+1170h+var_10CC]
 * 0000000140062A3C: mov     edx, 4
 * 0000000140062A41: call    RtlUIntAdd
 * 0000000140062A46: mov     r8, [rbp+1170h+var_11E8]
 * 0000000140062A4A: mov     rdx, r10
 * 0000000140062A4D: mov     rcx, [rsp+1270h+var_1208]
 * 0000000140062A52: mov     [rbp+1170h+var_1148], eax
 * 0000000140062A55: cmp     [rbp+1170h+var_1148], 0
 * 0000000140062A59: mov     rax, [rbp+1170h+var_1188]
 * 0000000140062A5D: mov     [rbp+1170h+var_1150], rax
 * 0000000140062A61: mov     rax, r8
 * 0000000140062A64: mov     [rbp+1170h+var_1140], rax
 * 0000000140062A68: mov     [rbp+1170h+var_1160], rcx
 * 0000000140062A6C: mov     [rbp+1170h+var_1138], r11
 * 0000000140062A70: mov     [rbp+1170h+var_1170], r9
 * 0000000140062A74: mov     [rbp+1170h+var_11A8], rdx
 * 0000000140062A78: jl      loc_140062D4F
 * 0000000140062A7E: mov     eax, dword ptr [rbp+1170h+var_11B8]
 * 0000000140062A81: mov     r9d, [rbp+1170h+var_10CC]
 * 0000000140062A88: sub     eax, r9d
 * 0000000140062A8B: mov     edi, dword ptr [rbp+1170h+var_11B0]
 * 0000000140062A8E: cmp     eax, edi
 * 0000000140062A90: jb      loc_140062D1E
 * 0000000140062A96: lea     r8, [rbp+1170h+var_10CC]
 * 0000000140062A9D: mov     edx, edi
 * 0000000140062A9F: mov     ecx, r9d
 * 0000000140062AA2: call    RtlUIntAdd
 * 0000000140062AA7: mov     rdx, [rsp+1270h+var_1208]
 * 0000000140062AAC: mov     rcx, [rbp+1170h+var_1188]
 * 0000000140062AB0: mov     r8, r10
 * 0000000140062AB3: mov     r9, [rsp+1270h+var_11F8]
 * 0000000140062AB8: mov     rdi, [rbp+1170h+Src]
 * 0000000140062ABC: mov     [rbp+1170h+var_1148], eax
 * 0000000140062ABF: cmp     [rbp+1170h+var_1148], 0
 * 0000000140062AC3: mov     rax, [rbp+1170h+var_11E8]
 * 0000000140062AC7: mov     [rbp+1170h+var_1140], rax
 * 0000000140062ACB: mov     [rbp+1170h+var_1160], rdx
 * 0000000140062ACF: mov     [rbp+1170h+var_1150], rcx
 * 0000000140062AD3: mov     [rbp+1170h+var_1138], r11
 * 0000000140062AD7: mov     [rbp+1170h+var_1170], r9
 * 0000000140062ADB: mov     [rbp+1170h+var_11A8], r10
 * 0000000140062ADF: jl      loc_140062ED9
 * 0000000140062AE5: mov     edi, dword ptr [rbp+1170h+var_11B8]
 * 0000000140062AE8: mov     r9d, dword ptr [rbp+1170h+var_11B0]
 * 0000000140062AEC: mov     rcx, [rbp+1170h+var_F38]
 * 0000000140062AF3: add     rcx, r9
 * 0000000140062AF6: lea     rax, [rdi+rdx]
 * 0000000140062AFA: cmp     rax, rcx
 * 0000000140062AFD: jb      loc_140062EA9
 * 0000000140062B03: mov     rcx, [rbp+1170h+var_F38]
 * 0000000140062B0A: sub     rdi, r9
 * 0000000140062B0D: sub     rdi, rcx
 * 0000000140062B10: add     rdi, rdx
 * 0000000140062B13: cmp     rdi, 8
 * 0000000140062B17: jnb     loc_140062EA9
 * 0000000140062B1D: mov     rax, [rbp+1170h+var_1188]
 * 0000000140062B21: mov     r9, [rsp+1270h+var_11F8]
 * 0000000140062B26: mov     rdi, [rbp+1170h+Src]
 * 0000000140062B2A: mov     [rbp+1170h+var_1150], rax
 * 0000000140062B2E: mov     rax, [rbp+1170h+var_11E8]
 * 0000000140062B32: mov     [rbp+1170h+var_1140], rax
 * 0000000140062B36: mov     [rsp+1270h+var_1210], r14
 * 0000000140062B3B: mov     [rbp+1170h+var_1148], r14d
 * 0000000140062B3F: mov     dword ptr [rbp+1170h+var_1178], r14d
 * 0000000140062B43: mov     [rbp+1170h+var_1160], rdx
 * 0000000140062B47: mov     [rbp+1170h+var_1138], r11
 * 0000000140062B4B: mov     [rbp+1170h+var_1170], r9
 * 0000000140062B4F: mov     [rbp+1170h+var_11A8], r10
 * 0000000140062B53: test    rcx, rcx
 * 0000000140062B56: jz      loc_140062DD8
 * 0000000140062B5C: mov     edx, dword ptr [rbp+1170h+var_11B0]
 * 0000000140062B5F: lea     r8, [rbp+1170h+var_F30]
 * 0000000140062B66: mov     [rbp+1170h+var_11B8], rcx
 * 0000000140062B6A: call    RtlULongLongAdd
 * 0000000140062B6F: mov     r8, [rbp+1170h+var_11E8]
 * 0000000140062B73: mov     rdx, r10
 * 0000000140062B76: mov     rcx, [rsp+1270h+var_1208]
 * 0000000140062B7B: mov     [rbp+1170h+var_1148], eax
 * 0000000140062B7E: cmp     [rbp+1170h+var_1148], 0
 * 0000000140062B82: mov     rax, [rbp+1170h+var_1188]
 * 0000000140062B86: mov     [rbp+1170h+var_1150], rax
 * 0000000140062B8A: mov     rax, r8
 * 0000000140062B8D: mov     [rbp+1170h+var_1140], rax
 * 0000000140062B91: mov     [rbp+1170h+var_1160], rcx
 * 0000000140062B95: mov     [rbp+1170h+var_1138], r11
 * 0000000140062B99: mov     [rbp+1170h+var_1170], r9
 * 0000000140062B9D: mov     [rbp+1170h+var_11A8], rdx
 * 0000000140062BA1: jl      loc_140062DBF
 * 0000000140062BA7: mov     rax, [rbp+1170h+var_1188]
 * 0000000140062BAB: mov     rsi, [rbp+1170h+var_F30]
 * 0000000140062BB2: mov     [rbp+1170h+var_1150], rax
 * 0000000140062BB6: mov     rax, r8
 * 0000000140062BB9: mov     [rbp+1170h+var_1140], rax
 * 0000000140062BBD: mov     [rbp+1170h+var_1160], rcx
 * 0000000140062BC1: mov     [rbp+1170h+var_1138], r11
 * 0000000140062BC5: mov     [rbp+1170h+var_1170], r9
 * 0000000140062BC9: mov     [rbp+1170h+var_11A8], rdx
 * 0000000140062BCD: cmp     [rbp+1170h+var_11B8], rsi
 * 0000000140062BD1: jnb     loc_140062D93
 * 0000000140062BD7: mov     rax, [rbp+1170h+var_1188]
 * 0000000140062BDB: mov     [rbp+1170h+var_1150], rax
 * 0000000140062BDF: mov     rax, r8
 * 0000000140062BE2: mov     [rbp+1170h+var_1160], rcx
 * 0000000140062BE6: mov     rcx, [rbp+1170h+var_11B8]
 * 0000000140062BEA: mov     [rbp+1170h+var_1140], rax
 * 0000000140062BEE: mov     [rbp+1170h+var_1138], r11
 * 0000000140062BF2: mov     [rbp+1170h+var_1170], r9
 * 0000000140062BF6: mov     [rbp+1170h+var_11A8], rdx
 * 0000000140062BFA: mov     [rsp+1270h+lpModuleName], rax
 * 0000000140062BFF: lea     r8, [rbp+1170h+var_F28]
 * 0000000140062C06: mov     rax, [rbp+1170h+var_1150]
 * 0000000140062C0A: mov     edx, 4
 * 0000000140062C0F: mov     [rbp+1170h+var_11C0], rax
 * 0000000140062C13: mov     rax, [rbp+1170h+var_1160]
 * 0000000140062C17: mov     [rbp+1170h+var_1188], rax
 * 0000000140062C1B: call    RtlULongLongAdd
 * 0000000140062C20: mov     r8d, eax
 * 0000000140062C23: test    eax, eax
 * 0000000140062C25: js      loc_140062DB6
 * 0000000140062C2B: mov     rax, [rbp+1170h+var_F30]
 * 0000000140062C32: cmp     [rbp+1170h+var_F28], rax
 * 0000000140062C39: ja      loc_140062D7C
 * 0000000140062C3F: mov     edx, [rcx]
 * 0000000140062C41: lea     r8, [rbp+1170h+var_10C8]
 * 0000000140062C48: mov     ecx, 4
 * 0000000140062C4D: call    RtlUIntAdd
 * 0000000140062C52: mov     r8d, eax
 * 0000000140062C55: test    eax, eax
 * 0000000140062C57: js      loc_140062D82
 * 0000000140062C5D: mov     edx, [rbp+1170h+var_10C8]
 * 0000000140062C63: lea     r8, [rbp+1170h+var_F20]
 * 0000000140062C6A: mov     rcx, [rbp+1170h+var_11B8]
 * 0000000140062C6E: call    RtlULongLongAdd
 * 0000000140062C73: mov     rdx, [rbp+1170h+var_1188]
 * 0000000140062C77: mov     rcx, [rbp+1170h+var_11C0]
 * 0000000140062C7B: mov     [rbp+1170h+var_1148], eax
 * 0000000140062C7E: cmp     [rbp+1170h+var_1148], 0
 * 0000000140062C82: mov     rax, [rsp+1270h+lpModuleName]
 * 0000000140062C87: mov     r8, r10
 * 0000000140062C8A: mov     [rbp+1170h+var_1140], rax
 * 0000000140062C8E: mov     [rbp+1170h+var_1160], rdx
 * 0000000140062C92: mov     [rbp+1170h+var_1150], rcx
 * 0000000140062C96: mov     [rbp+1170h+var_1138], r11
 * 0000000140062C9A: mov     [rbp+1170h+var_1170], r9
 * 0000000140062C9E: mov     [rbp+1170h+var_11A8], r10
 * 0000000140062CA2: jl      loc_140062DC8
 * 0000000140062CA8: mov     rcx, [rbp+1170h+var_F20]
 * 0000000140062CAF: mov     rdx, [rbp+1170h+var_F30]
 * 0000000140062CB6: mov     [rbp+1170h+var_11B8], rcx
 * 0000000140062CBA: mov     [rbp+1170h+var_11A8], r10
 * 0000000140062CBE: mov     [rbp+1170h+var_1138], r11
 * 0000000140062CC2: mov     [rbp+1170h+var_1170], r9
 * 0000000140062CC6: cmp     rcx, rdx
 * 0000000140062CC9: ja      loc_140062D5C
 * 0000000140062CCF: mov     rax, [rbp+1170h+var_1188]
 * 0000000140062CD3: inc     dword ptr [rbp+1170h+var_1178]
 * 0000000140062CD6: mov     [rbp+1170h+var_1160], rax
 * 0000000140062CDA: mov     rax, [rbp+1170h+var_11C0]
 * 0000000140062CDE: mov     [rbp+1170h+var_1150], rax
 * 0000000140062CE2: mov     rax, [rsp+1270h+lpModuleName]
 * 0000000140062CE7: mov     [rbp+1170h+var_1140], rax
 * 0000000140062CEB: cmp     rcx, rdx
 * 0000000140062CEE: jb      loc_140062BFA
 * 0000000140062CF4: mov     rax, [rbp+1170h+var_1188]
 * 0000000140062CF8: mov     [rbp+1170h+var_1160], rax
 * 0000000140062CFC: mov     rax, [rbp+1170h+var_11C0]
 * 0000000140062D00: mov     [rbp+1170h+var_1150], rax
 * 0000000140062D04: mov     rax, [rsp+1270h+lpModuleName]
 * 0000000140062D09: mov     [rbp+1170h+var_1140], rax
 * 0000000140062D0D: mov     [rbp+1170h+var_1138], r11
 * 0000000140062D11: mov     [rbp+1170h+var_1170], r9
 * 0000000140062D15: mov     [rbp+1170h+var_11A8], r10
 * 0000000140062D19: jmp     loc_140062D9E
 * 0000000140062D1E: mov     r9, [rsp+1270h+var_11F8]
 * 0000000140062D23: mov     rdi, [rbp+1170h+Src]
 * 0000000140062D27: mov     [rbp+1170h+var_1160], rcx
 * 0000000140062D2B: mov     rcx, [rbp+1170h+var_1188]
 * 0000000140062D2F: mov     rax, r8
 * 0000000140062D32: mov     [rbp+1170h+var_1150], rcx
 * 0000000140062D36: mov     [rbp+1170h+var_1170], r9
 * 0000000140062D3A: mov     [rbp+1170h+var_1138], r11
 * 0000000140062D3E: mov     [rbp+1170h+var_1148], 0C000003Eh
 * 0000000140062D45: mov     [rbp+1170h+var_1140], rax
 * 0000000140062D49: mov     [rbp+1170h+var_11A8], rdx
 * 0000000140062D4D: jmp     short loc_140062D53
 * 0000000140062D4F: mov     rcx, [rbp+1170h+var_1150]
 * 0000000140062D53: mov     rdx, [rbp+1170h+var_1160]
 * 0000000140062D57: jmp     loc_140062ED9
 * 0000000140062D5C: mov     rdx, [rbp+1170h+var_1188]
 * 0000000140062D60: mov     rcx, [rbp+1170h+var_11C0]
 * 0000000140062D64: mov     [rbp+1170h+var_1160], rdx
 * 0000000140062D68: mov     [rbp+1170h+var_1150], rcx
 * 0000000140062D6C: mov     [rbp+1170h+var_1140], rax
 * 0000000140062D70: mov     [rbp+1170h+var_1148], 0C000000Dh
 * 0000000140062D77: jmp     loc_140062ED9
 * 0000000140062D7C: mov     r8d, 0C000000Dh
 * 0000000140062D82: mov     rax, [rbp+1170h+var_1140]
 * 0000000140062D86: mov     rcx, [rbp+1170h+var_1150]
 * 0000000140062D8A: mov     rdx, [rbp+1170h+var_1160]
 * 0000000140062D8E: jmp     loc_140062EDD
 * 0000000140062D93: mov     rcx, [rbp+1170h+var_11B8]
 * 0000000140062D97: mov     rdx, [rbp+1170h+var_F30]
 * 0000000140062D9E: cmp     rcx, rdx
 * 0000000140062DA1: jz      short loc_140062DD1
 * 0000000140062DA3: mov     rcx, [rbp+1170h+var_1150]
 * 0000000140062DA7: mov     r8d, 0C000000Dh
 * 0000000140062DAD: mov     rdx, [rbp+1170h+var_1160]
 * 0000000140062DB1: jmp     loc_140062EDD
 * 0000000140062DB6: mov     rax, [rbp+1170h+var_1140]
 * 0000000140062DBA: jmp     loc_140062E85
 * 0000000140062DBF: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140062DC3: jmp     loc_140062E85
 * 0000000140062DC8: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140062DCC: jmp     loc_140062E8D
 * 0000000140062DD1: mov     rcx, [rbp+1170h+var_F38]
 * 0000000140062DD8: mov     edx, dword ptr [rbp+1170h+var_11B0]
 * 0000000140062DDB: test    edx, edx
 * 0000000140062DDD: jz      short loc_140062E43
 * 0000000140062DDF: call    cs:__imp_GetProcessHeap
 * 0000000140062DE6: nop     dword ptr [rax+rax+00h]
 * 0000000140062DEB: mov     r8d, dword ptr [rbp+1170h+var_11B0]; dwBytes
 * 0000000140062DEF: mov     edx, 8; dwFlags
 * 0000000140062DF4: mov     rcx, rax; hHeap
 * 0000000140062DF7: call    cs:__imp_HeapAlloc
 * 0000000140062DFE: nop     dword ptr [rax+rax+00h]
 * 0000000140062E03: mov     r9, [rbp+1170h+var_1170]
 * 0000000140062E07: test    rax, rax
 * 0000000140062E0A: mov     r10, [rbp+1170h+var_11A8]
 * 0000000140062E0E: mov     r11, [rbp+1170h+var_1138]
 * 0000000140062E12: mov     [rsp+1270h+var_1210], rax
 * 0000000140062E17: mov     rax, [rbp+1170h+var_1140]
 * 0000000140062E1B: jnz     short loc_140062E30
 * 0000000140062E1D: mov     rcx, [rbp+1170h+var_1150]
 * 0000000140062E21: mov     r8d, 0C0000017h
 * 0000000140062E27: mov     rdx, [rbp+1170h+var_1160]
 * 0000000140062E2B: jmp     loc_140062EDD
 * 0000000140062E30: mov     rcx, [rbp+1170h+var_F38]
 * 0000000140062E37: mov     r8d, r14d
 * 0000000140062E3A: mov     edx, dword ptr [rbp+1170h+var_11B0]
 * 0000000140062E3D: mov     [rbp+1170h+var_1148], r14d
 * 0000000140062E41: jmp     short loc_140062E47
 * 0000000140062E43: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140062E47: test    rcx, rcx
 * 0000000140062E4A: jz      short loc_140062E70
 * 0000000140062E4C: mov     r8d, edx; Size
 * 0000000140062E4F: mov     rdx, rcx; Src
 * 0000000140062E52: mov     rcx, [rsp+1270h+var_1210]; void *
 * 0000000140062E57: call    memcpy_0
 * 0000000140062E5C: mov     rax, [rbp+1170h+var_1140]
 * 0000000140062E60: mov     r9, [rbp+1170h+var_1170]
 * 0000000140062E64: mov     r10, [rbp+1170h+var_11A8]
 * 0000000140062E68: mov     r11, [rbp+1170h+var_1138]
 * 0000000140062E6C: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140062E70: mov     rcx, [rsp+1270h+var_1210]
 * 0000000140062E75: mov     qword ptr [rbp+1170h+var_D60+8], rcx
 * 0000000140062E7C: mov     ecx, dword ptr [rbp+1170h+var_1178]
 * 0000000140062E7F: mov     dword ptr [rbp+1170h+var_D60], ecx
 * 0000000140062E85: mov     rcx, [rbp+1170h+var_1150]
 * 0000000140062E89: mov     rdx, [rbp+1170h+var_1160]
 * 0000000140062E8D: test    r8d, r8d
 * 0000000140062E90: js      short loc_140062EDD
 * 0000000140062E92: mov     edx, dword ptr [rbp+1170h+var_11D8]
 * 0000000140062E95: cmp     edx, dword ptr [rbp+1170h+var_D60]
 * 0000000140062E9B: mov     rdx, [rbp+1170h+var_1160]
 * 0000000140062E9F: jz      short loc_140062EDD
 * 0000000140062EA1: mov     r8d, 0C000003Eh
 * 0000000140062EA7: jmp     short loc_140062EDD
 * 0000000140062EA9: mov     rcx, [rbp+1170h+var_1188]
 * 0000000140062EAD: mov     r9, [rsp+1270h+var_11F8]
 * 0000000140062EB2: mov     rax, [rbp+1170h+var_11E8]
 * 0000000140062EB6: mov     rdi, [rbp+1170h+Src]
 * 0000000140062EBA: mov     [rbp+1170h+var_1150], rcx
 * 0000000140062EBE: mov     [rbp+1170h+var_1138], r11
 * 0000000140062EC2: mov     [rbp+1170h+var_1170], r9
 * 0000000140062EC6: mov     [rbp+1170h+var_1140], rax
 * 0000000140062ECA: mov     [rbp+1170h+var_1148], 0C000003Eh
 * 0000000140062ED1: mov     [rbp+1170h+var_1160], rdx
 * 0000000140062ED5: mov     [rbp+1170h+var_11A8], r8
 * 0000000140062ED9: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140062EDD: bts     r8d, 1Ch
 * 0000000140062EE2: mov     [rbp+1170h+var_1148], r8d
 * 0000000140062EE6: jmp     loc_140062FC0
 * 0000000140062EEB: mov     rax, [rbp+1170h+var_1140]
 * 0000000140062EEF: mov     r8d, 0D0000095h
 * 0000000140062EF5: mov     [rbp+1170h+var_1148], r8d
 * 0000000140062EF9: mov     [rbp+1170h+var_1140], rax
 * 0000000140062EFD: mov     [rbp+1170h+var_1138], r11
 * 0000000140062F01: mov     [rbp+1170h+var_1170], r9
 * 0000000140062F05: mov     [rbp+1170h+var_11A8], r10
 * 0000000140062F09: jmp     loc_140062FBA
 * 0000000140062F0E: mov     r8d, 0D0000095h
 * 0000000140062F14: mov     [rbp+1170h+var_11A8], rdx
 * 0000000140062F18: mov     [rbp+1170h+var_1148], r8d
 * 0000000140062F1C: mov     [rbp+1170h+var_1138], r11
 * 0000000140062F20: mov     [rbp+1170h+var_1170], r9
 * 0000000140062F24: mov     [rbp+1170h+var_1140], rax
 * 0000000140062F28: jmp     loc_140062FBA
 * 0000000140062F2D: mov     rax, [rbp+1170h+var_1140]
 * 0000000140062F31: mov     r8d, 0D0000095h
 * 0000000140062F37: mov     [rbp+1170h+var_1148], r8d
 * 0000000140062F3B: mov     [rbp+1170h+var_1140], rax
 * 0000000140062F3F: mov     [rbp+1170h+var_1138], r11
 * 0000000140062F43: mov     [rbp+1170h+var_1170], r9
 * 0000000140062F47: jmp     short loc_140062FBA
 * 0000000140062F49: mov     r8d, 0D0000095h
 * 0000000140062F4F: mov     [rbp+1170h+var_1148], r8d
 * 0000000140062F53: mov     [rbp+1170h+var_1138], r11
 * 0000000140062F57: mov     [rbp+1170h+var_1170], r9
 * 0000000140062F5B: mov     [rbp+1170h+var_1140], rax
 * 0000000140062F5F: mov     [rbp+1170h+var_11A8], r10
 * 0000000140062F63: jmp     short loc_140062FBA
 * 0000000140062F65: mov     r8d, 0D0000095h
 * 0000000140062F6B: mov     [rbp+1170h+var_1138], r11
 * 0000000140062F6F: mov     [rbp+1170h+var_1148], r8d
 * 0000000140062F73: mov     [rbp+1170h+var_1170], r9
 * 0000000140062F77: mov     [rbp+1170h+var_1140], rax
 * 0000000140062F7B: mov     [rbp+1170h+var_11A8], r10
 * 0000000140062F7F: jmp     short loc_140062FBA
 * 0000000140062F81: mov     [rbp+1170h+var_1148], 0D0000095h
 * 0000000140062F88: mov     rax, rdx
 * 0000000140062F8B: mov     [rbp+1170h+var_1138], r11
 * 0000000140062F8F: mov     [rbp+1170h+var_11A8], rcx
 * 0000000140062F93: jmp     loc_140061E4E
 * 0000000140062F98: mov     r10, r14
 * 0000000140062F9B: mov     r11, r14
 * 0000000140062F9E: jmp     short loc_140062FBA
 * 0000000140062FA0: mov     [rbp+1170h+var_1148], 0D0000001h
 * 0000000140062FA7: jmp     short loc_140062FC5
 * 0000000140062FA9: mov     r8d, 0C000000Dh
 * 0000000140062FAF: mov     [rbp+1170h+var_1148], r8d
 * 0000000140062FB3: mov     r11, r14
 * 0000000140062FB6: mov     rax, [rbp+1170h+var_1140]
 * 0000000140062FBA: mov     rcx, r14
 * 0000000140062FBD: mov     rdx, r14
 * 0000000140062FC0: test    rax, rax
 * 0000000140062FC3: jz      short loc_140062FFE
 * 0000000140062FC5: call    cs:__imp_GetProcessHeap
 * 0000000140062FCC: nop     dword ptr [rax+rax+00h]
 * 0000000140062FD1: mov     r8, [rbp+1170h+var_1140]; lpMem
 * 0000000140062FD5: xor     edx, edx; dwFlags
 * 0000000140062FD7: mov     rcx, rax; hHeap
 * 0000000140062FDA: call    cs:__imp_HeapFree
 * 0000000140062FE1: nop     dword ptr [rax+rax+00h]
 * 0000000140062FE6: mov     r9, [rbp+1170h+var_1170]
 * 0000000140062FEA: mov     r10, [rbp+1170h+var_11A8]
 * 0000000140062FEE: mov     r11, [rbp+1170h+var_1138]
 * 0000000140062FF2: mov     rcx, [rbp+1170h+var_1150]
 * 0000000140062FF6: mov     rdx, [rbp+1170h+var_1160]
 * 0000000140062FFA: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140062FFE: test    r9, r9
 * 0000000140063001: jz      loc_1400630E4
 * 0000000140063007: mov     rax, [r9+8]
 * 000000014006300B: mov     [rsp+1270h+var_1210], rax
 * 0000000140063010: test    rax, rax
 * 0000000140063013: jz      short loc_14006303F
 * 0000000140063015: call    cs:__imp_GetProcessHeap
 * 000000014006301C: nop     dword ptr [rax+rax+00h]
 * 0000000140063021: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 0000000140063026: xor     edx, edx; dwFlags
 * 0000000140063028: mov     rcx, rax; hHeap
 * 000000014006302B: call    cs:__imp_HeapFree
 * 0000000140063032: nop     dword ptr [rax+rax+00h]
 * 0000000140063037: mov     r9, [rbp+1170h+var_1170]
 * 000000014006303B: mov     [r9+8], r14
 * 000000014006303F: mov     rax, [r9+18h]
 * 0000000140063043: mov     [rsp+1270h+var_1210], rax
 * 0000000140063048: test    rax, rax
 * 000000014006304B: jz      short loc_140063077
 * 000000014006304D: call    cs:__imp_GetProcessHeap
 * 0000000140063054: nop     dword ptr [rax+rax+00h]
 * 0000000140063059: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 000000014006305E: xor     edx, edx; dwFlags
 * 0000000140063060: mov     rcx, rax; hHeap
 * 0000000140063063: call    cs:__imp_HeapFree
 * 000000014006306A: nop     dword ptr [rax+rax+00h]
 * 000000014006306F: mov     r9, [rbp+1170h+var_1170]
 * 0000000140063073: mov     [r9+18h], r14
 * 0000000140063077: mov     rax, [r9+28h]
 * 000000014006307B: mov     [rsp+1270h+var_1210], rax
 * 0000000140063080: test    rax, rax
 * 0000000140063083: jz      short loc_1400630AF
 * 0000000140063085: call    cs:__imp_GetProcessHeap
 * 000000014006308C: nop     dword ptr [rax+rax+00h]
 * 0000000140063091: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 0000000140063096: xor     edx, edx; dwFlags
 * 0000000140063098: mov     rcx, rax; hHeap
 * 000000014006309B: call    cs:__imp_HeapFree
 * 00000001400630A2: nop     dword ptr [rax+rax+00h]
 * 00000001400630A7: mov     rax, [rbp+1170h+var_1170]
 * 00000001400630AB: mov     [rax+28h], r14
 * 00000001400630AF: call    cs:__imp_GetProcessHeap
 * 00000001400630B6: nop     dword ptr [rax+rax+00h]
 * 00000001400630BB: mov     r8, [rbp+1170h+var_1170]; lpMem
 * 00000001400630BF: xor     edx, edx; dwFlags
 * 00000001400630C1: mov     rcx, rax; hHeap
 * 00000001400630C4: call    cs:__imp_HeapFree
 * 00000001400630CB: nop     dword ptr [rax+rax+00h]
 * 00000001400630D0: mov     r10, [rbp+1170h+var_11A8]
 * 00000001400630D4: mov     r11, [rbp+1170h+var_1138]
 * 00000001400630D8: mov     rcx, [rbp+1170h+var_1150]
 * 00000001400630DC: mov     rdx, [rbp+1170h+var_1160]
 * 00000001400630E0: mov     r8d, [rbp+1170h+var_1148]
 * 00000001400630E4: test    r10, r10
 * 00000001400630E7: jz      short loc_14006311A
 * 00000001400630E9: call    cs:__imp_GetProcessHeap
 * 00000001400630F0: nop     dword ptr [rax+rax+00h]
 * 00000001400630F5: mov     r8, [rbp+1170h+var_11A8]; lpMem
 * 00000001400630F9: xor     edx, edx; dwFlags
 * 00000001400630FB: mov     rcx, rax; hHeap
 * 00000001400630FE: call    cs:__imp_HeapFree
 * 0000000140063105: nop     dword ptr [rax+rax+00h]
 * 000000014006310A: mov     r11, [rbp+1170h+var_1138]
 * 000000014006310E: mov     rcx, [rbp+1170h+var_1150]
 * 0000000140063112: mov     rdx, [rbp+1170h+var_1160]
 * 0000000140063116: mov     r8d, [rbp+1170h+var_1148]
 * 000000014006311A: test    r11, r11
 * 000000014006311D: jz      short loc_14006314C
 * 000000014006311F: call    cs:__imp_GetProcessHeap
 * 0000000140063126: nop     dword ptr [rax+rax+00h]
 * 000000014006312B: mov     r8, [rbp+1170h+var_1138]; lpMem
 * 000000014006312F: xor     edx, edx; dwFlags
 * 0000000140063131: mov     rcx, rax; hHeap
 * 0000000140063134: call    cs:__imp_HeapFree
 * 000000014006313B: nop     dword ptr [rax+rax+00h]
 * 0000000140063140: mov     rcx, [rbp+1170h+var_1150]
 * 0000000140063144: mov     rdx, [rbp+1170h+var_1160]
 * 0000000140063148: mov     r8d, [rbp+1170h+var_1148]
 * 000000014006314C: test    rcx, rcx
 * 000000014006314F: jz      loc_140063226
 * 0000000140063155: mov     rax, [rcx+8]
 * 0000000140063159: mov     [rsp+1270h+var_1210], rax
 * 000000014006315E: test    rax, rax
 * 0000000140063161: jz      short loc_14006318D
 * 0000000140063163: call    cs:__imp_GetProcessHeap
 * 000000014006316A: nop     dword ptr [rax+rax+00h]
 * 000000014006316F: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 0000000140063174: xor     edx, edx; dwFlags
 * 0000000140063176: mov     rcx, rax; hHeap
 * 0000000140063179: call    cs:__imp_HeapFree
 * 0000000140063180: nop     dword ptr [rax+rax+00h]
 * 0000000140063185: mov     rcx, [rbp+1170h+var_1150]
 * 0000000140063189: mov     [rcx+8], r14
 * 000000014006318D: mov     rax, [rcx+18h]
 * 0000000140063191: mov     [rsp+1270h+var_1210], rax
 * 0000000140063196: test    rax, rax
 * 0000000140063199: jz      short loc_1400631C5
 * 000000014006319B: call    cs:__imp_GetProcessHeap
 * 00000001400631A2: nop     dword ptr [rax+rax+00h]
 * 00000001400631A7: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 00000001400631AC: xor     edx, edx; dwFlags
 * 00000001400631AE: mov     rcx, rax; hHeap
 * 00000001400631B1: call    cs:__imp_HeapFree
 * 00000001400631B8: nop     dword ptr [rax+rax+00h]
 * 00000001400631BD: mov     rcx, [rbp+1170h+var_1150]
 * 00000001400631C1: mov     [rcx+18h], r14
 * 00000001400631C5: mov     rax, [rcx+28h]
 * 00000001400631C9: mov     [rsp+1270h+var_1210], rax
 * 00000001400631CE: test    rax, rax
 * 00000001400631D1: jz      short loc_1400631FD
 * 00000001400631D3: call    cs:__imp_GetProcessHeap
 * 00000001400631DA: nop     dword ptr [rax+rax+00h]
 * 00000001400631DF: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 00000001400631E4: xor     edx, edx; dwFlags
 * 00000001400631E6: mov     rcx, rax; hHeap
 * 00000001400631E9: call    cs:__imp_HeapFree
 * 00000001400631F0: nop     dword ptr [rax+rax+00h]
 * 00000001400631F5: mov     rax, [rbp+1170h+var_1150]
 * 00000001400631F9: mov     [rax+28h], r14
 * 00000001400631FD: call    cs:__imp_GetProcessHeap
 * 0000000140063204: nop     dword ptr [rax+rax+00h]
 * 0000000140063209: mov     r8, [rbp+1170h+var_1150]; lpMem
 * 000000014006320D: xor     edx, edx; dwFlags
 * 000000014006320F: mov     rcx, rax; hHeap
 * 0000000140063212: call    cs:__imp_HeapFree
 * 0000000140063219: nop     dword ptr [rax+rax+00h]
 * 000000014006321E: mov     rdx, [rbp+1170h+var_1160]
 * 0000000140063222: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140063226: test    rdx, rdx
 * 0000000140063229: jz      short loc_140063250
 * 000000014006322B: call    cs:__imp_GetProcessHeap
 * 0000000140063232: nop     dword ptr [rax+rax+00h]
 * 0000000140063237: mov     r8, [rbp+1170h+var_1160]; lpMem
 * 000000014006323B: xor     edx, edx; dwFlags
 * 000000014006323D: mov     rcx, rax; hHeap
 * 0000000140063240: call    cs:__imp_HeapFree
 * 0000000140063247: nop     dword ptr [rax+rax+00h]
 * 000000014006324C: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140063250: test    r8d, r8d
 * 0000000140063253: js      loc_1400637E1
 * 0000000140063259: cmp     dword ptr [rbp+1170h+var_D60], 1
 * 0000000140063260: jnb     short loc_14006326D
 * 0000000140063262: mov     r8d, 0C004D501h
 * 0000000140063268: jmp     loc_1400637F5
 * 000000014006326D: cmp     qword ptr [rbp+1170h+var_D60+8], 0
 * 0000000140063275: jz      loc_14005FD53
 * 000000014006327B: cmp     dword ptr [rbp+1170h+var_D60], 0
 * 0000000140063282: mov     r11d, 4
 * 0000000140063288: ja      short loc_140063299
 * 000000014006328A: mov     r8d, 0C000000Dh
 * 0000000140063290: mov     [rbp+1170h+var_1148], r8d
 * 0000000140063294: jmp     loc_1400637FF
 * 0000000140063299: mov     rax, qword ptr [rbp+1170h+var_D60+8]
 * 00000001400632A0: lea     r8, [rbp+1170h+var_F18]
 * 00000001400632A7: mov     rdx, r11
 * 00000001400632AA: mov     [rbp+1170h+var_F18], rax
 * 00000001400632B1: mov     rcx, rax
 * 00000001400632B4: mov     r9d, [rax]
 * 00000001400632B7: call    RtlULongLongAdd
 * 00000001400632BC: mov     [rbp+1170h+var_1148], eax
 * 00000001400632BF: mov     r8d, eax
 * 00000001400632C2: test    eax, eax
 * 00000001400632C4: js      loc_1400637FF
 * 00000001400632CA: mov     rax, [rbp+1170h+var_F18]
 * 00000001400632D1: test    r9d, r9d
 * 00000001400632D4: cmovz   rax, r14
 * 00000001400632D8: mov     [rbp+1170h+var_F18], rax
 * 00000001400632DF: cmp     r9d, r11d
 * 00000001400632E2: jz      short loc_1400632F3
 * 00000001400632E4: mov     r8d, 0C0000023h
 * 00000001400632EA: mov     [rbp+1170h+var_1148], r8d
 * 00000001400632EE: jmp     loc_1400637FF
 * 00000001400632F3: mov     r8d, [rax]
 * 00000001400632F6: mov     [rbp+1170h+var_1148], r8d
 * 00000001400632FA: cmp     r8d, 0D0000023h
 * 0000000140063301: jnz     short loc_14006330C
 * 0000000140063303: mov     dword ptr [rbp+1170h+var_11D8], 8007007Ah
 * 000000014006330A: jmp     short loc_140063326
 * 000000014006330C: mov     dword ptr [rbp+1170h+var_11D8], r8d
 * 0000000140063310: cmp     r8d, 8007007Ah
 * 0000000140063317: jz      short loc_140063326
 * 0000000140063319: mov     dword ptr [rbp+1170h+var_11D8], r8d
 * 000000014006331D: test    r8d, r8d
 * 0000000140063320: js      loc_1400637FF
 * 0000000140063326: cmp     dword ptr [rbp+1170h+var_D60], 6
 * 000000014006332D: jz      short loc_14006333E
 * 000000014006332F: mov     r8d, 0C004D501h
 * 0000000140063335: mov     [rbp+1170h+var_1148], r8d
 * 0000000140063339: jmp     loc_1400637FF
 * 000000014006333E: cmp     qword ptr [rbp+1170h+var_D60+8], 0
 * 0000000140063346: jnz     short loc_140063357
 * 0000000140063348: mov     r8d, 0C000000Dh
 * 000000014006334E: mov     [rbp+1170h+var_1148], r8d
 * 0000000140063352: jmp     loc_1400637FF
 * 0000000140063357: mov     rcx, qword ptr [rbp+1170h+var_D60+8]
 * 000000014006335E: mov     r9d, r14d
 * 0000000140063361: mov     [rbp+1170h+var_F10], rcx
 * 0000000140063368: mov     r10d, [rcx]
 * 000000014006336B: lea     r8, [rbp+1170h+var_F10]
 * 0000000140063372: mov     rdx, r11
 * 0000000140063375: call    RtlULongLongAdd
 * 000000014006337A: mov     [rbp+1170h+var_1148], eax
 * 000000014006337D: mov     r8d, eax
 * 0000000140063380: test    eax, eax
 * 0000000140063382: js      loc_1400637FF
 * 0000000140063388: mov     rcx, [rbp+1170h+var_F10]
 * 000000014006338F: lea     r8, [rbp+1170h+var_F10]
 * 0000000140063396: mov     edx, r10d
 * 0000000140063399: call    RtlULongLongAdd
 * 000000014006339E: mov     [rbp+1170h+var_1148], eax
 * 00000001400633A1: mov     r8d, eax
 * 00000001400633A4: test    eax, eax
 * 00000001400633A6: js      loc_1400637FF
 * 00000001400633AC: mov     rcx, [rbp+1170h+var_F10]
 * 00000001400633B3: inc     r9d
 * 00000001400633B6: cmp     r9d, 1
 * 00000001400633BA: jb      short loc_140063368
 * 00000001400633BC: mov     r9d, [rcx]
 * 00000001400633BF: lea     r8, [rbp+1170h+var_F10]
 * 00000001400633C6: mov     rdx, r11
 * 00000001400633C9: call    RtlULongLongAdd
 * 00000001400633CE: mov     [rbp+1170h+var_1148], eax
 * 00000001400633D1: mov     r8d, eax
 * 00000001400633D4: test    eax, eax
 * 00000001400633D6: js      loc_1400637FF
 * 00000001400633DC: mov     rax, [rbp+1170h+var_F10]
 * 00000001400633E3: test    r9d, r9d
 * 00000001400633E6: cmovz   rax, r14
 * 00000001400633EA: mov     [rbp+1170h+var_F10], rax
 * 00000001400633F1: cmp     r9d, 8
 * 00000001400633F5: jz      short loc_140063406
 * 00000001400633F7: mov     r8d, 0C0000023h
 * 00000001400633FD: mov     [rbp+1170h+var_1148], r8d
 * 0000000140063401: jmp     loc_1400637FF
 * 0000000140063406: cmp     qword ptr [rbp+1170h+var_D60+8], 0
 * 000000014006340E: mov     rax, [rax]
 * 0000000140063411: mov     [rsp+1270h+var_1210], rax
 * 0000000140063416: jnz     short loc_140063427
 * 0000000140063418: mov     r8d, 0C000000Dh
 * 000000014006341E: mov     [rbp+1170h+var_1148], r8d
 * 0000000140063422: jmp     loc_1400637FF
 * 0000000140063427: mov     rcx, qword ptr [rbp+1170h+var_D60+8]
 * 000000014006342E: mov     r9d, r14d
 * 0000000140063431: mov     [rbp+1170h+var_F08], rcx
 * 0000000140063438: mov     r10d, [rcx]
 * 000000014006343B: lea     r8, [rbp+1170h+var_F08]
 * 0000000140063442: mov     rdx, r11
 * 0000000140063445: call    RtlULongLongAdd
 * 000000014006344A: mov     [rbp+1170h+var_1148], eax
 * 000000014006344D: mov     r8d, eax
 * 0000000140063450: test    eax, eax
 * 0000000140063452: js      loc_1400637FF
 * 0000000140063458: mov     rcx, [rbp+1170h+var_F08]
 * 000000014006345F: lea     r8, [rbp+1170h+var_F08]
 * 0000000140063466: mov     edx, r10d
 * 0000000140063469: call    RtlULongLongAdd
 * 000000014006346E: mov     [rbp+1170h+var_1148], eax
 * 0000000140063471: mov     r8d, eax
 * 0000000140063474: test    eax, eax
 * 0000000140063476: js      loc_1400637FF
 * 000000014006347C: mov     rcx, [rbp+1170h+var_F08]
 * 0000000140063483: inc     r9d
 * 0000000140063486: cmp     r9d, 2
 * 000000014006348A: jb      short loc_140063438
 * 000000014006348C: mov     r9d, [rcx]
 * 000000014006348F: lea     r8, [rbp+1170h+var_F08]
 * 0000000140063496: mov     rdx, r11
 * 0000000140063499: call    RtlULongLongAdd
 * 000000014006349E: mov     [rbp+1170h+var_1148], eax
 * 00000001400634A1: mov     r8d, eax
 * 00000001400634A4: test    eax, eax
 * 00000001400634A6: js      loc_1400637FF
 * 00000001400634AC: mov     rax, [rbp+1170h+var_F08]
 * 00000001400634B3: test    r9d, r9d
 * 00000001400634B6: cmovz   rax, r14
 * 00000001400634BA: mov     [rbp+1170h+var_F08], rax
 * 00000001400634C1: cmp     r9d, r11d
 * 00000001400634C4: jz      short loc_1400634D5
 * 00000001400634C6: mov     r8d, 0C0000023h
 * 00000001400634CC: mov     [rbp+1170h+var_1148], r8d
 * 00000001400634D0: jmp     loc_1400637FF
 * 00000001400634D5: cmp     qword ptr [rbp+1170h+var_D60+8], 0
 * 00000001400634DD: mov     eax, [rax]
 * 00000001400634DF: mov     dword ptr [rbp+1170h+var_11B0], eax
 * 00000001400634E2: jnz     short loc_1400634F3
 * 00000001400634E4: mov     r8d, 0C000000Dh
 * 00000001400634EA: mov     [rbp+1170h+var_1148], r8d
 * 00000001400634EE: jmp     loc_1400637FF
 * 00000001400634F3: mov     rcx, qword ptr [rbp+1170h+var_D60+8]
 * 00000001400634FA: mov     r9d, r14d
 * 00000001400634FD: mov     [rbp+1170h+var_F00], rcx
 * 0000000140063504: mov     r10d, [rcx]
 * 0000000140063507: lea     r8, [rbp+1170h+var_F00]
 * 000000014006350E: mov     rdx, r11
 * 0000000140063511: call    RtlULongLongAdd
 * 0000000140063516: mov     [rbp+1170h+var_1148], eax
 * 0000000140063519: mov     r8d, eax
 * 000000014006351C: test    eax, eax
 * 000000014006351E: js      loc_1400637FF
 * 0000000140063524: mov     rcx, [rbp+1170h+var_F00]
 * 000000014006352B: lea     r8, [rbp+1170h+var_F00]
 * 0000000140063532: mov     edx, r10d
 * 0000000140063535: call    RtlULongLongAdd
 * 000000014006353A: mov     [rbp+1170h+var_1148], eax
 * 000000014006353D: mov     r8d, eax
 * 0000000140063540: test    eax, eax
 * 0000000140063542: js      loc_1400637FF
 * 0000000140063548: mov     rcx, [rbp+1170h+var_F00]
 * 000000014006354F: inc     r9d
 * 0000000140063552: cmp     r9d, 3
 * 0000000140063556: jb      short loc_140063504
 * 0000000140063558: mov     r9d, [rcx]
 * 000000014006355B: lea     r8, [rbp+1170h+var_F00]
 * 0000000140063562: mov     rdx, r11
 * 0000000140063565: mov     dword ptr [rbp+1170h+var_1178], r9d
 * 0000000140063569: call    RtlULongLongAdd
 * 000000014006356E: mov     [rbp+1170h+var_1148], eax
 * 0000000140063571: mov     r8d, eax
 * 0000000140063574: test    eax, eax
 * 0000000140063576: js      loc_1400637FF
 * 000000014006357C: mov     rax, [rbp+1170h+var_F00]
 * 0000000140063583: test    r9d, r9d
 * 0000000140063586: cmovz   rax, r14
 * 000000014006358A: cmp     qword ptr [rbp+1170h+var_D60+8], 0
 * 0000000140063592: mov     [rbp+1170h+var_F00], rax
 * 0000000140063599: jnz     short loc_1400635AA
 * 000000014006359B: mov     r8d, 0C000000Dh
 * 00000001400635A1: mov     [rbp+1170h+var_1148], r8d
 * 00000001400635A5: jmp     loc_1400637FF
 * 00000001400635AA: mov     rcx, qword ptr [rbp+1170h+var_D60+8]
 * 00000001400635B1: mov     r9d, r14d
 * 00000001400635B4: mov     [rbp+1170h+var_EF8], rcx
 * 00000001400635BB: mov     r10d, [rcx]
 * 00000001400635BE: lea     r8, [rbp+1170h+var_EF8]
 * 00000001400635C5: mov     rdx, r11
 * 00000001400635C8: call    RtlULongLongAdd
 * 00000001400635CD: mov     [rbp+1170h+var_1148], eax
 * 00000001400635D0: mov     r8d, eax
 * 00000001400635D3: test    eax, eax
 * 00000001400635D5: js      loc_1400637FF
 * 00000001400635DB: mov     rcx, [rbp+1170h+var_EF8]
 * 00000001400635E2: lea     r8, [rbp+1170h+var_EF8]
 * 00000001400635E9: mov     edx, r10d
 * 00000001400635EC: call    RtlULongLongAdd
 * 00000001400635F1: mov     [rbp+1170h+var_1148], eax
 * 00000001400635F4: mov     r8d, eax
 * 00000001400635F7: test    eax, eax
 * 00000001400635F9: js      loc_1400637FF
 * 00000001400635FF: mov     rcx, [rbp+1170h+var_EF8]
 * 0000000140063606: inc     r9d
 * 0000000140063609: cmp     r9d, r11d
 * 000000014006360C: jb      short loc_1400635BB
 * 000000014006360E: mov     r9d, [rcx]
 * 0000000140063611: lea     r8, [rbp+1170h+var_EF8]
 * 0000000140063618: mov     rdx, r11
 * 000000014006361B: call    RtlULongLongAdd
 * 0000000140063620: mov     [rbp+1170h+var_1148], eax
 * 0000000140063623: mov     r8d, eax
 * 0000000140063626: test    eax, eax
 * 0000000140063628: js      loc_1400637FF
 * 000000014006362E: mov     rax, [rbp+1170h+var_EF8]
 * 0000000140063635: test    r9d, r9d
 * 0000000140063638: cmovz   rax, r14
 * 000000014006363C: mov     [rbp+1170h+var_EF8], rax
 * 0000000140063643: cmp     r9d, r11d
 * 0000000140063646: jz      short loc_140063657
 * 0000000140063648: mov     r8d, 0C0000023h
 * 000000014006364E: mov     [rbp+1170h+var_1148], r8d
 * 0000000140063652: jmp     loc_1400637FF
 * 0000000140063657: cmp     qword ptr [rbp+1170h+var_D60+8], 0
 * 000000014006365F: mov     eax, [rax]
 * 0000000140063661: mov     dword ptr [rbp+1170h+var_1190], eax
 * 0000000140063664: jnz     short loc_140063675
 * 0000000140063666: mov     r8d, 0C000000Dh
 * 000000014006366C: mov     [rbp+1170h+var_1148], r8d
 * 0000000140063670: jmp     loc_1400637FF
 * 0000000140063675: mov     rcx, qword ptr [rbp+1170h+var_D60+8]
 * 000000014006367C: mov     r11d, r14d
 * 000000014006367F: mov     [rbp+1170h+var_EF0], rcx
 * 0000000140063686: mov     eax, [rcx]
 * 0000000140063688: lea     r8, [rbp+1170h+var_EF0]
 * 000000014006368F: mov     edx, 4
 * 0000000140063694: mov     dword ptr [rbp+1170h+var_11A0], eax
 * 0000000140063697: call    RtlULongLongAdd
 * 000000014006369C: mov     [rbp+1170h+var_1148], eax
 * 000000014006369F: mov     r8d, eax
 * 00000001400636A2: test    eax, eax
 * 00000001400636A4: js      loc_1400637F9
 * 00000001400636AA: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400636AD: lea     r8, [rbp+1170h+var_EF0]
 * 00000001400636B4: mov     rcx, [rbp+1170h+var_EF0]
 * 00000001400636BB: call    RtlULongLongAdd
 * 00000001400636C0: mov     [rbp+1170h+var_1148], eax
 * 00000001400636C3: mov     r8d, eax
 * 00000001400636C6: test    eax, eax
 * 00000001400636C8: js      loc_1400637F9
 * 00000001400636CE: mov     rcx, [rbp+1170h+var_EF0]
 * 00000001400636D5: inc     r11d
 * 00000001400636D8: cmp     r11d, 5
 * 00000001400636DC: jb      short loc_140063686
 * 00000001400636DE: mov     r11d, [rcx]
 * 00000001400636E1: lea     r8, [rbp+1170h+var_EF0]
 * 00000001400636E8: mov     edx, 4
 * 00000001400636ED: call    RtlULongLongAdd
 * 00000001400636F2: mov     [rbp+1170h+var_1148], eax
 * 00000001400636F5: mov     r8d, eax
 * 00000001400636F8: test    eax, eax
 * 00000001400636FA: js      loc_1400637B5
 * 0000000140063700: mov     rax, [rbp+1170h+var_EF0]
 * 0000000140063707: test    r11d, r11d
 * 000000014006370A: cmovz   rax, r14
 * 000000014006370E: mov     [rbp+1170h+var_EF0], rax
 * 0000000140063715: cmp     r11d, 4
 * 0000000140063719: jz      short loc_140063726
 * 000000014006371B: mov     r8d, 0C0000023h
 * 0000000140063721: jmp     loc_1400637F5
 * 0000000140063726: mov     rcx, [rbp+1170h+lpMem]
 * 000000014006372A: cmp     rcx, [rsp+1270h+var_1210]
 * 000000014006372F: jz      short loc_14006373C
 * 0000000140063731: mov     r8d, 0C004D501h
 * 0000000140063737: jmp     loc_1400637F5
 * 000000014006373C: cmp     dword ptr [rbp+1170h+var_1190], 4
 * 0000000140063740: mov     r12d, dword ptr [rbp+1170h+var_11B0]
 * 0000000140063744: mov     r15d, [rax]
 * 0000000140063747: mov     [rbp+1170h+var_10C0], r12d
 * 000000014006374E: jbe     short loc_14006375B
 * 0000000140063750: mov     r8d, 8007007Ah
 * 0000000140063756: jmp     loc_1400637F5
 * 000000014006375B: mov     eax, dword ptr [rbp+1170h+var_1178]
 * 000000014006375E: cmp     eax, 4
 * 0000000140063761: jbe     short loc_14006376E
 * 0000000140063763: mov     r8d, 8007007Ah
 * 0000000140063769: jmp     loc_1400637F5
 * 000000014006376E: mov     rdx, [rbp+1170h+var_F00]; Src
 * 0000000140063775: mov     r8, rax; Size
 * 0000000140063778: mov     rcx, [rbp+1170h+var_FE0]; void *
 * 000000014006377F: call    memcpy_0
 * 0000000140063784: mov     edx, dword ptr [rbp+1170h+var_11D8]
 * 0000000140063787: mov     r11d, 4
 * 000000014006378D: mov     ecx, r12d
 * 0000000140063790: mov     eax, r15d
 * 0000000140063793: mov     [rbp+1170h+var_10C0], ecx
 * 0000000140063799: lea     r9d, [r11-3]
 * 000000014006379D: test    edx, edx
 * 000000014006379F: jz      short loc_1400637AF
 * 00000001400637A1: mov     r8d, edx
 * 00000001400637A4: mov     [rbp+1170h+var_1148], edx
 * 00000001400637A7: mov     [rbp+1170h+var_10C0], ecx
 * 00000001400637AD: jmp     short loc_140063805
 * 00000001400637AF: mov     r8d, [rbp+1170h+var_1148]
 * 00000001400637B3: jmp     short loc_140063805
 * 00000001400637B5: mov     [rbp+1170h+var_1148], eax
 * 00000001400637B8: jmp     short loc_1400637F9
 * 00000001400637BA: mov     r8d, 0D0000095h
 * 00000001400637C0: mov     [rbp+1170h+var_1148], r8d
 * 00000001400637C4: jmp     short loc_1400637FF
 * 00000001400637C6: mov     r8d, 0D0000095h
 * 00000001400637CC: mov     [rbp+1170h+var_1148], r8d
 * 00000001400637D0: jmp     short loc_1400637FF
 * 00000001400637D2: mov     r8d, 0D0000095h
 * 00000001400637D8: mov     [rbp+1170h+var_1148], r8d
 * 00000001400637DC: mov     r11, rcx
 * 00000001400637DF: jmp     short loc_1400637FF
 * 00000001400637E1: mov     r9d, 1
 * 00000001400637E7: mov     r11d, 4
 * 00000001400637ED: jmp     short loc_140063805
 * 00000001400637EF: mov     r8d, 0C0000017h
 * 00000001400637F5: mov     [rbp+1170h+var_1148], r8d
 * 00000001400637F9: mov     r11d, 4
 * 00000001400637FF: mov     r9d, 1
 * 0000000140063805: mov     rax, [rbp+1170h+Size+4]
 * 000000014006380C: mov     dword ptr [rbp+1170h+Size], r14d
 * 0000000140063813: mov     [rbp+1170h+var_D70], r14d
 * 000000014006381A: mov     [rsp+1270h+var_1210], rax
 * 000000014006381F: test    rax, rax
 * 0000000140063822: jz      short loc_14006385B
 * 0000000140063824: call    cs:__imp_GetProcessHeap
 * 000000014006382B: nop     dword ptr [rax+rax+00h]
 * 0000000140063830: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 0000000140063835: xor     edx, edx; dwFlags
 * 0000000140063837: mov     rcx, rax; hHeap
 * 000000014006383A: call    cs:__imp_HeapFree
 * 0000000140063841: nop     dword ptr [rax+rax+00h]
 * 0000000140063846: mov     r8d, [rbp+1170h+var_1148]
 * 000000014006384A: mov     r11d, 4
 * 0000000140063850: mov     [rbp+1170h+Size+4], r14
 * 0000000140063857: lea     r9d, [r11-3]
 * 000000014006385B: mov     rax, qword ptr [rbp+1170h+var_D60+8]
 * 0000000140063862: mov     dword ptr [rbp+1170h+var_D60+4], r14d
 * 0000000140063869: mov     dword ptr [rbp+1170h+var_D60], r14d
 * 0000000140063870: mov     [rsp+1270h+var_1210], rax
 * 0000000140063875: test    rax, rax
 * 0000000140063878: jz      short loc_1400638B1
 * 000000014006387A: call    cs:__imp_GetProcessHeap
 * 0000000140063881: nop     dword ptr [rax+rax+00h]
 * 0000000140063886: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 000000014006388B: xor     edx, edx; dwFlags
 * 000000014006388D: mov     rcx, rax; hHeap
 * 0000000140063890: call    cs:__imp_HeapFree
 * 0000000140063897: nop     dword ptr [rax+rax+00h]
 * 000000014006389C: mov     r8d, [rbp+1170h+var_1148]
 * 00000001400638A0: mov     r11d, 4
 * 00000001400638A6: mov     qword ptr [rbp+1170h+var_D60+8], r14
 * 00000001400638AD: lea     r9d, [r11-3]
 * 00000001400638B1: test    r13, r13
 * 00000001400638B4: jz      short loc_1400638E4
 * 00000001400638B6: call    cs:__imp_GetProcessHeap
 * 00000001400638BD: nop     dword ptr [rax+rax+00h]
 * 00000001400638C2: mov     r8, r13; lpMem
 * 00000001400638C5: xor     edx, edx; dwFlags
 * 00000001400638C7: mov     rcx, rax; hHeap
 * 00000001400638CA: call    cs:__imp_HeapFree
 * 00000001400638D1: nop     dword ptr [rax+rax+00h]
 * 00000001400638D6: mov     r8d, [rbp+1170h+var_1148]
 * 00000001400638DA: mov     r11d, 4
 * 00000001400638E0: lea     r9d, [r11-3]
 * 00000001400638E4: test    rdi, rdi
 * 00000001400638E7: jz      short loc_140063917
 * 00000001400638E9: call    cs:__imp_GetProcessHeap
 * 00000001400638F0: nop     dword ptr [rax+rax+00h]
 * 00000001400638F5: mov     r8, rdi; lpMem
 * 00000001400638F8: xor     edx, edx; dwFlags
 * 00000001400638FA: mov     rcx, rax; hHeap
 * 00000001400638FD: call    cs:__imp_HeapFree
 * 0000000140063904: nop     dword ptr [rax+rax+00h]
 * 0000000140063909: mov     r8d, [rbp+1170h+var_1148]
 * 000000014006390D: mov     r11d, 4
 * 0000000140063913: lea     r9d, [r11-3]
 * 0000000140063917: test    r8d, r8d
 * 000000014006391A: js      loc_140070B69
 * 0000000140063920: test    r15d, r15d
 * 0000000140063923: jz      loc_140070B4B
 * 0000000140063929: lea     rdi, __ImageBase
 * 0000000140063930: mov     [rbp+1170h+var_EE8], r14
 * 0000000140063937: mov     rcx, rdi; hModule
 * 000000014006393A: mov     cs:dword_1400E24BC, r15d
 * 0000000140063941: mov     r8d, 104h; nSize
 * 0000000140063947: lea     rdx, [rbp+1170h+Filename]; lpFilename
 * 000000014006394E: call    cs:__imp_GetModuleFileNameW
 * 0000000140063955: nop     dword ptr [rax+rax+00h]
 * 000000014006395A: test    eax, eax
 * 000000014006395C: jz      loc_14006DD32
 * 0000000140063962: cmp     eax, 104h
 * 0000000140063967: jnz     short loc_14006397E
 * 0000000140063969: call    cs:__imp_GetLastError
 * 0000000140063970: nop     dword ptr [rax+rax+00h]
 * 0000000140063975: cmp     eax, 7Ah ; 'z'
 * 0000000140063978: jz      loc_14006DD32
 * 000000014006397E: mov     r10, 9B61A6A01AD19370h
 * 0000000140063988: mov     rax, cs:off_1400DD0F8
 * 000000014006398F: xor     edx, edx
 * 0000000140063991: xor     ecx, ecx
 * 0000000140063993: mov     r8d, 403h
 * 0000000140063999: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006399F: mov     [rsp+1270h+var_1210], rax
 * 00000001400639A4: test    rax, rax
 * 00000001400639A7: jnz     short loc_1400639BA
 * 00000001400639A9: call    cs:__imp_GetLastError
 * 00000001400639B0: nop     dword ptr [rax+rax+00h]
 * 00000001400639B5: jmp     loc_14006DD32
 * 00000001400639BA: mov     r10, 0CD6CB78050552870h
 * 00000001400639C4: mov     rax, cs:off_1400DD098
 * 00000001400639CB: call    cs:__guard_xfg_dispatch_icall_fptr
 * 00000001400639D1: mov     edi, cs:dword_1400E24BC
 * 00000001400639D7: lea     rcx, [rbp+1170h+var_860]; void *
 * 00000001400639DE: xor     edx, edx; Val
 * 00000001400639E0: mov     cs:qword_1400E25C0, rax
 * 00000001400639E7: mov     dword ptr [rbp+1170h+var_11D8], edi
 * 00000001400639EA: lea     r8d, [rdx+70h]; Size
 * 00000001400639EE: call    memset_0
 * 00000001400639F3: xorps   xmm0, xmm0
 * 00000001400639F6: mov     [rbp+1170h+var_11B8], r14
 * 00000001400639FA: xor     eax, eax
 * 00000001400639FC: mov     [rsp+1270h+var_1208], r14
 * 0000000140063A01: movups  [rbp+1170h+var_7C0], xmm0
 * 0000000140063A08: mov     [rbp+1170h+var_6E0], rax
 * 0000000140063A0F: mov     ecx, 1
 * 0000000140063A14: movups  [rbp+1170h+var_700], xmm0
 * 0000000140063A1B: mov     [rbp+1170h+var_6D8], eax
 * 0000000140063A21: movups  [rbp+1170h+var_6F0], xmm0
 * 0000000140063A28: xor     eax, eax
 * 0000000140063A2A: lock cmpxchg cs:dword_1400E31C0, ecx
 * 0000000140063A32: jnz     short loc_140063A28
 * 0000000140063A34: mov     eax, cs:dword_1400E25C8
 * 0000000140063A3A: test    eax, eax
 * 0000000140063A3C: jnz     loc_1400642A4
 * 0000000140063A42: mov     ecx, 338h
 * 0000000140063A47: mov     dword ptr [rbp+1170h+var_11B0], r14d
 * 0000000140063A4B: mov     r13d, r14d
 * 0000000140063A4E: mov     dword ptr [rbp+1170h+var_1178], r14d
 * 0000000140063A52: call    WlSecureDesktop_midl_user_allocate
 * 0000000140063A57: mov     [rsp+1270h+lpModuleName], rax
 * 0000000140063A5C: test    rax, rax
 * 0000000140063A5F: jz      loc_140063E3B
 * 0000000140063A65: mov     edi, 0FFFFFFFFh
 * 0000000140063A6A: lea     rbx, [rax+7]
 * 0000000140063A6E: mov     r10d, r14d
 * 0000000140063A71: lea     rsi, unk_1400BEDC2
 * 0000000140063A78: mov     r11d, r14d
 * 0000000140063A7B: mov     r12d, 67h ; 'g'
 * 0000000140063A81: mov     r15d, r14d
 * 0000000140063A84: movzx   eax, byte ptr [rsi-1]
 * 0000000140063A88: movzx   r9d, byte ptr [rsi-2]
 * 0000000140063A8D: movzx   r8d, byte ptr [rsi+2]
 * 0000000140063A92: lea     rsi, [rsi+8]
 * 0000000140063A96: shl     r9d, 8
 * 0000000140063A9A: or      r9d, eax
 * 0000000140063A9D: shl     r8d, 8
 * 0000000140063AA1: movzx   eax, byte ptr [rsi-8]
 * 0000000140063AA5: shl     r9d, 8
 * 0000000140063AA9: or      r9d, eax
 * 0000000140063AAC: movzx   eax, byte ptr [rsi-7]
 * 0000000140063AB0: shl     r9d, 8
 * 0000000140063AB4: or      r9d, eax
 * 0000000140063AB7: movzx   eax, byte ptr [rsi-5]
 * 0000000140063ABB: or      r8d, eax
 * 0000000140063ABE: xor     r11d, r9d
 * 0000000140063AC1: movzx   eax, byte ptr [rsi-4]
 * 0000000140063AC5: shl     r8d, 8
 * 0000000140063AC9: or      r8d, eax
 * 0000000140063ACC: movzx   eax, byte ptr [rsi-3]
 * 0000000140063AD0: shl     r8d, 8
 * 0000000140063AD4: or      r8d, eax
 * 0000000140063AD7: xor     r10d, r8d
 * 0000000140063ADA: xor     r10d, r11d
 * 0000000140063ADD: xor     r10d, 0AC987321h
 * 0000000140063AE4: lea     eax, [r10+54969FA2h]
 * 0000000140063AEB: rol     eax, 5
 * 0000000140063AEE: imul    ecx, eax, 137Fh
 * 0000000140063AF4: mov     eax, r10d
 * 0000000140063AF7: rol     eax, 0Ah
 * 0000000140063AFA: add     ecx, eax
 * 0000000140063AFC: xor     r11d, ecx
 * 0000000140063AFF: lea     eax, [r11+7F1137Fh]
 * 0000000140063B06: ror     eax, 9
 * 0000000140063B09: imul    ecx, eax, 0AB69h
 * 0000000140063B0F: mov     eax, r11d
 * 0000000140063B12: rol     eax, 2
 * 0000000140063B15: sub     ecx, eax
 * 0000000140063B17: xor     r10d, ecx
 * 0000000140063B1A: imul    ecx, r10d, 605Eh
 * 0000000140063B21: mov     eax, r10d
 * 0000000140063B24: shr     eax, 0Dh
 * 0000000140063B27: sub     ecx, eax
 * 0000000140063B29: sub     ecx, 756C8A2h
 * 0000000140063B2F: xor     r11d, ecx
 * 0000000140063B32: mov     eax, r11d
 * 0000000140063B35: xor     eax, 0AB69h
 * 0000000140063B3A: rol     eax, 6
 * 0000000140063B3D: imul    ecx, eax, 7F1h
 * 0000000140063B43: mov     eax, r11d
 * 0000000140063B46: rol     eax, 2
 * 0000000140063B49: sub     ecx, eax
 * 0000000140063B4B: mov     eax, 7F1137Fh
 * 0000000140063B50: xor     r10d, ecx
 * 0000000140063B53: mov     ecx, r10d
 * 0000000140063B56: xor     ecx, 0AB69605Eh
 * 0000000140063B5C: sub     eax, ecx
 * 0000000140063B5E: xor     r11d, eax
 * 0000000140063B61: mov     eax, r11d
 * 0000000140063B64: mov     edx, r11d
 * 0000000140063B67: xor     eax, 137Fh
 * 0000000140063B6C: ror     edx, 6
 * 0000000140063B6F: imul    ecx, eax, 0AB69h
 * 0000000140063B75: xor     edx, ecx
 * 0000000140063B77: xor     r10d, edx
 * 0000000140063B7A: lea     eax, [r10+7F1137Fh]
 * 0000000140063B81: ror     eax, 0Fh
 * 0000000140063B84: imul    ecx, eax, 605Eh
 * 0000000140063B8A: mov     eax, r10d
 * 0000000140063B8D: rol     eax, 2
 * 0000000140063B90: add     ecx, eax
 * 0000000140063B92: xor     r11d, ecx
 * 0000000140063B95: lea     eax, [r11+54969FA2h]
 * 0000000140063B9C: ror     eax, 0Eh
 * 0000000140063B9F: imul    ecx, eax, 7F1h
 * 0000000140063BA5: mov     eax, r11d
 * 0000000140063BA8: rol     eax, 8
 * 0000000140063BAB: sub     ecx, eax
 * 0000000140063BAD: xor     r10d, ecx
 * 0000000140063BB0: mov     eax, r10d
 * 0000000140063BB3: xor     eax, 0AB69605Eh
 * 0000000140063BB8: ror     eax, 0Ch
 * 0000000140063BBB: imul    ecx, eax, 137Fh
 * 0000000140063BC1: mov     eax, r10d
 * 0000000140063BC4: ror     eax, 0Ah
 * 0000000140063BC7: xor     ecx, eax
 * 0000000140063BC9: xor     r11d, ecx
 * 0000000140063BCC: mov     eax, r11d
 * 0000000140063BCF: xor     eax, 7F1h
 * 0000000140063BD4: imul    ecx, eax, 0AB69h
 * 0000000140063BDA: mov     eax, r11d
 * 0000000140063BDD: shr     eax, 0Ah
 * 0000000140063BE0: xor     ecx, eax
 * 0000000140063BE2: xor     ecx, r10d
 * 0000000140063BE5: mov     eax, ecx
 * 0000000140063BE7: not     eax
 * 0000000140063BE9: ror     eax, 5
 * 0000000140063BEC: add     eax, 605Eh
 * 0000000140063BF1: imul    eax, 7F1h
 * 0000000140063BF7: xor     r11d, eax
 * 0000000140063BFA: lea     r10d, [r11-7F1h]
 * 0000000140063C01: xor     r10d, ecx
 * 0000000140063C04: xor     r10d, 0AB69605Eh
 * 0000000140063C0B: mov     eax, r10d
 * 0000000140063C0E: xor     eax, 7F1h
 * 0000000140063C13: rol     eax, 2
 * 0000000140063C16: imul    ecx, eax, 137Fh
 * 0000000140063C1C: mov     eax, r10d
 * 0000000140063C1F: shr     eax, 2
 * 0000000140063C22: add     ecx, eax
 * 0000000140063C24: xor     r11d, ecx
 * 0000000140063C27: lea     eax, [r11-7F1137Fh]
 * 0000000140063C2E: ror     eax, 6
 * 0000000140063C31: imul    ecx, eax, 0AB69h
 * 0000000140063C37: mov     eax, r11d
 * 0000000140063C3A: rol     eax, 7
 * 0000000140063C3D: add     ecx, eax
 * 0000000140063C3F: xor     r10d, ecx
 * 0000000140063C42: mov     eax, r10d
 * 0000000140063C45: mov     edx, r10d
 * 0000000140063C48: xor     eax, 137Fh
 * 0000000140063C4D: ror     edx, 9
 * 0000000140063C50: imul    ecx, eax, 605Eh
 * 0000000140063C56: add     edx, ecx
 * 0000000140063C58: xor     r11d, edx
 * 0000000140063C5B: mov     eax, r11d
 * 0000000140063C5E: xor     eax, 0AB69h
 * 0000000140063C63: rol     eax, 5
 * 0000000140063C66: imul    ecx, eax, 7F1h
 * 0000000140063C6C: mov     eax, r11d
 * 0000000140063C6F: rol     eax, 7
 * 0000000140063C72: add     ecx, eax
 * 0000000140063C74: xor     r10d, ecx
 * 0000000140063C77: xor     r11d, r10d
 * 0000000140063C7A: xor     r11d, 0AC987321h
 * 0000000140063C81: mov     eax, r11d
 * 0000000140063C84: ror     eax, 3
 * 0000000140063C87: imul    ecx, eax, 137Fh
 * 0000000140063C8D: sub     ecx, 0D0DD417h
 * 0000000140063C93: xor     r10d, ecx
 * 0000000140063C96: lea     eax, [r10-7F1137Fh]
 * 0000000140063C9D: ror     eax, 1
 * 0000000140063C9F: imul    ecx, eax, 605Eh
 * 0000000140063CA5: mov     eax, r10d
 * 0000000140063CA8: ror     eax, 6
 * 0000000140063CAB: sub     ecx, eax
 * 0000000140063CAD: xor     r11d, ecx
 * 0000000140063CB0: lea     eax, [r11-54969FA2h]
 * 0000000140063CB7: rol     eax, 3
 * 0000000140063CBA: imul    ecx, eax, 7F1h
 * 0000000140063CC0: mov     eax, r11d
 * 0000000140063CC3: rol     eax, 0Eh
 * 0000000140063CC6: add     ecx, eax
 * 0000000140063CC8: xor     r10d, ecx
 * 0000000140063CCB: lea     eax, [r10-54969FA2h]
 * 0000000140063CD2: rol     eax, 0Fh
 * 0000000140063CD5: imul    ecx, eax, 137Fh
 * 0000000140063CDB: mov     eax, r10d
 * 0000000140063CDE: ror     eax, 0Eh
 * 0000000140063CE1: sub     ecx, eax
 * 0000000140063CE3: xor     r11d, ecx
 * 0000000140063CE6: mov     eax, r11d
 * 0000000140063CE9: xor     eax, 605Eh
 * 0000000140063CEE: lea     rbx, [rbx+8]
 * 0000000140063CF2: imul    ecx, eax, 0AB69h
 * 0000000140063CF8: mov     eax, r11d
 * 0000000140063CFB: shr     eax, 3
 * 0000000140063CFE: xor     ecx, eax
 * 0000000140063D00: xor     r10d, ecx
 * 0000000140063D03: mov     eax, r10d
 * 0000000140063D06: xor     eax, 7F1137Fh
 * 0000000140063D0B: rol     eax, 4
 * 0000000140063D0E: imul    ecx, eax, 605Eh
 * 0000000140063D14: mov     eax, r10d
 * 0000000140063D17: xor     r10d, edi
 * 0000000140063D1A: rol     eax, 2
 * 0000000140063D1D: mov     edi, r8d
 * 0000000140063D20: xor     ecx, eax
 * 0000000140063D22: xor     ecx, r15d
 * 0000000140063D25: mov     r15d, r9d
 * 0000000140063D28: xor     r11d, ecx
 * 0000000140063D2B: mov     [rbx-0Ch], r11b
 * 0000000140063D2F: mov     [rbx-8], r10b
 * 0000000140063D33: ror     r11d, 8
 * 0000000140063D37: mov     [rbx-0Dh], r11b
 * 0000000140063D3B: ror     r10d, 8
 * 0000000140063D3F: mov     [rbx-9], r10b
 * 0000000140063D43: ror     r11d, 8
 * 0000000140063D47: mov     [rbx-0Eh], r11b
 * 0000000140063D4B: ror     r10d, 8
 * 0000000140063D4F: mov     [rbx-0Ah], r10b
 * 0000000140063D53: ror     r11d, 8
 * 0000000140063D57: ror     r10d, 8
 * 0000000140063D5B: mov     [rbx-0Fh], r11b
 * 0000000140063D5F: mov     [rbx-0Bh], r10b
 * 0000000140063D63: ror     r10d, 8
 * 0000000140063D67: ror     r11d, 8
 * 0000000140063D6B: sub     r12, 1
 * 0000000140063D6F: jnz     loc_140063A84
 * 0000000140063D75: mov     edi, dword ptr [rbp+1170h+var_11D8]
 * 0000000140063D78: mov     rax, r14
 * 0000000140063D7B: mov     r12d, [rbp+1170h+var_10C0]
 * 0000000140063D82: xorps   xmm2, xmm2
 * 0000000140063D85: mov     r15, [rsp+1270h+lpModuleName]
 * 0000000140063D8A: xorps   xmm1, xmm1
 * 0000000140063D8D: mov     rbx, 0C81ECB17B1B54A58h
 * 0000000140063D97: movdqu  xmm0, xmmword ptr [rax+r15]
 * 0000000140063D9D: pxor    xmm2, xmm0
 * 0000000140063DA1: movdqu  xmm0, xmmword ptr [rax+r15+10h]
 * 0000000140063DA8: add     rax, 20h ; ' '
 * 0000000140063DAC: pxor    xmm1, xmm0
 * 0000000140063DB0: cmp     rax, 320h
 * 0000000140063DB6: jb      short loc_140063D97
 * 0000000140063DB8: pxor    xmm1, xmm2
 * 0000000140063DBC: movdqa  xmm0, xmm1
 * 0000000140063DC0: psrldq  xmm0, 8
 * 0000000140063DC5: pxor    xmm1, xmm0
 * 0000000140063DC9: movdqa  xmm0, xmm1
 * 0000000140063DCD: psrldq  xmm0, 4
 * 0000000140063DD2: pxor    xmm1, xmm0
 * 0000000140063DD6: movdqa  xmm0, xmm1
 * 0000000140063DDA: psrldq  xmm0, 2
 * 0000000140063DDF: pxor    xmm1, xmm0
 * 0000000140063DE3: movdqa  xmm0, xmm1
 * 0000000140063DE7: psrldq  xmm0, 1
 * 0000000140063DEC: pxor    xmm1, xmm0
 * 0000000140063DF0: movd    ecx, xmm1
 * 0000000140063DF4: cmp     rax, 338h
 * 0000000140063DFA: jnb     short loc_140063E0B
 * 0000000140063DFC: xor     cl, [rax+r15]
 * 0000000140063E00: inc     rax
 * 0000000140063E03: cmp     rax, 338h
 * 0000000140063E09: jb      short loc_140063DFC
 * 0000000140063E0B: movzx   eax, cl
 * 0000000140063E0E: cmp     rax, cs:qword_1400BF0F8
 * 0000000140063E15: jz      loc_1400640FE
 * 0000000140063E1B: call    cs:__imp_GetProcessHeap
 * 0000000140063E22: nop     dword ptr [rax+rax+00h]
 * 0000000140063E27: mov     r8, r15; lpMem
 * 0000000140063E2A: xor     edx, edx; dwFlags
 * 0000000140063E2C: mov     rcx, rax; hHeap
 * 0000000140063E2F: call    cs:__imp_HeapFree
 * 0000000140063E36: nop     dword ptr [rax+rax+00h]
 * 0000000140063E3B: lea     r15, unk_1400E2BD0
 * 0000000140063E42: mov     r13d, 4
 * 0000000140063E48: mov     rcx, [r15]; hLibModule
 * 0000000140063E4B: test    rcx, rcx
 * 0000000140063E4E: jz      short loc_140063E5C
 * 0000000140063E50: call    cs:__imp_FreeLibrary
 * 0000000140063E57: nop     dword ptr [rax+rax+00h]
 * 0000000140063E5C: add     r15, 18h
 * 0000000140063E60: sub     r13, 1
 * 0000000140063E64: jnz     short loc_140063E48
 * 0000000140063E66: xor     edx, edx; Val
 * 0000000140063E68: lea     r8d, [r13+60h]; Size
 * 0000000140063E6C: lea     rcx, unk_1400E2BD0; void *
 * 0000000140063E73: call    memset_0
 * 0000000140063E78: lea     rax, sub_1400A4670
 * 0000000140063E7F: mov     cs:qword_1400DD0D0, r14
 * 0000000140063E86: mov     cs:off_1400DD000, rax
 * 0000000140063E8D: lea     rax, sub_1400A46A0
 * 0000000140063E94: mov     cs:off_1400DD008, rax
 * 0000000140063E9B: lea     rax, sub_1400A46D0
 * 0000000140063EA2: mov     cs:off_1400DD010, rax
 * 0000000140063EA9: lea     rax, sub_1400A4700
 * 0000000140063EB0: mov     cs:off_1400DD018, rax
 * 0000000140063EB7: lea     rax, sub_1400A4730
 * 0000000140063EBE: mov     cs:off_1400DD020, rax
 * 0000000140063EC5: lea     rax, sub_1400A4760
 * 0000000140063ECC: mov     cs:off_1400DD028, rax
 * 0000000140063ED3: lea     rax, sub_1400A4790
 * 0000000140063EDA: mov     cs:off_1400DD030, rax
 * 0000000140063EE1: lea     rax, sub_1400A47C0
 * 0000000140063EE8: mov     cs:off_1400DD038, rax
 * 0000000140063EEF: lea     rax, sub_1400401A0
 * 0000000140063EF6: mov     cs:off_1400DD040, rax
 * 0000000140063EFD: lea     rax, sub_1400401B0
 * 0000000140063F04: mov     cs:off_1400DD048, rax
 * 0000000140063F0B: lea     rax, sub_1400A4850
 * 0000000140063F12: mov     cs:off_1400DD050, rax
 * 0000000140063F19: lea     rax, sub_1400A48E0
 * 0000000140063F20: mov     cs:off_1400DD058, rax
 * 0000000140063F27: lea     rax, sub_1400A4940
 * 0000000140063F2E: mov     cs:off_1400DD060, rax
 * 0000000140063F35: lea     rax, sub_1400A49A0
 * 0000000140063F3C: mov     cs:off_1400DD068, rax
 * 0000000140063F43: lea     rax, sub_1400A4A00
 * 0000000140063F4A: mov     cs:off_1400DD070, rax
 * 0000000140063F51: lea     rax, sub_1400A4C90
 * 0000000140063F58: mov     cs:off_1400DD078, rax
 * 0000000140063F5F: lea     rax, sub_140040220
 * 0000000140063F66: mov     cs:off_1400DD080, rax
 * 0000000140063F6D: lea     rax, sub_1400A4CC0
 * 0000000140063F74: mov     cs:off_1400DD088, rax
 * 0000000140063F7B: lea     rax, sub_1400A4970
 * 0000000140063F82: mov     cs:off_1400DD090, rax
 * 0000000140063F89: lea     rax, sub_1400A4AC0
 * 0000000140063F90: mov     cs:off_1400DD098, rax
 * 0000000140063F97: lea     rax, sub_1400A4B20
 * 0000000140063F9E: mov     cs:off_1400DD0A0, rax
 * 0000000140063FA5: lea     rax, sub_1400A4B80
 * 0000000140063FAC: mov     cs:off_1400DD0A8, rax
 * 0000000140063FB3: lea     rax, sub_1400A4BB0
 * 0000000140063FBA: mov     cs:off_1400DD0B0, rax
 * 0000000140063FC1: lea     rax, sub_1400401F0
 * 0000000140063FC8: mov     cs:off_1400DD0B8, rax
 * 0000000140063FCF: lea     rax, sub_1400A4BE0
 * 0000000140063FD6: mov     cs:off_1400DD0C0, rax
 * 0000000140063FDD: lea     rax, sub_1400A4CF0
 * 0000000140063FE4: mov     cs:off_1400DD0C8, rax
 * 0000000140063FEB: lea     rax, sub_140040190
 * 0000000140063FF2: mov     cs:off_1400DD0D8, rax
 * 0000000140063FF9: lea     rax, sub_1400A47F0
 * 0000000140064000: mov     cs:off_1400DD0E0, rax
 * 0000000140064007: lea     rax, sub_1400A4820
 * 000000014006400E: mov     cs:off_1400DD0E8, rax
 * 0000000140064015: lea     rax, sub_1400A4880
 * 000000014006401C: mov     cs:off_1400DD0F0, rax
 * 0000000140064023: lea     rax, sub_1400A48B0
 * 000000014006402A: mov     cs:off_1400DD0F8, rax
 * 0000000140064031: lea     rax, sub_1400A4910
 * 0000000140064038: mov     cs:off_1400DD100, rax
 * 000000014006403F: lea     rax, sub_1400401C0
 * 0000000140064046: mov     cs:off_1400DD108, rax
 * 000000014006404D: lea     rax, sub_1400A49D0
 * 0000000140064054: mov     cs:off_1400DD110, rax
 * 000000014006405B: lea     rax, sub_1400A4A30
 * 0000000140064062: mov     cs:off_1400DD118, rax
 * 0000000140064069: lea     rax, sub_1400A4A60
 * 0000000140064070: mov     cs:off_1400DD120, rax
 * 0000000140064077: lea     rax, sub_1400A4A90
 * 000000014006407E: mov     cs:off_1400DD128, rax
 * 0000000140064085: lea     rax, sub_1400A4AF0
 * 000000014006408C: mov     cs:off_1400DD130, rax
 * 0000000140064093: lea     rax, sub_1400A4B50
 * 000000014006409A: mov     cs:off_1400DD138, rax
 * 00000001400640A1: lea     ecx, [r13+1]
 * 00000001400640A5: lea     rax, sub_1400401D0
 * 00000001400640AC: mov     cs:off_1400DD140, rax
 * 00000001400640B3: lea     rax, sub_1400401E0
 * 00000001400640BA: mov     cs:off_1400DD148, rax
 * 00000001400640C1: lea     rax, sub_140040200
 * 00000001400640C8: mov     cs:off_1400DD150, rax
 * 00000001400640CF: lea     rax, sub_140040210
 * 00000001400640D6: mov     cs:off_1400DD158, rax
 * 00000001400640DD: lea     rax, sub_1400A4C10
 * 00000001400640E4: mov     cs:off_1400DD160, rax
 * 00000001400640EB: lea     rax, sub_1400A4D20
 * 00000001400640F2: mov     cs:off_1400DD168, rax
 * 00000001400640F9: jmp     loc_1400642AC
 * 00000001400640FE: xor     edx, edx; Val
 * 0000000140064100: lea     rcx, unk_1400E2BD0; void *
 * 0000000140064107: mov     rax, r15
 * 000000014006410A: lea     r8d, [rdx+60h]; Size
 * 000000014006410E: mov     byte ptr [rax+337h], 0
 * 0000000140064115: call    memset_0
 * 000000014006411A: cmp     byte ptr [r15], 0
 * 000000014006411E: jz      loc_14006426E
 * 0000000140064124: mov     rdx, r15; lpModuleName
 * 0000000140064127: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006412E: cmp     word ptr [r15+rax*2+2], 0
 * 0000000140064135: lea     rax, [rax+1]
 * 0000000140064139: jnz     short loc_14006412E
 * 000000014006413B: lea     r15, [r15+rax*2]
 * 000000014006413F: mov     eax, dword ptr [rbp+1170h+var_1178]
 * 0000000140064142: lea     rcx, [rax+rax*2]
 * 0000000140064146: lea     rax, unk_1400E2BD0
 * 000000014006414D: lea     r8, [rax+rcx*8]; phModule
 * 0000000140064151: xor     ecx, ecx; dwFlags
 * 0000000140064153: mov     [rbp+1170h+var_11E8], r8
 * 0000000140064157: call    cs:__imp_GetModuleHandleExW
 * 000000014006415E: nop     dword ptr [rax+rax+00h]
 * 0000000140064163: test    eax, eax
 * 0000000140064165: jz      loc_140064268
 * 000000014006416B: mov     r8, [rbp+1170h+var_11E8]
 * 000000014006416F: mov     ecx, 5A4Dh
 * 0000000140064174: mov     r13d, r14d
 * 0000000140064177: mov     rax, [r8]
 * 000000014006417A: cmp     [rax], cx
 * 000000014006417D: jz      short loc_140064187
 * 000000014006417F: mov     r13d, 0C000007Bh
 * 0000000140064185: jmp     short loc_1400641EB
 * 0000000140064187: movsxd  rcx, dword ptr [rax+3Ch]
 * 000000014006418B: cmp     ecx, 10000000h
 * 0000000140064191: jb      short loc_14006419B
 * 0000000140064193: mov     r13d, 0C000007Bh
 * 0000000140064199: jmp     short loc_1400641EB
 * 000000014006419B: add     rcx, [r8]
 * 000000014006419E: cmp     rcx, [r8]
 * 00000001400641A1: jnb     short loc_1400641AB
 * 00000001400641A3: mov     r13d, 0C000007Bh
 * 00000001400641A9: jmp     short loc_1400641EB
 * 00000001400641AB: cmp     dword ptr [rcx], 4550h
 * 00000001400641B1: jz      short loc_1400641BB
 * 00000001400641B3: mov     r13d, 0C000007Bh
 * 00000001400641B9: jmp     short loc_1400641EB
 * 00000001400641BB: movzx   eax, word ptr [rcx+18h]
 * 00000001400641BF: mov     edx, 10Bh
 * 00000001400641C4: sub     ax, dx
 * 00000001400641C7: mov     edx, 0FEFFh
 * 00000001400641CC: test    dx, ax
 * 00000001400641CF: jz      short loc_1400641D9
 * 00000001400641D1: mov     r13d, 0C000000Dh
 * 00000001400641D7: jmp     short loc_1400641EB
 * 00000001400641D9: mov     rax, [rcx+88h]
 * 00000001400641E0: mov     [r8+0Ch], rax
 * 00000001400641E4: mov     eax, [rcx+50h]
 * 00000001400641E7: mov     [r8+8], eax
 * 00000001400641EB: mov     eax, [r15+2]
 * 00000001400641EF: mov     ecx, r14d
 * 00000001400641F2: add     r15, 6
 * 00000001400641F6: mov     dword ptr [rbp+1170h+var_1190], eax
 * 00000001400641F9: mov     dword ptr [rbp+1170h+var_11A0], ecx
 * 00000001400641FC: test    eax, eax
 * 00000001400641FE: jz      short loc_140064259
 * 0000000140064200: mov     rdx, r15; lpProcName
 * 0000000140064203: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006420A: inc     rax
 * 000000014006420D: cmp     byte ptr [r15+rax], 0
 * 0000000140064212: jnz     short loc_14006420A
 * 0000000140064214: inc     r15
 * 0000000140064217: add     r15, rax
 * 000000014006421A: test    r13d, r13d
 * 000000014006421D: js      short loc_14006424C
 * 000000014006421F: mov     rcx, [r8]; hModule
 * 0000000140064222: call    cs:__imp_GetProcAddress
 * 0000000140064229: nop     dword ptr [rax+rax+00h]
 * 000000014006422E: test    rax, rax
 * 0000000140064231: jz      short loc_14006426E
 * 0000000140064233: mov     ecx, dword ptr [rbp+1170h+var_11B0]
 * 0000000140064236: lea     rdx, __ImageBase
 * 000000014006423D: mov     r8, [rbp+1170h+var_11E8]
 * 0000000140064241: mov     rva off_1400DD000[rdx+rcx*8], rax
 * 0000000140064249: mov     ecx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006424C: inc     dword ptr [rbp+1170h+var_11B0]
 * 000000014006424F: inc     ecx
 * 0000000140064251: mov     dword ptr [rbp+1170h+var_11A0], ecx
 * 0000000140064254: cmp     ecx, dword ptr [rbp+1170h+var_1190]
 * 0000000140064257: jb      short loc_140064200
 * 0000000140064259: inc     dword ptr [rbp+1170h+var_1178]
 * 000000014006425C: cmp     byte ptr [r15], 0
 * 0000000140064260: jnz     loc_140064124
 * 0000000140064266: jmp     short loc_14006426E
 * 0000000140064268: mov     r13d, 0C000007Ah
 * 000000014006426E: call    cs:__imp_GetProcessHeap
 * 0000000140064275: nop     dword ptr [rax+rax+00h]
 * 000000014006427A: mov     r8, [rsp+1270h+lpModuleName]; lpMem
 * 000000014006427F: xor     edx, edx; dwFlags
 * 0000000140064281: mov     rcx, rax; hHeap
 * 0000000140064284: call    cs:__imp_HeapFree
 * 000000014006428B: nop     dword ptr [rax+rax+00h]
 * 0000000140064290: test    r13d, r13d
 * 0000000140064293: js      loc_140063E3B
 * 0000000140064299: mov     eax, cs:dword_1400E25C8
 * 000000014006429F: mov     ecx, 1
 * 00000001400642A4: inc     eax
 * 00000001400642A6: mov     cs:dword_1400E25C8, eax
 * 00000001400642AC: mov     eax, r14d
 * 00000001400642AF: mov     dword ptr [rbp+1170h+var_11B0], r14d
 * 00000001400642B3: xchg    eax, cs:dword_1400E31C0
 * 00000001400642B9: xorps   xmm0, xmm0
 * 00000001400642BC: mov     [rbp+1170h+var_ED8], r14
 * 00000001400642C3: movups  [rbp+1170h+var_CD0], xmm0
 * 00000001400642CA: mov     dword ptr [rbp+1170h+var_1178], r14d
 * 00000001400642CE: mov     r15, r14
 * 00000001400642D1: mov     [rsp+1270h+lpModuleName], r14
 * 00000001400642D6: mov     [rbp+1170h+var_11E8], r14
 * 00000001400642DA: mov     [rbp+1170h+dwBytes], r14
 * 00000001400642DE: xor     eax, eax
 * 00000001400642E0: lock cmpxchg cs:dword_1400E31C0, ecx
 * 00000001400642E8: jnz     short loc_1400642DE
 * 00000001400642EA: mov     eax, cs:dword_1400E25C8
 * 00000001400642F0: test    eax, eax
 * 00000001400642F2: jnz     loc_140064B52
 * 00000001400642F8: mov     ecx, 338h
 * 00000001400642FD: mov     dword ptr [rbp+1170h+var_1190], r14d
 * 0000000140064301: mov     dword ptr [rbp+1170h+var_1168], r14d
 * 0000000140064305: call    WlSecureDesktop_midl_user_allocate
 * 000000014006430A: mov     [rbp+1170h+var_1160], rax
 * 000000014006430E: test    rax, rax
 * 0000000140064311: jz      loc_1400646ED
 * 0000000140064317: mov     edi, r14d
 * 000000014006431A: lea     rbx, [rax+7]
 * 000000014006431E: mov     r13d, 0FFFFFFFFh
 * 0000000140064324: lea     rsi, unk_1400BEDC2
 * 000000014006432B: mov     r11d, r14d
 * 000000014006432E: mov     r12d, 67h ; 'g'
 * 0000000140064334: movzx   eax, byte ptr [rsi-1]
 * 0000000140064338: movzx   r10d, byte ptr [rsi-2]
 * 000000014006433D: movzx   r9d, byte ptr [rsi+2]
 * 0000000140064342: lea     rsi, [rsi+8]
 * 0000000140064346: shl     r10d, 8
 * 000000014006434A: or      r10d, eax
 * 000000014006434D: shl     r9d, 8
 * 0000000140064351: movzx   eax, byte ptr [rsi-8]
 * 0000000140064355: shl     r10d, 8
 * 0000000140064359: or      r10d, eax
 * 000000014006435C: movzx   eax, byte ptr [rsi-7]
 * 0000000140064360: shl     r10d, 8
 * 0000000140064364: or      r10d, eax
 * 0000000140064367: movzx   eax, byte ptr [rsi-5]
 * 000000014006436B: or      r9d, eax
 * 000000014006436E: xor     r11d, r10d
 * 0000000140064371: movzx   eax, byte ptr [rsi-4]
 * 0000000140064375: mov     r8d, r11d
 * 0000000140064378: shl     r9d, 8
 * 000000014006437C: or      r9d, eax
 * 000000014006437F: movzx   eax, byte ptr [rsi-3]
 * 0000000140064383: shl     r9d, 8
 * 0000000140064387: or      r9d, eax
 * 000000014006438A: xor     r15d, r9d
 * 000000014006438D: xor     r8d, r15d
 * 0000000140064390: xor     r8d, 0AC987321h
 * 0000000140064397: lea     eax, [r8+54969FA2h]
 * 000000014006439E: rol     eax, 5
 * 00000001400643A1: imul    ecx, eax, 137Fh
 * 00000001400643A7: mov     eax, r8d
 * 00000001400643AA: rol     eax, 0Ah
 * 00000001400643AD: add     ecx, eax
 * 00000001400643AF: xor     r11d, ecx
 * 00000001400643B2: lea     eax, [r11+7F1137Fh]
 * 00000001400643B9: ror     eax, 9
 * 00000001400643BC: imul    ecx, eax, 0AB69h
 * 00000001400643C2: mov     eax, r11d
 * 00000001400643C5: rol     eax, 2
 * 00000001400643C8: sub     ecx, eax
 * 00000001400643CA: xor     r8d, ecx
 * 00000001400643CD: imul    ecx, r8d, 605Eh
 * 00000001400643D4: mov     eax, r8d
 * 00000001400643D7: shr     eax, 0Dh
 * 00000001400643DA: sub     ecx, eax
 * 00000001400643DC: sub     ecx, 756C8A2h
 * 00000001400643E2: xor     r11d, ecx
 * 00000001400643E5: mov     eax, r11d
 * 00000001400643E8: xor     eax, 0AB69h
 * 00000001400643ED: rol     eax, 6
 * 00000001400643F0: imul    ecx, eax, 7F1h
 * 00000001400643F6: mov     eax, r11d
 * 00000001400643F9: rol     eax, 2
 * 00000001400643FC: sub     ecx, eax
 * 00000001400643FE: mov     eax, 7F1137Fh
 * 0000000140064403: xor     r8d, ecx
 * 0000000140064406: mov     ecx, r8d
 * 0000000140064409: xor     ecx, 0AB69605Eh
 * 000000014006440F: sub     eax, ecx
 * 0000000140064411: xor     r11d, eax
 * 0000000140064414: mov     eax, r11d
 * 0000000140064417: mov     edx, r11d
 * 000000014006441A: xor     eax, 137Fh
 * 000000014006441F: ror     edx, 6
 * 0000000140064422: imul    ecx, eax, 0AB69h
 * 0000000140064428: xor     edx, ecx
 * 000000014006442A: xor     r8d, edx
 * 000000014006442D: lea     eax, [r8+7F1137Fh]
 * 0000000140064434: ror     eax, 0Fh
 * 0000000140064437: imul    ecx, eax, 605Eh
 * 000000014006443D: mov     eax, r8d
 * 0000000140064440: rol     eax, 2
 * 0000000140064443: add     ecx, eax
 * 0000000140064445: xor     r11d, ecx
 * 0000000140064448: lea     eax, [r11+54969FA2h]
 * 000000014006444F: ror     eax, 0Eh
 * 0000000140064452: imul    ecx, eax, 7F1h
 * 0000000140064458: mov     eax, r11d
 * 000000014006445B: rol     eax, 8
 * 000000014006445E: sub     ecx, eax
 * 0000000140064460: xor     r8d, ecx
 * 0000000140064463: mov     eax, r8d
 * 0000000140064466: xor     eax, 0AB69605Eh
 * 000000014006446B: ror     eax, 0Ch
 * 000000014006446E: imul    ecx, eax, 137Fh
 * 0000000140064474: mov     eax, r8d
 * 0000000140064477: ror     eax, 0Ah
 * 000000014006447A: xor     ecx, eax
 * 000000014006447C: xor     r11d, ecx
 * 000000014006447F: mov     eax, r11d
 * 0000000140064482: xor     eax, 7F1h
 * 0000000140064487: imul    ecx, eax, 0AB69h
 * 000000014006448D: mov     eax, r11d
 * 0000000140064490: shr     eax, 0Ah
 * 0000000140064493: xor     ecx, eax
 * 0000000140064495: xor     ecx, r8d
 * 0000000140064498: mov     eax, ecx
 * 000000014006449A: not     eax
 * 000000014006449C: ror     eax, 5
 * 000000014006449F: add     eax, 605Eh
 * 00000001400644A4: imul    eax, 7F1h
 * 00000001400644AA: xor     r11d, eax
 * 00000001400644AD: lea     r15d, [r11-7F1h]
 * 00000001400644B4: xor     r15d, ecx
 * 00000001400644B7: xor     r15d, 0AB69605Eh
 * 00000001400644BE: mov     eax, r15d
 * 00000001400644C1: xor     eax, 7F1h
 * 00000001400644C6: rol     eax, 2
 * 00000001400644C9: imul    ecx, eax, 137Fh
 * 00000001400644CF: mov     eax, r15d
 * 00000001400644D2: shr     eax, 2
 * 00000001400644D5: add     ecx, eax
 * 00000001400644D7: xor     r11d, ecx
 * 00000001400644DA: lea     eax, [r11-7F1137Fh]
 * 00000001400644E1: ror     eax, 6
 * 00000001400644E4: imul    ecx, eax, 0AB69h
 * 00000001400644EA: mov     eax, r11d
 * 00000001400644ED: rol     eax, 7
 * 00000001400644F0: add     ecx, eax
 * 00000001400644F2: xor     r15d, ecx
 * 00000001400644F5: mov     eax, r15d
 * 00000001400644F8: mov     edx, r15d
 * 00000001400644FB: xor     eax, 137Fh
 * 0000000140064500: ror     edx, 9
 * 0000000140064503: imul    ecx, eax, 605Eh
 * 0000000140064509: add     edx, ecx
 * 000000014006450B: xor     r11d, edx
 * 000000014006450E: mov     eax, r11d
 * 0000000140064511: xor     eax, 0AB69h
 * 0000000140064516: rol     eax, 5
 * 0000000140064519: imul    ecx, eax, 7F1h
 * 000000014006451F: mov     eax, r11d
 * 0000000140064522: rol     eax, 7
 * 0000000140064525: add     ecx, eax
 * 0000000140064527: xor     r15d, ecx
 * 000000014006452A: xor     r11d, r15d
 * 000000014006452D: xor     r11d, 0AC987321h
 * 0000000140064534: mov     eax, r11d
 * 0000000140064537: ror     eax, 3
 * 000000014006453A: imul    ecx, eax, 137Fh
 * 0000000140064540: sub     ecx, 0D0DD417h
 * 0000000140064546: xor     r15d, ecx
 * 0000000140064549: lea     eax, [r15-7F1137Fh]
 * 0000000140064550: ror     eax, 1
 * 0000000140064552: imul    ecx, eax, 605Eh
 * 0000000140064558: mov     eax, r15d
 * 000000014006455B: ror     eax, 6
 * 000000014006455E: sub     ecx, eax
 * 0000000140064560: xor     r11d, ecx
 * 0000000140064563: lea     eax, [r11-54969FA2h]
 * 000000014006456A: rol     eax, 3
 * 000000014006456D: imul    ecx, eax, 7F1h
 * 0000000140064573: mov     eax, r11d
 * 0000000140064576: rol     eax, 0Eh
 * 0000000140064579: add     ecx, eax
 * 000000014006457B: xor     r15d, ecx
 * 000000014006457E: lea     eax, [r15-54969FA2h]
 * 0000000140064585: rol     eax, 0Fh
 * 0000000140064588: imul    ecx, eax, 137Fh
 * 000000014006458E: mov     eax, r15d
 * 0000000140064591: ror     eax, 0Eh
 * 0000000140064594: sub     ecx, eax
 * 0000000140064596: xor     r11d, ecx
 * 0000000140064599: mov     eax, r11d
 * 000000014006459C: lea     rbx, [rbx+8]
 * 00000001400645A0: xor     eax, 605Eh
 * 00000001400645A5: imul    ecx, eax, 0AB69h
 * 00000001400645AB: mov     eax, r11d
 * 00000001400645AE: shr     eax, 3
 * 00000001400645B1: xor     ecx, eax
 * 00000001400645B3: xor     r15d, ecx
 * 00000001400645B6: mov     eax, r15d
 * 00000001400645B9: xor     eax, 7F1137Fh
 * 00000001400645BE: rol     eax, 4
 * 00000001400645C1: imul    ecx, eax, 605Eh
 * 00000001400645C7: mov     eax, r15d
 * 00000001400645CA: xor     r15d, r13d
 * 00000001400645CD: rol     eax, 2
 * 00000001400645D0: mov     r13d, r9d
 * 00000001400645D3: xor     ecx, eax
 * 00000001400645D5: xor     ecx, edi
 * 00000001400645D7: mov     edi, r10d
 * 00000001400645DA: xor     r11d, ecx
 * 00000001400645DD: mov     [rbx-0Ch], r11b
 * 00000001400645E1: mov     [rbx-8], r15b
 * 00000001400645E5: ror     r11d, 8
 * 00000001400645E9: mov     [rbx-0Dh], r11b
 * 00000001400645ED: ror     r15d, 8
 * 00000001400645F1: mov     [rbx-9], r15b
 * 00000001400645F5: ror     r11d, 8
 * 00000001400645F9: mov     [rbx-0Eh], r11b
 * 00000001400645FD: ror     r15d, 8
 * 0000000140064601: mov     [rbx-0Ah], r15b
 * 0000000140064605: ror     r11d, 8
 * 0000000140064609: ror     r15d, 8
 * 000000014006460D: mov     [rbx-0Fh], r11b
 * 0000000140064611: mov     [rbx-0Bh], r15b
 * 0000000140064615: ror     r15d, 8
 * 0000000140064619: ror     r11d, 8
 * 000000014006461D: sub     r12, 1
 * 0000000140064621: jnz     loc_140064334
 * 0000000140064627: mov     edi, dword ptr [rbp+1170h+var_11D8]
 * 000000014006462A: mov     rax, r14
 * 000000014006462D: mov     r12d, [rbp+1170h+var_10C0]
 * 0000000140064634: mov     r13d, eax
 * 0000000140064637: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006463B: xorps   xmm2, xmm2
 * 000000014006463E: xorps   xmm1, xmm1
 * 0000000140064641: mov     rbx, 0C81ECB17B1B54A58h
 * 000000014006464B: movdqu  xmm0, xmmword ptr [rax+rcx]
 * 0000000140064650: pxor    xmm2, xmm0
 * 0000000140064654: movdqu  xmm0, xmmword ptr [rax+rcx+10h]
 * 000000014006465A: add     rax, 20h ; ' '
 * 000000014006465E: pxor    xmm1, xmm0
 * 0000000140064662: cmp     rax, 320h
 * 0000000140064668: jb      short loc_14006464B
 * 000000014006466A: pxor    xmm1, xmm2
 * 000000014006466E: movdqa  xmm0, xmm1
 * 0000000140064672: psrldq  xmm0, 8
 * 0000000140064677: pxor    xmm1, xmm0
 * 000000014006467B: movdqa  xmm0, xmm1
 * 000000014006467F: psrldq  xmm0, 4
 * 0000000140064684: pxor    xmm1, xmm0
 * 0000000140064688: movdqa  xmm0, xmm1
 * 000000014006468C: psrldq  xmm0, 2
 * 0000000140064691: pxor    xmm1, xmm0
 * 0000000140064695: movdqa  xmm0, xmm1
 * 0000000140064699: psrldq  xmm0, 1
 * 000000014006469E: pxor    xmm1, xmm0
 * 00000001400646A2: movd    edx, xmm1
 * 00000001400646A6: cmp     rax, 338h
 * 00000001400646AC: jnb     short loc_1400646BC
 * 00000001400646AE: xor     dl, [rax+rcx]
 * 00000001400646B1: inc     rax
 * 00000001400646B4: cmp     rax, 338h
 * 00000001400646BA: jb      short loc_1400646AE
 * 00000001400646BC: movzx   eax, dl
 * 00000001400646BF: cmp     rax, cs:qword_1400BF0F8
 * 00000001400646C6: jz      loc_1400649AF
 * 00000001400646CC: call    cs:__imp_GetProcessHeap
 * 00000001400646D3: nop     dword ptr [rax+rax+00h]
 * 00000001400646D8: mov     r8, [rbp+1170h+var_1160]; lpMem
 * 00000001400646DC: xor     edx, edx; dwFlags
 * 00000001400646DE: mov     rcx, rax; hHeap
 * 00000001400646E1: call    cs:__imp_HeapFree
 * 00000001400646E8: nop     dword ptr [rax+rax+00h]
 * 00000001400646ED: lea     r15, unk_1400E2BD0
 * 00000001400646F4: mov     r13d, 4
 * 00000001400646FA: mov     rcx, [r15]; hLibModule
 * 00000001400646FD: test    rcx, rcx
 * 0000000140064700: jz      short loc_14006470E
 * 0000000140064702: call    cs:__imp_FreeLibrary
 * 0000000140064709: nop     dword ptr [rax+rax+00h]
 * 000000014006470E: add     r15, 18h
 * 0000000140064712: sub     r13, 1
 * 0000000140064716: jnz     short loc_1400646FA
 * 0000000140064718: xor     edx, edx; Val
 * 000000014006471A: lea     r8d, [r13+60h]; Size
 * 000000014006471E: lea     rcx, unk_1400E2BD0; void *
 * 0000000140064725: call    memset_0
 * 000000014006472A: lea     rax, sub_1400A4670
 * 0000000140064731: mov     cs:qword_1400DD0D0, r14
 * 0000000140064738: mov     cs:off_1400DD000, rax
 * 000000014006473F: lea     rax, sub_1400A46A0
 * 0000000140064746: mov     cs:off_1400DD008, rax
 * 000000014006474D: lea     rax, sub_1400A46D0
 * 0000000140064754: mov     cs:off_1400DD010, rax
 * 000000014006475B: lea     rax, sub_1400A4700
 * 0000000140064762: mov     cs:off_1400DD018, rax
 * 0000000140064769: lea     rax, sub_1400A4730
 * 0000000140064770: mov     cs:off_1400DD020, rax
 * 0000000140064777: lea     rax, sub_1400A4760
 * 000000014006477E: mov     cs:off_1400DD028, rax
 * 0000000140064785: lea     rax, sub_1400A4790
 * 000000014006478C: mov     cs:off_1400DD030, rax
 * 0000000140064793: lea     rax, sub_1400A47C0
 * 000000014006479A: mov     cs:off_1400DD038, rax
 * 00000001400647A1: lea     rax, sub_1400401A0
 * 00000001400647A8: mov     cs:off_1400DD040, rax
 * 00000001400647AF: lea     rax, sub_1400401B0
 * 00000001400647B6: mov     cs:off_1400DD048, rax
 * 00000001400647BD: lea     rax, sub_1400A4850
 * 00000001400647C4: mov     cs:off_1400DD050, rax
 * 00000001400647CB: lea     rax, sub_1400A48E0
 * 00000001400647D2: mov     cs:off_1400DD058, rax
 * 00000001400647D9: lea     rax, sub_1400A4940
 * 00000001400647E0: mov     cs:off_1400DD060, rax
 * 00000001400647E7: lea     rax, sub_1400A49A0
 * 00000001400647EE: mov     cs:off_1400DD068, rax
 * 00000001400647F5: lea     rax, sub_1400A4A00
 * 00000001400647FC: mov     cs:off_1400DD070, rax
 * 0000000140064803: lea     rax, sub_1400A4C90
 * 000000014006480A: mov     cs:off_1400DD078, rax
 * 0000000140064811: lea     rax, sub_140040220
 * 0000000140064818: mov     cs:off_1400DD080, rax
 * 000000014006481F: lea     rax, sub_1400A4CC0
 * 0000000140064826: mov     cs:off_1400DD088, rax
 * 000000014006482D: lea     rax, sub_1400A4970
 * 0000000140064834: mov     cs:off_1400DD090, rax
 * 000000014006483B: lea     rax, sub_1400A4AC0
 * 0000000140064842: mov     cs:off_1400DD098, rax
 * 0000000140064849: lea     rax, sub_1400A4B20
 * 0000000140064850: mov     cs:off_1400DD0A0, rax
 * 0000000140064857: lea     rax, sub_1400A4B80
 * 000000014006485E: mov     cs:off_1400DD0A8, rax
 * 0000000140064865: lea     rax, sub_1400A4BB0
 * 000000014006486C: mov     cs:off_1400DD0B0, rax
 * 0000000140064873: lea     rax, sub_1400401F0
 * 000000014006487A: mov     cs:off_1400DD0B8, rax
 * 0000000140064881: lea     rax, sub_1400A4BE0
 * 0000000140064888: mov     cs:off_1400DD0C0, rax
 * 000000014006488F: lea     rax, sub_1400A4CF0
 * 0000000140064896: mov     cs:off_1400DD0C8, rax
 * 000000014006489D: lea     rax, sub_140040190
 * 00000001400648A4: mov     cs:off_1400DD0D8, rax
 * 00000001400648AB: lea     rax, sub_1400A47F0
 * 00000001400648B2: mov     cs:off_1400DD0E0, rax
 * 00000001400648B9: lea     rax, sub_1400A4820
 * 00000001400648C0: mov     cs:off_1400DD0E8, rax
 * 00000001400648C7: lea     rax, sub_1400A4880
 * 00000001400648CE: mov     cs:off_1400DD0F0, rax
 * 00000001400648D5: lea     rax, sub_1400A48B0
 * 00000001400648DC: mov     cs:off_1400DD0F8, rax
 * 00000001400648E3: lea     rax, sub_1400A4910
 * 00000001400648EA: mov     cs:off_1400DD100, rax
 * 00000001400648F1: lea     rax, sub_1400401C0
 * 00000001400648F8: mov     cs:off_1400DD108, rax
 * 00000001400648FF: lea     rax, sub_1400A49D0
 * 0000000140064906: mov     cs:off_1400DD110, rax
 * 000000014006490D: lea     rax, sub_1400A4A30
 * 0000000140064914: mov     cs:off_1400DD118, rax
 * 000000014006491B: lea     rax, sub_1400A4A60
 * 0000000140064922: mov     cs:off_1400DD120, rax
 * 0000000140064929: lea     rax, sub_1400A4A90
 * 0000000140064930: mov     cs:off_1400DD128, rax
 * 0000000140064937: lea     rax, sub_1400A4AF0
 * 000000014006493E: mov     cs:off_1400DD130, rax
 * 0000000140064945: lea     rax, sub_1400A4B50
 * 000000014006494C: mov     r15, r14
 * 000000014006494F: mov     cs:off_1400DD138, rax
 * 0000000140064956: lea     rax, sub_1400401D0
 * 000000014006495D: mov     cs:off_1400DD140, rax
 * 0000000140064964: lea     rax, sub_1400401E0
 * 000000014006496B: mov     cs:off_1400DD148, rax
 * 0000000140064972: lea     rax, sub_140040200
 * 0000000140064979: mov     cs:off_1400DD150, rax
 * 0000000140064980: lea     rax, sub_140040210
 * 0000000140064987: mov     cs:off_1400DD158, rax
 * 000000014006498E: lea     rax, sub_1400A4C10
 * 0000000140064995: mov     cs:off_1400DD160, rax
 * 000000014006499C: lea     rax, sub_1400A4D20
 * 00000001400649A3: mov     cs:off_1400DD168, rax
 * 00000001400649AA: jmp     loc_140064B5A
 * 00000001400649AF: xor     edx, edx; Val
 * 00000001400649B1: mov     byte ptr [rcx+337h], 0
 * 00000001400649B8: mov     r15, rcx
 * 00000001400649BB: lea     rcx, unk_1400E2BD0; void *
 * 00000001400649C2: lea     r8d, [rdx+60h]; Size
 * 00000001400649C6: call    memset_0
 * 00000001400649CB: cmp     byte ptr [r15], 0
 * 00000001400649CF: jz      loc_140064B1F
 * 00000001400649D5: mov     rdx, r15; lpModuleName
 * 00000001400649D8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400649DF: cmp     word ptr [r15+rax*2+2], 0
 * 00000001400649E6: lea     rax, [rax+1]
 * 00000001400649EA: jnz     short loc_1400649DF
 * 00000001400649EC: lea     r15, [r15+rax*2]
 * 00000001400649F0: mov     eax, dword ptr [rbp+1170h+var_1168]
 * 00000001400649F3: lea     rcx, [rax+rax*2]
 * 00000001400649F7: lea     rax, unk_1400E2BD0
 * 00000001400649FE: lea     r8, [rax+rcx*8]; phModule
 * 0000000140064A02: xor     ecx, ecx; dwFlags
 * 0000000140064A04: mov     [rbp+1170h+var_1150], r8
 * 0000000140064A08: call    cs:__imp_GetModuleHandleExW
 * 0000000140064A0F: nop     dword ptr [rax+rax+00h]
 * 0000000140064A14: test    eax, eax
 * 0000000140064A16: jz      loc_140064B19
 * 0000000140064A1C: mov     r8, [rbp+1170h+var_1150]
 * 0000000140064A20: mov     ecx, 5A4Dh
 * 0000000140064A25: mov     r13d, r14d
 * 0000000140064A28: mov     rax, [r8]
 * 0000000140064A2B: cmp     [rax], cx
 * 0000000140064A2E: jz      short loc_140064A38
 * 0000000140064A30: mov     r13d, 0C000007Bh
 * 0000000140064A36: jmp     short loc_140064A9C
 * 0000000140064A38: movsxd  rcx, dword ptr [rax+3Ch]
 * 0000000140064A3C: cmp     ecx, 10000000h
 * 0000000140064A42: jb      short loc_140064A4C
 * 0000000140064A44: mov     r13d, 0C000007Bh
 * 0000000140064A4A: jmp     short loc_140064A9C
 * 0000000140064A4C: add     rcx, [r8]
 * 0000000140064A4F: cmp     rcx, [r8]
 * 0000000140064A52: jnb     short loc_140064A5C
 * 0000000140064A54: mov     r13d, 0C000007Bh
 * 0000000140064A5A: jmp     short loc_140064A9C
 * 0000000140064A5C: cmp     dword ptr [rcx], 4550h
 * 0000000140064A62: jz      short loc_140064A6C
 * 0000000140064A64: mov     r13d, 0C000007Bh
 * 0000000140064A6A: jmp     short loc_140064A9C
 * 0000000140064A6C: movzx   eax, word ptr [rcx+18h]
 * 0000000140064A70: mov     edx, 10Bh
 * 0000000140064A75: sub     ax, dx
 * 0000000140064A78: mov     edx, 0FEFFh
 * 0000000140064A7D: test    dx, ax
 * 0000000140064A80: jz      short loc_140064A8A
 * 0000000140064A82: mov     r13d, 0C000000Dh
 * 0000000140064A88: jmp     short loc_140064A9C
 * 0000000140064A8A: mov     rax, [rcx+88h]
 * 0000000140064A91: mov     [r8+0Ch], rax
 * 0000000140064A95: mov     eax, [rcx+50h]
 * 0000000140064A98: mov     [r8+8], eax
 * 0000000140064A9C: mov     eax, [r15+2]
 * 0000000140064AA0: mov     ecx, r14d
 * 0000000140064AA3: add     r15, 6
 * 0000000140064AA7: mov     dword ptr [rbp+1170h+var_11D8], eax
 * 0000000140064AAA: mov     dword ptr [rbp+1170h+var_11A0], ecx
 * 0000000140064AAD: test    eax, eax
 * 0000000140064AAF: jz      short loc_140064B0A
 * 0000000140064AB1: mov     rdx, r15; lpProcName
 * 0000000140064AB4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140064ABB: inc     rax
 * 0000000140064ABE: cmp     byte ptr [r15+rax], 0
 * 0000000140064AC3: jnz     short loc_140064ABB
 * 0000000140064AC5: inc     r15
 * 0000000140064AC8: add     r15, rax
 * 0000000140064ACB: test    r13d, r13d
 * 0000000140064ACE: js      short loc_140064AFD
 * 0000000140064AD0: mov     rcx, [r8]; hModule
 * 0000000140064AD3: call    cs:__imp_GetProcAddress
 * 0000000140064ADA: nop     dword ptr [rax+rax+00h]
 * 0000000140064ADF: test    rax, rax
 * 0000000140064AE2: jz      short loc_140064B1F
 * 0000000140064AE4: mov     ecx, dword ptr [rbp+1170h+var_1190]
 * 0000000140064AE7: lea     rdx, __ImageBase
 * 0000000140064AEE: mov     r8, [rbp+1170h+var_1150]
 * 0000000140064AF2: mov     rva off_1400DD000[rdx+rcx*8], rax
 * 0000000140064AFA: mov     ecx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140064AFD: inc     dword ptr [rbp+1170h+var_1190]
 * 0000000140064B00: inc     ecx
 * 0000000140064B02: mov     dword ptr [rbp+1170h+var_11A0], ecx
 * 0000000140064B05: cmp     ecx, dword ptr [rbp+1170h+var_11D8]
 * 0000000140064B08: jb      short loc_140064AB1
 * 0000000140064B0A: inc     dword ptr [rbp+1170h+var_1168]
 * 0000000140064B0D: cmp     byte ptr [r15], 0
 * 0000000140064B11: jnz     loc_1400649D5
 * 0000000140064B17: jmp     short loc_140064B1F
 * 0000000140064B19: mov     r13d, 0C000007Ah
 * 0000000140064B1F: call    cs:__imp_GetProcessHeap
 * 0000000140064B26: nop     dword ptr [rax+rax+00h]
 * 0000000140064B2B: mov     r8, [rbp+1170h+var_1160]; lpMem
 * 0000000140064B2F: xor     edx, edx; dwFlags
 * 0000000140064B31: mov     rcx, rax; hHeap
 * 0000000140064B34: call    cs:__imp_HeapFree
 * 0000000140064B3B: nop     dword ptr [rax+rax+00h]
 * 0000000140064B40: test    r13d, r13d
 * 0000000140064B43: js      loc_1400646ED
 * 0000000140064B49: mov     eax, cs:dword_1400E25C8
 * 0000000140064B4F: mov     r15, r14
 * 0000000140064B52: inc     eax
 * 0000000140064B54: mov     cs:dword_1400E25C8, eax
 * 0000000140064B5A: xor     edx, edx; Val
 * 0000000140064B5C: lea     rcx, [rbp+1170h+var_860]; void *
 * 0000000140064B63: mov     eax, r14d
 * 0000000140064B66: xchg    eax, cs:dword_1400E31C0
 * 0000000140064B6C: lea     r8d, [rdx+70h]; Size
 * 0000000140064B70: call    memset_0
 * 0000000140064B75: mov     eax, edi
 * 0000000140064B77: xorps   xmm0, xmm0
 * 0000000140064B7A: and     eax, 0Fh
 * 0000000140064B7D: mov     dword ptr [rbp+1170h+var_11D8], eax
 * 0000000140064B80: mov     eax, edi
 * 0000000140064B82: shr     eax, 4
 * 0000000140064B85: and     ax, 0Fh
 * 0000000140064B89: mov     [rbp+1170h+var_300], ax
 * 0000000140064B90: mov     eax, edi
 * 0000000140064B92: shr     eax, 8
 * 0000000140064B95: shr     edi, 0Ch
 * 0000000140064B98: and     ax, 0Fh
 * 0000000140064B9C: and     di, 0Fh
 * 0000000140064BA0: mov     [rbp+1170h+var_2FE], ax
 * 0000000140064BA7: movups  [rbp+1170h+var_7C0], xmm0
 * 0000000140064BAE: mov     [rbp+1170h+var_2FC], di
 * 0000000140064BB5: mov     r10, 9B61A6A01AD19370h
 * 0000000140064BBF: mov     rax, cs:off_1400DD0F8
 * 0000000140064BC6: xor     edx, edx
 * 0000000140064BC8: xor     ecx, ecx
 * 0000000140064BCA: mov     r8d, 403h
 * 0000000140064BD0: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000140064BD6: mov     [rbp+1170h+var_1160], rax
 * 0000000140064BDA: mov     dword ptr [rbp+1170h+var_1190], 0FFFFFFh
 * 0000000140064BE1: test    rax, rax
 * 0000000140064BE4: jnz     short loc_140064C18
 * 0000000140064BE6: call    cs:__imp_GetLastError
 * 0000000140064BED: nop     dword ptr [rax+rax+00h]
 * 0000000140064BF2: mov     r13d, eax
 * 0000000140064BF5: test    eax, eax
 * 0000000140064BF7: jle     short loc_140064C04
 * 0000000140064BF9: movzx   r13d, ax
 * 0000000140064BFD: or      r13d, 80070000h
 * 0000000140064C04: test    r13d, r13d
 * 0000000140064C07: js      loc_14006AC52
 * 0000000140064C0D: mov     r13d, 80004005h
 * 0000000140064C13: jmp     loc_14006AC52
 * 0000000140064C18: mov     [rbp+1170h+var_EC8], r14
 * 0000000140064C1F: mov     [rbp+1170h+var_EC0], r14
 * 0000000140064C26: mov     [rbp+1170h+var_EB8], r14
 * 0000000140064C2D: mov     [rbp+1170h+var_EB0], r14
 * 0000000140064C34: mov     [rbp+1170h+var_EA8], r14
 * 0000000140064C3B: mov     [rbp+1170h+var_EA0], r14
 * 0000000140064C42: mov     [rbp+1170h+var_10C4], r14d
 * 0000000140064C49: mov     r10, 0BE1926D37A52C070h
 * 0000000140064C53: mov     rax, cs:off_1400DD0A0
 * 0000000140064C5A: lea     r9, [rbp+1170h+var_10C4]
 * 0000000140064C61: xor     r8d, r8d
 * 0000000140064C64: lea     rdx, [rbp+1170h+var_1128]
 * 0000000140064C68: lea     ecx, [r8+8]
 * 0000000140064C6C: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000140064C72: test    eax, eax
 * 0000000140064C74: jnz     short loc_140064CBD
 * 0000000140064C76: call    cs:__imp_GetLastError
 * 0000000140064C7D: nop     dword ptr [rax+rax+00h]
 * 0000000140064C82: mov     r13d, eax
 * 0000000140064C85: test    eax, eax
 * 0000000140064C87: jle     short loc_140064C94
 * 0000000140064C89: movzx   r13d, ax
 * 0000000140064C8D: or      r13d, 80070000h
 * 0000000140064C94: mov     eax, 80004005h
 * 0000000140064C99: lea     rcx, [rbp+1170h+var_EA0]
 * 0000000140064CA0: test    r13d, r13d
 * 0000000140064CA3: cmovns  r13d, eax
 * 0000000140064CA7: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140064CAC: lea     rcx, [rbp+1170h+var_EA8]
 * 0000000140064CB3: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140064CB8: jmp     loc_140069DDE
 * 0000000140064CBD: mov     ecx, [rbp+1170h+var_10C4]
 * 0000000140064CC3: add     rcx, rcx
 * 0000000140064CC6: call    WlSecureDesktop_midl_user_allocate
 * 0000000140064CCB: lea     rcx, [rbp+1170h+var_EA8]
 * 0000000140064CD2: mov     r13, rax
 * 0000000140064CD5: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140064CDA: test    r13, r13
 * 0000000140064CDD: jnz     short loc_140064D09
 * 0000000140064CDF: lea     rcx, [rbp+1170h+var_EA0]
 * 0000000140064CE6: mov     [rbp+1170h+var_EA8], r14
 * 0000000140064CED: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140064CF2: lea     rcx, [rbp+1170h+var_EA8]
 * 0000000140064CF9: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140064CFE: mov     r13d, 8007000Eh
 * 0000000140064D04: jmp     loc_140069DDE
 * 0000000140064D09: mov     ecx, [rbp+1170h+var_1128]
 * 0000000140064D0C: inc     ecx
 * 0000000140064D0E: mov     [rbp+1170h+var_EA8], r13
 * 0000000140064D15: shl     rcx, 2
 * 0000000140064D19: call    WlSecureDesktop_midl_user_allocate
 * 0000000140064D1E: lea     rcx, [rbp+1170h+var_EA0]
 * 0000000140064D25: mov     r15, rax
 * 0000000140064D28: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140064D2D: test    r15, r15
 * 0000000140064D30: jnz     short loc_140064D5F
 * 0000000140064D32: lea     rcx, [rbp+1170h+var_EA0]
 * 0000000140064D39: mov     [rbp+1170h+var_EA0], r14
 * 0000000140064D40: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140064D45: lea     rcx, [rbp+1170h+var_EA8]
 * 0000000140064D4C: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140064D51: mov     r13d, 8007000Eh
 * 0000000140064D57: mov     r15, r14
 * 0000000140064D5A: jmp     loc_140069DDE
 * 0000000140064D5F: mov     [rbp+1170h+var_EA0], r15
 * 0000000140064D66: mov     r10, 0BE1926D37A52C070h
 * 0000000140064D70: mov     rax, cs:off_1400DD0A0
 * 0000000140064D77: lea     r9, [rbp+1170h+var_10C4]
 * 0000000140064D7E: mov     r8, r13
 * 0000000140064D81: lea     rdx, [rbp+1170h+var_1128]
 * 0000000140064D85: mov     ecx, 8
 * 0000000140064D8A: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000140064D90: test    eax, eax
 * 0000000140064D92: jnz     short loc_140064DDE
 * 0000000140064D94: call    cs:__imp_GetLastError
 * 0000000140064D9B: nop     dword ptr [rax+rax+00h]
 * 0000000140064DA0: mov     r13d, eax
 * 0000000140064DA3: test    eax, eax
 * 0000000140064DA5: jle     short loc_140064DB2
 * 0000000140064DA7: movzx   r13d, ax
 * 0000000140064DAB: or      r13d, 80070000h
 * 0000000140064DB2: mov     eax, 80004005h
 * 0000000140064DB7: lea     rcx, [rbp+1170h+var_EA0]
 * 0000000140064DBE: test    r13d, r13d
 * 0000000140064DC1: cmovns  r13d, eax
 * 0000000140064DC5: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140064DCA: lea     rcx, [rbp+1170h+var_EA8]
 * 0000000140064DD1: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140064DD6: mov     r15, r14
 * 0000000140064DD9: jmp     loc_140069DDE
 * 0000000140064DDE: cmp     [rbp+1170h+var_1128], 0
 * 0000000140064DE2: mov     rdi, r15
 * 0000000140064DE5: jbe     short loc_140064E31
 * 0000000140064DE7: mov     esi, r14d
 * 0000000140064DEA: mov     r10, 0EADD062354D83270h
 * 0000000140064DF4: mov     rax, cs:off_1400DD0B0
 * 0000000140064DFB: xor     edx, edx
 * 0000000140064DFD: mov     rcx, r13
 * 0000000140064E00: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000140064E06: mov     [r15], eax
 * 0000000140064E09: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140064E10: cmp     word ptr [r13+rax*2+2], 0
 * 0000000140064E17: lea     rax, [rax+1]
 * 0000000140064E1B: jnz     short loc_140064E10
 * 0000000140064E1D: lea     r13, [r13+rax*2+0]
 * 0000000140064E22: add     r15, 4
 * 0000000140064E26: add     r13, 2
 * 0000000140064E2A: inc     esi
 * 0000000140064E2C: cmp     esi, [rbp+1170h+var_1128]
 * 0000000140064E2F: jb      short loc_140064DEA
 * 0000000140064E31: mov     dword ptr [r15], 409h
 * 0000000140064E38: lea     rcx, [rbp+1170h+var_EA0]
 * 0000000140064E3F: mov     r15d, [rbp+1170h+var_1128]
 * 0000000140064E43: mov     [rbp+1170h+var_EA0], r14
 * 0000000140064E4A: mov     [rbp+1170h+var_EC8], rdi
 * 0000000140064E51: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140064E56: lea     rcx, [rbp+1170h+var_EA8]
 * 0000000140064E5D: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140064E62: mov     dword ptr [rbp+1170h+var_11A0], r14d
 * 0000000140064E66: mov     r11d, r14d
 * 0000000140064E69: lea     r13, unk_1400CB140
 * 0000000140064E70: mov     r9d, r14d
 * 0000000140064E73: add     r15d, 1
 * 0000000140064E77: jz      short loc_140064EB4
 * 0000000140064E79: mov     r8, r14
 * 0000000140064E7C: mov     ecx, r14d
 * 0000000140064E7F: mov     rdx, r13
 * 0000000140064E82: mov     r10, r14
 * 0000000140064E85: test    rdi, rdi
 * 0000000140064E88: jz      short loc_140064E8D
 * 0000000140064E8A: mov     r10, rdi
 * 0000000140064E8D: mov     eax, [rdx]
 * 0000000140064E8F: cmp     [r10+r8], eax
 * 0000000140064E93: jz      short loc_140064EAE
 * 0000000140064E95: inc     ecx
 * 0000000140064E97: add     rdx, 4
 * 0000000140064E9B: cmp     ecx, 26h ; '&'
 * 0000000140064E9E: jb      short loc_140064E82
 * 0000000140064EA0: inc     r9d
 * 0000000140064EA3: add     r8, 4
 * 0000000140064EA7: cmp     r9d, r15d
 * 0000000140064EAA: jb      short loc_140064E7C
 * 0000000140064EAC: jmp     short loc_140064EB4
 * 0000000140064EAE: mov     r11d, ecx
 * 0000000140064EB1: mov     dword ptr [rbp+1170h+var_11A0], ecx
 * 0000000140064EB4: mov     edi, r11d
 * 0000000140064EB7: mov     dword ptr [rbp+1170h+var_1168], r14d
 * 0000000140064EBB: mov     r10, 0F3552E1936D87370h
 * 0000000140064EC5: mov     ecx, [r13+rdi*4+0]
 * 0000000140064ECA: lea     rdx, [rbp+1170h+var_2F0]
 * 0000000140064ED1: mov     rax, cs:off_1400DD0A8
 * 0000000140064ED8: xor     r9d, r9d
 * 0000000140064EDB: lea     r8d, [r9+55h]
 * 0000000140064EDF: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000140064EE5: test    eax, eax
 * 0000000140064EE7: jz      short loc_140064F2F
 * 0000000140064EE9: mov     r10, 0E375262D7CD44270h
 * 0000000140064EF3: mov     rax, cs:off_1400DD090
 * 0000000140064EFA: lea     r8, [rbp+1170h+var_770]
 * 0000000140064F01: mov     r9d, 10h
 * 0000000140064F07: lea     rcx, [rbp+1170h+var_2F0]
 * 0000000140064F0E: lea     edx, [r9+48h]
 * 0000000140064F12: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000140064F18: test    eax, eax
 * 0000000140064F1A: jle     short loc_140064F2F
 * 0000000140064F1C: mov     r15d, [rbp+1170h+var_764]
 * 0000000140064F23: shr     r15d, 1Bh
 * 0000000140064F27: and     r15d, 1
 * 0000000140064F2B: mov     dword ptr [rbp+1170h+var_1168], r15d
 * 0000000140064F2F: lea     rcx, aSegoeUiLight; "Segoe UI Light"
 * 0000000140064F36: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140064F3D: mov     [rbp+1170h+var_3A0], rcx
 * 0000000140064F44: cmp     word ptr [rcx+rax*2+2], 0
 * 0000000140064F4A: lea     rax, [rax+1]
 * 0000000140064F4E: jnz     short loc_140064F44
 * 0000000140064F50: lea     rcx, [rcx+rax*2]
 * 0000000140064F54: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140064F5B: add     rcx, 2
 * 0000000140064F5F: mov     [rbp+1170h+var_398], rcx
 * 0000000140064F66: cmp     word ptr [rcx+rax*2+2], 0
 * 0000000140064F6C: lea     rax, [rax+1]
 * 0000000140064F70: jnz     short loc_140064F66
 * 0000000140064F72: lea     rcx, [rcx+rax*2]
 * 0000000140064F76: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140064F7D: add     rcx, 2
 * 0000000140064F81: mov     [rbp+1170h+var_390], rcx
 * 0000000140064F88: inc     rax
 * 0000000140064F8B: cmp     word ptr [rcx+rax*2], 0
 * 0000000140064F90: jnz     short loc_140064F88
 * 0000000140064F92: inc     rax
 * 0000000140064F95: lea     rdx, [rcx+rax*2]
 * 0000000140064F99: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140064FA0: mov     [rbp+1170h+var_388], rdx
 * 0000000140064FA7: inc     rax
 * 0000000140064FAA: cmp     word ptr [rdx+rax*2], 0
 * 0000000140064FAF: jnz     short loc_140064FA7
 * 0000000140064FB1: inc     rax
 * 0000000140064FB4: lea     rcx, [rdx+rax*2]
 * 0000000140064FB8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140064FBF: mov     [rbp+1170h+var_380], rcx
 * 0000000140064FC6: inc     rax
 * 0000000140064FC9: cmp     word ptr [rcx+rax*2], 0
 * 0000000140064FCE: jnz     short loc_140064FC6
 * 0000000140064FD0: inc     rax
 * 0000000140064FD3: lea     rdx, [rcx+rax*2]
 * 0000000140064FD7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140064FDE: mov     [rbp+1170h+var_378], rdx
 * 0000000140064FE5: inc     rax
 * 0000000140064FE8: cmp     word ptr [rdx+rax*2], 0
 * 0000000140064FED: jnz     short loc_140064FE5
 * 0000000140064FEF: inc     rax
 * 0000000140064FF2: lea     rcx, [rdx+rax*2]
 * 0000000140064FF6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140064FFD: mov     [rbp+1170h+var_370], rcx
 * 0000000140065004: inc     rax
 * 0000000140065007: cmp     word ptr [rcx+rax*2], 0
 * 000000014006500C: jnz     short loc_140065004
 * 000000014006500E: inc     rax
 * 0000000140065011: lea     rdx, [rcx+rax*2]
 * 0000000140065015: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006501C: mov     [rbp+1170h+var_368], rdx
 * 0000000140065023: inc     rax
 * 0000000140065026: cmp     word ptr [rdx+rax*2], 0
 * 000000014006502B: jnz     short loc_140065023
 * 000000014006502D: inc     rax
 * 0000000140065030: lea     rcx, [rdx+rax*2]
 * 0000000140065034: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006503B: mov     [rbp+1170h+var_360], rcx
 * 0000000140065042: inc     rax
 * 0000000140065045: cmp     word ptr [rcx+rax*2], 0
 * 000000014006504A: jnz     short loc_140065042
 * 000000014006504C: inc     rax
 * 000000014006504F: lea     rdx, [rcx+rax*2]
 * 0000000140065053: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006505A: mov     [rbp+1170h+var_358], rdx
 * 0000000140065061: inc     rax
 * 0000000140065064: cmp     word ptr [rdx+rax*2], 0
 * 0000000140065069: jnz     short loc_140065061
 * 000000014006506B: inc     rax
 * 000000014006506E: lea     rcx, [rdx+rax*2]
 * 0000000140065072: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065079: mov     [rbp+1170h+var_350], rcx
 * 0000000140065080: inc     rax
 * 0000000140065083: cmp     word ptr [rcx+rax*2], 0
 * 0000000140065088: jnz     short loc_140065080
 * 000000014006508A: inc     rax
 * 000000014006508D: lea     rdx, [rcx+rax*2]
 * 0000000140065091: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065098: mov     [rbp+1170h+var_348], rdx
 * 000000014006509F: inc     rax
 * 00000001400650A2: cmp     word ptr [rdx+rax*2], 0
 * 00000001400650A7: jnz     short loc_14006509F
 * 00000001400650A9: inc     rax
 * 00000001400650AC: lea     rcx, [rdx+rax*2]
 * 00000001400650B0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400650B7: mov     [rbp+1170h+var_340], rcx
 * 00000001400650BE: inc     rax
 * 00000001400650C1: cmp     word ptr [rcx+rax*2], 0
 * 00000001400650C6: jnz     short loc_1400650BE
 * 00000001400650C8: inc     rax
 * 00000001400650CB: lea     rdx, [rcx+rax*2]
 * 00000001400650CF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400650D6: mov     [rbp+1170h+var_338], rdx
 * 00000001400650DD: inc     rax
 * 00000001400650E0: cmp     word ptr [rdx+rax*2], 0
 * 00000001400650E5: jnz     short loc_1400650DD
 * 00000001400650E7: inc     rax
 * 00000001400650EA: lea     rcx, [rdx+rax*2]
 * 00000001400650EE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400650F5: mov     [rbp+1170h+var_330], rcx
 * 00000001400650FC: inc     rax
 * 00000001400650FF: cmp     word ptr [rcx+rax*2], 0
 * 0000000140065104: jnz     short loc_1400650FC
 * 0000000140065106: inc     rax
 * 0000000140065109: lea     rdx, [rcx+rax*2]
 * 000000014006510D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065114: mov     [rbp+1170h+var_328], rdx
 * 000000014006511B: inc     rax
 * 000000014006511E: cmp     word ptr [rdx+rax*2], 0
 * 0000000140065123: jnz     short loc_14006511B
 * 0000000140065125: inc     rax
 * 0000000140065128: lea     rcx, [rdx+rax*2]
 * 000000014006512C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065133: mov     [rbp+1170h+var_320], rcx
 * 000000014006513A: inc     rax
 * 000000014006513D: cmp     word ptr [rcx+rax*2], 0
 * 0000000140065142: jnz     short loc_14006513A
 * 0000000140065144: inc     rax
 * 0000000140065147: lea     rdx, [rcx+rax*2]
 * 000000014006514B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065152: mov     [rbp+1170h+var_318], rdx
 * 0000000140065159: cmp     word ptr [rdx+rax*2+2], 0
 * 000000014006515F: lea     rax, [rax+1]
 * 0000000140065163: jnz     short loc_140065159
 * 0000000140065165: lea     rcx, [rdi+rdi*2]
 * 0000000140065169: add     rdx, 2
 * 000000014006516D: lea     rax, [rdx+rax*2]
 * 0000000140065171: mov     [rbp+1170h+var_310], rax
 * 0000000140065178: lea     rdx, __ImageBase
 * 000000014006517F: movzx   eax, byte ptr [rcx+rdx+0C2850h]
 * 0000000140065187: mov     rax, [rbp+rax*8+1170h+var_3A0]
 * 000000014006518F: mov     [rsp+1270h+lpModuleName], rax
 * 0000000140065194: mov     [rbp+1170h+var_1150], rax
 * 0000000140065198: movzx   eax, ds:rva byte_1400C2851[rdx+rcx]
 * 00000001400651A0: mov     r8, [rbp+rax*8+1170h+var_3A0]
 * 00000001400651A8: movzx   eax, ds:rva byte_1400C2852[rdx+rcx]
 * 00000001400651B0: mov     [rbp+1170h+var_11E8], r8
 * 00000001400651B4: mov     [rbp+1170h+var_1138], r8
 * 00000001400651B8: mov     rax, [rbp+rax*8+1170h+var_3A0]
 * 00000001400651C0: mov     [rbp+1170h+dwBytes], rax
 * 00000001400651C4: mov     [rbp+1170h+var_11A8], rax
 * 00000001400651C8: mov     ecx, 1C90h
 * 00000001400651CD: call    WlSecureDesktop_midl_user_allocate
 * 00000001400651D2: mov     [rbp+1170h+var_1170], rax
 * 00000001400651D6: test    rax, rax
 * 00000001400651D9: jnz     short loc_1400651E6
 * 00000001400651DB: mov     r13d, 8007000Eh
 * 00000001400651E1: jmp     loc_140069DDA
 * 00000001400651E6: mov     dword ptr [rbp+1170h+var_1198], 0FFFFFFFFh
 * 00000001400651ED: lea     r13, [rax+7]
 * 00000001400651F1: mov     r15d, dword ptr [rbp+1170h+var_1198]
 * 00000001400651F5: lea     rbx, unk_1400C94A2
 * 00000001400651FC: mov     r12d, r14d
 * 00000001400651FF: mov     r11d, r14d
 * 0000000140065202: mov     r10d, r14d
 * 0000000140065205: mov     esi, 392h
 * 000000014006520A: movzx   eax, byte ptr [rbx-1]
 * 000000014006520E: movzx   r9d, byte ptr [rbx-2]
 * 0000000140065213: movzx   r8d, byte ptr [rbx+2]
 * 0000000140065218: lea     rbx, [rbx+8]
 * 000000014006521C: shl     r9d, 8
 * 0000000140065220: or      r9d, eax
 * 0000000140065223: shl     r8d, 8
 * 0000000140065227: movzx   eax, byte ptr [rbx-8]
 * 000000014006522B: shl     r9d, 8
 * 000000014006522F: or      r9d, eax
 * 0000000140065232: movzx   eax, byte ptr [rbx-7]
 * 0000000140065236: shl     r9d, 8
 * 000000014006523A: or      r9d, eax
 * 000000014006523D: movzx   eax, byte ptr [rbx-5]
 * 0000000140065241: or      r8d, eax
 * 0000000140065244: xor     r10d, r9d
 * 0000000140065247: movzx   eax, byte ptr [rbx-4]
 * 000000014006524B: shl     r8d, 8
 * 000000014006524F: or      r8d, eax
 * 0000000140065252: movzx   eax, byte ptr [rbx-3]
 * 0000000140065256: shl     r8d, 8
 * 000000014006525A: or      r8d, eax
 * 000000014006525D: xor     r11d, r8d
 * 0000000140065260: xor     r11d, r10d
 * 0000000140065263: xor     r11d, 0AC987321h
 * 000000014006526A: mov     edi, r11d
 * 000000014006526D: lea     eax, [r11+54969FA2h]
 * 0000000140065274: rol     r11d, 0Ah
 * 0000000140065278: rol     eax, 5
 * 000000014006527B: imul    ecx, eax, 137Fh
 * 0000000140065281: add     ecx, r11d
 * 0000000140065284: xor     r10d, ecx
 * 0000000140065287: lea     eax, [r10+7F1137Fh]
 * 000000014006528E: ror     eax, 9
 * 0000000140065291: imul    ecx, eax, 0AB69h
 * 0000000140065297: mov     eax, r10d
 * 000000014006529A: rol     eax, 2
 * 000000014006529D: sub     ecx, eax
 * 000000014006529F: xor     edi, ecx
 * 00000001400652A1: imul    ecx, edi, 605Eh
 * 00000001400652A7: mov     eax, edi
 * 00000001400652A9: shr     eax, 0Dh
 * 00000001400652AC: sub     ecx, eax
 * 00000001400652AE: sub     ecx, 756C8A2h
 * 00000001400652B4: xor     r10d, ecx
 * 00000001400652B7: mov     eax, r10d
 * 00000001400652BA: xor     eax, 0AB69h
 * 00000001400652BF: rol     eax, 6
 * 00000001400652C2: imul    ecx, eax, 7F1h
 * 00000001400652C8: mov     eax, r10d
 * 00000001400652CB: rol     eax, 2
 * 00000001400652CE: sub     ecx, eax
 * 00000001400652D0: mov     eax, 7F1137Fh
 * 00000001400652D5: xor     edi, ecx
 * 00000001400652D7: mov     ecx, edi
 * 00000001400652D9: xor     ecx, 0AB69605Eh
 * 00000001400652DF: sub     eax, ecx
 * 00000001400652E1: xor     r10d, eax
 * 00000001400652E4: mov     eax, r10d
 * 00000001400652E7: mov     edx, r10d
 * 00000001400652EA: xor     eax, 137Fh
 * 00000001400652EF: ror     edx, 6
 * 00000001400652F2: imul    ecx, eax, 0AB69h
 * 00000001400652F8: xor     edx, ecx
 * 00000001400652FA: xor     edi, edx
 * 00000001400652FC: lea     eax, [rdi+7F1137Fh]
 * 0000000140065302: ror     eax, 0Fh
 * 0000000140065305: imul    ecx, eax, 605Eh
 * 000000014006530B: mov     eax, edi
 * 000000014006530D: rol     eax, 2
 * 0000000140065310: add     ecx, eax
 * 0000000140065312: xor     r10d, ecx
 * 0000000140065315: lea     eax, [r10+54969FA2h]
 * 000000014006531C: ror     eax, 0Eh
 * 000000014006531F: imul    ecx, eax, 7F1h
 * 0000000140065325: mov     eax, r10d
 * 0000000140065328: rol     eax, 8
 * 000000014006532B: sub     ecx, eax
 * 000000014006532D: xor     edi, ecx
 * 000000014006532F: mov     eax, edi
 * 0000000140065331: xor     eax, 0AB69605Eh
 * 0000000140065336: ror     eax, 0Ch
 * 0000000140065339: imul    ecx, eax, 137Fh
 * 000000014006533F: mov     eax, edi
 * 0000000140065341: ror     eax, 0Ah
 * 0000000140065344: xor     ecx, eax
 * 0000000140065346: xor     r10d, ecx
 * 0000000140065349: mov     eax, r10d
 * 000000014006534C: xor     eax, 7F1h
 * 0000000140065351: imul    ecx, eax, 0AB69h
 * 0000000140065357: mov     eax, r10d
 * 000000014006535A: shr     eax, 0Ah
 * 000000014006535D: xor     ecx, eax
 * 000000014006535F: xor     edi, ecx
 * 0000000140065361: mov     eax, edi
 * 0000000140065363: not     eax
 * 0000000140065365: ror     eax, 5
 * 0000000140065368: add     eax, 605Eh
 * 000000014006536D: imul    eax, 7F1h
 * 0000000140065373: xor     r10d, eax
 * 0000000140065376: lea     r11d, [r10-7F1h]
 * 000000014006537D: xor     r11d, edi
 * 0000000140065380: xor     r11d, 0AB69605Eh
 * 0000000140065387: mov     eax, r11d
 * 000000014006538A: xor     eax, 7F1h
 * 000000014006538F: rol     eax, 2
 * 0000000140065392: imul    ecx, eax, 137Fh
 * 0000000140065398: mov     eax, r11d
 * 000000014006539B: shr     eax, 2
 * 000000014006539E: add     ecx, eax
 * 00000001400653A0: xor     r10d, ecx
 * 00000001400653A3: lea     eax, [r10-7F1137Fh]
 * 00000001400653AA: ror     eax, 6
 * 00000001400653AD: imul    ecx, eax, 0AB69h
 * 00000001400653B3: mov     eax, r10d
 * 00000001400653B6: rol     eax, 7
 * 00000001400653B9: add     ecx, eax
 * 00000001400653BB: xor     r11d, ecx
 * 00000001400653BE: mov     eax, r11d
 * 00000001400653C1: mov     edx, r11d
 * 00000001400653C4: xor     eax, 137Fh
 * 00000001400653C9: ror     edx, 9
 * 00000001400653CC: imul    ecx, eax, 605Eh
 * 00000001400653D2: add     edx, ecx
 * 00000001400653D4: xor     r10d, edx
 * 00000001400653D7: mov     eax, r10d
 * 00000001400653DA: xor     eax, 0AB69h
 * 00000001400653DF: rol     eax, 5
 * 00000001400653E2: imul    ecx, eax, 7F1h
 * 00000001400653E8: mov     eax, r10d
 * 00000001400653EB: rol     eax, 7
 * 00000001400653EE: add     ecx, eax
 * 00000001400653F0: xor     r11d, ecx
 * 00000001400653F3: mov     edx, r11d
 * 00000001400653F6: xor     edx, r10d
 * 00000001400653F9: xor     edx, 0AC987321h
 * 00000001400653FF: mov     eax, edx
 * 0000000140065401: ror     eax, 3
 * 0000000140065404: imul    ecx, eax, 137Fh
 * 000000014006540A: sub     ecx, 0D0DD417h
 * 0000000140065410: xor     r11d, ecx
 * 0000000140065413: lea     eax, [r11-7F1137Fh]
 * 000000014006541A: ror     eax, 1
 * 000000014006541C: imul    ecx, eax, 605Eh
 * 0000000140065422: mov     eax, r11d
 * 0000000140065425: ror     eax, 6
 * 0000000140065428: sub     ecx, eax
 * 000000014006542A: xor     edx, ecx
 * 000000014006542C: lea     eax, [rdx-54969FA2h]
 * 0000000140065432: rol     eax, 3
 * 0000000140065435: imul    ecx, eax, 7F1h
 * 000000014006543B: mov     eax, edx
 * 000000014006543D: rol     eax, 0Eh
 * 0000000140065440: add     ecx, eax
 * 0000000140065442: xor     r11d, ecx
 * 0000000140065445: lea     eax, [r11-54969FA2h]
 * 000000014006544C: rol     eax, 0Fh
 * 000000014006544F: imul    ecx, eax, 137Fh
 * 0000000140065455: mov     eax, r11d
 * 0000000140065458: ror     eax, 0Eh
 * 000000014006545B: sub     ecx, eax
 * 000000014006545D: xor     edx, ecx
 * 000000014006545F: mov     eax, edx
 * 0000000140065461: lea     r13, [r13+8]
 * 0000000140065465: xor     eax, 605Eh
 * 000000014006546A: imul    ecx, eax, 0AB69h
 * 0000000140065470: mov     eax, edx
 * 0000000140065472: shr     eax, 3
 * 0000000140065475: xor     ecx, eax
 * 0000000140065477: xor     r11d, ecx
 * 000000014006547A: mov     eax, r11d
 * 000000014006547D: xor     eax, 7F1137Fh
 * 0000000140065482: rol     eax, 4
 * 0000000140065485: imul    r10d, eax, 605Eh
 * 000000014006548C: mov     eax, r11d
 * 000000014006548F: xor     r11d, r15d
 * 0000000140065492: rol     eax, 2
 * 0000000140065495: mov     r15d, r8d
 * 0000000140065498: xor     r10d, eax
 * 000000014006549B: xor     r10d, edx
 * 000000014006549E: xor     r10d, r12d
 * 00000001400654A1: mov     r12d, r9d
 * 00000001400654A4: mov     [r13-0Ch], r10b
 * 00000001400654A8: mov     [r13-8], r11b
 * 00000001400654AC: ror     r10d, 8
 * 00000001400654B0: mov     [r13-0Dh], r10b
 * 00000001400654B4: ror     r11d, 8
 * 00000001400654B8: mov     [r13-9], r11b
 * 00000001400654BC: ror     r10d, 8
 * 00000001400654C0: mov     [r13-0Eh], r10b
 * 00000001400654C4: ror     r11d, 8
 * 00000001400654C8: mov     [r13-0Ah], r11b
 * 00000001400654CC: ror     r10d, 8
 * 00000001400654D0: ror     r11d, 8
 * 00000001400654D4: mov     [r13-0Fh], r10b
 * 00000001400654D8: mov     [r13-0Bh], r11b
 * 00000001400654DC: ror     r11d, 8
 * 00000001400654E0: ror     r10d, 8
 * 00000001400654E4: sub     rsi, 1
 * 00000001400654E8: jnz     loc_14006520A
 * 00000001400654EE: mov     r12d, [rbp+1170h+var_10C0]
 * 00000001400654F5: mov     rax, r14
 * 00000001400654F8: mov     r15, [rbp+1170h+var_1170]
 * 00000001400654FC: xorps   xmm1, xmm1
 * 00000001400654FF: xorps   xmm2, xmm2
 * 0000000140065502: mov     rbx, 0C81ECB17B1B54A58h
 * 000000014006550C: movdqu  xmm0, xmmword ptr [rax+r15]
 * 0000000140065512: pxor    xmm1, xmm0
 * 0000000140065516: movdqu  xmm0, xmmword ptr [rax+r15+10h]
 * 000000014006551D: add     rax, 20h ; ' '
 * 0000000140065521: pxor    xmm0, xmm2
 * 0000000140065525: movdqa  xmm2, xmm0
 * 0000000140065529: cmp     rax, 1C80h
 * 000000014006552F: jb      short loc_14006550C
 * 0000000140065531: pxor    xmm1, xmm0
 * 0000000140065535: movdqa  xmm0, xmm1
 * 0000000140065539: psrldq  xmm0, 8
 * 000000014006553E: pxor    xmm1, xmm0
 * 0000000140065542: movdqa  xmm0, xmm1
 * 0000000140065546: psrldq  xmm0, 4
 * 000000014006554B: pxor    xmm1, xmm0
 * 000000014006554F: movdqa  xmm0, xmm1
 * 0000000140065553: psrldq  xmm0, 2
 * 0000000140065558: pxor    xmm1, xmm0
 * 000000014006555C: movdqa  xmm0, xmm1
 * 0000000140065560: psrldq  xmm0, 1
 * 0000000140065565: pxor    xmm1, xmm0
 * 0000000140065569: movd    ecx, xmm1
 * 000000014006556D: cmp     rax, 1C90h
 * 0000000140065573: jnb     short loc_140065584
 * 0000000140065575: xor     cl, [rax+r15]
 * 0000000140065579: inc     rax
 * 000000014006557C: cmp     rax, 1C90h
 * 0000000140065582: jb      short loc_140065575
 * 0000000140065584: movzx   eax, cl
 * 0000000140065587: cmp     rax, cs:qword_1400CB130
 * 000000014006558E: jz      short loc_1400655BB
 * 0000000140065590: call    cs:__imp_GetProcessHeap
 * 0000000140065597: nop     dword ptr [rax+rax+00h]
 * 000000014006559C: mov     r8, r15; lpMem
 * 000000014006559F: xor     edx, edx; dwFlags
 * 00000001400655A1: mov     rcx, rax; hHeap
 * 00000001400655A4: call    cs:__imp_HeapFree
 * 00000001400655AB: nop     dword ptr [rax+rax+00h]
 * 00000001400655B0: mov     r13d, 0C004D501h
 * 00000001400655B6: jmp     loc_140069DDA
 * 00000001400655BB: mov     [rbp+1170h+var_EC0], r15
 * 00000001400655C2: mov     eax, 1C90h
 * 00000001400655C7: mov     [rbp+1170h+var_EB8], rax
 * 00000001400655CE: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 00000001400655D2: test    r15, r15
 * 00000001400655D5: jnz     short loc_1400655DC
 * 00000001400655D7: mov     r15, r14
 * 00000001400655DA: jmp     short loc_1400655E7
 * 00000001400655DC: mov     [rbp+1170h+var_EB8], rax
 * 00000001400655E3: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 00000001400655E7: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400655EA: lea     rdi, [rbp+1170h+var_410]
 * 00000001400655F1: mov     r8d, 6
 * 00000001400655F7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400655FE: test    edx, edx
 * 0000000140065600: jnz     loc_1400659A9
 * 0000000140065606: mov     [rdi], r15
 * 0000000140065609: cmp     byte ptr [r15+rax+1], 0
 * 000000014006560F: lea     rax, [rax+1]
 * 0000000140065613: jnz     short loc_140065609
 * 0000000140065615: lea     rcx, [rax+1]
 * 0000000140065619: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065620: add     rcx, r15
 * 0000000140065623: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065628: lea     rax, [rax+1]
 * 000000014006562C: jnz     short loc_140065623
 * 000000014006562E: lea     rdx, [rax+1]
 * 0000000140065632: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065639: add     rdx, rcx
 * 000000014006563C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065641: lea     rax, [rax+1]
 * 0000000140065645: jnz     short loc_14006563C
 * 0000000140065647: lea     rcx, [rax+1]
 * 000000014006564B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065652: add     rcx, rdx
 * 0000000140065655: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006565A: lea     rax, [rax+1]
 * 000000014006565E: jnz     short loc_140065655
 * 0000000140065660: lea     rdx, [rax+1]
 * 0000000140065664: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006566B: add     rdx, rcx
 * 000000014006566E: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065673: lea     rax, [rax+1]
 * 0000000140065677: jnz     short loc_14006566E
 * 0000000140065679: lea     rcx, [rax+1]
 * 000000014006567D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065684: add     rcx, rdx
 * 0000000140065687: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006568C: lea     rax, [rax+1]
 * 0000000140065690: jnz     short loc_140065687
 * 0000000140065692: lea     rdx, [rax+1]
 * 0000000140065696: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006569D: add     rdx, rcx
 * 00000001400656A0: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400656A5: lea     rax, [rax+1]
 * 00000001400656A9: jnz     short loc_1400656A0
 * 00000001400656AB: lea     rcx, [rax+1]
 * 00000001400656AF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400656B6: add     rcx, rdx
 * 00000001400656B9: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400656BE: lea     rax, [rax+1]
 * 00000001400656C2: jnz     short loc_1400656B9
 * 00000001400656C4: lea     rdx, [rax+1]
 * 00000001400656C8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400656CF: add     rdx, rcx
 * 00000001400656D2: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400656D7: lea     rax, [rax+1]
 * 00000001400656DB: jnz     short loc_1400656D2
 * 00000001400656DD: lea     rcx, [rax+1]
 * 00000001400656E1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400656E8: add     rcx, rdx
 * 00000001400656EB: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400656F0: lea     rax, [rax+1]
 * 00000001400656F4: jnz     short loc_1400656EB
 * 00000001400656F6: lea     rdx, [rax+1]
 * 00000001400656FA: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065701: add     rdx, rcx
 * 0000000140065704: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065709: lea     rax, [rax+1]
 * 000000014006570D: jnz     short loc_140065704
 * 000000014006570F: lea     rcx, [rax+1]
 * 0000000140065713: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006571A: add     rcx, rdx
 * 000000014006571D: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065722: lea     rax, [rax+1]
 * 0000000140065726: jnz     short loc_14006571D
 * 0000000140065728: lea     rdx, [rax+1]
 * 000000014006572C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065733: add     rdx, rcx
 * 0000000140065736: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006573B: lea     rax, [rax+1]
 * 000000014006573F: jnz     short loc_140065736
 * 0000000140065741: lea     rcx, [rax+1]
 * 0000000140065745: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006574C: add     rcx, rdx
 * 000000014006574F: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065754: lea     rax, [rax+1]
 * 0000000140065758: jnz     short loc_14006574F
 * 000000014006575A: lea     rdx, [rax+1]
 * 000000014006575E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065765: add     rdx, rcx
 * 0000000140065768: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006576D: lea     rax, [rax+1]
 * 0000000140065771: jnz     short loc_140065768
 * 0000000140065773: lea     rcx, [rax+1]
 * 0000000140065777: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006577E: add     rcx, rdx
 * 0000000140065781: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065786: lea     rax, [rax+1]
 * 000000014006578A: jnz     short loc_140065781
 * 000000014006578C: lea     rdx, [rax+1]
 * 0000000140065790: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065797: add     rdx, rcx
 * 000000014006579A: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006579F: lea     rax, [rax+1]
 * 00000001400657A3: jnz     short loc_14006579A
 * 00000001400657A5: lea     rcx, [rax+1]
 * 00000001400657A9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400657B0: add     rcx, rdx
 * 00000001400657B3: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400657B8: lea     rax, [rax+1]
 * 00000001400657BC: jnz     short loc_1400657B3
 * 00000001400657BE: lea     rdx, [rax+1]
 * 00000001400657C2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400657C9: add     rdx, rcx
 * 00000001400657CC: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400657D1: lea     rax, [rax+1]
 * 00000001400657D5: jnz     short loc_1400657CC
 * 00000001400657D7: lea     rcx, [rax+1]
 * 00000001400657DB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400657E2: add     rcx, rdx
 * 00000001400657E5: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400657EA: lea     rax, [rax+1]
 * 00000001400657EE: jnz     short loc_1400657E5
 * 00000001400657F0: lea     rdx, [rax+1]
 * 00000001400657F4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400657FB: add     rdx, rcx
 * 00000001400657FE: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065803: lea     rax, [rax+1]
 * 0000000140065807: jnz     short loc_1400657FE
 * 0000000140065809: lea     rcx, [rax+1]
 * 000000014006580D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065814: add     rcx, rdx
 * 0000000140065817: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006581C: lea     rax, [rax+1]
 * 0000000140065820: jnz     short loc_140065817
 * 0000000140065822: lea     rdx, [rax+1]
 * 0000000140065826: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006582D: add     rdx, rcx
 * 0000000140065830: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065835: lea     rax, [rax+1]
 * 0000000140065839: jnz     short loc_140065830
 * 000000014006583B: lea     rcx, [rax+1]
 * 000000014006583F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065846: add     rcx, rdx
 * 0000000140065849: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006584E: lea     rax, [rax+1]
 * 0000000140065852: jnz     short loc_140065849
 * 0000000140065854: lea     rdx, [rax+1]
 * 0000000140065858: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006585F: add     rdx, rcx
 * 0000000140065862: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065867: lea     rax, [rax+1]
 * 000000014006586B: jnz     short loc_140065862
 * 000000014006586D: lea     rcx, [rax+1]
 * 0000000140065871: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065878: add     rcx, rdx
 * 000000014006587B: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065880: lea     rax, [rax+1]
 * 0000000140065884: jnz     short loc_14006587B
 * 0000000140065886: lea     rdx, [rax+1]
 * 000000014006588A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065891: add     rdx, rcx
 * 0000000140065894: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065899: lea     rax, [rax+1]
 * 000000014006589D: jnz     short loc_140065894
 * 000000014006589F: lea     rcx, [rax+1]
 * 00000001400658A3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400658AA: add     rcx, rdx
 * 00000001400658AD: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400658B2: lea     rax, [rax+1]
 * 00000001400658B6: jnz     short loc_1400658AD
 * 00000001400658B8: lea     rdx, [rax+1]
 * 00000001400658BC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400658C3: add     rdx, rcx
 * 00000001400658C6: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400658CB: lea     rax, [rax+1]
 * 00000001400658CF: jnz     short loc_1400658C6
 * 00000001400658D1: lea     rcx, [rax+1]
 * 00000001400658D5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400658DC: add     rcx, rdx
 * 00000001400658DF: inc     rax
 * 00000001400658E2: cmp     byte ptr [rcx+rax], 0
 * 00000001400658E6: jnz     short loc_1400658DF
 * 00000001400658E8: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400658EB: inc     rax
 * 00000001400658EE: add     rax, rcx
 * 00000001400658F1: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 00000001400658F8: inc     rcx
 * 00000001400658FB: cmp     byte ptr [rax+rcx], 0
 * 00000001400658FF: jnz     short loc_1400658F8
 * 0000000140065901: inc     rax
 * 0000000140065904: add     rax, rcx
 * 0000000140065907: cmp     edx, 1Fh
 * 000000014006590A: jnz     loc_140065CAE
 * 0000000140065910: mov     [rdi], rax
 * 0000000140065913: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006591A: inc     rcx
 * 000000014006591D: cmp     byte ptr [rax+rcx], 0
 * 0000000140065921: jnz     short loc_14006591A
 * 0000000140065923: lea     rdx, [rax+1]
 * 0000000140065927: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006592E: add     rdx, rcx
 * 0000000140065931: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065936: lea     rax, [rax+1]
 * 000000014006593A: jnz     short loc_140065931
 * 000000014006593C: lea     rcx, [rax+1]
 * 0000000140065940: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065947: add     rcx, rdx
 * 000000014006594A: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006594F: lea     rax, [rax+1]
 * 0000000140065953: jnz     short loc_14006594A
 * 0000000140065955: lea     rdx, [rax+1]
 * 0000000140065959: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065960: add     rdx, rcx
 * 0000000140065963: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065968: lea     rax, [rax+1]
 * 000000014006596C: jnz     short loc_140065963
 * 000000014006596E: lea     rcx, [rax+1]
 * 0000000140065972: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065979: add     rcx, rdx
 * 000000014006597C: inc     rax
 * 000000014006597F: cmp     byte ptr [rcx+rax], 0
 * 0000000140065983: jnz     short loc_14006597C
 * 0000000140065985: inc     rax
 * 0000000140065988: add     rcx, rax
 * 000000014006598B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065992: inc     rax
 * 0000000140065995: cmp     byte ptr [rcx+rax], 0
 * 0000000140065999: jnz     short loc_140065992
 * 000000014006599B: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006599E: inc     rax
 * 00000001400659A1: add     rax, rcx
 * 00000001400659A4: jmp     loc_140066E12
 * 00000001400659A9: inc     rax
 * 00000001400659AC: cmp     byte ptr [r15+rax], 0
 * 00000001400659B1: jnz     short loc_1400659A9
 * 00000001400659B3: inc     rax
 * 00000001400659B6: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 00000001400659BD: add     rax, r15
 * 00000001400659C0: cmp     edx, 1
 * 00000001400659C3: jnz     loc_140065D50
 * 00000001400659C9: mov     [rdi], rax
 * 00000001400659CC: inc     rcx
 * 00000001400659CF: cmp     byte ptr [rax+rcx], 0
 * 00000001400659D3: jnz     short loc_1400659CC
 * 00000001400659D5: lea     rdx, [rax+1]
 * 00000001400659D9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400659E0: add     rdx, rcx
 * 00000001400659E3: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400659E8: lea     rax, [rax+1]
 * 00000001400659EC: jnz     short loc_1400659E3
 * 00000001400659EE: lea     rcx, [rax+1]
 * 00000001400659F2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400659F9: add     rcx, rdx
 * 00000001400659FC: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065A01: lea     rax, [rax+1]
 * 0000000140065A05: jnz     short loc_1400659FC
 * 0000000140065A07: lea     rdx, [rax+1]
 * 0000000140065A0B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065A12: add     rdx, rcx
 * 0000000140065A15: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065A1A: lea     rax, [rax+1]
 * 0000000140065A1E: jnz     short loc_140065A15
 * 0000000140065A20: lea     rcx, [rax+1]
 * 0000000140065A24: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065A2B: add     rcx, rdx
 * 0000000140065A2E: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065A33: lea     rax, [rax+1]
 * 0000000140065A37: jnz     short loc_140065A2E
 * 0000000140065A39: lea     rdx, [rax+1]
 * 0000000140065A3D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065A44: add     rdx, rcx
 * 0000000140065A47: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065A4C: lea     rax, [rax+1]
 * 0000000140065A50: jnz     short loc_140065A47
 * 0000000140065A52: lea     rcx, [rax+1]
 * 0000000140065A56: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065A5D: add     rcx, rdx
 * 0000000140065A60: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065A65: lea     rax, [rax+1]
 * 0000000140065A69: jnz     short loc_140065A60
 * 0000000140065A6B: lea     rdx, [rax+1]
 * 0000000140065A6F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065A76: add     rdx, rcx
 * 0000000140065A79: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065A7E: lea     rax, [rax+1]
 * 0000000140065A82: jnz     short loc_140065A79
 * 0000000140065A84: lea     rcx, [rax+1]
 * 0000000140065A88: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065A8F: add     rcx, rdx
 * 0000000140065A92: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065A97: lea     rax, [rax+1]
 * 0000000140065A9B: jnz     short loc_140065A92
 * 0000000140065A9D: lea     rdx, [rax+1]
 * 0000000140065AA1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065AA8: add     rdx, rcx
 * 0000000140065AAB: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065AB0: lea     rax, [rax+1]
 * 0000000140065AB4: jnz     short loc_140065AAB
 * 0000000140065AB6: lea     rcx, [rax+1]
 * 0000000140065ABA: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065AC1: add     rcx, rdx
 * 0000000140065AC4: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065AC9: lea     rax, [rax+1]
 * 0000000140065ACD: jnz     short loc_140065AC4
 * 0000000140065ACF: lea     rdx, [rax+1]
 * 0000000140065AD3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065ADA: add     rdx, rcx
 * 0000000140065ADD: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065AE2: lea     rax, [rax+1]
 * 0000000140065AE6: jnz     short loc_140065ADD
 * 0000000140065AE8: lea     rcx, [rax+1]
 * 0000000140065AEC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065AF3: add     rcx, rdx
 * 0000000140065AF6: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065AFB: lea     rax, [rax+1]
 * 0000000140065AFF: jnz     short loc_140065AF6
 * 0000000140065B01: lea     rdx, [rax+1]
 * 0000000140065B05: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065B0C: add     rdx, rcx
 * 0000000140065B0F: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065B14: lea     rax, [rax+1]
 * 0000000140065B18: jnz     short loc_140065B0F
 * 0000000140065B1A: lea     rcx, [rax+1]
 * 0000000140065B1E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065B25: add     rcx, rdx
 * 0000000140065B28: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065B2D: lea     rax, [rax+1]
 * 0000000140065B31: jnz     short loc_140065B28
 * 0000000140065B33: lea     rdx, [rax+1]
 * 0000000140065B37: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065B3E: add     rdx, rcx
 * 0000000140065B41: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065B46: lea     rax, [rax+1]
 * 0000000140065B4A: jnz     short loc_140065B41
 * 0000000140065B4C: lea     rcx, [rax+1]
 * 0000000140065B50: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065B57: add     rcx, rdx
 * 0000000140065B5A: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065B5F: lea     rax, [rax+1]
 * 0000000140065B63: jnz     short loc_140065B5A
 * 0000000140065B65: lea     rdx, [rax+1]
 * 0000000140065B69: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065B70: add     rdx, rcx
 * 0000000140065B73: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065B78: lea     rax, [rax+1]
 * 0000000140065B7C: jnz     short loc_140065B73
 * 0000000140065B7E: lea     rcx, [rax+1]
 * 0000000140065B82: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065B89: add     rcx, rdx
 * 0000000140065B8C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065B91: lea     rax, [rax+1]
 * 0000000140065B95: jnz     short loc_140065B8C
 * 0000000140065B97: lea     rdx, [rax+1]
 * 0000000140065B9B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065BA2: add     rdx, rcx
 * 0000000140065BA5: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065BAA: lea     rax, [rax+1]
 * 0000000140065BAE: jnz     short loc_140065BA5
 * 0000000140065BB0: lea     rcx, [rax+1]
 * 0000000140065BB4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065BBB: add     rcx, rdx
 * 0000000140065BBE: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065BC3: lea     rax, [rax+1]
 * 0000000140065BC7: jnz     short loc_140065BBE
 * 0000000140065BC9: lea     rdx, [rax+1]
 * 0000000140065BCD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065BD4: add     rdx, rcx
 * 0000000140065BD7: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065BDC: lea     rax, [rax+1]
 * 0000000140065BE0: jnz     short loc_140065BD7
 * 0000000140065BE2: lea     rcx, [rax+1]
 * 0000000140065BE6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065BED: add     rcx, rdx
 * 0000000140065BF0: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065BF5: lea     rax, [rax+1]
 * 0000000140065BF9: jnz     short loc_140065BF0
 * 0000000140065BFB: lea     rdx, [rax+1]
 * 0000000140065BFF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065C06: add     rdx, rcx
 * 0000000140065C09: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065C0E: lea     rax, [rax+1]
 * 0000000140065C12: jnz     short loc_140065C09
 * 0000000140065C14: lea     rcx, [rax+1]
 * 0000000140065C18: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065C1F: add     rcx, rdx
 * 0000000140065C22: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065C27: lea     rax, [rax+1]
 * 0000000140065C2B: jnz     short loc_140065C22
 * 0000000140065C2D: lea     rdx, [rax+1]
 * 0000000140065C31: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065C38: add     rdx, rcx
 * 0000000140065C3B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065C40: lea     rax, [rax+1]
 * 0000000140065C44: jnz     short loc_140065C3B
 * 0000000140065C46: lea     rcx, [rax+1]
 * 0000000140065C4A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065C51: add     rcx, rdx
 * 0000000140065C54: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065C59: lea     rax, [rax+1]
 * 0000000140065C5D: jnz     short loc_140065C54
 * 0000000140065C5F: lea     rdx, [rax+1]
 * 0000000140065C63: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065C6A: add     rdx, rcx
 * 0000000140065C6D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065C72: lea     rax, [rax+1]
 * 0000000140065C76: jnz     short loc_140065C6D
 * 0000000140065C78: lea     rcx, [rax+1]
 * 0000000140065C7C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065C83: add     rcx, rdx
 * 0000000140065C86: inc     rax
 * 0000000140065C89: cmp     byte ptr [rcx+rax], 0
 * 0000000140065C8D: jnz     short loc_140065C86
 * 0000000140065C8F: inc     rax
 * 0000000140065C92: add     rcx, rax
 * 0000000140065C95: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065C9C: inc     rax
 * 0000000140065C9F: cmp     byte ptr [rcx+rax], 0
 * 0000000140065CA3: jnz     short loc_140065C9C
 * 0000000140065CA5: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140065CA8: inc     rax
 * 0000000140065CAB: add     rax, rcx
 * 0000000140065CAE: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140065CB5: inc     rcx
 * 0000000140065CB8: cmp     byte ptr [rax+rcx], 0
 * 0000000140065CBC: jnz     short loc_140065CB5
 * 0000000140065CBE: inc     rax
 * 0000000140065CC1: add     rax, rcx
 * 0000000140065CC4: cmp     edx, 20h ; ' '
 * 0000000140065CC7: jnz     loc_140066056
 * 0000000140065CCD: mov     [rdi], rax
 * 0000000140065CD0: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140065CD7: inc     rcx
 * 0000000140065CDA: cmp     byte ptr [rax+rcx], 0
 * 0000000140065CDE: jnz     short loc_140065CD7
 * 0000000140065CE0: lea     rdx, [rax+1]
 * 0000000140065CE4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065CEB: add     rdx, rcx
 * 0000000140065CEE: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065CF3: lea     rax, [rax+1]
 * 0000000140065CF7: jnz     short loc_140065CEE
 * 0000000140065CF9: lea     rcx, [rax+1]
 * 0000000140065CFD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065D04: add     rcx, rdx
 * 0000000140065D07: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065D0C: lea     rax, [rax+1]
 * 0000000140065D10: jnz     short loc_140065D07
 * 0000000140065D12: lea     rdx, [rax+1]
 * 0000000140065D16: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065D1D: add     rdx, rcx
 * 0000000140065D20: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065D25: lea     rax, [rax+1]
 * 0000000140065D29: jnz     short loc_140065D20
 * 0000000140065D2B: lea     rcx, [rax+1]
 * 0000000140065D2F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065D36: add     rcx, rdx
 * 0000000140065D39: inc     rax
 * 0000000140065D3C: cmp     byte ptr [rcx+rax], 0
 * 0000000140065D40: jnz     short loc_140065D39
 * 0000000140065D42: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140065D45: inc     rax
 * 0000000140065D48: add     rax, rcx
 * 0000000140065D4B: jmp     loc_140066E12
 * 0000000140065D50: inc     rcx
 * 0000000140065D53: cmp     byte ptr [rax+rcx], 0
 * 0000000140065D57: jnz     short loc_140065D50
 * 0000000140065D59: inc     rcx
 * 0000000140065D5C: add     rcx, rax
 * 0000000140065D5F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065D66: cmp     edx, 2
 * 0000000140065D69: jnz     loc_1400660DC
 * 0000000140065D6F: mov     [rdi], rcx
 * 0000000140065D72: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065D77: lea     rax, [rax+1]
 * 0000000140065D7B: jnz     short loc_140065D72
 * 0000000140065D7D: lea     rdx, [rax+1]
 * 0000000140065D81: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065D88: add     rdx, rcx
 * 0000000140065D8B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065D90: lea     rax, [rax+1]
 * 0000000140065D94: jnz     short loc_140065D8B
 * 0000000140065D96: lea     rcx, [rax+1]
 * 0000000140065D9A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065DA1: add     rcx, rdx
 * 0000000140065DA4: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065DA9: lea     rax, [rax+1]
 * 0000000140065DAD: jnz     short loc_140065DA4
 * 0000000140065DAF: lea     rdx, [rax+1]
 * 0000000140065DB3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065DBA: add     rdx, rcx
 * 0000000140065DBD: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065DC2: lea     rax, [rax+1]
 * 0000000140065DC6: jnz     short loc_140065DBD
 * 0000000140065DC8: lea     rcx, [rax+1]
 * 0000000140065DCC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065DD3: add     rcx, rdx
 * 0000000140065DD6: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065DDB: lea     rax, [rax+1]
 * 0000000140065DDF: jnz     short loc_140065DD6
 * 0000000140065DE1: lea     rdx, [rax+1]
 * 0000000140065DE5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065DEC: add     rdx, rcx
 * 0000000140065DEF: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065DF4: lea     rax, [rax+1]
 * 0000000140065DF8: jnz     short loc_140065DEF
 * 0000000140065DFA: lea     rcx, [rax+1]
 * 0000000140065DFE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065E05: add     rcx, rdx
 * 0000000140065E08: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065E0D: lea     rax, [rax+1]
 * 0000000140065E11: jnz     short loc_140065E08
 * 0000000140065E13: lea     rdx, [rax+1]
 * 0000000140065E17: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065E1E: add     rdx, rcx
 * 0000000140065E21: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065E26: lea     rax, [rax+1]
 * 0000000140065E2A: jnz     short loc_140065E21
 * 0000000140065E2C: lea     rcx, [rax+1]
 * 0000000140065E30: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065E37: add     rcx, rdx
 * 0000000140065E3A: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065E3F: lea     rax, [rax+1]
 * 0000000140065E43: jnz     short loc_140065E3A
 * 0000000140065E45: lea     rdx, [rax+1]
 * 0000000140065E49: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065E50: add     rdx, rcx
 * 0000000140065E53: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065E58: lea     rax, [rax+1]
 * 0000000140065E5C: jnz     short loc_140065E53
 * 0000000140065E5E: lea     rcx, [rax+1]
 * 0000000140065E62: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065E69: add     rcx, rdx
 * 0000000140065E6C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065E71: lea     rax, [rax+1]
 * 0000000140065E75: jnz     short loc_140065E6C
 * 0000000140065E77: lea     rdx, [rax+1]
 * 0000000140065E7B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065E82: add     rdx, rcx
 * 0000000140065E85: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065E8A: lea     rax, [rax+1]
 * 0000000140065E8E: jnz     short loc_140065E85
 * 0000000140065E90: lea     rcx, [rax+1]
 * 0000000140065E94: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065E9B: add     rcx, rdx
 * 0000000140065E9E: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065EA3: lea     rax, [rax+1]
 * 0000000140065EA7: jnz     short loc_140065E9E
 * 0000000140065EA9: lea     rdx, [rax+1]
 * 0000000140065EAD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065EB4: add     rdx, rcx
 * 0000000140065EB7: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065EBC: lea     rax, [rax+1]
 * 0000000140065EC0: jnz     short loc_140065EB7
 * 0000000140065EC2: lea     rcx, [rax+1]
 * 0000000140065EC6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065ECD: add     rcx, rdx
 * 0000000140065ED0: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065ED5: lea     rax, [rax+1]
 * 0000000140065ED9: jnz     short loc_140065ED0
 * 0000000140065EDB: lea     rdx, [rax+1]
 * 0000000140065EDF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065EE6: add     rdx, rcx
 * 0000000140065EE9: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065EEE: lea     rax, [rax+1]
 * 0000000140065EF2: jnz     short loc_140065EE9
 * 0000000140065EF4: lea     rcx, [rax+1]
 * 0000000140065EF8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065EFF: add     rcx, rdx
 * 0000000140065F02: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065F07: lea     rax, [rax+1]
 * 0000000140065F0B: jnz     short loc_140065F02
 * 0000000140065F0D: lea     rdx, [rax+1]
 * 0000000140065F11: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065F18: add     rdx, rcx
 * 0000000140065F1B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065F20: lea     rax, [rax+1]
 * 0000000140065F24: jnz     short loc_140065F1B
 * 0000000140065F26: lea     rcx, [rax+1]
 * 0000000140065F2A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065F31: add     rcx, rdx
 * 0000000140065F34: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065F39: lea     rax, [rax+1]
 * 0000000140065F3D: jnz     short loc_140065F34
 * 0000000140065F3F: lea     rdx, [rax+1]
 * 0000000140065F43: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065F4A: add     rdx, rcx
 * 0000000140065F4D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065F52: lea     rax, [rax+1]
 * 0000000140065F56: jnz     short loc_140065F4D
 * 0000000140065F58: lea     rcx, [rax+1]
 * 0000000140065F5C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065F63: add     rcx, rdx
 * 0000000140065F66: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065F6B: lea     rax, [rax+1]
 * 0000000140065F6F: jnz     short loc_140065F66
 * 0000000140065F71: lea     rdx, [rax+1]
 * 0000000140065F75: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065F7C: add     rdx, rcx
 * 0000000140065F7F: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065F84: lea     rax, [rax+1]
 * 0000000140065F88: jnz     short loc_140065F7F
 * 0000000140065F8A: lea     rcx, [rax+1]
 * 0000000140065F8E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065F95: add     rcx, rdx
 * 0000000140065F98: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065F9D: lea     rax, [rax+1]
 * 0000000140065FA1: jnz     short loc_140065F98
 * 0000000140065FA3: lea     rdx, [rax+1]
 * 0000000140065FA7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065FAE: add     rdx, rcx
 * 0000000140065FB1: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065FB6: lea     rax, [rax+1]
 * 0000000140065FBA: jnz     short loc_140065FB1
 * 0000000140065FBC: lea     rcx, [rax+1]
 * 0000000140065FC0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065FC7: add     rcx, rdx
 * 0000000140065FCA: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140065FCF: lea     rax, [rax+1]
 * 0000000140065FD3: jnz     short loc_140065FCA
 * 0000000140065FD5: lea     rdx, [rax+1]
 * 0000000140065FD9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065FE0: add     rdx, rcx
 * 0000000140065FE3: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140065FE8: lea     rax, [rax+1]
 * 0000000140065FEC: jnz     short loc_140065FE3
 * 0000000140065FEE: lea     rcx, [rax+1]
 * 0000000140065FF2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065FF9: add     rcx, rdx
 * 0000000140065FFC: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066001: lea     rax, [rax+1]
 * 0000000140066005: jnz     short loc_140065FFC
 * 0000000140066007: lea     rdx, [rax+1]
 * 000000014006600B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066012: add     rdx, rcx
 * 0000000140066015: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006601A: lea     rax, [rax+1]
 * 000000014006601E: jnz     short loc_140066015
 * 0000000140066020: lea     rcx, [rax+1]
 * 0000000140066024: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006602B: add     rcx, rdx
 * 000000014006602E: inc     rax
 * 0000000140066031: cmp     byte ptr [rcx+rax], 0
 * 0000000140066035: jnz     short loc_14006602E
 * 0000000140066037: inc     rax
 * 000000014006603A: add     rcx, rax
 * 000000014006603D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066044: inc     rax
 * 0000000140066047: cmp     byte ptr [rcx+rax], 0
 * 000000014006604B: jnz     short loc_140066044
 * 000000014006604D: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140066050: inc     rax
 * 0000000140066053: add     rax, rcx
 * 0000000140066056: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006605D: inc     rcx
 * 0000000140066060: cmp     byte ptr [rax+rcx], 0
 * 0000000140066064: jnz     short loc_14006605D
 * 0000000140066066: inc     rax
 * 0000000140066069: add     rax, rcx
 * 000000014006606C: cmp     edx, 21h ; '!'
 * 000000014006606F: jnz     loc_1400663E0
 * 0000000140066075: mov     [rdi], rax
 * 0000000140066078: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006607F: inc     rcx
 * 0000000140066082: cmp     byte ptr [rax+rcx], 0
 * 0000000140066086: jnz     short loc_14006607F
 * 0000000140066088: lea     rdx, [rax+1]
 * 000000014006608C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066093: add     rdx, rcx
 * 0000000140066096: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006609B: lea     rax, [rax+1]
 * 000000014006609F: jnz     short loc_140066096
 * 00000001400660A1: lea     rcx, [rax+1]
 * 00000001400660A5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400660AC: add     rcx, rdx
 * 00000001400660AF: inc     rax
 * 00000001400660B2: cmp     byte ptr [rcx+rax], 0
 * 00000001400660B6: jnz     short loc_1400660AF
 * 00000001400660B8: inc     rax
 * 00000001400660BB: add     rcx, rax
 * 00000001400660BE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400660C5: inc     rax
 * 00000001400660C8: cmp     byte ptr [rcx+rax], 0
 * 00000001400660CC: jnz     short loc_1400660C5
 * 00000001400660CE: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400660D1: inc     rax
 * 00000001400660D4: add     rax, rcx
 * 00000001400660D7: jmp     loc_140066E12
 * 00000001400660DC: inc     rax
 * 00000001400660DF: cmp     byte ptr [rcx+rax], 0
 * 00000001400660E3: jnz     short loc_1400660DC
 * 00000001400660E5: inc     rax
 * 00000001400660E8: add     rax, rcx
 * 00000001400660EB: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 00000001400660F2: cmp     edx, 3
 * 00000001400660F5: jnz     loc_140066450
 * 00000001400660FB: mov     [rdi], rax
 * 00000001400660FE: inc     rcx
 * 0000000140066101: cmp     byte ptr [rax+rcx], 0
 * 0000000140066105: jnz     short loc_1400660FE
 * 0000000140066107: lea     rdx, [rax+1]
 * 000000014006610B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066112: add     rdx, rcx
 * 0000000140066115: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006611A: lea     rax, [rax+1]
 * 000000014006611E: jnz     short loc_140066115
 * 0000000140066120: lea     rcx, [rax+1]
 * 0000000140066124: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006612B: add     rcx, rdx
 * 000000014006612E: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066133: lea     rax, [rax+1]
 * 0000000140066137: jnz     short loc_14006612E
 * 0000000140066139: lea     rdx, [rax+1]
 * 000000014006613D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066144: add     rdx, rcx
 * 0000000140066147: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006614C: lea     rax, [rax+1]
 * 0000000140066150: jnz     short loc_140066147
 * 0000000140066152: lea     rcx, [rax+1]
 * 0000000140066156: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006615D: add     rcx, rdx
 * 0000000140066160: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066165: lea     rax, [rax+1]
 * 0000000140066169: jnz     short loc_140066160
 * 000000014006616B: lea     rdx, [rax+1]
 * 000000014006616F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066176: add     rdx, rcx
 * 0000000140066179: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006617E: lea     rax, [rax+1]
 * 0000000140066182: jnz     short loc_140066179
 * 0000000140066184: lea     rcx, [rax+1]
 * 0000000140066188: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006618F: add     rcx, rdx
 * 0000000140066192: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066197: lea     rax, [rax+1]
 * 000000014006619B: jnz     short loc_140066192
 * 000000014006619D: lea     rdx, [rax+1]
 * 00000001400661A1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400661A8: add     rdx, rcx
 * 00000001400661AB: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400661B0: lea     rax, [rax+1]
 * 00000001400661B4: jnz     short loc_1400661AB
 * 00000001400661B6: lea     rcx, [rax+1]
 * 00000001400661BA: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400661C1: add     rcx, rdx
 * 00000001400661C4: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400661C9: lea     rax, [rax+1]
 * 00000001400661CD: jnz     short loc_1400661C4
 * 00000001400661CF: lea     rdx, [rax+1]
 * 00000001400661D3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400661DA: add     rdx, rcx
 * 00000001400661DD: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400661E2: lea     rax, [rax+1]
 * 00000001400661E6: jnz     short loc_1400661DD
 * 00000001400661E8: lea     rcx, [rax+1]
 * 00000001400661EC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400661F3: add     rcx, rdx
 * 00000001400661F6: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400661FB: lea     rax, [rax+1]
 * 00000001400661FF: jnz     short loc_1400661F6
 * 0000000140066201: lea     rdx, [rax+1]
 * 0000000140066205: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006620C: add     rdx, rcx
 * 000000014006620F: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066214: lea     rax, [rax+1]
 * 0000000140066218: jnz     short loc_14006620F
 * 000000014006621A: lea     rcx, [rax+1]
 * 000000014006621E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066225: add     rcx, rdx
 * 0000000140066228: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006622D: lea     rax, [rax+1]
 * 0000000140066231: jnz     short loc_140066228
 * 0000000140066233: lea     rdx, [rax+1]
 * 0000000140066237: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006623E: add     rdx, rcx
 * 0000000140066241: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066246: lea     rax, [rax+1]
 * 000000014006624A: jnz     short loc_140066241
 * 000000014006624C: lea     rcx, [rax+1]
 * 0000000140066250: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066257: add     rcx, rdx
 * 000000014006625A: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006625F: lea     rax, [rax+1]
 * 0000000140066263: jnz     short loc_14006625A
 * 0000000140066265: lea     rdx, [rax+1]
 * 0000000140066269: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066270: add     rdx, rcx
 * 0000000140066273: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066278: lea     rax, [rax+1]
 * 000000014006627C: jnz     short loc_140066273
 * 000000014006627E: lea     rcx, [rax+1]
 * 0000000140066282: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066289: add     rcx, rdx
 * 000000014006628C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066291: lea     rax, [rax+1]
 * 0000000140066295: jnz     short loc_14006628C
 * 0000000140066297: lea     rdx, [rax+1]
 * 000000014006629B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400662A2: add     rdx, rcx
 * 00000001400662A5: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400662AA: lea     rax, [rax+1]
 * 00000001400662AE: jnz     short loc_1400662A5
 * 00000001400662B0: lea     rcx, [rax+1]
 * 00000001400662B4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400662BB: add     rcx, rdx
 * 00000001400662BE: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400662C3: lea     rax, [rax+1]
 * 00000001400662C7: jnz     short loc_1400662BE
 * 00000001400662C9: lea     rdx, [rax+1]
 * 00000001400662CD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400662D4: add     rdx, rcx
 * 00000001400662D7: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400662DC: lea     rax, [rax+1]
 * 00000001400662E0: jnz     short loc_1400662D7
 * 00000001400662E2: lea     rcx, [rax+1]
 * 00000001400662E6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400662ED: add     rcx, rdx
 * 00000001400662F0: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400662F5: lea     rax, [rax+1]
 * 00000001400662F9: jnz     short loc_1400662F0
 * 00000001400662FB: lea     rdx, [rax+1]
 * 00000001400662FF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066306: add     rdx, rcx
 * 0000000140066309: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006630E: lea     rax, [rax+1]
 * 0000000140066312: jnz     short loc_140066309
 * 0000000140066314: lea     rcx, [rax+1]
 * 0000000140066318: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006631F: add     rcx, rdx
 * 0000000140066322: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066327: lea     rax, [rax+1]
 * 000000014006632B: jnz     short loc_140066322
 * 000000014006632D: lea     rdx, [rax+1]
 * 0000000140066331: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066338: add     rdx, rcx
 * 000000014006633B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066340: lea     rax, [rax+1]
 * 0000000140066344: jnz     short loc_14006633B
 * 0000000140066346: lea     rcx, [rax+1]
 * 000000014006634A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066351: add     rcx, rdx
 * 0000000140066354: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066359: lea     rax, [rax+1]
 * 000000014006635D: jnz     short loc_140066354
 * 000000014006635F: lea     rdx, [rax+1]
 * 0000000140066363: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006636A: add     rdx, rcx
 * 000000014006636D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066372: lea     rax, [rax+1]
 * 0000000140066376: jnz     short loc_14006636D
 * 0000000140066378: lea     rcx, [rax+1]
 * 000000014006637C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066383: add     rcx, rdx
 * 0000000140066386: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006638B: lea     rax, [rax+1]
 * 000000014006638F: jnz     short loc_140066386
 * 0000000140066391: lea     rdx, [rax+1]
 * 0000000140066395: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006639C: add     rdx, rcx
 * 000000014006639F: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400663A4: lea     rax, [rax+1]
 * 00000001400663A8: jnz     short loc_14006639F
 * 00000001400663AA: lea     rcx, [rax+1]
 * 00000001400663AE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400663B5: add     rcx, rdx
 * 00000001400663B8: inc     rax
 * 00000001400663BB: cmp     byte ptr [rcx+rax], 0
 * 00000001400663BF: jnz     short loc_1400663B8
 * 00000001400663C1: inc     rax
 * 00000001400663C4: add     rcx, rax
 * 00000001400663C7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400663CE: inc     rax
 * 00000001400663D1: cmp     byte ptr [rcx+rax], 0
 * 00000001400663D5: jnz     short loc_1400663CE
 * 00000001400663D7: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400663DA: inc     rax
 * 00000001400663DD: add     rax, rcx
 * 00000001400663E0: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 00000001400663E7: inc     rcx
 * 00000001400663EA: cmp     byte ptr [rax+rcx], 0
 * 00000001400663EE: jnz     short loc_1400663E7
 * 00000001400663F0: inc     rax
 * 00000001400663F3: add     rax, rcx
 * 00000001400663F6: cmp     edx, 22h ; '"'
 * 00000001400663F9: jnz     loc_140066756
 * 00000001400663FF: mov     [rdi], rax
 * 0000000140066402: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140066409: inc     rcx
 * 000000014006640C: cmp     byte ptr [rax+rcx], 0
 * 0000000140066410: jnz     short loc_140066409
 * 0000000140066412: lea     rdx, [rax+1]
 * 0000000140066416: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006641D: add     rdx, rcx
 * 0000000140066420: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066425: lea     rax, [rax+1]
 * 0000000140066429: jnz     short loc_140066420
 * 000000014006642B: lea     rcx, [rax+1]
 * 000000014006642F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066436: add     rcx, rdx
 * 0000000140066439: inc     rax
 * 000000014006643C: cmp     byte ptr [rcx+rax], 0
 * 0000000140066440: jnz     short loc_140066439
 * 0000000140066442: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140066445: inc     rax
 * 0000000140066448: add     rax, rcx
 * 000000014006644B: jmp     loc_140066E12
 * 0000000140066450: inc     rcx
 * 0000000140066453: cmp     byte ptr [rax+rcx], 0
 * 0000000140066457: jnz     short loc_140066450
 * 0000000140066459: inc     rcx
 * 000000014006645C: add     rcx, rax
 * 000000014006645F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066466: cmp     edx, 4
 * 0000000140066469: jnz     loc_1400667AD
 * 000000014006646F: mov     [rdi], rcx
 * 0000000140066472: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066477: lea     rax, [rax+1]
 * 000000014006647B: jnz     short loc_140066472
 * 000000014006647D: lea     rdx, [rax+1]
 * 0000000140066481: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066488: add     rdx, rcx
 * 000000014006648B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066490: lea     rax, [rax+1]
 * 0000000140066494: jnz     short loc_14006648B
 * 0000000140066496: lea     rcx, [rax+1]
 * 000000014006649A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400664A1: add     rcx, rdx
 * 00000001400664A4: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400664A9: lea     rax, [rax+1]
 * 00000001400664AD: jnz     short loc_1400664A4
 * 00000001400664AF: lea     rdx, [rax+1]
 * 00000001400664B3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400664BA: add     rdx, rcx
 * 00000001400664BD: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400664C2: lea     rax, [rax+1]
 * 00000001400664C6: jnz     short loc_1400664BD
 * 00000001400664C8: lea     rcx, [rax+1]
 * 00000001400664CC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400664D3: add     rcx, rdx
 * 00000001400664D6: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400664DB: lea     rax, [rax+1]
 * 00000001400664DF: jnz     short loc_1400664D6
 * 00000001400664E1: lea     rdx, [rax+1]
 * 00000001400664E5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400664EC: add     rdx, rcx
 * 00000001400664EF: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400664F4: lea     rax, [rax+1]
 * 00000001400664F8: jnz     short loc_1400664EF
 * 00000001400664FA: lea     rcx, [rax+1]
 * 00000001400664FE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066505: add     rcx, rdx
 * 0000000140066508: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006650D: lea     rax, [rax+1]
 * 0000000140066511: jnz     short loc_140066508
 * 0000000140066513: lea     rdx, [rax+1]
 * 0000000140066517: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006651E: add     rdx, rcx
 * 0000000140066521: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066526: lea     rax, [rax+1]
 * 000000014006652A: jnz     short loc_140066521
 * 000000014006652C: lea     rcx, [rax+1]
 * 0000000140066530: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066537: add     rcx, rdx
 * 000000014006653A: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006653F: lea     rax, [rax+1]
 * 0000000140066543: jnz     short loc_14006653A
 * 0000000140066545: lea     rdx, [rax+1]
 * 0000000140066549: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066550: add     rdx, rcx
 * 0000000140066553: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066558: lea     rax, [rax+1]
 * 000000014006655C: jnz     short loc_140066553
 * 000000014006655E: lea     rcx, [rax+1]
 * 0000000140066562: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066569: add     rcx, rdx
 * 000000014006656C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066571: lea     rax, [rax+1]
 * 0000000140066575: jnz     short loc_14006656C
 * 0000000140066577: lea     rdx, [rax+1]
 * 000000014006657B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066582: add     rdx, rcx
 * 0000000140066585: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006658A: lea     rax, [rax+1]
 * 000000014006658E: jnz     short loc_140066585
 * 0000000140066590: lea     rcx, [rax+1]
 * 0000000140066594: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006659B: add     rcx, rdx
 * 000000014006659E: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400665A3: lea     rax, [rax+1]
 * 00000001400665A7: jnz     short loc_14006659E
 * 00000001400665A9: lea     rdx, [rax+1]
 * 00000001400665AD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400665B4: add     rdx, rcx
 * 00000001400665B7: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400665BC: lea     rax, [rax+1]
 * 00000001400665C0: jnz     short loc_1400665B7
 * 00000001400665C2: lea     rcx, [rax+1]
 * 00000001400665C6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400665CD: add     rcx, rdx
 * 00000001400665D0: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400665D5: lea     rax, [rax+1]
 * 00000001400665D9: jnz     short loc_1400665D0
 * 00000001400665DB: lea     rdx, [rax+1]
 * 00000001400665DF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400665E6: add     rdx, rcx
 * 00000001400665E9: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400665EE: lea     rax, [rax+1]
 * 00000001400665F2: jnz     short loc_1400665E9
 * 00000001400665F4: lea     rcx, [rax+1]
 * 00000001400665F8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400665FF: add     rcx, rdx
 * 0000000140066602: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066607: lea     rax, [rax+1]
 * 000000014006660B: jnz     short loc_140066602
 * 000000014006660D: lea     rdx, [rax+1]
 * 0000000140066611: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066618: add     rdx, rcx
 * 000000014006661B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066620: lea     rax, [rax+1]
 * 0000000140066624: jnz     short loc_14006661B
 * 0000000140066626: lea     rcx, [rax+1]
 * 000000014006662A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066631: add     rcx, rdx
 * 0000000140066634: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066639: lea     rax, [rax+1]
 * 000000014006663D: jnz     short loc_140066634
 * 000000014006663F: lea     rdx, [rax+1]
 * 0000000140066643: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006664A: add     rdx, rcx
 * 000000014006664D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066652: lea     rax, [rax+1]
 * 0000000140066656: jnz     short loc_14006664D
 * 0000000140066658: lea     rcx, [rax+1]
 * 000000014006665C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066663: add     rcx, rdx
 * 0000000140066666: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006666B: lea     rax, [rax+1]
 * 000000014006666F: jnz     short loc_140066666
 * 0000000140066671: lea     rdx, [rax+1]
 * 0000000140066675: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006667C: add     rdx, rcx
 * 000000014006667F: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066684: lea     rax, [rax+1]
 * 0000000140066688: jnz     short loc_14006667F
 * 000000014006668A: lea     rcx, [rax+1]
 * 000000014006668E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066695: add     rcx, rdx
 * 0000000140066698: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006669D: lea     rax, [rax+1]
 * 00000001400666A1: jnz     short loc_140066698
 * 00000001400666A3: lea     rdx, [rax+1]
 * 00000001400666A7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400666AE: add     rdx, rcx
 * 00000001400666B1: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400666B6: lea     rax, [rax+1]
 * 00000001400666BA: jnz     short loc_1400666B1
 * 00000001400666BC: lea     rcx, [rax+1]
 * 00000001400666C0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400666C7: add     rcx, rdx
 * 00000001400666CA: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400666CF: lea     rax, [rax+1]
 * 00000001400666D3: jnz     short loc_1400666CA
 * 00000001400666D5: lea     rdx, [rax+1]
 * 00000001400666D9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400666E0: add     rdx, rcx
 * 00000001400666E3: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400666E8: lea     rax, [rax+1]
 * 00000001400666EC: jnz     short loc_1400666E3
 * 00000001400666EE: lea     rcx, [rax+1]
 * 00000001400666F2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400666F9: add     rcx, rdx
 * 00000001400666FC: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066701: lea     rax, [rax+1]
 * 0000000140066705: jnz     short loc_1400666FC
 * 0000000140066707: lea     rdx, [rax+1]
 * 000000014006670B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066712: add     rdx, rcx
 * 0000000140066715: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006671A: lea     rax, [rax+1]
 * 000000014006671E: jnz     short loc_140066715
 * 0000000140066720: lea     rcx, [rax+1]
 * 0000000140066724: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006672B: add     rcx, rdx
 * 000000014006672E: inc     rax
 * 0000000140066731: cmp     byte ptr [rcx+rax], 0
 * 0000000140066735: jnz     short loc_14006672E
 * 0000000140066737: inc     rax
 * 000000014006673A: add     rcx, rax
 * 000000014006673D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066744: inc     rax
 * 0000000140066747: cmp     byte ptr [rcx+rax], 0
 * 000000014006674B: jnz     short loc_140066744
 * 000000014006674D: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140066750: inc     rax
 * 0000000140066753: add     rax, rcx
 * 0000000140066756: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006675D: inc     rcx
 * 0000000140066760: cmp     byte ptr [rax+rcx], 0
 * 0000000140066764: jnz     short loc_14006675D
 * 0000000140066766: inc     rax
 * 0000000140066769: add     rax, rcx
 * 000000014006676C: cmp     edx, 23h ; '#'
 * 000000014006676F: jnz     loc_140066AB1
 * 0000000140066775: mov     [rdi], rax
 * 0000000140066778: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006677F: inc     rcx
 * 0000000140066782: cmp     byte ptr [rax+rcx], 0
 * 0000000140066786: jnz     short loc_14006677F
 * 0000000140066788: lea     rdx, [rax+1]
 * 000000014006678C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066793: add     rdx, rcx
 * 0000000140066796: inc     rax
 * 0000000140066799: cmp     byte ptr [rdx+rax], 0
 * 000000014006679D: jnz     short loc_140066796
 * 000000014006679F: inc     rax
 * 00000001400667A2: add     rax, rdx
 * 00000001400667A5: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400667A8: jmp     loc_140066E12
 * 00000001400667AD: inc     rax
 * 00000001400667B0: cmp     byte ptr [rcx+rax], 0
 * 00000001400667B4: jnz     short loc_1400667AD
 * 00000001400667B6: inc     rax
 * 00000001400667B9: add     rax, rcx
 * 00000001400667BC: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 00000001400667C3: cmp     edx, 5
 * 00000001400667C6: jnz     loc_140066AEE
 * 00000001400667CC: mov     [rdi], rax
 * 00000001400667CF: inc     rcx
 * 00000001400667D2: cmp     byte ptr [rax+rcx], 0
 * 00000001400667D6: jnz     short loc_1400667CF
 * 00000001400667D8: lea     rdx, [rax+1]
 * 00000001400667DC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400667E3: add     rdx, rcx
 * 00000001400667E6: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400667EB: lea     rax, [rax+1]
 * 00000001400667EF: jnz     short loc_1400667E6
 * 00000001400667F1: lea     rcx, [rax+1]
 * 00000001400667F5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400667FC: add     rcx, rdx
 * 00000001400667FF: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066804: lea     rax, [rax+1]
 * 0000000140066808: jnz     short loc_1400667FF
 * 000000014006680A: lea     rdx, [rax+1]
 * 000000014006680E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066815: add     rdx, rcx
 * 0000000140066818: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006681D: lea     rax, [rax+1]
 * 0000000140066821: jnz     short loc_140066818
 * 0000000140066823: lea     rcx, [rax+1]
 * 0000000140066827: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006682E: add     rcx, rdx
 * 0000000140066831: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066836: lea     rax, [rax+1]
 * 000000014006683A: jnz     short loc_140066831
 * 000000014006683C: lea     rdx, [rax+1]
 * 0000000140066840: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066847: add     rdx, rcx
 * 000000014006684A: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006684F: lea     rax, [rax+1]
 * 0000000140066853: jnz     short loc_14006684A
 * 0000000140066855: lea     rcx, [rax+1]
 * 0000000140066859: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066860: add     rcx, rdx
 * 0000000140066863: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066868: lea     rax, [rax+1]
 * 000000014006686C: jnz     short loc_140066863
 * 000000014006686E: lea     rdx, [rax+1]
 * 0000000140066872: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066879: add     rdx, rcx
 * 000000014006687C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066881: lea     rax, [rax+1]
 * 0000000140066885: jnz     short loc_14006687C
 * 0000000140066887: lea     rcx, [rax+1]
 * 000000014006688B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066892: add     rcx, rdx
 * 0000000140066895: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006689A: lea     rax, [rax+1]
 * 000000014006689E: jnz     short loc_140066895
 * 00000001400668A0: lea     rdx, [rax+1]
 * 00000001400668A4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400668AB: add     rdx, rcx
 * 00000001400668AE: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400668B3: lea     rax, [rax+1]
 * 00000001400668B7: jnz     short loc_1400668AE
 * 00000001400668B9: lea     rcx, [rax+1]
 * 00000001400668BD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400668C4: add     rcx, rdx
 * 00000001400668C7: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400668CC: lea     rax, [rax+1]
 * 00000001400668D0: jnz     short loc_1400668C7
 * 00000001400668D2: lea     rdx, [rax+1]
 * 00000001400668D6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400668DD: add     rdx, rcx
 * 00000001400668E0: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400668E5: lea     rax, [rax+1]
 * 00000001400668E9: jnz     short loc_1400668E0
 * 00000001400668EB: lea     rcx, [rax+1]
 * 00000001400668EF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400668F6: add     rcx, rdx
 * 00000001400668F9: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400668FE: lea     rax, [rax+1]
 * 0000000140066902: jnz     short loc_1400668F9
 * 0000000140066904: lea     rdx, [rax+1]
 * 0000000140066908: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006690F: add     rdx, rcx
 * 0000000140066912: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066917: lea     rax, [rax+1]
 * 000000014006691B: jnz     short loc_140066912
 * 000000014006691D: lea     rcx, [rax+1]
 * 0000000140066921: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066928: add     rcx, rdx
 * 000000014006692B: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066930: lea     rax, [rax+1]
 * 0000000140066934: jnz     short loc_14006692B
 * 0000000140066936: lea     rdx, [rax+1]
 * 000000014006693A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066941: add     rdx, rcx
 * 0000000140066944: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066949: lea     rax, [rax+1]
 * 000000014006694D: jnz     short loc_140066944
 * 000000014006694F: lea     rcx, [rax+1]
 * 0000000140066953: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006695A: add     rcx, rdx
 * 000000014006695D: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066962: lea     rax, [rax+1]
 * 0000000140066966: jnz     short loc_14006695D
 * 0000000140066968: lea     rdx, [rax+1]
 * 000000014006696C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066973: add     rdx, rcx
 * 0000000140066976: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006697B: lea     rax, [rax+1]
 * 000000014006697F: jnz     short loc_140066976
 * 0000000140066981: lea     rcx, [rax+1]
 * 0000000140066985: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006698C: add     rcx, rdx
 * 000000014006698F: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066994: lea     rax, [rax+1]
 * 0000000140066998: jnz     short loc_14006698F
 * 000000014006699A: lea     rdx, [rax+1]
 * 000000014006699E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400669A5: add     rdx, rcx
 * 00000001400669A8: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400669AD: lea     rax, [rax+1]
 * 00000001400669B1: jnz     short loc_1400669A8
 * 00000001400669B3: lea     rcx, [rax+1]
 * 00000001400669B7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400669BE: add     rcx, rdx
 * 00000001400669C1: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400669C6: lea     rax, [rax+1]
 * 00000001400669CA: jnz     short loc_1400669C1
 * 00000001400669CC: lea     rdx, [rax+1]
 * 00000001400669D0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400669D7: add     rdx, rcx
 * 00000001400669DA: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400669DF: lea     rax, [rax+1]
 * 00000001400669E3: jnz     short loc_1400669DA
 * 00000001400669E5: lea     rcx, [rax+1]
 * 00000001400669E9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400669F0: add     rcx, rdx
 * 00000001400669F3: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400669F8: lea     rax, [rax+1]
 * 00000001400669FC: jnz     short loc_1400669F3
 * 00000001400669FE: lea     rdx, [rax+1]
 * 0000000140066A02: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066A09: add     rdx, rcx
 * 0000000140066A0C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066A11: lea     rax, [rax+1]
 * 0000000140066A15: jnz     short loc_140066A0C
 * 0000000140066A17: lea     rcx, [rax+1]
 * 0000000140066A1B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066A22: add     rcx, rdx
 * 0000000140066A25: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066A2A: lea     rax, [rax+1]
 * 0000000140066A2E: jnz     short loc_140066A25
 * 0000000140066A30: lea     rdx, [rax+1]
 * 0000000140066A34: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066A3B: add     rdx, rcx
 * 0000000140066A3E: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066A43: lea     rax, [rax+1]
 * 0000000140066A47: jnz     short loc_140066A3E
 * 0000000140066A49: lea     rcx, [rax+1]
 * 0000000140066A4D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066A54: add     rcx, rdx
 * 0000000140066A57: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066A5C: lea     rax, [rax+1]
 * 0000000140066A60: jnz     short loc_140066A57
 * 0000000140066A62: lea     rdx, [rax+1]
 * 0000000140066A66: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066A6D: add     rdx, rcx
 * 0000000140066A70: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066A75: lea     rax, [rax+1]
 * 0000000140066A79: jnz     short loc_140066A70
 * 0000000140066A7B: lea     rcx, [rax+1]
 * 0000000140066A7F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066A86: add     rcx, rdx
 * 0000000140066A89: inc     rax
 * 0000000140066A8C: cmp     byte ptr [rcx+rax], 0
 * 0000000140066A90: jnz     short loc_140066A89
 * 0000000140066A92: inc     rax
 * 0000000140066A95: add     rcx, rax
 * 0000000140066A98: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066A9F: inc     rax
 * 0000000140066AA2: cmp     byte ptr [rcx+rax], 0
 * 0000000140066AA6: jnz     short loc_140066A9F
 * 0000000140066AA8: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140066AAB: inc     rax
 * 0000000140066AAE: add     rax, rcx
 * 0000000140066AB1: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140066AB8: inc     rcx
 * 0000000140066ABB: cmp     byte ptr [rax+rcx], 0
 * 0000000140066ABF: jnz     short loc_140066AB8
 * 0000000140066AC1: inc     rax
 * 0000000140066AC4: add     rax, rcx
 * 0000000140066AC7: cmp     edx, 24h ; '$'
 * 0000000140066ACA: jnz     loc_140066DF4
 * 0000000140066AD0: mov     [rdi], rax
 * 0000000140066AD3: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140066ADA: inc     rcx
 * 0000000140066ADD: cmp     byte ptr [rax+rcx], 0
 * 0000000140066AE1: jnz     short loc_140066ADA
 * 0000000140066AE3: inc     rax
 * 0000000140066AE6: add     rax, rcx
 * 0000000140066AE9: jmp     loc_140066E12
 * 0000000140066AEE: inc     rcx
 * 0000000140066AF1: cmp     byte ptr [rax+rcx], 0
 * 0000000140066AF5: jnz     short loc_140066AEE
 * 0000000140066AF7: inc     rcx
 * 0000000140066AFA: add     rcx, rax
 * 0000000140066AFD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066B04: cmp     edx, 6
 * 0000000140066B07: jnz     loc_140066E65
 * 0000000140066B0D: mov     [rdi], rcx
 * 0000000140066B10: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066B15: lea     rax, [rax+1]
 * 0000000140066B19: jnz     short loc_140066B10
 * 0000000140066B1B: lea     rdx, [rax+1]
 * 0000000140066B1F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066B26: add     rdx, rcx
 * 0000000140066B29: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066B2E: lea     rax, [rax+1]
 * 0000000140066B32: jnz     short loc_140066B29
 * 0000000140066B34: lea     rcx, [rax+1]
 * 0000000140066B38: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066B3F: add     rcx, rdx
 * 0000000140066B42: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066B47: lea     rax, [rax+1]
 * 0000000140066B4B: jnz     short loc_140066B42
 * 0000000140066B4D: lea     rdx, [rax+1]
 * 0000000140066B51: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066B58: add     rdx, rcx
 * 0000000140066B5B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066B60: lea     rax, [rax+1]
 * 0000000140066B64: jnz     short loc_140066B5B
 * 0000000140066B66: lea     rcx, [rax+1]
 * 0000000140066B6A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066B71: add     rcx, rdx
 * 0000000140066B74: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066B79: lea     rax, [rax+1]
 * 0000000140066B7D: jnz     short loc_140066B74
 * 0000000140066B7F: lea     rdx, [rax+1]
 * 0000000140066B83: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066B8A: add     rdx, rcx
 * 0000000140066B8D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066B92: lea     rax, [rax+1]
 * 0000000140066B96: jnz     short loc_140066B8D
 * 0000000140066B98: lea     rcx, [rax+1]
 * 0000000140066B9C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066BA3: add     rcx, rdx
 * 0000000140066BA6: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066BAB: lea     rax, [rax+1]
 * 0000000140066BAF: jnz     short loc_140066BA6
 * 0000000140066BB1: lea     rdx, [rax+1]
 * 0000000140066BB5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066BBC: add     rdx, rcx
 * 0000000140066BBF: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066BC4: lea     rax, [rax+1]
 * 0000000140066BC8: jnz     short loc_140066BBF
 * 0000000140066BCA: lea     rcx, [rax+1]
 * 0000000140066BCE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066BD5: add     rcx, rdx
 * 0000000140066BD8: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066BDD: lea     rax, [rax+1]
 * 0000000140066BE1: jnz     short loc_140066BD8
 * 0000000140066BE3: lea     rdx, [rax+1]
 * 0000000140066BE7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066BEE: add     rdx, rcx
 * 0000000140066BF1: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066BF6: lea     rax, [rax+1]
 * 0000000140066BFA: jnz     short loc_140066BF1
 * 0000000140066BFC: lea     rcx, [rax+1]
 * 0000000140066C00: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066C07: add     rcx, rdx
 * 0000000140066C0A: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066C0F: lea     rax, [rax+1]
 * 0000000140066C13: jnz     short loc_140066C0A
 * 0000000140066C15: lea     rdx, [rax+1]
 * 0000000140066C19: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066C20: add     rdx, rcx
 * 0000000140066C23: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066C28: lea     rax, [rax+1]
 * 0000000140066C2C: jnz     short loc_140066C23
 * 0000000140066C2E: lea     rcx, [rax+1]
 * 0000000140066C32: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066C39: add     rcx, rdx
 * 0000000140066C3C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066C41: lea     rax, [rax+1]
 * 0000000140066C45: jnz     short loc_140066C3C
 * 0000000140066C47: lea     rdx, [rax+1]
 * 0000000140066C4B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066C52: add     rdx, rcx
 * 0000000140066C55: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066C5A: lea     rax, [rax+1]
 * 0000000140066C5E: jnz     short loc_140066C55
 * 0000000140066C60: lea     rcx, [rax+1]
 * 0000000140066C64: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066C6B: add     rcx, rdx
 * 0000000140066C6E: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066C73: lea     rax, [rax+1]
 * 0000000140066C77: jnz     short loc_140066C6E
 * 0000000140066C79: lea     rdx, [rax+1]
 * 0000000140066C7D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066C84: add     rdx, rcx
 * 0000000140066C87: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066C8C: lea     rax, [rax+1]
 * 0000000140066C90: jnz     short loc_140066C87
 * 0000000140066C92: lea     rcx, [rax+1]
 * 0000000140066C96: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066C9D: add     rcx, rdx
 * 0000000140066CA0: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066CA5: lea     rax, [rax+1]
 * 0000000140066CA9: jnz     short loc_140066CA0
 * 0000000140066CAB: lea     rdx, [rax+1]
 * 0000000140066CAF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066CB6: add     rdx, rcx
 * 0000000140066CB9: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066CBE: lea     rax, [rax+1]
 * 0000000140066CC2: jnz     short loc_140066CB9
 * 0000000140066CC4: lea     rcx, [rax+1]
 * 0000000140066CC8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066CCF: add     rcx, rdx
 * 0000000140066CD2: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066CD7: lea     rax, [rax+1]
 * 0000000140066CDB: jnz     short loc_140066CD2
 * 0000000140066CDD: lea     rdx, [rax+1]
 * 0000000140066CE1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066CE8: add     rdx, rcx
 * 0000000140066CEB: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066CF0: lea     rax, [rax+1]
 * 0000000140066CF4: jnz     short loc_140066CEB
 * 0000000140066CF6: lea     rcx, [rax+1]
 * 0000000140066CFA: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066D01: add     rcx, rdx
 * 0000000140066D04: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066D09: lea     rax, [rax+1]
 * 0000000140066D0D: jnz     short loc_140066D04
 * 0000000140066D0F: lea     rdx, [rax+1]
 * 0000000140066D13: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066D1A: add     rdx, rcx
 * 0000000140066D1D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066D22: lea     rax, [rax+1]
 * 0000000140066D26: jnz     short loc_140066D1D
 * 0000000140066D28: lea     rcx, [rax+1]
 * 0000000140066D2C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066D33: add     rcx, rdx
 * 0000000140066D36: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066D3B: lea     rax, [rax+1]
 * 0000000140066D3F: jnz     short loc_140066D36
 * 0000000140066D41: lea     rdx, [rax+1]
 * 0000000140066D45: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066D4C: add     rdx, rcx
 * 0000000140066D4F: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066D54: lea     rax, [rax+1]
 * 0000000140066D58: jnz     short loc_140066D4F
 * 0000000140066D5A: lea     rcx, [rax+1]
 * 0000000140066D5E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066D65: add     rcx, rdx
 * 0000000140066D68: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066D6D: lea     rax, [rax+1]
 * 0000000140066D71: jnz     short loc_140066D68
 * 0000000140066D73: lea     rdx, [rax+1]
 * 0000000140066D77: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066D7E: add     rdx, rcx
 * 0000000140066D81: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066D86: lea     rax, [rax+1]
 * 0000000140066D8A: jnz     short loc_140066D81
 * 0000000140066D8C: lea     rcx, [rax+1]
 * 0000000140066D90: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066D97: add     rcx, rdx
 * 0000000140066D9A: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066D9F: lea     rax, [rax+1]
 * 0000000140066DA3: jnz     short loc_140066D9A
 * 0000000140066DA5: lea     rdx, [rax+1]
 * 0000000140066DA9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066DB0: add     rdx, rcx
 * 0000000140066DB3: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066DB8: lea     rax, [rax+1]
 * 0000000140066DBC: jnz     short loc_140066DB3
 * 0000000140066DBE: lea     rcx, [rax+1]
 * 0000000140066DC2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066DC9: add     rcx, rdx
 * 0000000140066DCC: inc     rax
 * 0000000140066DCF: cmp     byte ptr [rcx+rax], 0
 * 0000000140066DD3: jnz     short loc_140066DCC
 * 0000000140066DD5: inc     rax
 * 0000000140066DD8: add     rcx, rax
 * 0000000140066DDB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066DE2: inc     rax
 * 0000000140066DE5: cmp     byte ptr [rcx+rax], 0
 * 0000000140066DE9: jnz     short loc_140066DE2
 * 0000000140066DEB: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140066DEE: inc     rax
 * 0000000140066DF1: add     rax, rcx
 * 0000000140066DF4: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140066DFB: inc     rcx
 * 0000000140066DFE: cmp     byte ptr [rax+rcx], 0
 * 0000000140066E02: jnz     short loc_140066DFB
 * 0000000140066E04: inc     rax
 * 0000000140066E07: add     rax, rcx
 * 0000000140066E0A: cmp     edx, 25h ; '%'
 * 0000000140066E0D: jnz     short loc_140066E12
 * 0000000140066E0F: mov     [rdi], rax
 * 0000000140066E12: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140066E19: cmp     byte ptr [rax+rcx+1], 0
 * 0000000140066E1E: lea     rcx, [rcx+1]
 * 0000000140066E22: jnz     short loc_140066E19
 * 0000000140066E24: lea     r15, [rcx+1]
 * 0000000140066E28: add     rdi, 8
 * 0000000140066E2C: add     r15, rax
 * 0000000140066E2F: sub     r8, 1
 * 0000000140066E33: jnz     loc_1400655F7
 * 0000000140066E39: lea     ecx, [r8+18h]
 * 0000000140066E3D: call    WlSecureDesktop_midl_user_allocate
 * 0000000140066E42: lea     rcx, [rbp+1170h+var_EB0]
 * 0000000140066E49: mov     r15, rax
 * 0000000140066E4C: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140066E51: test    r15, r15
 * 0000000140066E54: jnz     loc_140069C83
 * 0000000140066E5A: mov     r13d, 8007000Eh
 * 0000000140066E60: jmp     loc_140069DD3
 * 0000000140066E65: inc     rax
 * 0000000140066E68: cmp     byte ptr [rcx+rax], 0
 * 0000000140066E6C: jnz     short loc_140066E65
 * 0000000140066E6E: inc     rax
 * 0000000140066E71: add     rax, rcx
 * 0000000140066E74: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140066E7B: cmp     edx, 7
 * 0000000140066E7E: jnz     loc_14006716E
 * 0000000140066E84: mov     [rdi], rax
 * 0000000140066E87: inc     rcx
 * 0000000140066E8A: cmp     byte ptr [rax+rcx], 0
 * 0000000140066E8E: jnz     short loc_140066E87
 * 0000000140066E90: lea     rdx, [rax+1]
 * 0000000140066E94: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066E9B: add     rdx, rcx
 * 0000000140066E9E: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066EA3: lea     rax, [rax+1]
 * 0000000140066EA7: jnz     short loc_140066E9E
 * 0000000140066EA9: lea     rcx, [rax+1]
 * 0000000140066EAD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066EB4: add     rcx, rdx
 * 0000000140066EB7: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066EBC: lea     rax, [rax+1]
 * 0000000140066EC0: jnz     short loc_140066EB7
 * 0000000140066EC2: lea     rdx, [rax+1]
 * 0000000140066EC6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066ECD: add     rdx, rcx
 * 0000000140066ED0: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066ED5: lea     rax, [rax+1]
 * 0000000140066ED9: jnz     short loc_140066ED0
 * 0000000140066EDB: lea     rcx, [rax+1]
 * 0000000140066EDF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066EE6: add     rcx, rdx
 * 0000000140066EE9: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066EEE: lea     rax, [rax+1]
 * 0000000140066EF2: jnz     short loc_140066EE9
 * 0000000140066EF4: lea     rdx, [rax+1]
 * 0000000140066EF8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066EFF: add     rdx, rcx
 * 0000000140066F02: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066F07: lea     rax, [rax+1]
 * 0000000140066F0B: jnz     short loc_140066F02
 * 0000000140066F0D: lea     rcx, [rax+1]
 * 0000000140066F11: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066F18: add     rcx, rdx
 * 0000000140066F1B: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066F20: lea     rax, [rax+1]
 * 0000000140066F24: jnz     short loc_140066F1B
 * 0000000140066F26: lea     rdx, [rax+1]
 * 0000000140066F2A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066F31: add     rdx, rcx
 * 0000000140066F34: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066F39: lea     rax, [rax+1]
 * 0000000140066F3D: jnz     short loc_140066F34
 * 0000000140066F3F: lea     rcx, [rax+1]
 * 0000000140066F43: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066F4A: add     rcx, rdx
 * 0000000140066F4D: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066F52: lea     rax, [rax+1]
 * 0000000140066F56: jnz     short loc_140066F4D
 * 0000000140066F58: lea     rdx, [rax+1]
 * 0000000140066F5C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066F63: add     rdx, rcx
 * 0000000140066F66: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066F6B: lea     rax, [rax+1]
 * 0000000140066F6F: jnz     short loc_140066F66
 * 0000000140066F71: lea     rcx, [rax+1]
 * 0000000140066F75: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066F7C: add     rcx, rdx
 * 0000000140066F7F: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066F84: lea     rax, [rax+1]
 * 0000000140066F88: jnz     short loc_140066F7F
 * 0000000140066F8A: lea     rdx, [rax+1]
 * 0000000140066F8E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066F95: add     rdx, rcx
 * 0000000140066F98: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066F9D: lea     rax, [rax+1]
 * 0000000140066FA1: jnz     short loc_140066F98
 * 0000000140066FA3: lea     rcx, [rax+1]
 * 0000000140066FA7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066FAE: add     rcx, rdx
 * 0000000140066FB1: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066FB6: lea     rax, [rax+1]
 * 0000000140066FBA: jnz     short loc_140066FB1
 * 0000000140066FBC: lea     rdx, [rax+1]
 * 0000000140066FC0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066FC7: add     rdx, rcx
 * 0000000140066FCA: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066FCF: lea     rax, [rax+1]
 * 0000000140066FD3: jnz     short loc_140066FCA
 * 0000000140066FD5: lea     rcx, [rax+1]
 * 0000000140066FD9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066FE0: add     rcx, rdx
 * 0000000140066FE3: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066FE8: lea     rax, [rax+1]
 * 0000000140066FEC: jnz     short loc_140066FE3
 * 0000000140066FEE: lea     rdx, [rax+1]
 * 0000000140066FF2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066FF9: add     rdx, rcx
 * 0000000140066FFC: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067001: lea     rax, [rax+1]
 * 0000000140067005: jnz     short loc_140066FFC
 * 0000000140067007: lea     rcx, [rax+1]
 * 000000014006700B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067012: add     rcx, rdx
 * 0000000140067015: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006701A: lea     rax, [rax+1]
 * 000000014006701E: jnz     short loc_140067015
 * 0000000140067020: lea     rdx, [rax+1]
 * 0000000140067024: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006702B: add     rdx, rcx
 * 000000014006702E: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067033: lea     rax, [rax+1]
 * 0000000140067037: jnz     short loc_14006702E
 * 0000000140067039: lea     rcx, [rax+1]
 * 000000014006703D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067044: add     rcx, rdx
 * 0000000140067047: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006704C: lea     rax, [rax+1]
 * 0000000140067050: jnz     short loc_140067047
 * 0000000140067052: lea     rdx, [rax+1]
 * 0000000140067056: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006705D: add     rdx, rcx
 * 0000000140067060: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067065: lea     rax, [rax+1]
 * 0000000140067069: jnz     short loc_140067060
 * 000000014006706B: lea     rcx, [rax+1]
 * 000000014006706F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067076: add     rcx, rdx
 * 0000000140067079: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006707E: lea     rax, [rax+1]
 * 0000000140067082: jnz     short loc_140067079
 * 0000000140067084: lea     rdx, [rax+1]
 * 0000000140067088: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006708F: add     rdx, rcx
 * 0000000140067092: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067097: lea     rax, [rax+1]
 * 000000014006709B: jnz     short loc_140067092
 * 000000014006709D: lea     rcx, [rax+1]
 * 00000001400670A1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400670A8: add     rcx, rdx
 * 00000001400670AB: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400670B0: lea     rax, [rax+1]
 * 00000001400670B4: jnz     short loc_1400670AB
 * 00000001400670B6: lea     rdx, [rax+1]
 * 00000001400670BA: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400670C1: add     rdx, rcx
 * 00000001400670C4: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400670C9: lea     rax, [rax+1]
 * 00000001400670CD: jnz     short loc_1400670C4
 * 00000001400670CF: lea     rcx, [rax+1]
 * 00000001400670D3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400670DA: add     rcx, rdx
 * 00000001400670DD: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400670E2: lea     rax, [rax+1]
 * 00000001400670E6: jnz     short loc_1400670DD
 * 00000001400670E8: lea     rdx, [rax+1]
 * 00000001400670EC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400670F3: add     rdx, rcx
 * 00000001400670F6: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400670FB: lea     rax, [rax+1]
 * 00000001400670FF: jnz     short loc_1400670F6
 * 0000000140067101: lea     rcx, [rax+1]
 * 0000000140067105: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006710C: add     rcx, rdx
 * 000000014006710F: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067114: lea     rax, [rax+1]
 * 0000000140067118: jnz     short loc_14006710F
 * 000000014006711A: lea     rdx, [rax+1]
 * 000000014006711E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067125: add     rdx, rcx
 * 0000000140067128: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006712D: lea     rax, [rax+1]
 * 0000000140067131: jnz     short loc_140067128
 * 0000000140067133: lea     rcx, [rax+1]
 * 0000000140067137: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006713E: add     rcx, rdx
 * 0000000140067141: inc     rax
 * 0000000140067144: cmp     byte ptr [rcx+rax], 0
 * 0000000140067148: jnz     short loc_140067141
 * 000000014006714A: inc     rax
 * 000000014006714D: add     rcx, rax
 * 0000000140067150: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067157: inc     rax
 * 000000014006715A: cmp     byte ptr [rcx+rax], 0
 * 000000014006715E: jnz     short loc_140067157
 * 0000000140067160: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140067163: inc     rax
 * 0000000140067166: add     rax, rcx
 * 0000000140067169: jmp     loc_140066E12
 * 000000014006716E: inc     rcx
 * 0000000140067171: cmp     byte ptr [rax+rcx], 0
 * 0000000140067175: jnz     short loc_14006716E
 * 0000000140067177: inc     rcx
 * 000000014006717A: add     rcx, rax
 * 000000014006717D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067184: cmp     edx, 8
 * 0000000140067187: jnz     loc_140067463
 * 000000014006718D: mov     [rdi], rcx
 * 0000000140067190: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067195: lea     rax, [rax+1]
 * 0000000140067199: jnz     short loc_140067190
 * 000000014006719B: lea     rdx, [rax+1]
 * 000000014006719F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400671A6: add     rdx, rcx
 * 00000001400671A9: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400671AE: lea     rax, [rax+1]
 * 00000001400671B2: jnz     short loc_1400671A9
 * 00000001400671B4: lea     rcx, [rax+1]
 * 00000001400671B8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400671BF: add     rcx, rdx
 * 00000001400671C2: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400671C7: lea     rax, [rax+1]
 * 00000001400671CB: jnz     short loc_1400671C2
 * 00000001400671CD: lea     rdx, [rax+1]
 * 00000001400671D1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400671D8: add     rdx, rcx
 * 00000001400671DB: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400671E0: lea     rax, [rax+1]
 * 00000001400671E4: jnz     short loc_1400671DB
 * 00000001400671E6: lea     rcx, [rax+1]
 * 00000001400671EA: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400671F1: add     rcx, rdx
 * 00000001400671F4: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400671F9: lea     rax, [rax+1]
 * 00000001400671FD: jnz     short loc_1400671F4
 * 00000001400671FF: lea     rdx, [rax+1]
 * 0000000140067203: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006720A: add     rdx, rcx
 * 000000014006720D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067212: lea     rax, [rax+1]
 * 0000000140067216: jnz     short loc_14006720D
 * 0000000140067218: lea     rcx, [rax+1]
 * 000000014006721C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067223: add     rcx, rdx
 * 0000000140067226: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006722B: lea     rax, [rax+1]
 * 000000014006722F: jnz     short loc_140067226
 * 0000000140067231: lea     rdx, [rax+1]
 * 0000000140067235: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006723C: add     rdx, rcx
 * 000000014006723F: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067244: lea     rax, [rax+1]
 * 0000000140067248: jnz     short loc_14006723F
 * 000000014006724A: lea     rcx, [rax+1]
 * 000000014006724E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067255: add     rcx, rdx
 * 0000000140067258: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006725D: lea     rax, [rax+1]
 * 0000000140067261: jnz     short loc_140067258
 * 0000000140067263: lea     rdx, [rax+1]
 * 0000000140067267: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006726E: add     rdx, rcx
 * 0000000140067271: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067276: lea     rax, [rax+1]
 * 000000014006727A: jnz     short loc_140067271
 * 000000014006727C: lea     rcx, [rax+1]
 * 0000000140067280: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067287: add     rcx, rdx
 * 000000014006728A: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006728F: lea     rax, [rax+1]
 * 0000000140067293: jnz     short loc_14006728A
 * 0000000140067295: lea     rdx, [rax+1]
 * 0000000140067299: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400672A0: add     rdx, rcx
 * 00000001400672A3: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400672A8: lea     rax, [rax+1]
 * 00000001400672AC: jnz     short loc_1400672A3
 * 00000001400672AE: lea     rcx, [rax+1]
 * 00000001400672B2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400672B9: add     rcx, rdx
 * 00000001400672BC: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400672C1: lea     rax, [rax+1]
 * 00000001400672C5: jnz     short loc_1400672BC
 * 00000001400672C7: lea     rdx, [rax+1]
 * 00000001400672CB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400672D2: add     rdx, rcx
 * 00000001400672D5: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400672DA: lea     rax, [rax+1]
 * 00000001400672DE: jnz     short loc_1400672D5
 * 00000001400672E0: lea     rcx, [rax+1]
 * 00000001400672E4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400672EB: add     rcx, rdx
 * 00000001400672EE: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400672F3: lea     rax, [rax+1]
 * 00000001400672F7: jnz     short loc_1400672EE
 * 00000001400672F9: lea     rdx, [rax+1]
 * 00000001400672FD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067304: add     rdx, rcx
 * 0000000140067307: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006730C: lea     rax, [rax+1]
 * 0000000140067310: jnz     short loc_140067307
 * 0000000140067312: lea     rcx, [rax+1]
 * 0000000140067316: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006731D: add     rcx, rdx
 * 0000000140067320: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067325: lea     rax, [rax+1]
 * 0000000140067329: jnz     short loc_140067320
 * 000000014006732B: lea     rdx, [rax+1]
 * 000000014006732F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067336: add     rdx, rcx
 * 0000000140067339: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006733E: lea     rax, [rax+1]
 * 0000000140067342: jnz     short loc_140067339
 * 0000000140067344: lea     rcx, [rax+1]
 * 0000000140067348: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006734F: add     rcx, rdx
 * 0000000140067352: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067357: lea     rax, [rax+1]
 * 000000014006735B: jnz     short loc_140067352
 * 000000014006735D: lea     rdx, [rax+1]
 * 0000000140067361: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067368: add     rdx, rcx
 * 000000014006736B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067370: lea     rax, [rax+1]
 * 0000000140067374: jnz     short loc_14006736B
 * 0000000140067376: lea     rcx, [rax+1]
 * 000000014006737A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067381: add     rcx, rdx
 * 0000000140067384: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067389: lea     rax, [rax+1]
 * 000000014006738D: jnz     short loc_140067384
 * 000000014006738F: lea     rdx, [rax+1]
 * 0000000140067393: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006739A: add     rdx, rcx
 * 000000014006739D: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400673A2: lea     rax, [rax+1]
 * 00000001400673A6: jnz     short loc_14006739D
 * 00000001400673A8: lea     rcx, [rax+1]
 * 00000001400673AC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400673B3: add     rcx, rdx
 * 00000001400673B6: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400673BB: lea     rax, [rax+1]
 * 00000001400673BF: jnz     short loc_1400673B6
 * 00000001400673C1: lea     rdx, [rax+1]
 * 00000001400673C5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400673CC: add     rdx, rcx
 * 00000001400673CF: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400673D4: lea     rax, [rax+1]
 * 00000001400673D8: jnz     short loc_1400673CF
 * 00000001400673DA: lea     rcx, [rax+1]
 * 00000001400673DE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400673E5: add     rcx, rdx
 * 00000001400673E8: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400673ED: lea     rax, [rax+1]
 * 00000001400673F1: jnz     short loc_1400673E8
 * 00000001400673F3: lea     rdx, [rax+1]
 * 00000001400673F7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400673FE: add     rdx, rcx
 * 0000000140067401: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067406: lea     rax, [rax+1]
 * 000000014006740A: jnz     short loc_140067401
 * 000000014006740C: lea     rcx, [rax+1]
 * 0000000140067410: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067417: add     rcx, rdx
 * 000000014006741A: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006741F: lea     rax, [rax+1]
 * 0000000140067423: jnz     short loc_14006741A
 * 0000000140067425: lea     rdx, [rax+1]
 * 0000000140067429: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067430: add     rdx, rcx
 * 0000000140067433: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067438: lea     rax, [rax+1]
 * 000000014006743C: jnz     short loc_140067433
 * 000000014006743E: lea     rcx, [rax+1]
 * 0000000140067442: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067449: add     rcx, rdx
 * 000000014006744C: inc     rax
 * 000000014006744F: cmp     byte ptr [rcx+rax], 0
 * 0000000140067453: jnz     short loc_14006744C
 * 0000000140067455: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140067458: inc     rax
 * 000000014006745B: add     rax, rcx
 * 000000014006745E: jmp     loc_140066E12
 * 0000000140067463: inc     rax
 * 0000000140067466: cmp     byte ptr [rcx+rax], 0
 * 000000014006746A: jnz     short loc_140067463
 * 000000014006746C: inc     rax
 * 000000014006746F: add     rax, rcx
 * 0000000140067472: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140067479: cmp     edx, 9
 * 000000014006747C: jnz     loc_14006773A
 * 0000000140067482: mov     [rdi], rax
 * 0000000140067485: inc     rcx
 * 0000000140067488: cmp     byte ptr [rax+rcx], 0
 * 000000014006748C: jnz     short loc_140067485
 * 000000014006748E: lea     rdx, [rax+1]
 * 0000000140067492: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067499: add     rdx, rcx
 * 000000014006749C: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400674A1: lea     rax, [rax+1]
 * 00000001400674A5: jnz     short loc_14006749C
 * 00000001400674A7: lea     rcx, [rax+1]
 * 00000001400674AB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400674B2: add     rcx, rdx
 * 00000001400674B5: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400674BA: lea     rax, [rax+1]
 * 00000001400674BE: jnz     short loc_1400674B5
 * 00000001400674C0: lea     rdx, [rax+1]
 * 00000001400674C4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400674CB: add     rdx, rcx
 * 00000001400674CE: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400674D3: lea     rax, [rax+1]
 * 00000001400674D7: jnz     short loc_1400674CE
 * 00000001400674D9: lea     rcx, [rax+1]
 * 00000001400674DD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400674E4: add     rcx, rdx
 * 00000001400674E7: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400674EC: lea     rax, [rax+1]
 * 00000001400674F0: jnz     short loc_1400674E7
 * 00000001400674F2: lea     rdx, [rax+1]
 * 00000001400674F6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400674FD: add     rdx, rcx
 * 0000000140067500: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067505: lea     rax, [rax+1]
 * 0000000140067509: jnz     short loc_140067500
 * 000000014006750B: lea     rcx, [rax+1]
 * 000000014006750F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067516: add     rcx, rdx
 * 0000000140067519: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006751E: lea     rax, [rax+1]
 * 0000000140067522: jnz     short loc_140067519
 * 0000000140067524: lea     rdx, [rax+1]
 * 0000000140067528: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006752F: add     rdx, rcx
 * 0000000140067532: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067537: lea     rax, [rax+1]
 * 000000014006753B: jnz     short loc_140067532
 * 000000014006753D: lea     rcx, [rax+1]
 * 0000000140067541: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067548: add     rcx, rdx
 * 000000014006754B: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067550: lea     rax, [rax+1]
 * 0000000140067554: jnz     short loc_14006754B
 * 0000000140067556: lea     rdx, [rax+1]
 * 000000014006755A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067561: add     rdx, rcx
 * 0000000140067564: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067569: lea     rax, [rax+1]
 * 000000014006756D: jnz     short loc_140067564
 * 000000014006756F: lea     rcx, [rax+1]
 * 0000000140067573: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006757A: add     rcx, rdx
 * 000000014006757D: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067582: lea     rax, [rax+1]
 * 0000000140067586: jnz     short loc_14006757D
 * 0000000140067588: lea     rdx, [rax+1]
 * 000000014006758C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067593: add     rdx, rcx
 * 0000000140067596: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006759B: lea     rax, [rax+1]
 * 000000014006759F: jnz     short loc_140067596
 * 00000001400675A1: lea     rcx, [rax+1]
 * 00000001400675A5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400675AC: add     rcx, rdx
 * 00000001400675AF: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400675B4: lea     rax, [rax+1]
 * 00000001400675B8: jnz     short loc_1400675AF
 * 00000001400675BA: lea     rdx, [rax+1]
 * 00000001400675BE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400675C5: add     rdx, rcx
 * 00000001400675C8: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400675CD: lea     rax, [rax+1]
 * 00000001400675D1: jnz     short loc_1400675C8
 * 00000001400675D3: lea     rcx, [rax+1]
 * 00000001400675D7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400675DE: add     rcx, rdx
 * 00000001400675E1: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400675E6: lea     rax, [rax+1]
 * 00000001400675EA: jnz     short loc_1400675E1
 * 00000001400675EC: lea     rdx, [rax+1]
 * 00000001400675F0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400675F7: add     rdx, rcx
 * 00000001400675FA: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400675FF: lea     rax, [rax+1]
 * 0000000140067603: jnz     short loc_1400675FA
 * 0000000140067605: lea     rcx, [rax+1]
 * 0000000140067609: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067610: add     rcx, rdx
 * 0000000140067613: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067618: lea     rax, [rax+1]
 * 000000014006761C: jnz     short loc_140067613
 * 000000014006761E: lea     rdx, [rax+1]
 * 0000000140067622: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067629: add     rdx, rcx
 * 000000014006762C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067631: lea     rax, [rax+1]
 * 0000000140067635: jnz     short loc_14006762C
 * 0000000140067637: lea     rcx, [rax+1]
 * 000000014006763B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067642: add     rcx, rdx
 * 0000000140067645: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006764A: lea     rax, [rax+1]
 * 000000014006764E: jnz     short loc_140067645
 * 0000000140067650: lea     rdx, [rax+1]
 * 0000000140067654: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006765B: add     rdx, rcx
 * 000000014006765E: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067663: lea     rax, [rax+1]
 * 0000000140067667: jnz     short loc_14006765E
 * 0000000140067669: lea     rcx, [rax+1]
 * 000000014006766D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067674: add     rcx, rdx
 * 0000000140067677: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006767C: lea     rax, [rax+1]
 * 0000000140067680: jnz     short loc_140067677
 * 0000000140067682: lea     rdx, [rax+1]
 * 0000000140067686: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006768D: add     rdx, rcx
 * 0000000140067690: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067695: lea     rax, [rax+1]
 * 0000000140067699: jnz     short loc_140067690
 * 000000014006769B: lea     rcx, [rax+1]
 * 000000014006769F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400676A6: add     rcx, rdx
 * 00000001400676A9: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400676AE: lea     rax, [rax+1]
 * 00000001400676B2: jnz     short loc_1400676A9
 * 00000001400676B4: lea     rdx, [rax+1]
 * 00000001400676B8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400676BF: add     rdx, rcx
 * 00000001400676C2: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400676C7: lea     rax, [rax+1]
 * 00000001400676CB: jnz     short loc_1400676C2
 * 00000001400676CD: lea     rcx, [rax+1]
 * 00000001400676D1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400676D8: add     rcx, rdx
 * 00000001400676DB: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400676E0: lea     rax, [rax+1]
 * 00000001400676E4: jnz     short loc_1400676DB
 * 00000001400676E6: lea     rdx, [rax+1]
 * 00000001400676EA: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400676F1: add     rdx, rcx
 * 00000001400676F4: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400676F9: lea     rax, [rax+1]
 * 00000001400676FD: jnz     short loc_1400676F4
 * 00000001400676FF: lea     rcx, [rax+1]
 * 0000000140067703: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006770A: add     rcx, rdx
 * 000000014006770D: inc     rax
 * 0000000140067710: cmp     byte ptr [rcx+rax], 0
 * 0000000140067714: jnz     short loc_14006770D
 * 0000000140067716: inc     rax
 * 0000000140067719: add     rcx, rax
 * 000000014006771C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067723: inc     rax
 * 0000000140067726: cmp     byte ptr [rcx+rax], 0
 * 000000014006772A: jnz     short loc_140067723
 * 000000014006772C: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006772F: inc     rax
 * 0000000140067732: add     rax, rcx
 * 0000000140067735: jmp     loc_140066E12
 * 000000014006773A: inc     rcx
 * 000000014006773D: cmp     byte ptr [rax+rcx], 0
 * 0000000140067741: jnz     short loc_14006773A
 * 0000000140067743: inc     rcx
 * 0000000140067746: add     rcx, rax
 * 0000000140067749: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067750: cmp     edx, 0Ah
 * 0000000140067753: jnz     loc_1400679FD
 * 0000000140067759: mov     [rdi], rcx
 * 000000014006775C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067761: lea     rax, [rax+1]
 * 0000000140067765: jnz     short loc_14006775C
 * 0000000140067767: lea     rdx, [rax+1]
 * 000000014006776B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067772: add     rdx, rcx
 * 0000000140067775: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006777A: lea     rax, [rax+1]
 * 000000014006777E: jnz     short loc_140067775
 * 0000000140067780: lea     rcx, [rax+1]
 * 0000000140067784: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006778B: add     rcx, rdx
 * 000000014006778E: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067793: lea     rax, [rax+1]
 * 0000000140067797: jnz     short loc_14006778E
 * 0000000140067799: lea     rdx, [rax+1]
 * 000000014006779D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400677A4: add     rdx, rcx
 * 00000001400677A7: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400677AC: lea     rax, [rax+1]
 * 00000001400677B0: jnz     short loc_1400677A7
 * 00000001400677B2: lea     rcx, [rax+1]
 * 00000001400677B6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400677BD: add     rcx, rdx
 * 00000001400677C0: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400677C5: lea     rax, [rax+1]
 * 00000001400677C9: jnz     short loc_1400677C0
 * 00000001400677CB: lea     rdx, [rax+1]
 * 00000001400677CF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400677D6: add     rdx, rcx
 * 00000001400677D9: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400677DE: lea     rax, [rax+1]
 * 00000001400677E2: jnz     short loc_1400677D9
 * 00000001400677E4: lea     rcx, [rax+1]
 * 00000001400677E8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400677EF: add     rcx, rdx
 * 00000001400677F2: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400677F7: lea     rax, [rax+1]
 * 00000001400677FB: jnz     short loc_1400677F2
 * 00000001400677FD: lea     rdx, [rax+1]
 * 0000000140067801: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067808: add     rdx, rcx
 * 000000014006780B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067810: lea     rax, [rax+1]
 * 0000000140067814: jnz     short loc_14006780B
 * 0000000140067816: lea     rcx, [rax+1]
 * 000000014006781A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067821: add     rcx, rdx
 * 0000000140067824: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067829: lea     rax, [rax+1]
 * 000000014006782D: jnz     short loc_140067824
 * 000000014006782F: lea     rdx, [rax+1]
 * 0000000140067833: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006783A: add     rdx, rcx
 * 000000014006783D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067842: lea     rax, [rax+1]
 * 0000000140067846: jnz     short loc_14006783D
 * 0000000140067848: lea     rcx, [rax+1]
 * 000000014006784C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067853: add     rcx, rdx
 * 0000000140067856: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006785B: lea     rax, [rax+1]
 * 000000014006785F: jnz     short loc_140067856
 * 0000000140067861: lea     rdx, [rax+1]
 * 0000000140067865: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006786C: add     rdx, rcx
 * 000000014006786F: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067874: lea     rax, [rax+1]
 * 0000000140067878: jnz     short loc_14006786F
 * 000000014006787A: lea     rcx, [rax+1]
 * 000000014006787E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067885: add     rcx, rdx
 * 0000000140067888: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006788D: lea     rax, [rax+1]
 * 0000000140067891: jnz     short loc_140067888
 * 0000000140067893: lea     rdx, [rax+1]
 * 0000000140067897: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006789E: add     rdx, rcx
 * 00000001400678A1: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400678A6: lea     rax, [rax+1]
 * 00000001400678AA: jnz     short loc_1400678A1
 * 00000001400678AC: lea     rcx, [rax+1]
 * 00000001400678B0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400678B7: add     rcx, rdx
 * 00000001400678BA: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400678BF: lea     rax, [rax+1]
 * 00000001400678C3: jnz     short loc_1400678BA
 * 00000001400678C5: lea     rdx, [rax+1]
 * 00000001400678C9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400678D0: add     rdx, rcx
 * 00000001400678D3: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400678D8: lea     rax, [rax+1]
 * 00000001400678DC: jnz     short loc_1400678D3
 * 00000001400678DE: lea     rcx, [rax+1]
 * 00000001400678E2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400678E9: add     rcx, rdx
 * 00000001400678EC: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400678F1: lea     rax, [rax+1]
 * 00000001400678F5: jnz     short loc_1400678EC
 * 00000001400678F7: lea     rdx, [rax+1]
 * 00000001400678FB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067902: add     rdx, rcx
 * 0000000140067905: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006790A: lea     rax, [rax+1]
 * 000000014006790E: jnz     short loc_140067905
 * 0000000140067910: lea     rcx, [rax+1]
 * 0000000140067914: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006791B: add     rcx, rdx
 * 000000014006791E: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067923: lea     rax, [rax+1]
 * 0000000140067927: jnz     short loc_14006791E
 * 0000000140067929: lea     rdx, [rax+1]
 * 000000014006792D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067934: add     rdx, rcx
 * 0000000140067937: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006793C: lea     rax, [rax+1]
 * 0000000140067940: jnz     short loc_140067937
 * 0000000140067942: lea     rcx, [rax+1]
 * 0000000140067946: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006794D: add     rcx, rdx
 * 0000000140067950: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067955: lea     rax, [rax+1]
 * 0000000140067959: jnz     short loc_140067950
 * 000000014006795B: lea     rdx, [rax+1]
 * 000000014006795F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067966: add     rdx, rcx
 * 0000000140067969: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006796E: lea     rax, [rax+1]
 * 0000000140067972: jnz     short loc_140067969
 * 0000000140067974: lea     rcx, [rax+1]
 * 0000000140067978: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006797F: add     rcx, rdx
 * 0000000140067982: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067987: lea     rax, [rax+1]
 * 000000014006798B: jnz     short loc_140067982
 * 000000014006798D: lea     rdx, [rax+1]
 * 0000000140067991: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067998: add     rdx, rcx
 * 000000014006799B: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400679A0: lea     rax, [rax+1]
 * 00000001400679A4: jnz     short loc_14006799B
 * 00000001400679A6: lea     rcx, [rax+1]
 * 00000001400679AA: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400679B1: add     rcx, rdx
 * 00000001400679B4: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400679B9: lea     rax, [rax+1]
 * 00000001400679BD: jnz     short loc_1400679B4
 * 00000001400679BF: lea     rdx, [rax+1]
 * 00000001400679C3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400679CA: add     rdx, rcx
 * 00000001400679CD: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400679D2: lea     rax, [rax+1]
 * 00000001400679D6: jnz     short loc_1400679CD
 * 00000001400679D8: lea     rcx, [rax+1]
 * 00000001400679DC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400679E3: add     rcx, rdx
 * 00000001400679E6: inc     rax
 * 00000001400679E9: cmp     byte ptr [rcx+rax], 0
 * 00000001400679ED: jnz     short loc_1400679E6
 * 00000001400679EF: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400679F2: inc     rax
 * 00000001400679F5: add     rax, rcx
 * 00000001400679F8: jmp     loc_140066E12
 * 00000001400679FD: inc     rax
 * 0000000140067A00: cmp     byte ptr [rcx+rax], 0
 * 0000000140067A04: jnz     short loc_1400679FD
 * 0000000140067A06: inc     rax
 * 0000000140067A09: add     rax, rcx
 * 0000000140067A0C: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140067A13: cmp     edx, 0Bh
 * 0000000140067A16: jnz     loc_140067CA2
 * 0000000140067A1C: mov     [rdi], rax
 * 0000000140067A1F: inc     rcx
 * 0000000140067A22: cmp     byte ptr [rax+rcx], 0
 * 0000000140067A26: jnz     short loc_140067A1F
 * 0000000140067A28: lea     rdx, [rax+1]
 * 0000000140067A2C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067A33: add     rdx, rcx
 * 0000000140067A36: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067A3B: lea     rax, [rax+1]
 * 0000000140067A3F: jnz     short loc_140067A36
 * 0000000140067A41: lea     rcx, [rax+1]
 * 0000000140067A45: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067A4C: add     rcx, rdx
 * 0000000140067A4F: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067A54: lea     rax, [rax+1]
 * 0000000140067A58: jnz     short loc_140067A4F
 * 0000000140067A5A: lea     rdx, [rax+1]
 * 0000000140067A5E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067A65: add     rdx, rcx
 * 0000000140067A68: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067A6D: lea     rax, [rax+1]
 * 0000000140067A71: jnz     short loc_140067A68
 * 0000000140067A73: lea     rcx, [rax+1]
 * 0000000140067A77: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067A7E: add     rcx, rdx
 * 0000000140067A81: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067A86: lea     rax, [rax+1]
 * 0000000140067A8A: jnz     short loc_140067A81
 * 0000000140067A8C: lea     rdx, [rax+1]
 * 0000000140067A90: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067A97: add     rdx, rcx
 * 0000000140067A9A: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067A9F: lea     rax, [rax+1]
 * 0000000140067AA3: jnz     short loc_140067A9A
 * 0000000140067AA5: lea     rcx, [rax+1]
 * 0000000140067AA9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067AB0: add     rcx, rdx
 * 0000000140067AB3: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067AB8: lea     rax, [rax+1]
 * 0000000140067ABC: jnz     short loc_140067AB3
 * 0000000140067ABE: lea     rdx, [rax+1]
 * 0000000140067AC2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067AC9: add     rdx, rcx
 * 0000000140067ACC: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067AD1: lea     rax, [rax+1]
 * 0000000140067AD5: jnz     short loc_140067ACC
 * 0000000140067AD7: lea     rcx, [rax+1]
 * 0000000140067ADB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067AE2: add     rcx, rdx
 * 0000000140067AE5: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067AEA: lea     rax, [rax+1]
 * 0000000140067AEE: jnz     short loc_140067AE5
 * 0000000140067AF0: lea     rdx, [rax+1]
 * 0000000140067AF4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067AFB: add     rdx, rcx
 * 0000000140067AFE: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067B03: lea     rax, [rax+1]
 * 0000000140067B07: jnz     short loc_140067AFE
 * 0000000140067B09: lea     rcx, [rax+1]
 * 0000000140067B0D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067B14: add     rcx, rdx
 * 0000000140067B17: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067B1C: lea     rax, [rax+1]
 * 0000000140067B20: jnz     short loc_140067B17
 * 0000000140067B22: lea     rdx, [rax+1]
 * 0000000140067B26: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067B2D: add     rdx, rcx
 * 0000000140067B30: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067B35: lea     rax, [rax+1]
 * 0000000140067B39: jnz     short loc_140067B30
 * 0000000140067B3B: lea     rcx, [rax+1]
 * 0000000140067B3F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067B46: add     rcx, rdx
 * 0000000140067B49: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067B4E: lea     rax, [rax+1]
 * 0000000140067B52: jnz     short loc_140067B49
 * 0000000140067B54: lea     rdx, [rax+1]
 * 0000000140067B58: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067B5F: add     rdx, rcx
 * 0000000140067B62: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067B67: lea     rax, [rax+1]
 * 0000000140067B6B: jnz     short loc_140067B62
 * 0000000140067B6D: lea     rcx, [rax+1]
 * 0000000140067B71: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067B78: add     rcx, rdx
 * 0000000140067B7B: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067B80: lea     rax, [rax+1]
 * 0000000140067B84: jnz     short loc_140067B7B
 * 0000000140067B86: lea     rdx, [rax+1]
 * 0000000140067B8A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067B91: add     rdx, rcx
 * 0000000140067B94: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067B99: lea     rax, [rax+1]
 * 0000000140067B9D: jnz     short loc_140067B94
 * 0000000140067B9F: lea     rcx, [rax+1]
 * 0000000140067BA3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067BAA: add     rcx, rdx
 * 0000000140067BAD: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067BB2: lea     rax, [rax+1]
 * 0000000140067BB6: jnz     short loc_140067BAD
 * 0000000140067BB8: lea     rdx, [rax+1]
 * 0000000140067BBC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067BC3: add     rdx, rcx
 * 0000000140067BC6: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067BCB: lea     rax, [rax+1]
 * 0000000140067BCF: jnz     short loc_140067BC6
 * 0000000140067BD1: lea     rcx, [rax+1]
 * 0000000140067BD5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067BDC: add     rcx, rdx
 * 0000000140067BDF: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067BE4: lea     rax, [rax+1]
 * 0000000140067BE8: jnz     short loc_140067BDF
 * 0000000140067BEA: lea     rdx, [rax+1]
 * 0000000140067BEE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067BF5: add     rdx, rcx
 * 0000000140067BF8: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067BFD: lea     rax, [rax+1]
 * 0000000140067C01: jnz     short loc_140067BF8
 * 0000000140067C03: lea     rcx, [rax+1]
 * 0000000140067C07: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067C0E: add     rcx, rdx
 * 0000000140067C11: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067C16: lea     rax, [rax+1]
 * 0000000140067C1A: jnz     short loc_140067C11
 * 0000000140067C1C: lea     rdx, [rax+1]
 * 0000000140067C20: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067C27: add     rdx, rcx
 * 0000000140067C2A: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067C2F: lea     rax, [rax+1]
 * 0000000140067C33: jnz     short loc_140067C2A
 * 0000000140067C35: lea     rcx, [rax+1]
 * 0000000140067C39: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067C40: add     rcx, rdx
 * 0000000140067C43: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067C48: lea     rax, [rax+1]
 * 0000000140067C4C: jnz     short loc_140067C43
 * 0000000140067C4E: lea     rdx, [rax+1]
 * 0000000140067C52: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067C59: add     rdx, rcx
 * 0000000140067C5C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067C61: lea     rax, [rax+1]
 * 0000000140067C65: jnz     short loc_140067C5C
 * 0000000140067C67: lea     rcx, [rax+1]
 * 0000000140067C6B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067C72: add     rcx, rdx
 * 0000000140067C75: inc     rax
 * 0000000140067C78: cmp     byte ptr [rcx+rax], 0
 * 0000000140067C7C: jnz     short loc_140067C75
 * 0000000140067C7E: inc     rax
 * 0000000140067C81: add     rcx, rax
 * 0000000140067C84: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067C8B: inc     rax
 * 0000000140067C8E: cmp     byte ptr [rcx+rax], 0
 * 0000000140067C92: jnz     short loc_140067C8B
 * 0000000140067C94: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140067C97: inc     rax
 * 0000000140067C9A: add     rax, rcx
 * 0000000140067C9D: jmp     loc_140066E12
 * 0000000140067CA2: inc     rcx
 * 0000000140067CA5: cmp     byte ptr [rax+rcx], 0
 * 0000000140067CA9: jnz     short loc_140067CA2
 * 0000000140067CAB: inc     rcx
 * 0000000140067CAE: add     rcx, rax
 * 0000000140067CB1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067CB8: cmp     edx, 0Ch
 * 0000000140067CBB: jnz     loc_140067F33
 * 0000000140067CC1: mov     [rdi], rcx
 * 0000000140067CC4: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067CC9: lea     rax, [rax+1]
 * 0000000140067CCD: jnz     short loc_140067CC4
 * 0000000140067CCF: lea     rdx, [rax+1]
 * 0000000140067CD3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067CDA: add     rdx, rcx
 * 0000000140067CDD: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067CE2: lea     rax, [rax+1]
 * 0000000140067CE6: jnz     short loc_140067CDD
 * 0000000140067CE8: lea     rcx, [rax+1]
 * 0000000140067CEC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067CF3: add     rcx, rdx
 * 0000000140067CF6: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067CFB: lea     rax, [rax+1]
 * 0000000140067CFF: jnz     short loc_140067CF6
 * 0000000140067D01: lea     rdx, [rax+1]
 * 0000000140067D05: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067D0C: add     rdx, rcx
 * 0000000140067D0F: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067D14: lea     rax, [rax+1]
 * 0000000140067D18: jnz     short loc_140067D0F
 * 0000000140067D1A: lea     rcx, [rax+1]
 * 0000000140067D1E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067D25: add     rcx, rdx
 * 0000000140067D28: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067D2D: lea     rax, [rax+1]
 * 0000000140067D31: jnz     short loc_140067D28
 * 0000000140067D33: lea     rdx, [rax+1]
 * 0000000140067D37: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067D3E: add     rdx, rcx
 * 0000000140067D41: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067D46: lea     rax, [rax+1]
 * 0000000140067D4A: jnz     short loc_140067D41
 * 0000000140067D4C: lea     rcx, [rax+1]
 * 0000000140067D50: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067D57: add     rcx, rdx
 * 0000000140067D5A: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067D5F: lea     rax, [rax+1]
 * 0000000140067D63: jnz     short loc_140067D5A
 * 0000000140067D65: lea     rdx, [rax+1]
 * 0000000140067D69: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067D70: add     rdx, rcx
 * 0000000140067D73: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067D78: lea     rax, [rax+1]
 * 0000000140067D7C: jnz     short loc_140067D73
 * 0000000140067D7E: lea     rcx, [rax+1]
 * 0000000140067D82: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067D89: add     rcx, rdx
 * 0000000140067D8C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067D91: lea     rax, [rax+1]
 * 0000000140067D95: jnz     short loc_140067D8C
 * 0000000140067D97: lea     rdx, [rax+1]
 * 0000000140067D9B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067DA2: add     rdx, rcx
 * 0000000140067DA5: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067DAA: lea     rax, [rax+1]
 * 0000000140067DAE: jnz     short loc_140067DA5
 * 0000000140067DB0: lea     rcx, [rax+1]
 * 0000000140067DB4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067DBB: add     rcx, rdx
 * 0000000140067DBE: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067DC3: lea     rax, [rax+1]
 * 0000000140067DC7: jnz     short loc_140067DBE
 * 0000000140067DC9: lea     rdx, [rax+1]
 * 0000000140067DCD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067DD4: add     rdx, rcx
 * 0000000140067DD7: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067DDC: lea     rax, [rax+1]
 * 0000000140067DE0: jnz     short loc_140067DD7
 * 0000000140067DE2: lea     rcx, [rax+1]
 * 0000000140067DE6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067DED: add     rcx, rdx
 * 0000000140067DF0: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067DF5: lea     rax, [rax+1]
 * 0000000140067DF9: jnz     short loc_140067DF0
 * 0000000140067DFB: lea     rdx, [rax+1]
 * 0000000140067DFF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067E06: add     rdx, rcx
 * 0000000140067E09: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067E0E: lea     rax, [rax+1]
 * 0000000140067E12: jnz     short loc_140067E09
 * 0000000140067E14: lea     rcx, [rax+1]
 * 0000000140067E18: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067E1F: add     rcx, rdx
 * 0000000140067E22: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067E27: lea     rax, [rax+1]
 * 0000000140067E2B: jnz     short loc_140067E22
 * 0000000140067E2D: lea     rdx, [rax+1]
 * 0000000140067E31: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067E38: add     rdx, rcx
 * 0000000140067E3B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067E40: lea     rax, [rax+1]
 * 0000000140067E44: jnz     short loc_140067E3B
 * 0000000140067E46: lea     rcx, [rax+1]
 * 0000000140067E4A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067E51: add     rcx, rdx
 * 0000000140067E54: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067E59: lea     rax, [rax+1]
 * 0000000140067E5D: jnz     short loc_140067E54
 * 0000000140067E5F: lea     rdx, [rax+1]
 * 0000000140067E63: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067E6A: add     rdx, rcx
 * 0000000140067E6D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067E72: lea     rax, [rax+1]
 * 0000000140067E76: jnz     short loc_140067E6D
 * 0000000140067E78: lea     rcx, [rax+1]
 * 0000000140067E7C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067E83: add     rcx, rdx
 * 0000000140067E86: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067E8B: lea     rax, [rax+1]
 * 0000000140067E8F: jnz     short loc_140067E86
 * 0000000140067E91: lea     rdx, [rax+1]
 * 0000000140067E95: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067E9C: add     rdx, rcx
 * 0000000140067E9F: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067EA4: lea     rax, [rax+1]
 * 0000000140067EA8: jnz     short loc_140067E9F
 * 0000000140067EAA: lea     rcx, [rax+1]
 * 0000000140067EAE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067EB5: add     rcx, rdx
 * 0000000140067EB8: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067EBD: lea     rax, [rax+1]
 * 0000000140067EC1: jnz     short loc_140067EB8
 * 0000000140067EC3: lea     rdx, [rax+1]
 * 0000000140067EC7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067ECE: add     rdx, rcx
 * 0000000140067ED1: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067ED6: lea     rax, [rax+1]
 * 0000000140067EDA: jnz     short loc_140067ED1
 * 0000000140067EDC: lea     rcx, [rax+1]
 * 0000000140067EE0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067EE7: add     rcx, rdx
 * 0000000140067EEA: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067EEF: lea     rax, [rax+1]
 * 0000000140067EF3: jnz     short loc_140067EEA
 * 0000000140067EF5: lea     rdx, [rax+1]
 * 0000000140067EF9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067F00: add     rdx, rcx
 * 0000000140067F03: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067F08: lea     rax, [rax+1]
 * 0000000140067F0C: jnz     short loc_140067F03
 * 0000000140067F0E: lea     rcx, [rax+1]
 * 0000000140067F12: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067F19: add     rcx, rdx
 * 0000000140067F1C: inc     rax
 * 0000000140067F1F: cmp     byte ptr [rcx+rax], 0
 * 0000000140067F23: jnz     short loc_140067F1C
 * 0000000140067F25: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140067F28: inc     rax
 * 0000000140067F2B: add     rax, rcx
 * 0000000140067F2E: jmp     loc_140066E12
 * 0000000140067F33: inc     rax
 * 0000000140067F36: cmp     byte ptr [rcx+rax], 0
 * 0000000140067F3A: jnz     short loc_140067F33
 * 0000000140067F3C: inc     rax
 * 0000000140067F3F: add     rax, rcx
 * 0000000140067F42: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140067F49: cmp     edx, 0Dh
 * 0000000140067F4C: jnz     loc_1400681A6
 * 0000000140067F52: mov     [rdi], rax
 * 0000000140067F55: inc     rcx
 * 0000000140067F58: cmp     byte ptr [rax+rcx], 0
 * 0000000140067F5C: jnz     short loc_140067F55
 * 0000000140067F5E: lea     rdx, [rax+1]
 * 0000000140067F62: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067F69: add     rdx, rcx
 * 0000000140067F6C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067F71: lea     rax, [rax+1]
 * 0000000140067F75: jnz     short loc_140067F6C
 * 0000000140067F77: lea     rcx, [rax+1]
 * 0000000140067F7B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067F82: add     rcx, rdx
 * 0000000140067F85: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067F8A: lea     rax, [rax+1]
 * 0000000140067F8E: jnz     short loc_140067F85
 * 0000000140067F90: lea     rdx, [rax+1]
 * 0000000140067F94: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067F9B: add     rdx, rcx
 * 0000000140067F9E: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067FA3: lea     rax, [rax+1]
 * 0000000140067FA7: jnz     short loc_140067F9E
 * 0000000140067FA9: lea     rcx, [rax+1]
 * 0000000140067FAD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067FB4: add     rcx, rdx
 * 0000000140067FB7: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067FBC: lea     rax, [rax+1]
 * 0000000140067FC0: jnz     short loc_140067FB7
 * 0000000140067FC2: lea     rdx, [rax+1]
 * 0000000140067FC6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067FCD: add     rdx, rcx
 * 0000000140067FD0: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067FD5: lea     rax, [rax+1]
 * 0000000140067FD9: jnz     short loc_140067FD0
 * 0000000140067FDB: lea     rcx, [rax+1]
 * 0000000140067FDF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067FE6: add     rcx, rdx
 * 0000000140067FE9: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067FEE: lea     rax, [rax+1]
 * 0000000140067FF2: jnz     short loc_140067FE9
 * 0000000140067FF4: lea     rdx, [rax+1]
 * 0000000140067FF8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067FFF: add     rdx, rcx
 * 0000000140068002: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068007: lea     rax, [rax+1]
 * 000000014006800B: jnz     short loc_140068002
 * 000000014006800D: lea     rcx, [rax+1]
 * 0000000140068011: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068018: add     rcx, rdx
 * 000000014006801B: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068020: lea     rax, [rax+1]
 * 0000000140068024: jnz     short loc_14006801B
 * 0000000140068026: lea     rdx, [rax+1]
 * 000000014006802A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068031: add     rdx, rcx
 * 0000000140068034: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068039: lea     rax, [rax+1]
 * 000000014006803D: jnz     short loc_140068034
 * 000000014006803F: lea     rcx, [rax+1]
 * 0000000140068043: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006804A: add     rcx, rdx
 * 000000014006804D: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068052: lea     rax, [rax+1]
 * 0000000140068056: jnz     short loc_14006804D
 * 0000000140068058: lea     rdx, [rax+1]
 * 000000014006805C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068063: add     rdx, rcx
 * 0000000140068066: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006806B: lea     rax, [rax+1]
 * 000000014006806F: jnz     short loc_140068066
 * 0000000140068071: lea     rcx, [rax+1]
 * 0000000140068075: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006807C: add     rcx, rdx
 * 000000014006807F: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068084: lea     rax, [rax+1]
 * 0000000140068088: jnz     short loc_14006807F
 * 000000014006808A: lea     rdx, [rax+1]
 * 000000014006808E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068095: add     rdx, rcx
 * 0000000140068098: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006809D: lea     rax, [rax+1]
 * 00000001400680A1: jnz     short loc_140068098
 * 00000001400680A3: lea     rcx, [rax+1]
 * 00000001400680A7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400680AE: add     rcx, rdx
 * 00000001400680B1: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400680B6: lea     rax, [rax+1]
 * 00000001400680BA: jnz     short loc_1400680B1
 * 00000001400680BC: lea     rdx, [rax+1]
 * 00000001400680C0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400680C7: add     rdx, rcx
 * 00000001400680CA: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400680CF: lea     rax, [rax+1]
 * 00000001400680D3: jnz     short loc_1400680CA
 * 00000001400680D5: lea     rcx, [rax+1]
 * 00000001400680D9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400680E0: add     rcx, rdx
 * 00000001400680E3: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400680E8: lea     rax, [rax+1]
 * 00000001400680EC: jnz     short loc_1400680E3
 * 00000001400680EE: lea     rdx, [rax+1]
 * 00000001400680F2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400680F9: add     rdx, rcx
 * 00000001400680FC: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068101: lea     rax, [rax+1]
 * 0000000140068105: jnz     short loc_1400680FC
 * 0000000140068107: lea     rcx, [rax+1]
 * 000000014006810B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068112: add     rcx, rdx
 * 0000000140068115: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006811A: lea     rax, [rax+1]
 * 000000014006811E: jnz     short loc_140068115
 * 0000000140068120: lea     rdx, [rax+1]
 * 0000000140068124: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006812B: add     rdx, rcx
 * 000000014006812E: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068133: lea     rax, [rax+1]
 * 0000000140068137: jnz     short loc_14006812E
 * 0000000140068139: lea     rcx, [rax+1]
 * 000000014006813D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068144: add     rcx, rdx
 * 0000000140068147: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006814C: lea     rax, [rax+1]
 * 0000000140068150: jnz     short loc_140068147
 * 0000000140068152: lea     rdx, [rax+1]
 * 0000000140068156: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006815D: add     rdx, rcx
 * 0000000140068160: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068165: lea     rax, [rax+1]
 * 0000000140068169: jnz     short loc_140068160
 * 000000014006816B: lea     rcx, [rax+1]
 * 000000014006816F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068176: add     rcx, rdx
 * 0000000140068179: inc     rax
 * 000000014006817C: cmp     byte ptr [rcx+rax], 0
 * 0000000140068180: jnz     short loc_140068179
 * 0000000140068182: inc     rax
 * 0000000140068185: add     rcx, rax
 * 0000000140068188: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006818F: inc     rax
 * 0000000140068192: cmp     byte ptr [rcx+rax], 0
 * 0000000140068196: jnz     short loc_14006818F
 * 0000000140068198: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006819B: inc     rax
 * 000000014006819E: add     rax, rcx
 * 00000001400681A1: jmp     loc_140066E12
 * 00000001400681A6: inc     rcx
 * 00000001400681A9: cmp     byte ptr [rax+rcx], 0
 * 00000001400681AD: jnz     short loc_1400681A6
 * 00000001400681AF: inc     rcx
 * 00000001400681B2: add     rcx, rax
 * 00000001400681B5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400681BC: cmp     edx, 0Eh
 * 00000001400681BF: jnz     loc_140068405
 * 00000001400681C5: mov     [rdi], rcx
 * 00000001400681C8: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400681CD: lea     rax, [rax+1]
 * 00000001400681D1: jnz     short loc_1400681C8
 * 00000001400681D3: lea     rdx, [rax+1]
 * 00000001400681D7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400681DE: add     rdx, rcx
 * 00000001400681E1: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400681E6: lea     rax, [rax+1]
 * 00000001400681EA: jnz     short loc_1400681E1
 * 00000001400681EC: lea     rcx, [rax+1]
 * 00000001400681F0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400681F7: add     rcx, rdx
 * 00000001400681FA: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400681FF: lea     rax, [rax+1]
 * 0000000140068203: jnz     short loc_1400681FA
 * 0000000140068205: lea     rdx, [rax+1]
 * 0000000140068209: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068210: add     rdx, rcx
 * 0000000140068213: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068218: lea     rax, [rax+1]
 * 000000014006821C: jnz     short loc_140068213
 * 000000014006821E: lea     rcx, [rax+1]
 * 0000000140068222: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068229: add     rcx, rdx
 * 000000014006822C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068231: lea     rax, [rax+1]
 * 0000000140068235: jnz     short loc_14006822C
 * 0000000140068237: lea     rdx, [rax+1]
 * 000000014006823B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068242: add     rdx, rcx
 * 0000000140068245: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006824A: lea     rax, [rax+1]
 * 000000014006824E: jnz     short loc_140068245
 * 0000000140068250: lea     rcx, [rax+1]
 * 0000000140068254: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006825B: add     rcx, rdx
 * 000000014006825E: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068263: lea     rax, [rax+1]
 * 0000000140068267: jnz     short loc_14006825E
 * 0000000140068269: lea     rdx, [rax+1]
 * 000000014006826D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068274: add     rdx, rcx
 * 0000000140068277: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006827C: lea     rax, [rax+1]
 * 0000000140068280: jnz     short loc_140068277
 * 0000000140068282: lea     rcx, [rax+1]
 * 0000000140068286: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006828D: add     rcx, rdx
 * 0000000140068290: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068295: lea     rax, [rax+1]
 * 0000000140068299: jnz     short loc_140068290
 * 000000014006829B: lea     rdx, [rax+1]
 * 000000014006829F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400682A6: add     rdx, rcx
 * 00000001400682A9: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400682AE: lea     rax, [rax+1]
 * 00000001400682B2: jnz     short loc_1400682A9
 * 00000001400682B4: lea     rcx, [rax+1]
 * 00000001400682B8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400682BF: add     rcx, rdx
 * 00000001400682C2: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400682C7: lea     rax, [rax+1]
 * 00000001400682CB: jnz     short loc_1400682C2
 * 00000001400682CD: lea     rdx, [rax+1]
 * 00000001400682D1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400682D8: add     rdx, rcx
 * 00000001400682DB: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400682E0: lea     rax, [rax+1]
 * 00000001400682E4: jnz     short loc_1400682DB
 * 00000001400682E6: lea     rcx, [rax+1]
 * 00000001400682EA: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400682F1: add     rcx, rdx
 * 00000001400682F4: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400682F9: lea     rax, [rax+1]
 * 00000001400682FD: jnz     short loc_1400682F4
 * 00000001400682FF: lea     rdx, [rax+1]
 * 0000000140068303: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006830A: add     rdx, rcx
 * 000000014006830D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068312: lea     rax, [rax+1]
 * 0000000140068316: jnz     short loc_14006830D
 * 0000000140068318: lea     rcx, [rax+1]
 * 000000014006831C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068323: add     rcx, rdx
 * 0000000140068326: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006832B: lea     rax, [rax+1]
 * 000000014006832F: jnz     short loc_140068326
 * 0000000140068331: lea     rdx, [rax+1]
 * 0000000140068335: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006833C: add     rdx, rcx
 * 000000014006833F: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068344: lea     rax, [rax+1]
 * 0000000140068348: jnz     short loc_14006833F
 * 000000014006834A: lea     rcx, [rax+1]
 * 000000014006834E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068355: add     rcx, rdx
 * 0000000140068358: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006835D: lea     rax, [rax+1]
 * 0000000140068361: jnz     short loc_140068358
 * 0000000140068363: lea     rdx, [rax+1]
 * 0000000140068367: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006836E: add     rdx, rcx
 * 0000000140068371: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068376: lea     rax, [rax+1]
 * 000000014006837A: jnz     short loc_140068371
 * 000000014006837C: lea     rcx, [rax+1]
 * 0000000140068380: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068387: add     rcx, rdx
 * 000000014006838A: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006838F: lea     rax, [rax+1]
 * 0000000140068393: jnz     short loc_14006838A
 * 0000000140068395: lea     rdx, [rax+1]
 * 0000000140068399: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400683A0: add     rdx, rcx
 * 00000001400683A3: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400683A8: lea     rax, [rax+1]
 * 00000001400683AC: jnz     short loc_1400683A3
 * 00000001400683AE: lea     rcx, [rax+1]
 * 00000001400683B2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400683B9: add     rcx, rdx
 * 00000001400683BC: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400683C1: lea     rax, [rax+1]
 * 00000001400683C5: jnz     short loc_1400683BC
 * 00000001400683C7: lea     rdx, [rax+1]
 * 00000001400683CB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400683D2: add     rdx, rcx
 * 00000001400683D5: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400683DA: lea     rax, [rax+1]
 * 00000001400683DE: jnz     short loc_1400683D5
 * 00000001400683E0: lea     rcx, [rax+1]
 * 00000001400683E4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400683EB: add     rcx, rdx
 * 00000001400683EE: inc     rax
 * 00000001400683F1: cmp     byte ptr [rcx+rax], 0
 * 00000001400683F5: jnz     short loc_1400683EE
 * 00000001400683F7: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400683FA: inc     rax
 * 00000001400683FD: add     rax, rcx
 * 0000000140068400: jmp     loc_140066E12
 * 0000000140068405: inc     rax
 * 0000000140068408: cmp     byte ptr [rcx+rax], 0
 * 000000014006840C: jnz     short loc_140068405
 * 000000014006840E: inc     rax
 * 0000000140068411: add     rax, rcx
 * 0000000140068414: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006841B: cmp     edx, 0Fh
 * 000000014006841E: jnz     loc_140068646
 * 0000000140068424: mov     [rdi], rax
 * 0000000140068427: inc     rcx
 * 000000014006842A: cmp     byte ptr [rax+rcx], 0
 * 000000014006842E: jnz     short loc_140068427
 * 0000000140068430: lea     rdx, [rax+1]
 * 0000000140068434: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006843B: add     rdx, rcx
 * 000000014006843E: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068443: lea     rax, [rax+1]
 * 0000000140068447: jnz     short loc_14006843E
 * 0000000140068449: lea     rcx, [rax+1]
 * 000000014006844D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068454: add     rcx, rdx
 * 0000000140068457: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006845C: lea     rax, [rax+1]
 * 0000000140068460: jnz     short loc_140068457
 * 0000000140068462: lea     rdx, [rax+1]
 * 0000000140068466: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006846D: add     rdx, rcx
 * 0000000140068470: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068475: lea     rax, [rax+1]
 * 0000000140068479: jnz     short loc_140068470
 * 000000014006847B: lea     rcx, [rax+1]
 * 000000014006847F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068486: add     rcx, rdx
 * 0000000140068489: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006848E: lea     rax, [rax+1]
 * 0000000140068492: jnz     short loc_140068489
 * 0000000140068494: lea     rdx, [rax+1]
 * 0000000140068498: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006849F: add     rdx, rcx
 * 00000001400684A2: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400684A7: lea     rax, [rax+1]
 * 00000001400684AB: jnz     short loc_1400684A2
 * 00000001400684AD: lea     rcx, [rax+1]
 * 00000001400684B1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400684B8: add     rcx, rdx
 * 00000001400684BB: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400684C0: lea     rax, [rax+1]
 * 00000001400684C4: jnz     short loc_1400684BB
 * 00000001400684C6: lea     rdx, [rax+1]
 * 00000001400684CA: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400684D1: add     rdx, rcx
 * 00000001400684D4: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400684D9: lea     rax, [rax+1]
 * 00000001400684DD: jnz     short loc_1400684D4
 * 00000001400684DF: lea     rcx, [rax+1]
 * 00000001400684E3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400684EA: add     rcx, rdx
 * 00000001400684ED: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400684F2: lea     rax, [rax+1]
 * 00000001400684F6: jnz     short loc_1400684ED
 * 00000001400684F8: lea     rdx, [rax+1]
 * 00000001400684FC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068503: add     rdx, rcx
 * 0000000140068506: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006850B: lea     rax, [rax+1]
 * 000000014006850F: jnz     short loc_140068506
 * 0000000140068511: lea     rcx, [rax+1]
 * 0000000140068515: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006851C: add     rcx, rdx
 * 000000014006851F: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068524: lea     rax, [rax+1]
 * 0000000140068528: jnz     short loc_14006851F
 * 000000014006852A: lea     rdx, [rax+1]
 * 000000014006852E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068535: add     rdx, rcx
 * 0000000140068538: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006853D: lea     rax, [rax+1]
 * 0000000140068541: jnz     short loc_140068538
 * 0000000140068543: lea     rcx, [rax+1]
 * 0000000140068547: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006854E: add     rcx, rdx
 * 0000000140068551: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068556: lea     rax, [rax+1]
 * 000000014006855A: jnz     short loc_140068551
 * 000000014006855C: lea     rdx, [rax+1]
 * 0000000140068560: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068567: add     rdx, rcx
 * 000000014006856A: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006856F: lea     rax, [rax+1]
 * 0000000140068573: jnz     short loc_14006856A
 * 0000000140068575: lea     rcx, [rax+1]
 * 0000000140068579: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068580: add     rcx, rdx
 * 0000000140068583: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068588: lea     rax, [rax+1]
 * 000000014006858C: jnz     short loc_140068583
 * 000000014006858E: lea     rdx, [rax+1]
 * 0000000140068592: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068599: add     rdx, rcx
 * 000000014006859C: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400685A1: lea     rax, [rax+1]
 * 00000001400685A5: jnz     short loc_14006859C
 * 00000001400685A7: lea     rcx, [rax+1]
 * 00000001400685AB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400685B2: add     rcx, rdx
 * 00000001400685B5: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400685BA: lea     rax, [rax+1]
 * 00000001400685BE: jnz     short loc_1400685B5
 * 00000001400685C0: lea     rdx, [rax+1]
 * 00000001400685C4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400685CB: add     rdx, rcx
 * 00000001400685CE: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400685D3: lea     rax, [rax+1]
 * 00000001400685D7: jnz     short loc_1400685CE
 * 00000001400685D9: lea     rcx, [rax+1]
 * 00000001400685DD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400685E4: add     rcx, rdx
 * 00000001400685E7: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400685EC: lea     rax, [rax+1]
 * 00000001400685F0: jnz     short loc_1400685E7
 * 00000001400685F2: lea     rdx, [rax+1]
 * 00000001400685F6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400685FD: add     rdx, rcx
 * 0000000140068600: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068605: lea     rax, [rax+1]
 * 0000000140068609: jnz     short loc_140068600
 * 000000014006860B: lea     rcx, [rax+1]
 * 000000014006860F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068616: add     rcx, rdx
 * 0000000140068619: inc     rax
 * 000000014006861C: cmp     byte ptr [rcx+rax], 0
 * 0000000140068620: jnz     short loc_140068619
 * 0000000140068622: inc     rax
 * 0000000140068625: add     rcx, rax
 * 0000000140068628: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006862F: inc     rax
 * 0000000140068632: cmp     byte ptr [rcx+rax], 0
 * 0000000140068636: jnz     short loc_14006862F
 * 0000000140068638: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006863B: inc     rax
 * 000000014006863E: add     rax, rcx
 * 0000000140068641: jmp     loc_140066E12
 * 0000000140068646: inc     rcx
 * 0000000140068649: cmp     byte ptr [rax+rcx], 0
 * 000000014006864D: jnz     short loc_140068646
 * 000000014006864F: inc     rcx
 * 0000000140068652: add     rcx, rax
 * 0000000140068655: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006865C: cmp     edx, 10h
 * 000000014006865F: jnz     loc_140068873
 * 0000000140068665: mov     [rdi], rcx
 * 0000000140068668: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006866D: lea     rax, [rax+1]
 * 0000000140068671: jnz     short loc_140068668
 * 0000000140068673: lea     rdx, [rax+1]
 * 0000000140068677: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006867E: add     rdx, rcx
 * 0000000140068681: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068686: lea     rax, [rax+1]
 * 000000014006868A: jnz     short loc_140068681
 * 000000014006868C: lea     rcx, [rax+1]
 * 0000000140068690: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068697: add     rcx, rdx
 * 000000014006869A: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006869F: lea     rax, [rax+1]
 * 00000001400686A3: jnz     short loc_14006869A
 * 00000001400686A5: lea     rdx, [rax+1]
 * 00000001400686A9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400686B0: add     rdx, rcx
 * 00000001400686B3: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400686B8: lea     rax, [rax+1]
 * 00000001400686BC: jnz     short loc_1400686B3
 * 00000001400686BE: lea     rcx, [rax+1]
 * 00000001400686C2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400686C9: add     rcx, rdx
 * 00000001400686CC: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400686D1: lea     rax, [rax+1]
 * 00000001400686D5: jnz     short loc_1400686CC
 * 00000001400686D7: lea     rdx, [rax+1]
 * 00000001400686DB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400686E2: add     rdx, rcx
 * 00000001400686E5: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400686EA: lea     rax, [rax+1]
 * 00000001400686EE: jnz     short loc_1400686E5
 * 00000001400686F0: lea     rcx, [rax+1]
 * 00000001400686F4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400686FB: add     rcx, rdx
 * 00000001400686FE: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068703: lea     rax, [rax+1]
 * 0000000140068707: jnz     short loc_1400686FE
 * 0000000140068709: lea     rdx, [rax+1]
 * 000000014006870D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068714: add     rdx, rcx
 * 0000000140068717: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006871C: lea     rax, [rax+1]
 * 0000000140068720: jnz     short loc_140068717
 * 0000000140068722: lea     rcx, [rax+1]
 * 0000000140068726: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006872D: add     rcx, rdx
 * 0000000140068730: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068735: lea     rax, [rax+1]
 * 0000000140068739: jnz     short loc_140068730
 * 000000014006873B: lea     rdx, [rax+1]
 * 000000014006873F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068746: add     rdx, rcx
 * 0000000140068749: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006874E: lea     rax, [rax+1]
 * 0000000140068752: jnz     short loc_140068749
 * 0000000140068754: lea     rcx, [rax+1]
 * 0000000140068758: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006875F: add     rcx, rdx
 * 0000000140068762: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068767: lea     rax, [rax+1]
 * 000000014006876B: jnz     short loc_140068762
 * 000000014006876D: lea     rdx, [rax+1]
 * 0000000140068771: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068778: add     rdx, rcx
 * 000000014006877B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068780: lea     rax, [rax+1]
 * 0000000140068784: jnz     short loc_14006877B
 * 0000000140068786: lea     rcx, [rax+1]
 * 000000014006878A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068791: add     rcx, rdx
 * 0000000140068794: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068799: lea     rax, [rax+1]
 * 000000014006879D: jnz     short loc_140068794
 * 000000014006879F: lea     rdx, [rax+1]
 * 00000001400687A3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400687AA: add     rdx, rcx
 * 00000001400687AD: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400687B2: lea     rax, [rax+1]
 * 00000001400687B6: jnz     short loc_1400687AD
 * 00000001400687B8: lea     rcx, [rax+1]
 * 00000001400687BC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400687C3: add     rcx, rdx
 * 00000001400687C6: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400687CB: lea     rax, [rax+1]
 * 00000001400687CF: jnz     short loc_1400687C6
 * 00000001400687D1: lea     rdx, [rax+1]
 * 00000001400687D5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400687DC: add     rdx, rcx
 * 00000001400687DF: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400687E4: lea     rax, [rax+1]
 * 00000001400687E8: jnz     short loc_1400687DF
 * 00000001400687EA: lea     rcx, [rax+1]
 * 00000001400687EE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400687F5: add     rcx, rdx
 * 00000001400687F8: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400687FD: lea     rax, [rax+1]
 * 0000000140068801: jnz     short loc_1400687F8
 * 0000000140068803: lea     rdx, [rax+1]
 * 0000000140068807: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006880E: add     rdx, rcx
 * 0000000140068811: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068816: lea     rax, [rax+1]
 * 000000014006881A: jnz     short loc_140068811
 * 000000014006881C: lea     rcx, [rax+1]
 * 0000000140068820: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068827: add     rcx, rdx
 * 000000014006882A: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006882F: lea     rax, [rax+1]
 * 0000000140068833: jnz     short loc_14006882A
 * 0000000140068835: lea     rdx, [rax+1]
 * 0000000140068839: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068840: add     rdx, rcx
 * 0000000140068843: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068848: lea     rax, [rax+1]
 * 000000014006884C: jnz     short loc_140068843
 * 000000014006884E: lea     rcx, [rax+1]
 * 0000000140068852: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068859: add     rcx, rdx
 * 000000014006885C: inc     rax
 * 000000014006885F: cmp     byte ptr [rcx+rax], 0
 * 0000000140068863: jnz     short loc_14006885C
 * 0000000140068865: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140068868: inc     rax
 * 000000014006886B: add     rax, rcx
 * 000000014006886E: jmp     loc_140066E12
 * 0000000140068873: inc     rax
 * 0000000140068876: cmp     byte ptr [rcx+rax], 0
 * 000000014006887A: jnz     short loc_140068873
 * 000000014006887C: inc     rax
 * 000000014006887F: add     rax, rcx
 * 0000000140068882: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140068889: cmp     edx, 11h
 * 000000014006888C: jnz     loc_140068A82
 * 0000000140068892: mov     [rdi], rax
 * 0000000140068895: inc     rcx
 * 0000000140068898: cmp     byte ptr [rax+rcx], 0
 * 000000014006889C: jnz     short loc_140068895
 * 000000014006889E: lea     rdx, [rax+1]
 * 00000001400688A2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400688A9: add     rdx, rcx
 * 00000001400688AC: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400688B1: lea     rax, [rax+1]
 * 00000001400688B5: jnz     short loc_1400688AC
 * 00000001400688B7: lea     rcx, [rax+1]
 * 00000001400688BB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400688C2: add     rcx, rdx
 * 00000001400688C5: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400688CA: lea     rax, [rax+1]
 * 00000001400688CE: jnz     short loc_1400688C5
 * 00000001400688D0: lea     rdx, [rax+1]
 * 00000001400688D4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400688DB: add     rdx, rcx
 * 00000001400688DE: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400688E3: lea     rax, [rax+1]
 * 00000001400688E7: jnz     short loc_1400688DE
 * 00000001400688E9: lea     rcx, [rax+1]
 * 00000001400688ED: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400688F4: add     rcx, rdx
 * 00000001400688F7: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400688FC: lea     rax, [rax+1]
 * 0000000140068900: jnz     short loc_1400688F7
 * 0000000140068902: lea     rdx, [rax+1]
 * 0000000140068906: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006890D: add     rdx, rcx
 * 0000000140068910: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068915: lea     rax, [rax+1]
 * 0000000140068919: jnz     short loc_140068910
 * 000000014006891B: lea     rcx, [rax+1]
 * 000000014006891F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068926: add     rcx, rdx
 * 0000000140068929: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006892E: lea     rax, [rax+1]
 * 0000000140068932: jnz     short loc_140068929
 * 0000000140068934: lea     rdx, [rax+1]
 * 0000000140068938: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006893F: add     rdx, rcx
 * 0000000140068942: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068947: lea     rax, [rax+1]
 * 000000014006894B: jnz     short loc_140068942
 * 000000014006894D: lea     rcx, [rax+1]
 * 0000000140068951: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068958: add     rcx, rdx
 * 000000014006895B: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068960: lea     rax, [rax+1]
 * 0000000140068964: jnz     short loc_14006895B
 * 0000000140068966: lea     rdx, [rax+1]
 * 000000014006896A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068971: add     rdx, rcx
 * 0000000140068974: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068979: lea     rax, [rax+1]
 * 000000014006897D: jnz     short loc_140068974
 * 000000014006897F: lea     rcx, [rax+1]
 * 0000000140068983: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006898A: add     rcx, rdx
 * 000000014006898D: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068992: lea     rax, [rax+1]
 * 0000000140068996: jnz     short loc_14006898D
 * 0000000140068998: lea     rdx, [rax+1]
 * 000000014006899C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400689A3: add     rdx, rcx
 * 00000001400689A6: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400689AB: lea     rax, [rax+1]
 * 00000001400689AF: jnz     short loc_1400689A6
 * 00000001400689B1: lea     rcx, [rax+1]
 * 00000001400689B5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400689BC: add     rcx, rdx
 * 00000001400689BF: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400689C4: lea     rax, [rax+1]
 * 00000001400689C8: jnz     short loc_1400689BF
 * 00000001400689CA: lea     rdx, [rax+1]
 * 00000001400689CE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400689D5: add     rdx, rcx
 * 00000001400689D8: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400689DD: lea     rax, [rax+1]
 * 00000001400689E1: jnz     short loc_1400689D8
 * 00000001400689E3: lea     rcx, [rax+1]
 * 00000001400689E7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400689EE: add     rcx, rdx
 * 00000001400689F1: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400689F6: lea     rax, [rax+1]
 * 00000001400689FA: jnz     short loc_1400689F1
 * 00000001400689FC: lea     rdx, [rax+1]
 * 0000000140068A00: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068A07: add     rdx, rcx
 * 0000000140068A0A: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068A0F: lea     rax, [rax+1]
 * 0000000140068A13: jnz     short loc_140068A0A
 * 0000000140068A15: lea     rcx, [rax+1]
 * 0000000140068A19: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068A20: add     rcx, rdx
 * 0000000140068A23: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068A28: lea     rax, [rax+1]
 * 0000000140068A2C: jnz     short loc_140068A23
 * 0000000140068A2E: lea     rdx, [rax+1]
 * 0000000140068A32: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068A39: add     rdx, rcx
 * 0000000140068A3C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068A41: lea     rax, [rax+1]
 * 0000000140068A45: jnz     short loc_140068A3C
 * 0000000140068A47: lea     rcx, [rax+1]
 * 0000000140068A4B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068A52: add     rcx, rdx
 * 0000000140068A55: inc     rax
 * 0000000140068A58: cmp     byte ptr [rcx+rax], 0
 * 0000000140068A5C: jnz     short loc_140068A55
 * 0000000140068A5E: inc     rax
 * 0000000140068A61: add     rcx, rax
 * 0000000140068A64: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068A6B: inc     rax
 * 0000000140068A6E: cmp     byte ptr [rcx+rax], 0
 * 0000000140068A72: jnz     short loc_140068A6B
 * 0000000140068A74: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140068A77: inc     rax
 * 0000000140068A7A: add     rax, rcx
 * 0000000140068A7D: jmp     loc_140066E12
 * 0000000140068A82: inc     rcx
 * 0000000140068A85: cmp     byte ptr [rax+rcx], 0
 * 0000000140068A89: jnz     short loc_140068A82
 * 0000000140068A8B: inc     rcx
 * 0000000140068A8E: add     rcx, rax
 * 0000000140068A91: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068A98: cmp     edx, 12h
 * 0000000140068A9B: jnz     loc_140068C7D
 * 0000000140068AA1: mov     [rdi], rcx
 * 0000000140068AA4: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068AA9: lea     rax, [rax+1]
 * 0000000140068AAD: jnz     short loc_140068AA4
 * 0000000140068AAF: lea     rdx, [rax+1]
 * 0000000140068AB3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068ABA: add     rdx, rcx
 * 0000000140068ABD: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068AC2: lea     rax, [rax+1]
 * 0000000140068AC6: jnz     short loc_140068ABD
 * 0000000140068AC8: lea     rcx, [rax+1]
 * 0000000140068ACC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068AD3: add     rcx, rdx
 * 0000000140068AD6: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068ADB: lea     rax, [rax+1]
 * 0000000140068ADF: jnz     short loc_140068AD6
 * 0000000140068AE1: lea     rdx, [rax+1]
 * 0000000140068AE5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068AEC: add     rdx, rcx
 * 0000000140068AEF: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068AF4: lea     rax, [rax+1]
 * 0000000140068AF8: jnz     short loc_140068AEF
 * 0000000140068AFA: lea     rcx, [rax+1]
 * 0000000140068AFE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068B05: add     rcx, rdx
 * 0000000140068B08: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068B0D: lea     rax, [rax+1]
 * 0000000140068B11: jnz     short loc_140068B08
 * 0000000140068B13: lea     rdx, [rax+1]
 * 0000000140068B17: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068B1E: add     rdx, rcx
 * 0000000140068B21: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068B26: lea     rax, [rax+1]
 * 0000000140068B2A: jnz     short loc_140068B21
 * 0000000140068B2C: lea     rcx, [rax+1]
 * 0000000140068B30: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068B37: add     rcx, rdx
 * 0000000140068B3A: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068B3F: lea     rax, [rax+1]
 * 0000000140068B43: jnz     short loc_140068B3A
 * 0000000140068B45: lea     rdx, [rax+1]
 * 0000000140068B49: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068B50: add     rdx, rcx
 * 0000000140068B53: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068B58: lea     rax, [rax+1]
 * 0000000140068B5C: jnz     short loc_140068B53
 * 0000000140068B5E: lea     rcx, [rax+1]
 * 0000000140068B62: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068B69: add     rcx, rdx
 * 0000000140068B6C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068B71: lea     rax, [rax+1]
 * 0000000140068B75: jnz     short loc_140068B6C
 * 0000000140068B77: lea     rdx, [rax+1]
 * 0000000140068B7B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068B82: add     rdx, rcx
 * 0000000140068B85: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068B8A: lea     rax, [rax+1]
 * 0000000140068B8E: jnz     short loc_140068B85
 * 0000000140068B90: lea     rcx, [rax+1]
 * 0000000140068B94: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068B9B: add     rcx, rdx
 * 0000000140068B9E: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068BA3: lea     rax, [rax+1]
 * 0000000140068BA7: jnz     short loc_140068B9E
 * 0000000140068BA9: lea     rdx, [rax+1]
 * 0000000140068BAD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068BB4: add     rdx, rcx
 * 0000000140068BB7: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068BBC: lea     rax, [rax+1]
 * 0000000140068BC0: jnz     short loc_140068BB7
 * 0000000140068BC2: lea     rcx, [rax+1]
 * 0000000140068BC6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068BCD: add     rcx, rdx
 * 0000000140068BD0: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068BD5: lea     rax, [rax+1]
 * 0000000140068BD9: jnz     short loc_140068BD0
 * 0000000140068BDB: lea     rdx, [rax+1]
 * 0000000140068BDF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068BE6: add     rdx, rcx
 * 0000000140068BE9: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068BEE: lea     rax, [rax+1]
 * 0000000140068BF2: jnz     short loc_140068BE9
 * 0000000140068BF4: lea     rcx, [rax+1]
 * 0000000140068BF8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068BFF: add     rcx, rdx
 * 0000000140068C02: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068C07: lea     rax, [rax+1]
 * 0000000140068C0B: jnz     short loc_140068C02
 * 0000000140068C0D: lea     rdx, [rax+1]
 * 0000000140068C11: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068C18: add     rdx, rcx
 * 0000000140068C1B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068C20: lea     rax, [rax+1]
 * 0000000140068C24: jnz     short loc_140068C1B
 * 0000000140068C26: lea     rcx, [rax+1]
 * 0000000140068C2A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068C31: add     rcx, rdx
 * 0000000140068C34: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068C39: lea     rax, [rax+1]
 * 0000000140068C3D: jnz     short loc_140068C34
 * 0000000140068C3F: lea     rdx, [rax+1]
 * 0000000140068C43: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068C4A: add     rdx, rcx
 * 0000000140068C4D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068C52: lea     rax, [rax+1]
 * 0000000140068C56: jnz     short loc_140068C4D
 * 0000000140068C58: lea     rcx, [rax+1]
 * 0000000140068C5C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068C63: add     rcx, rdx
 * 0000000140068C66: inc     rax
 * 0000000140068C69: cmp     byte ptr [rcx+rax], 0
 * 0000000140068C6D: jnz     short loc_140068C66
 * 0000000140068C6F: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140068C72: inc     rax
 * 0000000140068C75: add     rax, rcx
 * 0000000140068C78: jmp     loc_140066E12
 * 0000000140068C7D: inc     rax
 * 0000000140068C80: cmp     byte ptr [rcx+rax], 0
 * 0000000140068C84: jnz     short loc_140068C7D
 * 0000000140068C86: inc     rax
 * 0000000140068C89: add     rax, rcx
 * 0000000140068C8C: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140068C93: cmp     edx, 13h
 * 0000000140068C96: jnz     loc_140068E5A
 * 0000000140068C9C: mov     [rdi], rax
 * 0000000140068C9F: inc     rcx
 * 0000000140068CA2: cmp     byte ptr [rax+rcx], 0
 * 0000000140068CA6: jnz     short loc_140068C9F
 * 0000000140068CA8: lea     rdx, [rax+1]
 * 0000000140068CAC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068CB3: add     rdx, rcx
 * 0000000140068CB6: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068CBB: lea     rax, [rax+1]
 * 0000000140068CBF: jnz     short loc_140068CB6
 * 0000000140068CC1: lea     rcx, [rax+1]
 * 0000000140068CC5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068CCC: add     rcx, rdx
 * 0000000140068CCF: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068CD4: lea     rax, [rax+1]
 * 0000000140068CD8: jnz     short loc_140068CCF
 * 0000000140068CDA: lea     rdx, [rax+1]
 * 0000000140068CDE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068CE5: add     rdx, rcx
 * 0000000140068CE8: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068CED: lea     rax, [rax+1]
 * 0000000140068CF1: jnz     short loc_140068CE8
 * 0000000140068CF3: lea     rcx, [rax+1]
 * 0000000140068CF7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068CFE: add     rcx, rdx
 * 0000000140068D01: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068D06: lea     rax, [rax+1]
 * 0000000140068D0A: jnz     short loc_140068D01
 * 0000000140068D0C: lea     rdx, [rax+1]
 * 0000000140068D10: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068D17: add     rdx, rcx
 * 0000000140068D1A: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068D1F: lea     rax, [rax+1]
 * 0000000140068D23: jnz     short loc_140068D1A
 * 0000000140068D25: lea     rcx, [rax+1]
 * 0000000140068D29: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068D30: add     rcx, rdx
 * 0000000140068D33: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068D38: lea     rax, [rax+1]
 * 0000000140068D3C: jnz     short loc_140068D33
 * 0000000140068D3E: lea     rdx, [rax+1]
 * 0000000140068D42: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068D49: add     rdx, rcx
 * 0000000140068D4C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068D51: lea     rax, [rax+1]
 * 0000000140068D55: jnz     short loc_140068D4C
 * 0000000140068D57: lea     rcx, [rax+1]
 * 0000000140068D5B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068D62: add     rcx, rdx
 * 0000000140068D65: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068D6A: lea     rax, [rax+1]
 * 0000000140068D6E: jnz     short loc_140068D65
 * 0000000140068D70: lea     rdx, [rax+1]
 * 0000000140068D74: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068D7B: add     rdx, rcx
 * 0000000140068D7E: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068D83: lea     rax, [rax+1]
 * 0000000140068D87: jnz     short loc_140068D7E
 * 0000000140068D89: lea     rcx, [rax+1]
 * 0000000140068D8D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068D94: add     rcx, rdx
 * 0000000140068D97: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068D9C: lea     rax, [rax+1]
 * 0000000140068DA0: jnz     short loc_140068D97
 * 0000000140068DA2: lea     rdx, [rax+1]
 * 0000000140068DA6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068DAD: add     rdx, rcx
 * 0000000140068DB0: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068DB5: lea     rax, [rax+1]
 * 0000000140068DB9: jnz     short loc_140068DB0
 * 0000000140068DBB: lea     rcx, [rax+1]
 * 0000000140068DBF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068DC6: add     rcx, rdx
 * 0000000140068DC9: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068DCE: lea     rax, [rax+1]
 * 0000000140068DD2: jnz     short loc_140068DC9
 * 0000000140068DD4: lea     rdx, [rax+1]
 * 0000000140068DD8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068DDF: add     rdx, rcx
 * 0000000140068DE2: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068DE7: lea     rax, [rax+1]
 * 0000000140068DEB: jnz     short loc_140068DE2
 * 0000000140068DED: lea     rcx, [rax+1]
 * 0000000140068DF1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068DF8: add     rcx, rdx
 * 0000000140068DFB: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068E00: lea     rax, [rax+1]
 * 0000000140068E04: jnz     short loc_140068DFB
 * 0000000140068E06: lea     rdx, [rax+1]
 * 0000000140068E0A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068E11: add     rdx, rcx
 * 0000000140068E14: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068E19: lea     rax, [rax+1]
 * 0000000140068E1D: jnz     short loc_140068E14
 * 0000000140068E1F: lea     rcx, [rax+1]
 * 0000000140068E23: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068E2A: add     rcx, rdx
 * 0000000140068E2D: inc     rax
 * 0000000140068E30: cmp     byte ptr [rcx+rax], 0
 * 0000000140068E34: jnz     short loc_140068E2D
 * 0000000140068E36: inc     rax
 * 0000000140068E39: add     rcx, rax
 * 0000000140068E3C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068E43: inc     rax
 * 0000000140068E46: cmp     byte ptr [rcx+rax], 0
 * 0000000140068E4A: jnz     short loc_140068E43
 * 0000000140068E4C: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140068E4F: inc     rax
 * 0000000140068E52: add     rax, rcx
 * 0000000140068E55: jmp     loc_140066E12
 * 0000000140068E5A: inc     rcx
 * 0000000140068E5D: cmp     byte ptr [rax+rcx], 0
 * 0000000140068E61: jnz     short loc_140068E5A
 * 0000000140068E63: inc     rcx
 * 0000000140068E66: add     rcx, rax
 * 0000000140068E69: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068E70: cmp     edx, 14h
 * 0000000140068E73: jnz     loc_140069023
 * 0000000140068E79: mov     [rdi], rcx
 * 0000000140068E7C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068E81: lea     rax, [rax+1]
 * 0000000140068E85: jnz     short loc_140068E7C
 * 0000000140068E87: lea     rdx, [rax+1]
 * 0000000140068E8B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068E92: add     rdx, rcx
 * 0000000140068E95: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068E9A: lea     rax, [rax+1]
 * 0000000140068E9E: jnz     short loc_140068E95
 * 0000000140068EA0: lea     rcx, [rax+1]
 * 0000000140068EA4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068EAB: add     rcx, rdx
 * 0000000140068EAE: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068EB3: lea     rax, [rax+1]
 * 0000000140068EB7: jnz     short loc_140068EAE
 * 0000000140068EB9: lea     rdx, [rax+1]
 * 0000000140068EBD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068EC4: add     rdx, rcx
 * 0000000140068EC7: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068ECC: lea     rax, [rax+1]
 * 0000000140068ED0: jnz     short loc_140068EC7
 * 0000000140068ED2: lea     rcx, [rax+1]
 * 0000000140068ED6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068EDD: add     rcx, rdx
 * 0000000140068EE0: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068EE5: lea     rax, [rax+1]
 * 0000000140068EE9: jnz     short loc_140068EE0
 * 0000000140068EEB: lea     rdx, [rax+1]
 * 0000000140068EEF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068EF6: add     rdx, rcx
 * 0000000140068EF9: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068EFE: lea     rax, [rax+1]
 * 0000000140068F02: jnz     short loc_140068EF9
 * 0000000140068F04: lea     rcx, [rax+1]
 * 0000000140068F08: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068F0F: add     rcx, rdx
 * 0000000140068F12: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068F17: lea     rax, [rax+1]
 * 0000000140068F1B: jnz     short loc_140068F12
 * 0000000140068F1D: lea     rdx, [rax+1]
 * 0000000140068F21: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068F28: add     rdx, rcx
 * 0000000140068F2B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068F30: lea     rax, [rax+1]
 * 0000000140068F34: jnz     short loc_140068F2B
 * 0000000140068F36: lea     rcx, [rax+1]
 * 0000000140068F3A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068F41: add     rcx, rdx
 * 0000000140068F44: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068F49: lea     rax, [rax+1]
 * 0000000140068F4D: jnz     short loc_140068F44
 * 0000000140068F4F: lea     rdx, [rax+1]
 * 0000000140068F53: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068F5A: add     rdx, rcx
 * 0000000140068F5D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068F62: lea     rax, [rax+1]
 * 0000000140068F66: jnz     short loc_140068F5D
 * 0000000140068F68: lea     rcx, [rax+1]
 * 0000000140068F6C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068F73: add     rcx, rdx
 * 0000000140068F76: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068F7B: lea     rax, [rax+1]
 * 0000000140068F7F: jnz     short loc_140068F76
 * 0000000140068F81: lea     rdx, [rax+1]
 * 0000000140068F85: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068F8C: add     rdx, rcx
 * 0000000140068F8F: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068F94: lea     rax, [rax+1]
 * 0000000140068F98: jnz     short loc_140068F8F
 * 0000000140068F9A: lea     rcx, [rax+1]
 * 0000000140068F9E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068FA5: add     rcx, rdx
 * 0000000140068FA8: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068FAD: lea     rax, [rax+1]
 * 0000000140068FB1: jnz     short loc_140068FA8
 * 0000000140068FB3: lea     rdx, [rax+1]
 * 0000000140068FB7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068FBE: add     rdx, rcx
 * 0000000140068FC1: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068FC6: lea     rax, [rax+1]
 * 0000000140068FCA: jnz     short loc_140068FC1
 * 0000000140068FCC: lea     rcx, [rax+1]
 * 0000000140068FD0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068FD7: add     rcx, rdx
 * 0000000140068FDA: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068FDF: lea     rax, [rax+1]
 * 0000000140068FE3: jnz     short loc_140068FDA
 * 0000000140068FE5: lea     rdx, [rax+1]
 * 0000000140068FE9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068FF0: add     rdx, rcx
 * 0000000140068FF3: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068FF8: lea     rax, [rax+1]
 * 0000000140068FFC: jnz     short loc_140068FF3
 * 0000000140068FFE: lea     rcx, [rax+1]
 * 0000000140069002: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069009: add     rcx, rdx
 * 000000014006900C: inc     rax
 * 000000014006900F: cmp     byte ptr [rcx+rax], 0
 * 0000000140069013: jnz     short loc_14006900C
 * 0000000140069015: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140069018: inc     rax
 * 000000014006901B: add     rax, rcx
 * 000000014006901E: jmp     loc_140066E12
 * 0000000140069023: inc     rax
 * 0000000140069026: cmp     byte ptr [rcx+rax], 0
 * 000000014006902A: jnz     short loc_140069023
 * 000000014006902C: inc     rax
 * 000000014006902F: add     rax, rcx
 * 0000000140069032: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140069039: cmp     edx, 15h
 * 000000014006903C: jnz     loc_1400691CE
 * 0000000140069042: mov     [rdi], rax
 * 0000000140069045: inc     rcx
 * 0000000140069048: cmp     byte ptr [rax+rcx], 0
 * 000000014006904C: jnz     short loc_140069045
 * 000000014006904E: lea     rdx, [rax+1]
 * 0000000140069052: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069059: add     rdx, rcx
 * 000000014006905C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069061: lea     rax, [rax+1]
 * 0000000140069065: jnz     short loc_14006905C
 * 0000000140069067: lea     rcx, [rax+1]
 * 000000014006906B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069072: add     rcx, rdx
 * 0000000140069075: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006907A: lea     rax, [rax+1]
 * 000000014006907E: jnz     short loc_140069075
 * 0000000140069080: lea     rdx, [rax+1]
 * 0000000140069084: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006908B: add     rdx, rcx
 * 000000014006908E: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069093: lea     rax, [rax+1]
 * 0000000140069097: jnz     short loc_14006908E
 * 0000000140069099: lea     rcx, [rax+1]
 * 000000014006909D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400690A4: add     rcx, rdx
 * 00000001400690A7: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400690AC: lea     rax, [rax+1]
 * 00000001400690B0: jnz     short loc_1400690A7
 * 00000001400690B2: lea     rdx, [rax+1]
 * 00000001400690B6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400690BD: add     rdx, rcx
 * 00000001400690C0: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400690C5: lea     rax, [rax+1]
 * 00000001400690C9: jnz     short loc_1400690C0
 * 00000001400690CB: lea     rcx, [rax+1]
 * 00000001400690CF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400690D6: add     rcx, rdx
 * 00000001400690D9: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400690DE: lea     rax, [rax+1]
 * 00000001400690E2: jnz     short loc_1400690D9
 * 00000001400690E4: lea     rdx, [rax+1]
 * 00000001400690E8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400690EF: add     rdx, rcx
 * 00000001400690F2: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400690F7: lea     rax, [rax+1]
 * 00000001400690FB: jnz     short loc_1400690F2
 * 00000001400690FD: lea     rcx, [rax+1]
 * 0000000140069101: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069108: add     rcx, rdx
 * 000000014006910B: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069110: lea     rax, [rax+1]
 * 0000000140069114: jnz     short loc_14006910B
 * 0000000140069116: lea     rdx, [rax+1]
 * 000000014006911A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069121: add     rdx, rcx
 * 0000000140069124: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069129: lea     rax, [rax+1]
 * 000000014006912D: jnz     short loc_140069124
 * 000000014006912F: lea     rcx, [rax+1]
 * 0000000140069133: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006913A: add     rcx, rdx
 * 000000014006913D: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069142: lea     rax, [rax+1]
 * 0000000140069146: jnz     short loc_14006913D
 * 0000000140069148: lea     rdx, [rax+1]
 * 000000014006914C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069153: add     rdx, rcx
 * 0000000140069156: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006915B: lea     rax, [rax+1]
 * 000000014006915F: jnz     short loc_140069156
 * 0000000140069161: lea     rcx, [rax+1]
 * 0000000140069165: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006916C: add     rcx, rdx
 * 000000014006916F: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069174: lea     rax, [rax+1]
 * 0000000140069178: jnz     short loc_14006916F
 * 000000014006917A: lea     rdx, [rax+1]
 * 000000014006917E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069185: add     rdx, rcx
 * 0000000140069188: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006918D: lea     rax, [rax+1]
 * 0000000140069191: jnz     short loc_140069188
 * 0000000140069193: lea     rcx, [rax+1]
 * 0000000140069197: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006919E: add     rcx, rdx
 * 00000001400691A1: inc     rax
 * 00000001400691A4: cmp     byte ptr [rcx+rax], 0
 * 00000001400691A8: jnz     short loc_1400691A1
 * 00000001400691AA: inc     rax
 * 00000001400691AD: add     rcx, rax
 * 00000001400691B0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400691B7: inc     rax
 * 00000001400691BA: cmp     byte ptr [rcx+rax], 0
 * 00000001400691BE: jnz     short loc_1400691B7
 * 00000001400691C0: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400691C3: inc     rax
 * 00000001400691C6: add     rax, rcx
 * 00000001400691C9: jmp     loc_140066E12
 * 00000001400691CE: inc     rcx
 * 00000001400691D1: cmp     byte ptr [rax+rcx], 0
 * 00000001400691D5: jnz     short loc_1400691CE
 * 00000001400691D7: inc     rcx
 * 00000001400691DA: add     rcx, rax
 * 00000001400691DD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400691E4: cmp     edx, 16h
 * 00000001400691E7: jnz     loc_140069365
 * 00000001400691ED: mov     [rdi], rcx
 * 00000001400691F0: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400691F5: lea     rax, [rax+1]
 * 00000001400691F9: jnz     short loc_1400691F0
 * 00000001400691FB: lea     rdx, [rax+1]
 * 00000001400691FF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069206: add     rdx, rcx
 * 0000000140069209: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006920E: lea     rax, [rax+1]
 * 0000000140069212: jnz     short loc_140069209
 * 0000000140069214: lea     rcx, [rax+1]
 * 0000000140069218: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006921F: add     rcx, rdx
 * 0000000140069222: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069227: lea     rax, [rax+1]
 * 000000014006922B: jnz     short loc_140069222
 * 000000014006922D: lea     rdx, [rax+1]
 * 0000000140069231: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069238: add     rdx, rcx
 * 000000014006923B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069240: lea     rax, [rax+1]
 * 0000000140069244: jnz     short loc_14006923B
 * 0000000140069246: lea     rcx, [rax+1]
 * 000000014006924A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069251: add     rcx, rdx
 * 0000000140069254: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069259: lea     rax, [rax+1]
 * 000000014006925D: jnz     short loc_140069254
 * 000000014006925F: lea     rdx, [rax+1]
 * 0000000140069263: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006926A: add     rdx, rcx
 * 000000014006926D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069272: lea     rax, [rax+1]
 * 0000000140069276: jnz     short loc_14006926D
 * 0000000140069278: lea     rcx, [rax+1]
 * 000000014006927C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069283: add     rcx, rdx
 * 0000000140069286: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006928B: lea     rax, [rax+1]
 * 000000014006928F: jnz     short loc_140069286
 * 0000000140069291: lea     rdx, [rax+1]
 * 0000000140069295: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006929C: add     rdx, rcx
 * 000000014006929F: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400692A4: lea     rax, [rax+1]
 * 00000001400692A8: jnz     short loc_14006929F
 * 00000001400692AA: lea     rcx, [rax+1]
 * 00000001400692AE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400692B5: add     rcx, rdx
 * 00000001400692B8: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400692BD: lea     rax, [rax+1]
 * 00000001400692C1: jnz     short loc_1400692B8
 * 00000001400692C3: lea     rdx, [rax+1]
 * 00000001400692C7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400692CE: add     rdx, rcx
 * 00000001400692D1: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400692D6: lea     rax, [rax+1]
 * 00000001400692DA: jnz     short loc_1400692D1
 * 00000001400692DC: lea     rcx, [rax+1]
 * 00000001400692E0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400692E7: add     rcx, rdx
 * 00000001400692EA: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400692EF: lea     rax, [rax+1]
 * 00000001400692F3: jnz     short loc_1400692EA
 * 00000001400692F5: lea     rdx, [rax+1]
 * 00000001400692F9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069300: add     rdx, rcx
 * 0000000140069303: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069308: lea     rax, [rax+1]
 * 000000014006930C: jnz     short loc_140069303
 * 000000014006930E: lea     rcx, [rax+1]
 * 0000000140069312: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069319: add     rcx, rdx
 * 000000014006931C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069321: lea     rax, [rax+1]
 * 0000000140069325: jnz     short loc_14006931C
 * 0000000140069327: lea     rdx, [rax+1]
 * 000000014006932B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069332: add     rdx, rcx
 * 0000000140069335: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006933A: lea     rax, [rax+1]
 * 000000014006933E: jnz     short loc_140069335
 * 0000000140069340: lea     rcx, [rax+1]
 * 0000000140069344: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006934B: add     rcx, rdx
 * 000000014006934E: inc     rax
 * 0000000140069351: cmp     byte ptr [rcx+rax], 0
 * 0000000140069355: jnz     short loc_14006934E
 * 0000000140069357: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006935A: inc     rax
 * 000000014006935D: add     rax, rcx
 * 0000000140069360: jmp     loc_140066E12
 * 0000000140069365: inc     rax
 * 0000000140069368: cmp     byte ptr [rcx+rax], 0
 * 000000014006936C: jnz     short loc_140069365
 * 000000014006936E: inc     rax
 * 0000000140069371: add     rax, rcx
 * 0000000140069374: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006937B: cmp     edx, 17h
 * 000000014006937E: jnz     loc_1400694DE
 * 0000000140069384: mov     [rdi], rax
 * 0000000140069387: inc     rcx
 * 000000014006938A: cmp     byte ptr [rax+rcx], 0
 * 000000014006938E: jnz     short loc_140069387
 * 0000000140069390: lea     rdx, [rax+1]
 * 0000000140069394: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006939B: add     rdx, rcx
 * 000000014006939E: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400693A3: lea     rax, [rax+1]
 * 00000001400693A7: jnz     short loc_14006939E
 * 00000001400693A9: lea     rcx, [rax+1]
 * 00000001400693AD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400693B4: add     rcx, rdx
 * 00000001400693B7: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400693BC: lea     rax, [rax+1]
 * 00000001400693C0: jnz     short loc_1400693B7
 * 00000001400693C2: lea     rdx, [rax+1]
 * 00000001400693C6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400693CD: add     rdx, rcx
 * 00000001400693D0: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400693D5: lea     rax, [rax+1]
 * 00000001400693D9: jnz     short loc_1400693D0
 * 00000001400693DB: lea     rcx, [rax+1]
 * 00000001400693DF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400693E6: add     rcx, rdx
 * 00000001400693E9: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400693EE: lea     rax, [rax+1]
 * 00000001400693F2: jnz     short loc_1400693E9
 * 00000001400693F4: lea     rdx, [rax+1]
 * 00000001400693F8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400693FF: add     rdx, rcx
 * 0000000140069402: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069407: lea     rax, [rax+1]
 * 000000014006940B: jnz     short loc_140069402
 * 000000014006940D: lea     rcx, [rax+1]
 * 0000000140069411: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069418: add     rcx, rdx
 * 000000014006941B: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069420: lea     rax, [rax+1]
 * 0000000140069424: jnz     short loc_14006941B
 * 0000000140069426: lea     rdx, [rax+1]
 * 000000014006942A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069431: add     rdx, rcx
 * 0000000140069434: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069439: lea     rax, [rax+1]
 * 000000014006943D: jnz     short loc_140069434
 * 000000014006943F: lea     rcx, [rax+1]
 * 0000000140069443: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006944A: add     rcx, rdx
 * 000000014006944D: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069452: lea     rax, [rax+1]
 * 0000000140069456: jnz     short loc_14006944D
 * 0000000140069458: lea     rdx, [rax+1]
 * 000000014006945C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069463: add     rdx, rcx
 * 0000000140069466: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006946B: lea     rax, [rax+1]
 * 000000014006946F: jnz     short loc_140069466
 * 0000000140069471: lea     rcx, [rax+1]
 * 0000000140069475: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006947C: add     rcx, rdx
 * 000000014006947F: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069484: lea     rax, [rax+1]
 * 0000000140069488: jnz     short loc_14006947F
 * 000000014006948A: lea     rdx, [rax+1]
 * 000000014006948E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069495: add     rdx, rcx
 * 0000000140069498: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006949D: lea     rax, [rax+1]
 * 00000001400694A1: jnz     short loc_140069498
 * 00000001400694A3: lea     rcx, [rax+1]
 * 00000001400694A7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400694AE: add     rcx, rdx
 * 00000001400694B1: inc     rax
 * 00000001400694B4: cmp     byte ptr [rcx+rax], 0
 * 00000001400694B8: jnz     short loc_1400694B1
 * 00000001400694BA: inc     rax
 * 00000001400694BD: add     rcx, rax
 * 00000001400694C0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400694C7: inc     rax
 * 00000001400694CA: cmp     byte ptr [rcx+rax], 0
 * 00000001400694CE: jnz     short loc_1400694C7
 * 00000001400694D0: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400694D3: inc     rax
 * 00000001400694D6: add     rax, rcx
 * 00000001400694D9: jmp     loc_140066E12
 * 00000001400694DE: inc     rcx
 * 00000001400694E1: cmp     byte ptr [rax+rcx], 0
 * 00000001400694E5: jnz     short loc_1400694DE
 * 00000001400694E7: inc     rcx
 * 00000001400694EA: add     rcx, rax
 * 00000001400694ED: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400694F4: cmp     edx, 18h
 * 00000001400694F7: jnz     loc_140069643
 * 00000001400694FD: mov     [rdi], rcx
 * 0000000140069500: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069505: lea     rax, [rax+1]
 * 0000000140069509: jnz     short loc_140069500
 * 000000014006950B: lea     rdx, [rax+1]
 * 000000014006950F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069516: add     rdx, rcx
 * 0000000140069519: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006951E: lea     rax, [rax+1]
 * 0000000140069522: jnz     short loc_140069519
 * 0000000140069524: lea     rcx, [rax+1]
 * 0000000140069528: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006952F: add     rcx, rdx
 * 0000000140069532: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069537: lea     rax, [rax+1]
 * 000000014006953B: jnz     short loc_140069532
 * 000000014006953D: lea     rdx, [rax+1]
 * 0000000140069541: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069548: add     rdx, rcx
 * 000000014006954B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069550: lea     rax, [rax+1]
 * 0000000140069554: jnz     short loc_14006954B
 * 0000000140069556: lea     rcx, [rax+1]
 * 000000014006955A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069561: add     rcx, rdx
 * 0000000140069564: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069569: lea     rax, [rax+1]
 * 000000014006956D: jnz     short loc_140069564
 * 000000014006956F: lea     rdx, [rax+1]
 * 0000000140069573: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006957A: add     rdx, rcx
 * 000000014006957D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069582: lea     rax, [rax+1]
 * 0000000140069586: jnz     short loc_14006957D
 * 0000000140069588: lea     rcx, [rax+1]
 * 000000014006958C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069593: add     rcx, rdx
 * 0000000140069596: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006959B: lea     rax, [rax+1]
 * 000000014006959F: jnz     short loc_140069596
 * 00000001400695A1: lea     rdx, [rax+1]
 * 00000001400695A5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400695AC: add     rdx, rcx
 * 00000001400695AF: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400695B4: lea     rax, [rax+1]
 * 00000001400695B8: jnz     short loc_1400695AF
 * 00000001400695BA: lea     rcx, [rax+1]
 * 00000001400695BE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400695C5: add     rcx, rdx
 * 00000001400695C8: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400695CD: lea     rax, [rax+1]
 * 00000001400695D1: jnz     short loc_1400695C8
 * 00000001400695D3: lea     rdx, [rax+1]
 * 00000001400695D7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400695DE: add     rdx, rcx
 * 00000001400695E1: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400695E6: lea     rax, [rax+1]
 * 00000001400695EA: jnz     short loc_1400695E1
 * 00000001400695EC: lea     rcx, [rax+1]
 * 00000001400695F0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400695F7: add     rcx, rdx
 * 00000001400695FA: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400695FF: lea     rax, [rax+1]
 * 0000000140069603: jnz     short loc_1400695FA
 * 0000000140069605: lea     rdx, [rax+1]
 * 0000000140069609: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069610: add     rdx, rcx
 * 0000000140069613: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069618: lea     rax, [rax+1]
 * 000000014006961C: jnz     short loc_140069613
 * 000000014006961E: lea     rcx, [rax+1]
 * 0000000140069622: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069629: add     rcx, rdx
 * 000000014006962C: inc     rax
 * 000000014006962F: cmp     byte ptr [rcx+rax], 0
 * 0000000140069633: jnz     short loc_14006962C
 * 0000000140069635: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140069638: inc     rax
 * 000000014006963B: add     rax, rcx
 * 000000014006963E: jmp     loc_140066E12
 * 0000000140069643: inc     rax
 * 0000000140069646: cmp     byte ptr [rcx+rax], 0
 * 000000014006964A: jnz     short loc_140069643
 * 000000014006964C: inc     rax
 * 000000014006964F: add     rax, rcx
 * 0000000140069652: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140069659: cmp     edx, 19h
 * 000000014006965C: jnz     loc_14006978A
 * 0000000140069662: mov     [rdi], rax
 * 0000000140069665: inc     rcx
 * 0000000140069668: cmp     byte ptr [rax+rcx], 0
 * 000000014006966C: jnz     short loc_140069665
 * 000000014006966E: lea     rdx, [rax+1]
 * 0000000140069672: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069679: add     rdx, rcx
 * 000000014006967C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069681: lea     rax, [rax+1]
 * 0000000140069685: jnz     short loc_14006967C
 * 0000000140069687: lea     rcx, [rax+1]
 * 000000014006968B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069692: add     rcx, rdx
 * 0000000140069695: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006969A: lea     rax, [rax+1]
 * 000000014006969E: jnz     short loc_140069695
 * 00000001400696A0: lea     rdx, [rax+1]
 * 00000001400696A4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400696AB: add     rdx, rcx
 * 00000001400696AE: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400696B3: lea     rax, [rax+1]
 * 00000001400696B7: jnz     short loc_1400696AE
 * 00000001400696B9: lea     rcx, [rax+1]
 * 00000001400696BD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400696C4: add     rcx, rdx
 * 00000001400696C7: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400696CC: lea     rax, [rax+1]
 * 00000001400696D0: jnz     short loc_1400696C7
 * 00000001400696D2: lea     rdx, [rax+1]
 * 00000001400696D6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400696DD: add     rdx, rcx
 * 00000001400696E0: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400696E5: lea     rax, [rax+1]
 * 00000001400696E9: jnz     short loc_1400696E0
 * 00000001400696EB: lea     rcx, [rax+1]
 * 00000001400696EF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400696F6: add     rcx, rdx
 * 00000001400696F9: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400696FE: lea     rax, [rax+1]
 * 0000000140069702: jnz     short loc_1400696F9
 * 0000000140069704: lea     rdx, [rax+1]
 * 0000000140069708: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006970F: add     rdx, rcx
 * 0000000140069712: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069717: lea     rax, [rax+1]
 * 000000014006971B: jnz     short loc_140069712
 * 000000014006971D: lea     rcx, [rax+1]
 * 0000000140069721: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069728: add     rcx, rdx
 * 000000014006972B: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069730: lea     rax, [rax+1]
 * 0000000140069734: jnz     short loc_14006972B
 * 0000000140069736: lea     rdx, [rax+1]
 * 000000014006973A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069741: add     rdx, rcx
 * 0000000140069744: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069749: lea     rax, [rax+1]
 * 000000014006974D: jnz     short loc_140069744
 * 000000014006974F: lea     rcx, [rax+1]
 * 0000000140069753: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006975A: add     rcx, rdx
 * 000000014006975D: inc     rax
 * 0000000140069760: cmp     byte ptr [rcx+rax], 0
 * 0000000140069764: jnz     short loc_14006975D
 * 0000000140069766: inc     rax
 * 0000000140069769: add     rcx, rax
 * 000000014006976C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069773: inc     rax
 * 0000000140069776: cmp     byte ptr [rcx+rax], 0
 * 000000014006977A: jnz     short loc_140069773
 * 000000014006977C: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006977F: inc     rax
 * 0000000140069782: add     rax, rcx
 * 0000000140069785: jmp     loc_140066E12
 * 000000014006978A: inc     rcx
 * 000000014006978D: cmp     byte ptr [rax+rcx], 0
 * 0000000140069791: jnz     short loc_14006978A
 * 0000000140069793: inc     rcx
 * 0000000140069796: add     rcx, rax
 * 0000000140069799: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400697A0: cmp     edx, 1Ah
 * 00000001400697A3: jnz     loc_1400698BD
 * 00000001400697A9: mov     [rdi], rcx
 * 00000001400697AC: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400697B1: lea     rax, [rax+1]
 * 00000001400697B5: jnz     short loc_1400697AC
 * 00000001400697B7: lea     rdx, [rax+1]
 * 00000001400697BB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400697C2: add     rdx, rcx
 * 00000001400697C5: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400697CA: lea     rax, [rax+1]
 * 00000001400697CE: jnz     short loc_1400697C5
 * 00000001400697D0: lea     rcx, [rax+1]
 * 00000001400697D4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400697DB: add     rcx, rdx
 * 00000001400697DE: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400697E3: lea     rax, [rax+1]
 * 00000001400697E7: jnz     short loc_1400697DE
 * 00000001400697E9: lea     rdx, [rax+1]
 * 00000001400697ED: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400697F4: add     rdx, rcx
 * 00000001400697F7: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400697FC: lea     rax, [rax+1]
 * 0000000140069800: jnz     short loc_1400697F7
 * 0000000140069802: lea     rcx, [rax+1]
 * 0000000140069806: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006980D: add     rcx, rdx
 * 0000000140069810: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069815: lea     rax, [rax+1]
 * 0000000140069819: jnz     short loc_140069810
 * 000000014006981B: lea     rdx, [rax+1]
 * 000000014006981F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069826: add     rdx, rcx
 * 0000000140069829: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006982E: lea     rax, [rax+1]
 * 0000000140069832: jnz     short loc_140069829
 * 0000000140069834: lea     rcx, [rax+1]
 * 0000000140069838: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006983F: add     rcx, rdx
 * 0000000140069842: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069847: lea     rax, [rax+1]
 * 000000014006984B: jnz     short loc_140069842
 * 000000014006984D: lea     rdx, [rax+1]
 * 0000000140069851: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069858: add     rdx, rcx
 * 000000014006985B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069860: lea     rax, [rax+1]
 * 0000000140069864: jnz     short loc_14006985B
 * 0000000140069866: lea     rcx, [rax+1]
 * 000000014006986A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069871: add     rcx, rdx
 * 0000000140069874: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069879: lea     rax, [rax+1]
 * 000000014006987D: jnz     short loc_140069874
 * 000000014006987F: lea     rdx, [rax+1]
 * 0000000140069883: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006988A: add     rdx, rcx
 * 000000014006988D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069892: lea     rax, [rax+1]
 * 0000000140069896: jnz     short loc_14006988D
 * 0000000140069898: lea     rcx, [rax+1]
 * 000000014006989C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400698A3: add     rcx, rdx
 * 00000001400698A6: inc     rax
 * 00000001400698A9: cmp     byte ptr [rcx+rax], 0
 * 00000001400698AD: jnz     short loc_1400698A6
 * 00000001400698AF: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400698B2: inc     rax
 * 00000001400698B5: add     rax, rcx
 * 00000001400698B8: jmp     loc_140066E12
 * 00000001400698BD: inc     rax
 * 00000001400698C0: cmp     byte ptr [rcx+rax], 0
 * 00000001400698C4: jnz     short loc_1400698BD
 * 00000001400698C6: inc     rax
 * 00000001400698C9: add     rax, rcx
 * 00000001400698CC: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 00000001400698D3: cmp     edx, 1Bh
 * 00000001400698D6: jnz     loc_1400699D2
 * 00000001400698DC: mov     [rdi], rax
 * 00000001400698DF: inc     rcx
 * 00000001400698E2: cmp     byte ptr [rax+rcx], 0
 * 00000001400698E6: jnz     short loc_1400698DF
 * 00000001400698E8: lea     rdx, [rax+1]
 * 00000001400698EC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400698F3: add     rdx, rcx
 * 00000001400698F6: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400698FB: lea     rax, [rax+1]
 * 00000001400698FF: jnz     short loc_1400698F6
 * 0000000140069901: lea     rcx, [rax+1]
 * 0000000140069905: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006990C: add     rcx, rdx
 * 000000014006990F: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069914: lea     rax, [rax+1]
 * 0000000140069918: jnz     short loc_14006990F
 * 000000014006991A: lea     rdx, [rax+1]
 * 000000014006991E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069925: add     rdx, rcx
 * 0000000140069928: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006992D: lea     rax, [rax+1]
 * 0000000140069931: jnz     short loc_140069928
 * 0000000140069933: lea     rcx, [rax+1]
 * 0000000140069937: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006993E: add     rcx, rdx
 * 0000000140069941: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069946: lea     rax, [rax+1]
 * 000000014006994A: jnz     short loc_140069941
 * 000000014006994C: lea     rdx, [rax+1]
 * 0000000140069950: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069957: add     rdx, rcx
 * 000000014006995A: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006995F: lea     rax, [rax+1]
 * 0000000140069963: jnz     short loc_14006995A
 * 0000000140069965: lea     rcx, [rax+1]
 * 0000000140069969: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069970: add     rcx, rdx
 * 0000000140069973: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069978: lea     rax, [rax+1]
 * 000000014006997C: jnz     short loc_140069973
 * 000000014006997E: lea     rdx, [rax+1]
 * 0000000140069982: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069989: add     rdx, rcx
 * 000000014006998C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069991: lea     rax, [rax+1]
 * 0000000140069995: jnz     short loc_14006998C
 * 0000000140069997: lea     rcx, [rax+1]
 * 000000014006999B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400699A2: add     rcx, rdx
 * 00000001400699A5: inc     rax
 * 00000001400699A8: cmp     byte ptr [rcx+rax], 0
 * 00000001400699AC: jnz     short loc_1400699A5
 * 00000001400699AE: inc     rax
 * 00000001400699B1: add     rcx, rax
 * 00000001400699B4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400699BB: inc     rax
 * 00000001400699BE: cmp     byte ptr [rcx+rax], 0
 * 00000001400699C2: jnz     short loc_1400699BB
 * 00000001400699C4: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400699C7: inc     rax
 * 00000001400699CA: add     rax, rcx
 * 00000001400699CD: jmp     loc_140066E12
 * 00000001400699D2: inc     rcx
 * 00000001400699D5: cmp     byte ptr [rax+rcx], 0
 * 00000001400699D9: jnz     short loc_1400699D2
 * 00000001400699DB: inc     rcx
 * 00000001400699DE: add     rcx, rax
 * 00000001400699E1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400699E8: cmp     edx, 1Ch
 * 00000001400699EB: jnz     loc_140069AD3
 * 00000001400699F1: mov     [rdi], rcx
 * 00000001400699F4: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400699F9: lea     rax, [rax+1]
 * 00000001400699FD: jnz     short loc_1400699F4
 * 00000001400699FF: lea     rdx, [rax+1]
 * 0000000140069A03: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069A0A: add     rdx, rcx
 * 0000000140069A0D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069A12: lea     rax, [rax+1]
 * 0000000140069A16: jnz     short loc_140069A0D
 * 0000000140069A18: lea     rcx, [rax+1]
 * 0000000140069A1C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069A23: add     rcx, rdx
 * 0000000140069A26: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069A2B: lea     rax, [rax+1]
 * 0000000140069A2F: jnz     short loc_140069A26
 * 0000000140069A31: lea     rdx, [rax+1]
 * 0000000140069A35: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069A3C: add     rdx, rcx
 * 0000000140069A3F: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069A44: lea     rax, [rax+1]
 * 0000000140069A48: jnz     short loc_140069A3F
 * 0000000140069A4A: lea     rcx, [rax+1]
 * 0000000140069A4E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069A55: add     rcx, rdx
 * 0000000140069A58: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069A5D: lea     rax, [rax+1]
 * 0000000140069A61: jnz     short loc_140069A58
 * 0000000140069A63: lea     rdx, [rax+1]
 * 0000000140069A67: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069A6E: add     rdx, rcx
 * 0000000140069A71: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069A76: lea     rax, [rax+1]
 * 0000000140069A7A: jnz     short loc_140069A71
 * 0000000140069A7C: lea     rcx, [rax+1]
 * 0000000140069A80: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069A87: add     rcx, rdx
 * 0000000140069A8A: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069A8F: lea     rax, [rax+1]
 * 0000000140069A93: jnz     short loc_140069A8A
 * 0000000140069A95: lea     rdx, [rax+1]
 * 0000000140069A99: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069AA0: add     rdx, rcx
 * 0000000140069AA3: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069AA8: lea     rax, [rax+1]
 * 0000000140069AAC: jnz     short loc_140069AA3
 * 0000000140069AAE: lea     rcx, [rax+1]
 * 0000000140069AB2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069AB9: add     rcx, rdx
 * 0000000140069ABC: inc     rax
 * 0000000140069ABF: cmp     byte ptr [rcx+rax], 0
 * 0000000140069AC3: jnz     short loc_140069ABC
 * 0000000140069AC5: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140069AC8: inc     rax
 * 0000000140069ACB: add     rax, rcx
 * 0000000140069ACE: jmp     loc_140066E12
 * 0000000140069AD3: inc     rax
 * 0000000140069AD6: cmp     byte ptr [rcx+rax], 0
 * 0000000140069ADA: jnz     short loc_140069AD3
 * 0000000140069ADC: inc     rax
 * 0000000140069ADF: add     rax, rcx
 * 0000000140069AE2: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140069AE9: cmp     edx, 1Dh
 * 0000000140069AEC: jnz     loc_140069BB6
 * 0000000140069AF2: mov     [rdi], rax
 * 0000000140069AF5: inc     rcx
 * 0000000140069AF8: cmp     byte ptr [rax+rcx], 0
 * 0000000140069AFC: jnz     short loc_140069AF5
 * 0000000140069AFE: lea     rdx, [rax+1]
 * 0000000140069B02: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069B09: add     rdx, rcx
 * 0000000140069B0C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069B11: lea     rax, [rax+1]
 * 0000000140069B15: jnz     short loc_140069B0C
 * 0000000140069B17: lea     rcx, [rax+1]
 * 0000000140069B1B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069B22: add     rcx, rdx
 * 0000000140069B25: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069B2A: lea     rax, [rax+1]
 * 0000000140069B2E: jnz     short loc_140069B25
 * 0000000140069B30: lea     rdx, [rax+1]
 * 0000000140069B34: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069B3B: add     rdx, rcx
 * 0000000140069B3E: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069B43: lea     rax, [rax+1]
 * 0000000140069B47: jnz     short loc_140069B3E
 * 0000000140069B49: lea     rcx, [rax+1]
 * 0000000140069B4D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069B54: add     rcx, rdx
 * 0000000140069B57: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069B5C: lea     rax, [rax+1]
 * 0000000140069B60: jnz     short loc_140069B57
 * 0000000140069B62: lea     rdx, [rax+1]
 * 0000000140069B66: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069B6D: add     rdx, rcx
 * 0000000140069B70: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069B75: lea     rax, [rax+1]
 * 0000000140069B79: jnz     short loc_140069B70
 * 0000000140069B7B: lea     rcx, [rax+1]
 * 0000000140069B7F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069B86: add     rcx, rdx
 * 0000000140069B89: inc     rax
 * 0000000140069B8C: cmp     byte ptr [rcx+rax], 0
 * 0000000140069B90: jnz     short loc_140069B89
 * 0000000140069B92: inc     rax
 * 0000000140069B95: add     rcx, rax
 * 0000000140069B98: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069B9F: inc     rax
 * 0000000140069BA2: cmp     byte ptr [rcx+rax], 0
 * 0000000140069BA6: jnz     short loc_140069B9F
 * 0000000140069BA8: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140069BAB: inc     rax
 * 0000000140069BAE: add     rax, rcx
 * 0000000140069BB1: jmp     loc_140066E12
 * 0000000140069BB6: inc     rcx
 * 0000000140069BB9: cmp     byte ptr [rax+rcx], 0
 * 0000000140069BBD: jnz     short loc_140069BB6
 * 0000000140069BBF: inc     rax
 * 0000000140069BC2: add     rax, rcx
 * 0000000140069BC5: cmp     edx, 1Eh
 * 0000000140069BC8: jnz     loc_1400658F1
 * 0000000140069BCE: mov     [rdi], rax
 * 0000000140069BD1: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140069BD8: inc     rcx
 * 0000000140069BDB: cmp     byte ptr [rax+rcx], 0
 * 0000000140069BDF: jnz     short loc_140069BD8
 * 0000000140069BE1: lea     rdx, [rax+1]
 * 0000000140069BE5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069BEC: add     rdx, rcx
 * 0000000140069BEF: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069BF4: lea     rax, [rax+1]
 * 0000000140069BF8: jnz     short loc_140069BEF
 * 0000000140069BFA: lea     rcx, [rax+1]
 * 0000000140069BFE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069C05: add     rcx, rdx
 * 0000000140069C08: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069C0D: lea     rax, [rax+1]
 * 0000000140069C11: jnz     short loc_140069C08
 * 0000000140069C13: lea     rdx, [rax+1]
 * 0000000140069C17: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069C1E: add     rdx, rcx
 * 0000000140069C21: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069C26: lea     rax, [rax+1]
 * 0000000140069C2A: jnz     short loc_140069C21
 * 0000000140069C2C: lea     rcx, [rax+1]
 * 0000000140069C30: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069C37: add     rcx, rdx
 * 0000000140069C3A: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069C3F: lea     rax, [rax+1]
 * 0000000140069C43: jnz     short loc_140069C3A
 * 0000000140069C45: lea     rdx, [rax+1]
 * 0000000140069C49: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069C50: add     rdx, rcx
 * 0000000140069C53: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069C58: lea     rax, [rax+1]
 * 0000000140069C5C: jnz     short loc_140069C53
 * 0000000140069C5E: lea     rcx, [rax+1]
 * 0000000140069C62: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069C69: add     rcx, rdx
 * 0000000140069C6C: inc     rax
 * 0000000140069C6F: cmp     byte ptr [rcx+rax], 0
 * 0000000140069C73: jnz     short loc_140069C6C
 * 0000000140069C75: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140069C78: inc     rax
 * 0000000140069C7B: add     rax, rcx
 * 0000000140069C7E: jmp     loc_140066E12
 * 0000000140069C83: mov     r9, [rbp+1170h+var_EB8]
 * 0000000140069C8A: lea     rcx, [rbp+1170h+var_300]
 * 0000000140069C91: xorps   xmm0, xmm0
 * 0000000140069C94: mov     [rbp+1170h+var_EB0], r15
 * 0000000140069C9B: xor     eax, eax
 * 0000000140069C9D: mov     dword ptr [rbp+1170h+var_11A0], r14d
 * 0000000140069CA1: mov     rdx, r15
 * 0000000140069CA4: mov     [rbp+1170h+var_1140], rcx
 * 0000000140069CA8: movups  xmmword ptr [r15], xmm0
 * 0000000140069CAC: mov     [r15+10h], rax
 * 0000000140069CB0: mov     edi, r14d
 * 0000000140069CB3: mov     [rbp+1170h+var_1170], rdx
 * 0000000140069CB7: mov     [rbp+1170h+var_EB8], r9
 * 0000000140069CBE: movzx   r8d, word ptr [rcx]
 * 0000000140069CC2: lea     rcx, unk_1400CB1D8
 * 0000000140069CC9: mov     eax, r14d
 * 0000000140069CCC: cmp     r8w, [rcx]
 * 0000000140069CD0: jz      short loc_140069CE2
 * 0000000140069CD2: inc     eax
 * 0000000140069CD4: add     rcx, 2
 * 0000000140069CD8: cmp     eax, 6
 * 0000000140069CDB: jb      short loc_140069CCC
 * 0000000140069CDD: jmp     loc_140069D9D
 * 0000000140069CE2: mov     rdi, [rbp+rax*8+1170h+var_410]
 * 0000000140069CEA: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140069CF1: cmp     byte ptr [rdi+rcx+1], 0
 * 0000000140069CF6: lea     rcx, [rcx+1]
 * 0000000140069CFA: jnz     short loc_140069CF1
 * 0000000140069CFC: lea     r9d, [rcx+1]
 * 0000000140069D00: mov     r10, 8F85170D18D27270h
 * 0000000140069D0A: mov     rax, cs:off_1400DD0C0
 * 0000000140069D11: mov     r8, rdi
 * 0000000140069D14: mov     dword ptr [rsp+1270h+var_1248], r14d
 * 0000000140069D19: xor     edx, edx
 * 0000000140069D1B: mov     ecx, 0FDE9h
 * 0000000140069D20: mov     [rsp+1270h+var_1250], r14
 * 0000000140069D25: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000140069D2B: movsxd  r13, eax
 * 0000000140069D2E: test    eax, eax
 * 0000000140069D30: jz      loc_140069E2D
 * 0000000140069D36: mov     rcx, r13
 * 0000000140069D39: add     rcx, rcx
 * 0000000140069D3C: call    WlSecureDesktop_midl_user_allocate
 * 0000000140069D41: mov     rcx, [rbp+1170h+var_1170]
 * 0000000140069D45: mov     [rcx], rax
 * 0000000140069D48: test    rax, rax
 * 0000000140069D4B: jz      loc_140069E25
 * 0000000140069D51: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140069D58: cmp     byte ptr [rdi+rcx+1], 0
 * 0000000140069D5D: lea     rcx, [rcx+1]
 * 0000000140069D61: jnz     short loc_140069D58
 * 0000000140069D63: lea     r9d, [rcx+1]
 * 0000000140069D67: mov     r10, 8F85170D18D27270h
 * 0000000140069D71: mov     dword ptr [rsp+1270h+var_1248], r13d
 * 0000000140069D76: mov     r8, rdi
 * 0000000140069D79: mov     [rsp+1270h+var_1250], rax
 * 0000000140069D7E: xor     edx, edx
 * 0000000140069D80: mov     rax, cs:off_1400DD0C0
 * 0000000140069D87: mov     ecx, 0FDE9h
 * 0000000140069D8C: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000140069D92: test    eax, eax
 * 0000000140069D94: jz      short loc_140069DEE
 * 0000000140069D96: mov     rdx, [rbp+1170h+var_1170]
 * 0000000140069D9A: mov     edi, dword ptr [rbp+1170h+var_11A0]
 * 0000000140069D9D: mov     rcx, [rbp+1170h+var_1140]
 * 0000000140069DA1: inc     edi
 * 0000000140069DA3: add     rcx, 2
 * 0000000140069DA7: mov     dword ptr [rbp+1170h+var_11A0], edi
 * 0000000140069DAA: add     rdx, 8
 * 0000000140069DAE: mov     [rbp+1170h+var_1140], rcx
 * 0000000140069DB2: mov     [rbp+1170h+var_1170], rdx
 * 0000000140069DB6: cmp     edi, 3
 * 0000000140069DB9: jb      loc_140069CBE
 * 0000000140069DBF: mov     eax, dword ptr [rbp+1170h+var_1168]
 * 0000000140069DC2: mov     r13d, dword ptr [rbp+1170h+var_1198]
 * 0000000140069DC6: mov     [rbp+1170h+var_860], eax
 * 0000000140069DCC: mov     [rbp+1170h+var_ED8], r15
 * 0000000140069DD3: mov     [rbp+1170h+var_EB0], r14
 * 0000000140069DDA: mov     r15, [rbp+1170h+dwBytes]
 * 0000000140069DDE: mov     r8, [rbp+1170h+var_11E8]
 * 0000000140069DE2: mov     r9, [rbp+1170h+var_EB8]
 * 0000000140069DE9: jmp     loc_140069F13
 * 0000000140069DEE: call    cs:__imp_GetLastError
 * 0000000140069DF5: nop     dword ptr [rax+rax+00h]
 * 0000000140069DFA: mov     dword ptr [rbp+1170h+var_1198], eax
 * 0000000140069DFD: mov     r13d, eax
 * 0000000140069E00: test    eax, eax
 * 0000000140069E02: jle     short loc_140069E13
 * 0000000140069E04: movzx   r13d, ax
 * 0000000140069E08: or      r13d, 80070000h
 * 0000000140069E0F: mov     dword ptr [rbp+1170h+var_1198], r13d
 * 0000000140069E13: test    r13d, r13d
 * 0000000140069E16: js      short loc_140069E5B
 * 0000000140069E18: mov     eax, 80004005h
 * 0000000140069E1D: mov     r13d, eax
 * 0000000140069E20: mov     dword ptr [rbp+1170h+var_1198], eax
 * 0000000140069E23: jmp     short loc_140069E5B
 * 0000000140069E25: mov     r13d, 8007000Eh
 * 0000000140069E2B: jmp     short loc_140069E57
 * 0000000140069E2D: call    cs:__imp_GetLastError
 * 0000000140069E34: nop     dword ptr [rax+rax+00h]
 * 0000000140069E39: mov     r13d, eax
 * 0000000140069E3C: test    eax, eax
 * 0000000140069E3E: jle     short loc_140069E4B
 * 0000000140069E40: movzx   r13d, ax
 * 0000000140069E44: or      r13d, 80070000h
 * 0000000140069E4B: test    r13d, r13d
 * 0000000140069E4E: mov     eax, 80004005h
 * 0000000140069E53: cmovns  r13d, eax
 * 0000000140069E57: mov     dword ptr [rbp+1170h+var_1198], r13d
 * 0000000140069E5B: mov     rcx, [rbp+1170h+var_1138]
 * 0000000140069E5F: mov     rdx, [rbp+1170h+var_11A8]
 * 0000000140069E63: mov     r8, rcx
 * 0000000140069E66: mov     rax, [rbp+1170h+var_1150]
 * 0000000140069E6A: mov     r9, [rbp+1170h+var_EB8]
 * 0000000140069E71: mov     [rbp+1170h+dwBytes], rdx
 * 0000000140069E75: mov     [rbp+1170h+var_11E8], rcx
 * 0000000140069E79: mov     [rsp+1270h+lpModuleName], rax
 * 0000000140069E7E: test    r15, r15
 * 0000000140069E81: jz      loc_140069F10
 * 0000000140069E87: mov     [rsp+1270h+lpModuleName], rax
 * 0000000140069E8C: mov     r13d, 3
 * 0000000140069E92: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 0000000140069E95: mov     dword ptr [rbp+1170h+var_1198], eax
 * 0000000140069E98: mov     [rbp+1170h+dwBytes], rdx
 * 0000000140069E9C: mov     [rbp+1170h+var_11E8], rcx
 * 0000000140069EA0: mov     [rbp+1170h+var_EB8], r9
 * 0000000140069EA7: mov     rdi, [r15]
 * 0000000140069EAA: test    rdi, rdi
 * 0000000140069EAD: jz      short loc_140069EF1
 * 0000000140069EAF: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140069EB6: cmp     word ptr [rdi+rcx*2+2], 0
 * 0000000140069EBC: lea     rcx, [rcx+1]
 * 0000000140069EC0: jnz     short loc_140069EB6
 * 0000000140069EC2: lea     rcx, ds:2[rcx*2]
 * 0000000140069ECA: xor     eax, eax
 * 0000000140069ECC: rep stosb
 * 0000000140069ECE: mov     rdi, [r15]
 * 0000000140069ED1: call    cs:__imp_GetProcessHeap
 * 0000000140069ED8: nop     dword ptr [rax+rax+00h]
 * 0000000140069EDD: mov     r8, rdi; lpMem
 * 0000000140069EE0: xor     edx, edx; dwFlags
 * 0000000140069EE2: mov     rcx, rax; hHeap
 * 0000000140069EE5: call    cs:__imp_HeapFree
 * 0000000140069EEC: nop     dword ptr [rax+rax+00h]
 * 0000000140069EF1: add     r15, 8
 * 0000000140069EF5: sub     r13, 1
 * 0000000140069EF9: jnz     short loc_140069EA7
 * 0000000140069EFB: mov     r13d, dword ptr [rbp+1170h+var_1198]
 * 0000000140069EFF: mov     r15, [rbp+1170h+dwBytes]
 * 0000000140069F03: mov     r8, [rbp+1170h+var_11E8]
 * 0000000140069F07: mov     r9, [rbp+1170h+var_EB8]
 * 0000000140069F0E: jmp     short loc_140069F13
 * 0000000140069F10: mov     r15, rdx
 * 0000000140069F13: mov     rdi, [rbp+1170h+var_EC0]
 * 0000000140069F1A: mov     [rbp+1170h+dwBytes], r15
 * 0000000140069F1E: mov     [rbp+1170h+var_11E8], r8
 * 0000000140069F22: test    rdi, rdi
 * 0000000140069F25: jz      short loc_140069F2E
 * 0000000140069F27: xor     eax, eax
 * 0000000140069F29: mov     rcx, r9
 * 0000000140069F2C: rep stosb
 * 0000000140069F2E: mov     rdi, [rsp+1270h+lpModuleName]
 * 0000000140069F33: lea     rcx, [rbp+1170h+var_EB0]
 * 0000000140069F3A: mov     [rsp+1270h+lpModuleName], rdi
 * 0000000140069F3F: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140069F44: lea     rcx, [rbp+1170h+var_EC0]
 * 0000000140069F4B: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140069F50: lea     rcx, [rbp+1170h+var_EC8]
 * 0000000140069F57: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140069F5C: test    r13d, r13d
 * 0000000140069F5F: js      loc_14006AC35
 * 0000000140069F65: cmp     [rbp+1170h+var_ED8], 0
 * 0000000140069F6D: mov     rcx, [rbp+1170h+var_11E8]
 * 0000000140069F71: jnz     short loc_140069F78
 * 0000000140069F73: mov     rax, r14
 * 0000000140069F76: jmp     short loc_140069F8C
 * 0000000140069F78: mov     rax, [rbp+1170h+var_ED8]
 * 0000000140069F7F: mov     [rbp+1170h+dwBytes], r15
 * 0000000140069F83: mov     [rbp+1170h+var_11E8], rcx
 * 0000000140069F87: mov     [rsp+1270h+lpModuleName], rdi
 * 0000000140069F8C: mov     rax, [rax]
 * 0000000140069F8F: mov     [rbp+1170h+var_858], rax
 * 0000000140069F96: jnz     short loc_140069F9D
 * 0000000140069F98: mov     rax, r14
 * 0000000140069F9B: jmp     short loc_140069FB1
 * 0000000140069F9D: mov     rax, [rbp+1170h+var_ED8]
 * 0000000140069FA4: mov     [rbp+1170h+dwBytes], r15
 * 0000000140069FA8: mov     [rbp+1170h+var_11E8], rcx
 * 0000000140069FAC: mov     [rsp+1270h+lpModuleName], rdi
 * 0000000140069FB1: mov     rax, [rax+8]
 * 0000000140069FB5: mov     [rbp+1170h+var_850], rax
 * 0000000140069FBC: jnz     short loc_140069FC3
 * 0000000140069FBE: mov     rax, r14
 * 0000000140069FC1: jmp     short loc_140069FD7
 * 0000000140069FC3: mov     rax, [rbp+1170h+var_ED8]
 * 0000000140069FCA: mov     [rbp+1170h+dwBytes], r15
 * 0000000140069FCE: mov     [rbp+1170h+var_11E8], rcx
 * 0000000140069FD2: mov     [rsp+1270h+lpModuleName], rdi
 * 0000000140069FD7: mov     rax, [rax+10h]
 * 0000000140069FDB: xorps   xmm0, xmm0
 * 0000000140069FDE: mov     [rbp+1170h+var_848], rax
 * 0000000140069FE5: mov     eax, 10h
 * 0000000140069FEA: movups  [rbp+1170h+var_CC0], xmm0
 * 0000000140069FF1: mov     dword ptr [rbp+1170h+var_CC0], eax
 * 0000000140069FF7: mov     r10, 0ADB51E5154D11B70h
 * 000000014006A001: lea     ecx, [rax+32h]
 * 000000014006A004: xor     r9d, r9d
 * 000000014006A007: mov     rax, cs:off_1400DD168
 * 000000014006A00E: lea     r8, [rbp+1170h+var_CC0]
 * 000000014006A015: xor     edx, edx
 * 000000014006A017: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A01D: test    eax, eax
 * 000000014006A01F: jnz     short loc_14006A057
 * 000000014006A021: call    cs:__imp_GetLastError
 * 000000014006A028: nop     dword ptr [rax+rax+00h]
 * 000000014006A02D: mov     r13d, eax
 * 000000014006A030: test    eax, eax
 * 000000014006A032: jle     short loc_14006A03F
 * 000000014006A034: movzx   r13d, ax
 * 000000014006A038: or      r13d, 80070000h
 * 000000014006A03F: test    r13d, r13d
 * 000000014006A042: mov     [rbp+1170h+var_85C], r14d
 * 000000014006A049: mov     eax, 80004005h
 * 000000014006A04E: cmovns  r13d, eax
 * 000000014006A052: jmp     loc_14006AC35
 * 000000014006A057: mov     eax, dword ptr [rbp+1170h+var_CC0+4]
 * 000000014006A05D: and     eax, 1
 * 000000014006A060: mov     [rbp+1170h+var_85C], eax
 * 000000014006A066: mov     r13d, dword ptr [rbp+1170h+var_11D8]
 * 000000014006A06A: mov     eax, 2Ah ; '*'
 * 000000014006A06F: mov     ecx, r13d
 * 000000014006A072: mov     dword ptr [rbp+1170h+var_11A0], eax
 * 000000014006A075: sub     ecx, 1
 * 000000014006A078: jz      short loc_14006A09E
 * 000000014006A07A: sub     ecx, 1
 * 000000014006A07D: jz      short loc_14006A08E
 * 000000014006A07F: cmp     ecx, 1
 * 000000014006A082: jnz     short loc_14006A0A8
 * 000000014006A084: mov     eax, 0E1h
 * 000000014006A089: mov     dword ptr [rbp+1170h+var_1178], eax
 * 000000014006A08C: jmp     short loc_14006A0A5
 * 000000014006A08E: mov     dword ptr [rbp+1170h+var_11B0], 0Fh
 * 000000014006A095: mov     dword ptr [rbp+1170h+var_1178], 0Bh
 * 000000014006A09C: jmp     short loc_14006A0A8
 * 000000014006A09E: mov     dword ptr [rbp+1170h+var_1178], 0Bh
 * 000000014006A0A5: mov     dword ptr [rbp+1170h+var_11B0], eax
 * 000000014006A0A8: mov     edi, 60h ; '`'
 * 000000014006A0AD: lea     rcx, [rbp+1170h+var_4F0]; void *
 * 000000014006A0B4: xor     edx, edx; Val
 * 000000014006A0B6: mov     dword ptr [rbp+1170h+var_1168], edi
 * 000000014006A0B9: lea     r8d, [rdi+7Ch]; Size
 * 000000014006A0BD: call    memset_0
 * 000000014006A0C2: mov     eax, 0DCh
 * 000000014006A0C7: mov     [rbp+1170h+var_4AC], ax
 * 000000014006A0CE: mov     r10, 0D1659E5312D9A870h
 * 000000014006A0D8: mov     rax, cs:off_1400DD0E0
 * 000000014006A0DF: lea     r8, [rbp+1170h+var_4F0]
 * 000000014006A0E6: mov     edx, 0FFFFFFFFh
 * 000000014006A0EB: xor     ecx, ecx
 * 000000014006A0ED: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A0F3: test    eax, eax
 * 000000014006A0F5: jz      short loc_14006A132
 * 000000014006A0F7: mov     eax, [rbp+1170h+var_444]
 * 000000014006A0FD: movzx   edi, [rbp+1170h+var_44A]
 * 000000014006A104: mov     dword ptr [rbp+1170h+var_CD0+8], eax
 * 000000014006A10A: cmp     edi, 60h ; '`'
 * 000000014006A10D: mov     eax, [rbp+1170h+var_440]
 * 000000014006A113: mov     dword ptr [rbp+1170h+var_CD0+0Ch], eax
 * 000000014006A119: mov     eax, 60h ; '`'
 * 000000014006A11E: cmovb   edi, eax
 * 000000014006A121: mov     dword ptr [rbp+1170h+var_CD0+4], r14d
 * 000000014006A128: mov     dword ptr [rbp+1170h+var_1168], edi
 * 000000014006A12B: mov     dword ptr [rbp+1170h+var_CD0], r14d
 * 000000014006A132: cmp     r13d, 1
 * 000000014006A136: lea     rcx, [rbp+1170h+var_610]; void *
 * 000000014006A13D: cmovz   r15, [rsp+1270h+lpModuleName]
 * 000000014006A143: xor     edx, edx; Val
 * 000000014006A145: lea     r8d, [rdx+5Ch]; Size
 * 000000014006A149: call    memset_0
 * 000000014006A14E: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 000000014006A152: mov     r10, 9B61A6A01AD19370h
 * 000000014006A15C: mov     rax, cs:off_1400DD0F8
 * 000000014006A163: xor     edx, edx
 * 000000014006A165: xor     ecx, ecx
 * 000000014006A167: mov     r8d, 403h
 * 000000014006A16D: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A173: mov     r13, rax
 * 000000014006A176: test    rax, rax
 * 000000014006A179: jnz     short loc_14006A1AD
 * 000000014006A17B: call    cs:__imp_GetLastError
 * 000000014006A182: nop     dword ptr [rax+rax+00h]
 * 000000014006A187: mov     r13d, eax
 * 000000014006A18A: test    eax, eax
 * 000000014006A18C: jle     short loc_14006A199
 * 000000014006A18E: movzx   r13d, ax
 * 000000014006A192: or      r13d, 80070000h
 * 000000014006A199: test    r13d, r13d
 * 000000014006A19C: js      loc_14006AC35
 * 000000014006A1A2: mov     r13d, 80004005h
 * 000000014006A1A8: jmp     loc_14006AC35
 * 000000014006A1AD: mov     r10, 0B354A64F56D8B370h
 * 000000014006A1B7: mov     ecx, dword ptr [rbp+1170h+var_11B0]
 * 000000014006A1BA: mov     r8d, 48h ; 'H'
 * 000000014006A1C0: mov     rax, cs:off_1400DD0B8
 * 000000014006A1C7: mov     edx, edi
 * 000000014006A1C9: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A1CF: mov     r8, r15; unsigned __int16 *
 * 000000014006A1D2: mov     [rbp+1170h+var_600], 190h
 * 000000014006A1DC: neg     eax
 * 000000014006A1DE: mov     [rbp+1170h+var_5F6], 5
 * 000000014006A1E5: mov     edx, 20h ; ' '; unsigned __int64
 * 000000014006A1EA: mov     [rbp+1170h+var_610], eax
 * 000000014006A1F0: lea     rcx, [rbp+1170h+var_5F4]; unsigned __int16 *
 * 000000014006A1F7: call    ?StringCchCopyW@@YAJPEAG_KPEBG@Z; StringCchCopyW(ushort *,unsigned __int64,ushort const *)
 * 000000014006A1FC: mov     r10, 0FAB916F870535070h
 * 000000014006A206: mov     rax, cs:off_1400DD020
 * 000000014006A20D: lea     rcx, [rbp+1170h+var_610]
 * 000000014006A214: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A21A: test    rax, rax
 * 000000014006A21D: jnz     short loc_14006A24B
 * 000000014006A21F: call    cs:__imp_GetLastError
 * 000000014006A226: nop     dword ptr [rax+rax+00h]
 * 000000014006A22B: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006A22E: test    eax, eax
 * 000000014006A230: jle     short loc_14006A23F
 * 000000014006A232: movzx   eax, ax
 * 000000014006A235: or      eax, 80070000h
 * 000000014006A23A: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006A23D: test    eax, eax
 * 000000014006A23F: js      short loc_14006A252
 * 000000014006A241: mov     eax, 80004005h
 * 000000014006A246: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006A249: jmp     short loc_14006A252
 * 000000014006A24B: mov     [rbp+1170h+var_840], rax
 * 000000014006A252: mov     r10, 0B7B1B729165E9270h
 * 000000014006A25C: mov     rax, cs:off_1400DD160
 * 000000014006A263: mov     rdx, r13
 * 000000014006A266: xor     ecx, ecx
 * 000000014006A268: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A26E: mov     r13d, dword ptr [rbp+1170h+var_1198]
 * 000000014006A272: test    r13d, r13d
 * 000000014006A275: js      loc_14006AC35
 * 000000014006A27B: mov     rax, [rbp+1170h+dwBytes]
 * 000000014006A27F: lea     rcx, [rbp+1170h+var_5B0]; void *
 * 000000014006A286: cmp     dword ptr [rbp+1170h+var_11D8], 1
 * 000000014006A28A: cmovz   rax, [rsp+1270h+lpModuleName]
 * 000000014006A290: xor     edx, edx; Val
 * 000000014006A292: mov     [rbp+1170h+dwBytes], rax
 * 000000014006A296: lea     r8d, [rdx+5Ch]; Size
 * 000000014006A29A: call    memset_0
 * 000000014006A29F: mov     r13d, r14d
 * 000000014006A2A2: mov     r10, 9B61A6A01AD19370h
 * 000000014006A2AC: mov     rax, cs:off_1400DD0F8
 * 000000014006A2B3: xor     edx, edx
 * 000000014006A2B5: xor     ecx, ecx
 * 000000014006A2B7: mov     r8d, 403h
 * 000000014006A2BD: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A2C3: mov     r15, rax
 * 000000014006A2C6: test    rax, rax
 * 000000014006A2C9: jnz     short loc_14006A2FD
 * 000000014006A2CB: call    cs:__imp_GetLastError
 * 000000014006A2D2: nop     dword ptr [rax+rax+00h]
 * 000000014006A2D7: mov     r13d, eax
 * 000000014006A2DA: test    eax, eax
 * 000000014006A2DC: jle     short loc_14006A2E9
 * 000000014006A2DE: movzx   r13d, ax
 * 000000014006A2E2: or      r13d, 80070000h
 * 000000014006A2E9: test    r13d, r13d
 * 000000014006A2EC: js      loc_14006AC35
 * 000000014006A2F2: mov     r13d, 80004005h
 * 000000014006A2F8: jmp     loc_14006AC35
 * 000000014006A2FD: mov     r10, 0B354A64F56D8B370h
 * 000000014006A307: mov     ecx, dword ptr [rbp+1170h+var_1178]
 * 000000014006A30A: mov     r8d, 48h ; 'H'
 * 000000014006A310: mov     rax, cs:off_1400DD0B8
 * 000000014006A317: mov     edx, edi
 * 000000014006A319: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A31F: mov     r8, [rbp+1170h+dwBytes]; unsigned __int16 *
 * 000000014006A323: lea     rcx, [rbp+1170h+var_594]; unsigned __int16 *
 * 000000014006A32A: neg     eax
 * 000000014006A32C: mov     [rbp+1170h+var_5A0], 190h
 * 000000014006A336: mov     edx, 20h ; ' '; unsigned __int64
 * 000000014006A33B: mov     [rbp+1170h+var_5B0], eax
 * 000000014006A341: mov     [rbp+1170h+var_596], 5
 * 000000014006A348: call    ?StringCchCopyW@@YAJPEAG_KPEBG@Z; StringCchCopyW(ushort *,unsigned __int64,ushort const *)
 * 000000014006A34D: mov     r10, 0FAB916F870535070h
 * 000000014006A357: mov     rax, cs:off_1400DD020
 * 000000014006A35E: lea     rcx, [rbp+1170h+var_5B0]
 * 000000014006A365: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A36B: test    rax, rax
 * 000000014006A36E: jnz     short loc_14006A39B
 * 000000014006A370: call    cs:__imp_GetLastError
 * 000000014006A377: nop     dword ptr [rax+rax+00h]
 * 000000014006A37C: mov     r13d, eax
 * 000000014006A37F: test    eax, eax
 * 000000014006A381: jle     short loc_14006A38E
 * 000000014006A383: movzx   r13d, ax
 * 000000014006A387: or      r13d, 80070000h
 * 000000014006A38E: test    r13d, r13d
 * 000000014006A391: js      short loc_14006A3A2
 * 000000014006A393: mov     r13d, 80004005h
 * 000000014006A399: jmp     short loc_14006A3A2
 * 000000014006A39B: mov     [rbp+1170h+var_838], rax
 * 000000014006A3A2: mov     r10, 0B7B1B729165E9270h
 * 000000014006A3AC: mov     rax, cs:off_1400DD160
 * 000000014006A3B3: mov     rdx, r15
 * 000000014006A3B6: xor     ecx, ecx
 * 000000014006A3B8: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A3BE: test    r13d, r13d
 * 000000014006A3C1: js      loc_14006AC35
 * 000000014006A3C7: mov     edi, dword ptr [rbp+1170h+var_11D8]
 * 000000014006A3CA: mov     r15d, r14d
 * 000000014006A3CD: mov     ecx, edi
 * 000000014006A3CF: mov     edx, r14d
 * 000000014006A3D2: sub     ecx, 1
 * 000000014006A3D5: jz      short loc_14006A3E1
 * 000000014006A3D7: sub     ecx, 1
 * 000000014006A3DA: jz      short loc_14006A41B
 * 000000014006A3DC: cmp     ecx, 1
 * 000000014006A3DF: jnz     short loc_14006A3EE
 * 000000014006A3E1: mov     r15d, dword ptr [rbp+1170h+var_CD0+8]
 * 000000014006A3E8: mov     edx, dword ptr [rbp+1170h+var_CD0+0Ch]
 * 000000014006A3EE: mov     dword ptr [rbp+1170h+var_7C0+8], r15d
 * 000000014006A3F5: mov     dword ptr [rbp+1170h+var_7C0+0Ch], edx
 * 000000014006A3FB: mov     ecx, edi
 * 000000014006A3FD: sub     ecx, 1
 * 000000014006A400: jz      short loc_14006A447
 * 000000014006A402: sub     ecx, 1
 * 000000014006A405: jz      short loc_14006A43A
 * 000000014006A407: cmp     ecx, 1
 * 000000014006A40A: jz      short loc_14006A43A
 * 000000014006A40C: mov     eax, [rbp+1170h+var_1128]
 * 000000014006A40F: mov     r13d, [rbp+1170h+var_1128]
 * 000000014006A413: mov     dword ptr [rbp+1170h+var_11A0], eax
 * 000000014006A416: mov     eax, dword ptr [rbp+1170h+var_11B0]
 * 000000014006A419: jmp     short loc_14006A459
 * 000000014006A41B: mov     eax, dword ptr [rbp+1170h+var_CD0+8]
 * 000000014006A421: cdq
 * 000000014006A422: mov     dword ptr [rbp+1170h+var_7C0+0Ch], r14d
 * 000000014006A429: and     edx, 3
 * 000000014006A42C: add     eax, edx
 * 000000014006A42E: sar     eax, 2
 * 000000014006A431: mov     r15d, eax
 * 000000014006A434: mov     dword ptr [rbp+1170h+var_7C0+8], eax
 * 000000014006A43A: mov     eax, r14d
 * 000000014006A43D: mov     dword ptr [rbp+1170h+var_11A0], r14d
 * 000000014006A441: mov     dword ptr [rbp+1170h+var_1178], r14d
 * 000000014006A445: jmp     short loc_14006A453
 * 000000014006A447: mov     eax, 96h
 * 000000014006A44C: mov     dword ptr [rbp+1170h+var_1178], 20h ; ' '
 * 000000014006A453: mov     r13d, r14d
 * 000000014006A456: mov     dword ptr [rbp+1170h+var_11B0], eax
 * 000000014006A459: mov     rdi, [rbp+1170h+var_858]
 * 000000014006A460: sub     r15d, eax
 * 000000014006A463: sub     r15d, r13d
 * 000000014006A466: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 000000014006A46A: mov     dword ptr [rbp+1170h+var_814+8], r15d
 * 000000014006A471: mov     dword ptr [rbp+1170h+var_824+8], r15d
 * 000000014006A478: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006A482: mov     rdx, [rbp+1170h+var_840]
 * 000000014006A489: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006A48D: mov     rax, cs:off_1400DD078
 * 000000014006A494: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A49A: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006A49F: mov     r10, 0FA2817DF7AD26370h
 * 000000014006A4A9: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006A4AD: lea     r9, [rbp+1170h+var_824]
 * 000000014006A4B4: mov     rax, cs:off_1400DD0D8
 * 000000014006A4BB: mov     r8d, 0FFFFFFFFh
 * 000000014006A4C1: mov     [rsp+1270h+var_1248], r14
 * 000000014006A4C6: mov     rdx, rdi
 * 000000014006A4C9: mov     dword ptr [rsp+1270h+var_1250], 0C50h
 * 000000014006A4D1: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A4D7: test    eax, eax
 * 000000014006A4D9: mov     edi, r14d
 * 000000014006A4DC: mov     eax, 80004005h
 * 000000014006A4E1: cmovz   edi, eax
 * 000000014006A4E4: mov     dword ptr [rbp+1170h+var_1198], edi
 * 000000014006A4E7: mov     rax, [rsp+1270h+lpModuleName]
 * 000000014006A4EC: test    rax, rax
 * 000000014006A4EF: jz      short loc_14006A50F
 * 000000014006A4F1: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006A4FB: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006A4FF: mov     rdx, rax
 * 000000014006A502: mov     rax, cs:off_1400DD078
 * 000000014006A509: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A50F: test    edi, edi
 * 000000014006A511: js      loc_14006AC31
 * 000000014006A517: mov     rdi, [rbp+1170h+var_850]
 * 000000014006A51E: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 000000014006A522: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006A52C: mov     rdx, [rbp+1170h+var_838]
 * 000000014006A533: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006A537: mov     rax, cs:off_1400DD078
 * 000000014006A53E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A544: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006A549: mov     r10, 0FA2817DF7AD26370h
 * 000000014006A553: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006A557: lea     r9, [rbp+1170h+var_814]
 * 000000014006A55E: mov     rax, cs:off_1400DD0D8
 * 000000014006A565: mov     r8d, 0FFFFFFFFh
 * 000000014006A56B: mov     [rsp+1270h+var_1248], r14
 * 000000014006A570: mov     rdx, rdi
 * 000000014006A573: mov     dword ptr [rsp+1270h+var_1250], 0C50h
 * 000000014006A57B: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A581: test    eax, eax
 * 000000014006A583: mov     edi, r14d
 * 000000014006A586: mov     eax, 80004005h
 * 000000014006A58B: cmovz   edi, eax
 * 000000014006A58E: mov     dword ptr [rbp+1170h+var_1198], edi
 * 000000014006A591: mov     rax, [rsp+1270h+lpModuleName]
 * 000000014006A596: test    rax, rax
 * 000000014006A599: jz      short loc_14006A5B9
 * 000000014006A59B: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006A5A5: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006A5A9: mov     rdx, rax
 * 000000014006A5AC: mov     rax, cs:off_1400DD078
 * 000000014006A5B3: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A5B9: test    edi, edi
 * 000000014006A5BB: js      loc_14006AC31
 * 000000014006A5C1: mov     eax, dword ptr [rbp+1170h+var_11D8]
 * 000000014006A5C4: mov     ecx, dword ptr [rbp+1170h+var_824+8]
 * 000000014006A5CA: add     eax, 0FFFFFFFEh
 * 000000014006A5CD: cmp     eax, 1
 * 000000014006A5D0: ja      short loc_14006A5E0
 * 000000014006A5D2: mov     r15d, dword ptr [rbp+1170h+var_814+8]
 * 000000014006A5D9: cmp     ecx, r15d
 * 000000014006A5DC: cmovg   r15d, ecx
 * 000000014006A5E0: cmp     [rbp+1170h+var_860], 0
 * 000000014006A5E7: jz      short loc_14006A649
 * 000000014006A5E9: mov     edx, r13d
 * 000000014006A5EC: sub     edx, ecx
 * 000000014006A5EE: add     edx, r15d
 * 000000014006A5F1: mov     r10, 0EF788E6016D10870h
 * 000000014006A5FB: mov     r8d, dword ptr [rbp+1170h+var_11A0]
 * 000000014006A5FF: lea     rcx, [rbp+1170h+var_824]
 * 000000014006A606: mov     rax, cs:off_1400DD150
 * 000000014006A60D: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A613: sub     r13d, dword ptr [rbp+1170h+var_814+8]
 * 000000014006A61A: mov     r8d, dword ptr [rbp+1170h+var_1178]
 * 000000014006A61E: add     r8d, dword ptr [rbp+1170h+var_824+0Ch]
 * 000000014006A625: lea     edx, [r15+r13]
 * 000000014006A629: mov     r10, 0EF788E6016D10870h
 * 000000014006A633: mov     rax, cs:off_1400DD150
 * 000000014006A63A: lea     rcx, [rbp+1170h+var_814]
 * 000000014006A641: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A647: jmp     short loc_14006A69A
 * 000000014006A649: mov     r10, 0EF788E6016D10870h
 * 000000014006A653: mov     r8d, dword ptr [rbp+1170h+var_11A0]
 * 000000014006A657: lea     rcx, [rbp+1170h+var_824]
 * 000000014006A65E: mov     edx, dword ptr [rbp+1170h+var_11B0]
 * 000000014006A661: mov     rax, cs:off_1400DD150
 * 000000014006A668: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A66E: mov     r8d, dword ptr [rbp+1170h+var_1178]
 * 000000014006A672: add     r8d, dword ptr [rbp+1170h+var_824+0Ch]
 * 000000014006A679: mov     r10, 0EF788E6016D10870h
 * 000000014006A683: mov     edx, dword ptr [rbp+1170h+var_11B0]
 * 000000014006A686: lea     rcx, [rbp+1170h+var_814]
 * 000000014006A68D: mov     rax, cs:off_1400DD150
 * 000000014006A694: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A69A: mov     ecx, dword ptr [rbp+1170h+var_11D8]
 * 000000014006A69D: lea     eax, [rcx-2]
 * 000000014006A6A0: cmp     eax, 1
 * 000000014006A6A3: jbe     loc_14006AA07
 * 000000014006A6A9: cmp     ecx, 1
 * 000000014006A6AC: jnz     loc_14006A9F8
 * 000000014006A6B2: lea     r8d, [rcx+5Bh]; Size
 * 000000014006A6B6: mov     [rbp+1170h+var_828], 0FFFFFFh
 * 000000014006A6C0: lea     rcx, [rbp+1170h+var_550]; void *
 * 000000014006A6C7: xor     edx, edx; Val
 * 000000014006A6C9: call    memset_0
 * 000000014006A6CE: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 000000014006A6D2: mov     r10, 9B61A6A01AD19370h
 * 000000014006A6DC: mov     rax, cs:off_1400DD0F8
 * 000000014006A6E3: xor     edx, edx
 * 000000014006A6E5: xor     ecx, ecx
 * 000000014006A6E7: mov     r8d, 403h
 * 000000014006A6ED: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A6F3: mov     rdi, rax
 * 000000014006A6F6: test    rax, rax
 * 000000014006A6F9: jnz     short loc_14006A72C
 * 000000014006A6FB: call    cs:__imp_GetLastError
 * 000000014006A702: nop     dword ptr [rax+rax+00h]
 * 000000014006A707: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006A70A: test    eax, eax
 * 000000014006A70C: jle     short loc_14006A71B
 * 000000014006A70E: movzx   eax, ax
 * 000000014006A711: or      eax, 80070000h
 * 000000014006A716: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006A719: test    eax, eax
 * 000000014006A71B: js      loc_14006A7F9
 * 000000014006A721: mov     r13d, 80004005h
 * 000000014006A727: jmp     loc_14006AC35
 * 000000014006A72C: mov     r10, 0B354A64F56D8B370h
 * 000000014006A736: mov     r13d, dword ptr [rbp+1170h+var_1168]
 * 000000014006A73A: mov     r8d, 48h ; 'H'
 * 000000014006A740: mov     rax, cs:off_1400DD0B8
 * 000000014006A747: mov     edx, r13d
 * 000000014006A74A: lea     ecx, [r8-3Dh]
 * 000000014006A74E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A754: mov     r8, [rbp+1170h+var_11E8]; unsigned __int16 *
 * 000000014006A758: lea     rcx, [rbp+1170h+var_534]; unsigned __int16 *
 * 000000014006A75F: neg     eax
 * 000000014006A761: mov     [rbp+1170h+var_540], 190h
 * 000000014006A76B: mov     edx, 20h ; ' '; unsigned __int64
 * 000000014006A770: mov     [rbp+1170h+var_550], eax
 * 000000014006A776: mov     [rbp+1170h+var_536], 5
 * 000000014006A77D: call    ?StringCchCopyW@@YAJPEAG_KPEBG@Z; StringCchCopyW(ushort *,unsigned __int64,ushort const *)
 * 000000014006A782: mov     r10, 0FAB916F870535070h
 * 000000014006A78C: mov     rax, cs:off_1400DD020
 * 000000014006A793: lea     rcx, [rbp+1170h+var_550]
 * 000000014006A79A: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A7A0: test    rax, rax
 * 000000014006A7A3: jnz     short loc_14006A7D1
 * 000000014006A7A5: call    cs:__imp_GetLastError
 * 000000014006A7AC: nop     dword ptr [rax+rax+00h]
 * 000000014006A7B1: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006A7B4: test    eax, eax
 * 000000014006A7B6: jle     short loc_14006A7C5
 * 000000014006A7B8: movzx   eax, ax
 * 000000014006A7BB: or      eax, 80070000h
 * 000000014006A7C0: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006A7C3: test    eax, eax
 * 000000014006A7C5: js      short loc_14006A7D8
 * 000000014006A7C7: mov     eax, 80004005h
 * 000000014006A7CC: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006A7CF: jmp     short loc_14006A7D8
 * 000000014006A7D1: mov     [rbp+1170h+var_830], rax
 * 000000014006A7D8: mov     r10, 0B7B1B729165E9270h
 * 000000014006A7E2: mov     rax, cs:off_1400DD160
 * 000000014006A7E9: mov     rdx, rdi
 * 000000014006A7EC: xor     ecx, ecx
 * 000000014006A7EE: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A7F4: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 000000014006A7F7: jmp     short loc_14006A7FD
 * 000000014006A7F9: mov     r13d, dword ptr [rbp+1170h+var_1168]
 * 000000014006A7FD: test    eax, eax
 * 000000014006A7FF: js      loc_14006AC31
 * 000000014006A805: mov     rdi, [rbp+1170h+var_848]
 * 000000014006A80C: mov     [rbp+1170h+var_7FC], r15d
 * 000000014006A813: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 000000014006A817: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006A821: mov     rdx, [rbp+1170h+var_830]
 * 000000014006A828: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006A82C: mov     rax, cs:off_1400DD078
 * 000000014006A833: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A839: mov     r15, rax
 * 000000014006A83C: mov     r10, 0FA2817DF7AD26370h
 * 000000014006A846: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006A84A: lea     r9, [rbp+1170h+var_804]
 * 000000014006A851: mov     rax, cs:off_1400DD0D8
 * 000000014006A858: mov     r8d, 0FFFFFFFFh
 * 000000014006A85E: mov     [rsp+1270h+var_1248], r14
 * 000000014006A863: mov     rdx, rdi
 * 000000014006A866: mov     dword ptr [rsp+1270h+var_1250], 460h
 * 000000014006A86E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A874: test    eax, eax
 * 000000014006A876: mov     edi, r14d
 * 000000014006A879: mov     eax, 80004005h
 * 000000014006A87E: cmovz   edi, eax
 * 000000014006A881: mov     dword ptr [rbp+1170h+var_1198], edi
 * 000000014006A884: test    r15, r15
 * 000000014006A887: jz      short loc_14006A8A7
 * 000000014006A889: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006A893: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006A897: mov     rdx, r15
 * 000000014006A89A: mov     rax, cs:off_1400DD078
 * 000000014006A8A1: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A8A7: test    edi, edi
 * 000000014006A8A9: js      loc_14006AC31
 * 000000014006A8AF: mov     eax, [rbp+1170h+var_7FC]
 * 000000014006A8B5: mov     ecx, 5Ah ; 'Z'
 * 000000014006A8BA: add     eax, 18h
 * 000000014006A8BD: cmp     eax, ecx
 * 000000014006A8BF: cmovl   eax, ecx
 * 000000014006A8C2: mov     [rbp+1170h+var_7FC], eax
 * 000000014006A8C8: mov     eax, 20h ; ' '
 * 000000014006A8CD: mov     [rbp+1170h+var_7F8], eax
 * 000000014006A8D3: mov     r10, 0B354A64F56D8B370h
 * 000000014006A8DD: mov     ecx, [rbp+1170h+var_804]
 * 000000014006A8E3: mov     edi, 60h ; '`'
 * 000000014006A8E8: mov     rax, cs:off_1400DD0B8
 * 000000014006A8EF: mov     r8d, edi
 * 000000014006A8F2: mov     edx, r13d
 * 000000014006A8F5: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A8FB: mov     [rbp+1170h+var_804], eax
 * 000000014006A901: mov     r10, 0B354A64F56D8B370h
 * 000000014006A90B: mov     ecx, [rbp+1170h+var_800]
 * 000000014006A911: mov     r8d, edi
 * 000000014006A914: mov     rax, cs:off_1400DD0B8
 * 000000014006A91B: mov     edx, r13d
 * 000000014006A91E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A924: mov     [rbp+1170h+var_800], eax
 * 000000014006A92A: mov     r10, 0B354A64F56D8B370h
 * 000000014006A934: mov     ecx, [rbp+1170h+var_7FC]
 * 000000014006A93A: mov     r8d, edi
 * 000000014006A93D: mov     rax, cs:off_1400DD0B8
 * 000000014006A944: mov     edx, r13d
 * 000000014006A947: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A94D: mov     [rbp+1170h+var_7FC], eax
 * 000000014006A953: mov     r10, 0B354A64F56D8B370h
 * 000000014006A95D: mov     ecx, [rbp+1170h+var_7F8]
 * 000000014006A963: mov     r8d, edi
 * 000000014006A966: mov     rax, cs:off_1400DD0B8
 * 000000014006A96D: mov     edx, r13d
 * 000000014006A970: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A976: mov     r8d, dword ptr [rbp+1170h+var_814+0Ch]
 * 000000014006A97D: add     r8d, 24h ; '$'
 * 000000014006A981: mov     [rbp+1170h+var_7F8], eax
 * 000000014006A987: cmp     [rbp+1170h+var_860], 0
 * 000000014006A98E: jz      short loc_14006A9A5
 * 000000014006A990: mov     edx, dword ptr [rbp+1170h+var_824]
 * 000000014006A996: cmp     edx, dword ptr [rbp+1170h+var_814]
 * 000000014006A99C: cmovge  edx, dword ptr [rbp+1170h+var_814]
 * 000000014006A9A3: jmp     short loc_14006A9C4
 * 000000014006A9A5: mov     edx, dword ptr [rbp+1170h+var_824+8]
 * 000000014006A9AB: cmp     edx, dword ptr [rbp+1170h+var_814+8]
 * 000000014006A9B1: cmovle  edx, dword ptr [rbp+1170h+var_814+8]
 * 000000014006A9B8: sub     edx, [rbp+1170h+var_7FC]
 * 000000014006A9BE: add     edx, [rbp+1170h+var_804]
 * 000000014006A9C4: mov     r10, 0EF788E6016D10870h
 * 000000014006A9CE: mov     rax, cs:off_1400DD150
 * 000000014006A9D5: lea     rcx, [rbp+1170h+var_804]
 * 000000014006A9DC: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006A9E2: mov     dword ptr [rbp+1170h+var_7C0], r14d
 * 000000014006A9E9: mov     dword ptr [rbp+1170h+var_7C0+4], r14d
 * 000000014006A9F0: mov     r13d, r14d
 * 000000014006A9F3: jmp     loc_14006AC35
 * 000000014006A9F8: mov     edi, dword ptr [rbp+1170h+var_7C0+0Ch]
 * 000000014006A9FE: mov     r15d, dword ptr [rbp+1170h+var_7C0+8]
 * 000000014006AA05: jmp     short loc_14006AA24
 * 000000014006AA07: mov     edi, dword ptr [rbp+1170h+var_814+0Ch]
 * 000000014006AA0D: mov     dword ptr [rbp+1170h+var_7C0+0Ch], edi
 * 000000014006AA13: mov     dword ptr [rbp+1170h+var_7C0+8], r15d
 * 000000014006AA1A: mov     [rbp+1170h+var_828], 0FFA8A8A8h
 * 000000014006AA24: mov     r13d, [rbp+1170h+var_860]
 * 000000014006AA2B: sub     ecx, 1
 * 000000014006AA2E: jz      short loc_14006A9E2
 * 000000014006AA30: sub     ecx, 1
 * 000000014006AA33: jz      loc_14006AB18
 * 000000014006AA39: cmp     ecx, 1
 * 000000014006AA3C: jnz     short loc_14006A9F0
 * 000000014006AA3E: xorps   xmm0, xmm0
 * 000000014006AA41: xor     eax, eax
 * 000000014006AA43: movups  [rbp+1170h+var_750], xmm0
 * 000000014006AA4A: mov     [rbp+1170h+var_730], rax
 * 000000014006AA51: movups  [rbp+1170h+var_740], xmm0
 * 000000014006AA58: mov     r10, 95359F2D7EDC9A70h
 * 000000014006AA62: mov     rax, cs:off_1400DD148
 * 000000014006AA69: mov     edx, ecx
 * 000000014006AA6B: xor     ecx, ecx
 * 000000014006AA6D: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006AA73: mov     dword ptr [rbp+1170h+var_750], 28h ; '('
 * 000000014006AA7D: mov     r10, 93FC1EBD305E9370h
 * 000000014006AA87: mov     rcx, rax
 * 000000014006AA8A: lea     rdx, [rbp+1170h+var_750]
 * 000000014006AA91: mov     rax, cs:off_1400DD108
 * 000000014006AA98: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006AA9E: test    eax, eax
 * 000000014006AAA0: jz      loc_14006A9F0
 * 000000014006AAA6: mov     r10, 8CE4AE9652DDAB70h
 * 000000014006AAB0: mov     rax, cs:off_1400DD140
 * 000000014006AAB7: lea     rdx, [rbp+1170h+var_740+4]
 * 000000014006AABE: xor     ecx, ecx
 * 000000014006AAC0: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006AAC6: mov     r10, 8CE4AE9652DDAB70h
 * 000000014006AAD0: mov     rax, cs:off_1400DD140
 * 000000014006AAD7: lea     rdx, [rbp+1170h+var_740+0Ch]
 * 000000014006AADE: xor     ecx, ecx
 * 000000014006AAE0: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006AAE6: mov     eax, dword ptr [rbp+1170h+var_740+0Ch]
 * 000000014006AAEC: sub     eax, r15d
 * 000000014006AAEF: imul    ecx, eax, 32h ; '2'
 * 000000014006AAF2: mov     eax, 51EB851Fh
 * 000000014006AAF7: imul    ecx
 * 000000014006AAF9: sar     edx, 5
 * 000000014006AAFC: mov     ecx, edx
 * 000000014006AAFE: shr     ecx, 1Fh
 * 000000014006AB01: add     edx, ecx
 * 000000014006AB03: mov     rcx, qword ptr [rbp+1170h+var_740+0Ch]
 * 000000014006AB0A: shr     rcx, 20h
 * 000000014006AB0E: sub     ecx, edi
 * 000000014006AB10: imul    ecx, 32h ; '2'
 * 000000014006AB13: jmp     loc_14006AC0F
 * 000000014006AB18: xorps   xmm0, xmm0
 * 000000014006AB1B: xor     eax, eax
 * 000000014006AB1D: movups  [rbp+1170h+var_728], xmm0
 * 000000014006AB24: mov     [rbp+1170h+var_708], rax
 * 000000014006AB2B: movups  [rbp+1170h+var_718], xmm0
 * 000000014006AB32: mov     r10, 95359F2D7EDC9A70h
 * 000000014006AB3C: lea     edx, [rax+1]
 * 000000014006AB3F: xor     ecx, ecx
 * 000000014006AB41: mov     rax, cs:off_1400DD148
 * 000000014006AB48: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006AB4E: mov     dword ptr [rbp+1170h+var_728], 28h ; '('
 * 000000014006AB58: mov     r10, 93FC1EBD305E9370h
 * 000000014006AB62: mov     rcx, rax
 * 000000014006AB65: lea     rdx, [rbp+1170h+var_728]
 * 000000014006AB6C: mov     rax, cs:off_1400DD108
 * 000000014006AB73: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006AB79: test    eax, eax
 * 000000014006AB7B: jz      loc_14006A9F0
 * 000000014006AB81: mov     r10, 8CE4AE9652DDAB70h
 * 000000014006AB8B: mov     rax, cs:off_1400DD140
 * 000000014006AB92: lea     rdx, [rbp+1170h+var_718+4]
 * 000000014006AB99: xor     ecx, ecx
 * 000000014006AB9B: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006ABA1: mov     r10, 8CE4AE9652DDAB70h
 * 000000014006ABAB: mov     rax, cs:off_1400DD140
 * 000000014006ABB2: lea     rdx, [rbp+1170h+var_718+0Ch]
 * 000000014006ABB9: xor     ecx, ecx
 * 000000014006ABBB: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006ABC1: mov     eax, dword ptr [rbp+1170h+var_718+0Ch]
 * 000000014006ABC7: test    r13d, r13d
 * 000000014006ABCA: jz      short loc_14006ABE8
 * 000000014006ABCC: lea     ecx, [rax+rax*4]
 * 000000014006ABCF: mov     eax, 51EB851Fh
 * 000000014006ABD4: imul    ecx
 * 000000014006ABD6: sar     edx, 5
 * 000000014006ABD9: mov     eax, edx
 * 000000014006ABDB: shr     eax, 1Fh
 * 000000014006ABDE: add     edx, eax
 * 000000014006ABE0: add     edx, dword ptr [rbp+1170h+var_718+4]
 * 000000014006ABE6: jmp     short loc_14006ABFF
 * 000000014006ABE8: sub     eax, r15d
 * 000000014006ABEB: imul    ecx, eax, 5Fh ; '_'
 * 000000014006ABEE: mov     eax, 51EB851Fh
 * 000000014006ABF3: imul    ecx
 * 000000014006ABF5: sar     edx, 5
 * 000000014006ABF8: mov     eax, edx
 * 000000014006ABFA: shr     eax, 1Fh
 * 000000014006ABFD: add     edx, eax
 * 000000014006ABFF: mov     rax, qword ptr [rbp+1170h+var_718+0Ch]
 * 000000014006AC06: shr     rax, 20h
 * 000000014006AC0A: sub     eax, edi
 * 000000014006AC0C: imul    ecx, eax, 5Fh ; '_'
 * 000000014006AC0F: mov     dword ptr [rbp+1170h+var_7C0], edx
 * 000000014006AC15: mov     eax, 51EB851Fh
 * 000000014006AC1A: imul    ecx
 * 000000014006AC1C: sar     edx, 5
 * 000000014006AC1F: mov     eax, edx
 * 000000014006AC21: shr     eax, 1Fh
 * 000000014006AC24: add     edx, eax
 * 000000014006AC26: mov     dword ptr [rbp+1170h+var_7C0+4], edx
 * 000000014006AC2C: jmp     loc_14006A9F0
 * 000000014006AC31: mov     r13d, dword ptr [rbp+1170h+var_1198]
 * 000000014006AC35: mov     r10, 0B7B1B729165E9270h
 * 000000014006AC3F: mov     rdx, [rbp+1170h+var_1160]
 * 000000014006AC43: xor     ecx, ecx
 * 000000014006AC45: mov     rax, cs:off_1400DD160
 * 000000014006AC4C: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006AC52: mov     r15d, 1
 * 000000014006AC58: xor     eax, eax
 * 000000014006AC5A: lock cmpxchg cs:dword_1400E31C0, r15d
 * 000000014006AC63: jnz     short loc_14006AC58
 * 000000014006AC65: mov     eax, cs:dword_1400E25C8
 * 000000014006AC6B: test    eax, eax
 * 000000014006AC6D: jle     loc_14006AF42
 * 000000014006AC73: sub     eax, r15d
 * 000000014006AC76: mov     cs:dword_1400E25C8, eax
 * 000000014006AC7C: jnz     loc_14006AF42
 * 000000014006AC82: lea     rdi, unk_1400E2BD0
 * 000000014006AC89: mov     r15d, 4
 * 000000014006AC8F: mov     rcx, [rdi]; hLibModule
 * 000000014006AC92: test    rcx, rcx
 * 000000014006AC95: jz      short loc_14006ACA3
 * 000000014006AC97: call    cs:__imp_FreeLibrary
 * 000000014006AC9E: nop     dword ptr [rax+rax+00h]
 * 000000014006ACA3: add     rdi, 18h
 * 000000014006ACA7: sub     r15, 1
 * 000000014006ACAB: jnz     short loc_14006AC8F
 * 000000014006ACAD: xor     edx, edx; Val
 * 000000014006ACAF: lea     r8d, [r15+60h]; Size
 * 000000014006ACB3: lea     rcx, unk_1400E2BD0; void *
 * 000000014006ACBA: call    memset_0
 * 000000014006ACBF: lea     rax, sub_1400A4670
 * 000000014006ACC6: mov     cs:qword_1400DD0D0, r14
 * 000000014006ACCD: mov     cs:off_1400DD000, rax
 * 000000014006ACD4: lea     rax, sub_1400A46A0
 * 000000014006ACDB: mov     cs:off_1400DD008, rax
 * 000000014006ACE2: lea     rax, sub_1400A46D0
 * 000000014006ACE9: mov     cs:off_1400DD010, rax
 * 000000014006ACF0: lea     rax, sub_1400A4700
 * 000000014006ACF7: mov     cs:off_1400DD018, rax
 * 000000014006ACFE: lea     rax, sub_1400A4730
 * 000000014006AD05: mov     cs:off_1400DD020, rax
 * 000000014006AD0C: lea     rax, sub_1400A4760
 * 000000014006AD13: mov     cs:off_1400DD028, rax
 * 000000014006AD1A: lea     rax, sub_1400A4790
 * 000000014006AD21: mov     cs:off_1400DD030, rax
 * 000000014006AD28: lea     rax, sub_1400A47C0
 * 000000014006AD2F: mov     cs:off_1400DD038, rax
 * 000000014006AD36: lea     rax, sub_1400401A0
 * 000000014006AD3D: mov     cs:off_1400DD040, rax
 * 000000014006AD44: lea     rax, sub_1400401B0
 * 000000014006AD4B: mov     cs:off_1400DD048, rax
 * 000000014006AD52: lea     rax, sub_1400A4850
 * 000000014006AD59: mov     cs:off_1400DD050, rax
 * 000000014006AD60: lea     rax, sub_1400A48E0
 * 000000014006AD67: mov     cs:off_1400DD058, rax
 * 000000014006AD6E: lea     rax, sub_1400A4940
 * 000000014006AD75: mov     cs:off_1400DD060, rax
 * 000000014006AD7C: lea     rax, sub_1400A49A0
 * 000000014006AD83: mov     cs:off_1400DD068, rax
 * 000000014006AD8A: lea     rax, sub_1400A4A00
 * 000000014006AD91: mov     cs:off_1400DD070, rax
 * 000000014006AD98: lea     rax, sub_1400A4C90
 * 000000014006AD9F: mov     cs:off_1400DD078, rax
 * 000000014006ADA6: lea     rax, sub_140040220
 * 000000014006ADAD: mov     cs:off_1400DD080, rax
 * 000000014006ADB4: lea     rax, sub_1400A4CC0
 * 000000014006ADBB: mov     cs:off_1400DD088, rax
 * 000000014006ADC2: lea     rax, sub_1400A4970
 * 000000014006ADC9: mov     cs:off_1400DD090, rax
 * 000000014006ADD0: lea     rax, sub_1400A4AC0
 * 000000014006ADD7: mov     cs:off_1400DD098, rax
 * 000000014006ADDE: lea     rax, sub_1400A4B20
 * 000000014006ADE5: mov     cs:off_1400DD0A0, rax
 * 000000014006ADEC: lea     rax, sub_1400A4B80
 * 000000014006ADF3: mov     cs:off_1400DD0A8, rax
 * 000000014006ADFA: lea     rax, sub_1400A4BB0
 * 000000014006AE01: mov     cs:off_1400DD0B0, rax
 * 000000014006AE08: lea     rax, sub_1400401F0
 * 000000014006AE0F: mov     cs:off_1400DD0B8, rax
 * 000000014006AE16: lea     rax, sub_1400A4BE0
 * 000000014006AE1D: mov     cs:off_1400DD0C0, rax
 * 000000014006AE24: lea     rax, sub_1400A4CF0
 * 000000014006AE2B: mov     cs:off_1400DD0C8, rax
 * 000000014006AE32: lea     rax, sub_140040190
 * 000000014006AE39: mov     cs:off_1400DD0D8, rax
 * 000000014006AE40: lea     rax, sub_1400A47F0
 * 000000014006AE47: mov     cs:off_1400DD0E0, rax
 * 000000014006AE4E: lea     rax, sub_1400A4820
 * 000000014006AE55: mov     cs:off_1400DD0E8, rax
 * 000000014006AE5C: lea     rax, sub_1400A4880
 * 000000014006AE63: mov     cs:off_1400DD0F0, rax
 * 000000014006AE6A: lea     rax, sub_1400A48B0
 * 000000014006AE71: mov     cs:off_1400DD0F8, rax
 * 000000014006AE78: lea     rax, sub_1400A4910
 * 000000014006AE7F: mov     cs:off_1400DD100, rax
 * 000000014006AE86: lea     rax, sub_1400401C0
 * 000000014006AE8D: mov     cs:off_1400DD108, rax
 * 000000014006AE94: lea     rax, sub_1400A49D0
 * 000000014006AE9B: mov     cs:off_1400DD110, rax
 * 000000014006AEA2: lea     rax, sub_1400A4A30
 * 000000014006AEA9: mov     cs:off_1400DD118, rax
 * 000000014006AEB0: lea     rax, sub_1400A4A60
 * 000000014006AEB7: mov     cs:off_1400DD120, rax
 * 000000014006AEBE: lea     rax, sub_1400A4A90
 * 000000014006AEC5: mov     cs:off_1400DD128, rax
 * 000000014006AECC: lea     rax, sub_1400A4AF0
 * 000000014006AED3: mov     cs:off_1400DD130, rax
 * 000000014006AEDA: lea     rax, sub_1400A4B50
 * 000000014006AEE1: mov     r15d, 1
 * 000000014006AEE7: mov     cs:off_1400DD138, rax
 * 000000014006AEEE: lea     rax, sub_1400401D0
 * 000000014006AEF5: mov     cs:off_1400DD140, rax
 * 000000014006AEFC: lea     rax, sub_1400401E0
 * 000000014006AF03: mov     cs:off_1400DD148, rax
 * 000000014006AF0A: lea     rax, sub_140040200
 * 000000014006AF11: mov     cs:off_1400DD150, rax
 * 000000014006AF18: lea     rax, sub_140040210
 * 000000014006AF1F: mov     cs:off_1400DD158, rax
 * 000000014006AF26: lea     rax, sub_1400A4C10
 * 000000014006AF2D: mov     cs:off_1400DD160, rax
 * 000000014006AF34: lea     rax, sub_1400A4D20
 * 000000014006AF3B: mov     cs:off_1400DD168, rax
 * 000000014006AF42: mov     eax, r14d
 * 000000014006AF45: lea     rcx, [rbp+1170h+var_ED8]
 * 000000014006AF4C: xchg    eax, cs:dword_1400E31C0
 * 000000014006AF52: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 000000014006AF57: test    r13d, r13d
 * 000000014006AF5A: js      loc_14006CC56
 * 000000014006AF60: mov     rdi, qword ptr [rbp+1170h+var_7C0]
 * 000000014006AF67: lea     rcx, [rbp+1170h+var_BE0]; void *
 * 000000014006AF6E: xor     edx, edx; Val
 * 000000014006AF70: mov     [rbp+1170h+var_E98], rdi
 * 000000014006AF77: lea     r8d, [rdx+68h]; Size
 * 000000014006AF7B: call    memset_0
 * 000000014006AF80: mov     r13d, r15d
 * 000000014006AF83: mov     r10, 0EA2596A652D04370h
 * 000000014006AF8D: mov     rcx, [rsp+1270h+var_1210]
 * 000000014006AF92: mov     edx, 7
 * 000000014006AF97: mov     rax, cs:off_1400DD050
 * 000000014006AF9E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006AFA4: test    rax, rax
 * 000000014006AFA7: jz      loc_14006B187
 * 000000014006AFAD: mov     r10, 0EEC037B63C533370h
 * 000000014006AFB7: mov     rcx, rax
 * 000000014006AFBA: lea     r8, [rbp+1170h+var_BE0]
 * 000000014006AFC1: mov     rax, cs:off_1400DD068
 * 000000014006AFC8: mov     edx, 68h ; 'h'
 * 000000014006AFCD: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006AFD3: test    eax, eax
 * 000000014006AFD5: jz      loc_14006B187
 * 000000014006AFDB: cmp     [rbp+1170h+var_BCE], 20h ; ' '
 * 000000014006AFE3: jnz     short loc_14006B001
 * 000000014006AFE5: cmp     [rbp+1170h+var_BC8], 0
 * 000000014006AFED: jz      short loc_14006B001
 * 000000014006AFEF: cmp     [rbp+1170h+var_BDC], 0
 * 000000014006AFF6: jle     short loc_14006B001
 * 000000014006AFF8: cmp     [rbp+1170h+var_BD8], 0
 * 000000014006AFFF: jg      short loc_14006B004
 * 000000014006B001: mov     r13d, r14d
 * 000000014006B004: test    r13d, r13d
 * 000000014006B007: jz      loc_14006B18A
 * 000000014006B00D: mov     r10, 0EF788E6016D10870h
 * 000000014006B017: mov     r8d, dword ptr [rbp+1170h+var_E98+4]
 * 000000014006B01E: lea     rcx, [rbp+1170h+var_824]
 * 000000014006B025: mov     rax, cs:off_1400DD150
 * 000000014006B02C: mov     edx, edi
 * 000000014006B02E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B034: mov     r10, 0EF788E6016D10870h
 * 000000014006B03E: mov     r8d, dword ptr [rbp+1170h+var_E98+4]
 * 000000014006B045: lea     rcx, [rbp+1170h+var_814]
 * 000000014006B04C: mov     rax, cs:off_1400DD150
 * 000000014006B053: mov     edx, edi
 * 000000014006B055: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B05B: mov     edi, dword ptr [rbp+1170h+var_11D8]
 * 000000014006B05E: cmp     edi, 1
 * 000000014006B061: jnz     short loc_14006B08F
 * 000000014006B063: cmp     [rbp+1170h+var_85C], 0
 * 000000014006B06A: mov     ecx, 0B26720h
 * 000000014006B06F: cmovnz  ecx, r14d
 * 000000014006B073: mov     r10, 0A66C2F7D5ED6D070h
 * 000000014006B07D: mov     rax, cs:off_1400DD028
 * 000000014006B084: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B08A: mov     [rsp+1270h+var_1208], rax
 * 000000014006B08F: mov     r10, 0C0B816137ADF0070h
 * 000000014006B099: mov     rcx, [rsp+1270h+var_1210]
 * 000000014006B09E: mov     edx, 1
 * 000000014006B0A3: mov     rax, cs:off_1400DD080
 * 000000014006B0AA: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B0B0: cmp     [rbp+1170h+var_860], 0
 * 000000014006B0B7: mov     ecx, 20812h
 * 000000014006B0BC: mov     dword ptr [rbp+1170h+var_11B0], eax
 * 000000014006B0BF: mov     eax, 810h
 * 000000014006B0C4: cmovnz  eax, ecx
 * 000000014006B0C7: mov     dword ptr [rbp+1170h+var_1178], eax
 * 000000014006B0CA: test    r13d, r13d
 * 000000014006B0CD: jz      loc_14006BCA4
 * 000000014006B0D3: mov     eax, [rbp+1170h+var_85C]
 * 000000014006B0D9: lea     rcx, [rbp+1170h+var_B70]; void *
 * 000000014006B0E0: mov     r13, [rbp+1170h+var_858]
 * 000000014006B0E7: xor     edx, edx; Val
 * 000000014006B0E9: mov     dword ptr [rbp+1170h+var_11A0], eax
 * 000000014006B0EC: mov     rax, [rbp+1170h+var_840]
 * 000000014006B0F3: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006B0F8: lea     r8d, [rdx+68h]; Size
 * 000000014006B0FC: call    memset_0
 * 000000014006B101: xor     edx, edx; Val
 * 000000014006B103: lea     rcx, [rbp+1170h+var_B00]; void *
 * 000000014006B10A: lea     r8d, [rdx+68h]; Size
 * 000000014006B10E: call    memset_0
 * 000000014006B113: xor     eax, eax
 * 000000014006B115: mov     [rbp+1170h+var_11E8], r14
 * 000000014006B119: mov     dword ptr [rbp+1170h+var_1168], r14d
 * 000000014006B11D: xorps   xmm0, xmm0
 * 000000014006B120: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 000000014006B124: mov     [rbp+1170h+var_6B0], rax
 * 000000014006B12B: mov     [rbp+1170h+var_6A8], eax
 * 000000014006B131: movups  [rbp+1170h+var_6D0], xmm0
 * 000000014006B138: movups  [rbp+1170h+var_6C0], xmm0
 * 000000014006B13F: movups  [rbp+1170h+var_7B0], xmm0
 * 000000014006B146: test    r13, r13
 * 000000014006B149: jz      loc_14006CC32
 * 000000014006B14F: mov     r10, 0EA2596A652D04370h
 * 000000014006B159: mov     rdi, [rsp+1270h+var_1210]
 * 000000014006B15E: lea     edx, [rax+7]
 * 000000014006B161: mov     rax, cs:off_1400DD050
 * 000000014006B168: mov     rcx, rdi
 * 000000014006B16B: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B171: test    rax, rax
 * 000000014006B174: jnz     short loc_14006B19C
 * 000000014006B176: call    cs:__imp_GetLastError
 * 000000014006B17D: nop     dword ptr [rax+rax+00h]
 * 000000014006B182: jmp     loc_14006CC32
 * 000000014006B187: mov     r13d, r14d
 * 000000014006B18A: cmp     dword ptr [rbp+1170h+var_11D8], 1
 * 000000014006B18E: jz      loc_14006B00D
 * 000000014006B194: mov     edi, dword ptr [rbp+1170h+var_11D8]
 * 000000014006B197: jmp     loc_14006B08F
 * 000000014006B19C: mov     r10, 0EEC037B63C533370h
 * 000000014006B1A6: mov     rcx, rax
 * 000000014006B1A9: lea     r8, [rbp+1170h+var_B70]
 * 000000014006B1B0: mov     rax, cs:off_1400DD068
 * 000000014006B1B7: mov     edx, 68h ; 'h'
 * 000000014006B1BC: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B1C2: test    eax, eax
 * 000000014006B1C4: jz      short loc_14006B1E3
 * 000000014006B1C6: mov     rax, [rbp+1170h+var_B58]
 * 000000014006B1CD: mov     [rbp+1170h+var_11E8], rax
 * 000000014006B1D1: mov     eax, [rbp+1170h+var_B6C]
 * 000000014006B1D7: mov     dword ptr [rbp+1170h+var_1168], eax
 * 000000014006B1DA: mov     eax, [rbp+1170h+var_B68]
 * 000000014006B1E0: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006B1E3: mov     r10, 0B2ED17FC1CDCD370h
 * 000000014006B1ED: mov     rax, cs:off_1400DD010
 * 000000014006B1F4: mov     rcx, rdi
 * 000000014006B1F7: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B1FD: mov     [rbp+1170h+dwBytes], rax
 * 000000014006B201: mov     r15, rax
 * 000000014006B204: test    rax, rax
 * 000000014006B207: jnz     short loc_14006B21A
 * 000000014006B209: call    cs:__imp_GetLastError
 * 000000014006B210: nop     dword ptr [rax+rax+00h]
 * 000000014006B215: jmp     loc_14006CC32
 * 000000014006B21A: mov     eax, dword ptr [rbp+1170h+var_824+8]
 * 000000014006B220: xorps   xmm0, xmm0
 * 000000014006B223: sub     eax, dword ptr [rbp+1170h+var_824]
 * 000000014006B229: mov     dword ptr [rbp+1170h+var_6D0+4], eax
 * 000000014006B22F: mov     eax, dword ptr [rbp+1170h+var_824+4]
 * 000000014006B235: sub     eax, dword ptr [rbp+1170h+var_824+0Ch]
 * 000000014006B23B: mov     dword ptr [rbp+1170h+var_6D0+8], eax
 * 000000014006B241: mov     eax, 1
 * 000000014006B246: mov     word ptr [rbp+1170h+var_6D0+0Ch], ax
 * 000000014006B24D: mov     eax, 20h ; ' '
 * 000000014006B252: mov     word ptr [rbp+1170h+var_6D0+0Eh], ax
 * 000000014006B259: mov     [rbp+1170h+var_E90], r14
 * 000000014006B260: movdqu  [rbp+1170h+var_6C0], xmm0
 * 000000014006B268: mov     [rbp+1170h+var_6B0], r14
 * 000000014006B26F: mov     [rbp+1170h+var_6A8], r14d
 * 000000014006B276: mov     dword ptr [rbp+1170h+var_6D0], 28h ; '('
 * 000000014006B280: mov     r10, 0CF05A77938531370h
 * 000000014006B28A: mov     rax, cs:off_1400DD018
 * 000000014006B291: lea     r9, [rbp+1170h+var_E90]
 * 000000014006B298: mov     dword ptr [rsp+1270h+var_1248], r14d
 * 000000014006B29D: lea     rdx, [rbp+1170h+var_6D0]
 * 000000014006B2A4: xor     r8d, r8d
 * 000000014006B2A7: mov     [rsp+1270h+var_1250], r14
 * 000000014006B2AC: mov     rcx, r15
 * 000000014006B2AF: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B2B5: mov     [rbp+1170h+var_1160], rax
 * 000000014006B2B9: mov     rdi, rax
 * 000000014006B2BC: test    rax, rax
 * 000000014006B2BF: jnz     short loc_14006B2DA
 * 000000014006B2C1: call    cs:__imp_GetLastError
 * 000000014006B2C8: nop     dword ptr [rax+rax+00h]
 * 000000014006B2CD: test    eax, eax
 * 000000014006B2CF: jg      loc_14006B89F
 * 000000014006B2D5: jmp     loc_14006B8A7
 * 000000014006B2DA: mov     r10, 0EEC037B63C533370h
 * 000000014006B2E4: mov     rax, cs:off_1400DD068
 * 000000014006B2EB: lea     r8, [rbp+1170h+var_B00]
 * 000000014006B2F2: mov     edx, 68h ; 'h'
 * 000000014006B2F7: mov     rcx, rdi
 * 000000014006B2FA: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B300: test    eax, eax
 * 000000014006B302: mov     rcx, r14
 * 000000014006B305: mov     eax, dword ptr [rbp+1170h+var_824+8]
 * 000000014006B30B: cmovnz  rcx, [rbp+1170h+var_AE8]
 * 000000014006B313: sub     eax, dword ptr [rbp+1170h+var_824]
 * 000000014006B319: mov     dword ptr [rbp+1170h+var_7B0+8], eax
 * 000000014006B31F: mov     eax, dword ptr [rbp+1170h+var_824+0Ch]
 * 000000014006B325: sub     eax, dword ptr [rbp+1170h+var_824+4]
 * 000000014006B32B: mov     dword ptr [rbp+1170h+var_7B0+0Ch], eax
 * 000000014006B331: mov     [rbp+1170h+var_1150], rcx
 * 000000014006B335: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006B33F: mov     rax, cs:off_1400DD078
 * 000000014006B346: mov     rdx, rdi
 * 000000014006B349: mov     rcx, r15
 * 000000014006B34C: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B352: mov     r10, 0C0B816137ADF0070h
 * 000000014006B35C: mov     rax, cs:off_1400DD080
 * 000000014006B363: mov     edx, 1
 * 000000014006B368: mov     rcx, r15
 * 000000014006B36B: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B371: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006B37B: mov     rdx, [rsp+1270h+lpModuleName]
 * 000000014006B380: mov     rcx, r15
 * 000000014006B383: mov     rax, cs:off_1400DD078
 * 000000014006B38A: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B390: mov     rdi, cs:off_1400DD0E8
 * 000000014006B397: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006B39C: mov     r10, 0FD20BEF77ED52170h
 * 000000014006B3A6: mov     rax, cs:off_1400DD070
 * 000000014006B3AD: xor     ecx, ecx
 * 000000014006B3AF: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B3B5: mov     r8, rax
 * 000000014006B3B8: mov     r10, 94F1065E3ADE9370h
 * 000000014006B3C2: lea     rdx, [rbp+1170h+var_7B0]
 * 000000014006B3C9: mov     rcx, r15
 * 000000014006B3CC: mov     rax, rdi
 * 000000014006B3CF: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B3D5: mov     r10, 0FA2817DF7AD26370h
 * 000000014006B3DF: mov     eax, dword ptr [rbp+1170h+var_1178]
 * 000000014006B3E2: lea     r9, [rbp+1170h+var_7B0]
 * 000000014006B3E9: mov     [rsp+1270h+var_1248], r14
 * 000000014006B3EE: mov     r8d, 0FFFFFFFFh
 * 000000014006B3F4: mov     dword ptr [rsp+1270h+var_1250], eax
 * 000000014006B3F8: mov     rdx, r13
 * 000000014006B3FB: mov     rax, cs:off_1400DD0D8
 * 000000014006B402: mov     rcx, r15
 * 000000014006B405: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B40B: cmp     dword ptr [rbp+1170h+var_11D8], 1
 * 000000014006B40F: jnz     short loc_14006B443
 * 000000014006B411: cmp     dword ptr [rbp+1170h+var_11A0], 0
 * 000000014006B415: jz      short loc_14006B43B
 * 000000014006B417: mov     r10, 8B0406AD5454F070h
 * 000000014006B421: mov     rax, cs:off_1400DD118
 * 000000014006B428: mov     ecx, 8
 * 000000014006B42D: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B433: mov     r13d, eax
 * 000000014006B436: mov     dword ptr [rbp+1170h+var_11A0], eax
 * 000000014006B439: jmp     short loc_14006B44D
 * 000000014006B43B: mov     r13d, 0FFFFFFh
 * 000000014006B441: jmp     short loc_14006B449
 * 000000014006B443: mov     r13d, 0FFA8A8A8h
 * 000000014006B449: mov     dword ptr [rbp+1170h+var_11A0], r13d
 * 000000014006B44D: mov     eax, dword ptr [rbp+1170h+var_824]
 * 000000014006B453: mov     r9d, r14d
 * 000000014006B456: mov     ecx, dword ptr [rbp+1170h+var_824+4]
 * 000000014006B45C: mov     edx, eax
 * 000000014006B45E: mov     r11d, dword ptr [rbp+1170h+var_7B0+0Ch]
 * 000000014006B465: neg     edx
 * 000000014006B467: test    eax, eax
 * 000000014006B469: mov     r8d, ecx
 * 000000014006B46C: mov     r10d, r14d
 * 000000014006B46F: mov     edi, r14d
 * 000000014006B472: cmovns  r9d, eax
 * 000000014006B476: cmovns  edx, r14d
 * 000000014006B47A: mov     eax, dword ptr [rbp+1170h+var_1168]
 * 000000014006B47D: neg     r8d
 * 000000014006B480: test    ecx, ecx
 * 000000014006B482: cmovns  r10d, ecx
 * 000000014006B486: cmovns  r8d, r14d
 * 000000014006B48A: mov     ecx, dword ptr [rbp+1170h+var_7B0+8]
 * 000000014006B490: sub     eax, r9d
 * 000000014006B493: sub     ecx, edx
 * 000000014006B495: cmp     ecx, eax
 * 000000014006B497: cmovge  ecx, eax
 * 000000014006B49A: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 000000014006B49D: sub     eax, r10d
 * 000000014006B4A0: mov     dword ptr [rbp+1170h+var_1158], ecx
 * 000000014006B4A3: sub     r11d, r8d
 * 000000014006B4A6: cmp     r11d, eax
 * 000000014006B4A9: cmovge  r11d, eax
 * 000000014006B4AD: test    ecx, ecx
 * 000000014006B4AF: jle     loc_14006B656
 * 000000014006B4B5: test    r11d, r11d
 * 000000014006B4B8: jle     loc_14006B656
 * 000000014006B4BE: movsxd  rdi, dword ptr [rbp+1170h+var_7B0+8]
 * 000000014006B4C5: mov     ebx, dword ptr [rbp+1170h+var_1158]
 * 000000014006B4C8: mov     eax, edi
 * 000000014006B4CA: imul    eax, r8d
 * 000000014006B4CE: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 000000014006B4D2: movsxd  rcx, eax
 * 000000014006B4D5: movsxd  rax, edx
 * 000000014006B4D8: movsxd  rdx, dword ptr [rbp+1170h+var_1168]
 * 000000014006B4DC: add     rcx, rax
 * 000000014006B4DF: mov     rax, [rbp+1170h+var_1150]
 * 000000014006B4E3: mov     dword ptr [rbp+1170h+var_1168], r14d
 * 000000014006B4E7: lea     r8, [rax+rcx*4]
 * 000000014006B4EB: mov     eax, edx
 * 000000014006B4ED: imul    eax, r10d
 * 000000014006B4F1: mov     [rbp+1170h+var_1150], r8
 * 000000014006B4F5: movsxd  rcx, eax
 * 000000014006B4F8: movsxd  rax, r9d
 * 000000014006B4FB: add     rcx, rax
 * 000000014006B4FE: mov     rax, [rbp+1170h+var_11E8]
 * 000000014006B502: lea     rax, [rax+rcx*4]
 * 000000014006B506: mov     rcx, rdi
 * 000000014006B509: shl     rcx, 2
 * 000000014006B50D: mov     [rbp+1170h+var_1138], rcx
 * 000000014006B511: mov     rcx, rdx
 * 000000014006B514: mov     r12, [rbp+1170h+var_1138]
 * 000000014006B518: shl     rcx, 2
 * 000000014006B51C: mov     [rbp+1170h+var_11A8], rcx
 * 000000014006B520: mov     [rbp+1170h+var_11E8], rax
 * 000000014006B524: mov     r15d, dword ptr [rbp+1170h+var_1198]
 * 000000014006B528: lea     r9, [r8+2]
 * 000000014006B52C: mov     r10, rax
 * 000000014006B52F: mov     esi, r14d
 * 000000014006B532: sub     r10, r8
 * 000000014006B535: movzx   eax, byte ptr [r9-2]
 * 000000014006B53A: movzx   ecx, byte ptr [r9-1]
 * 000000014006B53F: lea     edx, [rax+rcx*2]
 * 000000014006B542: movzx   eax, byte ptr [r9]
 * 000000014006B546: add     edx, eax
 * 000000014006B548: shr     edx, 2
 * 000000014006B54B: not     dl
 * 000000014006B54D: test    dl, dl
 * 000000014006B54F: jz      loc_14006B604
 * 000000014006B555: movzx   edi, byte ptr [r10+r9]
 * 000000014006B55A: mov     eax, 80808081h
 * 000000014006B55F: movzx   r8d, dl
 * 000000014006B563: movzx   ecx, r13b
 * 000000014006B567: sub     ecx, edi
 * 000000014006B569: imul    ecx, r8d
 * 000000014006B56D: imul    ecx
 * 000000014006B56F: add     edx, ecx
 * 000000014006B571: movzx   ecx, byte ptr [rbp+1170h+var_11A0+1]
 * 000000014006B575: sar     edx, 7
 * 000000014006B578: mov     eax, edx
 * 000000014006B57A: shr     eax, 1Fh
 * 000000014006B57D: add     edx, eax
 * 000000014006B57F: mov     eax, 80808081h
 * 000000014006B584: add     dl, dil
 * 000000014006B587: mov     [r10+r9], dl
 * 000000014006B58B: movzx   edi, byte ptr [r10+r9-1]
 * 000000014006B591: sub     ecx, edi
 * 000000014006B593: imul    ecx, r8d
 * 000000014006B597: imul    ecx
 * 000000014006B599: add     edx, ecx
 * 000000014006B59B: movzx   ecx, byte ptr [rbp+1170h+var_11A0+2]
 * 000000014006B59F: sar     edx, 7
 * 000000014006B5A2: mov     eax, edx
 * 000000014006B5A4: shr     eax, 1Fh
 * 000000014006B5A7: add     edx, eax
 * 000000014006B5A9: mov     eax, 80808081h
 * 000000014006B5AE: add     dl, dil
 * 000000014006B5B1: mov     [r10+r9-1], dl
 * 000000014006B5B6: movzx   edi, byte ptr [r10+r9-2]
 * 000000014006B5BC: sub     ecx, edi
 * 000000014006B5BE: imul    ecx, r8d
 * 000000014006B5C2: imul    ecx
 * 000000014006B5C4: add     edx, ecx
 * 000000014006B5C6: mov     ecx, 0FFh
 * 000000014006B5CB: sar     edx, 7
 * 000000014006B5CE: mov     eax, edx
 * 000000014006B5D0: shr     eax, 1Fh
 * 000000014006B5D3: add     edx, eax
 * 000000014006B5D5: mov     eax, 80808081h
 * 000000014006B5DA: add     dl, dil
 * 000000014006B5DD: mov     [r10+r9-2], dl
 * 000000014006B5E2: movzx   edi, byte ptr [r10+r9+1]
 * 000000014006B5E8: sub     ecx, edi
 * 000000014006B5EA: imul    ecx, r8d
 * 000000014006B5EE: imul    ecx
 * 000000014006B5F0: add     edx, ecx
 * 000000014006B5F2: sar     edx, 7
 * 000000014006B5F5: mov     eax, edx
 * 000000014006B5F7: shr     eax, 1Fh
 * 000000014006B5FA: add     edx, eax
 * 000000014006B5FC: add     dl, dil
 * 000000014006B5FF: mov     [r10+r9+1], dl
 * 000000014006B604: add     r9, 4
 * 000000014006B608: inc     esi
 * 000000014006B60A: mov     edi, r15d
 * 000000014006B60D: cmp     esi, ebx
 * 000000014006B60F: jl      loc_14006B535
 * 000000014006B615: mov     r8, [rbp+1170h+var_1150]
 * 000000014006B619: mov     rax, [rbp+1170h+var_11E8]
 * 000000014006B61D: add     r8, r12
 * 000000014006B620: mov     ecx, dword ptr [rbp+1170h+var_1168]
 * 000000014006B623: add     rax, [rbp+1170h+var_11A8]
 * 000000014006B627: inc     ecx
 * 000000014006B629: mov     [rbp+1170h+var_1150], r8
 * 000000014006B62D: mov     [rbp+1170h+var_11E8], rax
 * 000000014006B631: mov     dword ptr [rbp+1170h+var_1168], ecx
 * 000000014006B634: mov     dword ptr [rbp+1170h+var_1198], r15d
 * 000000014006B638: cmp     ecx, r11d
 * 000000014006B63B: jl      loc_14006B524
 * 000000014006B641: mov     r12d, [rbp+1170h+var_10C0]
 * 000000014006B648: mov     rbx, 0C81ECB17B1B54A58h
 * 000000014006B652: mov     r15, [rbp+1170h+dwBytes]
 * 000000014006B656: mov     r10, 0B2E10636105E9A70h
 * 000000014006B660: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006B664: mov     rax, cs:off_1400DD038
 * 000000014006B66B: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B671: mov     rax, [rsp+1270h+lpModuleName]
 * 000000014006B676: test    rax, rax
 * 000000014006B679: jz      short loc_14006B698
 * 000000014006B67B: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006B685: mov     rdx, rax
 * 000000014006B688: mov     rcx, r15
 * 000000014006B68B: mov     rax, cs:off_1400DD078
 * 000000014006B692: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B698: mov     r10, 0C5540FA17E509B70h
 * 000000014006B6A2: mov     rax, cs:off_1400DD030
 * 000000014006B6A9: mov     rcx, r15
 * 000000014006B6AC: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B6B2: test    edi, edi
 * 000000014006B6B4: js      loc_14006CC32
 * 000000014006B6BA: mov     eax, [rbp+1170h+var_85C]
 * 000000014006B6C0: lea     rcx, [rbp+1170h+var_A90]; void *
 * 000000014006B6C7: mov     r13, [rbp+1170h+var_850]
 * 000000014006B6CE: xor     edx, edx; Val
 * 000000014006B6D0: mov     dword ptr [rbp+1170h+var_11A0], eax
 * 000000014006B6D3: mov     rax, [rbp+1170h+var_838]
 * 000000014006B6DA: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006B6DF: lea     r8d, [rdx+68h]; Size
 * 000000014006B6E3: call    memset_0
 * 000000014006B6E8: xor     edx, edx; Val
 * 000000014006B6EA: lea     rcx, [rbp+1170h+var_A20]; void *
 * 000000014006B6F1: lea     r8d, [rdx+68h]; Size
 * 000000014006B6F5: call    memset_0
 * 000000014006B6FA: xor     eax, eax
 * 000000014006B6FC: mov     [rbp+1170h+var_11E8], r14
 * 000000014006B700: mov     dword ptr [rbp+1170h+var_1168], r14d
 * 000000014006B704: xorps   xmm0, xmm0
 * 000000014006B707: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 000000014006B70B: mov     [rbp+1170h+var_680], rax
 * 000000014006B712: mov     [rbp+1170h+var_678], eax
 * 000000014006B718: movups  [rbp+1170h+var_6A0], xmm0
 * 000000014006B71F: movups  [rbp+1170h+var_690], xmm0
 * 000000014006B726: movups  [rbp+1170h+var_7A0], xmm0
 * 000000014006B72D: test    r13, r13
 * 000000014006B730: jz      loc_14006CC32
 * 000000014006B736: mov     r10, 0EA2596A652D04370h
 * 000000014006B740: mov     rdi, [rsp+1270h+var_1210]
 * 000000014006B745: lea     edx, [rax+7]
 * 000000014006B748: mov     rax, cs:off_1400DD050
 * 000000014006B74F: mov     rcx, rdi
 * 000000014006B752: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B758: test    rax, rax
 * 000000014006B75B: jnz     short loc_14006B76E
 * 000000014006B75D: call    cs:__imp_GetLastError
 * 000000014006B764: nop     dword ptr [rax+rax+00h]
 * 000000014006B769: jmp     loc_14006CC32
 * 000000014006B76E: mov     r10, 0EEC037B63C533370h
 * 000000014006B778: mov     rcx, rax
 * 000000014006B77B: lea     r8, [rbp+1170h+var_A90]
 * 000000014006B782: mov     rax, cs:off_1400DD068
 * 000000014006B789: mov     edx, 68h ; 'h'
 * 000000014006B78E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B794: test    eax, eax
 * 000000014006B796: jz      short loc_14006B7B5
 * 000000014006B798: mov     rax, [rbp+1170h+var_A78]
 * 000000014006B79F: mov     [rbp+1170h+var_11E8], rax
 * 000000014006B7A3: mov     eax, [rbp+1170h+var_A8C]
 * 000000014006B7A9: mov     dword ptr [rbp+1170h+var_1168], eax
 * 000000014006B7AC: mov     eax, [rbp+1170h+var_A88]
 * 000000014006B7B2: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006B7B5: mov     r10, 0B2ED17FC1CDCD370h
 * 000000014006B7BF: mov     rax, cs:off_1400DD010
 * 000000014006B7C6: mov     rcx, rdi
 * 000000014006B7C9: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B7CF: mov     r15, rax
 * 000000014006B7D2: test    rax, rax
 * 000000014006B7D5: jnz     short loc_14006B7E8
 * 000000014006B7D7: call    cs:__imp_GetLastError
 * 000000014006B7DE: nop     dword ptr [rax+rax+00h]
 * 000000014006B7E3: jmp     loc_14006CC32
 * 000000014006B7E8: mov     eax, dword ptr [rbp+1170h+var_814+8]
 * 000000014006B7EE: xorps   xmm0, xmm0
 * 000000014006B7F1: sub     eax, dword ptr [rbp+1170h+var_814]
 * 000000014006B7F7: mov     dword ptr [rbp+1170h+var_6A0+4], eax
 * 000000014006B7FD: mov     eax, dword ptr [rbp+1170h+var_814+4]
 * 000000014006B803: sub     eax, dword ptr [rbp+1170h+var_814+0Ch]
 * 000000014006B809: mov     dword ptr [rbp+1170h+var_6A0+8], eax
 * 000000014006B80F: mov     eax, 1
 * 000000014006B814: mov     word ptr [rbp+1170h+var_6A0+0Ch], ax
 * 000000014006B81B: mov     eax, 20h ; ' '
 * 000000014006B820: mov     word ptr [rbp+1170h+var_6A0+0Eh], ax
 * 000000014006B827: mov     [rbp+1170h+var_E88], r14
 * 000000014006B82E: movdqu  [rbp+1170h+var_690], xmm0
 * 000000014006B836: mov     [rbp+1170h+var_680], r14
 * 000000014006B83D: mov     [rbp+1170h+var_678], r14d
 * 000000014006B844: mov     dword ptr [rbp+1170h+var_6A0], 28h ; '('
 * 000000014006B84E: mov     r10, 0CF05A77938531370h
 * 000000014006B858: mov     rax, cs:off_1400DD018
 * 000000014006B85F: lea     r9, [rbp+1170h+var_E88]
 * 000000014006B866: mov     dword ptr [rsp+1270h+var_1248], r14d
 * 000000014006B86B: lea     rdx, [rbp+1170h+var_6A0]
 * 000000014006B872: xor     r8d, r8d
 * 000000014006B875: mov     [rsp+1270h+var_1250], r14
 * 000000014006B87A: mov     rcx, r15
 * 000000014006B87D: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B883: mov     [rbp+1170h+dwBytes], rax
 * 000000014006B887: mov     rdi, rax
 * 000000014006B88A: test    rax, rax
 * 000000014006B88D: jnz     short loc_14006B8C6
 * 000000014006B88F: call    cs:__imp_GetLastError
 * 000000014006B896: nop     dword ptr [rax+rax+00h]
 * 000000014006B89B: test    eax, eax
 * 000000014006B89D: jle     short loc_14006B8A7
 * 000000014006B89F: movzx   eax, ax
 * 000000014006B8A2: or      eax, 80070000h
 * 000000014006B8A7: mov     r10, 0C5540FA17E509B70h
 * 000000014006B8B1: mov     rax, cs:off_1400DD030
 * 000000014006B8B8: mov     rcx, r15
 * 000000014006B8BB: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B8C1: jmp     loc_14006CC32
 * 000000014006B8C6: mov     r10, 0EEC037B63C533370h
 * 000000014006B8D0: mov     rax, cs:off_1400DD068
 * 000000014006B8D7: lea     r8, [rbp+1170h+var_A20]
 * 000000014006B8DE: mov     edx, 68h ; 'h'
 * 000000014006B8E3: mov     rcx, rdi
 * 000000014006B8E6: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B8EC: test    eax, eax
 * 000000014006B8EE: mov     rcx, r14
 * 000000014006B8F1: mov     eax, dword ptr [rbp+1170h+var_814+8]
 * 000000014006B8F7: cmovnz  rcx, [rbp+1170h+var_A08]
 * 000000014006B8FF: sub     eax, dword ptr [rbp+1170h+var_814]
 * 000000014006B905: mov     dword ptr [rbp+1170h+var_7A0+8], eax
 * 000000014006B90B: mov     eax, dword ptr [rbp+1170h+var_814+0Ch]
 * 000000014006B911: sub     eax, dword ptr [rbp+1170h+var_814+4]
 * 000000014006B917: mov     dword ptr [rbp+1170h+var_7A0+0Ch], eax
 * 000000014006B91D: mov     [rbp+1170h+var_1160], rcx
 * 000000014006B921: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006B92B: mov     rax, cs:off_1400DD078
 * 000000014006B932: mov     rdx, rdi
 * 000000014006B935: mov     rcx, r15
 * 000000014006B938: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B93E: mov     r10, 0C0B816137ADF0070h
 * 000000014006B948: mov     rax, cs:off_1400DD080
 * 000000014006B94F: mov     edx, 1
 * 000000014006B954: mov     rcx, r15
 * 000000014006B957: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B95D: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006B967: mov     rdx, [rsp+1270h+lpModuleName]
 * 000000014006B96C: mov     rcx, r15
 * 000000014006B96F: mov     rax, cs:off_1400DD078
 * 000000014006B976: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B97C: mov     rdi, cs:off_1400DD0E8
 * 000000014006B983: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006B988: mov     r10, 0FD20BEF77ED52170h
 * 000000014006B992: mov     rax, cs:off_1400DD070
 * 000000014006B999: xor     ecx, ecx
 * 000000014006B99B: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B9A1: mov     r8, rax
 * 000000014006B9A4: mov     r10, 94F1065E3ADE9370h
 * 000000014006B9AE: lea     rdx, [rbp+1170h+var_7A0]
 * 000000014006B9B5: mov     rcx, r15
 * 000000014006B9B8: mov     rax, rdi
 * 000000014006B9BB: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B9C1: mov     r10, 0FA2817DF7AD26370h
 * 000000014006B9CB: mov     eax, dword ptr [rbp+1170h+var_1178]
 * 000000014006B9CE: lea     r9, [rbp+1170h+var_7A0]
 * 000000014006B9D5: mov     [rsp+1270h+var_1248], r14
 * 000000014006B9DA: mov     r8d, 0FFFFFFFFh
 * 000000014006B9E0: mov     dword ptr [rsp+1270h+var_1250], eax
 * 000000014006B9E4: mov     rdx, r13
 * 000000014006B9E7: mov     rax, cs:off_1400DD0D8
 * 000000014006B9EE: mov     rcx, r15
 * 000000014006B9F1: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B9F7: cmp     dword ptr [rbp+1170h+var_11D8], 1
 * 000000014006B9FB: jnz     short loc_14006BA2A
 * 000000014006B9FD: cmp     dword ptr [rbp+1170h+var_11A0], 0
 * 000000014006BA01: jz      short loc_14006BA21
 * 000000014006BA03: mov     r10, 8B0406AD5454F070h
 * 000000014006BA0D: mov     rax, cs:off_1400DD118
 * 000000014006BA14: mov     ecx, 8
 * 000000014006BA19: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BA1F: jmp     short loc_14006BA2F
 * 000000014006BA21: mov     dword ptr [rbp+1170h+var_11D8], 0FFFFFFh
 * 000000014006BA28: jmp     short loc_14006BA35
 * 000000014006BA2A: mov     eax, 0FFA8A8A8h
 * 000000014006BA2F: mov     dword ptr [rbp+1170h+var_11D8], eax
 * 000000014006BA32: mov     dword ptr [rbp+1170h+var_1190], eax
 * 000000014006BA35: mov     eax, dword ptr [rbp+1170h+var_814]
 * 000000014006BA3B: mov     r9d, r14d
 * 000000014006BA3E: mov     ecx, dword ptr [rbp+1170h+var_814+4]
 * 000000014006BA44: mov     edx, eax
 * 000000014006BA46: mov     r11d, dword ptr [rbp+1170h+var_7A0+0Ch]
 * 000000014006BA4D: neg     edx
 * 000000014006BA4F: test    eax, eax
 * 000000014006BA51: mov     r8d, ecx
 * 000000014006BA54: mov     r10d, r14d
 * 000000014006BA57: mov     edi, r14d
 * 000000014006BA5A: cmovns  r9d, eax
 * 000000014006BA5E: cmovns  edx, r14d
 * 000000014006BA62: mov     eax, dword ptr [rbp+1170h+var_1168]
 * 000000014006BA65: neg     r8d
 * 000000014006BA68: test    ecx, ecx
 * 000000014006BA6A: cmovns  r10d, ecx
 * 000000014006BA6E: cmovns  r8d, r14d
 * 000000014006BA72: mov     ecx, dword ptr [rbp+1170h+var_7A0+8]
 * 000000014006BA78: sub     eax, r9d
 * 000000014006BA7B: mov     r13d, ecx
 * 000000014006BA7E: sub     r13d, edx
 * 000000014006BA81: cmp     r13d, eax
 * 000000014006BA84: cmovge  r13d, eax
 * 000000014006BA88: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 000000014006BA8B: sub     eax, r10d
 * 000000014006BA8E: sub     r11d, r8d
 * 000000014006BA91: cmp     r11d, eax
 * 000000014006BA94: cmovge  r11d, eax
 * 000000014006BA98: test    r13d, r13d
 * 000000014006BA9B: jle     loc_14006BC38
 * 000000014006BAA1: test    r11d, r11d
 * 000000014006BAA4: jle     loc_14006BC38
 * 000000014006BAAA: mov     eax, ecx
 * 000000014006BAAC: mov     dword ptr [rbp+1170h+var_1178], r14d
 * 000000014006BAB0: imul    eax, r8d
 * 000000014006BAB4: mov     dword ptr [rbp+1170h+var_11A0], r14d
 * 000000014006BAB8: movsxd  rcx, eax
 * 000000014006BABB: movsxd  rax, edx
 * 000000014006BABE: movsxd  rdx, dword ptr [rbp+1170h+var_1168]
 * 000000014006BAC2: add     rcx, rax
 * 000000014006BAC5: mov     rax, [rbp+1170h+var_1160]
 * 000000014006BAC9: lea     r8, [rax+rcx*4]
 * 000000014006BACD: mov     eax, edx
 * 000000014006BACF: imul    eax, r10d
 * 000000014006BAD3: mov     [rbp+1170h+var_1160], r8
 * 000000014006BAD7: movsxd  rcx, eax
 * 000000014006BADA: movsxd  rax, r9d
 * 000000014006BADD: add     rcx, rax
 * 000000014006BAE0: mov     rax, [rbp+1170h+var_11E8]
 * 000000014006BAE4: lea     rax, [rax+rcx*4]
 * 000000014006BAE8: movsxd  rcx, dword ptr [rbp+1170h+var_7A0+8]
 * 000000014006BAEF: shl     rcx, 2
 * 000000014006BAF3: mov     [rbp+1170h+var_1150], rcx
 * 000000014006BAF7: mov     rcx, rdx
 * 000000014006BAFA: shl     rcx, 2
 * 000000014006BAFE: mov     [rbp+1170h+var_1138], rcx
 * 000000014006BB02: mov     [rbp+1170h+var_11E8], rax
 * 000000014006BB06: mov     r12d, dword ptr [rbp+1170h+var_11A0]
 * 000000014006BB0A: lea     r9, [r8+2]
 * 000000014006BB0E: mov     ebx, dword ptr [rbp+1170h+var_1190]
 * 000000014006BB11: mov     r10, rax
 * 000000014006BB14: sub     r10, r8
 * 000000014006BB17: mov     esi, r14d
 * 000000014006BB1A: movzx   eax, byte ptr [r9-2]
 * 000000014006BB1F: movzx   ecx, byte ptr [r9-1]
 * 000000014006BB24: lea     edx, [rax+rcx*2]
 * 000000014006BB27: movzx   eax, byte ptr [r9]
 * 000000014006BB2B: add     edx, eax
 * 000000014006BB2D: shr     edx, 2
 * 000000014006BB30: not     dl
 * 000000014006BB32: test    dl, dl
 * 000000014006BB34: jz      loc_14006BBE8
 * 000000014006BB3A: movzx   edi, byte ptr [r9+r10]
 * 000000014006BB3F: mov     eax, 80808081h
 * 000000014006BB44: movzx   r8d, dl
 * 000000014006BB48: movzx   ecx, bl
 * 000000014006BB4B: sub     ecx, edi
 * 000000014006BB4D: imul    ecx, r8d
 * 000000014006BB51: imul    ecx
 * 000000014006BB53: add     edx, ecx
 * 000000014006BB55: movzx   ecx, byte ptr [rbp+1170h+var_11D8+1]
 * 000000014006BB59: sar     edx, 7
 * 000000014006BB5C: mov     eax, edx
 * 000000014006BB5E: shr     eax, 1Fh
 * 000000014006BB61: add     edx, eax
 * 000000014006BB63: mov     eax, 80808081h
 * 000000014006BB68: add     dl, dil
 * 000000014006BB6B: mov     [r9+r10], dl
 * 000000014006BB6F: movzx   edi, byte ptr [r10+r9-1]
 * 000000014006BB75: sub     ecx, edi
 * 000000014006BB77: imul    ecx, r8d
 * 000000014006BB7B: imul    ecx
 * 000000014006BB7D: add     edx, ecx
 * 000000014006BB7F: movzx   ecx, byte ptr [rbp+1170h+var_11D8+2]
 * 000000014006BB83: sar     edx, 7
 * 000000014006BB86: mov     eax, edx
 * 000000014006BB88: shr     eax, 1Fh
 * 000000014006BB8B: add     edx, eax
 * 000000014006BB8D: mov     eax, 80808081h
 * 000000014006BB92: add     dl, dil
 * 000000014006BB95: mov     [r10+r9-1], dl
 * 000000014006BB9A: movzx   edi, byte ptr [r10+r9-2]
 * 000000014006BBA0: sub     ecx, edi
 * 000000014006BBA2: imul    ecx, r8d
 * 000000014006BBA6: imul    ecx
 * 000000014006BBA8: add     edx, ecx
 * 000000014006BBAA: mov     ecx, 0FFh
 * 000000014006BBAF: sar     edx, 7
 * 000000014006BBB2: mov     eax, edx
 * 000000014006BBB4: shr     eax, 1Fh
 * 000000014006BBB7: add     edx, eax
 * 000000014006BBB9: mov     eax, 80808081h
 * 000000014006BBBE: add     dl, dil
 * 000000014006BBC1: mov     [r10+r9-2], dl
 * 000000014006BBC6: movzx   edi, byte ptr [r10+r9+1]
 * 000000014006BBCC: sub     ecx, edi
 * 000000014006BBCE: imul    ecx, r8d
 * 000000014006BBD2: imul    ecx
 * 000000014006BBD4: add     edx, ecx
 * 000000014006BBD6: sar     edx, 7
 * 000000014006BBD9: mov     eax, edx
 * 000000014006BBDB: shr     eax, 1Fh
 * 000000014006BBDE: add     edx, eax
 * 000000014006BBE0: add     dl, dil
 * 000000014006BBE3: mov     [r10+r9+1], dl
 * 000000014006BBE8: add     r9, 4
 * 000000014006BBEC: inc     esi
 * 000000014006BBEE: mov     edi, r12d
 * 000000014006BBF1: cmp     esi, r13d
 * 000000014006BBF4: jl      loc_14006BB1A
 * 000000014006BBFA: mov     r8, [rbp+1170h+var_1160]
 * 000000014006BBFE: mov     rax, [rbp+1170h+var_11E8]
 * 000000014006BC02: mov     ecx, dword ptr [rbp+1170h+var_1178]
 * 000000014006BC05: add     r8, [rbp+1170h+var_1150]
 * 000000014006BC09: inc     ecx
 * 000000014006BC0B: add     rax, [rbp+1170h+var_1138]
 * 000000014006BC0F: mov     [rbp+1170h+var_1160], r8
 * 000000014006BC13: mov     [rbp+1170h+var_11E8], rax
 * 000000014006BC17: mov     dword ptr [rbp+1170h+var_1178], ecx
 * 000000014006BC1A: mov     dword ptr [rbp+1170h+var_11A0], r12d
 * 000000014006BC1E: cmp     ecx, r11d
 * 000000014006BC21: jl      loc_14006BB06
 * 000000014006BC27: mov     r12d, [rbp+1170h+var_10C0]
 * 000000014006BC2E: mov     rbx, 0C81ECB17B1B54A58h
 * 000000014006BC38: mov     r10, 0B2E10636105E9A70h
 * 000000014006BC42: mov     rcx, [rbp+1170h+dwBytes]
 * 000000014006BC46: mov     rax, cs:off_1400DD038
 * 000000014006BC4D: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BC53: mov     rax, [rsp+1270h+lpModuleName]
 * 000000014006BC58: test    rax, rax
 * 000000014006BC5B: jz      short loc_14006BC7A
 * 000000014006BC5D: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006BC67: mov     rdx, rax
 * 000000014006BC6A: mov     rcx, r15
 * 000000014006BC6D: mov     rax, cs:off_1400DD078
 * 000000014006BC74: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BC7A: mov     r10, 0C5540FA17E509B70h
 * 000000014006BC84: mov     rax, cs:off_1400DD030
 * 000000014006BC8B: mov     rcx, r15
 * 000000014006BC8E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BC94: test    edi, edi
 * 000000014006BC96: js      loc_14006CC32
 * 000000014006BC9C: mov     rdi, r14
 * 000000014006BC9F: jmp     loc_14006CBB5
 * 000000014006BCA4: cmp     [rbp+1170h+var_85C], 0
 * 000000014006BCAB: jnz     short loc_14006BCB4
 * 000000014006BCAD: mov     al, 0C0h
 * 000000014006BCAF: cmp     edi, 1
 * 000000014006BCB2: jnz     short loc_14006BCB6
 * 000000014006BCB4: mov     al, 0FFh
 * 000000014006BCB6: mov     byte ptr [rbp+1170h+var_11A0], 0
 * 000000014006BCBA: mov     r15d, r14d
 * 000000014006BCBD: mov     byte ptr [rbp+1170h+var_11A0+1], 0
 * 000000014006BCC1: mov     byte ptr [rbp+1170h+var_11A0+2], al
 * 000000014006BCC4: mov     byte ptr [rbp+1170h+var_11A0+3], 1
 * 000000014006BCC8: mov     dword ptr [rbp+1170h+var_DB0], r14d
 * 000000014006BCCF: mov     dword ptr [rbp+1170h+var_DB0+4], r14d
 * 000000014006BCD6: mov     dword ptr [rbp+1170h+var_DA0], r14d
 * 000000014006BCDD: mov     r10, 0B2ED17FC1CDCD370h
 * 000000014006BCE7: mov     rcx, [rsp+1270h+var_1210]
 * 000000014006BCEC: mov     rax, cs:off_1400DD010
 * 000000014006BCF3: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BCF9: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006BCFE: test    rax, rax
 * 000000014006BD01: jnz     short loc_14006BD14
 * 000000014006BD03: call    cs:__imp_GetLastError
 * 000000014006BD0A: nop     dword ptr [rax+rax+00h]
 * 000000014006BD0F: jmp     loc_14006CC32
 * 000000014006BD14: cmp     edi, 1
 * 000000014006BD17: jnz     loc_14006BDE5
 * 000000014006BD1D: mov     ecx, dword ptr [rbp+1170h+var_824+8]
 * 000000014006BD23: mov     edi, r14d
 * 000000014006BD26: mov     r8d, dword ptr [rbp+1170h+var_814+8]
 * 000000014006BD2D: mov     eax, ecx
 * 000000014006BD2F: mov     edx, dword ptr [rbp+1170h+var_824]
 * 000000014006BD35: mov     r13d, r8d
 * 000000014006BD38: mov     r9d, dword ptr [rbp+1170h+var_814]
 * 000000014006BD3F: sub     eax, edx
 * 000000014006BD41: mov     r11d, dword ptr [rbp+1170h+var_814+0Ch]
 * 000000014006BD48: sub     r13d, r9d
 * 000000014006BD4B: mov     r10d, dword ptr [rbp+1170h+var_824+4]
 * 000000014006BD52: cmp     r13d, eax
 * 000000014006BD55: cmovle  r13d, eax
 * 000000014006BD59: mov     eax, r11d
 * 000000014006BD5C: sub     eax, r10d
 * 000000014006BD5F: mov     dword ptr [rbp+1170h+var_1168], r13d
 * 000000014006BD63: cmp     [rbp+1170h+var_860], 0
 * 000000014006BD6A: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006BD6D: mov     eax, r14d
 * 000000014006BD70: jz      short loc_14006BD94
 * 000000014006BD72: mov     r15d, r13d
 * 000000014006BD75: mov     eax, r13d
 * 000000014006BD78: sub     r15d, ecx
 * 000000014006BD7B: sub     eax, r8d
 * 000000014006BD7E: add     r15d, edx
 * 000000014006BD81: add     eax, r9d
 * 000000014006BD84: mov     dword ptr [rbp+1170h+var_DB0], r15d
 * 000000014006BD8B: mov     dword ptr [rbp+1170h+var_DA0], eax
 * 000000014006BD91: mov     edi, r15d
 * 000000014006BD94: sub     edi, edx
 * 000000014006BD96: sub     eax, r9d
 * 000000014006BD99: add     edi, ecx
 * 000000014006BD9B: add     eax, r8d
 * 000000014006BD9E: mov     ecx, dword ptr [rbp+1170h+var_824+0Ch]
 * 000000014006BDA4: sub     ecx, r10d
 * 000000014006BDA7: mov     dword ptr [rbp+1170h+var_DB0+8], edi
 * 000000014006BDAD: mov     dword ptr [rbp+1170h+var_1158], ecx
 * 000000014006BDB0: mov     dword ptr [rbp+1170h+var_DB0+0Ch], ecx
 * 000000014006BDB6: mov     ecx, dword ptr [rbp+1170h+var_814+4]
 * 000000014006BDBC: sub     ecx, r10d
 * 000000014006BDBF: mov     [rbp+1170h+var_1124], eax
 * 000000014006BDC2: mov     dword ptr [rbp+1170h+var_1188], ecx
 * 000000014006BDC5: mov     dword ptr [rbp+1170h+var_DA0+4], ecx
 * 000000014006BDCB: sub     ecx, dword ptr [rbp+1170h+var_814+4]
 * 000000014006BDD1: add     ecx, r11d
 * 000000014006BDD4: mov     dword ptr [rbp+1170h+var_DA0+8], eax
 * 000000014006BDDA: mov     dword ptr [rbp+1170h+var_11C0], ecx
 * 000000014006BDDD: mov     dword ptr [rbp+1170h+var_DA0+0Ch], ecx
 * 000000014006BDE3: jmp     short loc_14006BE46
 * 000000014006BDE5: mov     eax, dword ptr [rbp+1170h+var_7C0+0Ch]
 * 000000014006BDEB: movups  xmm0, [rbp+1170h+var_824]
 * 000000014006BDF2: mov     r13d, dword ptr [rbp+1170h+var_7C0+8]
 * 000000014006BDF9: movups  xmm1, [rbp+1170h+var_814]
 * 000000014006BE00: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006BE03: movups  [rbp+1170h+var_DB0], xmm0
 * 000000014006BE0A: mov     eax, dword ptr [rbp+1170h+var_DB0+0Ch]
 * 000000014006BE10: mov     edi, dword ptr [rbp+1170h+var_DB0+8]
 * 000000014006BE16: mov     r15d, dword ptr [rbp+1170h+var_DB0]
 * 000000014006BE1D: mov     dword ptr [rbp+1170h+var_1158], eax
 * 000000014006BE20: movups  [rbp+1170h+var_DA0], xmm1
 * 000000014006BE27: mov     eax, dword ptr [rbp+1170h+var_DA0+0Ch]
 * 000000014006BE2D: mov     dword ptr [rbp+1170h+var_11C0], eax
 * 000000014006BE30: mov     eax, dword ptr [rbp+1170h+var_DA0+8]
 * 000000014006BE36: mov     [rbp+1170h+var_1124], eax
 * 000000014006BE39: mov     eax, dword ptr [rbp+1170h+var_DA0+4]
 * 000000014006BE3F: mov     dword ptr [rbp+1170h+var_1188], eax
 * 000000014006BE42: mov     dword ptr [rbp+1170h+var_1168], r13d
 * 000000014006BE46: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 000000014006BE49: xorps   xmm0, xmm0
 * 000000014006BE4C: neg     eax
 * 000000014006BE4E: mov     [rbp+1170h+var_E80], r14
 * 000000014006BE55: mov     dword ptr [rbp+1170h+var_700+8], eax
 * 000000014006BE5B: mov     eax, 1
 * 000000014006BE60: mov     word ptr [rbp+1170h+var_700+0Ch], ax
 * 000000014006BE67: mov     eax, 20h ; ' '
 * 000000014006BE6C: mov     word ptr [rbp+1170h+var_700+0Eh], ax
 * 000000014006BE73: movdqu  [rbp+1170h+var_6F0], xmm0
 * 000000014006BE7B: mov     [rbp+1170h+var_6E0], r14
 * 000000014006BE82: mov     [rbp+1170h+var_6D8], r14d
 * 000000014006BE89: mov     dword ptr [rbp+1170h+var_700], 28h ; '('
 * 000000014006BE93: mov     dword ptr [rbp+1170h+var_700+4], r13d
 * 000000014006BE9A: mov     r10, 0CF05A77938531370h
 * 000000014006BEA4: mov     rcx, [rsp+1270h+lpModuleName]
 * 000000014006BEA9: lea     r9, [rbp+1170h+var_E80]
 * 000000014006BEB0: mov     rax, cs:off_1400DD018
 * 000000014006BEB7: lea     rdx, [rbp+1170h+var_700]
 * 000000014006BEBE: mov     dword ptr [rsp+1270h+var_1248], r14d
 * 000000014006BEC3: xor     r8d, r8d
 * 000000014006BEC6: mov     [rsp+1270h+var_1250], r14
 * 000000014006BECB: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BED1: mov     [rbp+1170h+var_11B8], rax
 * 000000014006BED5: test    rax, rax
 * 000000014006BED8: jnz     short loc_14006BEF0
 * 000000014006BEDA: call    cs:__imp_GetLastError
 * 000000014006BEE1: nop     dword ptr [rax+rax+00h]
 * 000000014006BEE6: mov     rdi, [rsp+1270h+lpModuleName]
 * 000000014006BEEB: jmp     loc_14006CC18
 * 000000014006BEF0: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006BEFA: mov     rcx, [rsp+1270h+lpModuleName]
 * 000000014006BEFF: mov     rdx, rax
 * 000000014006BF02: mov     rax, cs:off_1400DD078
 * 000000014006BF09: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BF0F: cmp     dword ptr [rbp+1170h+var_11D8], 1
 * 000000014006BF13: jnz     short loc_14006BF60
 * 000000014006BF15: mov     r8, [rsp+1270h+var_1208]
 * 000000014006BF1A: test    r8, r8
 * 000000014006BF1D: jz      short loc_14006BF60
 * 000000014006BF1F: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 000000014006BF22: mov     [rbp+1170h+var_784], eax
 * 000000014006BF28: mov     [rbp+1170h+var_790], r14d
 * 000000014006BF2F: mov     [rbp+1170h+var_78C], r14d
 * 000000014006BF36: mov     [rbp+1170h+var_788], r13d
 * 000000014006BF3D: mov     r10, 94F1065E3ADE9370h
 * 000000014006BF47: mov     rcx, [rsp+1270h+lpModuleName]
 * 000000014006BF4C: lea     rdx, [rbp+1170h+var_790]
 * 000000014006BF53: mov     rax, cs:off_1400DD0E8
 * 000000014006BF5A: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BF60: mov     eax, [rbp+1170h+var_85C]
 * 000000014006BF66: lea     rcx, [rbp+1170h+var_9B0]; void *
 * 000000014006BF6D: mov     dword ptr [rsp+1270h+var_11F8], eax
 * 000000014006BF71: xor     edx, edx; Val
 * 000000014006BF73: mov     rax, [rbp+1170h+var_840]
 * 000000014006BF7A: mov     [rbp+1170h+var_11E8], rax
 * 000000014006BF7E: mov     rax, [rbp+1170h+var_858]
 * 000000014006BF85: lea     r8d, [rdx+68h]; Size
 * 000000014006BF89: mov     [rbp+1170h+dwBytes], rax
 * 000000014006BF8D: call    memset_0
 * 000000014006BF92: xor     edx, edx; Val
 * 000000014006BF94: lea     rcx, [rbp+1170h+var_C50]; void *
 * 000000014006BF9B: lea     r8d, [rdx+68h]; Size
 * 000000014006BF9F: call    memset_0
 * 000000014006BFA4: xor     eax, eax
 * 000000014006BFA6: mov     [rbp+1170h+var_1160], r14
 * 000000014006BFAA: xorps   xmm0, xmm0
 * 000000014006BFAD: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006BFB1: mov     dword ptr [rbp+1170h+lpMem], r14d
 * 000000014006BFB5: movups  [rbp+1170h+var_670], xmm0
 * 000000014006BFBC: mov     [rbp+1170h+var_650], rax
 * 000000014006BFC3: movups  [rbp+1170h+var_660], xmm0
 * 000000014006BFCA: mov     [rbp+1170h+var_648], eax
 * 000000014006BFD0: movups  [rbp+1170h+var_7D0], xmm0
 * 000000014006BFD7: cmp     [rbp+1170h+dwBytes], rax
 * 000000014006BFDB: jz      loc_14006CBF3
 * 000000014006BFE1: mov     r10, 0EA2596A652D04370h
 * 000000014006BFEB: mov     rcx, [rsp+1270h+lpModuleName]
 * 000000014006BFF0: lea     edx, [rax+7]
 * 000000014006BFF3: mov     rax, cs:off_1400DD050
 * 000000014006BFFA: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C000: test    rax, rax
 * 000000014006C003: jz      loc_14006CBE7
 * 000000014006C009: mov     r10, 0EEC037B63C533370h
 * 000000014006C013: mov     rcx, rax
 * 000000014006C016: lea     r8, [rbp+1170h+var_9B0]
 * 000000014006C01D: mov     rax, cs:off_1400DD068
 * 000000014006C024: mov     edx, 68h ; 'h'
 * 000000014006C029: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C02F: test    eax, eax
 * 000000014006C031: jz      short loc_14006C050
 * 000000014006C033: mov     rax, [rbp+1170h+var_998]
 * 000000014006C03A: mov     [rbp+1170h+var_1160], rax
 * 000000014006C03E: mov     eax, [rbp+1170h+var_9AC]
 * 000000014006C044: mov     dword ptr [rbp+1170h+Src], eax
 * 000000014006C047: mov     eax, [rbp+1170h+var_9A8]
 * 000000014006C04D: mov     dword ptr [rbp+1170h+lpMem], eax
 * 000000014006C050: mov     r10, 0B2ED17FC1CDCD370h
 * 000000014006C05A: mov     rcx, [rsp+1270h+lpModuleName]
 * 000000014006C05F: mov     rax, cs:off_1400DD010
 * 000000014006C066: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C06C: mov     [rbp+1170h+var_1150], rax
 * 000000014006C070: mov     rcx, rax
 * 000000014006C073: test    rax, rax
 * 000000014006C076: jz      loc_14006CBE7
 * 000000014006C07C: mov     eax, dword ptr [rbp+1170h+var_DB0+4]
 * 000000014006C082: xorps   xmm0, xmm0
 * 000000014006C085: sub     eax, dword ptr [rbp+1170h+var_1158]
 * 000000014006C088: sub     edi, r15d
 * 000000014006C08B: mov     dword ptr [rbp+1170h+var_670+8], eax
 * 000000014006C091: mov     eax, 1
 * 000000014006C096: mov     word ptr [rbp+1170h+var_670+0Ch], ax
 * 000000014006C09D: mov     eax, 20h ; ' '
 * 000000014006C0A2: mov     word ptr [rbp+1170h+var_670+0Eh], ax
 * 000000014006C0A9: mov     [rbp+1170h+var_E78], r14
 * 000000014006C0B0: movdqu  [rbp+1170h+var_660], xmm0
 * 000000014006C0B8: mov     [rbp+1170h+var_650], r14
 * 000000014006C0BF: mov     [rbp+1170h+var_648], r14d
 * 000000014006C0C6: mov     dword ptr [rbp+1170h+var_670], 28h ; '('
 * 000000014006C0D0: mov     dword ptr [rbp+1170h+var_670+4], edi
 * 000000014006C0D6: mov     r10, 0CF05A77938531370h
 * 000000014006C0E0: mov     rax, cs:off_1400DD018
 * 000000014006C0E7: lea     r9, [rbp+1170h+var_E78]
 * 000000014006C0EE: mov     dword ptr [rsp+1270h+var_1248], r14d
 * 000000014006C0F3: lea     rdx, [rbp+1170h+var_670]
 * 000000014006C0FA: xor     r8d, r8d
 * 000000014006C0FD: mov     [rsp+1270h+var_1250], r14
 * 000000014006C102: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C108: mov     [rbp+1170h+var_1138], rax
 * 000000014006C10C: test    rax, rax
 * 000000014006C10F: jnz     short loc_14006C149
 * 000000014006C111: call    cs:__imp_GetLastError
 * 000000014006C118: nop     dword ptr [rax+rax+00h]
 * 000000014006C11D: test    eax, eax
 * 000000014006C11F: jle     short loc_14006C129
 * 000000014006C121: movzx   eax, ax
 * 000000014006C124: or      eax, 80070000h
 * 000000014006C129: mov     r10, 0C5540FA17E509B70h
 * 000000014006C133: mov     rcx, [rbp+1170h+var_1150]
 * 000000014006C137: mov     rax, cs:off_1400DD030
 * 000000014006C13E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C144: jmp     loc_14006CBF3
 * 000000014006C149: mov     r10, 0EEC037B63C533370h
 * 000000014006C153: mov     rcx, rax
 * 000000014006C156: lea     r8, [rbp+1170h+var_C50]
 * 000000014006C15D: mov     rax, cs:off_1400DD068
 * 000000014006C164: mov     edx, 68h ; 'h'
 * 000000014006C169: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C16F: mov     rcx, r14
 * 000000014006C172: mov     dword ptr [rbp+1170h+var_7D0+8], edi
 * 000000014006C178: test    eax, eax
 * 000000014006C17A: mov     eax, dword ptr [rbp+1170h+var_1158]
 * 000000014006C17D: cmovnz  rcx, [rbp+1170h+var_C38]
 * 000000014006C185: sub     eax, dword ptr [rbp+1170h+var_DB0+4]
 * 000000014006C18B: mov     dword ptr [rbp+1170h+var_7D0+0Ch], eax
 * 000000014006C191: mov     [rbp+1170h+var_11A8], rcx
 * 000000014006C195: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006C19F: mov     rdi, [rbp+1170h+var_1150]
 * 000000014006C1A3: mov     rdx, [rbp+1170h+var_1138]
 * 000000014006C1A7: mov     rcx, rdi
 * 000000014006C1AA: mov     rax, cs:off_1400DD078
 * 000000014006C1B1: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C1B7: mov     r10, 0C0B816137ADF0070h
 * 000000014006C1C1: mov     rax, cs:off_1400DD080
 * 000000014006C1C8: mov     edx, 1
 * 000000014006C1CD: mov     rcx, rdi
 * 000000014006C1D0: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C1D6: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006C1E0: mov     rdx, [rbp+1170h+var_11E8]
 * 000000014006C1E4: mov     rcx, rdi
 * 000000014006C1E7: mov     rax, cs:off_1400DD078
 * 000000014006C1EE: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C1F4: mov     rdi, cs:off_1400DD0E8
 * 000000014006C1FB: mov     [rbp+1170h+var_11E8], rax
 * 000000014006C1FF: mov     r10, 0FD20BEF77ED52170h
 * 000000014006C209: mov     rax, cs:off_1400DD070
 * 000000014006C210: xor     ecx, ecx
 * 000000014006C212: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C218: mov     r8, rax
 * 000000014006C21B: mov     r10, 94F1065E3ADE9370h
 * 000000014006C225: mov     rcx, [rbp+1170h+var_1150]
 * 000000014006C229: lea     rdx, [rbp+1170h+var_7D0]
 * 000000014006C230: mov     rax, rdi
 * 000000014006C233: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C239: mov     r10, 0FA2817DF7AD26370h
 * 000000014006C243: mov     eax, dword ptr [rbp+1170h+var_1178]
 * 000000014006C246: lea     r9, [rbp+1170h+var_7D0]
 * 000000014006C24D: mov     rdi, [rbp+1170h+var_1150]
 * 000000014006C251: mov     r8d, 0FFFFFFFFh
 * 000000014006C257: mov     rdx, [rbp+1170h+dwBytes]
 * 000000014006C25B: mov     rcx, rdi
 * 000000014006C25E: mov     [rsp+1270h+var_1248], r14
 * 000000014006C263: mov     dword ptr [rsp+1270h+var_1250], eax
 * 000000014006C267: mov     rax, cs:off_1400DD0D8
 * 000000014006C26E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C274: cmp     dword ptr [rbp+1170h+var_11D8], 1
 * 000000014006C278: jnz     short loc_14006C2AD
 * 000000014006C27A: cmp     dword ptr [rsp+1270h+var_11F8], 0
 * 000000014006C27F: jz      short loc_14006C2A3
 * 000000014006C281: mov     r10, 8B0406AD5454F070h
 * 000000014006C28B: mov     rax, cs:off_1400DD118
 * 000000014006C292: mov     ecx, 8
 * 000000014006C297: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C29D: mov     dword ptr [rsp+1270h+var_11F8], eax
 * 000000014006C2A1: jmp     short loc_14006C2B5
 * 000000014006C2A3: mov     dword ptr [rsp+1270h+var_11F8], 0FFFFFFh
 * 000000014006C2AB: jmp     short loc_14006C2B5
 * 000000014006C2AD: mov     dword ptr [rsp+1270h+var_11F8], 0FFA8A8A8h
 * 000000014006C2B5: mov     eax, dword ptr [rbp+1170h+var_DB0+4]
 * 000000014006C2BB: mov     edx, r15d
 * 000000014006C2BE: mov     r8d, dword ptr [rbp+1170h+var_7D0+8]
 * 000000014006C2C5: neg     edx
 * 000000014006C2C7: mov     r11d, dword ptr [rbp+1170h+var_7D0+0Ch]
 * 000000014006C2CE: test    r15d, r15d
 * 000000014006C2D1: mov     ecx, eax
 * 000000014006C2D3: mov     r9d, r14d
 * 000000014006C2D6: cmovns  r9d, r15d
 * 000000014006C2DA: cmovns  edx, r14d
 * 000000014006C2DE: neg     ecx
 * 000000014006C2E0: mov     r10d, r14d
 * 000000014006C2E3: test    eax, eax
 * 000000014006C2E5: mov     r15d, r14d
 * 000000014006C2E8: cmovns  r10d, eax
 * 000000014006C2EC: cmovns  ecx, r14d
 * 000000014006C2F0: mov     eax, dword ptr [rbp+1170h+Src]
 * 000000014006C2F3: sub     r8d, edx
 * 000000014006C2F6: sub     eax, r9d
 * 000000014006C2F9: cmp     r8d, eax
 * 000000014006C2FC: cmovge  r8d, eax
 * 000000014006C300: mov     eax, dword ptr [rbp+1170h+lpMem]
 * 000000014006C303: sub     eax, r10d
 * 000000014006C306: mov     dword ptr [rbp+1170h+var_1158], r8d
 * 000000014006C30A: sub     r11d, ecx
 * 000000014006C30D: cmp     r11d, eax
 * 000000014006C310: cmovge  r11d, eax
 * 000000014006C314: test    r8d, r8d
 * 000000014006C317: jle     loc_14006C4C9
 * 000000014006C31D: test    r11d, r11d
 * 000000014006C320: jle     loc_14006C4C9
 * 000000014006C326: movsxd  rbx, dword ptr [rbp+1170h+var_7D0+8]
 * 000000014006C32D: mov     esi, dword ptr [rsp+1270h+var_11F8]
 * 000000014006C331: mov     eax, ebx
 * 000000014006C333: imul    eax, ecx
 * 000000014006C336: mov     dword ptr [rbp+1170h+lpMem], r14d
 * 000000014006C33A: movsxd  rcx, eax
 * 000000014006C33D: movsxd  rax, edx
 * 000000014006C340: movsxd  rdx, dword ptr [rbp+1170h+Src]
 * 000000014006C344: add     rcx, rax
 * 000000014006C347: mov     rax, [rbp+1170h+var_11A8]
 * 000000014006C34B: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006C34F: lea     rdi, [rax+rcx*4]
 * 000000014006C353: mov     eax, edx
 * 000000014006C355: imul    eax, r10d
 * 000000014006C359: mov     [rbp+1170h+dwBytes], rdi
 * 000000014006C35D: movsxd  rcx, eax
 * 000000014006C360: movsxd  rax, r9d
 * 000000014006C363: add     rcx, rax
 * 000000014006C366: mov     rax, [rbp+1170h+var_1160]
 * 000000014006C36A: lea     rax, [rax+rcx*4]
 * 000000014006C36E: mov     rcx, rbx
 * 000000014006C371: shl     rcx, 2
 * 000000014006C375: mov     [rbp+1170h+var_11A8], rcx
 * 000000014006C379: mov     rcx, rdx
 * 000000014006C37C: mov     r12, [rbp+1170h+var_11A8]
 * 000000014006C380: shl     rcx, 2
 * 000000014006C384: mov     [rbp+1170h+var_1170], rcx
 * 000000014006C388: mov     [rbp+1170h+var_1160], rax
 * 000000014006C38C: mov     r13d, dword ptr [rbp+1170h+Src]
 * 000000014006C390: lea     r9, [rdi+2]
 * 000000014006C394: mov     r10, rax
 * 000000014006C397: mov     ebx, r14d
 * 000000014006C39A: sub     r10, rdi
 * 000000014006C39D: movzx   eax, byte ptr [r9-2]
 * 000000014006C3A2: movzx   ecx, byte ptr [r9-1]
 * 000000014006C3A7: lea     edx, [rax+rcx*2]
 * 000000014006C3AA: movzx   eax, byte ptr [r9]
 * 000000014006C3AE: add     edx, eax
 * 000000014006C3B0: shr     edx, 2
 * 000000014006C3B3: not     dl
 * 000000014006C3B5: test    dl, dl
 * 000000014006C3B7: jz      loc_14006C472
 * 000000014006C3BD: movzx   edi, byte ptr [r9+r10]
 * 000000014006C3C2: mov     eax, 80808081h
 * 000000014006C3C7: movzx   r8d, dl
 * 000000014006C3CB: movzx   ecx, sil
 * 000000014006C3CF: sub     ecx, edi
 * 000000014006C3D1: imul    ecx, r8d
 * 000000014006C3D5: imul    ecx
 * 000000014006C3D7: add     edx, ecx
 * 000000014006C3D9: movzx   ecx, byte ptr [rsp+1270h+var_11F8+1]
 * 000000014006C3DE: sar     edx, 7
 * 000000014006C3E1: mov     eax, edx
 * 000000014006C3E3: shr     eax, 1Fh
 * 000000014006C3E6: add     edx, eax
 * 000000014006C3E8: mov     eax, 80808081h
 * 000000014006C3ED: add     dl, dil
 * 000000014006C3F0: mov     [r9+r10], dl
 * 000000014006C3F4: movzx   edi, byte ptr [r10+r9-1]
 * 000000014006C3FA: sub     ecx, edi
 * 000000014006C3FC: imul    ecx, r8d
 * 000000014006C400: imul    ecx
 * 000000014006C402: add     edx, ecx
 * 000000014006C404: movzx   ecx, byte ptr [rsp+1270h+var_11F8+2]
 * 000000014006C409: sar     edx, 7
 * 000000014006C40C: mov     eax, edx
 * 000000014006C40E: shr     eax, 1Fh
 * 000000014006C411: add     edx, eax
 * 000000014006C413: mov     eax, 80808081h
 * 000000014006C418: add     dl, dil
 * 000000014006C41B: mov     [r10+r9-1], dl
 * 000000014006C420: movzx   edi, byte ptr [r10+r9-2]
 * 000000014006C426: sub     ecx, edi
 * 000000014006C428: imul    ecx, r8d
 * 000000014006C42C: imul    ecx
 * 000000014006C42E: add     edx, ecx
 * 000000014006C430: mov     ecx, 0FFh
 * 000000014006C435: sar     edx, 7
 * 000000014006C438: mov     eax, edx
 * 000000014006C43A: shr     eax, 1Fh
 * 000000014006C43D: add     edx, eax
 * 000000014006C43F: mov     eax, 80808081h
 * 000000014006C444: add     dl, dil
 * 000000014006C447: mov     [r10+r9-2], dl
 * 000000014006C44C: movzx   edi, byte ptr [r10+r9+1]
 * 000000014006C452: sub     ecx, edi
 * 000000014006C454: imul    ecx, r8d
 * 000000014006C458: mov     r8d, dword ptr [rbp+1170h+var_1158]
 * 000000014006C45C: imul    ecx
 * 000000014006C45E: add     edx, ecx
 * 000000014006C460: sar     edx, 7
 * 000000014006C463: mov     eax, edx
 * 000000014006C465: shr     eax, 1Fh
 * 000000014006C468: add     edx, eax
 * 000000014006C46A: add     dl, dil
 * 000000014006C46D: mov     [r10+r9+1], dl
 * 000000014006C472: add     r9, 4
 * 000000014006C476: inc     ebx
 * 000000014006C478: mov     r15d, r13d
 * 000000014006C47B: cmp     ebx, r8d
 * 000000014006C47E: jl      loc_14006C39D
 * 000000014006C484: mov     rdi, [rbp+1170h+dwBytes]
 * 000000014006C488: mov     rax, [rbp+1170h+var_1160]
 * 000000014006C48C: add     rdi, r12
 * 000000014006C48F: mov     ecx, dword ptr [rbp+1170h+lpMem]
 * 000000014006C492: add     rax, [rbp+1170h+var_1170]
 * 000000014006C496: inc     ecx
 * 000000014006C498: mov     [rbp+1170h+dwBytes], rdi
 * 000000014006C49C: mov     [rbp+1170h+var_1160], rax
 * 000000014006C4A0: mov     dword ptr [rbp+1170h+lpMem], ecx
 * 000000014006C4A3: mov     dword ptr [rbp+1170h+Src], r13d
 * 000000014006C4A7: cmp     ecx, r11d
 * 000000014006C4AA: jl      loc_14006C38C
 * 000000014006C4B0: mov     r12d, [rbp+1170h+var_10C0]
 * 000000014006C4B7: mov     rbx, 0C81ECB17B1B54A58h
 * 000000014006C4C1: mov     r13d, dword ptr [rbp+1170h+var_1168]
 * 000000014006C4C5: mov     rdi, [rbp+1170h+var_1150]
 * 000000014006C4C9: mov     r10, 0B2E10636105E9A70h
 * 000000014006C4D3: mov     rcx, [rbp+1170h+var_1138]
 * 000000014006C4D7: mov     rax, cs:off_1400DD038
 * 000000014006C4DE: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C4E4: mov     rax, [rbp+1170h+var_11E8]
 * 000000014006C4E8: test    rax, rax
 * 000000014006C4EB: jz      short loc_14006C50A
 * 000000014006C4ED: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006C4F7: mov     rdx, rax
 * 000000014006C4FA: mov     rcx, rdi
 * 000000014006C4FD: mov     rax, cs:off_1400DD078
 * 000000014006C504: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C50A: mov     r10, 0C5540FA17E509B70h
 * 000000014006C514: mov     rax, cs:off_1400DD030
 * 000000014006C51B: mov     rcx, rdi
 * 000000014006C51E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C524: test    r15d, r15d
 * 000000014006C527: js      loc_14006CBF3
 * 000000014006C52D: mov     eax, [rbp+1170h+var_85C]
 * 000000014006C533: lea     rcx, [rbp+1170h+var_940]; void *
 * 000000014006C53A: mov     rdi, [rbp+1170h+var_850]
 * 000000014006C541: xor     edx, edx; Val
 * 000000014006C543: mov     dword ptr [rbp+1170h+lpMem], eax
 * 000000014006C546: mov     rax, [rbp+1170h+var_838]
 * 000000014006C54D: mov     [rbp+1170h+var_11E8], rax
 * 000000014006C551: lea     r8d, [rdx+68h]; Size
 * 000000014006C555: mov     [rbp+1170h+dwBytes], rdi
 * 000000014006C559: call    memset_0
 * 000000014006C55E: xor     edx, edx; Val
 * 000000014006C560: lea     rcx, [rbp+1170h+var_8D0]; void *
 * 000000014006C567: lea     r8d, [rdx+68h]; Size
 * 000000014006C56B: call    memset_0
 * 000000014006C570: xor     eax, eax
 * 000000014006C572: mov     [rbp+1170h+var_1160], r14
 * 000000014006C576: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006C57A: xorps   xmm0, xmm0
 * 000000014006C57D: mov     dword ptr [rsp+1270h+var_11F8], r14d
 * 000000014006C582: mov     [rbp+1170h+var_620], rax
 * 000000014006C589: mov     [rbp+1170h+var_618], eax
 * 000000014006C58F: movups  [rbp+1170h+var_640], xmm0
 * 000000014006C596: movups  [rbp+1170h+var_630], xmm0
 * 000000014006C59D: movups  [rbp+1170h+var_780], xmm0
 * 000000014006C5A4: test    rdi, rdi
 * 000000014006C5A7: jz      loc_14006CBF3
 * 000000014006C5AD: mov     r10, 0EA2596A652D04370h
 * 000000014006C5B7: mov     rdi, [rsp+1270h+lpModuleName]
 * 000000014006C5BC: lea     edx, [rax+7]
 * 000000014006C5BF: mov     rax, cs:off_1400DD050
 * 000000014006C5C6: mov     rcx, rdi
 * 000000014006C5C9: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C5CF: test    rax, rax
 * 000000014006C5D2: jnz     short loc_14006C5E5
 * 000000014006C5D4: call    cs:__imp_GetLastError
 * 000000014006C5DB: nop     dword ptr [rax+rax+00h]
 * 000000014006C5E0: jmp     loc_14006CBF8
 * 000000014006C5E5: mov     r10, 0EEC037B63C533370h
 * 000000014006C5EF: mov     rcx, rax
 * 000000014006C5F2: lea     r8, [rbp+1170h+var_940]
 * 000000014006C5F9: mov     rax, cs:off_1400DD068
 * 000000014006C600: mov     edx, 68h ; 'h'
 * 000000014006C605: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C60B: test    eax, eax
 * 000000014006C60D: jz      short loc_14006C62D
 * 000000014006C60F: mov     rax, [rbp+1170h+var_928]
 * 000000014006C616: mov     [rbp+1170h+var_1160], rax
 * 000000014006C61A: mov     eax, [rbp+1170h+var_93C]
 * 000000014006C620: mov     dword ptr [rbp+1170h+Src], eax
 * 000000014006C623: mov     eax, [rbp+1170h+var_938]
 * 000000014006C629: mov     dword ptr [rsp+1270h+var_11F8], eax
 * 000000014006C62D: mov     r10, 0B2ED17FC1CDCD370h
 * 000000014006C637: mov     rax, cs:off_1400DD010
 * 000000014006C63E: mov     rcx, rdi
 * 000000014006C641: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C647: mov     [rbp+1170h+var_1150], rax
 * 000000014006C64B: mov     r15, rax
 * 000000014006C64E: test    rax, rax
 * 000000014006C651: jnz     short loc_14006C664
 * 000000014006C653: call    cs:__imp_GetLastError
 * 000000014006C65A: nop     dword ptr [rax+rax+00h]
 * 000000014006C65F: jmp     loc_14006CBF8
 * 000000014006C664: mov     eax, dword ptr [rbp+1170h+var_1188]
 * 000000014006C667: xorps   xmm0, xmm0
 * 000000014006C66A: sub     eax, dword ptr [rbp+1170h+var_11C0]
 * 000000014006C66D: mov     edi, [rbp+1170h+var_1124]
 * 000000014006C670: sub     edi, dword ptr [rbp+1170h+var_DA0]
 * 000000014006C676: mov     dword ptr [rbp+1170h+var_640+8], eax
 * 000000014006C67C: mov     eax, 1
 * 000000014006C681: mov     word ptr [rbp+1170h+var_640+0Ch], ax
 * 000000014006C688: mov     eax, 20h ; ' '
 * 000000014006C68D: mov     word ptr [rbp+1170h+var_640+0Eh], ax
 * 000000014006C694: mov     [rbp+1170h+var_E70], r14
 * 000000014006C69B: movdqu  [rbp+1170h+var_630], xmm0
 * 000000014006C6A3: mov     [rbp+1170h+var_620], r14
 * 000000014006C6AA: mov     [rbp+1170h+var_618], r14d
 * 000000014006C6B1: mov     dword ptr [rbp+1170h+var_640], 28h ; '('
 * 000000014006C6BB: mov     dword ptr [rbp+1170h+var_640+4], edi
 * 000000014006C6C1: mov     r10, 0CF05A77938531370h
 * 000000014006C6CB: mov     rax, cs:off_1400DD018
 * 000000014006C6D2: lea     r9, [rbp+1170h+var_E70]
 * 000000014006C6D9: mov     dword ptr [rsp+1270h+var_1248], r14d
 * 000000014006C6DE: lea     rdx, [rbp+1170h+var_640]
 * 000000014006C6E5: xor     r8d, r8d
 * 000000014006C6E8: mov     [rsp+1270h+var_1250], r14
 * 000000014006C6ED: mov     rcx, r15
 * 000000014006C6F0: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C6F6: mov     [rbp+1170h+var_1138], rax
 * 000000014006C6FA: test    rax, rax
 * 000000014006C6FD: jnz     short loc_14006C736
 * 000000014006C6FF: call    cs:__imp_GetLastError
 * 000000014006C706: nop     dword ptr [rax+rax+00h]
 * 000000014006C70B: test    eax, eax
 * 000000014006C70D: jle     short loc_14006C717
 * 000000014006C70F: movzx   eax, ax
 * 000000014006C712: or      eax, 80070000h
 * 000000014006C717: mov     r10, 0C5540FA17E509B70h
 * 000000014006C721: mov     rax, cs:off_1400DD030
 * 000000014006C728: mov     rcx, r15
 * 000000014006C72B: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C731: jmp     loc_14006CBF3
 * 000000014006C736: mov     r10, 0EEC037B63C533370h
 * 000000014006C740: mov     rcx, rax
 * 000000014006C743: lea     r8, [rbp+1170h+var_8D0]
 * 000000014006C74A: mov     rax, cs:off_1400DD068
 * 000000014006C751: mov     edx, 68h ; 'h'
 * 000000014006C756: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C75C: mov     rcx, r14
 * 000000014006C75F: mov     dword ptr [rbp+1170h+var_780+8], edi
 * 000000014006C765: test    eax, eax
 * 000000014006C767: mov     eax, dword ptr [rbp+1170h+var_11C0]
 * 000000014006C76A: cmovnz  rcx, [rbp+1170h+var_8B8]
 * 000000014006C772: sub     eax, dword ptr [rbp+1170h+var_1188]
 * 000000014006C775: mov     dword ptr [rbp+1170h+var_780+0Ch], eax
 * 000000014006C77B: mov     [rbp+1170h+var_11A8], rcx
 * 000000014006C77F: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006C789: mov     rdx, [rbp+1170h+var_1138]
 * 000000014006C78D: mov     rcx, r15
 * 000000014006C790: mov     rax, cs:off_1400DD078
 * 000000014006C797: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C79D: mov     r10, 0C0B816137ADF0070h
 * 000000014006C7A7: mov     rax, cs:off_1400DD080
 * 000000014006C7AE: mov     edx, 1
 * 000000014006C7B3: mov     rcx, r15
 * 000000014006C7B6: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C7BC: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006C7C6: mov     rdx, [rbp+1170h+var_11E8]
 * 000000014006C7CA: mov     rcx, r15
 * 000000014006C7CD: mov     rax, cs:off_1400DD078
 * 000000014006C7D4: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C7DA: mov     rdi, cs:off_1400DD0E8
 * 000000014006C7E1: mov     [rbp+1170h+var_11E8], rax
 * 000000014006C7E5: mov     r10, 0FD20BEF77ED52170h
 * 000000014006C7EF: mov     rax, cs:off_1400DD070
 * 000000014006C7F6: xor     ecx, ecx
 * 000000014006C7F8: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C7FE: mov     r8, rax
 * 000000014006C801: mov     r10, 94F1065E3ADE9370h
 * 000000014006C80B: lea     rdx, [rbp+1170h+var_780]
 * 000000014006C812: mov     rcx, r15
 * 000000014006C815: mov     rax, rdi
 * 000000014006C818: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C81E: mov     r10, 0FA2817DF7AD26370h
 * 000000014006C828: mov     eax, dword ptr [rbp+1170h+var_1178]
 * 000000014006C82B: lea     r9, [rbp+1170h+var_780]
 * 000000014006C832: mov     rdx, [rbp+1170h+dwBytes]
 * 000000014006C836: mov     r8d, 0FFFFFFFFh
 * 000000014006C83C: mov     [rsp+1270h+var_1248], r14
 * 000000014006C841: mov     rcx, r15
 * 000000014006C844: mov     dword ptr [rsp+1270h+var_1250], eax
 * 000000014006C848: mov     rax, cs:off_1400DD0D8
 * 000000014006C84F: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C855: cmp     dword ptr [rbp+1170h+var_11D8], 1
 * 000000014006C859: jnz     short loc_14006C888
 * 000000014006C85B: cmp     dword ptr [rbp+1170h+lpMem], 0
 * 000000014006C85F: jz      short loc_14006C87F
 * 000000014006C861: mov     r10, 8B0406AD5454F070h
 * 000000014006C86B: mov     rax, cs:off_1400DD118
 * 000000014006C872: mov     ecx, 8
 * 000000014006C877: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C87D: jmp     short loc_14006C88D
 * 000000014006C87F: mov     dword ptr [rbp+1170h+lpMem], 0FFFFFFh
 * 000000014006C886: jmp     short loc_14006C893
 * 000000014006C888: mov     eax, 0FFA8A8A8h
 * 000000014006C88D: mov     dword ptr [rbp+1170h+lpMem], eax
 * 000000014006C890: mov     dword ptr [rbp+1170h+var_1190], eax
 * 000000014006C893: mov     eax, dword ptr [rbp+1170h+var_DA0]
 * 000000014006C899: mov     r10d, r14d
 * 000000014006C89C: mov     r9d, dword ptr [rbp+1170h+var_780+8]
 * 000000014006C8A3: mov     r8d, eax
 * 000000014006C8A6: mov     r11d, dword ptr [rbp+1170h+var_780+0Ch]
 * 000000014006C8AD: neg     r8d
 * 000000014006C8B0: test    eax, eax
 * 000000014006C8B2: mov     edx, r14d
 * 000000014006C8B5: mov     edi, r14d
 * 000000014006C8B8: cmovns  r10d, eax
 * 000000014006C8BC: cmovns  r8d, r14d
 * 000000014006C8C0: mov     eax, dword ptr [rbp+1170h+var_1188]
 * 000000014006C8C3: mov     ecx, eax
 * 000000014006C8C5: neg     ecx
 * 000000014006C8C7: test    eax, eax
 * 000000014006C8C9: cmovns  edx, eax
 * 000000014006C8CC: cmovns  ecx, r14d
 * 000000014006C8D0: mov     eax, dword ptr [rbp+1170h+Src]
 * 000000014006C8D3: sub     r9d, r8d
 * 000000014006C8D6: sub     eax, r10d
 * 000000014006C8D9: cmp     r9d, eax
 * 000000014006C8DC: cmovge  r9d, eax
 * 000000014006C8E0: mov     eax, dword ptr [rsp+1270h+var_11F8]
 * 000000014006C8E4: sub     eax, edx
 * 000000014006C8E6: mov     dword ptr [rbp+1170h+var_11C0], r9d
 * 000000014006C8EA: sub     r11d, ecx
 * 000000014006C8ED: cmp     r11d, eax
 * 000000014006C8F0: cmovge  r11d, eax
 * 000000014006C8F4: test    r9d, r9d
 * 000000014006C8F7: jle     loc_14006CAA4
 * 000000014006C8FD: test    r11d, r11d
 * 000000014006C900: jle     loc_14006CAA4
 * 000000014006C906: movsxd  rdi, dword ptr [rbp+1170h+Src]
 * 000000014006C90A: movsxd  r9, dword ptr [rbp+1170h+var_780+8]
 * 000000014006C911: mov     esi, dword ptr [rbp+1170h+var_11C0]
 * 000000014006C914: imul    ecx, r9d
 * 000000014006C918: movsxd  rax, r8d
 * 000000014006C91B: imul    edx, edi
 * 000000014006C91E: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006C922: mov     dword ptr [rsp+1270h+var_11F8], r14d
 * 000000014006C927: movsxd  rcx, ecx
 * 000000014006C92A: add     rcx, rax
 * 000000014006C92D: mov     rax, [rbp+1170h+var_11A8]
 * 000000014006C931: lea     r8, [rax+rcx*4]
 * 000000014006C935: movsxd  rax, r10d
 * 000000014006C938: movsxd  rcx, edx
 * 000000014006C93B: add     rcx, rax
 * 000000014006C93E: mov     [rbp+1170h+dwBytes], r8
 * 000000014006C942: mov     rax, [rbp+1170h+var_1160]
 * 000000014006C946: lea     rax, [rax+rcx*4]
 * 000000014006C94A: mov     rcx, r9
 * 000000014006C94D: shl     rcx, 2
 * 000000014006C951: mov     [rbp+1170h+var_11A8], rcx
 * 000000014006C955: mov     rcx, rdi
 * 000000014006C958: mov     r12, [rbp+1170h+var_11A8]
 * 000000014006C95C: shl     rcx, 2
 * 000000014006C960: mov     [rbp+1170h+var_1170], rcx
 * 000000014006C964: mov     [rbp+1170h+var_1160], rax
 * 000000014006C968: mov     r13d, dword ptr [rsp+1270h+var_11F8]
 * 000000014006C96D: lea     r9, [r8+2]
 * 000000014006C971: mov     r15d, dword ptr [rbp+1170h+var_1190]
 * 000000014006C975: mov     r10, rax
 * 000000014006C978: sub     r10, r8
 * 000000014006C97B: mov     ebx, r14d
 * 000000014006C97E: movzx   eax, byte ptr [r9-2]
 * 000000014006C983: movzx   ecx, byte ptr [r9-1]
 * 000000014006C988: lea     edx, [rax+rcx*2]
 * 000000014006C98B: movzx   eax, byte ptr [r9]
 * 000000014006C98F: add     edx, eax
 * 000000014006C991: shr     edx, 2
 * 000000014006C994: not     dl
 * 000000014006C996: test    dl, dl
 * 000000014006C998: jz      loc_14006CA4D
 * 000000014006C99E: movzx   edi, byte ptr [r9+r10]
 * 000000014006C9A3: mov     eax, 80808081h
 * 000000014006C9A8: movzx   r8d, dl
 * 000000014006C9AC: movzx   ecx, r15b
 * 000000014006C9B0: sub     ecx, edi
 * 000000014006C9B2: imul    ecx, r8d
 * 000000014006C9B6: imul    ecx
 * 000000014006C9B8: add     edx, ecx
 * 000000014006C9BA: movzx   ecx, byte ptr [rbp+1170h+lpMem+1]
 * 000000014006C9BE: sar     edx, 7
 * 000000014006C9C1: mov     eax, edx
 * 000000014006C9C3: shr     eax, 1Fh
 * 000000014006C9C6: add     edx, eax
 * 000000014006C9C8: mov     eax, 80808081h
 * 000000014006C9CD: add     dl, dil
 * 000000014006C9D0: mov     [r9+r10], dl
 * 000000014006C9D4: movzx   edi, byte ptr [r10+r9-1]
 * 000000014006C9DA: sub     ecx, edi
 * 000000014006C9DC: imul    ecx, r8d
 * 000000014006C9E0: imul    ecx
 * 000000014006C9E2: add     edx, ecx
 * 000000014006C9E4: movzx   ecx, byte ptr [rbp+1170h+lpMem+2]
 * 000000014006C9E8: sar     edx, 7
 * 000000014006C9EB: mov     eax, edx
 * 000000014006C9ED: shr     eax, 1Fh
 * 000000014006C9F0: add     edx, eax
 * 000000014006C9F2: mov     eax, 80808081h
 * 000000014006C9F7: add     dl, dil
 * 000000014006C9FA: mov     [r10+r9-1], dl
 * 000000014006C9FF: movzx   edi, byte ptr [r10+r9-2]
 * 000000014006CA05: sub     ecx, edi
 * 000000014006CA07: imul    ecx, r8d
 * 000000014006CA0B: imul    ecx
 * 000000014006CA0D: add     edx, ecx
 * 000000014006CA0F: mov     ecx, 0FFh
 * 000000014006CA14: sar     edx, 7
 * 000000014006CA17: mov     eax, edx
 * 000000014006CA19: shr     eax, 1Fh
 * 000000014006CA1C: add     edx, eax
 * 000000014006CA1E: mov     eax, 80808081h
 * 000000014006CA23: add     dl, dil
 * 000000014006CA26: mov     [r10+r9-2], dl
 * 000000014006CA2B: movzx   edi, byte ptr [r10+r9+1]
 * 000000014006CA31: sub     ecx, edi
 * 000000014006CA33: imul    ecx, r8d
 * 000000014006CA37: imul    ecx
 * 000000014006CA39: add     edx, ecx
 * 000000014006CA3B: sar     edx, 7
 * 000000014006CA3E: mov     eax, edx
 * 000000014006CA40: shr     eax, 1Fh
 * 000000014006CA43: add     edx, eax
 * 000000014006CA45: add     dl, dil
 * 000000014006CA48: mov     [r10+r9+1], dl
 * 000000014006CA4D: add     r9, 4
 * 000000014006CA51: inc     ebx
 * 000000014006CA53: mov     edi, r13d
 * 000000014006CA56: cmp     ebx, esi
 * 000000014006CA58: jl      loc_14006C97E
 * 000000014006CA5E: mov     r8, [rbp+1170h+dwBytes]
 * 000000014006CA62: mov     rax, [rbp+1170h+var_1160]
 * 000000014006CA66: add     r8, r12
 * 000000014006CA69: mov     ecx, dword ptr [rbp+1170h+Src]
 * 000000014006CA6C: add     rax, [rbp+1170h+var_1170]
 * 000000014006CA70: inc     ecx
 * 000000014006CA72: mov     [rbp+1170h+dwBytes], r8
 * 000000014006CA76: mov     [rbp+1170h+var_1160], rax
 * 000000014006CA7A: mov     dword ptr [rbp+1170h+Src], ecx
 * 000000014006CA7D: mov     dword ptr [rsp+1270h+var_11F8], r13d
 * 000000014006CA82: cmp     ecx, r11d
 * 000000014006CA85: jl      loc_14006C968
 * 000000014006CA8B: mov     r12d, [rbp+1170h+var_10C0]
 * 000000014006CA92: mov     rbx, 0C81ECB17B1B54A58h
 * 000000014006CA9C: mov     r15, [rbp+1170h+var_1150]
 * 000000014006CAA0: mov     r13d, dword ptr [rbp+1170h+var_1168]
 * 000000014006CAA4: mov     r10, 0B2E10636105E9A70h
 * 000000014006CAAE: mov     rcx, [rbp+1170h+var_1138]
 * 000000014006CAB2: mov     rax, cs:off_1400DD038
 * 000000014006CAB9: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CABF: mov     rax, [rbp+1170h+var_11E8]
 * 000000014006CAC3: test    rax, rax
 * 000000014006CAC6: jz      short loc_14006CAE5
 * 000000014006CAC8: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006CAD2: mov     rdx, rax
 * 000000014006CAD5: mov     rcx, r15
 * 000000014006CAD8: mov     rax, cs:off_1400DD078
 * 000000014006CADF: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CAE5: mov     r10, 0C5540FA17E509B70h
 * 000000014006CAEF: mov     rax, cs:off_1400DD030
 * 000000014006CAF6: mov     rcx, r15
 * 000000014006CAF9: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CAFF: test    edi, edi
 * 000000014006CB01: js      loc_14006CBF3
 * 000000014006CB07: cmp     dword ptr [rbp+1170h+var_11D8], 1
 * 000000014006CB0B: jnz     short loc_14006CB5E
 * 000000014006CB0D: mov     r10, 0A3080F0C3650FA70h
 * 000000014006CB17: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 000000014006CB1A: mov     r9d, r13d
 * 000000014006CB1D: mov     rdi, [rsp+1270h+lpModuleName]
 * 000000014006CB22: mov     r8d, dword ptr [rbp+1170h+var_824+4]
 * 000000014006CB29: mov     edx, dword ptr [rbp+1170h+var_824]
 * 000000014006CB2F: mov     rcx, [rsp+1270h+var_1210]
 * 000000014006CB34: mov     [rsp+1270h+var_1230], 0CC0020h
 * 000000014006CB3C: mov     [rsp+1270h+var_1238], r14d
 * 000000014006CB41: mov     [rsp+1270h+var_1240], r14d
 * 000000014006CB46: mov     [rsp+1270h+var_1248], rdi
 * 000000014006CB4B: mov     dword ptr [rsp+1270h+var_1250], eax
 * 000000014006CB4F: mov     rax, cs:off_1400DD000
 * 000000014006CB56: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CB5C: jmp     short loc_14006CBB5
 * 000000014006CB5E: mov     r10, 0F658A6F3125F5170h
 * 000000014006CB68: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 000000014006CB6B: mov     r9d, r13d
 * 000000014006CB6E: mov     ecx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006CB71: mov     rdi, [rsp+1270h+lpModuleName]
 * 000000014006CB76: mov     r8d, dword ptr [rbp+1170h+var_7C0+4]
 * 000000014006CB7D: mov     edx, dword ptr [rbp+1170h+var_7C0]
 * 000000014006CB83: mov     [rsp+1270h+var_1220], ecx
 * 000000014006CB87: mov     rcx, [rsp+1270h+var_1210]
 * 000000014006CB8C: mov     [rsp+1270h+var_1228], eax
 * 000000014006CB90: mov     [rsp+1270h+var_1230], r13d
 * 000000014006CB95: mov     [rsp+1270h+var_1238], r14d
 * 000000014006CB9A: mov     [rsp+1270h+var_1240], r14d
 * 000000014006CB9F: mov     [rsp+1270h+var_1248], rdi
 * 000000014006CBA4: mov     dword ptr [rsp+1270h+var_1250], eax
 * 000000014006CBA8: mov     rax, cs:off_1400DD040
 * 000000014006CBAF: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CBB5: mov     rax, [rbp+1170h+var_11B8]
 * 000000014006CBB9: mov     [rbp+1170h+var_11B8], rax
 * 000000014006CBBD: mov     r10, 0C0B816137ADF0070h
 * 000000014006CBC7: mov     edx, dword ptr [rbp+1170h+var_11B0]
 * 000000014006CBCA: mov     rcx, [rsp+1270h+var_1210]
 * 000000014006CBCF: mov     rax, cs:off_1400DD080
 * 000000014006CBD6: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CBDC: mov     rcx, [rbp+1170h+var_11B8]
 * 000000014006CBE0: test    rcx, rcx
 * 000000014006CBE3: jnz     short loc_14006CBFC
 * 000000014006CBE5: jmp     short loc_14006CC13
 * 000000014006CBE7: call    cs:__imp_GetLastError
 * 000000014006CBEE: nop     dword ptr [rax+rax+00h]
 * 000000014006CBF3: mov     rdi, [rsp+1270h+lpModuleName]
 * 000000014006CBF8: mov     rcx, [rbp+1170h+var_11B8]
 * 000000014006CBFC: mov     r10, 0B2E10636105E9A70h
 * 000000014006CC06: mov     rax, cs:off_1400DD038
 * 000000014006CC0D: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CC13: test    rdi, rdi
 * 000000014006CC16: jz      short loc_14006CC32
 * 000000014006CC18: mov     r10, 0C5540FA17E509B70h
 * 000000014006CC22: mov     rax, cs:off_1400DD030
 * 000000014006CC29: mov     rcx, rdi
 * 000000014006CC2C: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CC32: mov     rax, [rsp+1270h+var_1208]
 * 000000014006CC37: test    rax, rax
 * 000000014006CC3A: jz      short loc_14006CC56
 * 000000014006CC3C: mov     r10, 0B2E10636105E9A70h
 * 000000014006CC46: mov     rcx, rax
 * 000000014006CC49: mov     rax, cs:off_1400DD038
 * 000000014006CC50: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CC56: mov     rax, [rbp+1170h+var_858]
 * 000000014006CC5D: test    rax, rax
 * 000000014006CC60: jz      short loc_14006CCB6
 * 000000014006CC62: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006CC69: cmp     word ptr [rax+rcx*2+2], 0
 * 000000014006CC6F: lea     rcx, [rcx+1]
 * 000000014006CC73: jnz     short loc_14006CC69
 * 000000014006CC75: mov     rdi, [rbp+1170h+var_858]
 * 000000014006CC7C: lea     rcx, ds:2[rcx*2]
 * 000000014006CC84: xor     eax, eax
 * 000000014006CC86: rep stosb
 * 000000014006CC88: mov     rdi, [rbp+1170h+var_858]
 * 000000014006CC8F: call    cs:__imp_GetProcessHeap
 * 000000014006CC96: nop     dword ptr [rax+rax+00h]
 * 000000014006CC9B: mov     r8, rdi; lpMem
 * 000000014006CC9E: xor     edx, edx; dwFlags
 * 000000014006CCA0: mov     rcx, rax; hHeap
 * 000000014006CCA3: call    cs:__imp_HeapFree
 * 000000014006CCAA: nop     dword ptr [rax+rax+00h]
 * 000000014006CCAF: mov     [rbp+1170h+var_858], r14
 * 000000014006CCB6: mov     rax, [rbp+1170h+var_850]
 * 000000014006CCBD: test    rax, rax
 * 000000014006CCC0: jz      short loc_14006CD16
 * 000000014006CCC2: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006CCC9: cmp     word ptr [rax+rcx*2+2], 0
 * 000000014006CCCF: lea     rcx, [rcx+1]
 * 000000014006CCD3: jnz     short loc_14006CCC9
 * 000000014006CCD5: mov     rdi, [rbp+1170h+var_850]
 * 000000014006CCDC: lea     rcx, ds:2[rcx*2]
 * 000000014006CCE4: xor     eax, eax
 * 000000014006CCE6: rep stosb
 * 000000014006CCE8: mov     rdi, [rbp+1170h+var_850]
 * 000000014006CCEF: call    cs:__imp_GetProcessHeap
 * 000000014006CCF6: nop     dword ptr [rax+rax+00h]
 * 000000014006CCFB: mov     r8, rdi; lpMem
 * 000000014006CCFE: xor     edx, edx; dwFlags
 * 000000014006CD00: mov     rcx, rax; hHeap
 * 000000014006CD03: call    cs:__imp_HeapFree
 * 000000014006CD0A: nop     dword ptr [rax+rax+00h]
 * 000000014006CD0F: mov     [rbp+1170h+var_850], r14
 * 000000014006CD16: mov     rdi, [rbp+1170h+var_848]
 * 000000014006CD1D: test    rdi, rdi
 * 000000014006CD20: jz      short loc_14006CD6F
 * 000000014006CD22: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006CD29: cmp     word ptr [rdi+rcx*2+2], 0
 * 000000014006CD2F: lea     rcx, [rcx+1]
 * 000000014006CD33: jnz     short loc_14006CD29
 * 000000014006CD35: lea     rcx, ds:2[rcx*2]
 * 000000014006CD3D: xor     eax, eax
 * 000000014006CD3F: rep stosb
 * 000000014006CD41: mov     rdi, [rbp+1170h+var_848]
 * 000000014006CD48: call    cs:__imp_GetProcessHeap
 * 000000014006CD4F: nop     dword ptr [rax+rax+00h]
 * 000000014006CD54: mov     r8, rdi; lpMem
 * 000000014006CD57: xor     edx, edx; dwFlags
 * 000000014006CD59: mov     rcx, rax; hHeap
 * 000000014006CD5C: call    cs:__imp_HeapFree
 * 000000014006CD63: nop     dword ptr [rax+rax+00h]
 * 000000014006CD68: mov     [rbp+1170h+var_848], r14
 * 000000014006CD6F: mov     rcx, [rbp+1170h+var_840]
 * 000000014006CD76: test    rcx, rcx
 * 000000014006CD79: jz      short loc_14006CD99
 * 000000014006CD7B: mov     r10, 0B2E10636105E9A70h
 * 000000014006CD85: mov     rax, cs:off_1400DD038
 * 000000014006CD8C: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CD92: mov     [rbp+1170h+var_840], r14
 * 000000014006CD99: mov     rcx, [rbp+1170h+var_838]
 * 000000014006CDA0: test    rcx, rcx
 * 000000014006CDA3: jz      short loc_14006CDC3
 * 000000014006CDA5: mov     r10, 0B2E10636105E9A70h
 * 000000014006CDAF: mov     rax, cs:off_1400DD038
 * 000000014006CDB6: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CDBC: mov     [rbp+1170h+var_838], r14
 * 000000014006CDC3: mov     rcx, [rbp+1170h+var_830]
 * 000000014006CDCA: test    rcx, rcx
 * 000000014006CDCD: jz      short loc_14006CDED
 * 000000014006CDCF: mov     r10, 0B2E10636105E9A70h
 * 000000014006CDD9: mov     rax, cs:off_1400DD038
 * 000000014006CDE0: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CDE6: mov     [rbp+1170h+var_830], r14
 * 000000014006CDED: mov     edi, 1
 * 000000014006CDF2: xor     eax, eax
 * 000000014006CDF4: lock cmpxchg cs:dword_1400E31C0, edi
 * 000000014006CDFC: jnz     short loc_14006CDF2
 * 000000014006CDFE: mov     eax, cs:dword_1400E25C8
 * 000000014006CE04: lea     r13, unk_1400E2BD0
 * 000000014006CE0B: test    eax, eax
 * 000000014006CE0D: jle     loc_14006D0D7
 * 000000014006CE13: sub     eax, edi
 * 000000014006CE15: mov     cs:dword_1400E25C8, eax
 * 000000014006CE1B: jnz     loc_14006D0D7
 * 000000014006CE21: mov     rdi, r13
 * 000000014006CE24: mov     r15d, 4
 * 000000014006CE2A: mov     rcx, [rdi]; hLibModule
 * 000000014006CE2D: test    rcx, rcx
 * 000000014006CE30: jz      short loc_14006CE3E
 * 000000014006CE32: call    cs:__imp_FreeLibrary
 * 000000014006CE39: nop     dword ptr [rax+rax+00h]
 * 000000014006CE3E: add     rdi, 18h
 * 000000014006CE42: sub     r15, 1
 * 000000014006CE46: jnz     short loc_14006CE2A
 * 000000014006CE48: xor     edx, edx; Val
 * 000000014006CE4A: lea     r8d, [r15+60h]; Size
 * 000000014006CE4E: mov     rcx, r13; void *
 * 000000014006CE51: call    memset_0
 * 000000014006CE56: lea     rax, sub_1400A4670
 * 000000014006CE5D: mov     cs:qword_1400DD0D0, r14
 * 000000014006CE64: mov     cs:off_1400DD000, rax
 * 000000014006CE6B: lea     rax, sub_1400A46A0
 * 000000014006CE72: mov     cs:off_1400DD008, rax
 * 000000014006CE79: lea     rax, sub_1400A46D0
 * 000000014006CE80: mov     cs:off_1400DD010, rax
 * 000000014006CE87: lea     rax, sub_1400A4700
 * 000000014006CE8E: mov     cs:off_1400DD018, rax
 * 000000014006CE95: lea     rax, sub_1400A4730
 * 000000014006CE9C: mov     cs:off_1400DD020, rax
 * 000000014006CEA3: lea     rax, sub_1400A4760
 * 000000014006CEAA: mov     cs:off_1400DD028, rax
 * 000000014006CEB1: lea     rax, sub_1400A4790
 * 000000014006CEB8: mov     cs:off_1400DD030, rax
 * 000000014006CEBF: lea     rax, sub_1400A47C0
 * 000000014006CEC6: mov     cs:off_1400DD038, rax
 * 000000014006CECD: lea     rax, sub_1400401A0
 * 000000014006CED4: mov     cs:off_1400DD040, rax
 * 000000014006CEDB: lea     rax, sub_1400401B0
 * 000000014006CEE2: mov     cs:off_1400DD048, rax
 * 000000014006CEE9: lea     rax, sub_1400A4850
 * 000000014006CEF0: mov     cs:off_1400DD050, rax
 * 000000014006CEF7: lea     rax, sub_1400A48E0
 * 000000014006CEFE: mov     cs:off_1400DD058, rax
 * 000000014006CF05: lea     rax, sub_1400A4940
 * 000000014006CF0C: mov     cs:off_1400DD060, rax
 * 000000014006CF13: lea     rax, sub_1400A49A0
 * 000000014006CF1A: mov     cs:off_1400DD068, rax
 * 000000014006CF21: lea     rax, sub_1400A4A00
 * 000000014006CF28: mov     cs:off_1400DD070, rax
 * 000000014006CF2F: lea     rax, sub_1400A4C90
 * 000000014006CF36: mov     cs:off_1400DD078, rax
 * 000000014006CF3D: lea     rax, sub_140040220
 * 000000014006CF44: mov     cs:off_1400DD080, rax
 * 000000014006CF4B: lea     rax, sub_1400A4CC0
 * 000000014006CF52: mov     cs:off_1400DD088, rax
 * 000000014006CF59: lea     rax, sub_1400A4970
 * 000000014006CF60: mov     cs:off_1400DD090, rax
 * 000000014006CF67: lea     rax, sub_1400A4AC0
 * 000000014006CF6E: mov     cs:off_1400DD098, rax
 * 000000014006CF75: lea     rax, sub_1400A4B20
 * 000000014006CF7C: mov     cs:off_1400DD0A0, rax
 * 000000014006CF83: lea     rax, sub_1400A4B80
 * 000000014006CF8A: mov     cs:off_1400DD0A8, rax
 * 000000014006CF91: lea     rax, sub_1400A4BB0
 * 000000014006CF98: mov     cs:off_1400DD0B0, rax
 * 000000014006CF9F: lea     rax, sub_1400401F0
 * 000000014006CFA6: mov     cs:off_1400DD0B8, rax
 * 000000014006CFAD: lea     rax, sub_1400A4BE0
 * 000000014006CFB4: mov     cs:off_1400DD0C0, rax
 * 000000014006CFBB: lea     rax, sub_1400A4CF0
 * 000000014006CFC2: mov     cs:off_1400DD0C8, rax
 * 000000014006CFC9: lea     rax, sub_140040190
 * 000000014006CFD0: mov     cs:off_1400DD0D8, rax
 * 000000014006CFD7: lea     rax, sub_1400A47F0
 * 000000014006CFDE: mov     cs:off_1400DD0E0, rax
 * 000000014006CFE5: lea     rax, sub_1400A4820
 * 000000014006CFEC: mov     cs:off_1400DD0E8, rax
 * 000000014006CFF3: lea     rax, sub_1400A4880
 * 000000014006CFFA: mov     cs:off_1400DD0F0, rax
 * 000000014006D001: lea     rax, sub_1400A48B0
 * 000000014006D008: mov     cs:off_1400DD0F8, rax
 * 000000014006D00F: lea     rax, sub_1400A4910
 * 000000014006D016: mov     cs:off_1400DD100, rax
 * 000000014006D01D: lea     rax, sub_1400401C0
 * 000000014006D024: mov     cs:off_1400DD108, rax
 * 000000014006D02B: lea     rax, sub_1400A49D0
 * 000000014006D032: mov     cs:off_1400DD110, rax
 * 000000014006D039: lea     rax, sub_1400A4A30
 * 000000014006D040: mov     cs:off_1400DD118, rax
 * 000000014006D047: lea     rax, sub_1400A4A60
 * 000000014006D04E: mov     cs:off_1400DD120, rax
 * 000000014006D055: lea     rax, sub_1400A4A90
 * 000000014006D05C: mov     cs:off_1400DD128, rax
 * 000000014006D063: lea     rax, sub_1400A4AF0
 * 000000014006D06A: mov     cs:off_1400DD130, rax
 * 000000014006D071: lea     rax, sub_1400A4B50
 * 000000014006D078: mov     cs:off_1400DD138, rax
 * 000000014006D07F: lea     edi, [r15+1]
 * 000000014006D083: lea     rax, sub_1400401D0
 * 000000014006D08A: mov     cs:off_1400DD140, rax
 * 000000014006D091: lea     rax, sub_1400401E0
 * 000000014006D098: mov     cs:off_1400DD148, rax
 * 000000014006D09F: lea     rax, sub_140040200
 * 000000014006D0A6: mov     cs:off_1400DD150, rax
 * 000000014006D0AD: lea     rax, sub_140040210
 * 000000014006D0B4: mov     cs:off_1400DD158, rax
 * 000000014006D0BB: lea     rax, sub_1400A4C10
 * 000000014006D0C2: mov     cs:off_1400DD160, rax
 * 000000014006D0C9: lea     rax, sub_1400A4D20
 * 000000014006D0D0: mov     cs:off_1400DD168, rax
 * 000000014006D0D7: mov     eax, r14d
 * 000000014006D0DA: xchg    eax, cs:dword_1400E31C0
 * 000000014006D0E0: mov     eax, cs:dword_1400E24BC
 * 000000014006D0E6: mov     dword ptr [rbp+1170h+lpMem], eax
 * 000000014006D0E9: mov     r10, 0CD6CB78050552870h
 * 000000014006D0F3: mov     rax, cs:off_1400DD098
 * 000000014006D0FA: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D100: sub     eax, dword ptr cs:qword_1400E25C0
 * 000000014006D106: xorps   xmm0, xmm0
 * 000000014006D109: mov     [rbp+1170h+var_11B8], rax
 * 000000014006D10D: xor     eax, eax
 * 000000014006D10F: mov     [rbp+1170h+var_3A8], rax
 * 000000014006D116: movups  [rbp+1170h+var_3D8], xmm0
 * 000000014006D11D: movups  [rbp+1170h+var_3C8], xmm0
 * 000000014006D124: movups  [rbp+1170h+var_3B8], xmm0
 * 000000014006D12B: xor     eax, eax
 * 000000014006D12D: lock cmpxchg cs:dword_1400E31C0, edi
 * 000000014006D135: jnz     short loc_14006D12B
 * 000000014006D137: mov     eax, cs:dword_1400E25C8
 * 000000014006D13D: test    eax, eax
 * 000000014006D13F: jnz     loc_14006D9AA
 * 000000014006D145: mov     ecx, 338h
 * 000000014006D14A: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006D14E: mov     dword ptr [rbp+1170h+var_11C0], r14d
 * 000000014006D152: call    WlSecureDesktop_midl_user_allocate
 * 000000014006D157: mov     [rsp+1270h+var_1208], rax
 * 000000014006D15C: test    rax, rax
 * 000000014006D15F: jz      loc_14006D53B
 * 000000014006D165: mov     esi, r14d
 * 000000014006D168: lea     rbx, [rax+7]
 * 000000014006D16C: mov     r12d, 0FFFFFFFFh
 * 000000014006D172: lea     r13, unk_1400BEDC2
 * 000000014006D179: mov     r11d, r14d
 * 000000014006D17C: mov     r10d, r14d
 * 000000014006D17F: mov     r15d, 67h ; 'g'
 * 000000014006D185: movzx   eax, byte ptr [r13-1]
 * 000000014006D18A: movzx   r9d, byte ptr [r13-2]
 * 000000014006D18F: movzx   r8d, byte ptr [r13+2]
 * 000000014006D194: lea     r13, [r13+8]
 * 000000014006D198: shl     r9d, 8
 * 000000014006D19C: or      r9d, eax
 * 000000014006D19F: shl     r8d, 8
 * 000000014006D1A3: movzx   eax, byte ptr [r13-8]
 * 000000014006D1A8: shl     r9d, 8
 * 000000014006D1AC: or      r9d, eax
 * 000000014006D1AF: movzx   eax, byte ptr [r13-7]
 * 000000014006D1B4: shl     r9d, 8
 * 000000014006D1B8: or      r9d, eax
 * 000000014006D1BB: movzx   eax, byte ptr [r13-5]
 * 000000014006D1C0: or      r8d, eax
 * 000000014006D1C3: xor     r10d, r9d
 * 000000014006D1C6: movzx   eax, byte ptr [r13-4]
 * 000000014006D1CB: shl     r8d, 8
 * 000000014006D1CF: or      r8d, eax
 * 000000014006D1D2: movzx   eax, byte ptr [r13-3]
 * 000000014006D1D7: shl     r8d, 8
 * 000000014006D1DB: or      r8d, eax
 * 000000014006D1DE: xor     r11d, r8d
 * 000000014006D1E1: xor     r11d, r10d
 * 000000014006D1E4: xor     r11d, 0AC987321h
 * 000000014006D1EB: mov     edi, r11d
 * 000000014006D1EE: lea     eax, [r11+54969FA2h]
 * 000000014006D1F5: rol     r11d, 0Ah
 * 000000014006D1F9: rol     eax, 5
 * 000000014006D1FC: imul    ecx, eax, 137Fh
 * 000000014006D202: add     ecx, r11d
 * 000000014006D205: xor     r10d, ecx
 * 000000014006D208: lea     eax, [r10+7F1137Fh]
 * 000000014006D20F: ror     eax, 9
 * 000000014006D212: imul    ecx, eax, 0AB69h
 * 000000014006D218: mov     eax, r10d
 * 000000014006D21B: rol     eax, 2
 * 000000014006D21E: sub     ecx, eax
 * 000000014006D220: xor     edi, ecx
 * 000000014006D222: imul    ecx, edi, 605Eh
 * 000000014006D228: mov     eax, edi
 * 000000014006D22A: shr     eax, 0Dh
 * 000000014006D22D: sub     ecx, eax
 * 000000014006D22F: sub     ecx, 756C8A2h
 * 000000014006D235: xor     r10d, ecx
 * 000000014006D238: mov     eax, r10d
 * 000000014006D23B: xor     eax, 0AB69h
 * 000000014006D240: rol     eax, 6
 * 000000014006D243: imul    ecx, eax, 7F1h
 * 000000014006D249: mov     eax, r10d
 * 000000014006D24C: rol     eax, 2
 * 000000014006D24F: sub     ecx, eax
 * 000000014006D251: mov     eax, 7F1137Fh
 * 000000014006D256: xor     edi, ecx
 * 000000014006D258: mov     ecx, edi
 * 000000014006D25A: xor     ecx, 0AB69605Eh
 * 000000014006D260: sub     eax, ecx
 * 000000014006D262: xor     r10d, eax
 * 000000014006D265: mov     eax, r10d
 * 000000014006D268: mov     edx, r10d
 * 000000014006D26B: xor     eax, 137Fh
 * 000000014006D270: ror     edx, 6
 * 000000014006D273: imul    ecx, eax, 0AB69h
 * 000000014006D279: xor     edx, ecx
 * 000000014006D27B: xor     edi, edx
 * 000000014006D27D: lea     eax, [rdi+7F1137Fh]
 * 000000014006D283: ror     eax, 0Fh
 * 000000014006D286: imul    ecx, eax, 605Eh
 * 000000014006D28C: mov     eax, edi
 * 000000014006D28E: rol     eax, 2
 * 000000014006D291: add     ecx, eax
 * 000000014006D293: xor     r10d, ecx
 * 000000014006D296: lea     eax, [r10+54969FA2h]
 * 000000014006D29D: ror     eax, 0Eh
 * 000000014006D2A0: imul    ecx, eax, 7F1h
 * 000000014006D2A6: mov     eax, r10d
 * 000000014006D2A9: rol     eax, 8
 * 000000014006D2AC: sub     ecx, eax
 * 000000014006D2AE: xor     edi, ecx
 * 000000014006D2B0: mov     eax, edi
 * 000000014006D2B2: xor     eax, 0AB69605Eh
 * 000000014006D2B7: ror     eax, 0Ch
 * 000000014006D2BA: imul    ecx, eax, 137Fh
 * 000000014006D2C0: mov     eax, edi
 * 000000014006D2C2: ror     eax, 0Ah
 * 000000014006D2C5: xor     ecx, eax
 * 000000014006D2C7: xor     r10d, ecx
 * 000000014006D2CA: mov     eax, r10d
 * 000000014006D2CD: xor     eax, 7F1h
 * 000000014006D2D2: imul    ecx, eax, 0AB69h
 * 000000014006D2D8: mov     eax, r10d
 * 000000014006D2DB: shr     eax, 0Ah
 * 000000014006D2DE: xor     ecx, eax
 * 000000014006D2E0: xor     edi, ecx
 * 000000014006D2E2: mov     eax, edi
 * 000000014006D2E4: not     eax
 * 000000014006D2E6: ror     eax, 5
 * 000000014006D2E9: add     eax, 605Eh
 * 000000014006D2EE: imul    eax, 7F1h
 * 000000014006D2F4: xor     r10d, eax
 * 000000014006D2F7: lea     r11d, [r10-7F1h]
 * 000000014006D2FE: xor     r11d, edi
 * 000000014006D301: xor     r11d, 0AB69605Eh
 * 000000014006D308: mov     eax, r11d
 * 000000014006D30B: xor     eax, 7F1h
 * 000000014006D310: rol     eax, 2
 * 000000014006D313: imul    ecx, eax, 137Fh
 * 000000014006D319: mov     eax, r11d
 * 000000014006D31C: shr     eax, 2
 * 000000014006D31F: add     ecx, eax
 * 000000014006D321: xor     r10d, ecx
 * 000000014006D324: lea     eax, [r10-7F1137Fh]
 * 000000014006D32B: ror     eax, 6
 * 000000014006D32E: imul    ecx, eax, 0AB69h
 * 000000014006D334: mov     eax, r10d
 * 000000014006D337: rol     eax, 7
 * 000000014006D33A: add     ecx, eax
 * 000000014006D33C: xor     r11d, ecx
 * 000000014006D33F: mov     eax, r11d
 * 000000014006D342: mov     edx, r11d
 * 000000014006D345: xor     eax, 137Fh
 * 000000014006D34A: ror     edx, 9
 * 000000014006D34D: imul    ecx, eax, 605Eh
 * 000000014006D353: add     edx, ecx
 * 000000014006D355: xor     r10d, edx
 * 000000014006D358: mov     eax, r10d
 * 000000014006D35B: xor     eax, 0AB69h
 * 000000014006D360: rol     eax, 5
 * 000000014006D363: imul    ecx, eax, 7F1h
 * 000000014006D369: mov     eax, r10d
 * 000000014006D36C: rol     eax, 7
 * 000000014006D36F: add     ecx, eax
 * 000000014006D371: xor     r11d, ecx
 * 000000014006D374: xor     r10d, r11d
 * 000000014006D377: xor     r10d, 0AC987321h
 * 000000014006D37E: mov     eax, r10d
 * 000000014006D381: ror     eax, 3
 * 000000014006D384: imul    ecx, eax, 137Fh
 * 000000014006D38A: sub     ecx, 0D0DD417h
 * 000000014006D390: xor     r11d, ecx
 * 000000014006D393: lea     eax, [r11-7F1137Fh]
 * 000000014006D39A: ror     eax, 1
 * 000000014006D39C: imul    ecx, eax, 605Eh
 * 000000014006D3A2: mov     eax, r11d
 * 000000014006D3A5: ror     eax, 6
 * 000000014006D3A8: sub     ecx, eax
 * 000000014006D3AA: xor     r10d, ecx
 * 000000014006D3AD: lea     eax, [r10-54969FA2h]
 * 000000014006D3B4: rol     eax, 3
 * 000000014006D3B7: imul    ecx, eax, 7F1h
 * 000000014006D3BD: mov     eax, r10d
 * 000000014006D3C0: rol     eax, 0Eh
 * 000000014006D3C3: add     ecx, eax
 * 000000014006D3C5: xor     r11d, ecx
 * 000000014006D3C8: lea     eax, [r11-54969FA2h]
 * 000000014006D3CF: rol     eax, 0Fh
 * 000000014006D3D2: imul    ecx, eax, 137Fh
 * 000000014006D3D8: mov     eax, r11d
 * 000000014006D3DB: ror     eax, 0Eh
 * 000000014006D3DE: sub     ecx, eax
 * 000000014006D3E0: xor     r10d, ecx
 * 000000014006D3E3: mov     eax, r10d
 * 000000014006D3E6: xor     eax, 605Eh
 * 000000014006D3EB: lea     rbx, [rbx+8]
 * 000000014006D3EF: imul    ecx, eax, 0AB69h
 * 000000014006D3F5: mov     eax, r10d
 * 000000014006D3F8: shr     eax, 3
 * 000000014006D3FB: xor     ecx, eax
 * 000000014006D3FD: xor     r11d, ecx
 * 000000014006D400: mov     eax, r11d
 * 000000014006D403: xor     eax, 7F1137Fh
 * 000000014006D408: rol     eax, 4
 * 000000014006D40B: imul    ecx, eax, 605Eh
 * 000000014006D411: mov     eax, r11d
 * 000000014006D414: xor     r11d, r12d
 * 000000014006D417: rol     eax, 2
 * 000000014006D41A: mov     r12d, r8d
 * 000000014006D41D: xor     ecx, eax
 * 000000014006D41F: xor     ecx, esi
 * 000000014006D421: mov     esi, r9d
 * 000000014006D424: xor     r10d, ecx
 * 000000014006D427: mov     [rbx-0Ch], r10b
 * 000000014006D42B: mov     [rbx-8], r11b
 * 000000014006D42F: ror     r10d, 8
 * 000000014006D433: mov     [rbx-0Dh], r10b
 * 000000014006D437: ror     r11d, 8
 * 000000014006D43B: mov     [rbx-9], r11b
 * 000000014006D43F: ror     r10d, 8
 * 000000014006D443: mov     [rbx-0Eh], r10b
 * 000000014006D447: ror     r11d, 8
 * 000000014006D44B: mov     [rbx-0Ah], r11b
 * 000000014006D44F: ror     r10d, 8
 * 000000014006D453: ror     r11d, 8
 * 000000014006D457: mov     [rbx-0Fh], r10b
 * 000000014006D45B: mov     [rbx-0Bh], r11b
 * 000000014006D45F: ror     r11d, 8
 * 000000014006D463: ror     r10d, 8
 * 000000014006D467: sub     r15, 1
 * 000000014006D46B: jnz     loc_14006D185
 * 000000014006D471: mov     r12d, [rbp+1170h+var_10C0]
 * 000000014006D478: mov     rax, r14
 * 000000014006D47B: mov     r15, [rsp+1270h+var_1208]
 * 000000014006D480: mov     r13d, eax
 * 000000014006D483: xorps   xmm1, xmm1
 * 000000014006D486: xorps   xmm2, xmm2
 * 000000014006D489: mov     rbx, 0C81ECB17B1B54A58h
 * 000000014006D493: movdqu  xmm0, xmmword ptr [rax+r15]
 * 000000014006D499: pxor    xmm1, xmm0
 * 000000014006D49D: movdqu  xmm0, xmmword ptr [rax+r15+10h]
 * 000000014006D4A4: add     rax, 20h ; ' '
 * 000000014006D4A8: pxor    xmm0, xmm2
 * 000000014006D4AC: movdqa  xmm2, xmm0
 * 000000014006D4B0: cmp     rax, 320h
 * 000000014006D4B6: jb      short loc_14006D493
 * 000000014006D4B8: pxor    xmm1, xmm0
 * 000000014006D4BC: movdqa  xmm0, xmm1
 * 000000014006D4C0: psrldq  xmm0, 8
 * 000000014006D4C5: pxor    xmm1, xmm0
 * 000000014006D4C9: movdqa  xmm0, xmm1
 * 000000014006D4CD: psrldq  xmm0, 4
 * 000000014006D4D2: pxor    xmm1, xmm0
 * 000000014006D4D6: movdqa  xmm0, xmm1
 * 000000014006D4DA: psrldq  xmm0, 2
 * 000000014006D4DF: pxor    xmm1, xmm0
 * 000000014006D4E3: movdqa  xmm0, xmm1
 * 000000014006D4E7: psrldq  xmm0, 1
 * 000000014006D4EC: pxor    xmm1, xmm0
 * 000000014006D4F0: movd    ecx, xmm1
 * 000000014006D4F4: cmp     rax, 338h
 * 000000014006D4FA: jnb     short loc_14006D50B
 * 000000014006D4FC: xor     cl, [rax+r15]
 * 000000014006D500: inc     rax
 * 000000014006D503: cmp     rax, 338h
 * 000000014006D509: jb      short loc_14006D4FC
 * 000000014006D50B: movzx   eax, cl
 * 000000014006D50E: cmp     rax, cs:qword_1400BF0F8
 * 000000014006D515: jz      loc_14006D7FD
 * 000000014006D51B: call    cs:__imp_GetProcessHeap
 * 000000014006D522: nop     dword ptr [rax+rax+00h]
 * 000000014006D527: mov     r8, r15; lpMem
 * 000000014006D52A: xor     edx, edx; dwFlags
 * 000000014006D52C: mov     rcx, rax; hHeap
 * 000000014006D52F: call    cs:__imp_HeapFree
 * 000000014006D536: nop     dword ptr [rax+rax+00h]
 * 000000014006D53B: lea     r13, unk_1400E2BD0
 * 000000014006D542: mov     r15d, 4
 * 000000014006D548: mov     rdi, r13
 * 000000014006D54B: mov     rcx, [rdi]; hLibModule
 * 000000014006D54E: test    rcx, rcx
 * 000000014006D551: jz      short loc_14006D55F
 * 000000014006D553: call    cs:__imp_FreeLibrary
 * 000000014006D55A: nop     dword ptr [rax+rax+00h]
 * 000000014006D55F: add     rdi, 18h
 * 000000014006D563: sub     r15, 1
 * 000000014006D567: jnz     short loc_14006D54B
 * 000000014006D569: xor     edx, edx; Val
 * 000000014006D56B: lea     r8d, [r15+60h]; Size
 * 000000014006D56F: mov     rcx, r13; void *
 * 000000014006D572: call    memset_0
 * 000000014006D577: lea     rax, sub_1400A4670
 * 000000014006D57E: mov     cs:qword_1400DD0D0, r14
 * 000000014006D585: mov     cs:off_1400DD000, rax
 * 000000014006D58C: lea     rax, sub_1400A46A0
 * 000000014006D593: mov     cs:off_1400DD008, rax
 * 000000014006D59A: lea     rax, sub_1400A46D0
 * 000000014006D5A1: mov     cs:off_1400DD010, rax
 * 000000014006D5A8: lea     rax, sub_1400A4700
 * 000000014006D5AF: mov     cs:off_1400DD018, rax
 * 000000014006D5B6: lea     rax, sub_1400A4730
 * 000000014006D5BD: mov     cs:off_1400DD020, rax
 * 000000014006D5C4: lea     rax, sub_1400A4760
 * 000000014006D5CB: mov     cs:off_1400DD028, rax
 * 000000014006D5D2: lea     rax, sub_1400A4790
 * 000000014006D5D9: mov     cs:off_1400DD030, rax
 * 000000014006D5E0: lea     rax, sub_1400A47C0
 * 000000014006D5E7: mov     cs:off_1400DD038, rax
 * 000000014006D5EE: lea     rax, sub_1400401A0
 * 000000014006D5F5: mov     cs:off_1400DD040, rax
 * 000000014006D5FC: lea     rax, sub_1400401B0
 * 000000014006D603: mov     cs:off_1400DD048, rax
 * 000000014006D60A: lea     rax, sub_1400A4850
 * 000000014006D611: mov     cs:off_1400DD050, rax
 * 000000014006D618: lea     rax, sub_1400A48E0
 * 000000014006D61F: mov     cs:off_1400DD058, rax
 * 000000014006D626: lea     rax, sub_1400A4940
 * 000000014006D62D: mov     cs:off_1400DD060, rax
 * 000000014006D634: lea     rax, sub_1400A49A0
 * 000000014006D63B: mov     cs:off_1400DD068, rax
 * 000000014006D642: lea     rax, sub_1400A4A00
 * 000000014006D649: mov     cs:off_1400DD070, rax
 * 000000014006D650: lea     rax, sub_1400A4C90
 * 000000014006D657: mov     cs:off_1400DD078, rax
 * 000000014006D65E: lea     rax, sub_140040220
 * 000000014006D665: mov     cs:off_1400DD080, rax
 * 000000014006D66C: lea     rax, sub_1400A4CC0
 * 000000014006D673: mov     cs:off_1400DD088, rax
 * 000000014006D67A: lea     rax, sub_1400A4970
 * 000000014006D681: mov     cs:off_1400DD090, rax
 * 000000014006D688: lea     rax, sub_1400A4AC0
 * 000000014006D68F: mov     cs:off_1400DD098, rax
 * 000000014006D696: lea     rax, sub_1400A4B20
 * 000000014006D69D: mov     cs:off_1400DD0A0, rax
 * 000000014006D6A4: lea     rax, sub_1400A4B80
 * 000000014006D6AB: mov     cs:off_1400DD0A8, rax
 * 000000014006D6B2: lea     rax, sub_1400A4BB0
 * 000000014006D6B9: mov     cs:off_1400DD0B0, rax
 * 000000014006D6C0: lea     rax, sub_1400401F0
 * 000000014006D6C7: mov     cs:off_1400DD0B8, rax
 * 000000014006D6CE: lea     rax, sub_1400A4BE0
 * 000000014006D6D5: mov     cs:off_1400DD0C0, rax
 * 000000014006D6DC: lea     rax, sub_1400A4CF0
 * 000000014006D6E3: mov     cs:off_1400DD0C8, rax
 * 000000014006D6EA: lea     rax, sub_140040190
 * 000000014006D6F1: mov     cs:off_1400DD0D8, rax
 * 000000014006D6F8: lea     rax, sub_1400A47F0
 * 000000014006D6FF: mov     cs:off_1400DD0E0, rax
 * 000000014006D706: lea     rax, sub_1400A4820
 * 000000014006D70D: mov     cs:off_1400DD0E8, rax
 * 000000014006D714: lea     rax, sub_1400A4880
 * 000000014006D71B: mov     cs:off_1400DD0F0, rax
 * 000000014006D722: lea     rax, sub_1400A48B0
 * 000000014006D729: mov     cs:off_1400DD0F8, rax
 * 000000014006D730: lea     rax, sub_1400A4910
 * 000000014006D737: mov     cs:off_1400DD100, rax
 * 000000014006D73E: lea     rax, sub_1400401C0
 * 000000014006D745: mov     cs:off_1400DD108, rax
 * 000000014006D74C: lea     rax, sub_1400A49D0
 * 000000014006D753: mov     cs:off_1400DD110, rax
 * 000000014006D75A: lea     rax, sub_1400A4A30
 * 000000014006D761: mov     cs:off_1400DD118, rax
 * 000000014006D768: lea     rax, sub_1400A4A60
 * 000000014006D76F: mov     cs:off_1400DD120, rax
 * 000000014006D776: lea     rax, sub_1400A4A90
 * 000000014006D77D: mov     cs:off_1400DD128, rax
 * 000000014006D784: lea     rax, sub_1400A4AF0
 * 000000014006D78B: mov     cs:off_1400DD130, rax
 * 000000014006D792: lea     rax, sub_1400A4B50
 * 000000014006D799: mov     cs:off_1400DD138, rax
 * 000000014006D7A0: lea     edi, [r15+1]
 * 000000014006D7A4: lea     rax, sub_1400401D0
 * 000000014006D7AB: mov     cs:off_1400DD140, rax
 * 000000014006D7B2: lea     rax, sub_1400401E0
 * 000000014006D7B9: mov     cs:off_1400DD148, rax
 * 000000014006D7C0: lea     rax, sub_140040200
 * 000000014006D7C7: mov     cs:off_1400DD150, rax
 * 000000014006D7CE: lea     rax, sub_140040210
 * 000000014006D7D5: mov     cs:off_1400DD158, rax
 * 000000014006D7DC: lea     rax, sub_1400A4C10
 * 000000014006D7E3: mov     cs:off_1400DD160, rax
 * 000000014006D7EA: lea     rax, sub_1400A4D20
 * 000000014006D7F1: mov     cs:off_1400DD168, rax
 * 000000014006D7F8: jmp     loc_14006D9B2
 * 000000014006D7FD: xor     edx, edx; Val
 * 000000014006D7FF: mov     byte ptr [r15+337h], 0
 * 000000014006D807: lea     rcx, unk_1400E2BD0; void *
 * 000000014006D80E: mov     rdi, r15
 * 000000014006D811: lea     r8d, [rdx+60h]; Size
 * 000000014006D815: call    memset_0
 * 000000014006D81A: cmp     byte ptr [r15], 0
 * 000000014006D81E: jz      loc_14006D96F
 * 000000014006D824: mov     rdx, rdi; lpModuleName
 * 000000014006D827: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006D82E: cmp     word ptr [rdi+rax*2+2], 0
 * 000000014006D834: lea     rax, [rax+1]
 * 000000014006D838: jnz     short loc_14006D82E
 * 000000014006D83A: lea     rdi, [rdi+rax*2]
 * 000000014006D83E: mov     eax, dword ptr [rbp+1170h+var_11C0]
 * 000000014006D841: lea     rcx, [rax+rax*2]
 * 000000014006D845: lea     rax, unk_1400E2BD0
 * 000000014006D84C: lea     r8, [rax+rcx*8]; phModule
 * 000000014006D850: xor     ecx, ecx; dwFlags
 * 000000014006D852: mov     [rsp+1270h+var_1208], r8
 * 000000014006D857: call    cs:__imp_GetModuleHandleExW
 * 000000014006D85E: nop     dword ptr [rax+rax+00h]
 * 000000014006D863: test    eax, eax
 * 000000014006D865: jz      loc_14006D969
 * 000000014006D86B: mov     r8, [rsp+1270h+var_1208]
 * 000000014006D870: mov     ecx, 5A4Dh
 * 000000014006D875: mov     r13d, r14d
 * 000000014006D878: mov     rax, [r8]
 * 000000014006D87B: cmp     [rax], cx
 * 000000014006D87E: jz      short loc_14006D888
 * 000000014006D880: mov     r13d, 0C000007Bh
 * 000000014006D886: jmp     short loc_14006D8EC
 * 000000014006D888: movsxd  rcx, dword ptr [rax+3Ch]
 * 000000014006D88C: cmp     ecx, 10000000h
 * 000000014006D892: jb      short loc_14006D89C
 * 000000014006D894: mov     r13d, 0C000007Bh
 * 000000014006D89A: jmp     short loc_14006D8EC
 * 000000014006D89C: add     rcx, [r8]
 * 000000014006D89F: cmp     rcx, [r8]
 * 000000014006D8A2: jnb     short loc_14006D8AC
 * 000000014006D8A4: mov     r13d, 0C000007Bh
 * 000000014006D8AA: jmp     short loc_14006D8EC
 * 000000014006D8AC: cmp     dword ptr [rcx], 4550h
 * 000000014006D8B2: jz      short loc_14006D8BC
 * 000000014006D8B4: mov     r13d, 0C000007Bh
 * 000000014006D8BA: jmp     short loc_14006D8EC
 * 000000014006D8BC: movzx   eax, word ptr [rcx+18h]
 * 000000014006D8C0: mov     edx, 10Bh
 * 000000014006D8C5: sub     ax, dx
 * 000000014006D8C8: mov     edx, 0FEFFh
 * 000000014006D8CD: test    dx, ax
 * 000000014006D8D0: jz      short loc_14006D8DA
 * 000000014006D8D2: mov     r13d, 0C000000Dh
 * 000000014006D8D8: jmp     short loc_14006D8EC
 * 000000014006D8DA: mov     rax, [rcx+88h]
 * 000000014006D8E1: mov     [r8+0Ch], rax
 * 000000014006D8E5: mov     eax, [rcx+50h]
 * 000000014006D8E8: mov     [r8+8], eax
 * 000000014006D8EC: mov     eax, [rdi+2]
 * 000000014006D8EF: mov     ecx, r14d
 * 000000014006D8F2: add     rdi, 6
 * 000000014006D8F6: mov     dword ptr [rsp+1270h+var_11F8], eax
 * 000000014006D8FA: mov     dword ptr [rbp+1170h+var_1188], ecx
 * 000000014006D8FD: test    eax, eax
 * 000000014006D8FF: jz      short loc_14006D95B
 * 000000014006D901: mov     rdx, rdi; lpProcName
 * 000000014006D904: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006D90B: inc     rax
 * 000000014006D90E: cmp     byte ptr [rdi+rax], 0
 * 000000014006D912: jnz     short loc_14006D90B
 * 000000014006D914: inc     rdi
 * 000000014006D917: add     rdi, rax
 * 000000014006D91A: test    r13d, r13d
 * 000000014006D91D: js      short loc_14006D94D
 * 000000014006D91F: mov     rcx, [r8]; hModule
 * 000000014006D922: call    cs:__imp_GetProcAddress
 * 000000014006D929: nop     dword ptr [rax+rax+00h]
 * 000000014006D92E: test    rax, rax
 * 000000014006D931: jz      short loc_14006D96F
 * 000000014006D933: mov     ecx, dword ptr [rbp+1170h+Src]
 * 000000014006D936: lea     rdx, __ImageBase
 * 000000014006D93D: mov     r8, [rsp+1270h+var_1208]
 * 000000014006D942: mov     rva off_1400DD000[rdx+rcx*8], rax
 * 000000014006D94A: mov     ecx, dword ptr [rbp+1170h+var_1188]
 * 000000014006D94D: inc     dword ptr [rbp+1170h+Src]
 * 000000014006D950: inc     ecx
 * 000000014006D952: mov     dword ptr [rbp+1170h+var_1188], ecx
 * 000000014006D955: cmp     ecx, dword ptr [rsp+1270h+var_11F8]
 * 000000014006D959: jb      short loc_14006D901
 * 000000014006D95B: inc     dword ptr [rbp+1170h+var_11C0]
 * 000000014006D95E: cmp     byte ptr [rdi], 0
 * 000000014006D961: jnz     loc_14006D824
 * 000000014006D967: jmp     short loc_14006D96F
 * 000000014006D969: mov     r13d, 0C000007Ah
 * 000000014006D96F: call    cs:__imp_GetProcessHeap
 * 000000014006D976: nop     dword ptr [rax+rax+00h]
 * 000000014006D97B: mov     r8, r15; lpMem
 * 000000014006D97E: xor     edx, edx; dwFlags
 * 000000014006D980: mov     rcx, rax; hHeap
 * 000000014006D983: call    cs:__imp_HeapFree
 * 000000014006D98A: nop     dword ptr [rax+rax+00h]
 * 000000014006D98F: test    r13d, r13d
 * 000000014006D992: js      loc_14006D53B
 * 000000014006D998: mov     eax, cs:dword_1400E25C8
 * 000000014006D99E: lea     r13, unk_1400E2BD0
 * 000000014006D9A5: mov     edi, 1
 * 000000014006D9AA: inc     eax
 * 000000014006D9AC: mov     cs:dword_1400E25C8, eax
 * 000000014006D9B2: mov     rcx, [rbp+1170h+var_11B8]
 * 000000014006D9B6: mov     eax, r14d
 * 000000014006D9B9: xchg    eax, cs:dword_1400E31C0
 * 000000014006D9BF: mov     eax, dword ptr [rbp+1170h+lpMem]
 * 000000014006D9C2: mov     dword ptr [rbp+1170h+var_3A8], eax
 * 000000014006D9C8: mov     dword ptr [rbp+1170h+var_3D8], ecx
 * 000000014006D9CE: mov     [rbp+1170h+var_3E0], edi
 * 000000014006D9D4: mov     dword ptr [rbp+1170h+var_3C8], 9966F291h
 * 000000014006D9DE: mov     dword ptr [rbp+1170h+var_3D8+8], edi
 * 000000014006D9E4: mov     dword ptr [rbp+1170h+var_3B8], edi
 * 000000014006D9EA: mov     dword ptr [rbp+1170h+var_3C8+8], edi
 * 000000014006D9F0: mov     dword ptr [rbp+1170h+var_3B8+8], edi
 * 000000014006D9F6: mov     r10, 0C9CC1E45325AD070h
 * 000000014006DA00: mov     rax, cs:qword_1400DD0D0
 * 000000014006DA07: lea     r9, [rbp+1170h+var_3E0]
 * 000000014006DA0E: mov     r15d, 4
 * 000000014006DA14: mov     edx, 2021h
 * 000000014006DA19: mov     r8d, r15d
 * 000000014006DA1C: xor     ecx, ecx
 * 000000014006DA1E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006DA24: xor     eax, eax
 * 000000014006DA26: lock cmpxchg cs:dword_1400E31C0, edi
 * 000000014006DA2E: jnz     short loc_14006DA24
 * 000000014006DA30: mov     eax, cs:dword_1400E25C8
 * 000000014006DA36: test    eax, eax
 * 000000014006DA38: jle     loc_14006DCF9
 * 000000014006DA3E: sub     eax, 1
 * 000000014006DA41: mov     cs:dword_1400E25C8, eax
 * 000000014006DA47: jnz     loc_14006DCF9
 * 000000014006DA4D: mov     rdi, r13
 * 000000014006DA50: mov     rcx, [rdi]; hLibModule
 * 000000014006DA53: test    rcx, rcx
 * 000000014006DA56: jz      short loc_14006DA64
 * 000000014006DA58: call    cs:__imp_FreeLibrary
 * 000000014006DA5F: nop     dword ptr [rax+rax+00h]
 * 000000014006DA64: add     rdi, 18h
 * 000000014006DA68: sub     r15, 1
 * 000000014006DA6C: jnz     short loc_14006DA50
 * 000000014006DA6E: xor     edx, edx; Val
 * 000000014006DA70: lea     r8d, [r15+60h]; Size
 * 000000014006DA74: mov     rcx, r13; void *
 * 000000014006DA77: call    memset_0
 * 000000014006DA7C: lea     rax, sub_1400A4670
 * 000000014006DA83: mov     cs:qword_1400DD0D0, r14
 * 000000014006DA8A: mov     cs:off_1400DD000, rax
 * 000000014006DA91: lea     rax, sub_1400A46A0
 * 000000014006DA98: mov     cs:off_1400DD008, rax
 * 000000014006DA9F: lea     rax, sub_1400A46D0
 * 000000014006DAA6: mov     cs:off_1400DD010, rax
 * 000000014006DAAD: lea     rax, sub_1400A4700
 * 000000014006DAB4: mov     cs:off_1400DD018, rax
 * 000000014006DABB: lea     rax, sub_1400A4730
 * 000000014006DAC2: mov     cs:off_1400DD020, rax
 * 000000014006DAC9: lea     rax, sub_1400A4760
 * 000000014006DAD0: mov     cs:off_1400DD028, rax
 * 000000014006DAD7: lea     rax, sub_1400A4790
 * 000000014006DADE: mov     cs:off_1400DD030, rax
 * 000000014006DAE5: lea     rax, sub_1400A47C0
 * 000000014006DAEC: mov     cs:off_1400DD038, rax
 * 000000014006DAF3: lea     rax, sub_1400401A0
 * 000000014006DAFA: mov     cs:off_1400DD040, rax
 * 000000014006DB01: lea     rax, sub_1400401B0
 * 000000014006DB08: mov     cs:off_1400DD048, rax
 * 000000014006DB0F: lea     rax, sub_1400A4850
 * 000000014006DB16: mov     cs:off_1400DD050, rax
 * 000000014006DB1D: lea     rax, sub_1400A48E0
 * 000000014006DB24: mov     cs:off_1400DD058, rax
 * 000000014006DB2B: lea     rax, sub_1400A4940
 * 000000014006DB32: mov     cs:off_1400DD060, rax
 * 000000014006DB39: lea     rax, sub_1400A49A0
 * 000000014006DB40: mov     cs:off_1400DD068, rax
 * 000000014006DB47: lea     rax, sub_1400A4A00
 * 000000014006DB4E: mov     cs:off_1400DD070, rax
 * 000000014006DB55: lea     rax, sub_1400A4C90
 * 000000014006DB5C: mov     cs:off_1400DD078, rax
 * 000000014006DB63: lea     rax, sub_140040220
 * 000000014006DB6A: mov     cs:off_1400DD080, rax
 * 000000014006DB71: lea     rax, sub_1400A4CC0
 * 000000014006DB78: mov     cs:off_1400DD088, rax
 * 000000014006DB7F: lea     rax, sub_1400A4970
 * 000000014006DB86: mov     cs:off_1400DD090, rax
 * 000000014006DB8D: lea     rax, sub_1400A4AC0
 * 000000014006DB94: mov     cs:off_1400DD098, rax
 * 000000014006DB9B: lea     rax, sub_1400A4B20
 * 000000014006DBA2: mov     cs:off_1400DD0A0, rax
 * 000000014006DBA9: lea     rax, sub_1400A4B80
 * 000000014006DBB0: mov     cs:off_1400DD0A8, rax
 * 000000014006DBB7: lea     rax, sub_1400A4BB0
 * 000000014006DBBE: mov     cs:off_1400DD0B0, rax
 * 000000014006DBC5: lea     rax, sub_1400401F0
 * 000000014006DBCC: mov     cs:off_1400DD0B8, rax
 * 000000014006DBD3: lea     rax, sub_1400A4BE0
 * 000000014006DBDA: mov     cs:off_1400DD0C0, rax
 * 000000014006DBE1: lea     rax, sub_1400A4CF0
 * 000000014006DBE8: mov     cs:off_1400DD0C8, rax
 * 000000014006DBEF: lea     rax, sub_140040190
 * 000000014006DBF6: mov     cs:off_1400DD0D8, rax
 * 000000014006DBFD: lea     rax, sub_1400A47F0
 * 000000014006DC04: mov     cs:off_1400DD0E0, rax
 * 000000014006DC0B: lea     rax, sub_1400A4820
 * 000000014006DC12: mov     cs:off_1400DD0E8, rax
 * 000000014006DC19: lea     rax, sub_1400A4880
 * 000000014006DC20: mov     cs:off_1400DD0F0, rax
 * 000000014006DC27: lea     rax, sub_1400A48B0
 * 000000014006DC2E: mov     cs:off_1400DD0F8, rax
 * 000000014006DC35: lea     rax, sub_1400A4910
 * 000000014006DC3C: mov     cs:off_1400DD100, rax
 * 000000014006DC43: lea     rax, sub_1400401C0
 * 000000014006DC4A: mov     cs:off_1400DD108, rax
 * 000000014006DC51: lea     rax, sub_1400A49D0
 * 000000014006DC58: mov     cs:off_1400DD110, rax
 * 000000014006DC5F: lea     rax, sub_1400A4A30
 * 000000014006DC66: mov     cs:off_1400DD118, rax
 * 000000014006DC6D: lea     rax, sub_1400A4A60
 * 000000014006DC74: mov     cs:off_1400DD120, rax
 * 000000014006DC7B: lea     rax, sub_1400A4A90
 * 000000014006DC82: mov     cs:off_1400DD128, rax
 * 000000014006DC89: lea     rax, sub_1400A4AF0
 * 000000014006DC90: mov     cs:off_1400DD130, rax
 * 000000014006DC97: lea     rax, sub_1400A4B50
 * 000000014006DC9E: mov     cs:off_1400DD138, rax
 * 000000014006DCA5: lea     rax, sub_1400401D0
 * 000000014006DCAC: mov     cs:off_1400DD140, rax
 * 000000014006DCB3: lea     rax, sub_1400401E0
 * 000000014006DCBA: mov     cs:off_1400DD148, rax
 * 000000014006DCC1: lea     rax, sub_140040200
 * 000000014006DCC8: mov     cs:off_1400DD150, rax
 * 000000014006DCCF: lea     rax, sub_140040210
 * 000000014006DCD6: mov     cs:off_1400DD158, rax
 * 000000014006DCDD: lea     rax, sub_1400A4C10
 * 000000014006DCE4: mov     cs:off_1400DD160, rax
 * 000000014006DCEB: lea     rax, sub_1400A4D20
 * 000000014006DCF2: mov     cs:off_1400DD168, rax
 * 000000014006DCF9: mov     eax, r14d
 * 000000014006DCFC: xchg    eax, cs:dword_1400E31C0
 * 000000014006DD02: mov     r10, 0B7B1B729165E9270h
 * 000000014006DD0C: mov     rdx, [rsp+1270h+var_1210]
 * 000000014006DD11: xor     ecx, ecx
 * 000000014006DD13: mov     rax, cs:off_1400DD160
 * 000000014006DD1A: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006DD20: mov     rax, [rbp+1170h+var_1130]
 * 000000014006DD24: lea     rdi, __ImageBase
 * 000000014006DD2B: mov     [rbp+1170h+var_FE0], rax
 * 000000014006DD32: lea     rcx, [rbp+1170h+var_EE8]
 * 000000014006DD39: call    ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ; SH<void *,SH_HANDLE>::Reset(void)
 * 000000014006DD3E: xorps   xmm0, xmm0
 * 000000014006DD41: mov     [rbp+1170h+var_CDC+4], r14
 * 000000014006DD48: movups  xmmword ptr [rbp+1170h+var_CB0], xmm0
 * 000000014006DD4F: mov     r15, r14
 * 000000014006DD52: mov     r13, r14
 * 000000014006DD55: call    cs:__imp_GetProcessHeap
 * 000000014006DD5C: nop     dword ptr [rax+rax+00h]
 * 000000014006DD61: mov     edx, 8; dwFlags
 * 000000014006DD66: mov     r8d, 0A0h; dwBytes
 * 000000014006DD6C: mov     rcx, rax; hHeap
 * 000000014006DD6F: call    cs:__imp_HeapAlloc
 * 000000014006DD76: nop     dword ptr [rax+rax+00h]
 * 000000014006DD7B: test    rax, rax
 * 000000014006DD7E: jz      loc_140070A5B
 * 000000014006DD84: movups  xmm0, rva xmmword_1400DFB50[rdi]
 * 000000014006DD8B: mov     r15, rax
 * 000000014006DD8E: lea     rax, rva xmmword_1400DFB50[rdi]
 * 000000014006DD95: movups  xmmword ptr [r15], xmm0
 * 000000014006DD99: movups  xmm1, xmmword ptr [rax+10h]
 * 000000014006DD9D: movups  xmmword ptr [r15+10h], xmm1
 * 000000014006DDA2: movups  xmm0, xmmword ptr [rax+20h]
 * 000000014006DDA6: movups  xmmword ptr [r15+20h], xmm0
 * 000000014006DDAB: movups  xmm1, xmmword ptr [rax+30h]
 * 000000014006DDAF: movups  xmmword ptr [r15+30h], xmm1
 * 000000014006DDB4: movups  xmm0, xmmword ptr [rax+40h]
 * 000000014006DDB8: movups  xmmword ptr [r15+40h], xmm0
 * 000000014006DDBD: movups  xmm1, xmmword ptr [rax+50h]
 * 000000014006DDC1: movups  xmmword ptr [r15+50h], xmm1
 * 000000014006DDC6: movups  xmm0, xmmword ptr [rax+60h]
 * 000000014006DDCA: movups  xmmword ptr [r15+60h], xmm0
 * 000000014006DDCF: movups  xmm1, xmmword ptr [rax+70h]
 * 000000014006DDD3: movups  xmmword ptr [r15+70h], xmm1
 * 000000014006DDD8: movups  xmm0, xmmword ptr [rax+80h]
 * 000000014006DDDF: movups  xmmword ptr [r15+80h], xmm0
 * 000000014006DDE7: movups  xmm1, xmmword ptr [rax+90h]
 * 000000014006DDEE: movups  xmmword ptr [r15+90h], xmm1
 * 000000014006DDF6: call    cs:__imp_GetProcessHeap
 * 000000014006DDFD: nop     dword ptr [rax+rax+00h]
 * 000000014006DE02: mov     edx, 8; dwFlags
 * 000000014006DE07: mov     rcx, rax; hHeap
 * 000000014006DE0A: mov     r8d, edx; dwBytes
 * 000000014006DE0D: call    cs:__imp_HeapAlloc
 * 000000014006DE14: nop     dword ptr [rax+rax+00h]
 * 000000014006DE19: mov     rdi, rax
 * 000000014006DE1C: mov     r11d, 4
 * 000000014006DE22: test    rax, rax
 * 000000014006DE25: jz      loc_140070A61
 * 000000014006DE2B: mov     rax, cs:qword_1400DFA98
 * 000000014006DE32: mov     r9, r15
 * 000000014006DE35: mov     [rdi], rax
 * 000000014006DE38: rdtsc
 * 000000014006DE3A: shl     rdx, 20h
 * 000000014006DE3E: lea     r8, [rbp+1170h+var_10A8+4]
 * 000000014006DE45: or      rax, rdx
 * 000000014006DE48: mov     dword ptr [rbp+1170h+var_10A8], r14d
 * 000000014006DE4F: mov     edx, r11d
 * 000000014006DE52: mov     [rsp+1270h+var_1208], rax
 * 000000014006DE57: mov     ecx, r11d
 * 000000014006DE5A: call    RtlUIntAdd
 * 000000014006DE5F: mov     r13, rdi
 * 000000014006DE62: test    eax, eax
 * 000000014006DE64: js      loc_140070A61
 * 000000014006DE6A: mov     edx, dword ptr [rbp+1170h+var_10A8+4]
 * 000000014006DE70: lea     r8, [rbp+1170h+var_10A8]
 * 000000014006DE77: xor     ecx, ecx
 * 000000014006DE79: call    RtlUIntAdd
 * 000000014006DE7E: or      eax, 10000000h
 * 000000014006DE83: jl      loc_140070A61
 * 000000014006DE89: lea     r8, [rbp+1170h+var_10A0]
 * 000000014006DE90: mov     edx, 0A0h
 * 000000014006DE95: mov     ecx, r11d
 * 000000014006DE98: call    RtlUIntAdd
 * 000000014006DE9D: test    eax, eax
 * 000000014006DE9F: js      loc_140070A61
 * 000000014006DEA5: mov     edx, [rbp+1170h+var_10A0]
 * 000000014006DEAB: lea     r8, [rbp+1170h+var_10A8]
 * 000000014006DEB2: mov     ecx, dword ptr [rbp+1170h+var_10A8]
 * 000000014006DEB8: call    RtlUIntAdd
 * 000000014006DEBD: or      eax, 10000000h
 * 000000014006DEC2: jl      loc_140070A61
 * 000000014006DEC8: lea     r8, [rbp+1170h+var_109C]
 * 000000014006DECF: mov     ecx, r11d
 * 000000014006DED2: lea     edx, [r11+4]
 * 000000014006DED6: call    RtlUIntAdd
 * 000000014006DEDB: test    eax, eax
 * 000000014006DEDD: js      loc_140070A61
 * 000000014006DEE3: mov     edx, [rbp+1170h+var_109C]
 * 000000014006DEE9: lea     r8, [rbp+1170h+var_10A8]
 * 000000014006DEF0: mov     ecx, dword ptr [rbp+1170h+var_10A8]
 * 000000014006DEF6: call    RtlUIntAdd
 * 000000014006DEFB: or      eax, 10000000h
 * 000000014006DF00: jl      loc_140070A61
 * 000000014006DF06: lea     r8, [rbp+1170h+var_1098]
 * 000000014006DF0D: mov     ecx, r11d
 * 000000014006DF10: lea     edx, [r11+4]
 * 000000014006DF14: call    RtlUIntAdd
 * 000000014006DF19: test    eax, eax
 * 000000014006DF1B: js      loc_140070A61
 * 000000014006DF21: mov     edx, [rbp+1170h+var_1098]
 * 000000014006DF27: lea     r8, [rbp+1170h+var_10A8]
 * 000000014006DF2E: mov     ecx, dword ptr [rbp+1170h+var_10A8]
 * 000000014006DF34: call    RtlUIntAdd
 * 000000014006DF39: or      eax, 10000000h
 * 000000014006DF3E: jl      loc_140070A61
 * 000000014006DF44: mov     eax, dword ptr [rbp+1170h+var_10A8]
 * 000000014006DF4A: mov     dword ptr [rbp+1170h+var_CDC], eax
 * 000000014006DF50: mov     edi, eax
 * 000000014006DF52: call    cs:__imp_GetProcessHeap
 * 000000014006DF59: nop     dword ptr [rax+rax+00h]
 * 000000014006DF5E: mov     r8d, edi; dwBytes
 * 000000014006DF61: mov     edx, 8; dwFlags
 * 000000014006DF66: mov     rcx, rax; hHeap
 * 000000014006DF69: call    cs:__imp_HeapAlloc
 * 000000014006DF70: nop     dword ptr [rax+rax+00h]
 * 000000014006DF75: test    rax, rax
 * 000000014006DF78: jz      loc_140070A5B
 * 000000014006DF7E: mov     [rbp+1170h+var_CDC+4], rax
 * 000000014006DF85: mov     [rbp+1170h+var_CE0], r14d
 * 000000014006DF8C: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006DF91: mov     r9d, 8
 * 000000014006DF97: mov     dword ptr [rbp+1170h+lpMem], r9d
 * 000000014006DF9B: mov     rdi, r13
 * 000000014006DF9E: mov     [rbp+1170h+var_E60], rax
 * 000000014006DFA5: mov     r10, r15
 * 000000014006DFA8: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006DFAC: mov     r11d, 0A0h
 * 000000014006DFB2: mov     [rsp+1270h+var_1210], r13
 * 000000014006DFB7: mov     [rbp+1170h+var_11B8], r15
 * 000000014006DFBB: test    r14d, r14d
 * 000000014006DFBE: jz      short loc_14006E023
 * 000000014006DFC0: mov     edx, [rax]
 * 000000014006DFC2: lea     r8, [rbp+1170h+var_1090]
 * 000000014006DFC9: mov     ecx, 4
 * 000000014006DFCE: mov     dword ptr [rbp+1170h+lpMem], r9d
 * 000000014006DFD2: call    RtlUIntAdd
 * 000000014006DFD7: test    eax, eax
 * 000000014006DFD9: js      loc_140070A5B
 * 000000014006DFDF: mov     edx, [rbp+1170h+var_1090]
 * 000000014006DFE5: lea     r8, [rbp+1170h+var_E60]
 * 000000014006DFEC: mov     rcx, [rsp+1270h+lpModuleName]
 * 000000014006DFF1: call    RtlULongLongAdd
 * 000000014006DFF6: mov     rcx, r13
 * 000000014006DFF9: test    eax, eax
 * 000000014006DFFB: js      loc_140070A5B
 * 000000014006E001: mov     eax, dword ptr [rbp+1170h+Src]
 * 000000014006E004: inc     eax
 * 000000014006E006: mov     [rsp+1270h+var_1210], r13
 * 000000014006E00B: mov     dword ptr [rbp+1170h+Src], eax
 * 000000014006E00E: cmp     eax, r14d
 * 000000014006E011: mov     rax, [rbp+1170h+var_E60]
 * 000000014006E018: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006E01D: mov     [rbp+1170h+var_11B8], r15
 * 000000014006E021: jb      short loc_14006DFC0
 * 000000014006E023: lea     r8, [rbp+1170h+var_C98]
 * 000000014006E02A: mov     edx, 4
 * 000000014006E02F: mov     rcx, rax
 * 000000014006E032: call    RtlULongLongAdd
 * 000000014006E037: test    eax, eax
 * 000000014006E039: js      loc_140070A5B
 * 000000014006E03F: mov     rdi, [rsp+1270h+lpModuleName]
 * 000000014006E044: mov     ecx, dword ptr [rbp+1170h+var_CDC]
 * 000000014006E04A: add     rcx, [rbp+1170h+var_CDC+4]
 * 000000014006E051: lea     rax, [rdi+8]
 * 000000014006E055: cmp     rax, rcx
 * 000000014006E058: ja      loc_140070A5B
 * 000000014006E05E: mov     rax, [rbp+1170h+var_C98]
 * 000000014006E065: mov     dword ptr [rdi], 4
 * 000000014006E06B: mov     dword ptr [rax], 4
 * 000000014006E071: mov     eax, [rbp+1170h+var_CE0]
 * 000000014006E077: inc     eax
 * 000000014006E079: mov     [rbp+1170h+var_CE0], eax
 * 000000014006E07F: test    r15, r15
 * 000000014006E082: jnz     short loc_14006E08F
 * 000000014006E084: test    r11d, r11d
 * 000000014006E087: jnz     loc_140070A5B
 * 000000014006E08D: jmp     short loc_14006E098
 * 000000014006E08F: test    r11d, r11d
 * 000000014006E092: jz      loc_140070A5B
 * 000000014006E098: cmp     [rbp+1170h+var_CDC+4], 0
 * 000000014006E0A0: jnz     short loc_14006E0E7
 * 000000014006E0A2: mov     edx, r11d
 * 000000014006E0A5: lea     r8, [rbp+1170h+var_108C]
 * 000000014006E0AC: mov     r11d, 4
 * 000000014006E0B2: mov     ecx, r11d
 * 000000014006E0B5: call    RtlUIntAdd
 * 000000014006E0BA: test    eax, eax
 * 000000014006E0BC: js      loc_140070A61
 * 000000014006E0C2: mov     edx, [rbp+1170h+var_108C]
 * 000000014006E0C8: lea     r8, [rbp+1170h+var_CDC]
 * 000000014006E0CF: mov     ecx, dword ptr [rbp+1170h+var_CDC]
 * 000000014006E0D5: call    RtlUIntAdd
 * 000000014006E0DA: test    eax, eax
 * 000000014006E0DC: jns     loc_14006E1BF
 * 000000014006E0E2: jmp     loc_140070A61
 * 000000014006E0E7: mov     r10, [rbp+1170h+var_CDC+4]
 * 000000014006E0EE: mov     [rbp+1170h+var_E58], r10
 * 000000014006E0F5: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006E0F9: test    eax, eax
 * 000000014006E0FB: jz      short loc_14006E162
 * 000000014006E0FD: mov     edi, [rbp+1170h+var_CE0]
 * 000000014006E103: mov     edx, [r10]
 * 000000014006E106: lea     r8, [rbp+1170h+var_1088]
 * 000000014006E10D: mov     ecx, 4
 * 000000014006E112: mov     dword ptr [rbp+1170h+lpMem], r9d
 * 000000014006E116: call    RtlUIntAdd
 * 000000014006E11B: test    eax, eax
 * 000000014006E11D: js      loc_140070A5B
 * 000000014006E123: mov     edx, [rbp+1170h+var_1088]
 * 000000014006E129: lea     r8, [rbp+1170h+var_E58]
 * 000000014006E130: mov     rcx, r10
 * 000000014006E133: call    RtlULongLongAdd
 * 000000014006E138: mov     rdx, r13
 * 000000014006E13B: mov     rcx, r15
 * 000000014006E13E: test    eax, eax
 * 000000014006E140: js      loc_140070A5B
 * 000000014006E146: mov     eax, dword ptr [rbp+1170h+Src]
 * 000000014006E149: mov     r10, [rbp+1170h+var_E58]
 * 000000014006E150: inc     eax
 * 000000014006E152: mov     dword ptr [rbp+1170h+Src], eax
 * 000000014006E155: mov     [rsp+1270h+var_1210], rdx
 * 000000014006E15A: mov     [rbp+1170h+var_11B8], rcx
 * 000000014006E15E: cmp     eax, edi
 * 000000014006E160: jb      short loc_14006E103
 * 000000014006E162: lea     r8, [rbp+1170h+var_D88]
 * 000000014006E169: mov     edx, 4
 * 000000014006E16E: mov     rcx, r10
 * 000000014006E171: call    RtlULongLongAdd
 * 000000014006E176: test    eax, eax
 * 000000014006E178: js      loc_140070A5B
 * 000000014006E17E: mov     ecx, dword ptr [rbp+1170h+var_CDC]
 * 000000014006E184: add     rcx, [rbp+1170h+var_CDC+4]
 * 000000014006E18B: mov     r8d, r11d; Size
 * 000000014006E18E: lea     rax, [r8+4]
 * 000000014006E192: add     rax, r10
 * 000000014006E195: cmp     rax, rcx
 * 000000014006E198: ja      loc_140070A5B
 * 000000014006E19E: mov     [r10], r11d
 * 000000014006E1A1: test    r15, r15
 * 000000014006E1A4: jz      short loc_14006E1B9
 * 000000014006E1A6: mov     rcx, [rbp+1170h+var_D88]; void *
 * 000000014006E1AD: mov     rdx, r15; Src
 * 000000014006E1B0: call    memcpy_0
 * 000000014006E1B5: mov     r9d, dword ptr [rbp+1170h+lpMem]
 * 000000014006E1B9: mov     r11d, 4
 * 000000014006E1BF: mov     edi, [rbp+1170h+var_CE0]
 * 000000014006E1C5: inc     edi
 * 000000014006E1C7: mov     [rbp+1170h+var_CE0], edi
 * 000000014006E1CD: test    r13, r13
 * 000000014006E1D0: jnz     short loc_14006E1DD
 * 000000014006E1D2: test    r9d, r9d
 * 000000014006E1D5: jnz     loc_140070A61
 * 000000014006E1DB: jmp     short loc_14006E1E6
 * 000000014006E1DD: test    r9d, r9d
 * 000000014006E1E0: jz      loc_140070A61
 * 000000014006E1E6: cmp     [rbp+1170h+var_CDC+4], 0
 * 000000014006E1EE: jnz     short loc_14006E22F
 * 000000014006E1F0: lea     r8, [rbp+1170h+var_1084]
 * 000000014006E1F7: mov     edx, r9d
 * 000000014006E1FA: mov     ecx, r11d
 * 000000014006E1FD: call    RtlUIntAdd
 * 000000014006E202: test    eax, eax
 * 000000014006E204: js      loc_140070A61
 * 000000014006E20A: mov     edx, [rbp+1170h+var_1084]
 * 000000014006E210: lea     r8, [rbp+1170h+var_CDC]
 * 000000014006E217: mov     ecx, dword ptr [rbp+1170h+var_CDC]
 * 000000014006E21D: call    RtlUIntAdd
 * 000000014006E222: test    eax, eax
 * 000000014006E224: jns     loc_14006E2FA
 * 000000014006E22A: jmp     loc_140070A61
 * 000000014006E22F: mov     r10, [rbp+1170h+var_CDC+4]
 * 000000014006E236: mov     [rbp+1170h+var_E50], r10
 * 000000014006E23D: mov     dword ptr [rbp+1170h+lpMem], r14d
 * 000000014006E241: test    edi, edi
 * 000000014006E243: jz      short loc_14006E2A3
 * 000000014006E245: mov     edx, [r10]
 * 000000014006E248: lea     r8, [rbp+1170h+var_1080]
 * 000000014006E24F: mov     ecx, 4
 * 000000014006E254: call    RtlUIntAdd
 * 000000014006E259: test    eax, eax
 * 000000014006E25B: js      loc_140070A5B
 * 000000014006E261: mov     edx, [rbp+1170h+var_1080]
 * 000000014006E267: lea     r8, [rbp+1170h+var_E50]
 * 000000014006E26E: mov     rcx, r10
 * 000000014006E271: call    RtlULongLongAdd
 * 000000014006E276: mov     rcx, r13
 * 000000014006E279: test    eax, eax
 * 000000014006E27B: js      loc_140070A5B
 * 000000014006E281: mov     eax, dword ptr [rbp+1170h+lpMem]
 * 000000014006E284: mov     r10, [rbp+1170h+var_E50]
 * 000000014006E28B: inc     eax
 * 000000014006E28D: mov     dword ptr [rbp+1170h+lpMem], eax
 * 000000014006E290: mov     [rsp+1270h+var_1210], rcx
 * 000000014006E295: mov     [rbp+1170h+var_11B8], r15
 * 000000014006E299: cmp     eax, edi
 * 000000014006E29B: jb      short loc_14006E245
 * 000000014006E29D: mov     r11d, 4
 * 000000014006E2A3: lea     r8, [rbp+1170h+var_D48]
 * 000000014006E2AA: mov     rdx, r11
 * 000000014006E2AD: mov     rcx, r10
 * 000000014006E2B0: call    RtlULongLongAdd
 * 000000014006E2B5: test    eax, eax
 * 000000014006E2B7: js      loc_140070A61
 * 000000014006E2BD: mov     ecx, dword ptr [rbp+1170h+var_CDC]
 * 000000014006E2C3: add     rcx, [rbp+1170h+var_CDC+4]
 * 000000014006E2CA: mov     r8d, r9d; Size
 * 000000014006E2CD: lea     rax, [r8+4]
 * 000000014006E2D1: add     rax, r10
 * 000000014006E2D4: cmp     rax, rcx
 * 000000014006E2D7: ja      loc_140070A61
 * 000000014006E2DD: mov     [r10], r9d
 * 000000014006E2E0: test    r13, r13
 * 000000014006E2E3: jz      short loc_14006E2FA
 * 000000014006E2E5: mov     rcx, [rbp+1170h+var_D48]; void *
 * 000000014006E2EC: mov     rdx, r13; Src
 * 000000014006E2EF: call    memcpy_0
 * 000000014006E2F4: mov     r11d, 4
 * 000000014006E2FA: mov     edi, [rbp+1170h+var_CE0]
 * 000000014006E300: inc     edi
 * 000000014006E302: mov     [rbp+1170h+var_CE0], edi
 * 000000014006E308: cmp     [rbp+1170h+var_CDC+4], 0
 * 000000014006E310: jnz     short loc_14006E353
 * 000000014006E312: lea     r8, [rbp+1170h+var_107C]
 * 000000014006E319: mov     edx, 8
 * 000000014006E31E: mov     ecx, r11d
 * 000000014006E321: call    RtlUIntAdd
 * 000000014006E326: test    eax, eax
 * 000000014006E328: js      loc_140070A61
 * 000000014006E32E: mov     edx, [rbp+1170h+var_107C]
 * 000000014006E334: lea     r8, [rbp+1170h+var_CDC]
 * 000000014006E33B: mov     ecx, dword ptr [rbp+1170h+var_CDC]
 * 000000014006E341: call    RtlUIntAdd
 * 000000014006E346: test    eax, eax
 * 000000014006E348: jns     loc_14006E40E
 * 000000014006E34E: jmp     loc_140070A61
 * 000000014006E353: mov     r9, [rbp+1170h+var_CDC+4]
 * 000000014006E35A: mov     [rbp+1170h+var_E48], r9
 * 000000014006E361: mov     dword ptr [rbp+1170h+lpMem], r14d
 * 000000014006E365: test    edi, edi
 * 000000014006E367: jz      short loc_14006E3C4
 * 000000014006E369: mov     edx, [r9]
 * 000000014006E36C: lea     r8, [rbp+1170h+var_1078]
 * 000000014006E373: mov     ecx, 4
 * 000000014006E378: call    RtlUIntAdd
 * 000000014006E37D: test    eax, eax
 * 000000014006E37F: js      loc_140070A5B
 * 000000014006E385: mov     edx, [rbp+1170h+var_1078]
 * 000000014006E38B: lea     r8, [rbp+1170h+var_E48]
 * 000000014006E392: mov     rcx, r9
 * 000000014006E395: call    RtlULongLongAdd
 * 000000014006E39A: test    eax, eax
 * 000000014006E39C: js      loc_140070A5B
 * 000000014006E3A2: mov     eax, dword ptr [rbp+1170h+lpMem]
 * 000000014006E3A5: mov     r9, [rbp+1170h+var_E48]
 * 000000014006E3AC: inc     eax
 * 000000014006E3AE: mov     dword ptr [rbp+1170h+lpMem], eax
 * 000000014006E3B1: mov     [rsp+1270h+var_1210], r13
 * 000000014006E3B6: mov     [rbp+1170h+var_11B8], r15
 * 000000014006E3BA: cmp     eax, edi
 * 000000014006E3BC: jb      short loc_14006E369
 * 000000014006E3BE: mov     r11d, 4
 * 000000014006E3C4: lea     r8, [rbp+1170h+var_D78]
 * 000000014006E3CB: mov     rdx, r11
 * 000000014006E3CE: mov     rcx, r9
 * 000000014006E3D1: call    RtlULongLongAdd
 * 000000014006E3D6: test    eax, eax
 * 000000014006E3D8: js      loc_140070A61
 * 000000014006E3DE: mov     ecx, dword ptr [rbp+1170h+var_CDC]
 * 000000014006E3E4: lea     rax, [r9+0Ch]
 * 000000014006E3E8: add     rcx, [rbp+1170h+var_CDC+4]
 * 000000014006E3EF: cmp     rax, rcx
 * 000000014006E3F2: ja      loc_140070A61
 * 000000014006E3F8: mov     rax, [rbp+1170h+var_D78]
 * 000000014006E3FF: mov     rcx, [rsp+1270h+var_1208]
 * 000000014006E404: mov     dword ptr [r9], 8
 * 000000014006E40B: mov     [rax], rcx
 * 000000014006E40E: inc     [rbp+1170h+var_CE0]
 * 000000014006E414: lea     r8, [rbp+1170h+var_1014]
 * 000000014006E41B: mov     edx, r11d
 * 000000014006E41E: mov     ecx, r11d
 * 000000014006E421: call    RtlUIntAdd
 * 000000014006E426: test    eax, eax
 * 000000014006E428: js      loc_140070A61
 * 000000014006E42E: mov     edi, [rbp+1170h+var_1014]
 * 000000014006E434: lea     r8, [rbp+1170h+var_106C]
 * 000000014006E43B: mov     [rbp+1170h+var_1070], edi
 * 000000014006E441: mov     edx, 8
 * 000000014006E446: call    RtlUIntAdd
 * 000000014006E44B: test    eax, eax
 * 000000014006E44D: js      loc_140070A61
 * 000000014006E453: mov     edx, [rbp+1170h+var_106C]
 * 000000014006E459: lea     r8, [rbp+1170h+var_1070]
 * 000000014006E460: mov     ecx, edi
 * 000000014006E462: call    RtlUIntAdd
 * 000000014006E467: test    eax, eax
 * 000000014006E469: js      loc_140070A61
 * 000000014006E46F: mov     eax, [rbp+1170h+var_1070]
 * 000000014006E475: mov     r9, r14
 * 000000014006E478: mov     dword ptr [rbp+1170h+lpMem], eax
 * 000000014006E47B: mov     r10, r14
 * 000000014006E47E: mov     [rbp+1170h+var_11E8], r14
 * 000000014006E482: mov     r11, r14
 * 000000014006E485: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006E489: mov     [rbp+1170h+dwBytes], r14
 * 000000014006E48D: mov     [rbp+1170h+var_1160], r14
 * 000000014006E491: mov     dword ptr [rsp+1270h+var_11F8], r14d
 * 000000014006E496: mov     [rbp+1170h+var_1150], r14
 * 000000014006E49A: mov     dword ptr [rbp+1170h+var_11C0], r14d
 * 000000014006E49E: mov     [rbp+1170h+var_1138], r14
 * 000000014006E4A2: rdtsc
 * 000000014006E4A4: shl     rdx, 20h
 * 000000014006E4A8: or      rax, rdx
 * 000000014006E4AB: mov     [rbp+1170h+var_11A8], rax
 * 000000014006E4AF: mov     [rbp+1170h+var_1068], 8
 * 000000014006E4B9: mov     edx, dword ptr [rbp+1170h+var_CDC]
 * 000000014006E4BF: lea     r8, [rbp+1170h+var_1068]
 * 000000014006E4C6: mov     ecx, 8
 * 000000014006E4CB: call    RtlUIntAdd
 * 000000014006E4D0: mov     edi, eax
 * 000000014006E4D2: test    eax, eax
 * 000000014006E4D4: js      loc_14006E60A
 * 000000014006E4DA: mov     ecx, [rbp+1170h+var_1068]
 * 000000014006E4E0: lea     rdx, [rcx+7]
 * 000000014006E4E4: and     edx, 0FFFFFFF8h
 * 000000014006E4E7: cmp     edx, ecx
 * 000000014006E4E9: jb      loc_140070A5B
 * 000000014006E4EF: mov     [rbp+1170h+var_1068], edx
 * 000000014006E4F5: mov     edi, edx
 * 000000014006E4F7: mov     [rbp+1170h+var_11B8], r15
 * 000000014006E4FB: mov     [rsp+1270h+var_1210], r13
 * 000000014006E500: call    cs:__imp_GetProcessHeap
 * 000000014006E507: nop     dword ptr [rax+rax+00h]
 * 000000014006E50C: mov     r8d, edi; dwBytes
 * 000000014006E50F: mov     edx, 8; dwFlags
 * 000000014006E514: mov     rcx, rax; hHeap
 * 000000014006E517: call    cs:__imp_HeapAlloc
 * 000000014006E51E: nop     dword ptr [rax+rax+00h]
 * 000000014006E523: mov     [rbp+1170h+var_1170], rax
 * 000000014006E527: mov     r9, rax
 * 000000014006E52A: test    rax, rax
 * 000000014006E52D: jz      loc_140070A5B
 * 000000014006E533: mov     [rbp+1170h+var_E40], rax
 * 000000014006E53A: lea     r8, [rbp+1170h+var_E40]
 * 000000014006E541: mov     eax, [rbp+1170h+var_CE0]
 * 000000014006E547: mov     r10d, 4
 * 000000014006E54D: mov     edx, r10d
 * 000000014006E550: mov     [r9], eax
 * 000000014006E553: mov     rcx, r9
 * 000000014006E556: call    RtlULongLongAdd
 * 000000014006E55B: mov     edi, eax
 * 000000014006E55D: test    eax, eax
 * 000000014006E55F: js      short loc_14006E5D3
 * 000000014006E561: mov     rcx, [rbp+1170h+var_E40]
 * 000000014006E568: lea     r8, [rbp+1170h+var_E40]
 * 000000014006E56F: mov     eax, dword ptr [rbp+1170h+var_CDC]
 * 000000014006E575: mov     edx, r10d
 * 000000014006E578: mov     [rcx], eax
 * 000000014006E57A: call    RtlULongLongAdd
 * 000000014006E57F: mov     edi, eax
 * 000000014006E581: test    eax, eax
 * 000000014006E583: js      short loc_14006E5E0
 * 000000014006E585: mov     eax, [rbp+1170h+var_1068]
 * 000000014006E58B: mov     rcx, [rbp+1170h+var_11A8]
 * 000000014006E58F: mov     [rax+r9-8], rcx
 * 000000014006E594: mov     r8d, dword ptr [rbp+1170h+var_CDC]; Size
 * 000000014006E59B: mov     rdx, [rbp+1170h+var_CDC+4]; Src
 * 000000014006E5A2: mov     rcx, [rbp+1170h+var_E40]; void *
 * 000000014006E5A9: call    memcpy_0
 * 000000014006E5AE: mov     rax, [rbp+1170h+var_1170]
 * 000000014006E5B2: mov     r9, r14
 * 000000014006E5B5: mov     [rbp+1170h+var_11E8], rax
 * 000000014006E5B9: mov     r10, r14
 * 000000014006E5BC: mov     eax, [rbp+1170h+var_1068]
 * 000000014006E5C2: mov     r11, r14
 * 000000014006E5C5: mov     dword ptr [rbp+1170h+Src], eax
 * 000000014006E5C8: mov     [rsp+1270h+var_1210], r13
 * 000000014006E5CD: mov     [rbp+1170h+var_11B8], r15
 * 000000014006E5D1: jmp     short loc_14006E60D
 * 000000014006E5D3: mov     [rbp+1170h+var_1170], r9
 * 000000014006E5D7: mov     [rsp+1270h+var_1210], r13
 * 000000014006E5DC: mov     [rbp+1170h+var_11B8], r15
 * 000000014006E5E0: call    cs:__imp_GetProcessHeap
 * 000000014006E5E7: nop     dword ptr [rax+rax+00h]
 * 000000014006E5EC: mov     r8, [rbp+1170h+var_1170]; lpMem
 * 000000014006E5F0: xor     edx, edx; dwFlags
 * 000000014006E5F2: mov     rcx, rax; hHeap
 * 000000014006E5F5: call    cs:__imp_HeapFree
 * 000000014006E5FC: nop     dword ptr [rax+rax+00h]
 * 000000014006E601: mov     r9, r14
 * 000000014006E604: mov     r10, r14
 * 000000014006E607: mov     r11, r14
 * 000000014006E60A: mov     eax, dword ptr [rbp+1170h+Src]
 * 000000014006E60D: or      edi, 10000000h
 * 000000014006E613: jl      loc_140070801
 * 000000014006E619: mov     rdi, [rbp+1170h+var_11E8]
 * 000000014006E61D: mov     [rsp+1270h+var_1208], r14
 * 000000014006E622: test    rdi, rdi
 * 000000014006E625: jz      loc_140070A5B
 * 000000014006E62B: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006E630: test    rax, rax
 * 000000014006E633: jz      loc_1400707F0
 * 000000014006E639: add     rax, 8
 * 000000014006E63D: mov     rcx, rax
 * 000000014006E640: mov     [rbp+1170h+var_11A8], rax
 * 000000014006E644: call    WlSecureDesktop_midl_user_allocate
 * 000000014006E649: mov     [rbp+1170h+var_1170], rax
 * 000000014006E64D: mov     r8, rax
 * 000000014006E650: test    rax, rax
 * 000000014006E653: jz      loc_1400707F0
 * 000000014006E659: mov     edx, dword ptr [rbp+1170h+Src]
 * 000000014006E65C: xor     cl, cl
 * 000000014006E65E: mov     dword ptr [rbp+1170h+var_1188], ecx
 * 000000014006E661: mov     rax, r14
 * 000000014006E664: mov     r10d, edx
 * 000000014006E667: test    edx, edx
 * 000000014006E669: jz      loc_14006E6F3
 * 000000014006E66F: cmp     rdx, 20h ; ' '
 * 000000014006E673: jb      short loc_14006E6E5
 * 000000014006E675: mov     ecx, edx
 * 000000014006E677: xorps   xmm1, xmm1
 * 000000014006E67A: and     rcx, 0FFFFFFFFFFFFFFE0h
 * 000000014006E67E: xorps   xmm2, xmm2
 * 000000014006E681: movdqu  xmm0, xmmword ptr [rax+rdi]
 * 000000014006E686: pxor    xmm1, xmm0
 * 000000014006E68A: movdqu  xmm0, xmmword ptr [rax+rdi+10h]
 * 000000014006E690: add     rax, 20h ; ' '
 * 000000014006E694: pxor    xmm0, xmm2
 * 000000014006E698: movdqa  xmm2, xmm0
 * 000000014006E69C: cmp     rax, rcx
 * 000000014006E69F: jb      short loc_14006E681
 * 000000014006E6A1: pxor    xmm1, xmm0
 * 000000014006E6A5: movdqa  xmm0, xmm1
 * 000000014006E6A9: psrldq  xmm0, 8
 * 000000014006E6AE: pxor    xmm1, xmm0
 * 000000014006E6B2: movdqa  xmm0, xmm1
 * 000000014006E6B6: psrldq  xmm0, 4
 * 000000014006E6BB: pxor    xmm1, xmm0
 * 000000014006E6BF: movdqa  xmm0, xmm1
 * 000000014006E6C3: psrldq  xmm0, 2
 * 000000014006E6C8: pxor    xmm1, xmm0
 * 000000014006E6CC: movdqa  xmm0, xmm1
 * 000000014006E6D0: psrldq  xmm0, 1
 * 000000014006E6D5: pxor    xmm1, xmm0
 * 000000014006E6D9: movd    ecx, xmm1
 * 000000014006E6DD: mov     dword ptr [rbp+1170h+var_1188], ecx
 * 000000014006E6E0: cmp     rax, r10
 * 000000014006E6E3: jnb     short loc_14006E6F3
 * 000000014006E6E5: xor     cl, [rax+rdi]
 * 000000014006E6E8: inc     rax
 * 000000014006E6EB: cmp     rax, r10
 * 000000014006E6EE: jb      short loc_14006E6E5
 * 000000014006E6F0: mov     dword ptr [rbp+1170h+var_1188], ecx
 * 000000014006E6F3: mov     rcx, r8
 * 000000014006E6F6: mov     [rbp+1170h+var_7F0], rbx
 * 000000014006E6FD: mov     rax, r10
 * 000000014006E700: mov     [rbp+1170h+dwBytes], rcx
 * 000000014006E704: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006E708: mov     rdx, rdi
 * 000000014006E70B: mov     dword ptr [rbp+1170h+var_11D8], r14d
 * 000000014006E70F: mov     r9d, r14d
 * 000000014006E712: mov     r8d, 0FFFFFFFFh
 * 000000014006E718: and     eax, 7
 * 000000014006E71B: jz      loc_14006E819
 * 000000014006E721: mov     ecx, r14d
 * 000000014006E724: mov     r8d, r14d
 * 000000014006E727: mov     dword ptr [rbp+1170h+var_11B0], ecx
 * 000000014006E72A: test    eax, eax
 * 000000014006E72C: jz      loc_14006E7F7
 * 000000014006E732: mov     esi, 38h ; '8'
 * 000000014006E737: movzx   r11d, byte ptr [rdx]
 * 000000014006E73B: inc     rdx
 * 000000014006E73E: cmp     ecx, 4
 * 000000014006E741: jnb     short loc_14006E74E
 * 000000014006E743: lea     ecx, [rsi-20h]
 * 000000014006E746: shl     r11d, cl
 * 000000014006E749: or      r9d, r11d
 * 000000014006E74C: jmp     short loc_14006E756
 * 000000014006E74E: mov     ecx, esi
 * 000000014006E750: shl     r11d, cl
 * 000000014006E753: or      r8d, r11d
 * 000000014006E756: mov     ecx, dword ptr [rbp+1170h+var_11B0]
 * 000000014006E759: sub     esi, 8
 * 000000014006E75C: inc     ecx
 * 000000014006E75E: mov     dword ptr [rbp+1170h+Src], r8d
 * 000000014006E762: mov     dword ptr [rbp+1170h+var_11D8], r9d
 * 000000014006E766: mov     dword ptr [rbp+1170h+var_11B0], ecx
 * 000000014006E769: cmp     ecx, eax
 * 000000014006E76B: jl      short loc_14006E737
 * 000000014006E76D: mov     rbx, [rbp+1170h+dwBytes]
 * 000000014006E771: xor     r9d, 0B17A307Ah
 * 000000014006E778: xor     r8d, 42F6B18Dh
 * 000000014006E77F: mov     [rbp+1170h+var_11E8], rdi
 * 000000014006E783: mov     r11d, r8d
 * 000000014006E786: mov     [rsp+1270h+var_1210], r13
 * 000000014006E78B: mov     ecx, r9d
 * 000000014006E78E: mov     [rbp+1170h+var_11B8], r15
 * 000000014006E792: mov     edi, r14d
 * 000000014006E795: lea     r12, [rbx+1]
 * 000000014006E799: mov     [rbp+1170h+dwBytes], r12
 * 000000014006E79D: cmp     edi, 4
 * 000000014006E7A0: jge     short loc_14006E7AA
 * 000000014006E7A2: rol     ecx, 8
 * 000000014006E7A5: mov     r12d, ecx
 * 000000014006E7A8: jmp     short loc_14006E7B1
 * 000000014006E7AA: rol     r11d, 8
 * 000000014006E7AE: mov     r12d, r11d
 * 000000014006E7B1: mov     [rbx], r12b
 * 000000014006E7B4: inc     edi
 * 000000014006E7B6: mov     r12, [rbp+1170h+dwBytes]
 * 000000014006E7BA: mov     rbx, r12
 * 000000014006E7BD: cmp     edi, eax
 * 000000014006E7BF: jl      short loc_14006E795
 * 000000014006E7C1: mov     rcx, r12
 * 000000014006E7C4: mov     r12d, [rbp+1170h+var_10C0]
 * 000000014006E7CB: mov     [rbp+1170h+dwBytes], rcx
 * 000000014006E7CF: mov     rbx, 0C81ECB17B1B54A58h
 * 000000014006E7D9: cmp     eax, 4
 * 000000014006E7DC: jbe     short loc_14006E7F0
 * 000000014006E7DE: mov     ecx, 8
 * 000000014006E7E3: sub     ecx, eax
 * 000000014006E7E5: shl     ecx, 3
 * 000000014006E7E8: shr     r8d, cl
 * 000000014006E7EB: shl     r8d, cl
 * 000000014006E7EE: jmp     short loc_14006E815
 * 000000014006E7F0: mov     r8d, r14d
 * 000000014006E7F3: jb      short loc_14006E805
 * 000000014006E7F5: jmp     short loc_14006E819
 * 000000014006E7F7: mov     r9d, 0B17A307Ah
 * 000000014006E7FD: mov     dword ptr [rbp+1170h+var_11D8], r14d
 * 000000014006E801: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006E805: mov     ecx, 4
 * 000000014006E80A: sub     ecx, eax
 * 000000014006E80C: shl     ecx, 3
 * 000000014006E80F: shr     r9d, cl
 * 000000014006E812: shl     r9d, cl
 * 000000014006E815: mov     rcx, [rbp+1170h+dwBytes]
 * 000000014006E819: mov     r11, r10
 * 000000014006E81C: shr     r11, 3
 * 000000014006E820: test    r11, r11
 * 000000014006E823: jz      loc_14006EB11
 * 000000014006E829: mov     edi, dword ptr [rbp+1170h+var_7F0+4]
 * 000000014006E82F: lea     r13, [rcx+7]
 * 000000014006E833: movzx   r14d, word ptr [rbp+1170h+var_7F0+2]
 * 000000014006E83B: lea     r15, [rdx+2]
 * 000000014006E83F: mov     eax, edi
 * 000000014006E841: shr     eax, 10h
 * 000000014006E844: mov     dword ptr [rbp+1170h+var_11B0], eax
 * 000000014006E847: mov     esi, dword ptr [rbp+1170h+var_11B0]
 * 000000014006E84A: movzx   eax, bx
 * 000000014006E84D: mov     dword ptr [rbp+1170h+var_1178], eax
 * 000000014006E850: mov     r12d, dword ptr [rbp+1170h+var_1178]
 * 000000014006E854: movzx   eax, di
 * 000000014006E857: mov     r10d, eax
 * 000000014006E85A: movzx   eax, byte ptr [r15-1]
 * 000000014006E85F: movzx   edi, byte ptr [r15-2]
 * 000000014006E864: movzx   edx, byte ptr [r15+2]
 * 000000014006E869: lea     r15, [r15+8]
 * 000000014006E86D: shl     edi, 8
 * 000000014006E870: or      edi, eax
 * 000000014006E872: shl     edx, 8
 * 000000014006E875: movzx   eax, byte ptr [r15-8]
 * 000000014006E87A: shl     edi, 8
 * 000000014006E87D: or      edi, eax
 * 000000014006E87F: movzx   eax, byte ptr [r15-7]
 * 000000014006E884: shl     edi, 8
 * 000000014006E887: or      edi, eax
 * 000000014006E889: movzx   eax, byte ptr [r15-5]
 * 000000014006E88E: or      edx, eax
 * 000000014006E890: movzx   eax, byte ptr [r15-4]
 * 000000014006E895: shl     edx, 8
 * 000000014006E898: or      edx, eax
 * 000000014006E89A: movzx   eax, byte ptr [r15-3]
 * 000000014006E89F: shl     edx, 8
 * 000000014006E8A2: or      edx, eax
 * 000000014006E8A4: xor     r8d, edx
 * 000000014006E8A7: mov     ecx, r8d
 * 000000014006E8AA: sub     ecx, r12d
 * 000000014006E8AD: xor     ecx, edi
 * 000000014006E8AF: xor     ecx, r9d
 * 000000014006E8B2: mov     r9d, ecx
 * 000000014006E8B5: ror     ecx, 0Fh
 * 000000014006E8B8: xor     r9d, dword ptr [rbp+1170h+var_7F0+4]
 * 000000014006E8BF: imul    ecx, r14d
 * 000000014006E8C3: mov     eax, r9d
 * 000000014006E8C6: ror     eax, 7
 * 000000014006E8C9: add     ecx, eax
 * 000000014006E8CB: xor     r8d, ecx
 * 000000014006E8CE: mov     eax, r8d
 * 000000014006E8D1: ror     eax, 0Ah
 * 000000014006E8D4: lea     ecx, [r8+rbx]
 * 000000014006E8D8: ror     ecx, 9
 * 000000014006E8DB: imul    ecx, r10d
 * 000000014006E8DF: sub     ecx, eax
 * 000000014006E8E1: xor     r9d, ecx
 * 000000014006E8E4: mov     ecx, r9d
 * 000000014006E8E7: mov     eax, r9d
 * 000000014006E8EA: rol     eax, 5
 * 000000014006E8ED: xor     ecx, r10d
 * 000000014006E8F0: rol     ecx, 4
 * 000000014006E8F3: imul    ecx, esi
 * 000000014006E8F6: add     ecx, eax
 * 000000014006E8F8: mov     eax, dword ptr [rbp+1170h+var_7F0+4]
 * 000000014006E8FE: xor     r8d, ecx
 * 000000014006E901: mov     ecx, r8d
 * 000000014006E904: xor     ecx, ebx
 * 000000014006E906: sub     eax, ecx
 * 000000014006E908: xor     r9d, eax
 * 000000014006E90B: mov     ecx, r9d
 * 000000014006E90E: mov     eax, r9d
 * 000000014006E911: shr     eax, 6
 * 000000014006E914: sub     ecx, r12d
 * 000000014006E917: imul    ecx, r14d
 * 000000014006E91B: sub     ecx, eax
 * 000000014006E91D: xor     r8d, ecx
 * 000000014006E920: mov     eax, r8d
 * 000000014006E923: ror     eax, 0Fh
 * 000000014006E926: xor     eax, r10d
 * 000000014006E929: imul    eax, r12d
 * 000000014006E92D: xor     r9d, eax
 * 000000014006E930: mov     eax, r9d
 * 000000014006E933: not     eax
 * 000000014006E935: ror     eax, 3
 * 000000014006E938: add     eax, esi
 * 000000014006E93A: imul    eax, r10d
 * 000000014006E93E: xor     r8d, eax
 * 000000014006E941: mov     eax, r8d
 * 000000014006E944: sub     eax, dword ptr [rbp+1170h+var_7F0+4]
 * 000000014006E94A: sub     eax, r12d
 * 000000014006E94D: xor     r9d, eax
 * 000000014006E950: mov     ecx, r9d
 * 000000014006E953: mov     eax, r9d
 * 000000014006E956: ror     ecx, 0Ah
 * 000000014006E959: xor     eax, esi
 * 000000014006E95B: imul    eax, r14d
 * 000000014006E95F: xor     ecx, eax
 * 000000014006E961: xor     r8d, ecx
 * 000000014006E964: mov     ecx, r8d
 * 000000014006E967: mov     eax, r8d
 * 000000014006E96A: xor     ecx, r12d
 * 000000014006E96D: ror     eax, 3
 * 000000014006E970: rol     ecx, 6
 * 000000014006E973: imul    ecx, r10d
 * 000000014006E977: xor     ecx, eax
 * 000000014006E979: xor     r9d, ecx
 * 000000014006E97C: mov     eax, r9d
 * 000000014006E97F: ror     eax, 0Fh
 * 000000014006E982: sub     eax, esi
 * 000000014006E984: imul    eax, r12d
 * 000000014006E988: xor     r8d, eax
 * 000000014006E98B: mov     ecx, r8d
 * 000000014006E98E: mov     eax, r8d
 * 000000014006E991: xor     ecx, esi
 * 000000014006E993: shr     eax, 1
 * 000000014006E995: imul    ecx, r12d
 * 000000014006E999: xor     ecx, eax
 * 000000014006E99B: mov     eax, r8d
 * 000000014006E99E: xor     r9d, ecx
 * 000000014006E9A1: shr     eax, 0Fh
 * 000000014006E9A4: mov     ecx, r8d
 * 000000014006E9A7: sub     ecx, r10d
 * 000000014006E9AA: rol     ecx, 3
 * 000000014006E9AD: imul    ecx, r12d
 * 000000014006E9B1: xor     ecx, eax
 * 000000014006E9B3: xor     r9d, ecx
 * 000000014006E9B6: mov     ecx, r9d
 * 000000014006E9B9: mov     eax, r9d
 * 000000014006E9BC: sub     ecx, r10d
 * 000000014006E9BF: shr     eax, 0Dh
 * 000000014006E9C2: imul    ecx, r14d
 * 000000014006E9C6: sub     ecx, eax
 * 000000014006E9C8: xor     r8d, ecx
 * 000000014006E9CB: mov     ecx, ebx
 * 000000014006E9CD: sub     ecx, r8d
 * 000000014006E9D0: mov     eax, r8d
 * 000000014006E9D3: ror     ecx, 9
 * 000000014006E9D6: imul    ecx, r10d
 * 000000014006E9DA: ror     eax, 0Bh
 * 000000014006E9DD: xor     ecx, eax
 * 000000014006E9DF: xor     r9d, ecx
 * 000000014006E9E2: mov     eax, r9d
 * 000000014006E9E5: sub     eax, ebx
 * 000000014006E9E7: sub     eax, esi
 * 000000014006E9E9: xor     r8d, eax
 * 000000014006E9EC: mov     eax, r8d
 * 000000014006E9EF: mov     ecx, r8d
 * 000000014006E9F2: ror     ecx, 7
 * 000000014006E9F5: xor     eax, r14d
 * 000000014006E9F8: imul    eax, r12d
 * 000000014006E9FC: sub     eax, ecx
 * 000000014006E9FE: xor     r9d, eax
 * 000000014006EA01: mov     ecx, r9d
 * 000000014006EA04: mov     eax, r9d
 * 000000014006EA07: xor     ecx, esi
 * 000000014006EA09: ror     eax, 10h
 * 000000014006EA0C: rol     ecx, 4
 * 000000014006EA0F: imul    ecx, r14d
 * 000000014006EA13: sub     ecx, eax
 * 000000014006EA15: xor     r8d, ecx
 * 000000014006EA18: mov     ecx, ebx
 * 000000014006EA1A: sub     ecx, r8d
 * 000000014006EA1D: mov     eax, r8d
 * 000000014006EA20: ror     ecx, 0Ah
 * 000000014006EA23: imul    ecx, r10d
 * 000000014006EA27: ror     eax, 4
 * 000000014006EA2A: add     ecx, eax
 * 000000014006EA2C: xor     r9d, ecx
 * 000000014006EA2F: mov     ecx, r9d
 * 000000014006EA32: mov     eax, r9d
 * 000000014006EA35: sub     ecx, ebx
 * 000000014006EA37: ror     eax, 9
 * 000000014006EA3A: ror     ecx, 4
 * 000000014006EA3D: imul    ecx, esi
 * 000000014006EA40: xor     ecx, eax
 * 000000014006EA42: xor     r8d, ecx
 * 000000014006EA45: mov     ecx, dword ptr [rbp+1170h+var_7F0+4]
 * 000000014006EA4B: xor     ecx, r8d
 * 000000014006EA4E: lea     r13, [r13+8]
 * 000000014006EA52: rol     ecx, 8
 * 000000014006EA55: mov     eax, r8d
 * 000000014006EA58: imul    ecx, r12d
 * 000000014006EA5C: rol     eax, 2
 * 000000014006EA5F: sub     ecx, eax
 * 000000014006EA61: xor     r9d, ecx
 * 000000014006EA64: mov     ecx, dword ptr [rbp+1170h+var_7F0+4]
 * 000000014006EA6A: sub     ecx, r9d
 * 000000014006EA6D: mov     eax, r9d
 * 000000014006EA70: ror     ecx, 0Bh
 * 000000014006EA73: imul    ecx, r14d
 * 000000014006EA77: ror     eax, 0Ch
 * 000000014006EA7A: sub     ecx, eax
 * 000000014006EA7C: xor     r8d, ecx
 * 000000014006EA7F: mov     ecx, r14d
 * 000000014006EA82: xor     ecx, r8d
 * 000000014006EA85: mov     eax, r8d
 * 000000014006EA88: xor     r8d, ebx
 * 000000014006EA8B: imul    ecx, r10d
 * 000000014006EA8F: xor     r8d, dword ptr [rbp+1170h+var_7F0+4]
 * 000000014006EA96: shr     eax, 8
 * 000000014006EA99: xor     ecx, eax
 * 000000014006EA9B: xor     r9d, ecx
 * 000000014006EA9E: xor     r8d, r9d
 * 000000014006EAA1: xor     r9d, dword ptr [rbp+1170h+var_11D8]
 * 000000014006EAA5: xor     r8d, dword ptr [rbp+1170h+Src]
 * 000000014006EAA9: mov     [r13-0Ch], r9b
 * 000000014006EAAD: mov     [r13-8], r8b
 * 000000014006EAB1: ror     r9d, 8
 * 000000014006EAB5: mov     [r13-0Dh], r9b
 * 000000014006EAB9: ror     r8d, 8
 * 000000014006EABD: mov     [r13-9], r8b
 * 000000014006EAC1: ror     r9d, 8
 * 000000014006EAC5: mov     [r13-0Eh], r9b
 * 000000014006EAC9: ror     r8d, 8
 * 000000014006EACD: mov     [r13-0Ah], r8b
 * 000000014006EAD1: ror     r9d, 8
 * 000000014006EAD5: ror     r8d, 8
 * 000000014006EAD9: mov     [r13-0Fh], r9b
 * 000000014006EADD: mov     [r13-0Bh], r8b
 * 000000014006EAE1: ror     r8d, 8
 * 000000014006EAE5: ror     r9d, 8
 * 000000014006EAE9: mov     dword ptr [rbp+1170h+var_11D8], edi
 * 000000014006EAEC: mov     dword ptr [rbp+1170h+Src], edx
 * 000000014006EAEF: sub     r11, 1
 * 000000014006EAF3: jnz     loc_14006E85A
 * 000000014006EAF9: mov     r12d, [rbp+1170h+var_10C0]
 * 000000014006EB00: xor     r14d, r14d
 * 000000014006EB03: mov     r15, [rbp+1170h+var_11B8]
 * 000000014006EB07: mov     r13, [rsp+1270h+var_1210]
 * 000000014006EB0C: mov     r10, [rsp+1270h+lpModuleName]
 * 000000014006EB11: mov     rcx, [rbp+1170h+var_1170]
 * 000000014006EB15: lea     r8, [r10+8]
 * 000000014006EB19: movzx   eax, byte ptr [rbp+1170h+var_1188]
 * 000000014006EB1D: mov     rbx, [rbp+1170h+var_11E8]
 * 000000014006EB21: mov     [rbp+1170h+var_E30], r8
 * 000000014006EB28: mov     [rcx+r10], rax
 * 000000014006EB2C: mov     [rbp+1170h+var_E28], 8
 * 000000014006EB37: mov     [rbp+1170h+var_E20], 0A0h
 * 000000014006EB42: call    cs:__imp_GetProcessHeap
 * 000000014006EB49: nop     dword ptr [rax+rax+00h]
 * 000000014006EB4E: mov     edx, 8; dwFlags
 * 000000014006EB53: mov     rcx, rax; hHeap
 * 000000014006EB56: lea     r8d, [rdx+28h]; dwBytes
 * 000000014006EB5A: call    cs:__imp_HeapAlloc
 * 000000014006EB61: nop     dword ptr [rax+rax+00h]
 * 000000014006EB66: mov     [rbp+1170h+var_11E8], rax
 * 000000014006EB6A: mov     rdi, rax
 * 000000014006EB6D: test    rax, rax
 * 000000014006EB70: jnz     short loc_14006EB7F
 * 000000014006EB72: mov     edi, 0C0000017h
 * 000000014006EB77: mov     rax, r14
 * 000000014006EB7A: jmp     loc_14006EDC1
 * 000000014006EB7F: mov     eax, dword ptr [rbp+1170h+var_11A8]
 * 000000014006EB82: mov     [rdi], eax
 * 000000014006EB84: call    cs:__imp_GetProcessHeap
 * 000000014006EB8B: nop     dword ptr [rax+rax+00h]
 * 000000014006EB90: mov     r8, [rbp+1170h+var_11A8]
 * 000000014006EB94: mov     edx, 8; dwFlags
 * 000000014006EB99: mov     r8d, r8d; dwBytes
 * 000000014006EB9C: mov     rcx, rax; hHeap
 * 000000014006EB9F: call    cs:__imp_HeapAlloc
 * 000000014006EBA6: nop     dword ptr [rax+rax+00h]
 * 000000014006EBAB: test    rax, rax
 * 000000014006EBAE: jz      loc_14006ECDE
 * 000000014006EBB4: mov     r8, [rbp+1170h+var_11A8]
 * 000000014006EBB8: mov     rcx, rax; void *
 * 000000014006EBBB: mov     rdx, [rbp+1170h+var_1170]; Src
 * 000000014006EBBF: mov     r8d, r8d; Size
 * 000000014006EBC2: mov     [rdi+8], rax
 * 000000014006EBC6: mov     [rsp+1270h+var_1210], rdi
 * 000000014006EBCB: call    memcpy_0
 * 000000014006EBD0: mov     rax, rdi
 * 000000014006EBD3: mov     [rbp+1170h+var_11E8], rdi
 * 000000014006EBD7: mov     ecx, 10h
 * 000000014006EBDC: mov     dword ptr [rax+rcx], 0A0h
 * 000000014006EBE3: call    cs:__imp_GetProcessHeap
 * 000000014006EBEA: nop     dword ptr [rax+rax+00h]
 * 000000014006EBEF: mov     edx, 8; dwFlags
 * 000000014006EBF4: mov     r8d, 0A0h; dwBytes
 * 000000014006EBFA: mov     rcx, rax; hHeap
 * 000000014006EBFD: call    cs:__imp_HeapAlloc
 * 000000014006EC04: nop     dword ptr [rax+rax+00h]
 * 000000014006EC09: test    rax, rax
 * 000000014006EC0C: jnz     short loc_14006EC1A
 * 000000014006EC0E: mov     rax, rdi
 * 000000014006EC11: mov     [rbp+1170h+var_11E8], rax
 * 000000014006EC15: jmp     loc_14006ECE2
 * 000000014006EC1A: mov     [rdi+18h], rax
 * 000000014006EC1E: mov     rcx, rax
 * 000000014006EC21: lea     rax, __ImageBase
 * 000000014006EC28: movups  xmm0, rva xmmword_1400DFAA0[rax]
 * 000000014006EC2F: lea     rax, rva xmmword_1400DFAA0[rax]
 * 000000014006EC36: movups  xmmword ptr [rcx], xmm0
 * 000000014006EC39: movups  xmm1, xmmword ptr [rax+10h]
 * 000000014006EC3D: movups  xmmword ptr [rcx+10h], xmm1
 * 000000014006EC41: movups  xmm0, xmmword ptr [rax+20h]
 * 000000014006EC45: movups  xmmword ptr [rcx+20h], xmm0
 * 000000014006EC49: movups  xmm1, xmmword ptr [rax+30h]
 * 000000014006EC4D: movups  xmmword ptr [rcx+30h], xmm1
 * 000000014006EC51: movups  xmm0, xmmword ptr [rax+40h]
 * 000000014006EC55: movups  xmmword ptr [rcx+40h], xmm0
 * 000000014006EC59: movups  xmm1, xmmword ptr [rax+50h]
 * 000000014006EC5D: movups  xmmword ptr [rcx+50h], xmm1
 * 000000014006EC61: movups  xmm0, xmmword ptr [rax+60h]
 * 000000014006EC65: movups  xmmword ptr [rcx+60h], xmm0
 * 000000014006EC69: movups  xmm1, xmmword ptr [rax+70h]
 * 000000014006EC6D: movups  xmmword ptr [rcx+70h], xmm1
 * 000000014006EC71: movups  xmm0, xmmword ptr [rax+80h]
 * 000000014006EC78: movups  xmmword ptr [rcx+80h], xmm0
 * 000000014006EC7F: movups  xmm1, xmmword ptr [rax+90h]
 * 000000014006EC86: mov     rax, rdi
 * 000000014006EC89: movups  xmmword ptr [rcx+90h], xmm1
 * 000000014006EC90: mov     dword ptr [rax+20h], 8
 * 000000014006EC97: call    cs:__imp_GetProcessHeap
 * 000000014006EC9E: nop     dword ptr [rax+rax+00h]
 * 000000014006ECA3: mov     edx, 8; dwFlags
 * 000000014006ECA8: mov     rcx, rax; hHeap
 * 000000014006ECAB: mov     r8d, edx; dwBytes
 * 000000014006ECAE: call    cs:__imp_HeapAlloc
 * 000000014006ECB5: nop     dword ptr [rax+rax+00h]
 * 000000014006ECBA: test    rax, rax
 * 000000014006ECBD: jz      short loc_14006ECDE
 * 000000014006ECBF: mov     rdx, rdi
 * 000000014006ECC2: mov     rcx, rax
 * 000000014006ECC5: mov     edi, r14d
 * 000000014006ECC8: mov     [rdx+28h], rax
 * 000000014006ECCC: mov     rax, cs:qword_1400DFB40
 * 000000014006ECD3: mov     [rcx], rax
 * 000000014006ECD6: mov     rax, rdx
 * 000000014006ECD9: jmp     loc_14006EDBC
 * 000000014006ECDE: mov     rax, [rbp+1170h+var_11E8]
 * 000000014006ECE2: mov     edi, 0C0000017h
 * 000000014006ECE7: mov     rcx, [rax+8]
 * 000000014006ECEB: mov     [rsp+1270h+var_1208], r14
 * 000000014006ECF0: mov     [rsp+1270h+var_1210], rcx
 * 000000014006ECF5: test    rcx, rcx
 * 000000014006ECF8: jz      short loc_14006ED24
 * 000000014006ECFA: call    cs:__imp_GetProcessHeap
 * 000000014006ED01: nop     dword ptr [rax+rax+00h]
 * 000000014006ED06: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 000000014006ED0B: xor     edx, edx; dwFlags
 * 000000014006ED0D: mov     rcx, rax; hHeap
 * 000000014006ED10: call    cs:__imp_HeapFree
 * 000000014006ED17: nop     dword ptr [rax+rax+00h]
 * 000000014006ED1C: mov     rax, [rbp+1170h+var_11E8]
 * 000000014006ED20: mov     [rax+8], r14
 * 000000014006ED24: mov     rcx, [rax+18h]
 * 000000014006ED28: mov     [rsp+1270h+var_1210], rcx
 * 000000014006ED2D: test    rcx, rcx
 * 000000014006ED30: jz      short loc_14006ED5C
 * 000000014006ED32: call    cs:__imp_GetProcessHeap
 * 000000014006ED39: nop     dword ptr [rax+rax+00h]
 * 000000014006ED3E: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 000000014006ED43: xor     edx, edx; dwFlags
 * 000000014006ED45: mov     rcx, rax; hHeap
 * 000000014006ED48: call    cs:__imp_HeapFree
 * 000000014006ED4F: nop     dword ptr [rax+rax+00h]
 * 000000014006ED54: mov     rax, [rbp+1170h+var_11E8]
 * 000000014006ED58: mov     [rax+18h], r14
 * 000000014006ED5C: mov     rax, [rax+28h]
 * 000000014006ED60: mov     [rsp+1270h+var_1210], rax
 * 000000014006ED65: test    rax, rax
 * 000000014006ED68: jz      short loc_14006ED94
 * 000000014006ED6A: call    cs:__imp_GetProcessHeap
 * 000000014006ED71: nop     dword ptr [rax+rax+00h]
 * 000000014006ED76: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 000000014006ED7B: xor     edx, edx; dwFlags
 * 000000014006ED7D: mov     rcx, rax; hHeap
 * 000000014006ED80: call    cs:__imp_HeapFree
 * 000000014006ED87: nop     dword ptr [rax+rax+00h]
 * 000000014006ED8C: mov     rax, [rbp+1170h+var_11E8]
 * 000000014006ED90: mov     [rax+28h], r14
 * 000000014006ED94: call    cs:__imp_GetProcessHeap
 * 000000014006ED9B: nop     dword ptr [rax+rax+00h]
 * 000000014006EDA0: mov     r8, [rbp+1170h+var_11E8]; lpMem
 * 000000014006EDA4: xor     edx, edx; dwFlags
 * 000000014006EDA6: mov     rcx, rax; hHeap
 * 000000014006EDA9: call    cs:__imp_HeapFree
 * 000000014006EDB0: nop     dword ptr [rax+rax+00h]
 * 000000014006EDB5: mov     rax, r14
 * 000000014006EDB8: test    edi, edi
 * 000000014006EDBA: js      short loc_14006EDC1
 * 000000014006EDBC: mov     [rsp+1270h+var_1208], r14
 * 000000014006EDC1: mov     [rbp+1170h+dwBytes], rax
 * 000000014006EDC5: call    cs:__imp_GetProcessHeap
 * 000000014006EDCC: nop     dword ptr [rax+rax+00h]
 * 000000014006EDD1: mov     r8, [rbp+1170h+var_1170]; lpMem
 * 000000014006EDD5: xor     edx, edx; dwFlags
 * 000000014006EDD7: mov     rcx, rax; hHeap
 * 000000014006EDDA: call    cs:__imp_HeapFree
 * 000000014006EDE1: nop     dword ptr [rax+rax+00h]
 * 000000014006EDE6: mov     rax, [rsp+1270h+var_1208]
 * 000000014006EDEB: test    rax, rax
 * 000000014006EDEE: jz      loc_14006EECB
 * 000000014006EDF4: mov     rcx, [rax+8]
 * 000000014006EDF8: mov     [rsp+1270h+var_1210], rcx
 * 000000014006EDFD: test    rcx, rcx
 * 000000014006EE00: jz      short loc_14006EE2D
 * 000000014006EE02: call    cs:__imp_GetProcessHeap
 * 000000014006EE09: nop     dword ptr [rax+rax+00h]
 * 000000014006EE0E: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 000000014006EE13: xor     edx, edx; dwFlags
 * 000000014006EE15: mov     rcx, rax; hHeap
 * 000000014006EE18: call    cs:__imp_HeapFree
 * 000000014006EE1F: nop     dword ptr [rax+rax+00h]
 * 000000014006EE24: mov     rax, [rsp+1270h+var_1208]
 * 000000014006EE29: mov     [rax+8], r14
 * 000000014006EE2D: mov     rcx, [rax+18h]
 * 000000014006EE31: mov     [rsp+1270h+var_1210], rcx
 * 000000014006EE36: test    rcx, rcx
 * 000000014006EE39: jz      short loc_14006EE66
 * 000000014006EE3B: call    cs:__imp_GetProcessHeap
 * 000000014006EE42: nop     dword ptr [rax+rax+00h]
 * 000000014006EE47: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 000000014006EE4C: xor     edx, edx; dwFlags
 * 000000014006EE4E: mov     rcx, rax; hHeap
 * 000000014006EE51: call    cs:__imp_HeapFree
 * 000000014006EE58: nop     dword ptr [rax+rax+00h]
 * 000000014006EE5D: mov     rax, [rsp+1270h+var_1208]
 * 000000014006EE62: mov     [rax+18h], r14
 * 000000014006EE66: mov     rax, [rax+28h]
 * 000000014006EE6A: mov     [rsp+1270h+var_1210], rax
 * 000000014006EE6F: test    rax, rax
 * 000000014006EE72: jz      short loc_14006EE9F
 * 000000014006EE74: call    cs:__imp_GetProcessHeap
 * 000000014006EE7B: nop     dword ptr [rax+rax+00h]
 * 000000014006EE80: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 000000014006EE85: xor     edx, edx; dwFlags
 * 000000014006EE87: mov     rcx, rax; hHeap
 * 000000014006EE8A: call    cs:__imp_HeapFree
 * 000000014006EE91: nop     dword ptr [rax+rax+00h]
 * 000000014006EE96: mov     rax, [rsp+1270h+var_1208]
 * 000000014006EE9B: mov     [rax+28h], r14
 * 000000014006EE9F: call    cs:__imp_GetProcessHeap
 * 000000014006EEA6: nop     dword ptr [rax+rax+00h]
 * 000000014006EEAB: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 000000014006EEB0: xor     edx, edx; dwFlags
 * 000000014006EEB2: mov     rcx, rax; hHeap
 * 000000014006EEB5: call    cs:__imp_HeapFree
 * 000000014006EEBC: nop     dword ptr [rax+rax+00h]
 * 000000014006EEC1: mov     r9, [rbp+1170h+dwBytes]
 * 000000014006EEC5: mov     [rbp+1170h+dwBytes], r9
 * 000000014006EEC9: jmp     short loc_14006EECF
 * 000000014006EECB: mov     r9, [rbp+1170h+dwBytes]
 * 000000014006EECF: or      edi, 10000000h
 * 000000014006EED5: mov     [rsp+1270h+lpModuleName], r9
 * 000000014006EEDA: jl      loc_14006EFCE
 * 000000014006EEE0: mov     edx, [r9]
 * 000000014006EEE3: lea     r8, [rbp+1170h+var_1064]
 * 000000014006EEEA: mov     r10d, 4
 * 000000014006EEF0: mov     [rbp+1170h+var_11E8], r9
 * 000000014006EEF4: mov     ecx, r10d
 * 000000014006EEF7: mov     dword ptr [rbp+1170h+var_1064], r10d
 * 000000014006EEFE: call    RtlUIntAdd
 * 000000014006EF03: mov     edi, eax
 * 000000014006EF05: test    eax, eax
 * 000000014006EF07: js      short loc_14006EF7F
 * 000000014006EF09: mov     ecx, dword ptr [rbp+1170h+var_1064]
 * 000000014006EF0F: lea     r8, [rbp+1170h+var_1064]
 * 000000014006EF16: mov     edx, r10d
 * 000000014006EF19: call    RtlUIntAdd
 * 000000014006EF1E: mov     edi, eax
 * 000000014006EF20: test    eax, eax
 * 000000014006EF22: js      short loc_14006EF7F
 * 000000014006EF24: mov     edx, [r9+10h]
 * 000000014006EF28: lea     r8, [rbp+1170h+var_1064]
 * 000000014006EF2F: mov     ecx, dword ptr [rbp+1170h+var_1064]
 * 000000014006EF35: call    RtlUIntAdd
 * 000000014006EF3A: mov     edi, eax
 * 000000014006EF3C: test    eax, eax
 * 000000014006EF3E: js      short loc_14006EF7F
 * 000000014006EF40: mov     ecx, dword ptr [rbp+1170h+var_1064]
 * 000000014006EF46: lea     r8, [rbp+1170h+var_1064]
 * 000000014006EF4D: mov     edx, r10d
 * 000000014006EF50: call    RtlUIntAdd
 * 000000014006EF55: mov     edi, eax
 * 000000014006EF57: test    eax, eax
 * 000000014006EF59: js      short loc_14006EF7F
 * 000000014006EF5B: mov     edx, [r9+20h]
 * 000000014006EF5F: lea     r8, [rbp+1170h+var_1064]
 * 000000014006EF66: mov     ecx, dword ptr [rbp+1170h+var_1064]
 * 000000014006EF6C: call    RtlUIntAdd
 * 000000014006EF71: mov     edi, eax
 * 000000014006EF73: test    eax, eax
 * 000000014006EF75: js      short loc_14006EF7F
 * 000000014006EF77: mov     eax, dword ptr [rbp+1170h+var_1064]
 * 000000014006EF7D: jmp     short loc_14006EF8D
 * 000000014006EF7F: test    edi, edi
 * 000000014006EF81: js      loc_14006F267
 * 000000014006EF87: mov     eax, dword ptr [rbp+1170h+var_1064+4]
 * 000000014006EF8D: mov     dword ptr [rbp+1170h+Src], eax
 * 000000014006EF90: mov     edi, eax
 * 000000014006EF92: call    cs:__imp_GetProcessHeap
 * 000000014006EF99: nop     dword ptr [rax+rax+00h]
 * 000000014006EF9E: mov     r8d, edi; dwBytes
 * 000000014006EFA1: mov     edx, 8; dwFlags
 * 000000014006EFA6: mov     rcx, rax; hHeap
 * 000000014006EFA9: call    cs:__imp_HeapAlloc
 * 000000014006EFB0: nop     dword ptr [rax+rax+00h]
 * 000000014006EFB5: mov     [rbp+1170h+var_11A8], rax
 * 000000014006EFB9: mov     rcx, rax
 * 000000014006EFBC: test    rax, rax
 * 000000014006EFBF: jnz     loc_14006F0B4
 * 000000014006EFC5: mov     r9, [rbp+1170h+dwBytes]
 * 000000014006EFC9: mov     edi, 0D0000017h
 * 000000014006EFCE: mov     r10, r14
 * 000000014006EFD1: mov     r11, r14
 * 000000014006EFD4: mov     rax, r14
 * 000000014006EFD7: mov     rsi, r14
 * 000000014006EFDA: test    rbx, rbx
 * 000000014006EFDD: jz      short loc_14006F00F
 * 000000014006EFDF: call    cs:__imp_GetProcessHeap
 * 000000014006EFE6: nop     dword ptr [rax+rax+00h]
 * 000000014006EFEB: mov     r8, rbx; lpMem
 * 000000014006EFEE: xor     edx, edx; dwFlags
 * 000000014006EFF0: mov     rcx, rax; hHeap
 * 000000014006EFF3: call    cs:__imp_HeapFree
 * 000000014006EFFA: nop     dword ptr [rax+rax+00h]
 * 000000014006EFFF: mov     r9, [rbp+1170h+dwBytes]
 * 000000014006F003: mov     r10, [rbp+1170h+var_1160]
 * 000000014006F007: mov     r11, [rbp+1170h+var_1150]
 * 000000014006F00B: mov     rax, [rbp+1170h+var_1138]
 * 000000014006F00F: test    r9, r9
 * 000000014006F012: jz      loc_14007083A
 * 000000014006F018: mov     rbx, [r9+8]
 * 000000014006F01C: test    rbx, rbx
 * 000000014006F01F: jz      short loc_14006F049
 * 000000014006F021: call    cs:__imp_GetProcessHeap
 * 000000014006F028: nop     dword ptr [rax+rax+00h]
 * 000000014006F02D: mov     r8, rbx; lpMem
 * 000000014006F030: xor     edx, edx; dwFlags
 * 000000014006F032: mov     rcx, rax; hHeap
 * 000000014006F035: call    cs:__imp_HeapFree
 * 000000014006F03C: nop     dword ptr [rax+rax+00h]
 * 000000014006F041: mov     r9, [rbp+1170h+dwBytes]
 * 000000014006F045: mov     [r9+8], r14
 * 000000014006F049: mov     rbx, [r9+18h]
 * 000000014006F04D: test    rbx, rbx
 * 000000014006F050: jz      short loc_14006F07A
 * 000000014006F052: call    cs:__imp_GetProcessHeap
 * 000000014006F059: nop     dword ptr [rax+rax+00h]
 * 000000014006F05E: mov     r8, rbx; lpMem
 * 000000014006F061: xor     edx, edx; dwFlags
 * 000000014006F063: mov     rcx, rax; hHeap
 * 000000014006F066: call    cs:__imp_HeapFree
 * 000000014006F06D: nop     dword ptr [rax+rax+00h]
 * 000000014006F072: mov     r9, [rbp+1170h+dwBytes]
 * 000000014006F076: mov     [r9+18h], r14
 * 000000014006F07A: mov     rbx, [r9+28h]
 * 000000014006F07E: test    rbx, rbx
 * 000000014006F081: jz      loc_14007080A
 * 000000014006F087: call    cs:__imp_GetProcessHeap
 * 000000014006F08E: nop     dword ptr [rax+rax+00h]
 * 000000014006F093: mov     r8, rbx; lpMem
 * 000000014006F096: xor     edx, edx; dwFlags
 * 000000014006F098: mov     rcx, rax; hHeap
 * 000000014006F09B: call    cs:__imp_HeapFree
 * 000000014006F0A2: nop     dword ptr [rax+rax+00h]
 * 000000014006F0A7: mov     rbx, [rbp+1170h+dwBytes]
 * 000000014006F0AB: mov     [rbx+28h], r14
 * 000000014006F0AF: jmp     loc_14007080E
 * 000000014006F0B4: mov     rax, [rsp+1270h+lpModuleName]
 * 000000014006F0B9: lea     r8, [rbp+1170h+var_E18]
 * 000000014006F0C0: mov     [rbp+1170h+dwBytes], rax
 * 000000014006F0C4: mov     r9, rax
 * 000000014006F0C7: mov     edx, 4
 * 000000014006F0CC: mov     [rbp+1170h+var_E18], rcx
 * 000000014006F0D3: mov     eax, [rax]
 * 000000014006F0D5: mov     [rcx], eax
 * 000000014006F0D7: call    RtlULongLongAdd
 * 000000014006F0DC: mov     edi, eax
 * 000000014006F0DE: test    eax, eax
 * 000000014006F0E0: js      loc_14006F23E
 * 000000014006F0E6: mov     r8d, [r9]; Size
 * 000000014006F0E9: mov     rdx, [r9+8]; Src
 * 000000014006F0ED: mov     rcx, [rbp+1170h+var_E18]; void *
 * 000000014006F0F4: call    memcpy_0
 * 000000014006F0F9: mov     r9, [rbp+1170h+var_11E8]
 * 000000014006F0FD: lea     r8, [rbp+1170h+var_E18]
 * 000000014006F104: mov     rcx, [rbp+1170h+var_E18]
 * 000000014006F10B: mov     edx, [r9]
 * 000000014006F10E: call    RtlULongLongAdd
 * 000000014006F113: mov     r10, [rbp+1170h+var_11A8]
 * 000000014006F117: mov     edi, eax
 * 000000014006F119: mov     [rbp+1170h+var_1170], r10
 * 000000014006F11D: mov     rax, r9
 * 000000014006F120: mov     [rbp+1170h+dwBytes], rax
 * 000000014006F124: mov     r11, rbx
 * 000000014006F127: test    edi, edi
 * 000000014006F129: js      loc_14006F242
 * 000000014006F12F: mov     rcx, [rbp+1170h+var_E18]
 * 000000014006F136: lea     r8, [rbp+1170h+var_E18]
 * 000000014006F13D: mov     eax, [r9+10h]
 * 000000014006F141: mov     edx, 4
 * 000000014006F146: mov     [rcx], eax
 * 000000014006F148: call    RtlULongLongAdd
 * 000000014006F14D: mov     edi, eax
 * 000000014006F14F: mov     [rbp+1170h+var_1170], r10
 * 000000014006F153: mov     rax, r9
 * 000000014006F156: mov     [rbp+1170h+dwBytes], rax
 * 000000014006F15A: test    edi, edi
 * 000000014006F15C: js      loc_14006F242
 * 000000014006F162: mov     r8d, [r9+10h]; Size
 * 000000014006F166: mov     rdx, [r9+18h]; Src
 * 000000014006F16A: mov     rcx, [rbp+1170h+var_E18]; void *
 * 000000014006F171: call    memcpy_0
 * 000000014006F176: mov     r9, [rbp+1170h+var_11E8]
 * 000000014006F17A: lea     r8, [rbp+1170h+var_E18]
 * 000000014006F181: mov     rcx, [rbp+1170h+var_E18]
 * 000000014006F188: mov     edx, [r9+10h]
 * 000000014006F18C: call    RtlULongLongAdd
 * 000000014006F191: mov     r10, [rbp+1170h+var_11A8]
 * 000000014006F195: mov     edi, eax
 * 000000014006F197: mov     [rbp+1170h+var_1170], r10
 * 000000014006F19B: mov     rax, r9
 * 000000014006F19E: mov     [rbp+1170h+dwBytes], rax
 * 000000014006F1A2: mov     r11, rbx
 * 000000014006F1A5: test    edi, edi
 * 000000014006F1A7: js      loc_14006F242
 * 000000014006F1AD: mov     rcx, [rbp+1170h+var_E18]
 * 000000014006F1B4: lea     r8, [rbp+1170h+var_E18]
 * 000000014006F1BB: mov     eax, [r9+20h]
 * 000000014006F1BF: mov     edx, 4
 * 000000014006F1C4: mov     [rcx], eax
 * 000000014006F1C6: call    RtlULongLongAdd
 * 000000014006F1CB: mov     edi, eax
 * 000000014006F1CD: mov     [rbp+1170h+var_1170], r10
 * 000000014006F1D1: mov     rax, r9
 * 000000014006F1D4: mov     [rbp+1170h+dwBytes], rax
 * 000000014006F1D8: test    edi, edi
 * 000000014006F1DA: js      short loc_14006F242
 * 000000014006F1DC: mov     r8d, [r9+20h]; Size
 * 000000014006F1E0: mov     rdx, [r9+28h]; Src
 * 000000014006F1E4: mov     rcx, [rbp+1170h+var_E18]; void *
 * 000000014006F1EB: call    memcpy_0
 * 000000014006F1F0: mov     rax, [rbp+1170h+var_11E8]
 * 000000014006F1F4: lea     r8, [rbp+1170h+var_E18]
 * 000000014006F1FB: mov     rcx, [rbp+1170h+var_E18]
 * 000000014006F202: mov     edx, [rax+20h]
 * 000000014006F205: call    RtlULongLongAdd
 * 000000014006F20A: mov     r9, [rsp+1270h+lpModuleName]
 * 000000014006F20F: mov     edi, eax
 * 000000014006F211: mov     rax, [rbp+1170h+var_11A8]
 * 000000014006F215: mov     r8, r13
 * 000000014006F218: mov     [rbp+1170h+var_1170], rax
 * 000000014006F21C: mov     rdx, r15
 * 000000014006F21F: mov     [rbp+1170h+dwBytes], r9
 * 000000014006F223: mov     rcx, rbx
 * 000000014006F226: test    edi, edi
 * 000000014006F228: js      short loc_14006F242
 * 000000014006F22A: mov     r10, rax
 * 000000014006F22D: mov     [rbp+1170h+var_1160], rax
 * 000000014006F231: mov     eax, dword ptr [rbp+1170h+Src]
 * 000000014006F234: mov     dword ptr [rsp+1270h+var_11F8], eax
 * 000000014006F238: mov     [rbp+1170h+dwBytes], r9
 * 000000014006F23C: jmp     short loc_14006F26A
 * 000000014006F23E: mov     [rbp+1170h+var_1170], rcx
 * 000000014006F242: call    cs:__imp_GetProcessHeap
 * 000000014006F249: nop     dword ptr [rax+rax+00h]
 * 000000014006F24E: mov     r8, [rbp+1170h+var_1170]; lpMem
 * 000000014006F252: xor     edx, edx; dwFlags
 * 000000014006F254: mov     rcx, rax; hHeap
 * 000000014006F257: call    cs:__imp_HeapFree
 * 000000014006F25E: nop     dword ptr [rax+rax+00h]
 * 000000014006F263: mov     r9, [rbp+1170h+dwBytes]
 * 000000014006F267: mov     r10, r14
 * 000000014006F26A: or      edi, 10000000h
 * 000000014006F270: jl      loc_14006EFD1
 * 000000014006F276: mov     [rbp+1170h+var_105C], 8
 * 000000014006F280: mov     edx, dword ptr [rbp+1170h+lpMem]
 * 000000014006F283: lea     r8, [rbp+1170h+var_105C]
 * 000000014006F28A: mov     ecx, 8
 * 000000014006F28F: call    RtlUIntAdd
 * 000000014006F294: mov     edi, eax
 * 000000014006F296: or      edi, 10000000h
 * 000000014006F29C: jl      loc_14006F508
 * 000000014006F2A2: mov     eax, [rbp+1170h+var_105C]
 * 000000014006F2A8: lea     rcx, [rax+7]
 * 000000014006F2AC: and     ecx, 0FFFFFFF8h
 * 000000014006F2AF: cmp     ecx, eax
 * 000000014006F2B1: jnb     short loc_14006F2BD
 * 000000014006F2B3: mov     edi, 0C0000095h
 * 000000014006F2B8: jmp     loc_14006EFD1
 * 000000014006F2BD: mov     [rbp+1170h+var_1058], ecx
 * 000000014006F2C3: mov     [rbp+1170h+var_1160], r10
 * 000000014006F2C7: lea     r8, [rbp+1170h+var_1058]
 * 000000014006F2CE: mov     [rbp+1170h+dwBytes], r9
 * 000000014006F2D2: mov     edx, 8
 * 000000014006F2D7: call    RtlUIntAdd
 * 000000014006F2DC: mov     edi, eax
 * 000000014006F2DE: test    eax, eax
 * 000000014006F2E0: js      loc_14006EFD1
 * 000000014006F2E6: cmp     [rbp+1170h+var_CDC+4], 0
 * 000000014006F2EE: mov     eax, dword ptr [rsp+1270h+var_11F8]
 * 000000014006F2F2: mov     dword ptr [rsp+1270h+var_11F8], eax
 * 000000014006F2F6: mov     [rbp+1170h+dwBytes], r9
 * 000000014006F2FA: mov     [rbp+1170h+var_1160], r10
 * 000000014006F2FE: jnz     short loc_14006F30A
 * 000000014006F300: mov     edi, 0C000000Dh
 * 000000014006F305: jmp     loc_14006EFD1
 * 000000014006F30A: cmp     [rbp+1170h+var_CE0], 1
 * 000000014006F311: mov     [rbp+1170h+dwBytes], r9
 * 000000014006F315: mov     [rbp+1170h+var_1160], r10
 * 000000014006F319: ja      short loc_14006F325
 * 000000014006F31B: mov     edi, 0C000000Dh
 * 000000014006F320: jmp     loc_14006EFD1
 * 000000014006F325: mov     rcx, [rbp+1170h+var_CDC+4]
 * 000000014006F32C: mov     r11d, r14d
 * 000000014006F32F: mov     [rbp+1170h+var_E10], rcx
 * 000000014006F336: mov     eax, [rcx]
 * 000000014006F338: lea     r8, [rbp+1170h+var_E10]
 * 000000014006F33F: mov     edx, 4
 * 000000014006F344: mov     dword ptr [rbp+1170h+lpMem], eax
 * 000000014006F347: call    RtlULongLongAdd
 * 000000014006F34C: mov     edi, eax
 * 000000014006F34E: test    eax, eax
 * 000000014006F350: js      loc_14006EFD1
 * 000000014006F356: mov     edx, dword ptr [rbp+1170h+lpMem]
 * 000000014006F359: lea     r8, [rbp+1170h+var_E10]
 * 000000014006F360: mov     rcx, [rbp+1170h+var_E10]
 * 000000014006F367: call    RtlULongLongAdd
 * 000000014006F36C: mov     edi, eax
 * 000000014006F36E: test    eax, eax
 * 000000014006F370: js      loc_14006EFD1
 * 000000014006F376: mov     rcx, [rbp+1170h+var_E10]
 * 000000014006F37D: inc     r11d
 * 000000014006F380: cmp     r11d, 1
 * 000000014006F384: jb      short loc_14006F336
 * 000000014006F386: mov     eax, [rcx]
 * 000000014006F388: lea     r8, [rbp+1170h+var_E10]
 * 000000014006F38F: mov     edx, 4
 * 000000014006F394: mov     dword ptr [rbp+1170h+lpMem], eax
 * 000000014006F397: call    RtlULongLongAdd
 * 000000014006F39C: mov     edi, eax
 * 000000014006F39E: test    eax, eax
 * 000000014006F3A0: js      loc_14006EFD1
 * 000000014006F3A6: cmp     [rbp+1170h+var_CDC+4], 0
 * 000000014006F3AE: jnz     short loc_14006F3BA
 * 000000014006F3B0: mov     edi, 0C000000Dh
 * 000000014006F3B5: jmp     loc_14006EFD1
 * 000000014006F3BA: cmp     [rbp+1170h+var_CE0], 2
 * 000000014006F3C1: ja      short loc_14006F3CD
 * 000000014006F3C3: mov     edi, 0C000000Dh
 * 000000014006F3C8: jmp     loc_14006EFD1
 * 000000014006F3CD: mov     rcx, [rbp+1170h+var_CDC+4]
 * 000000014006F3D4: mov     r11d, r14d
 * 000000014006F3D7: mov     [rbp+1170h+var_E08], rcx
 * 000000014006F3DE: mov     eax, [rcx]
 * 000000014006F3E0: lea     r8, [rbp+1170h+var_E08]
 * 000000014006F3E7: mov     edx, 4
 * 000000014006F3EC: mov     dword ptr [rbp+1170h+Src], eax
 * 000000014006F3EF: call    RtlULongLongAdd
 * 000000014006F3F4: mov     edi, eax
 * 000000014006F3F6: test    eax, eax
 * 000000014006F3F8: js      loc_14006EFD1
 * 000000014006F3FE: mov     edx, dword ptr [rbp+1170h+Src]
 * 000000014006F401: lea     r8, [rbp+1170h+var_E08]
 * 000000014006F408: mov     rcx, [rbp+1170h+var_E08]
 * 000000014006F40F: call    RtlULongLongAdd
 * 000000014006F414: mov     edi, eax
 * 000000014006F416: test    eax, eax
 * 000000014006F418: js      loc_14006EFD1
 * 000000014006F41E: mov     rcx, [rbp+1170h+var_E08]
 * 000000014006F425: inc     r11d
 * 000000014006F428: cmp     r11d, 2
 * 000000014006F42C: jb      short loc_14006F3DE
 * 000000014006F42E: mov     r11d, [rcx]
 * 000000014006F431: lea     r8, [rbp+1170h+var_E08]
 * 000000014006F438: mov     edx, 4
 * 000000014006F43D: call    RtlULongLongAdd
 * 000000014006F442: mov     edi, eax
 * 000000014006F444: test    eax, eax
 * 000000014006F446: js      loc_14006EFD1
 * 000000014006F44C: mov     edx, [rbp+1170h+var_1058]
 * 000000014006F452: lea     r8, [rbp+1170h+var_1054]
 * 000000014006F459: mov     eax, 4
 * 000000014006F45E: mov     ecx, eax
 * 000000014006F460: mov     dword ptr [rbp+1170h+var_1054], eax
 * 000000014006F466: call    RtlUIntAdd
 * 000000014006F46B: mov     edi, eax
 * 000000014006F46D: test    eax, eax
 * 000000014006F46F: js      short loc_14006F4E6
 * 000000014006F471: mov     edx, ecx
 * 000000014006F473: lea     r8, [rbp+1170h+var_1054]
 * 000000014006F47A: mov     ecx, dword ptr [rbp+1170h+var_1054]
 * 000000014006F480: call    RtlUIntAdd
 * 000000014006F485: mov     edi, eax
 * 000000014006F487: test    eax, eax
 * 000000014006F489: js      short loc_14006F4E6
 * 000000014006F48B: mov     edx, dword ptr [rbp+1170h+lpMem]
 * 000000014006F48E: lea     r8, [rbp+1170h+var_1054]
 * 000000014006F495: mov     ecx, dword ptr [rbp+1170h+var_1054]
 * 000000014006F49B: call    RtlUIntAdd
 * 000000014006F4A0: mov     edi, eax
 * 000000014006F4A2: test    eax, eax
 * 000000014006F4A4: js      short loc_14006F4E6
 * 000000014006F4A6: mov     ecx, dword ptr [rbp+1170h+var_1054]
 * 000000014006F4AC: lea     r8, [rbp+1170h+var_1054]
 * 000000014006F4B3: mov     edx, 4
 * 000000014006F4B8: call    RtlUIntAdd
 * 000000014006F4BD: mov     edi, eax
 * 000000014006F4BF: test    eax, eax
 * 000000014006F4C1: js      short loc_14006F4E6
 * 000000014006F4C3: mov     ecx, dword ptr [rbp+1170h+var_1054]
 * 000000014006F4C9: lea     r8, [rbp+1170h+var_1054]
 * 000000014006F4D0: mov     edx, r11d
 * 000000014006F4D3: call    RtlUIntAdd
 * 000000014006F4D8: mov     edi, eax
 * 000000014006F4DA: test    eax, eax
 * 000000014006F4DC: js      short loc_14006F4E6
 * 000000014006F4DE: mov     eax, dword ptr [rbp+1170h+var_1054]
 * 000000014006F4E4: jmp     short loc_14006F4F4
 * 000000014006F4E6: test    edi, edi
 * 000000014006F4E8: js      loc_14006EFD1
 * 000000014006F4EE: mov     eax, dword ptr [rbp+1170h+var_1054+4]
 * 000000014006F4F4: mov     dword ptr [rbp+1170h+var_11C0], eax
 * 000000014006F4F7: cmp     eax, 400000h
 * 000000014006F4FC: jbe     short loc_14006F513
 * 000000014006F4FE: mov     edi, 8000FFFFh
 * 000000014006F503: jmp     loc_14006EFD1
 * 000000014006F508: test    edi, edi
 * 000000014006F50A: js      loc_14006EFD1
 * 000000014006F510: mov     eax, dword ptr [rbp+1170h+var_11C0]
 * 000000014006F513: mov     [rsp+1270h+var_1210], r10
 * 000000014006F518: mov     [rsp+1270h+var_1208], r15
 * 000000014006F51D: mov     [rsp+1270h+lpModuleName], r13
 * 000000014006F522: mov     [rbp+1170h+var_11E8], r9
 * 000000014006F526: mov     edi, eax
 * 000000014006F528: call    cs:__imp_GetProcessHeap
 * 000000014006F52F: nop     dword ptr [rax+rax+00h]
 * 000000014006F534: mov     r8d, edi; dwBytes
 * 000000014006F537: mov     edx, 8; dwFlags
 * 000000014006F53C: mov     rcx, rax; hHeap
 * 000000014006F53F: call    cs:__imp_HeapAlloc
 * 000000014006F546: nop     dword ptr [rax+rax+00h]
 * 000000014006F54B: test    rax, rax
 * 000000014006F54E: jnz     short loc_14006F562
 * 000000014006F550: mov     r9, [rbp+1170h+dwBytes]
 * 000000014006F554: mov     edi, 0D0000017h
 * 000000014006F559: mov     r10, [rbp+1170h+var_1160]
 * 000000014006F55D: jmp     loc_14006EFD1
 * 000000014006F562: mov     r11, rax
 * 000000014006F565: mov     [rbp+1170h+var_1150], rax
 * 000000014006F569: mov     rax, [rsp+1270h+var_1210]
 * 000000014006F56E: test    rax, rax
 * 000000014006F571: jnz     short loc_14006F590
 * 000000014006F573: mov     r9, [rbp+1170h+var_11E8]
 * 000000014006F577: mov     edi, 80070057h
 * 000000014006F57C: mov     [rbp+1170h+dwBytes], r9
 * 000000014006F580: mov     [rbp+1170h+var_1150], r11
 * 000000014006F584: mov     [rbp+1170h+var_1160], rax
 * 000000014006F588: mov     r10, rax
 * 000000014006F58B: jmp     loc_14006EFD4
 * 000000014006F590: mov     [rbp+1170h+var_C70], rax
 * 000000014006F597: lea     r8, [rbp+1170h+hModule]; phModule
 * 000000014006F59E: mov     eax, dword ptr [rsp+1270h+var_11F8]
 * 000000014006F5A2: lea     rdx, ModuleName; "ntdll.dll"
 * 000000014006F5A9: mov     [rbp+1170h+var_C60], eax
 * 000000014006F5AF: mov     ecx, 1; dwFlags
 * 000000014006F5B4: mov     eax, dword ptr [rbp+1170h+var_11C0]
 * 000000014006F5B7: mov     [rbp+1170h+var_C5C], eax
 * 000000014006F5BD: mov     [rbp+1170h+var_C68], r11
 * 000000014006F5C4: mov     [rbp+1170h+var_C58], r14d
 * 000000014006F5CB: call    cs:__imp_GetModuleHandleExW
 * 000000014006F5D2: nop     dword ptr [rax+rax+00h]
 * 000000014006F5D7: test    eax, eax
 * 000000014006F5D9: jz      loc_14006F677
 * 000000014006F5DF: mov     rcx, [rbp+1170h+hModule]; hModule
 * 000000014006F5E6: lea     rdx, aNtquerysystemi; "NtQuerySystemInformation"
 * 000000014006F5ED: call    cs:__imp_GetProcAddress
 * 000000014006F5F4: nop     dword ptr [rax+rax+00h]
 * 000000014006F5F9: test    rax, rax
 * 000000014006F5FC: jz      short loc_14006F677
 * 000000014006F5FE: mov     r10, 86712EA7345E2B70h
 * 000000014006F608: xor     r9d, r9d
 * 000000014006F60B: lea     rdx, [rbp+1170h+var_C70]
 * 000000014006F612: lea     r8d, [r9+20h]
 * 000000014006F616: lea     ecx, [r8+66h]
 * 000000014006F61A: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006F620: mov     edx, dword ptr [rbp+1170h+var_11C0]
 * 000000014006F623: mov     edi, eax
 * 000000014006F625: or      edi, 10000000h
 * 000000014006F62B: jl      short loc_14006F69F
 * 000000014006F62D: mov     edx, [rbp+1170h+var_C5C]
 * 000000014006F633: mov     r8, rbx
 * 000000014006F636: mov     rcx, [rsp+1270h+var_1210]
 * 000000014006F63B: mov     rax, r15
 * 000000014006F63E: mov     r11, [rbp+1170h+var_1150]
 * 000000014006F642: mov     r15, rax
 * 000000014006F645: mov     r13, [rsp+1270h+lpModuleName]
 * 000000014006F64A: mov     rbx, r8
 * 000000014006F64D: mov     [rbp+1170h+var_1170], r14
 * 000000014006F651: mov     r10, rcx
 * 000000014006F654: cmp     edx, 4
 * 000000014006F657: jnb     loc_14006F6ED
 * 000000014006F65D: mov     r9, [rbp+1170h+var_11E8]
 * 000000014006F661: mov     edi, 0D000003Eh
 * 000000014006F666: mov     [rbp+1170h+dwBytes], r9
 * 000000014006F66A: mov     [rbp+1170h+var_1150], r11
 * 000000014006F66E: mov     [rbp+1170h+var_1160], rcx
 * 000000014006F672: jmp     loc_14006EFD4
 * 000000014006F677: call    cs:__imp_GetLastError
 * 000000014006F67E: nop     dword ptr [rax+rax+00h]
 * 000000014006F683: mov     edi, eax
 * 000000014006F685: test    eax, eax
 * 000000014006F687: jle     short loc_14006F692
 * 000000014006F689: movzx   edi, ax
 * 000000014006F68C: or      edi, 80070000h
 * 000000014006F692: mov     edx, dword ptr [rbp+1170h+var_11C0]
 * 000000014006F695: test    edi, edi
 * 000000014006F697: mov     eax, 80004005h
 * 000000014006F69C: cmovns  edi, eax
 * 000000014006F69F: mov     r9, [rbp+1170h+var_11E8]
 * 000000014006F6A3: mov     [rbp+1170h+dwBytes], r9
 * 000000014006F6A7: cmp     edi, 0D0000023h
 * 000000014006F6AD: jnz     short loc_14006F6CA
 * 000000014006F6AF: mov     r11, [rbp+1170h+var_1150]
 * 000000014006F6B3: mov     edi, 8007007Ah
 * 000000014006F6B8: mov     r10, [rsp+1270h+var_1210]
 * 000000014006F6BD: mov     [rbp+1170h+var_1150], r11
 * 000000014006F6C1: mov     [rbp+1170h+var_1160], r10
 * 000000014006F6C5: jmp     loc_14006EFD4
 * 000000014006F6CA: mov     rcx, [rsp+1270h+var_1210]
 * 000000014006F6CF: mov     rax, r15
 * 000000014006F6D2: mov     [rbp+1170h+var_1160], rcx
 * 000000014006F6D6: mov     r10, rcx
 * 000000014006F6D9: mov     r8, rbx
 * 000000014006F6DC: test    edi, edi
 * 000000014006F6DE: jns     loc_14006F63E
 * 000000014006F6E4: mov     r11, [rbp+1170h+var_1150]
 * 000000014006F6E8: jmp     loc_14006EFD4
 * 000000014006F6ED: mov     edi, [r11]
 * 000000014006F6F0: lea     r9, [r11+4]
 * 000000014006F6F4: mov     [rbp+1170h+var_1140], r9
 * 000000014006F6F8: cmp     r9, r11
 * 000000014006F6FB: mov     r9, [rbp+1170h+var_11E8]
 * 000000014006F6FF: mov     [rbp+1170h+dwBytes], r9
 * 000000014006F703: mov     dword ptr [rbp+1170h+lpMem], edi
 * 000000014006F706: jb      short loc_14006F72E
 * 000000014006F708: lea     eax, [rdx-4]
 * 000000014006F70B: mov     [rbp+1170h+var_1160], r10
 * 000000014006F70F: mov     [rbp+1170h+var_1150], r11
 * 000000014006F713: cmp     eax, edi
 * 000000014006F715: jnb     short loc_14006F740
 * 000000014006F717: mov     edi, 0D000003Eh
 * 000000014006F71C: jmp     short loc_14006F723
 * 000000014006F71E: mov     edi, 0D0000095h
 * 000000014006F723: mov     r15, [rsp+1270h+var_1208]
 * 000000014006F728: mov     [rbp+1170h+dwBytes], r9
 * 000000014006F72C: jmp     short loc_14006F733
 * 000000014006F72E: mov     edi, 0D0000095h
 * 000000014006F733: mov     [rbp+1170h+var_1150], r11
 * 000000014006F737: mov     [rbp+1170h+var_1160], rcx
 * 000000014006F73B: jmp     loc_14006EFD4
 * 000000014006F740: mov     rsi, rdi
 * 000000014006F743: mov     [rbp+1170h+var_1130], rdi
 * 000000014006F747: add     rsi, [rbp+1170h+var_1140]
 * 000000014006F74B: mov     [rbp+1170h+var_11D8], rsi
 * 000000014006F74F: cmp     rsi, [rbp+1170h+var_1140]
 * 000000014006F753: jb      short loc_14006F71E
 * 000000014006F755: lea     ecx, [rdi+4]
 * 000000014006F758: cmp     ecx, 4
 * 000000014006F75B: jb      loc_14006F91B
 * 000000014006F761: mov     eax, edx
 * 000000014006F763: sub     eax, ecx
 * 000000014006F765: cmp     eax, 4
 * 000000014006F768: jnb     short loc_14006F774
 * 000000014006F76A: mov     edi, 0D000003Eh
 * 000000014006F76F: jmp     loc_14006EFD4
 * 000000014006F774: mov     rax, [rbp+1170h+var_11D8]
 * 000000014006F778: mov     r8d, [rax]
 * 000000014006F77B: lea     rcx, [rax+4]
 * 000000014006F77F: mov     dword ptr [rbp+1170h+Src], r8d
 * 000000014006F783: cmp     rcx, rax
 * 000000014006F786: jb      loc_14006F91B
 * 000000014006F78C: lea     eax, [rdi+4]
 * 000000014006F78F: lea     esi, [rax+4]
 * 000000014006F792: mov     [rbp+1170h+var_1160], r10
 * 000000014006F796: mov     dword ptr [rsp+1270h+var_11F8], esi
 * 000000014006F79A: mov     [rbp+1170h+dwBytes], r9
 * 000000014006F79E: mov     [rbp+1170h+var_1150], r11
 * 000000014006F7A2: cmp     esi, eax
 * 000000014006F7A4: jb      loc_14006F90C
 * 000000014006F7AA: mov     eax, edx
 * 000000014006F7AC: sub     eax, esi
 * 000000014006F7AE: cmp     eax, r8d
 * 000000014006F7B1: jnb     short loc_14006F7BD
 * 000000014006F7B3: mov     edi, 0D000003Eh
 * 000000014006F7B8: jmp     loc_14006EFD4
 * 000000014006F7BD: mov     rax, r8
 * 000000014006F7C0: mov     [rbp+1170h+var_11B0], rax
 * 000000014006F7C4: add     rax, rcx
 * 000000014006F7C7: mov     [rbp+1170h+var_1188], rax
 * 000000014006F7CB: cmp     rax, rcx
 * 000000014006F7CE: jb      loc_14006F91B
 * 000000014006F7D4: mov     eax, dword ptr [rsp+1270h+var_11F8]
 * 000000014006F7D8: mov     [rbp+1170h+var_1160], r10
 * 000000014006F7DC: mov     [rbp+1170h+dwBytes], r9
 * 000000014006F7E0: mov     [rbp+1170h+var_1150], r11
 * 000000014006F7E4: lea     ecx, [r8+rax]
 * 000000014006F7E8: mov     dword ptr [rsp+1270h+var_11F8], ecx
 * 000000014006F7EC: cmp     ecx, eax
 * 000000014006F7EE: jb      loc_14006F90C
 * 000000014006F7F4: mov     eax, edx
 * 000000014006F7F6: sub     eax, ecx
 * 000000014006F7F8: cmp     eax, 4
 * 000000014006F7FB: jnb     short loc_14006F807
 * 000000014006F7FD: mov     edi, 0D000003Eh
 * 000000014006F802: jmp     loc_14006EFD4
 * 000000014006F807: mov     rax, [rbp+1170h+var_1188]
 * 000000014006F80B: mov     ecx, [rax]
 * 000000014006F80D: add     rax, 4
 * 000000014006F811: mov     dword ptr [rbp+1170h+var_11C0], ecx
 * 000000014006F814: mov     [rbp+1170h+var_1178], rax
 * 000000014006F818: cmp     rax, [rbp+1170h+var_1188]
 * 000000014006F81C: jb      loc_14006F91B
 * 000000014006F822: mov     eax, dword ptr [rsp+1270h+var_11F8]
 * 000000014006F826: add     eax, 4
 * 000000014006F829: mov     [rbp+1170h+var_1160], r10
 * 000000014006F82D: mov     [rbp+1170h+dwBytes], r9
 * 000000014006F831: mov     [rbp+1170h+var_1150], r11
 * 000000014006F835: mov     dword ptr [rbp+1170h+var_1188], eax
 * 000000014006F838: cmp     eax, dword ptr [rsp+1270h+var_11F8]
 * 000000014006F83C: jb      loc_14006F90C
 * 000000014006F842: mov     eax, edx
 * 000000014006F844: mov     [rsp+1270h+var_1208], r10
 * 000000014006F849: sub     eax, dword ptr [rbp+1170h+var_1188]
 * 000000014006F84C: mov     [rbp+1170h+var_11A0], r9
 * 000000014006F850: mov     [rbp+1170h+var_1168], r11
 * 000000014006F854: cmp     eax, ecx
 * 000000014006F856: jnb     short loc_14006F862
 * 000000014006F858: mov     edi, 0D000003Eh
 * 000000014006F85D: jmp     loc_14006EFD4
 * 000000014006F862: mov     eax, dword ptr [rbp+1170h+var_1188]
 * 000000014006F865: lea     esi, [rcx+rax]
 * 000000014006F868: mov     dword ptr [rsp+1270h+var_11F8], esi
 * 000000014006F86C: cmp     esi, eax
 * 000000014006F86E: mov     rsi, 7F1137FAB69605Eh
 * 000000014006F878: jb      loc_14006F91B
 * 000000014006F87E: mov     r9, r10
 * 000000014006F881: mov     r9, [rbp+1170h+var_11A0]
 * 000000014006F885: mov     [rbp+1170h+dwBytes], r9
 * 000000014006F889: mov     [rbp+1170h+var_1160], r10
 * 000000014006F88D: mov     [rbp+1170h+var_11E8], rbx
 * 000000014006F891: mov     [rbp+1170h+var_11B8], r15
 * 000000014006F895: mov     [rsp+1270h+var_1210], r13
 * 000000014006F89A: mov     [rbp+1170h+var_1150], r11
 * 000000014006F89E: cmp     edx, dword ptr [rsp+1270h+var_11F8]
 * 000000014006F8A2: jnz     short loc_14006F905
 * 000000014006F8A4: lea     eax, [r8+rdi]
 * 000000014006F8A8: add     ecx, eax
 * 000000014006F8AA: mov     eax, edx
 * 000000014006F8AC: add     rcx, 0Ch
 * 000000014006F8B0: cmp     rcx, rax
 * 000000014006F8B3: jnz     short loc_14006F905
 * 000000014006F8B5: call    cs:__imp_GetProcessHeap
 * 000000014006F8BC: nop     dword ptr [rax+rax+00h]
 * 000000014006F8C1: mov     edx, 8; dwFlags
 * 000000014006F8C6: mov     rcx, rax; hHeap
 * 000000014006F8C9: lea     r8d, [rdx+28h]; dwBytes
 * 000000014006F8CD: call    cs:__imp_HeapAlloc
 * 000000014006F8D4: nop     dword ptr [rax+rax+00h]
 * 000000014006F8D9: mov     [rsp+1270h+var_11F8], rax
 * 000000014006F8DE: test    rax, rax
 * 000000014006F8E1: jnz     short loc_14006F931
 * 000000014006F8E3: mov     rax, [rbp+1170h+var_1168]
 * 000000014006F8E7: mov     edi, 0D0000017h
 * 000000014006F8EC: mov     r10, [rsp+1270h+var_1208]
 * 000000014006F8F1: mov     r11, rax
 * 000000014006F8F4: mov     [rbp+1170h+var_1150], rax
 * 000000014006F8F8: mov     rax, [rbp+1170h+var_11A0]
 * 000000014006F8FC: mov     r9, rax
 * 000000014006F8FF: mov     [rbp+1170h+dwBytes], rax
 * 000000014006F903: jmp     short loc_14006F928
 * 000000014006F905: mov     edi, 0D000003Eh
 * 000000014006F90A: jmp     short loc_14006F911
 * 000000014006F90C: mov     edi, 0D0000095h
 * 000000014006F911: mov     [rbp+1170h+var_1150], r11
 * 000000014006F915: mov     [rbp+1170h+dwBytes], r9
 * 000000014006F919: jmp     short loc_14006F928
 * 000000014006F91B: mov     edi, 0D0000095h
 * 000000014006F920: mov     [rbp+1170h+var_1150], r11
 * 000000014006F924: mov     [rbp+1170h+dwBytes], r9
 * 000000014006F928: mov     [rbp+1170h+var_1160], r10
 * 000000014006F92C: jmp     loc_14006EFD4
 * 000000014006F931: cmp     [rbp+1170h+var_1140], 0
 * 000000014006F936: mov     edi, r14d
 * 000000014006F939: jz      short loc_14006F991
 * 000000014006F93B: mov     ecx, dword ptr [rbp+1170h+lpMem]
 * 000000014006F93E: mov     [rax], ecx
 * 000000014006F940: call    cs:__imp_GetProcessHeap
 * 000000014006F947: nop     dword ptr [rax+rax+00h]
 * 000000014006F94C: mov     r8, [rbp+1170h+var_1130]; dwBytes
 * 000000014006F950: mov     edx, 8; dwFlags
 * 000000014006F955: mov     rcx, rax; hHeap
 * 000000014006F958: call    cs:__imp_HeapAlloc
 * 000000014006F95F: nop     dword ptr [rax+rax+00h]
 * 000000014006F964: mov     rcx, rax; void *
 * 000000014006F967: test    rax, rax
 * 000000014006F96A: jz      loc_14006FAF6
 * 000000014006F970: mov     rax, [rsp+1270h+var_11F8]
 * 000000014006F975: mov     r8, [rbp+1170h+var_1130]; Size
 * 000000014006F979: mov     rdx, [rbp+1170h+var_1140]; Src
 * 000000014006F97D: mov     [rax+8], rcx
 * 000000014006F981: call    memcpy_0
 * 000000014006F986: mov     rax, [rsp+1270h+var_11F8]
 * 000000014006F98B: mov     rcx, [rbp+1170h+var_1178]
 * 000000014006F98F: jmp     short loc_14006F9A0
 * 000000014006F991: mov     rcx, [rbp+1170h+var_1178]
 * 000000014006F995: mov     [rax], r14d
 * 000000014006F998: mov     [rbp+1170h+var_1178], rcx
 * 000000014006F99C: mov     [rax+8], r14
 * 000000014006F9A0: mov     rdx, [rbp+1170h+var_11D8]
 * 000000014006F9A4: mov     r10, [rbp+1170h+var_1160]
 * 000000014006F9A8: mov     r9, [rbp+1170h+dwBytes]
 * 000000014006F9AC: mov     r11, [rbp+1170h+var_1150]
 * 000000014006F9B0: mov     [rbp+1170h+var_1160], r10
 * 000000014006F9B4: mov     [rbp+1170h+var_11E8], rbx
 * 000000014006F9B8: mov     [rbp+1170h+var_11B8], r15
 * 000000014006F9BC: mov     [rsp+1270h+var_1210], r13
 * 000000014006F9C1: mov     [rbp+1170h+dwBytes], r9
 * 000000014006F9C5: mov     [rbp+1170h+var_1150], r11
 * 000000014006F9C9: mov     [rsp+1270h+var_11F8], rax
 * 000000014006F9CE: add     rdx, 4
 * 000000014006F9D2: jz      loc_14006FA64
 * 000000014006F9D8: mov     ecx, dword ptr [rbp+1170h+Src]
 * 000000014006F9DB: mov     [rax+10h], ecx
 * 000000014006F9DE: call    cs:__imp_GetProcessHeap
 * 000000014006F9E5: nop     dword ptr [rax+rax+00h]
 * 000000014006F9EA: mov     r8, [rbp+1170h+var_11B0]; dwBytes
 * 000000014006F9EE: mov     edx, 8; dwFlags
 * 000000014006F9F3: mov     rcx, rax; hHeap
 * 000000014006F9F6: call    cs:__imp_HeapAlloc
 * 000000014006F9FD: nop     dword ptr [rax+rax+00h]
 * 000000014006FA02: mov     rcx, rax; void *
 * 000000014006FA05: test    rax, rax
 * 000000014006FA08: jz      loc_14006FAF6
 * 000000014006FA0E: mov     rax, [rsp+1270h+var_11F8]
 * 000000014006FA13: mov     edi, r14d
 * 000000014006FA16: mov     rdx, [rbp+1170h+var_11D8]
 * 000000014006FA1A: mov     r8, [rbp+1170h+var_11B0]; Size
 * 000000014006FA1E: add     rdx, 4; Src
 * 000000014006FA22: mov     [rax+18h], rcx
 * 000000014006FA26: call    memcpy_0
 * 000000014006FA2B: mov     rax, [rsp+1270h+var_11F8]
 * 000000014006FA30: mov     rcx, [rbp+1170h+var_1178]
 * 000000014006FA34: mov     r11, [rbp+1170h+var_1150]
 * 000000014006FA38: mov     r9, [rbp+1170h+dwBytes]
 * 000000014006FA3C: mov     r10, [rbp+1170h+var_1160]
 * 000000014006FA40: mov     [rsp+1270h+var_11F8], rax
 * 000000014006FA45: mov     [rbp+1170h+var_1178], rcx
 * 000000014006FA49: mov     [rbp+1170h+var_1150], r11
 * 000000014006FA4D: mov     [rbp+1170h+dwBytes], r9
 * 000000014006FA51: mov     [rbp+1170h+var_1160], r10
 * 000000014006FA55: mov     [rsp+1270h+var_1210], r13
 * 000000014006FA5A: mov     [rbp+1170h+var_11B8], r15
 * 000000014006FA5E: mov     [rbp+1170h+var_11E8], rbx
 * 000000014006FA62: jmp     short loc_14006FA6C
 * 000000014006FA64: mov     [rax+10h], r14d
 * 000000014006FA68: mov     [rax+18h], r14
 * 000000014006FA6C: test    rcx, rcx
 * 000000014006FA6F: jz      loc_14006FBDE
 * 000000014006FA75: mov     ecx, dword ptr [rbp+1170h+var_11C0]
 * 000000014006FA78: mov     [rax+20h], ecx
 * 000000014006FA7B: mov     edi, ecx
 * 000000014006FA7D: mov     [rsp+1270h+var_1208], rcx
 * 000000014006FA82: call    cs:__imp_GetProcessHeap
 * 000000014006FA89: nop     dword ptr [rax+rax+00h]
 * 000000014006FA8E: mov     r8d, edi; dwBytes
 * 000000014006FA91: mov     edx, 8; dwFlags
 * 000000014006FA96: mov     rcx, rax; hHeap
 * 000000014006FA99: call    cs:__imp_HeapAlloc
 * 000000014006FAA0: nop     dword ptr [rax+rax+00h]
 * 000000014006FAA5: mov     rcx, rax; void *
 * 000000014006FAA8: test    rax, rax
 * 000000014006FAAB: jz      short loc_14006FAF6
 * 000000014006FAAD: mov     rax, [rsp+1270h+var_11F8]
 * 000000014006FAB2: mov     edi, r14d
 * 000000014006FAB5: mov     r8, [rsp+1270h+var_1208]; Size
 * 000000014006FABA: mov     rdx, [rbp+1170h+var_1178]; Src
 * 000000014006FABE: mov     [rax+28h], rcx
 * 000000014006FAC2: call    memcpy_0
 * 000000014006FAC7: mov     r11, [rbp+1170h+var_1150]
 * 000000014006FACB: mov     r9, [rbp+1170h+dwBytes]
 * 000000014006FACF: mov     r10, [rbp+1170h+var_1160]
 * 000000014006FAD3: mov     rax, [rsp+1270h+var_11F8]
 * 000000014006FAD8: mov     [rbp+1170h+var_1150], r11
 * 000000014006FADC: mov     [rbp+1170h+dwBytes], r9
 * 000000014006FAE0: mov     [rbp+1170h+var_1160], r10
 * 000000014006FAE4: mov     [rsp+1270h+var_1210], r13
 * 000000014006FAE9: mov     [rbp+1170h+var_11B8], r15
 * 000000014006FAED: mov     [rbp+1170h+var_11E8], rbx
 * 000000014006FAF1: jmp     loc_14006FBE6
 * 000000014006FAF6: mov     edi, 0C0000017h
 * 000000014006FAFB: mov     rax, [rsp+1270h+var_11F8]
 * 000000014006FB00: mov     rcx, [rax+8]
 * 000000014006FB04: mov     [rsp+1270h+var_1208], rcx
 * 000000014006FB09: test    rcx, rcx
 * 000000014006FB0C: jz      short loc_14006FB39
 * 000000014006FB0E: call    cs:__imp_GetProcessHeap
 * 000000014006FB15: nop     dword ptr [rax+rax+00h]
 * 000000014006FB1A: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 000000014006FB1F: xor     edx, edx; dwFlags
 * 000000014006FB21: mov     rcx, rax; hHeap
 * 000000014006FB24: call    cs:__imp_HeapFree
 * 000000014006FB2B: nop     dword ptr [rax+rax+00h]
 * 000000014006FB30: mov     rax, [rsp+1270h+var_11F8]
 * 000000014006FB35: mov     [rax+8], r14
 * 000000014006FB39: mov     rcx, [rax+18h]
 * 000000014006FB3D: mov     [rsp+1270h+var_1208], rcx
 * 000000014006FB42: test    rcx, rcx
 * 000000014006FB45: jz      short loc_14006FB72
 * 000000014006FB47: call    cs:__imp_GetProcessHeap
 * 000000014006FB4E: nop     dword ptr [rax+rax+00h]
 * 000000014006FB53: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 000000014006FB58: xor     edx, edx; dwFlags
 * 000000014006FB5A: mov     rcx, rax; hHeap
 * 000000014006FB5D: call    cs:__imp_HeapFree
 * 000000014006FB64: nop     dword ptr [rax+rax+00h]
 * 000000014006FB69: mov     rax, [rsp+1270h+var_11F8]
 * 000000014006FB6E: mov     [rax+18h], r14
 * 000000014006FB72: mov     rax, [rax+28h]
 * 000000014006FB76: mov     [rsp+1270h+var_1208], rax
 * 000000014006FB7B: test    rax, rax
 * 000000014006FB7E: jz      short loc_14006FBAB
 * 000000014006FB80: call    cs:__imp_GetProcessHeap
 * 000000014006FB87: nop     dword ptr [rax+rax+00h]
 * 000000014006FB8C: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 000000014006FB91: xor     edx, edx; dwFlags
 * 000000014006FB93: mov     rcx, rax; hHeap
 * 000000014006FB96: call    cs:__imp_HeapFree
 * 000000014006FB9D: nop     dword ptr [rax+rax+00h]
 * 000000014006FBA2: mov     rax, [rsp+1270h+var_11F8]
 * 000000014006FBA7: mov     [rax+28h], r14
 * 000000014006FBAB: call    cs:__imp_GetProcessHeap
 * 000000014006FBB2: nop     dword ptr [rax+rax+00h]
 * 000000014006FBB7: mov     r8, [rsp+1270h+var_11F8]; lpMem
 * 000000014006FBBC: xor     edx, edx; dwFlags
 * 000000014006FBBE: mov     rcx, rax; hHeap
 * 000000014006FBC1: call    cs:__imp_HeapFree
 * 000000014006FBC8: nop     dword ptr [rax+rax+00h]
 * 000000014006FBCD: mov     r9, [rbp+1170h+dwBytes]
 * 000000014006FBD1: mov     rax, r14
 * 000000014006FBD4: mov     r10, [rbp+1170h+var_1160]
 * 000000014006FBD8: mov     r11, [rbp+1170h+var_1150]
 * 000000014006FBDC: jmp     short loc_14006FBEA
 * 000000014006FBDE: mov     [rax+20h], r14d
 * 000000014006FBE2: mov     [rax+28h], r14
 * 000000014006FBE6: mov     [rbp+1170h+var_1170], rax
 * 000000014006FBEA: mov     rcx, r10
 * 000000014006FBED: mov     [rsp+1270h+lpModuleName], rbx
 * 000000014006FBF2: mov     [rsp+1270h+var_1208], rcx
 * 000000014006FBF7: mov     [rbp+1170h+var_1130], r9
 * 000000014006FBFB: mov     [rbp+1170h+Src], r11
 * 000000014006FBFF: mov     dword ptr [rbp+1170h+lpMem], edi
 * 000000014006FC02: test    edi, edi
 * 000000014006FC04: js      short loc_14006FC0F
 * 000000014006FC06: mov     [rbp+1170h+var_1138], rax
 * 000000014006FC0A: jmp     loc_14006FD0D
 * 000000014006FC0F: mov     [rbp+1170h+var_11B8], r15
 * 000000014006FC13: mov     [rbp+1170h+var_1150], r11
 * 000000014006FC17: mov     [rbp+1170h+dwBytes], r9
 * 000000014006FC1B: mov     [rsp+1270h+var_1210], r13
 * 000000014006FC20: mov     [rbp+1170h+var_11E8], rbx
 * 000000014006FC24: mov     [rbp+1170h+var_1160], rcx
 * 000000014006FC28: test    rax, rax
 * 000000014006FC2B: jz      loc_14006FD0A
 * 000000014006FC31: mov     rdi, [rbp+1170h+var_1170]
 * 000000014006FC35: mov     rbx, [rdi+8]
 * 000000014006FC39: test    rbx, rbx
 * 000000014006FC3C: jz      short loc_14006FC62
 * 000000014006FC3E: call    cs:__imp_GetProcessHeap
 * 000000014006FC45: nop     dword ptr [rax+rax+00h]
 * 000000014006FC4A: mov     r8, rbx; lpMem
 * 000000014006FC4D: xor     edx, edx; dwFlags
 * 000000014006FC4F: mov     rcx, rax; hHeap
 * 000000014006FC52: call    cs:__imp_HeapFree
 * 000000014006FC59: nop     dword ptr [rax+rax+00h]
 * 000000014006FC5E: mov     [rdi+8], r14
 * 000000014006FC62: mov     rbx, [rdi+18h]
 * 000000014006FC66: test    rbx, rbx
 * 000000014006FC69: jz      short loc_14006FC8F
 * 000000014006FC6B: call    cs:__imp_GetProcessHeap
 * 000000014006FC72: nop     dword ptr [rax+rax+00h]
 * 000000014006FC77: mov     r8, rbx; lpMem
 * 000000014006FC7A: xor     edx, edx; dwFlags
 * 000000014006FC7C: mov     rcx, rax; hHeap
 * 000000014006FC7F: call    cs:__imp_HeapFree
 * 000000014006FC86: nop     dword ptr [rax+rax+00h]
 * 000000014006FC8B: mov     [rdi+18h], r14
 * 000000014006FC8F: mov     rbx, [rdi+28h]
 * 000000014006FC93: test    rbx, rbx
 * 000000014006FC96: jz      short loc_14006FCBC
 * 000000014006FC98: call    cs:__imp_GetProcessHeap
 * 000000014006FC9F: nop     dword ptr [rax+rax+00h]
 * 000000014006FCA4: mov     r8, rbx; lpMem
 * 000000014006FCA7: xor     edx, edx; dwFlags
 * 000000014006FCA9: mov     rcx, rax; hHeap
 * 000000014006FCAC: call    cs:__imp_HeapFree
 * 000000014006FCB3: nop     dword ptr [rax+rax+00h]
 * 000000014006FCB8: mov     [rdi+28h], r14
 * 000000014006FCBC: call    cs:__imp_GetProcessHeap
 * 000000014006FCC3: nop     dword ptr [rax+rax+00h]
 * 000000014006FCC8: mov     r8, rdi; lpMem
 * 000000014006FCCB: xor     edx, edx; dwFlags
 * 000000014006FCCD: mov     rcx, rax; hHeap
 * 000000014006FCD0: call    cs:__imp_HeapFree
 * 000000014006FCD7: nop     dword ptr [rax+rax+00h]
 * 000000014006FCDC: mov     r11, [rbp+1170h+Src]
 * 000000014006FCE0: mov     r9, [rbp+1170h+var_1130]
 * 000000014006FCE4: mov     r10, [rsp+1270h+var_1208]
 * 000000014006FCE9: mov     rbx, [rsp+1270h+lpModuleName]
 * 000000014006FCEE: mov     edi, dword ptr [rbp+1170h+lpMem]
 * 000000014006FCF1: mov     [rbp+1170h+var_1150], r11
 * 000000014006FCF5: mov     [rbp+1170h+dwBytes], r9
 * 000000014006FCF9: mov     [rbp+1170h+var_1160], r10
 * 000000014006FCFD: mov     [rsp+1270h+var_1210], r13
 * 000000014006FD02: mov     [rbp+1170h+var_11B8], r15
 * 000000014006FD06: mov     [rbp+1170h+var_11E8], rbx
 * 000000014006FD0A: mov     rax, r14
 * 000000014006FD0D: or      edi, 10000000h
 * 000000014006FD13: jl      loc_14006EFD7
 * 000000014006FD19: test    rax, rax
 * 000000014006FD1C: jnz     short loc_14006FD28
 * 000000014006FD1E: mov     edi, 0D000000Dh
 * 000000014006FD23: jmp     loc_14006EFD7
 * 000000014006FD28: mov     rdi, [rax+8]
 * 000000014006FD2C: mov     [rsp+1270h+var_1208], rdi
 * 000000014006FD31: test    rdi, rdi
 * 000000014006FD34: jnz     short loc_14006FD40
 * 000000014006FD36: mov     edi, 0D000000Dh
 * 000000014006FD3B: jmp     loc_14006EFD7
 * 000000014006FD40: mov     ecx, [rax]
 * 000000014006FD42: test    ecx, ecx
 * 000000014006FD44: jnz     short loc_14006FD50
 * 000000014006FD46: mov     edi, 0D000000Dh
 * 000000014006FD4B: jmp     loc_14006EFD7
 * 000000014006FD50: lea     rax, [rcx-8]
 * 000000014006FD54: mov     rcx, rax
 * 000000014006FD57: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006FD5C: call    WlSecureDesktop_midl_user_allocate
 * 000000014006FD61: mov     [rbp+1170h+var_11A8], rax
 * 000000014006FD65: test    rax, rax
 * 000000014006FD68: jz      loc_1400702E6
 * 000000014006FD6E: mov     r8, [rsp+1270h+lpModuleName]
 * 000000014006FD73: mov     r11, rdi
 * 000000014006FD76: mov     r9, [rbp+1170h+var_1160]
 * 000000014006FD7A: mov     rcx, r8
 * 000000014006FD7D: mov     r10, [rbp+1170h+var_1150]
 * 000000014006FD81: and     ecx, 7
 * 000000014006FD84: mov     [rbp+1170h+var_1170], rdi
 * 000000014006FD88: mov     rdi, [rbp+1170h+var_1138]
 * 000000014006FD8C: mov     [rbp+1170h+var_1140], rax
 * 000000014006FD90: mov     rax, [rbp+1170h+dwBytes]
 * 000000014006FD94: mov     [rbp+1170h+var_1130], rcx
 * 000000014006FD98: mov     byte ptr [rbp+1170h+lpMem], 0
 * 000000014006FD9C: mov     [rbp+1170h+var_7E8], rsi
 * 000000014006FDA3: jz      loc_14006FEC1
 * 000000014006FDA9: mov     [rbp+1170h+var_1120], r14d
 * 000000014006FDAD: test    ecx, ecx
 * 000000014006FDAF: jz      loc_14006FE9B
 * 000000014006FDB5: mov     r12d, r14d
 * 000000014006FDB8: movzx   edx, byte ptr [r11]
 * 000000014006FDBC: inc     r11
 * 000000014006FDBF: mov     ecx, [rbp+1170h+var_1180]
 * 000000014006FDC2: cmp     r12d, 4
 * 000000014006FDC6: jnb     short loc_14006FDD5
 * 000000014006FDC8: add     ecx, 0FFFFFFE0h
 * 000000014006FDCB: shl     edx, cl
 * 000000014006FDCD: mov     ecx, [rbp+1170h+var_1180]
 * 000000014006FDD0: or      r14d, edx
 * 000000014006FDD3: jmp     short loc_14006FDDA
 * 000000014006FDD5: shl     edx, cl
 * 000000014006FDD7: or      [rbp+1170h+var_1120], edx
 * 000000014006FDDA: sub     ecx, 8
 * 000000014006FDDD: inc     r12d
 * 000000014006FDE0: mov     [rbp+1170h+var_1180], ecx
 * 000000014006FDE3: mov     rcx, [rbp+1170h+var_1130]
 * 000000014006FDE7: cmp     r12d, ecx
 * 000000014006FDEA: jl      short loc_14006FDB8
 * 000000014006FDEC: mov     edx, [rbp+1170h+var_1120]
 * 000000014006FDEF: mov     [rbp+1170h+var_1170], r11
 * 000000014006FDF3: xor     edx, 699A899Ch
 * 000000014006FDF9: mov     r11d, r14d
 * 000000014006FDFC: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006FE00: xor     r11d, 92F65A5h
 * 000000014006FE07: mov     [rbp+1170h+var_1138], rdi
 * 000000014006FE0B: xor     r14d, r14d
 * 000000014006FE0E: mov     [rbp+1170h+var_1150], r10
 * 000000014006FE12: mov     r10, [rbp+1170h+var_1140]
 * 000000014006FE16: mov     r8d, r11d
 * 000000014006FE19: mov     [rbp+1170h+dwBytes], rax
 * 000000014006FE1D: mov     edi, edx
 * 000000014006FE1F: mov     eax, r14d
 * 000000014006FE22: mov     [rsp+1270h+var_1210], r13
 * 000000014006FE27: mov     [rbp+1170h+var_11B8], r15
 * 000000014006FE2B: mov     [rbp+1170h+var_11E8], rbx
 * 000000014006FE2F: mov     [rbp+1170h+var_1160], r9
 * 000000014006FE33: lea     r9, [r10+1]
 * 000000014006FE37: mov     [rbp+1170h+var_1140], r9
 * 000000014006FE3B: cmp     eax, 4
 * 000000014006FE3E: jge     short loc_14006FE49
 * 000000014006FE40: rol     r8d, 8
 * 000000014006FE44: mov     r9d, r8d
 * 000000014006FE47: jmp     short loc_14006FE4F
 * 000000014006FE49: rol     edi, 8
 * 000000014006FE4C: mov     r9d, edi
 * 000000014006FE4F: mov     [r10], r9b
 * 000000014006FE52: inc     eax
 * 000000014006FE54: mov     r9, [rbp+1170h+var_1140]
 * 000000014006FE58: mov     r10, r9
 * 000000014006FE5B: cmp     eax, ecx
 * 000000014006FE5D: jl      short loc_14006FE33
 * 000000014006FE5F: mov     rax, [rbp+1170h+dwBytes]
 * 000000014006FE63: mov     r10, [rbp+1170h+var_1150]
 * 000000014006FE67: mov     rdi, [rbp+1170h+var_1138]
 * 000000014006FE6B: mov     r8, [rsp+1270h+lpModuleName]
 * 000000014006FE70: mov     [rbp+1170h+var_1140], r9
 * 000000014006FE74: mov     r9, [rbp+1170h+var_1160]
 * 000000014006FE78: cmp     ecx, 4
 * 000000014006FE7B: jbe     short loc_14006FE92
 * 000000014006FE7D: mov     ecx, 8
 * 000000014006FE82: sub     ecx, dword ptr [rbp+1170h+var_1130]
 * 000000014006FE85: shl     ecx, 3
 * 000000014006FE88: shr     edx, cl
 * 000000014006FE8A: shl     edx, cl
 * 000000014006FE8C: mov     dword ptr [rsp+1270h+var_11F8], edx
 * 000000014006FE90: jmp     short loc_14006FECD
 * 000000014006FE92: mov     dword ptr [rsp+1270h+var_11F8], r14d
 * 000000014006FE97: jb      short loc_14006FEAE
 * 000000014006FE99: jmp     short loc_14006FECD
 * 000000014006FE9B: mov     r11d, 92F65A5h
 * 000000014006FEA1: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006FEA5: mov     [rbp+1170h+var_1120], r14d
 * 000000014006FEA9: mov     dword ptr [rsp+1270h+var_11F8], r14d
 * 000000014006FEAE: mov     ecx, 4
 * 000000014006FEB3: sub     ecx, dword ptr [rbp+1170h+var_1130]
 * 000000014006FEB6: shl     ecx, 3
 * 000000014006FEB9: shr     r11d, cl
 * 000000014006FEBC: shl     r11d, cl
 * 000000014006FEBF: jmp     short loc_14006FECD
 * 000000014006FEC1: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006FEC5: mov     r11d, r14d
 * 000000014006FEC8: mov     dword ptr [rsp+1270h+var_11F8], r14d
 * 000000014006FECD: mov     rcx, r8
 * 000000014006FED0: shr     rcx, 3
 * 000000014006FED4: mov     [rbp+1170h+var_1130], rcx
 * 000000014006FED8: test    rcx, rcx
 * 000000014006FEDB: jz      loc_1400701FB
 * 000000014006FEE1: mov     ebx, dword ptr [rbp+1170h+var_7E8+4]
 * 000000014006FEE7: mov     eax, ebx
 * 000000014006FEE9: mov     r15, [rbp+1170h+var_1140]
 * 000000014006FEED: mov     r14, [rbp+1170h+var_1170]
 * 000000014006FEF1: add     r15, 7
 * 000000014006FEF5: mov     r10d, dword ptr [rsp+1270h+var_11F8]
 * 000000014006FEFA: mov     r9d, dword ptr [rbp+1170h+Src]
 * 000000014006FEFE: mov     r12, [rbp+1170h+var_1130]
 * 000000014006FF02: shr     eax, 10h
 * 000000014006FF05: mov     dword ptr [rbp+1170h+var_11C0], eax
 * 000000014006FF08: add     r14, 2
 * 000000014006FF0C: movzx   eax, word ptr [rbp+1170h+var_7E8+2]
 * 000000014006FF13: mov     r13d, dword ptr [rbp+1170h+var_11C0]
 * 000000014006FF17: mov     dword ptr [rbp+1170h+var_11D8], eax
 * 000000014006FF1A: movzx   eax, si
 * 000000014006FF1D: movzx   ecx, bx
 * 000000014006FF20: mov     dword ptr [rbp+1170h+var_11B0], eax
 * 000000014006FF23: mov     dword ptr [rbp+1170h+var_1188], ecx
 * 000000014006FF26: movzx   eax, byte ptr [r14-1]
 * 000000014006FF2B: movzx   r8d, byte ptr [r14-2]
 * 000000014006FF30: movzx   edi, byte ptr [r14+2]
 * 000000014006FF35: lea     r14, [r14+8]
 * 000000014006FF39: shl     r8d, 8
 * 000000014006FF3D: or      r8d, eax
 * 000000014006FF40: shl     edi, 8
 * 000000014006FF43: movzx   eax, byte ptr [r14-8]
 * 000000014006FF48: shl     r8d, 8
 * 000000014006FF4C: or      r8d, eax
 * 000000014006FF4F: movzx   eax, byte ptr [r14-7]
 * 000000014006FF54: shl     r8d, 8
 * 000000014006FF58: or      r8d, eax
 * 000000014006FF5B: movzx   eax, byte ptr [r14-5]
 * 000000014006FF60: or      edi, eax
 * 000000014006FF62: xor     r11d, r8d
 * 000000014006FF65: movzx   eax, byte ptr [r14-4]
 * 000000014006FF6A: shl     edi, 8
 * 000000014006FF6D: or      edi, eax
 * 000000014006FF6F: movzx   eax, byte ptr [r14-3]
 * 000000014006FF74: shl     edi, 8
 * 000000014006FF77: or      edi, eax
 * 000000014006FF79: xor     r10d, edi
 * 000000014006FF7C: xor     r10d, r11d
 * 000000014006FF7F: xor     r10d, esi
 * 000000014006FF82: xor     r10d, ebx
 * 000000014006FF85: mov     eax, r10d
 * 000000014006FF88: mov     edx, r10d
 * 000000014006FF8B: sub     eax, esi
 * 000000014006FF8D: rol     r10d, 0Ah
 * 000000014006FF91: rol     eax, 5
 * 000000014006FF94: imul    eax, ecx
 * 000000014006FF97: add     eax, r10d
 * 000000014006FF9A: mov     r10d, dword ptr [rbp+1170h+var_1188]
 * 000000014006FF9E: xor     r11d, eax
 * 000000014006FFA1: movzx   eax, word ptr [rbp+1170h+var_7E8+2]
 * 000000014006FFA8: lea     ecx, [rbx+r11]
 * 000000014006FFAC: ror     ecx, 9
 * 000000014006FFAF: imul    ecx, eax
 * 000000014006FFB2: mov     eax, r11d
 * 000000014006FFB5: rol     eax, 2
 * 000000014006FFB8: sub     ecx, eax
 * 000000014006FFBA: xor     edx, ecx
 * 000000014006FFBC: mov     ecx, edx
 * 000000014006FFBE: mov     eax, edx
 * 000000014006FFC0: sub     ecx, r10d
 * 000000014006FFC3: shr     eax, 0Dh
 * 000000014006FFC6: imul    ecx, dword ptr [rbp+1170h+var_11B0]
 * 000000014006FFCA: sub     ecx, eax
 * 000000014006FFCC: xor     r11d, ecx
 * 000000014006FFCF: movzx   ecx, word ptr [rbp+1170h+var_7E8+2]
 * 000000014006FFD6: xor     ecx, r11d
 * 000000014006FFD9: mov     eax, r11d
 * 000000014006FFDC: rol     ecx, 6
 * 000000014006FFDF: imul    ecx, r13d
 * 000000014006FFE3: rol     eax, 2
 * 000000014006FFE6: sub     ecx, eax
 * 000000014006FFE8: mov     eax, ebx
 * 000000014006FFEA: xor     edx, ecx
 * 000000014006FFEC: mov     ecx, edx
 * 000000014006FFEE: xor     ecx, esi
 * 000000014006FFF0: sub     eax, ecx
 * 000000014006FFF2: xor     r11d, eax
 * 000000014006FFF5: mov     eax, r10d
 * 000000014006FFF8: xor     eax, r11d
 * 000000014006FFFB: mov     ecx, r11d
 * 000000014006FFFE: imul    eax, dword ptr [rbp+1170h+var_11D8]
 * 0000000140070002: ror     ecx, 6
 * 0000000140070005: xor     ecx, eax
 * 0000000140070007: xor     edx, ecx
 * 0000000140070009: mov     eax, edx
 * 000000014007000B: rol     eax, 2
 * 000000014007000E: lea     ecx, [rbx+rdx]
 * 0000000140070011: ror     ecx, 0Fh
 * 0000000140070014: imul    ecx, dword ptr [rbp+1170h+var_11B0]
 * 0000000140070018: add     ecx, eax
 * 000000014007001A: xor     r11d, ecx
 * 000000014007001D: mov     ecx, r11d
 * 0000000140070020: sub     ecx, esi
 * 0000000140070022: ror     ecx, 0Eh
 * 0000000140070025: imul    ecx, r13d
 * 0000000140070029: mov     eax, r11d
 * 000000014007002C: rol     eax, 8
 * 000000014007002F: sub     ecx, eax
 * 0000000140070031: xor     edx, ecx
 * 0000000140070033: mov     ecx, esi
 * 0000000140070035: xor     ecx, edx
 * 0000000140070037: mov     eax, edx
 * 0000000140070039: ror     ecx, 0Ch
 * 000000014007003C: imul    ecx, r10d
 * 0000000140070040: ror     eax, 0Ah
 * 0000000140070043: xor     ecx, eax
 * 0000000140070045: movzx   eax, word ptr [rbp+1170h+var_7E8+2]
 * 000000014007004C: xor     r11d, ecx
 * 000000014007004F: mov     ecx, r13d
 * 0000000140070052: xor     ecx, r11d
 * 0000000140070055: imul    ecx, eax
 * 0000000140070058: mov     eax, r11d
 * 000000014007005B: shr     eax, 0Ah
 * 000000014007005E: xor     ecx, eax
 * 0000000140070060: xor     edx, ecx
 * 0000000140070062: mov     eax, edx
 * 0000000140070064: not     eax
 * 0000000140070066: ror     eax, 5
 * 0000000140070069: add     eax, dword ptr [rbp+1170h+var_11B0]
 * 000000014007006C: imul    eax, r13d
 * 0000000140070070: xor     r11d, eax
 * 0000000140070073: mov     r10d, r11d
 * 0000000140070076: sub     r10d, r13d
 * 0000000140070079: xor     r10d, edx
 * 000000014007007C: xor     r10d, esi
 * 000000014007007F: mov     ecx, r10d
 * 0000000140070082: mov     eax, r10d
 * 0000000140070085: xor     ecx, r13d
 * 0000000140070088: shr     eax, 2
 * 000000014007008B: rol     ecx, 2
 * 000000014007008E: imul    ecx, dword ptr [rbp+1170h+var_1188]
 * 0000000140070092: add     ecx, eax
 * 0000000140070094: movzx   eax, word ptr [rbp+1170h+var_7E8+2]
 * 000000014007009B: xor     r11d, ecx
 * 000000014007009E: mov     ecx, r11d
 * 00000001400700A1: sub     ecx, ebx
 * 00000001400700A3: ror     ecx, 6
 * 00000001400700A6: imul    ecx, eax
 * 00000001400700A9: mov     eax, r11d
 * 00000001400700AC: rol     eax, 7
 * 00000001400700AF: add     ecx, eax
 * 00000001400700B1: xor     r10d, ecx
 * 00000001400700B4: mov     eax, r10d
 * 00000001400700B7: mov     ecx, r10d
 * 00000001400700BA: xor     eax, dword ptr [rbp+1170h+var_1188]
 * 00000001400700BD: imul    eax, dword ptr [rbp+1170h+var_11B0]
 * 00000001400700C1: ror     ecx, 9
 * 00000001400700C4: add     ecx, eax
 * 00000001400700C6: movzx   eax, word ptr [rbp+1170h+var_7E8+2]
 * 00000001400700CD: xor     r11d, ecx
 * 00000001400700D0: mov     ecx, r11d
 * 00000001400700D3: xor     ecx, eax
 * 00000001400700D5: mov     eax, r11d
 * 00000001400700D8: rol     ecx, 5
 * 00000001400700DB: imul    ecx, r13d
 * 00000001400700DF: rol     eax, 7
 * 00000001400700E2: add     ecx, eax
 * 00000001400700E4: xor     r10d, ecx
 * 00000001400700E7: movzx   ecx, word ptr [rbp+1170h+var_7E8+2]
 * 00000001400700EE: mov     edx, r10d
 * 00000001400700F1: xor     edx, r11d
 * 00000001400700F4: xor     edx, esi
 * 00000001400700F6: xor     edx, ebx
 * 00000001400700F8: mov     eax, edx
 * 00000001400700FA: ror     eax, 3
 * 00000001400700FD: sub     eax, ecx
 * 00000001400700FF: imul    eax, dword ptr [rbp+1170h+var_1188]
 * 0000000140070103: xor     r10d, eax
 * 0000000140070106: mov     ecx, r10d
 * 0000000140070109: mov     eax, r10d
 * 000000014007010C: sub     ecx, ebx
 * 000000014007010E: ror     eax, 6
 * 0000000140070111: ror     ecx, 1
 * 0000000140070113: imul    ecx, dword ptr [rbp+1170h+var_11B0]
 * 0000000140070117: sub     ecx, eax
 * 0000000140070119: xor     edx, ecx
 * 000000014007011B: lea     ecx, [rdx+rsi]
 * 000000014007011E: mov     eax, edx
 * 0000000140070120: rol     ecx, 3
 * 0000000140070123: lea     r15, [r15+8]
 * 0000000140070127: imul    ecx, r13d
 * 000000014007012B: rol     eax, 0Eh
 * 000000014007012E: add     ecx, eax
 * 0000000140070130: xor     r10d, ecx
 * 0000000140070133: mov     eax, r10d
 * 0000000140070136: ror     eax, 0Eh
 * 0000000140070139: lea     ecx, [r10+rsi]
 * 000000014007013D: rol     ecx, 0Fh
 * 0000000140070140: imul    ecx, dword ptr [rbp+1170h+var_1188]
 * 0000000140070144: sub     ecx, eax
 * 0000000140070146: movzx   eax, word ptr [rbp+1170h+var_7E8+2]
 * 000000014007014D: xor     edx, ecx
 * 000000014007014F: mov     ecx, edx
 * 0000000140070151: xor     ecx, dword ptr [rbp+1170h+var_11B0]
 * 0000000140070154: imul    ecx, eax
 * 0000000140070157: mov     eax, edx
 * 0000000140070159: shr     eax, 3
 * 000000014007015C: xor     ecx, eax
 * 000000014007015E: xor     r10d, ecx
 * 0000000140070161: mov     ecx, dword ptr [rbp+1170h+var_1188]
 * 0000000140070164: mov     r11d, r10d
 * 0000000140070167: mov     eax, r10d
 * 000000014007016A: xor     r10d, [rbp+1170h+var_1120]
 * 000000014007016E: xor     r11d, ebx
 * 0000000140070171: rol     r11d, 4
 * 0000000140070175: imul    r11d, dword ptr [rbp+1170h+var_11B0]
 * 000000014007017A: rol     eax, 2
 * 000000014007017D: mov     [rbp+1170h+var_1120], edi
 * 0000000140070180: xor     r11d, eax
 * 0000000140070183: xor     r11d, edx
 * 0000000140070186: xor     r11d, r9d
 * 0000000140070189: mov     r9d, r8d
 * 000000014007018C: mov     [r15-0Ch], r11b
 * 0000000140070190: mov     [r15-8], r10b
 * 0000000140070194: ror     r11d, 8
 * 0000000140070198: mov     [r15-0Dh], r11b
 * 000000014007019C: ror     r10d, 8
 * 00000001400701A0: mov     [r15-9], r10b
 * 00000001400701A4: ror     r11d, 8
 * 00000001400701A8: mov     [r15-0Eh], r11b
 * 00000001400701AC: ror     r10d, 8
 * 00000001400701B0: mov     [r15-0Ah], r10b
 * 00000001400701B4: ror     r11d, 8
 * 00000001400701B8: ror     r10d, 8
 * 00000001400701BC: mov     [r15-0Fh], r11b
 * 00000001400701C0: mov     [r15-0Bh], r10b
 * 00000001400701C4: ror     r10d, 8
 * 00000001400701C8: ror     r11d, 8
 * 00000001400701CC: sub     r12, 1
 * 00000001400701D0: jnz     loc_14006FF26
 * 00000001400701D6: mov     r15, [rbp+1170h+var_11B8]
 * 00000001400701DA: xor     r14d, r14d
 * 00000001400701DD: mov     r13, [rsp+1270h+var_1210]
 * 00000001400701E2: mov     rbx, [rbp+1170h+var_11E8]
 * 00000001400701E6: mov     rax, [rbp+1170h+dwBytes]
 * 00000001400701EA: mov     r9, [rbp+1170h+var_1160]
 * 00000001400701EE: mov     r10, [rbp+1170h+var_1150]
 * 00000001400701F2: mov     rdi, [rbp+1170h+var_1138]
 * 00000001400701F6: mov     r8, [rsp+1270h+lpModuleName]
 * 00000001400701FB: mov     rsi, [rbp+1170h+var_11A8]
 * 00000001400701FF: mov     rcx, r14
 * 0000000140070202: test    r8, r8
 * 0000000140070205: jz      loc_140070295
 * 000000014007020B: cmp     r8, 20h ; ' '
 * 000000014007020F: jb      short loc_140070284
 * 0000000140070211: mov     rdx, r8
 * 0000000140070214: xorps   xmm1, xmm1
 * 0000000140070217: and     rdx, 0FFFFFFFFFFFFFFE0h
 * 000000014007021B: xorps   xmm2, xmm2
 * 000000014007021E: movdqu  xmm0, xmmword ptr [rcx+rsi]
 * 0000000140070223: pxor    xmm1, xmm0
 * 0000000140070227: movdqu  xmm0, xmmword ptr [rcx+rsi+10h]
 * 000000014007022D: add     rcx, 20h ; ' '
 * 0000000140070231: pxor    xmm0, xmm2
 * 0000000140070235: movdqa  xmm2, xmm0
 * 0000000140070239: cmp     rcx, rdx
 * 000000014007023C: jb      short loc_14007021E
 * 000000014007023E: pxor    xmm1, xmm0
 * 0000000140070242: movdqa  xmm0, xmm1
 * 0000000140070246: psrldq  xmm0, 8
 * 000000014007024B: pxor    xmm1, xmm0
 * 000000014007024F: movdqa  xmm0, xmm1
 * 0000000140070253: psrldq  xmm0, 4
 * 0000000140070258: pxor    xmm1, xmm0
 * 000000014007025C: movdqa  xmm0, xmm1
 * 0000000140070260: psrldq  xmm0, 2
 * 0000000140070265: pxor    xmm1, xmm0
 * 0000000140070269: movdqa  xmm0, xmm1
 * 000000014007026D: psrldq  xmm0, 1
 * 0000000140070272: pxor    xmm1, xmm0
 * 0000000140070276: movd    edx, xmm1
 * 000000014007027A: mov     dword ptr [rbp+1170h+lpMem], edx
 * 000000014007027D: cmp     rcx, r8
 * 0000000140070280: jb      short loc_140070287
 * 0000000140070282: jmp     short loc_140070295
 * 0000000140070284: mov     edx, dword ptr [rbp+1170h+lpMem]
 * 0000000140070287: xor     dl, [rcx+rsi]
 * 000000014007028A: inc     rcx
 * 000000014007028D: cmp     rcx, r8
 * 0000000140070290: jb      short loc_140070287
 * 0000000140070292: mov     dword ptr [rbp+1170h+lpMem], edx
 * 0000000140070295: mov     r12, [rsp+1270h+var_1208]
 * 000000014007029A: mov     rcx, r9
 * 000000014007029D: mov     r11, rdi
 * 00000001400702A0: mov     [rbp+1170h+var_1130], rdi
 * 00000001400702A4: mov     rdi, [rsp+1270h+lpModuleName]
 * 00000001400702A9: mov     r9, rax
 * 00000001400702AC: mov     [rbp+1170h+var_1170], rax
 * 00000001400702B0: movzx   eax, byte ptr [rbp+1170h+lpMem]
 * 00000001400702B4: mov     [rsp+1270h+var_1210], rcx
 * 00000001400702B9: cmp     rax, [rdi+r12]
 * 00000001400702BD: mov     r12d, [rbp+1170h+var_10C0]
 * 00000001400702C4: jz      short loc_140070300
 * 00000001400702C6: call    cs:__imp_GetProcessHeap
 * 00000001400702CD: nop     dword ptr [rax+rax+00h]
 * 00000001400702D2: mov     r8, rsi; lpMem
 * 00000001400702D5: xor     edx, edx; dwFlags
 * 00000001400702D7: mov     rcx, rax; hHeap
 * 00000001400702DA: call    cs:__imp_HeapFree
 * 00000001400702E1: nop     dword ptr [rax+rax+00h]
 * 00000001400702E6: mov     r9, [rbp+1170h+dwBytes]
 * 00000001400702EA: mov     edi, 0D0000001h
 * 00000001400702EF: mov     r10, [rbp+1170h+var_1160]
 * 00000001400702F3: mov     r11, [rbp+1170h+var_1150]
 * 00000001400702F7: mov     rax, [rbp+1170h+var_1138]
 * 00000001400702FB: jmp     loc_14006EFD7
 * 0000000140070300: mov     [rbp+1170h+var_DF8], rdi
 * 0000000140070307: mov     [rbp+1170h+var_104C], r14d
 * 000000014007030E: mov     [rbp+1170h+var_DF0], rsi
 * 0000000140070315: cmp     edi, 4
 * 0000000140070318: jnb     short loc_14007033D
 * 000000014007031A: mov     rax, r11
 * 000000014007031D: mov     [rbp+1170h+var_1150], r10
 * 0000000140070321: mov     r11, r10
 * 0000000140070324: mov     [rbp+1170h+var_1138], rax
 * 0000000140070328: mov     r10, rcx
 * 000000014007032B: mov     [rbp+1170h+dwBytes], r9
 * 000000014007032F: mov     edi, 0C000003Eh
 * 0000000140070334: mov     [rbp+1170h+var_1160], rcx
 * 0000000140070338: jmp     loc_1400707E7
 * 000000014007033D: mov     eax, [rsi]
 * 000000014007033F: lea     r8, [rbp+1170h+var_DF0]
 * 0000000140070346: mov     edx, 4
 * 000000014007034B: mov     dword ptr [rbp+1170h+lpMem], eax
 * 000000014007034E: mov     rcx, rsi
 * 0000000140070351: call    RtlULongLongAdd
 * 0000000140070356: mov     edi, eax
 * 0000000140070358: mov     [rbp+1170h+var_1150], r10
 * 000000014007035C: mov     [rbp+1170h+dwBytes], r9
 * 0000000140070360: mov     rax, r11
 * 0000000140070363: mov     [rbp+1170h+var_1138], rax
 * 0000000140070367: mov     r11, r10
 * 000000014007036A: mov     r10, [rsp+1270h+var_1210]
 * 000000014007036F: mov     [rbp+1170h+var_1160], r10
 * 0000000140070373: test    edi, edi
 * 0000000140070375: js      loc_1400707E4
 * 000000014007037B: lea     r8, [rbp+1170h+var_104C]
 * 0000000140070382: mov     edx, 4
 * 0000000140070387: xor     ecx, ecx
 * 0000000140070389: call    RtlUIntAdd
 * 000000014007038E: mov     edi, eax
 * 0000000140070390: mov     [rbp+1170h+var_1150], r11
 * 0000000140070394: mov     rax, [rbp+1170h+var_1130]
 * 0000000140070398: mov     rcx, r10
 * 000000014007039B: mov     [rbp+1170h+var_1138], rax
 * 000000014007039F: mov     [rbp+1170h+dwBytes], r9
 * 00000001400703A3: mov     r8, r15
 * 00000001400703A6: mov     [rbp+1170h+var_1160], rcx
 * 00000001400703AA: mov     rdx, rbx
 * 00000001400703AD: test    edi, edi
 * 00000001400703AF: js      loc_1400707E7
 * 00000001400703B5: mov     eax, dword ptr [rsp+1270h+lpModuleName]
 * 00000001400703B9: sub     eax, [rbp+1170h+var_104C]
 * 00000001400703BF: cmp     eax, 4
 * 00000001400703C2: jnb     short loc_1400703E2
 * 00000001400703C4: mov     rax, [rbp+1170h+var_1130]
 * 00000001400703C8: mov     edi, 0C000003Eh
 * 00000001400703CD: mov     [rbp+1170h+var_1138], rax
 * 00000001400703D1: mov     [rbp+1170h+var_1150], r11
 * 00000001400703D5: mov     [rbp+1170h+dwBytes], r9
 * 00000001400703D9: mov     [rbp+1170h+var_1160], rcx
 * 00000001400703DD: jmp     loc_1400707E7
 * 00000001400703E2: mov     rcx, [rbp+1170h+var_DF0]
 * 00000001400703E9: lea     r8, [rbp+1170h+var_DF0]
 * 00000001400703F0: mov     edx, 4
 * 00000001400703F5: mov     eax, [rcx]
 * 00000001400703F7: mov     dword ptr [rbp+1170h+Src], eax
 * 00000001400703FA: call    RtlULongLongAdd
 * 00000001400703FF: mov     edi, eax
 * 0000000140070401: mov     rax, [rbp+1170h+var_1130]
 * 0000000140070405: mov     [rbp+1170h+var_1138], rax
 * 0000000140070409: mov     [rbp+1170h+var_1150], r11
 * 000000014007040D: mov     [rbp+1170h+dwBytes], r9
 * 0000000140070411: mov     [rbp+1170h+var_1160], r10
 * 0000000140070415: test    edi, edi
 * 0000000140070417: js      loc_1400707E7
 * 000000014007041D: mov     ecx, [rbp+1170h+var_104C]
 * 0000000140070423: lea     r8, [rbp+1170h+var_104C]
 * 000000014007042A: mov     edx, 4
 * 000000014007042F: call    RtlUIntAdd
 * 0000000140070434: mov     edi, eax
 * 0000000140070436: mov     [rbp+1170h+var_1150], r11
 * 000000014007043A: mov     rax, [rbp+1170h+var_1130]
 * 000000014007043E: mov     rcx, r10
 * 0000000140070441: mov     [rbp+1170h+var_1138], rax
 * 0000000140070445: mov     [rbp+1170h+dwBytes], r9
 * 0000000140070449: mov     r8, r15
 * 000000014007044C: mov     [rbp+1170h+var_1160], rcx
 * 0000000140070450: mov     rdx, rbx
 * 0000000140070453: test    edi, edi
 * 0000000140070455: js      loc_1400707E7
 * 000000014007045B: mov     eax, dword ptr [rsp+1270h+lpModuleName]
 * 000000014007045F: mov     r9d, [rbp+1170h+var_104C]
 * 0000000140070466: sub     eax, r9d
 * 0000000140070469: mov     edi, dword ptr [rbp+1170h+Src]
 * 000000014007046C: cmp     eax, edi
 * 000000014007046E: jnb     short loc_140070492
 * 0000000140070470: mov     rax, [rbp+1170h+var_1130]
 * 0000000140070474: mov     edi, 0C000003Eh
 * 0000000140070479: mov     r9, [rbp+1170h+var_1170]
 * 000000014007047D: mov     [rbp+1170h+var_1138], rax
 * 0000000140070481: mov     [rbp+1170h+dwBytes], r9
 * 0000000140070485: mov     [rbp+1170h+var_1150], r11
 * 0000000140070489: mov     [rbp+1170h+var_1160], rcx
 * 000000014007048D: jmp     loc_1400707E7
 * 0000000140070492: lea     r8, [rbp+1170h+var_104C]
 * 0000000140070499: mov     edx, edi
 * 000000014007049B: mov     ecx, r9d
 * 000000014007049E: call    RtlUIntAdd
 * 00000001400704A3: mov     r9, [rbp+1170h+var_1170]
 * 00000001400704A7: mov     edi, eax
 * 00000001400704A9: mov     rax, [rbp+1170h+var_1130]
 * 00000001400704AD: mov     [rbp+1170h+var_1138], rax
 * 00000001400704B1: mov     rdx, r10
 * 00000001400704B4: mov     [rbp+1170h+var_1150], r11
 * 00000001400704B8: mov     [rbp+1170h+dwBytes], r9
 * 00000001400704BC: mov     [rbp+1170h+var_1160], rdx
 * 00000001400704C0: mov     r8, rbx
 * 00000001400704C3: test    edi, edi
 * 00000001400704C5: js      loc_1400707E7
 * 00000001400704CB: mov     r9d, dword ptr [rsp+1270h+lpModuleName]
 * 00000001400704D0: mov     edi, dword ptr [rbp+1170h+Src]
 * 00000001400704D3: mov     rax, [rbp+1170h+var_DF0]
 * 00000001400704DA: add     rax, rdi
 * 00000001400704DD: mov     [rsp+1270h+lpModuleName], rdi
 * 00000001400704E2: lea     rcx, [rsi+r9]
 * 00000001400704E6: cmp     rcx, rax
 * 00000001400704E9: jb      loc_1400707C5
 * 00000001400704EF: mov     rcx, [rbp+1170h+var_DF0]
 * 00000001400704F6: mov     rax, rsi
 * 00000001400704F9: sub     rax, rcx
 * 00000001400704FC: sub     rax, rdi
 * 00000001400704FF: add     rax, r9
 * 0000000140070502: cmp     rax, 8
 * 0000000140070506: jnb     loc_1400707C5
 * 000000014007050C: mov     rax, [rbp+1170h+var_1130]
 * 0000000140070510: mov     edi, r14d
 * 0000000140070513: mov     r9, [rbp+1170h+var_1170]
 * 0000000140070517: mov     [rbp+1170h+var_1138], rax
 * 000000014007051B: mov     [rbp+1170h+dwBytes], r9
 * 000000014007051F: mov     [rbp+1170h+var_11C0], r14
 * 0000000140070523: mov     dword ptr [rsp+1270h+var_11F8], r14d
 * 0000000140070528: mov     [rsp+1270h+var_1208], rsi
 * 000000014007052D: mov     [rbp+1170h+var_1150], r11
 * 0000000140070531: mov     [rbp+1170h+var_1160], rdx
 * 0000000140070535: test    rcx, rcx
 * 0000000140070538: jz      loc_140070705
 * 000000014007053E: mov     rdx, [rsp+1270h+lpModuleName]
 * 0000000140070543: lea     r8, [rbp+1170h+var_DE8]
 * 000000014007054A: mov     [rbp+1170h+var_1188], rcx
 * 000000014007054E: call    RtlULongLongAdd
 * 0000000140070553: mov     edi, eax
 * 0000000140070555: mov     [rbp+1170h+var_1150], r11
 * 0000000140070559: mov     rax, [rbp+1170h+var_1130]
 * 000000014007055D: mov     rcx, r10
 * 0000000140070560: mov     [rbp+1170h+var_1138], rax
 * 0000000140070564: mov     [rbp+1170h+dwBytes], r9
 * 0000000140070568: mov     r8, r15
 * 000000014007056B: mov     [rbp+1170h+var_1160], rcx
 * 000000014007056F: mov     rdx, rbx
 * 0000000140070572: test    edi, edi
 * 0000000140070574: js      loc_1400707AF
 * 000000014007057A: mov     [rbp+1170h+var_1160], rcx
 * 000000014007057E: mov     rcx, [rbp+1170h+var_DE8]
 * 0000000140070585: cmp     [rbp+1170h+var_1188], rcx
 * 0000000140070589: mov     rcx, r10
 * 000000014007058C: mov     [rsp+1270h+var_1208], rsi
 * 0000000140070591: mov     [rbp+1170h+var_1138], rax
 * 0000000140070595: mov     [rbp+1170h+var_1150], r11
 * 0000000140070599: mov     [rbp+1170h+dwBytes], r9
 * 000000014007059D: jnb     loc_1400706D6
 * 00000001400705A3: mov     [rsp+1270h+var_1208], rsi
 * 00000001400705A8: mov     rsi, [rbp+1170h+var_1188]
 * 00000001400705AC: mov     [rbp+1170h+var_1138], rax
 * 00000001400705B0: mov     [rbp+1170h+var_1150], r11
 * 00000001400705B4: mov     [rbp+1170h+dwBytes], r9
 * 00000001400705B8: mov     [rbp+1170h+var_1160], rcx
 * 00000001400705BC: mov     [rbp+1170h+var_1130], rax
 * 00000001400705C0: lea     r8, [rbp+1170h+var_DE0]
 * 00000001400705C7: mov     rax, [rsp+1270h+var_1208]
 * 00000001400705CC: mov     edx, 4
 * 00000001400705D1: mov     rcx, rsi
 * 00000001400705D4: mov     [rbp+1170h+var_1188], rax
 * 00000001400705D8: call    RtlULongLongAdd
 * 00000001400705DD: mov     edi, eax
 * 00000001400705DF: test    eax, eax
 * 00000001400705E1: js      loc_1400706F5
 * 00000001400705E7: mov     rax, [rbp+1170h+var_DE8]
 * 00000001400705EE: cmp     [rbp+1170h+var_DE0], rax
 * 00000001400705F5: ja      loc_1400706C3
 * 00000001400705FB: mov     edx, [rsi]
 * 00000001400705FD: lea     r8, [rbp+1170h+var_1048]
 * 0000000140070604: mov     ecx, 4
 * 0000000140070609: call    RtlUIntAdd
 * 000000014007060E: mov     edi, eax
 * 0000000140070610: test    eax, eax
 * 0000000140070612: js      loc_1400706C8
 * 0000000140070618: mov     edx, [rbp+1170h+var_1048]
 * 000000014007061E: lea     r8, [rbp+1170h+var_DD8]
 * 0000000140070625: mov     rcx, rsi
 * 0000000140070628: call    RtlULongLongAdd
 * 000000014007062D: mov     rsi, [rbp+1170h+var_1188]
 * 0000000140070631: mov     edi, eax
 * 0000000140070633: mov     rax, [rbp+1170h+var_1130]
 * 0000000140070637: mov     [rbp+1170h+var_1138], rax
 * 000000014007063B: mov     [rbp+1170h+var_1150], r11
 * 000000014007063F: mov     rdx, r10
 * 0000000140070642: mov     [rbp+1170h+dwBytes], r9
 * 0000000140070646: mov     [rbp+1170h+var_1160], rdx
 * 000000014007064A: mov     r8, rbx
 * 000000014007064D: test    edi, edi
 * 000000014007064F: js      loc_1400707E7
 * 0000000140070655: mov     rsi, [rbp+1170h+var_DD8]
 * 000000014007065C: mov     rcx, [rbp+1170h+var_DE8]
 * 0000000140070663: mov     [rbp+1170h+var_1160], rdx
 * 0000000140070667: mov     [rbp+1170h+var_1150], r11
 * 000000014007066B: mov     [rbp+1170h+dwBytes], r9
 * 000000014007066F: cmp     rsi, rcx
 * 0000000140070672: ja      short loc_1400706B1
 * 0000000140070674: mov     rax, [rbp+1170h+var_1188]
 * 0000000140070678: inc     dword ptr [rsp+1270h+var_11F8]
 * 000000014007067C: mov     [rsp+1270h+var_1208], rax
 * 0000000140070681: mov     rax, [rbp+1170h+var_1130]
 * 0000000140070685: mov     [rbp+1170h+var_1138], rax
 * 0000000140070689: cmp     rsi, rcx
 * 000000014007068C: jb      loc_1400705BC
 * 0000000140070692: mov     rax, [rbp+1170h+var_1188]
 * 0000000140070696: mov     [rsp+1270h+var_1208], rax
 * 000000014007069B: mov     rax, [rbp+1170h+var_1130]
 * 000000014007069F: mov     [rbp+1170h+var_1138], rax
 * 00000001400706A3: mov     [rbp+1170h+var_1150], r11
 * 00000001400706A7: mov     [rbp+1170h+dwBytes], r9
 * 00000001400706AB: mov     [rbp+1170h+var_1160], rdx
 * 00000001400706AF: jmp     short loc_1400706E1
 * 00000001400706B1: mov     rsi, [rbp+1170h+var_1188]
 * 00000001400706B5: mov     [rbp+1170h+var_1138], rax
 * 00000001400706B9: mov     edi, 0C000000Dh
 * 00000001400706BE: jmp     loc_1400707E7
 * 00000001400706C3: mov     edi, 0C000000Dh
 * 00000001400706C8: mov     rax, [rbp+1170h+var_1138]
 * 00000001400706CC: mov     rsi, [rsp+1270h+var_1208]
 * 00000001400706D1: jmp     loc_1400707E7
 * 00000001400706D6: mov     rsi, [rbp+1170h+var_1188]
 * 00000001400706DA: mov     rcx, [rbp+1170h+var_DE8]
 * 00000001400706E1: cmp     rsi, rcx
 * 00000001400706E4: jz      short loc_1400706FE
 * 00000001400706E6: mov     rsi, [rsp+1270h+var_1208]
 * 00000001400706EB: mov     edi, 0C000000Dh
 * 00000001400706F0: jmp     loc_1400707E7
 * 00000001400706F5: mov     rax, [rbp+1170h+var_1138]
 * 00000001400706F9: jmp     loc_1400707AA
 * 00000001400706FE: mov     rcx, [rbp+1170h+var_DF0]
 * 0000000140070705: cmp     dword ptr [rbp+1170h+Src], 0
 * 0000000140070709: jz      short loc_140070767
 * 000000014007070B: call    cs:__imp_GetProcessHeap
 * 0000000140070712: nop     dword ptr [rax+rax+00h]
 * 0000000140070717: mov     rsi, [rsp+1270h+lpModuleName]
 * 000000014007071C: mov     edx, 8; dwFlags
 * 0000000140070721: mov     rcx, rax; hHeap
 * 0000000140070724: mov     r8, rsi; dwBytes
 * 0000000140070727: call    cs:__imp_HeapAlloc
 * 000000014007072E: nop     dword ptr [rax+rax+00h]
 * 0000000140070733: mov     r9, [rbp+1170h+dwBytes]
 * 0000000140070737: test    rax, rax
 * 000000014007073A: mov     r10, [rbp+1170h+var_1160]
 * 000000014007073E: mov     r11, [rbp+1170h+var_1150]
 * 0000000140070742: mov     [rbp+1170h+var_11C0], rax
 * 0000000140070746: mov     rax, [rbp+1170h+var_1138]
 * 000000014007074A: jnz     short loc_14007075B
 * 000000014007074C: mov     rsi, [rsp+1270h+var_1208]
 * 0000000140070751: mov     edi, 0C0000017h
 * 0000000140070756: jmp     loc_1400707E7
 * 000000014007075B: mov     rcx, [rbp+1170h+var_DF0]
 * 0000000140070762: mov     edi, r14d
 * 0000000140070765: jmp     short loc_14007076C
 * 0000000140070767: mov     rsi, [rsp+1270h+lpModuleName]
 * 000000014007076C: test    rcx, rcx
 * 000000014007076F: jz      short loc_140070795
 * 0000000140070771: mov     r8, rsi; Size
 * 0000000140070774: mov     rdx, rcx; Src
 * 0000000140070777: mov     rsi, [rbp+1170h+var_11C0]
 * 000000014007077B: mov     rcx, rsi; void *
 * 000000014007077E: call    memcpy_0
 * 0000000140070783: mov     r9, [rbp+1170h+dwBytes]
 * 0000000140070787: mov     r10, [rbp+1170h+var_1160]
 * 000000014007078B: mov     r11, [rbp+1170h+var_1150]
 * 000000014007078F: mov     rax, [rbp+1170h+var_1138]
 * 0000000140070793: jmp     short loc_140070799
 * 0000000140070795: mov     rsi, [rbp+1170h+var_11C0]
 * 0000000140070799: mov     ecx, dword ptr [rsp+1270h+var_11F8]
 * 000000014007079D: mov     dword ptr [rbp+1170h+var_CB0], ecx
 * 00000001400707A3: mov     [rbp+1170h+var_CB0+8], rsi
 * 00000001400707AA: mov     rsi, [rsp+1270h+var_1208]
 * 00000001400707AF: test    edi, edi
 * 00000001400707B1: js      short loc_1400707E7
 * 00000001400707B3: mov     ecx, dword ptr [rbp+1170h+lpMem]
 * 00000001400707B6: cmp     ecx, dword ptr [rbp+1170h+var_CB0]
 * 00000001400707BC: jz      short loc_1400707E7
 * 00000001400707BE: mov     edi, 0C000003Eh
 * 00000001400707C3: jmp     short loc_1400707E7
 * 00000001400707C5: mov     rax, [rbp+1170h+var_1130]
 * 00000001400707C9: mov     r9, [rbp+1170h+var_1170]
 * 00000001400707CD: mov     edi, 0C000003Eh
 * 00000001400707D2: mov     [rbp+1170h+var_1138], rax
 * 00000001400707D6: mov     [rbp+1170h+var_1150], r11
 * 00000001400707DA: mov     [rbp+1170h+dwBytes], r9
 * 00000001400707DE: mov     [rbp+1170h+var_1160], rdx
 * 00000001400707E2: jmp     short loc_1400707E7
 * 00000001400707E4: mov     rsi, rcx
 * 00000001400707E7: bts     edi, 1Ch
 * 00000001400707EB: jmp     loc_14006EFDA
 * 00000001400707F0: mov     rbx, [rbp+1170h+var_11E8]
 * 00000001400707F4: mov     edi, 0D0000001h
 * 00000001400707F9: mov     rsi, r14
 * 00000001400707FC: jmp     loc_14006EFDF
 * 0000000140070801: mov     rbx, [rbp+1170h+var_11E8]
 * 0000000140070805: jmp     loc_14006EFD4
 * 000000014007080A: mov     rbx, [rbp+1170h+dwBytes]
 * 000000014007080E: call    cs:__imp_GetProcessHeap
 * 0000000140070815: nop     dword ptr [rax+rax+00h]
 * 000000014007081A: mov     r8, rbx; lpMem
 * 000000014007081D: xor     edx, edx; dwFlags
 * 000000014007081F: mov     rcx, rax; hHeap
 * 0000000140070822: call    cs:__imp_HeapFree
 * 0000000140070829: nop     dword ptr [rax+rax+00h]
 * 000000014007082E: mov     r10, [rbp+1170h+var_1160]
 * 0000000140070832: mov     r11, [rbp+1170h+var_1150]
 * 0000000140070836: mov     rax, [rbp+1170h+var_1138]
 * 000000014007083A: test    r10, r10
 * 000000014007083D: jz      short loc_140070868
 * 000000014007083F: call    cs:__imp_GetProcessHeap
 * 0000000140070846: nop     dword ptr [rax+rax+00h]
 * 000000014007084B: mov     r8, [rbp+1170h+var_1160]; lpMem
 * 000000014007084F: xor     edx, edx; dwFlags
 * 0000000140070851: mov     rcx, rax; hHeap
 * 0000000140070854: call    cs:__imp_HeapFree
 * 000000014007085B: nop     dword ptr [rax+rax+00h]
 * 0000000140070860: mov     r11, [rbp+1170h+var_1150]
 * 0000000140070864: mov     rax, [rbp+1170h+var_1138]
 * 0000000140070868: test    r11, r11
 * 000000014007086B: jz      short loc_140070892
 * 000000014007086D: call    cs:__imp_GetProcessHeap
 * 0000000140070874: nop     dword ptr [rax+rax+00h]
 * 0000000140070879: mov     r8, [rbp+1170h+var_1150]; lpMem
 * 000000014007087D: xor     edx, edx; dwFlags
 * 000000014007087F: mov     rcx, rax; hHeap
 * 0000000140070882: call    cs:__imp_HeapFree
 * 0000000140070889: nop     dword ptr [rax+rax+00h]
 * 000000014007088E: mov     rax, [rbp+1170h+var_1138]
 * 0000000140070892: test    rax, rax
 * 0000000140070895: jz      loc_140070954
 * 000000014007089B: mov     rbx, [rax+8]
 * 000000014007089F: test    rbx, rbx
 * 00000001400708A2: jz      short loc_1400708CC
 * 00000001400708A4: call    cs:__imp_GetProcessHeap
 * 00000001400708AB: nop     dword ptr [rax+rax+00h]
 * 00000001400708B0: mov     r8, rbx; lpMem
 * 00000001400708B3: xor     edx, edx; dwFlags
 * 00000001400708B5: mov     rcx, rax; hHeap
 * 00000001400708B8: call    cs:__imp_HeapFree
 * 00000001400708BF: nop     dword ptr [rax+rax+00h]
 * 00000001400708C4: mov     rax, [rbp+1170h+var_1138]
 * 00000001400708C8: mov     [rax+8], r14
 * 00000001400708CC: mov     rbx, [rax+18h]
 * 00000001400708D0: test    rbx, rbx
 * 00000001400708D3: jz      short loc_1400708FD
 * 00000001400708D5: call    cs:__imp_GetProcessHeap
 * 00000001400708DC: nop     dword ptr [rax+rax+00h]
 * 00000001400708E1: mov     r8, rbx; lpMem
 * 00000001400708E4: xor     edx, edx; dwFlags
 * 00000001400708E6: mov     rcx, rax; hHeap
 * 00000001400708E9: call    cs:__imp_HeapFree
 * 00000001400708F0: nop     dword ptr [rax+rax+00h]
 * 00000001400708F5: mov     rax, [rbp+1170h+var_1138]
 * 00000001400708F9: mov     [rax+18h], r14
 * 00000001400708FD: mov     rbx, [rax+28h]
 * 0000000140070901: test    rbx, rbx
 * 0000000140070904: jz      short loc_140070930
 * 0000000140070906: call    cs:__imp_GetProcessHeap
 * 000000014007090D: nop     dword ptr [rax+rax+00h]
 * 0000000140070912: mov     r8, rbx; lpMem
 * 0000000140070915: xor     edx, edx; dwFlags
 * 0000000140070917: mov     rcx, rax; hHeap
 * 000000014007091A: call    cs:__imp_HeapFree
 * 0000000140070921: nop     dword ptr [rax+rax+00h]
 * 0000000140070926: mov     rbx, [rbp+1170h+var_1138]
 * 000000014007092A: mov     [rbx+28h], r14
 * 000000014007092E: jmp     short loc_140070934
 * 0000000140070930: mov     rbx, [rbp+1170h+var_1138]
 * 0000000140070934: call    cs:__imp_GetProcessHeap
 * 000000014007093B: nop     dword ptr [rax+rax+00h]
 * 0000000140070940: mov     r8, rbx; lpMem
 * 0000000140070943: xor     edx, edx; dwFlags
 * 0000000140070945: mov     rcx, rax; hHeap
 * 0000000140070948: call    cs:__imp_HeapFree
 * 000000014007094F: nop     dword ptr [rax+rax+00h]
 * 0000000140070954: test    rsi, rsi
 * 0000000140070957: jz      short loc_140070979
 * 0000000140070959: call    cs:__imp_GetProcessHeap
 * 0000000140070960: nop     dword ptr [rax+rax+00h]
 * 0000000140070965: mov     r8, rsi; lpMem
 * 0000000140070968: xor     edx, edx; dwFlags
 * 000000014007096A: mov     rcx, rax; hHeap
 * 000000014007096D: call    cs:__imp_HeapFree
 * 0000000140070974: nop     dword ptr [rax+rax+00h]
 * 0000000140070979: test    edi, edi
 * 000000014007097B: js      loc_140070A5B
 * 0000000140070981: mov     eax, dword ptr [rbp+1170h+var_CB0]
 * 0000000140070987: cmp     eax, 1
 * 000000014007098A: jb      loc_140070A5B
 * 0000000140070990: mov     rdi, [rbp+1170h+var_CB0+8]
 * 0000000140070997: test    rdi, rdi
 * 000000014007099A: jz      loc_140070A5B
 * 00000001400709A0: test    eax, eax
 * 00000001400709A2: jz      loc_140070A5B
 * 00000001400709A8: mov     r11d, [rdi]
 * 00000001400709AB: lea     r8, [rbp+1170h+var_DD0]
 * 00000001400709B2: mov     edx, 4
 * 00000001400709B7: mov     [rbp+1170h+var_DD0], rdi
 * 00000001400709BE: mov     rcx, rdi
 * 00000001400709C1: call    RtlULongLongAdd
 * 00000001400709C6: test    eax, eax
 * 00000001400709C8: js      loc_140070A5B
 * 00000001400709CE: mov     rax, [rbp+1170h+var_DD0]
 * 00000001400709D5: test    r11d, r11d
 * 00000001400709D8: cmovz   rax, r14
 * 00000001400709DC: mov     [rbp+1170h+var_DD0], rax
 * 00000001400709E3: cmp     r11d, 4
 * 00000001400709E7: jnz     short loc_140070A5B
 * 00000001400709E9: cmp     dword ptr [rax], 0
 * 00000001400709EC: jl      short loc_140070A5B
 * 00000001400709EE: test    rdi, rdi
 * 00000001400709F1: jz      short loc_140070A5B
 * 00000001400709F3: cmp     dword ptr [rbp+1170h+var_CB0], 1
 * 00000001400709FA: mov     r11d, 4
 * 0000000140070A00: jbe     short loc_140070A61
 * 0000000140070A02: mov     [rbp+1170h+var_DC8], rcx
 * 0000000140070A09: mov     edi, r14d
 * 0000000140070A0C: mov     r9d, [rcx]
 * 0000000140070A0F: lea     r8, [rbp+1170h+var_DC8]
 * 0000000140070A16: mov     rdx, r11
 * 0000000140070A19: call    RtlULongLongAdd
 * 0000000140070A1E: test    eax, eax
 * 0000000140070A20: js      short loc_140070A61
 * 0000000140070A22: mov     rcx, [rbp+1170h+var_DC8]
 * 0000000140070A29: lea     r8, [rbp+1170h+var_DC8]
 * 0000000140070A30: mov     edx, r9d
 * 0000000140070A33: call    RtlULongLongAdd
 * 0000000140070A38: test    eax, eax
 * 0000000140070A3A: js      short loc_140070A61
 * 0000000140070A3C: mov     rcx, [rbp+1170h+var_DC8]
 * 0000000140070A43: inc     edi
 * 0000000140070A45: cmp     edi, 1
 * 0000000140070A48: jb      short loc_140070A0C
 * 0000000140070A4A: lea     r8, [rbp+1170h+var_DC8]
 * 0000000140070A51: mov     rdx, r11
 * 0000000140070A54: call    RtlULongLongAdd
 * 0000000140070A59: jmp     short loc_140070A61
 * 0000000140070A5B: mov     r11d, 4
 * 0000000140070A61: mov     rdi, [rbp+1170h+var_CDC+4]
 * 0000000140070A68: mov     dword ptr [rbp+1170h+var_CDC], r14d
 * 0000000140070A6F: mov     [rbp+1170h+var_CE0], r14d
 * 0000000140070A76: test    rdi, rdi
 * 0000000140070A79: jz      short loc_140070AA8
 * 0000000140070A7B: call    cs:__imp_GetProcessHeap
 * 0000000140070A82: nop     dword ptr [rax+rax+00h]
 * 0000000140070A87: mov     r8, rdi; lpMem
 * 0000000140070A8A: xor     edx, edx; dwFlags
 * 0000000140070A8C: mov     rcx, rax; hHeap
 * 0000000140070A8F: call    cs:__imp_HeapFree
 * 0000000140070A96: nop     dword ptr [rax+rax+00h]
 * 0000000140070A9B: mov     [rbp+1170h+var_CDC+4], r14
 * 0000000140070AA2: mov     r11d, 4
 * 0000000140070AA8: mov     rdi, [rbp+1170h+var_CB0+8]
 * 0000000140070AAF: mov     dword ptr [rbp+1170h+var_CB0+4], r14d
 * 0000000140070AB6: mov     dword ptr [rbp+1170h+var_CB0], r14d
 * 0000000140070ABD: test    rdi, rdi
 * 0000000140070AC0: jz      short loc_140070AEF
 * 0000000140070AC2: call    cs:__imp_GetProcessHeap
 * 0000000140070AC9: nop     dword ptr [rax+rax+00h]
 * 0000000140070ACE: mov     r8, rdi; lpMem
 * 0000000140070AD1: xor     edx, edx; dwFlags
 * 0000000140070AD3: mov     rcx, rax; hHeap
 * 0000000140070AD6: call    cs:__imp_HeapFree
 * 0000000140070ADD: nop     dword ptr [rax+rax+00h]
 * 0000000140070AE2: mov     [rbp+1170h+var_CB0+8], r14
 * 0000000140070AE9: mov     r11d, 4
 * 0000000140070AEF: test    r15, r15
 * 0000000140070AF2: jz      short loc_140070B1A
 * 0000000140070AF4: call    cs:__imp_GetProcessHeap
 * 0000000140070AFB: nop     dword ptr [rax+rax+00h]
 * 0000000140070B00: mov     r8, r15; lpMem
 * 0000000140070B03: xor     edx, edx; dwFlags
 * 0000000140070B05: mov     rcx, rax; hHeap
 * 0000000140070B08: call    cs:__imp_HeapFree
 * 0000000140070B0F: nop     dword ptr [rax+rax+00h]
 * 0000000140070B14: mov     r11d, 4
 * 0000000140070B1A: test    r13, r13
 * 0000000140070B1D: jz      short loc_140070B45
 * 0000000140070B1F: call    cs:__imp_GetProcessHeap
 * 0000000140070B26: nop     dword ptr [rax+rax+00h]
 * 0000000140070B2B: mov     r8, r13; lpMem
 * 0000000140070B2E: xor     edx, edx; dwFlags
 * 0000000140070B30: mov     rcx, rax; hHeap
 * 0000000140070B33: call    cs:__imp_HeapFree
 * 0000000140070B3A: nop     dword ptr [rax+rax+00h]
 * 0000000140070B3F: mov     r11d, 4
 * 0000000140070B45: mov     r9d, 1
 * 0000000140070B4B: mov     rax, [rbp+1170h+var_FE0]
 * 0000000140070B52: lea     r13, unk_1400E2BD0
 * 0000000140070B59: mov     ebx, [rbp+1170h+var_1148]
 * 0000000140070B5C: mov     [rbp+1170h+var_F88], rax
 * 0000000140070B63: mov     [rbp+1170h+var_1130], r14
 * 0000000140070B67: jmp     short loc_140070B77
 * 0000000140070B69: mov     ebx, [rbp+1170h+var_1148]
 * 0000000140070B6C: lea     r13, unk_1400E2BD0
 * 0000000140070B73: mov     r12d, [rbp+1170h+Buffer]
 * 0000000140070B77: xor     eax, eax
 * 0000000140070B79: lock cmpxchg cs:dword_1400E31C0, r9d
 * 0000000140070B82: jnz     short loc_140070B77
 * 0000000140070B84: mov     eax, cs:dword_1400E25C8
 * 0000000140070B8A: test    eax, eax
 * 0000000140070B8C: jle     loc_140070E5B
 * 0000000140070B92: sub     eax, 1
 * 0000000140070B95: mov     cs:dword_1400E25C8, eax
 * 0000000140070B9B: jnz     loc_140070E5B
 * 0000000140070BA1: mov     rdi, r13
 * 0000000140070BA4: mov     rcx, [rdi]; hLibModule
 * 0000000140070BA7: test    rcx, rcx
 * 0000000140070BAA: jz      short loc_140070BBF
 * 0000000140070BAC: call    cs:__imp_FreeLibrary
 * 0000000140070BB3: nop     dword ptr [rax+rax+00h]
 * 0000000140070BB8: mov     r11, [rbp+1170h+var_1010]
 * 0000000140070BBF: add     rdi, 18h
 * 0000000140070BC3: sub     r11, 1
 * 0000000140070BC7: mov     [rbp+1170h+var_1010], r11
 * 0000000140070BCE: jnz     short loc_140070BA4
 * 0000000140070BD0: xor     edx, edx; Val
 * 0000000140070BD2: mov     rcx, r13; void *
 * 0000000140070BD5: lea     r8d, [rdx+60h]; Size
 * 0000000140070BD9: call    memset_0
 * 0000000140070BDE: lea     rax, sub_1400A4670
 * 0000000140070BE5: mov     cs:qword_1400DD0D0, r14
 * 0000000140070BEC: mov     cs:off_1400DD000, rax
 * 0000000140070BF3: lea     rax, sub_1400A46A0
 * 0000000140070BFA: mov     cs:off_1400DD008, rax
 * 0000000140070C01: lea     rax, sub_1400A46D0
 * 0000000140070C08: mov     cs:off_1400DD010, rax
 * 0000000140070C0F: lea     rax, sub_1400A4700
 * 0000000140070C16: mov     cs:off_1400DD018, rax
 * 0000000140070C1D: lea     rax, sub_1400A4730
 * 0000000140070C24: mov     cs:off_1400DD020, rax
 * 0000000140070C2B: lea     rax, sub_1400A4760
 * 0000000140070C32: mov     cs:off_1400DD028, rax
 * 0000000140070C39: lea     rax, sub_1400A4790
 * 0000000140070C40: mov     cs:off_1400DD030, rax
 * 0000000140070C47: lea     rax, sub_1400A47C0
 * 0000000140070C4E: mov     cs:off_1400DD038, rax
 * 0000000140070C55: lea     rax, sub_1400401A0
 * 0000000140070C5C: mov     cs:off_1400DD040, rax
 * 0000000140070C63: lea     rax, sub_1400401B0
 * 0000000140070C6A: mov     cs:off_1400DD048, rax
 * 0000000140070C71: lea     rax, sub_1400A4850
 * 0000000140070C78: mov     cs:off_1400DD050, rax
 * 0000000140070C7F: lea     rax, sub_1400A48E0
 * 0000000140070C86: mov     cs:off_1400DD058, rax
 * 0000000140070C8D: lea     rax, sub_1400A4940
 * 0000000140070C94: mov     cs:off_1400DD060, rax
 * 0000000140070C9B: lea     rax, sub_1400A49A0
 * 0000000140070CA2: mov     cs:off_1400DD068, rax
 * 0000000140070CA9: lea     rax, sub_1400A4A00
 * 0000000140070CB0: mov     cs:off_1400DD070, rax
 * 0000000140070CB7: lea     rax, sub_1400A4C90
 * 0000000140070CBE: mov     cs:off_1400DD078, rax
 * 0000000140070CC5: lea     rax, sub_140040220
 * 0000000140070CCC: mov     cs:off_1400DD080, rax
 * 0000000140070CD3: lea     rax, sub_1400A4CC0
 * 0000000140070CDA: mov     cs:off_1400DD088, rax
 * 0000000140070CE1: lea     rax, sub_1400A4970
 * 0000000140070CE8: mov     cs:off_1400DD090, rax
 * 0000000140070CEF: lea     rax, sub_1400A4AC0
 * 0000000140070CF6: mov     cs:off_1400DD098, rax
 * 0000000140070CFD: lea     rax, sub_1400A4B20
 * 0000000140070D04: mov     cs:off_1400DD0A0, rax
 * 0000000140070D0B: lea     rax, sub_1400A4B80
 * 0000000140070D12: mov     cs:off_1400DD0A8, rax
 * 0000000140070D19: lea     rax, sub_1400A4BB0
 * 0000000140070D20: mov     cs:off_1400DD0B0, rax
 * 0000000140070D27: lea     rax, sub_1400401F0
 * 0000000140070D2E: mov     cs:off_1400DD0B8, rax
 * 0000000140070D35: lea     rax, sub_1400A4BE0
 * 0000000140070D3C: mov     cs:off_1400DD0C0, rax
 * 0000000140070D43: lea     rax, sub_1400A4CF0
 * 0000000140070D4A: mov     cs:off_1400DD0C8, rax
 * 0000000140070D51: lea     rax, sub_140040190
 * 0000000140070D58: mov     cs:off_1400DD0D8, rax
 * 0000000140070D5F: lea     rax, sub_1400A47F0
 * 0000000140070D66: mov     cs:off_1400DD0E0, rax
 * 0000000140070D6D: lea     rax, sub_1400A4820
 * 0000000140070D74: mov     cs:off_1400DD0E8, rax
 * 0000000140070D7B: lea     rax, sub_1400A4880
 * 0000000140070D82: mov     cs:off_1400DD0F0, rax
 * 0000000140070D89: lea     rax, sub_1400A48B0
 * 0000000140070D90: mov     cs:off_1400DD0F8, rax
 * 0000000140070D97: lea     rax, sub_1400A4910
 * 0000000140070D9E: mov     cs:off_1400DD100, rax
 * 0000000140070DA5: lea     rax, sub_1400401C0
 * 0000000140070DAC: mov     cs:off_1400DD108, rax
 * 0000000140070DB3: lea     rax, sub_1400A49D0
 * 0000000140070DBA: mov     cs:off_1400DD110, rax
 * 0000000140070DC1: lea     rax, sub_1400A4A30
 * 0000000140070DC8: mov     cs:off_1400DD118, rax
 * 0000000140070DCF: lea     rax, sub_1400A4A60
 * 0000000140070DD6: mov     cs:off_1400DD120, rax
 * 0000000140070DDD: lea     rax, sub_1400A4A90
 * 0000000140070DE4: mov     cs:off_1400DD128, rax
 * 0000000140070DEB: lea     rax, sub_1400A4AF0
 * 0000000140070DF2: mov     cs:off_1400DD130, rax
 * 0000000140070DF9: lea     rax, sub_1400A4B50
 * 0000000140070E00: mov     cs:off_1400DD138, rax
 * 0000000140070E07: lea     rax, sub_1400401D0
 * 0000000140070E0E: mov     cs:off_1400DD140, rax
 * 0000000140070E15: lea     rax, sub_1400401E0
 * 0000000140070E1C: mov     cs:off_1400DD148, rax
 * 0000000140070E23: lea     rax, sub_140040200
 * 0000000140070E2A: mov     cs:off_1400DD150, rax
 * 0000000140070E31: lea     rax, sub_140040210
 * 0000000140070E38: mov     cs:off_1400DD158, rax
 * 0000000140070E3F: lea     rax, sub_1400A4C10
 * 0000000140070E46: mov     cs:off_1400DD160, rax
 * 0000000140070E4D: lea     rax, sub_1400A4D20
 * 0000000140070E54: mov     cs:off_1400DD168, rax
 * 0000000140070E5B: mov     eax, r14d
 * 0000000140070E5E: lea     rcx, [rbp+1170h+var_1130]
 * 0000000140070E62: xchg    eax, cs:dword_1400E31C0
 * 0000000140070E68: call    ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ; CAutoPtr<ushort *,&DeleteSidString(ushort *)>::Free(void)
 * 0000000140070E6D: test    ebx, ebx
 * 0000000140070E6F: jns     loc_1400052B6
 * 0000000140070E75: cmp     ebx, 0D0000034h
 * 0000000140070E7B: jz      short loc_140070EA1
 * 0000000140070E7D: cmp     ebx, 0D00000E5h
 * 0000000140070E83: jz      short loc_140070EA1
 * 0000000140070E85: cmp     ebx, 0C004D501h
 * 0000000140070E8B: jz      short loc_140070EA1
 * 0000000140070E8D: cmp     ebx, 0D000003Eh
 * 0000000140070E93: jz      short loc_140070EA1
 * 0000000140070E95: cmp     ebx, 8007007Ah
 * 0000000140070E9B: jz      loc_1400052CD
 * 0000000140070EA1: lea     rcx, [rbp+1170h+var_F88]
 * 0000000140070EA8: call    ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ; CAutoPtr<ushort *,&DeleteSidString(ushort *)>::Free(void)
 * 0000000140070EAD: mov     dl, 1
 * 0000000140070EAF: lea     rcx, ?impl@?1??GetImpl@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CAAEAV?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@3@XZ@4V453@A; wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions> `wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl(void)'::`2'::impl
 * 0000000140070EB6: call    ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z; wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsage(bool,wil::ReportingKind,unsigned __int64)
 * 0000000140070EBB: nop
 * 0000000140070EBC: jmp     loc_1400052F9
 */
