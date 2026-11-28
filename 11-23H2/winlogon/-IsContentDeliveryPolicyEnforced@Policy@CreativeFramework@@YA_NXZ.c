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
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     StringCchLengthW @ 0x140056DD8 (StringCchLengthW.c)
 *     memcpy_0 @ 0x1400575BE (memcpy_0.c)
 *     memset_0 @ 0x1400575D6 (memset_0.c)
 *     wcscmp_0 @ 0x1400575E2 (wcscmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x140057640 (_alloca_probe.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140079E30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1400A5D74 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x1400A5DA4 (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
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
 * 00000001400052B1: jmp     loc_14005FE1A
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
 * 000000014005FE1A: xor     eax, eax
 * 000000014005FE1C: lock cmpxchg cs:dword_1400E41E0, ecx
 * 000000014005FE24: jnz     short loc_14005FE1A
 * 000000014005FE26: mov     eax, cs:dword_1400E35C8
 * 000000014005FE2C: mov     edi, 4
 * 000000014005FE31: mov     [rbp+1170h+var_1010], rdi
 * 000000014005FE38: mov     r13d, 0FFFFFFFFh
 * 000000014005FE3E: mov     [rbp+1170h+var_1120], r13d
 * 000000014005FE42: test    eax, eax
 * 000000014005FE44: jnz     loc_140060683
 * 000000014005FE4A: mov     ecx, 338h
 * 000000014005FE4F: mov     dword ptr [rbp+1170h+var_1158], r14d
 * 000000014005FE53: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 000000014005FE57: mov     [rbp+1170h+var_1148], r14d
 * 000000014005FE5B: call    WlSecureDesktop_midl_user_allocate
 * 000000014005FE60: mov     [rbp+1170h+lpMem], rax
 * 000000014005FE64: test    rax, rax
 * 000000014005FE67: jz      loc_140060224
 * 000000014005FE6D: mov     [rbp+1170h+var_1180], r13d
 * 000000014005FE71: lea     rsi, unk_1400BFDE2
 * 000000014005FE78: mov     ebx, [rbp+1170h+var_1180]
 * 000000014005FE7B: lea     r13, [rax+7]
 * 000000014005FE7F: mov     r11d, r14d
 * 000000014005FE82: lea     r12d, [rdi+63h]
 * 000000014005FE86: mov     r10d, r14d
 * 000000014005FE89: movzx   eax, byte ptr [rsi-1]
 * 000000014005FE8D: movzx   r9d, byte ptr [rsi-2]
 * 000000014005FE92: movzx   r8d, byte ptr [rsi+2]
 * 000000014005FE97: lea     rsi, [rsi+8]
 * 000000014005FE9B: shl     r9d, 8
 * 000000014005FE9F: or      r9d, eax
 * 000000014005FEA2: shl     r8d, 8
 * 000000014005FEA6: movzx   eax, byte ptr [rsi-8]
 * 000000014005FEAA: shl     r9d, 8
 * 000000014005FEAE: or      r9d, eax
 * 000000014005FEB1: movzx   eax, byte ptr [rsi-7]
 * 000000014005FEB5: shl     r9d, 8
 * 000000014005FEB9: or      r9d, eax
 * 000000014005FEBC: movzx   eax, byte ptr [rsi-5]
 * 000000014005FEC0: or      r8d, eax
 * 000000014005FEC3: xor     r10d, r9d
 * 000000014005FEC6: movzx   eax, byte ptr [rsi-4]
 * 000000014005FECA: shl     r8d, 8
 * 000000014005FECE: or      r8d, eax
 * 000000014005FED1: movzx   eax, byte ptr [rsi-3]
 * 000000014005FED5: shl     r8d, 8
 * 000000014005FED9: or      r8d, eax
 * 000000014005FEDC: mov     edi, r8d
 * 000000014005FEDF: xor     edi, r11d
 * 000000014005FEE2: xor     edi, r10d
 * 000000014005FEE5: xor     edi, 0AC987321h
 * 000000014005FEEB: lea     eax, [rdi+54969FA2h]
 * 000000014005FEF1: rol     eax, 5
 * 000000014005FEF4: imul    ecx, eax, 137Fh
 * 000000014005FEFA: mov     eax, edi
 * 000000014005FEFC: rol     eax, 0Ah
 * 000000014005FEFF: add     ecx, eax
 * 000000014005FF01: xor     r10d, ecx
 * 000000014005FF04: lea     eax, [r10+7F1137Fh]
 * 000000014005FF0B: ror     eax, 9
 * 000000014005FF0E: imul    ecx, eax, 0AB69h
 * 000000014005FF14: mov     eax, r10d
 * 000000014005FF17: rol     eax, 2
 * 000000014005FF1A: sub     ecx, eax
 * 000000014005FF1C: xor     edi, ecx
 * 000000014005FF1E: imul    ecx, edi, 605Eh
 * 000000014005FF24: mov     eax, edi
 * 000000014005FF26: shr     eax, 0Dh
 * 000000014005FF29: sub     ecx, eax
 * 000000014005FF2B: sub     ecx, 756C8A2h
 * 000000014005FF31: xor     r10d, ecx
 * 000000014005FF34: mov     eax, r10d
 * 000000014005FF37: xor     eax, 0AB69h
 * 000000014005FF3C: rol     eax, 6
 * 000000014005FF3F: imul    ecx, eax, 7F1h
 * 000000014005FF45: mov     eax, r10d
 * 000000014005FF48: rol     eax, 2
 * 000000014005FF4B: sub     ecx, eax
 * 000000014005FF4D: mov     eax, 7F1137Fh
 * 000000014005FF52: xor     edi, ecx
 * 000000014005FF54: mov     ecx, edi
 * 000000014005FF56: xor     ecx, 0AB69605Eh
 * 000000014005FF5C: sub     eax, ecx
 * 000000014005FF5E: xor     r10d, eax
 * 000000014005FF61: mov     eax, r10d
 * 000000014005FF64: mov     edx, r10d
 * 000000014005FF67: xor     eax, 137Fh
 * 000000014005FF6C: ror     edx, 6
 * 000000014005FF6F: imul    ecx, eax, 0AB69h
 * 000000014005FF75: xor     edx, ecx
 * 000000014005FF77: xor     edi, edx
 * 000000014005FF79: lea     eax, [rdi+7F1137Fh]
 * 000000014005FF7F: ror     eax, 0Fh
 * 000000014005FF82: imul    ecx, eax, 605Eh
 * 000000014005FF88: mov     eax, edi
 * 000000014005FF8A: rol     eax, 2
 * 000000014005FF8D: add     ecx, eax
 * 000000014005FF8F: xor     r10d, ecx
 * 000000014005FF92: lea     eax, [r10+54969FA2h]
 * 000000014005FF99: ror     eax, 0Eh
 * 000000014005FF9C: imul    ecx, eax, 7F1h
 * 000000014005FFA2: mov     eax, r10d
 * 000000014005FFA5: rol     eax, 8
 * 000000014005FFA8: sub     ecx, eax
 * 000000014005FFAA: xor     edi, ecx
 * 000000014005FFAC: mov     eax, edi
 * 000000014005FFAE: xor     eax, 0AB69605Eh
 * 000000014005FFB3: ror     eax, 0Ch
 * 000000014005FFB6: imul    ecx, eax, 137Fh
 * 000000014005FFBC: mov     eax, edi
 * 000000014005FFBE: ror     eax, 0Ah
 * 000000014005FFC1: xor     ecx, eax
 * 000000014005FFC3: xor     r10d, ecx
 * 000000014005FFC6: mov     eax, r10d
 * 000000014005FFC9: xor     eax, 7F1h
 * 000000014005FFCE: imul    ecx, eax, 0AB69h
 * 000000014005FFD4: mov     eax, r10d
 * 000000014005FFD7: shr     eax, 0Ah
 * 000000014005FFDA: xor     ecx, eax
 * 000000014005FFDC: xor     ecx, edi
 * 000000014005FFDE: mov     eax, ecx
 * 000000014005FFE0: not     eax
 * 000000014005FFE2: ror     eax, 5
 * 000000014005FFE5: add     eax, 605Eh
 * 000000014005FFEA: imul    eax, 7F1h
 * 000000014005FFF0: xor     r10d, eax
 * 000000014005FFF3: lea     r11d, [r10-7F1h]
 * 000000014005FFFA: xor     r11d, ecx
 * 000000014005FFFD: xor     r11d, 0AB69605Eh
 * 0000000140060004: mov     eax, r11d
 * 0000000140060007: xor     eax, 7F1h
 * 000000014006000C: rol     eax, 2
 * 000000014006000F: imul    ecx, eax, 137Fh
 * 0000000140060015: mov     eax, r11d
 * 0000000140060018: shr     eax, 2
 * 000000014006001B: add     ecx, eax
 * 000000014006001D: xor     r10d, ecx
 * 0000000140060020: lea     eax, [r10-7F1137Fh]
 * 0000000140060027: ror     eax, 6
 * 000000014006002A: imul    ecx, eax, 0AB69h
 * 0000000140060030: mov     eax, r10d
 * 0000000140060033: rol     eax, 7
 * 0000000140060036: add     ecx, eax
 * 0000000140060038: xor     r11d, ecx
 * 000000014006003B: mov     eax, r11d
 * 000000014006003E: mov     edx, r11d
 * 0000000140060041: xor     eax, 137Fh
 * 0000000140060046: ror     edx, 9
 * 0000000140060049: imul    ecx, eax, 605Eh
 * 000000014006004F: add     edx, ecx
 * 0000000140060051: xor     r10d, edx
 * 0000000140060054: mov     eax, r10d
 * 0000000140060057: xor     eax, 0AB69h
 * 000000014006005C: rol     eax, 5
 * 000000014006005F: imul    ecx, eax, 7F1h
 * 0000000140060065: mov     eax, r10d
 * 0000000140060068: rol     eax, 7
 * 000000014006006B: add     ecx, eax
 * 000000014006006D: xor     r11d, ecx
 * 0000000140060070: xor     r10d, r11d
 * 0000000140060073: xor     r10d, 0AC987321h
 * 000000014006007A: mov     eax, r10d
 * 000000014006007D: ror     eax, 3
 * 0000000140060080: imul    ecx, eax, 137Fh
 * 0000000140060086: sub     ecx, 0D0DD417h
 * 000000014006008C: xor     r11d, ecx
 * 000000014006008F: lea     eax, [r11-7F1137Fh]
 * 0000000140060096: ror     eax, 1
 * 0000000140060098: imul    ecx, eax, 605Eh
 * 000000014006009E: mov     eax, r11d
 * 00000001400600A1: ror     eax, 6
 * 00000001400600A4: sub     ecx, eax
 * 00000001400600A6: xor     r10d, ecx
 * 00000001400600A9: lea     eax, [r10-54969FA2h]
 * 00000001400600B0: rol     eax, 3
 * 00000001400600B3: imul    ecx, eax, 7F1h
 * 00000001400600B9: mov     eax, r10d
 * 00000001400600BC: rol     eax, 0Eh
 * 00000001400600BF: add     ecx, eax
 * 00000001400600C1: xor     r11d, ecx
 * 00000001400600C4: lea     eax, [r11-54969FA2h]
 * 00000001400600CB: rol     eax, 0Fh
 * 00000001400600CE: imul    ecx, eax, 137Fh
 * 00000001400600D4: mov     eax, r11d
 * 00000001400600D7: ror     eax, 0Eh
 * 00000001400600DA: sub     ecx, eax
 * 00000001400600DC: xor     r10d, ecx
 * 00000001400600DF: mov     eax, r10d
 * 00000001400600E2: lea     r13, [r13+8]
 * 00000001400600E6: xor     eax, 605Eh
 * 00000001400600EB: imul    ecx, eax, 0AB69h
 * 00000001400600F1: mov     eax, r10d
 * 00000001400600F4: shr     eax, 3
 * 00000001400600F7: xor     ecx, eax
 * 00000001400600F9: xor     r11d, ecx
 * 00000001400600FC: mov     eax, r11d
 * 00000001400600FF: xor     eax, 7F1137Fh
 * 0000000140060104: rol     eax, 4
 * 0000000140060107: imul    ecx, eax, 605Eh
 * 000000014006010D: mov     eax, r11d
 * 0000000140060110: xor     r11d, ebx
 * 0000000140060113: rol     eax, 2
 * 0000000140060116: mov     ebx, r8d
 * 0000000140060119: xor     ecx, eax
 * 000000014006011B: xor     ecx, r15d
 * 000000014006011E: mov     r15d, r9d
 * 0000000140060121: xor     r10d, ecx
 * 0000000140060124: mov     [r13-0Ch], r10b
 * 0000000140060128: mov     [r13-8], r11b
 * 000000014006012C: ror     r10d, 8
 * 0000000140060130: mov     [r13-0Dh], r10b
 * 0000000140060134: ror     r11d, 8
 * 0000000140060138: mov     [r13-9], r11b
 * 000000014006013C: ror     r10d, 8
 * 0000000140060140: mov     [r13-0Eh], r10b
 * 0000000140060144: ror     r11d, 8
 * 0000000140060148: mov     [r13-0Ah], r11b
 * 000000014006014C: ror     r10d, 8
 * 0000000140060150: ror     r11d, 8
 * 0000000140060154: mov     [r13-0Fh], r10b
 * 0000000140060158: mov     [r13-0Bh], r11b
 * 000000014006015C: ror     r11d, 8
 * 0000000140060160: ror     r10d, 8
 * 0000000140060164: sub     r12, 1
 * 0000000140060168: jnz     loc_14005FE89
 * 000000014006016E: mov     rbx, [rbp+1170h+lpMem]
 * 0000000140060172: mov     rax, r14
 * 0000000140060175: mov     r12d, eax
 * 0000000140060178: mov     r15d, eax
 * 000000014006017B: mov     esi, eax
 * 000000014006017D: xorps   xmm2, xmm2
 * 0000000140060180: xorps   xmm1, xmm1
 * 0000000140060183: movdqu  xmm0, xmmword ptr [rax+rbx]
 * 0000000140060188: pxor    xmm2, xmm0
 * 000000014006018C: movdqu  xmm0, xmmword ptr [rax+rbx+10h]
 * 0000000140060192: add     rax, 20h ; ' '
 * 0000000140060196: pxor    xmm1, xmm0
 * 000000014006019A: cmp     rax, 320h
 * 00000001400601A0: jb      short loc_140060183
 * 00000001400601A2: pxor    xmm1, xmm2
 * 00000001400601A6: movdqa  xmm0, xmm1
 * 00000001400601AA: psrldq  xmm0, 8
 * 00000001400601AF: pxor    xmm1, xmm0
 * 00000001400601B3: movdqa  xmm0, xmm1
 * 00000001400601B7: psrldq  xmm0, 4
 * 00000001400601BC: pxor    xmm1, xmm0
 * 00000001400601C0: movdqa  xmm0, xmm1
 * 00000001400601C4: psrldq  xmm0, 2
 * 00000001400601C9: pxor    xmm1, xmm0
 * 00000001400601CD: movdqa  xmm0, xmm1
 * 00000001400601D1: psrldq  xmm0, 1
 * 00000001400601D6: pxor    xmm1, xmm0
 * 00000001400601DA: movd    ecx, xmm1
 * 00000001400601DE: cmp     rax, 338h
 * 00000001400601E4: jnb     short loc_1400601F4
 * 00000001400601E6: xor     cl, [rax+rbx]
 * 00000001400601E9: inc     rax
 * 00000001400601EC: cmp     rax, 338h
 * 00000001400601F2: jb      short loc_1400601E6
 * 00000001400601F4: movzx   eax, cl
 * 00000001400601F7: cmp     rax, cs:qword_1400C0118
 * 00000001400601FE: jz      loc_1400604E4
 * 0000000140060204: call    cs:__imp_GetProcessHeap
 * 000000014006020B: nop     dword ptr [rax+rax+00h]
 * 0000000140060210: mov     r8, rbx; lpMem
 * 0000000140060213: xor     edx, edx; dwFlags
 * 0000000140060215: mov     rcx, rax; hHeap
 * 0000000140060218: call    cs:__imp_HeapFree
 * 000000014006021F: nop     dword ptr [rax+rax+00h]
 * 0000000140060224: lea     r13, unk_1400E3BE0
 * 000000014006022B: mov     rdi, r13
 * 000000014006022E: mov     ebx, 4
 * 0000000140060233: mov     rcx, [rdi]; hLibModule
 * 0000000140060236: test    rcx, rcx
 * 0000000140060239: jz      short loc_140060247
 * 000000014006023B: call    cs:__imp_FreeLibrary
 * 0000000140060242: nop     dword ptr [rax+rax+00h]
 * 0000000140060247: add     rdi, 18h
 * 000000014006024B: sub     rbx, 1
 * 000000014006024F: jnz     short loc_140060233
 * 0000000140060251: xor     edx, edx; Val
 * 0000000140060253: lea     r8d, [rbx+60h]; Size
 * 0000000140060257: mov     rcx, r13; void *
 * 000000014006025A: call    memset_0
 * 000000014006025F: lea     rax, sub_1400A57B0
 * 0000000140060266: mov     cs:qword_1400DE0D0, r14
 * 000000014006026D: mov     cs:off_1400DE000, rax
 * 0000000140060274: lea     rax, sub_1400A57E0
 * 000000014006027B: mov     cs:off_1400DE008, rax
 * 0000000140060282: lea     rax, sub_1400A5810
 * 0000000140060289: mov     cs:off_1400DE010, rax
 * 0000000140060290: lea     rax, sub_1400A5840
 * 0000000140060297: mov     cs:off_1400DE018, rax
 * 000000014006029E: lea     rax, sub_1400A5870
 * 00000001400602A5: mov     cs:off_1400DE020, rax
 * 00000001400602AC: lea     rax, sub_1400A58A0
 * 00000001400602B3: mov     cs:off_1400DE028, rax
 * 00000001400602BA: lea     rax, sub_1400A58D0
 * 00000001400602C1: mov     cs:off_1400DE030, rax
 * 00000001400602C8: lea     rax, sub_1400A5900
 * 00000001400602CF: mov     cs:off_1400DE038, rax
 * 00000001400602D6: lea     rax, sub_140040300
 * 00000001400602DD: mov     cs:off_1400DE040, rax
 * 00000001400602E4: lea     rax, sub_140040310
 * 00000001400602EB: mov     cs:off_1400DE048, rax
 * 00000001400602F2: lea     rax, sub_1400A5990
 * 00000001400602F9: mov     cs:off_1400DE050, rax
 * 0000000140060300: lea     rax, sub_1400A5A20
 * 0000000140060307: mov     cs:off_1400DE058, rax
 * 000000014006030E: lea     rax, sub_1400A5A80
 * 0000000140060315: mov     cs:off_1400DE060, rax
 * 000000014006031C: lea     rax, sub_1400A5AE0
 * 0000000140060323: mov     cs:off_1400DE068, rax
 * 000000014006032A: lea     rax, sub_1400A5B40
 * 0000000140060331: mov     cs:off_1400DE070, rax
 * 0000000140060338: lea     rax, sub_1400A5DD0
 * 000000014006033F: mov     cs:off_1400DE078, rax
 * 0000000140060346: lea     rax, sub_140040380
 * 000000014006034D: mov     cs:off_1400DE080, rax
 * 0000000140060354: lea     rax, sub_1400A5E00
 * 000000014006035B: mov     cs:off_1400DE088, rax
 * 0000000140060362: lea     rax, sub_1400A5AB0
 * 0000000140060369: mov     cs:off_1400DE090, rax
 * 0000000140060370: lea     rax, sub_1400A5C00
 * 0000000140060377: mov     cs:off_1400DE098, rax
 * 000000014006037E: lea     rax, sub_1400A5C60
 * 0000000140060385: mov     cs:off_1400DE0A0, rax
 * 000000014006038C: lea     rax, sub_1400A5CC0
 * 0000000140060393: mov     cs:off_1400DE0A8, rax
 * 000000014006039A: lea     rax, sub_1400A5CF0
 * 00000001400603A1: mov     cs:off_1400DE0B0, rax
 * 00000001400603A8: lea     rax, sub_140040350
 * 00000001400603AF: mov     cs:off_1400DE0B8, rax
 * 00000001400603B6: lea     rax, sub_1400A5D20
 * 00000001400603BD: mov     cs:off_1400DE0C0, rax
 * 00000001400603C4: lea     rax, sub_1400A5E30
 * 00000001400603CB: mov     cs:off_1400DE0C8, rax
 * 00000001400603D2: lea     rax, sub_1400402F0
 * 00000001400603D9: mov     cs:off_1400DE0D8, rax
 * 00000001400603E0: lea     rax, sub_1400A5930
 * 00000001400603E7: mov     cs:off_1400DE0E0, rax
 * 00000001400603EE: lea     rax, sub_1400A5960
 * 00000001400603F5: mov     cs:off_1400DE0E8, rax
 * 00000001400603FC: lea     rax, sub_1400A59C0
 * 0000000140060403: mov     cs:off_1400DE0F0, rax
 * 000000014006040A: lea     rax, sub_1400A59F0
 * 0000000140060411: mov     cs:off_1400DE0F8, rax
 * 0000000140060418: lea     rax, sub_1400A5A50
 * 000000014006041F: mov     cs:off_1400DE100, rax
 * 0000000140060426: lea     rax, sub_140040320
 * 000000014006042D: mov     cs:off_1400DE108, rax
 * 0000000140060434: lea     rax, sub_1400A5B10
 * 000000014006043B: mov     cs:off_1400DE110, rax
 * 0000000140060442: lea     rax, sub_1400A5B70
 * 0000000140060449: mov     cs:off_1400DE118, rax
 * 0000000140060450: lea     rax, sub_1400A5BA0
 * 0000000140060457: mov     cs:off_1400DE120, rax
 * 000000014006045E: lea     rax, sub_1400A5BD0
 * 0000000140060465: mov     cs:off_1400DE128, rax
 * 000000014006046C: lea     rax, sub_1400A5C30
 * 0000000140060473: mov     cs:off_1400DE130, rax
 * 000000014006047A: lea     rax, sub_1400A5C90
 * 0000000140060481: mov     cs:off_1400DE138, rax
 * 0000000140060488: lea     edi, [rbx+4]
 * 000000014006048B: lea     rax, sub_140040330
 * 0000000140060492: mov     cs:off_1400DE140, rax
 * 0000000140060499: lea     rax, sub_140040340
 * 00000001400604A0: mov     cs:off_1400DE148, rax
 * 00000001400604A7: lea     rax, sub_140040360
 * 00000001400604AE: mov     cs:off_1400DE150, rax
 * 00000001400604B5: lea     rax, sub_140040370
 * 00000001400604BC: mov     cs:off_1400DE158, rax
 * 00000001400604C3: lea     rax, sub_1400A5D50
 * 00000001400604CA: mov     cs:off_1400DE160, rax
 * 00000001400604D1: lea     rax, sub_1400A5E60
 * 00000001400604D8: mov     cs:off_1400DE168, rax
 * 00000001400604DF: jmp     loc_140060692
 * 00000001400604E4: xor     edx, edx; Val
 * 00000001400604E6: mov     [rbx+337h], sil
 * 00000001400604ED: lea     r13, unk_1400E3BE0
 * 00000001400604F4: mov     rdi, rbx
 * 00000001400604F7: mov     rcx, r13; void *
 * 00000001400604FA: lea     r8d, [rdx+60h]; Size
 * 00000001400604FE: call    memset_0
 * 0000000140060503: cmp     [rbx], sil
 * 0000000140060506: jz      loc_14006064E
 * 000000014006050C: mov     rdx, rdi; lpModuleName
 * 000000014006050F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140060516: cmp     [rdi+rax*2+2], r12w
 * 000000014006051C: lea     rax, [rax+1]
 * 0000000140060520: jnz     short loc_140060516
 * 0000000140060522: lea     rdi, [rdi+rax*2]
 * 0000000140060526: mov     eax, [rbp+1170h+var_1148]
 * 0000000140060529: lea     rcx, [rax+rax*2]
 * 000000014006052D: lea     r13, [r13+rcx*8+0]
 * 0000000140060532: xor     ecx, ecx; dwFlags
 * 0000000140060534: mov     r8, r13; phModule
 * 0000000140060537: call    cs:__imp_GetModuleHandleExW
 * 000000014006053E: nop     dword ptr [rax+rax+00h]
 * 0000000140060543: test    eax, eax
 * 0000000140060545: jz      loc_140060642
 * 000000014006054B: mov     rax, [r13+0]
 * 000000014006054F: mov     ecx, 5A4Dh
 * 0000000140060554: mov     esi, r14d
 * 0000000140060557: cmp     [rax], cx
 * 000000014006055A: jz      short loc_140060563
 * 000000014006055C: mov     esi, 0C000007Bh
 * 0000000140060561: jmp     short loc_1400605C5
 * 0000000140060563: movsxd  rcx, dword ptr [rax+3Ch]
 * 0000000140060567: cmp     ecx, 10000000h
 * 000000014006056D: jb      short loc_140060576
 * 000000014006056F: mov     esi, 0C000007Bh
 * 0000000140060574: jmp     short loc_1400605C5
 * 0000000140060576: add     rcx, [r13+0]
 * 000000014006057A: cmp     rcx, [r13+0]
 * 000000014006057E: jnb     short loc_140060587
 * 0000000140060580: mov     esi, 0C000007Bh
 * 0000000140060585: jmp     short loc_1400605C5
 * 0000000140060587: cmp     dword ptr [rcx], 4550h
 * 000000014006058D: jz      short loc_140060596
 * 000000014006058F: mov     esi, 0C000007Bh
 * 0000000140060594: jmp     short loc_1400605C5
 * 0000000140060596: movzx   eax, word ptr [rcx+18h]
 * 000000014006059A: mov     edx, 10Bh
 * 000000014006059F: sub     ax, dx
 * 00000001400605A2: mov     edx, 0FEFFh
 * 00000001400605A7: test    dx, ax
 * 00000001400605AA: jz      short loc_1400605B3
 * 00000001400605AC: mov     esi, 0C000000Dh
 * 00000001400605B1: jmp     short loc_1400605C5
 * 00000001400605B3: mov     rax, [rcx+88h]
 * 00000001400605BA: mov     [r13+0Ch], rax
 * 00000001400605BE: mov     eax, [rcx+50h]
 * 00000001400605C1: mov     [r13+8], eax
 * 00000001400605C5: mov     eax, [rdi+2]
 * 00000001400605C8: mov     ecx, r14d
 * 00000001400605CB: add     rdi, 6
 * 00000001400605CF: mov     [rbp+1170h+var_1180], eax
 * 00000001400605D2: mov     dword ptr [rbp+1170h+var_1198], ecx
 * 00000001400605D5: test    eax, eax
 * 00000001400605D7: jz      short loc_14006062D
 * 00000001400605D9: mov     rdx, rdi; lpProcName
 * 00000001400605DC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400605E3: inc     rax
 * 00000001400605E6: cmp     [rdi+rax], r12b
 * 00000001400605EA: jnz     short loc_1400605E3
 * 00000001400605EC: inc     rdi
 * 00000001400605EF: add     rdi, rax
 * 00000001400605F2: test    esi, esi
 * 00000001400605F4: js      short loc_140060620
 * 00000001400605F6: mov     rcx, [r13+0]; hModule
 * 00000001400605FA: call    cs:__imp_GetProcAddress
 * 0000000140060601: nop     dword ptr [rax+rax+00h]
 * 0000000140060606: test    rax, rax
 * 0000000140060609: jz      short loc_140060647
 * 000000014006060B: mov     ecx, dword ptr [rbp+1170h+var_1158]
 * 000000014006060E: lea     rdx, __ImageBase
 * 0000000140060615: mov     rva off_1400DE000[rdx+rcx*8], rax
 * 000000014006061D: mov     ecx, dword ptr [rbp+1170h+var_1198]
 * 0000000140060620: inc     dword ptr [rbp+1170h+var_1158]
 * 0000000140060623: inc     ecx
 * 0000000140060625: mov     dword ptr [rbp+1170h+var_1198], ecx
 * 0000000140060628: cmp     ecx, [rbp+1170h+var_1180]
 * 000000014006062B: jb      short loc_1400605D9
 * 000000014006062D: inc     [rbp+1170h+var_1148]
 * 0000000140060630: lea     r13, unk_1400E3BE0
 * 0000000140060637: cmp     [rdi], r12b
 * 000000014006063A: jnz     loc_14006050C
 * 0000000140060640: jmp     short loc_140060647
 * 0000000140060642: mov     esi, 0C000007Ah
 * 0000000140060647: lea     r13, unk_1400E3BE0
 * 000000014006064E: call    cs:__imp_GetProcessHeap
 * 0000000140060655: nop     dword ptr [rax+rax+00h]
 * 000000014006065A: mov     r8, rbx; lpMem
 * 000000014006065D: xor     edx, edx; dwFlags
 * 000000014006065F: mov     rcx, rax; hHeap
 * 0000000140060662: call    cs:__imp_HeapFree
 * 0000000140060669: nop     dword ptr [rax+rax+00h]
 * 000000014006066E: test    esi, esi
 * 0000000140060670: js      loc_14006022B
 * 0000000140060676: mov     eax, cs:dword_1400E35C8
 * 000000014006067C: mov     edi, 4
 * 0000000140060681: jmp     short loc_14006068A
 * 0000000140060683: lea     r13, unk_1400E3BE0
 * 000000014006068A: inc     eax
 * 000000014006068C: mov     cs:dword_1400E35C8, eax
 * 0000000140060692: mov     eax, r14d
 * 0000000140060695: mov     esi, r14d
 * 0000000140060698: xchg    eax, cs:dword_1400E41E0
 * 000000014006069E: mov     rax, gs:60h
 * 00000001400606A7: mov     [rbp+1170h+String1], r14
 * 00000001400606AE: mov     [rbp+1170h+var_FF8], r14
 * 00000001400606B5: cmp     [rax+2C0h], r14d
 * 00000001400606BC: jz      loc_140060A2B
 * 00000001400606C2: mov     r10, 0F6DDAF373053F870h
 * 00000001400606CC: mov     rax, cs:off_1400DE110
 * 00000001400606D3: call    cs:__guard_xfg_dispatch_icall_fptr
 * 00000001400606D9: mov     r13, rax
 * 00000001400606DC: test    rax, rax
 * 00000001400606DF: jz      loc_1400609FE
 * 00000001400606E5: mov     rbx, r14
 * 00000001400606E8: mov     r9d, r14d
 * 00000001400606EB: mov     rax, r14
 * 00000001400606EE: test    rax, rax
 * 00000001400606F1: mov     [rbp+1170h+var_FF0], rbx
 * 00000001400606F8: mov     r8, rbx
 * 00000001400606FB: cmovz   r8, r14
 * 00000001400606FF: mov     r10, 0E8A8076F5454D170h
 * 0000000140060709: lea     rax, [rbp+1170h+var_10BC]
 * 0000000140060710: mov     edx, 2
 * 0000000140060715: mov     [rsp+1270h+var_1250], rax
 * 000000014006071A: mov     rcx, r13
 * 000000014006071D: mov     rax, cs:off_1400DE130
 * 0000000140060724: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006072A: test    eax, eax
 * 000000014006072C: jnz     loc_140060817
 * 0000000140060732: call    cs:__imp_GetLastError
 * 0000000140060739: nop     dword ptr [rax+rax+00h]
 * 000000014006073E: mov     esi, eax
 * 0000000140060740: cmp     eax, 7Ah ; 'z'
 * 0000000140060743: jnz     loc_1400607E4
 * 0000000140060749: test    rbx, rbx
 * 000000014006074C: jnz     short loc_14006079F
 * 000000014006074E: mov     ecx, [rbp+1170h+var_10BC]
 * 0000000140060754: call    WlSecureDesktop_midl_user_allocate
 * 0000000140060759: mov     rdi, rax
 * 000000014006075C: test    rbx, rbx
 * 000000014006075F: jz      short loc_140060781
 * 0000000140060761: call    cs:__imp_GetProcessHeap
 * 0000000140060768: nop     dword ptr [rax+rax+00h]
 * 000000014006076D: mov     r8, rbx; lpMem
 * 0000000140060770: xor     edx, edx; dwFlags
 * 0000000140060772: mov     rcx, rax; hHeap
 * 0000000140060775: call    cs:__imp_HeapFree
 * 000000014006077C: nop     dword ptr [rax+rax+00h]
 * 0000000140060781: test    rdi, rdi
 * 0000000140060784: jz      short loc_140060798
 * 0000000140060786: mov     r9d, [rbp+1170h+var_10BC]
 * 000000014006078D: mov     rbx, rdi
 * 0000000140060790: mov     rax, rdi
 * 0000000140060793: jmp     loc_1400606EE
 * 0000000140060798: mov     [rbp+1170h+var_FF0], r14
 * 000000014006079F: lea     rcx, [rbp+1170h+var_FF0]
 * 00000001400607A6: jmp     short loc_1400607B6
 * 00000001400607A8: mov     [rbp+1170h+var_FE8], r14
 * 00000001400607AF: lea     rcx, [rbp+1170h+var_FE8]
 * 00000001400607B6: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 00000001400607BB: lea     rcx, [rbp+1170h+var_FF8]
 * 00000001400607C2: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 00000001400607C7: lea     rcx, [rbp+1170h+String1]
 * 00000001400607CE: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 00000001400607D3: mov     edi, 4
 * 00000001400607D8: lea     r13, unk_1400E3BE0
 * 00000001400607DF: jmp     loc_140060A6E
 * 00000001400607E4: test    eax, eax
 * 00000001400607E6: jnz     short loc_1400607EF
 * 00000001400607E8: mov     esi, 80004005h
 * 00000001400607ED: jmp     short loc_1400607FA
 * 00000001400607EF: jle     short loc_1400607FA
 * 00000001400607F1: movzx   esi, ax
 * 00000001400607F4: or      esi, 80070000h
 * 00000001400607FA: lea     rcx, [rbp+1170h+var_FF0]
 * 0000000140060801: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 0000000140060806: test    esi, esi
 * 0000000140060808: js      loc_140060A46
 * 000000014006080E: mov     rbx, [rbp+1170h+String1]
 * 0000000140060815: jmp     short loc_140060831
 * 0000000140060817: lea     rcx, [rbp+1170h+var_FF0]
 * 000000014006081E: mov     [rbp+1170h+var_FF0], r14
 * 0000000140060825: mov     [rbp+1170h+String1], rbx
 * 000000014006082C: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 0000000140060831: mov     rdi, cs:off_1400DE128
 * 0000000140060838: call    cs:__imp_GetCurrentThreadId
 * 000000014006083F: nop     dword ptr [rax+rax+00h]
 * 0000000140060844: mov     ecx, eax
 * 0000000140060846: mov     r10, 0CB9036C510D00B70h
 * 0000000140060850: mov     rax, rdi
 * 0000000140060853: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000140060859: mov     r13, rax
 * 000000014006085C: test    rax, rax
 * 000000014006085F: jnz     short loc_140060876
 * 0000000140060861: call    cs:__imp_GetLastError
 * 0000000140060868: nop     dword ptr [rax+rax+00h]
 * 000000014006086D: lea     edi, [r13+4]
 * 0000000140060871: jmp     loc_140060A0A
 * 0000000140060876: mov     rdi, r14
 * 0000000140060879: mov     [rbp+1170h+var_FE8], r14
 * 0000000140060880: mov     r9d, r14d
 * 0000000140060883: mov     rax, r14
 * 0000000140060886: test    rax, rax
 * 0000000140060889: mov     r8, rdi
 * 000000014006088C: cmovz   r8, r14
 * 0000000140060890: mov     r10, 0E8A8076F5454D170h
 * 000000014006089A: lea     rax, [rbp+1170h+var_10B8]
 * 00000001400608A1: mov     edx, 2
 * 00000001400608A6: mov     [rsp+1270h+var_1250], rax
 * 00000001400608AB: mov     rcx, r13
 * 00000001400608AE: mov     rax, cs:off_1400DE130
 * 00000001400608B5: call    cs:__guard_xfg_dispatch_icall_fptr
 * 00000001400608BB: test    eax, eax
 * 00000001400608BD: jnz     loc_140060967
 * 00000001400608C3: call    cs:__imp_GetLastError
 * 00000001400608CA: nop     dword ptr [rax+rax+00h]
 * 00000001400608CF: mov     esi, eax
 * 00000001400608D1: cmp     eax, 7Ah ; 'z'
 * 00000001400608D4: jnz     short loc_140060934
 * 00000001400608D6: test    rdi, rdi
 * 00000001400608D9: jnz     loc_1400607AF
 * 00000001400608DF: mov     ecx, [rbp+1170h+var_10B8]
 * 00000001400608E5: call    WlSecureDesktop_midl_user_allocate
 * 00000001400608EA: mov     rsi, rax
 * 00000001400608ED: test    rdi, rdi
 * 00000001400608F0: jz      short loc_140060912
 * 00000001400608F2: call    cs:__imp_GetProcessHeap
 * 00000001400608F9: nop     dword ptr [rax+rax+00h]
 * 00000001400608FE: mov     r8, rdi; lpMem
 * 0000000140060901: xor     edx, edx; dwFlags
 * 0000000140060903: mov     rcx, rax; hHeap
 * 0000000140060906: call    cs:__imp_HeapFree
 * 000000014006090D: nop     dword ptr [rax+rax+00h]
 * 0000000140060912: test    rsi, rsi
 * 0000000140060915: jz      loc_1400607A8
 * 000000014006091B: mov     r9d, [rbp+1170h+var_10B8]
 * 0000000140060922: mov     rdi, rsi
 * 0000000140060925: mov     [rbp+1170h+var_FE8], rsi
 * 000000014006092C: mov     rax, rsi
 * 000000014006092F: jmp     loc_140060886
 * 0000000140060934: test    eax, eax
 * 0000000140060936: jnz     short loc_14006093F
 * 0000000140060938: mov     esi, 80004005h
 * 000000014006093D: jmp     short loc_14006094A
 * 000000014006093F: jle     short loc_14006094A
 * 0000000140060941: movzx   esi, ax
 * 0000000140060944: or      esi, 80070000h
 * 000000014006094A: lea     rcx, [rbp+1170h+var_FE8]
 * 0000000140060951: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 0000000140060956: test    esi, esi
 * 0000000140060958: js      loc_140060A46
 * 000000014006095E: mov     rdi, [rbp+1170h+var_FF8]
 * 0000000140060965: jmp     short loc_140060984
 * 0000000140060967: lea     rcx, [rbp+1170h+var_FE8]
 * 000000014006096E: mov     [rbp+1170h+var_FE8], r14
 * 0000000140060975: mov     [rbp+1170h+var_FF8], rdi
 * 000000014006097C: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 0000000140060981: mov     esi, r14d
 * 0000000140060984: test    rbx, rbx
 * 0000000140060987: jz      loc_140060A2F
 * 000000014006098D: lea     rdx, winsta; "WinSta0"
 * 0000000140060994: mov     rcx, rbx; String1
 * 0000000140060997: call    wcscmp_0
 * 000000014006099C: test    eax, eax
 * 000000014006099E: jnz     loc_140060A2F
 * 00000001400609A4: test    rdi, rdi
 * 00000001400609A7: jz      loc_140060A2F
 * 00000001400609AD: lea     rdx, aDefault_0; "Default"
 * 00000001400609B4: mov     rcx, rdi; String1
 * 00000001400609B7: call    wcscmp_0
 * 00000001400609BC: test    eax, eax
 * 00000001400609BE: jnz     short loc_140060A2F
 * 00000001400609C0: xor     eax, eax
 * 00000001400609C2: mov     [rbp+1170h+Buffer], eax
 * 00000001400609C5: call    cs:__imp_GetCurrentProcess
 * 00000001400609CC: nop     dword ptr [rax+rax+00h]
 * 00000001400609D1: mov     edi, 4
 * 00000001400609D6: lea     r8, [rbp+1170h+Buffer]; lpBuffer
 * 00000001400609DA: mov     rcx, rax; hProcess
 * 00000001400609DD: mov     r9d, edi; dwLength
 * 00000001400609E0: lea     edx, [rdi+7]; MitigationPolicy
 * 00000001400609E3: call    cs:__imp_GetProcessMitigationPolicy
 * 00000001400609EA: nop     dword ptr [rax+rax+00h]
 * 00000001400609EF: test    eax, eax
 * 00000001400609F1: jz      short loc_1400609FE
 * 00000001400609F3: test    byte ptr [rbp+1170h+Buffer], 0Fh
 * 00000001400609F7: jnz     short loc_140060A34
 * 00000001400609F9: lea     eax, [rdi-3]
 * 00000001400609FC: jmp     short loc_140060A37
 * 00000001400609FE: call    cs:__imp_GetLastError
 * 0000000140060A05: nop     dword ptr [rax+rax+00h]
 * 0000000140060A0A: lea     rcx, [rbp+1170h+var_FF8]
 * 0000000140060A11: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 0000000140060A16: lea     rcx, [rbp+1170h+String1]
 * 0000000140060A1D: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 0000000140060A22: lea     r13, unk_1400E3BE0
 * 0000000140060A29: jmp     short loc_140060A6E
 * 0000000140060A2B: mov     eax, esi
 * 0000000140060A2D: jmp     short loc_140060A3E
 * 0000000140060A2F: mov     edi, 4
 * 0000000140060A34: mov     eax, r14d
 * 0000000140060A37: lea     r13, unk_1400E3BE0
 * 0000000140060A3E: mov     r15d, eax
 * 0000000140060A41: mov     [rbp+1170h+var_1124], eax
 * 0000000140060A44: jmp     short loc_140060A52
 * 0000000140060A46: lea     r13, unk_1400E3BE0
 * 0000000140060A4D: mov     edi, 4
 * 0000000140060A52: lea     rcx, [rbp+1170h+var_FF8]
 * 0000000140060A59: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 0000000140060A5E: lea     rcx, [rbp+1170h+String1]
 * 0000000140060A65: call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * 0000000140060A6A: test    esi, esi
 * 0000000140060A6C: jns     short loc_140060A75
 * 0000000140060A6E: mov     r15d, r14d
 * 0000000140060A71: mov     [rbp+1170h+var_1124], r14d
 * 0000000140060A75: mov     rdx, rdi; uBytes
 * 0000000140060A78: mov     ecx, 40h ; '@'; uFlags
 * 0000000140060A7D: call    cs:__imp_LocalAlloc
 * 0000000140060A84: nop     dword ptr [rax+rax+00h]
 * 0000000140060A89: mov     rdx, rax
 * 0000000140060A8C: lea     rcx, [rbp+1170h+var_1130]
 * 0000000140060A90: call    ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z; SP<uchar,SP_HLOCAL<uchar>>::Attach(uchar *)
 * 0000000140060A95: mov     rax, [rbp+1170h+var_1130]
 * 0000000140060A99: mov     [rbp+1170h+var_FE0], rax
 * 0000000140060AA0: test    rax, rax
 * 0000000140060AA3: jnz     short loc_140060AB7
 * 0000000140060AA5: mov     ebx, 8007000Eh
 * 0000000140060AAA: lea     r11d, [rax+4]
 * 0000000140060AAE: lea     r9d, [rax+1]
 * 0000000140060AB2: jmp     loc_140071C83
 * 0000000140060AB7: xorps   xmm0, xmm0
 * 0000000140060ABA: mov     [rbp+1170h+Size+4], r14
 * 0000000140060AC1: movups  [rbp+1170h+var_D60], xmm0
 * 0000000140060AC8: mov     r13, r14
 * 0000000140060ACB: mov     rdi, r14
 * 0000000140060ACE: call    cs:__imp_GetProcessHeap
 * 0000000140060AD5: nop     dword ptr [rax+rax+00h]
 * 0000000140060ADA: mov     edx, 8; dwFlags
 * 0000000140060ADF: mov     r8d, 0A0h; dwBytes
 * 0000000140060AE5: mov     rcx, rax; hHeap
 * 0000000140060AE8: call    cs:__imp_HeapAlloc
 * 0000000140060AEF: nop     dword ptr [rax+rax+00h]
 * 0000000140060AF4: mov     rbx, 0C81ECB17B1B54A58h
 * 0000000140060AFE: mov     [rbp+1170h+var_1180], 38h ; '8'
 * 0000000140060B05: test    rax, rax
 * 0000000140060B08: jz      loc_1400648FF
 * 0000000140060B0E: mov     r13, rax
 * 0000000140060B11: lea     rax, __ImageBase
 * 0000000140060B18: movups  xmm0, rva xmmword_1400E0B50[rax]
 * 0000000140060B1F: lea     rax, rva xmmword_1400E0B50[rax]
 * 0000000140060B26: movups  xmmword ptr [r13+0], xmm0
 * 0000000140060B2B: movups  xmm1, xmmword ptr [rax+10h]
 * 0000000140060B2F: movups  xmmword ptr [r13+10h], xmm1
 * 0000000140060B34: movups  xmm0, xmmword ptr [rax+20h]
 * 0000000140060B38: movups  xmmword ptr [r13+20h], xmm0
 * 0000000140060B3D: movups  xmm1, xmmword ptr [rax+30h]
 * 0000000140060B41: movups  xmmword ptr [r13+30h], xmm1
 * 0000000140060B46: movups  xmm0, xmmword ptr [rax+40h]
 * 0000000140060B4A: movups  xmmword ptr [r13+40h], xmm0
 * 0000000140060B4F: movups  xmm1, xmmword ptr [rax+50h]
 * 0000000140060B53: movups  xmmword ptr [r13+50h], xmm1
 * 0000000140060B58: movups  xmm0, xmmword ptr [rax+60h]
 * 0000000140060B5C: movups  xmmword ptr [r13+60h], xmm0
 * 0000000140060B61: movups  xmm1, xmmword ptr [rax+70h]
 * 0000000140060B65: movups  xmmword ptr [r13+70h], xmm1
 * 0000000140060B6A: movups  xmm0, xmmword ptr [rax+80h]
 * 0000000140060B71: movups  xmmword ptr [r13+80h], xmm0
 * 0000000140060B79: movups  xmm1, xmmword ptr [rax+90h]
 * 0000000140060B80: movups  xmmword ptr [r13+90h], xmm1
 * 0000000140060B88: call    cs:__imp_GetProcessHeap
 * 0000000140060B8F: nop     dword ptr [rax+rax+00h]
 * 0000000140060B94: mov     edx, 8; dwFlags
 * 0000000140060B99: mov     rcx, rax; hHeap
 * 0000000140060B9C: mov     r8d, edx; dwBytes
 * 0000000140060B9F: call    cs:__imp_HeapAlloc
 * 0000000140060BA6: nop     dword ptr [rax+rax+00h]
 * 0000000140060BAB: mov     r11d, 4
 * 0000000140060BB1: test    rax, rax
 * 0000000140060BB4: jnz     short loc_140060BC5
 * 0000000140060BB6: mov     r8d, 0C0000017h
 * 0000000140060BBC: mov     [rbp+1170h+var_1148], r8d
 * 0000000140060BC0: jmp     loc_14006490F
 * 0000000140060BC5: mov     rdi, rax
 * 0000000140060BC8: mov     rax, cs:qword_1400E0A98
 * 0000000140060BCF: mov     [rdi], rax
 * 0000000140060BD2: rdtsc
 * 0000000140060BD4: shl     rdx, 20h
 * 0000000140060BD8: or      rax, rdx
 * 0000000140060BDB: mov     [rbp+1170h+lpMem], rax
 * 0000000140060BDF: lea     r8, [rbp+1170h+var_10B0]
 * 0000000140060BE6: mov     edx, r11d
 * 0000000140060BE9: mov     ecx, r11d
 * 0000000140060BEC: call    RtlUIntAdd
 * 0000000140060BF1: mov     [rbp+1170h+var_1148], eax
 * 0000000140060BF4: mov     r8d, eax
 * 0000000140060BF7: test    eax, eax
 * 0000000140060BF9: js      loc_14006490F
 * 0000000140060BFF: mov     r10d, [rbp+1170h+var_10B0]
 * 0000000140060C06: lea     r8, [rbp+1170h+var_10D8]
 * 0000000140060C0D: mov     edx, 0A0h
 * 0000000140060C12: call    RtlUIntAdd
 * 0000000140060C17: mov     [rbp+1170h+var_1148], eax
 * 0000000140060C1A: mov     r8d, eax
 * 0000000140060C1D: test    eax, eax
 * 0000000140060C1F: js      loc_14006490F
 * 0000000140060C25: mov     r9d, [rbp+1170h+var_10D8]
 * 0000000140060C2C: add     r9d, r10d
 * 0000000140060C2F: cmp     r9d, r10d
 * 0000000140060C32: jb      loc_1400648CA
 * 0000000140060C38: lea     r8, [rbp+1170h+var_10AC]
 * 0000000140060C3F: mov     edx, 8
 * 0000000140060C44: call    RtlUIntAdd
 * 0000000140060C49: mov     [rbp+1170h+var_1148], eax
 * 0000000140060C4C: mov     r8d, eax
 * 0000000140060C4F: test    eax, eax
 * 0000000140060C51: js      loc_14006490F
 * 0000000140060C57: mov     r10d, [rbp+1170h+var_10AC]
 * 0000000140060C5E: add     r10d, r9d
 * 0000000140060C61: cmp     r10d, r9d
 * 0000000140060C64: jb      loc_1400648CA
 * 0000000140060C6A: lea     r8, [rbp+1170h+var_1074]
 * 0000000140060C71: mov     edx, 8
 * 0000000140060C76: call    RtlUIntAdd
 * 0000000140060C7B: mov     [rbp+1170h+var_1148], eax
 * 0000000140060C7E: mov     r8d, eax
 * 0000000140060C81: test    eax, eax
 * 0000000140060C83: js      loc_14006490F
 * 0000000140060C89: mov     r11d, [rbp+1170h+var_1074]
 * 0000000140060C90: lea     eax, [r10+r11]
 * 0000000140060C94: mov     dword ptr [rbp+1170h+var_1198], eax
 * 0000000140060C97: cmp     eax, r10d
 * 0000000140060C9A: jb      loc_1400648E2
 * 0000000140060CA0: lea     r8, [rbp+1170h+pcchLength]; pcchLength
 * 0000000140060CA7: mov     edx, 7FFFFFFFh; cchMax
 * 0000000140060CAC: lea     rcx, Src; "ContentDeliveryManager-License-ContentD"...
 * 0000000140060CB3: call    StringCchLengthW
 * 0000000140060CB8: test    eax, eax
 * 0000000140060CBA: jns     short loc_140060CC7
 * 0000000140060CBC: mov     r8d, 0C000003Eh
 * 0000000140060CC2: jmp     loc_140064905
 * 0000000140060CC7: mov     rax, [rbp+1170h+pcchLength]
 * 0000000140060CCE: lea     r8, [rbp+1170h+var_1040]
 * 0000000140060CD5: inc     rax
 * 0000000140060CD8: mov     ecx, 4
 * 0000000140060CDD: mov     [rbp+1170h+pcchLength], rax
 * 0000000140060CE4: lea     edx, [rax+rax]
 * 0000000140060CE7: call    RtlUIntAdd
 * 0000000140060CEC: test    eax, eax
 * 0000000140060CEE: mov     [rbp+1170h+var_1148], eax
 * 0000000140060CF1: mov     r8d, eax
 * 0000000140060CF4: cmovns  r11d, [rbp+1170h+var_1040]
 * 0000000140060CFC: js      loc_1400648EC
 * 0000000140060D02: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 0000000140060D05: lea     r9d, [r11+rax]
 * 0000000140060D09: cmp     r9d, eax
 * 0000000140060D0C: jb      loc_1400648E2
 * 0000000140060D12: mov     eax, ecx
 * 0000000140060D14: mov     [rbp+1170h+Src], rdi
 * 0000000140060D18: mov     edx, eax
 * 0000000140060D1A: lea     r8, [rbp+1170h+var_103C]
 * 0000000140060D21: mov     r11, r13
 * 0000000140060D24: mov     r10, rdi
 * 0000000140060D27: call    RtlUIntAdd
 * 0000000140060D2C: mov     [rbp+1170h+var_1148], eax
 * 0000000140060D2F: mov     r8d, eax
 * 0000000140060D32: test    eax, eax
 * 0000000140060D34: js      loc_1400648EC
 * 0000000140060D3A: mov     r10d, [rbp+1170h+var_103C]
 * 0000000140060D41: mov     r11d, ecx
 * 0000000140060D44: add     r10d, r9d
 * 0000000140060D47: cmp     r10d, r9d
 * 0000000140060D4A: jb      loc_1400648D6
 * 0000000140060D50: lea     r8, [rbp+1170h+var_1038]
 * 0000000140060D57: mov     edx, r11d
 * 0000000140060D5A: call    RtlUIntAdd
 * 0000000140060D5F: mov     [rbp+1170h+var_1148], eax
 * 0000000140060D62: mov     r8d, eax
 * 0000000140060D65: test    eax, eax
 * 0000000140060D67: js      loc_14006490F
 * 0000000140060D6D: mov     ecx, [rbp+1170h+var_1038]
 * 0000000140060D73: add     ecx, r10d
 * 0000000140060D76: cmp     ecx, r10d
 * 0000000140060D79: jb      loc_1400648CA
 * 0000000140060D7F: mov     edi, ecx
 * 0000000140060D81: mov     dword ptr [rbp+1170h+Size], edi
 * 0000000140060D87: call    cs:__imp_GetProcessHeap
 * 0000000140060D8E: nop     dword ptr [rax+rax+00h]
 * 0000000140060D93: mov     r8d, edi; dwBytes
 * 0000000140060D96: mov     edx, 8; dwFlags
 * 0000000140060D9B: mov     rcx, rax; hHeap
 * 0000000140060D9E: call    cs:__imp_HeapAlloc
 * 0000000140060DA5: nop     dword ptr [rax+rax+00h]
 * 0000000140060DAA: mov     rdi, [rbp+1170h+Src]
 * 0000000140060DAE: test    rax, rax
 * 0000000140060DB1: jz      loc_1400648FF
 * 0000000140060DB7: mov     [rbp+1170h+Size+4], rax
 * 0000000140060DBE: mov     r11d, r14d
 * 0000000140060DC1: mov     [rbp+1170h+var_D70], r14d
 * 0000000140060DC8: mov     r9d, 8
 * 0000000140060DCE: mov     [rbp+1170h+var_11D8], rax
 * 0000000140060DD2: mov     dword ptr [rbp+1170h+var_1198], r9d
 * 0000000140060DD6: mov     r10d, 0A0h
 * 0000000140060DDC: mov     [rbp+1170h+var_FD0], rax
 * 0000000140060DE3: mov     [rbp+1170h+Src], rdi
 * 0000000140060DE7: mov     [rbp+1170h+var_1188], r13
 * 0000000140060DEB: lea     r8, [rbp+1170h+var_DB8]
 * 0000000140060DF2: mov     rcx, rax
 * 0000000140060DF5: lea     edx, [r9-4]
 * 0000000140060DF9: call    RtlULongLongAdd
 * 0000000140060DFE: mov     [rbp+1170h+var_1148], eax
 * 0000000140060E01: mov     r8d, eax
 * 0000000140060E04: test    eax, eax
 * 0000000140060E06: js      short loc_140060E50
 * 0000000140060E08: mov     rdx, [rbp+1170h+var_11D8]
 * 0000000140060E0C: mov     ecx, dword ptr [rbp+1170h+Size]
 * 0000000140060E12: add     rcx, [rbp+1170h+Size+4]
 * 0000000140060E19: lea     rax, [rdx+8]
 * 0000000140060E1D: cmp     rax, rcx
 * 0000000140060E20: jbe     short loc_140060E2D
 * 0000000140060E22: mov     r8d, 0C0000023h
 * 0000000140060E28: jmp     loc_140064905
 * 0000000140060E2D: mov     rax, [rbp+1170h+var_DB8]
 * 0000000140060E34: mov     dword ptr [rdx], 4
 * 0000000140060E3A: mov     [rax], r14d
 * 0000000140060E3D: mov     r11d, [rbp+1170h+var_D70]
 * 0000000140060E44: inc     r11d
 * 0000000140060E47: mov     [rbp+1170h+var_D70], r11d
 * 0000000140060E4E: jmp     short loc_140060E59
 * 0000000140060E50: test    r8d, r8d
 * 0000000140060E53: js      loc_140064909
 * 0000000140060E59: test    r13, r13
 * 0000000140060E5C: jnz     short loc_140060E6E
 * 0000000140060E5E: test    r10d, r10d
 * 0000000140060E61: jz      short loc_140060E73
 * 0000000140060E63: mov     r8d, 0C000000Dh
 * 0000000140060E69: jmp     loc_140064905
 * 0000000140060E6E: test    r10d, r10d
 * 0000000140060E71: jz      short loc_140060E63
 * 0000000140060E73: cmp     [rbp+1170h+Size+4], r14
 * 0000000140060E7A: jnz     short loc_140060EDE
 * 0000000140060E7C: mov     r11d, 4
 * 0000000140060E82: lea     r8, [rbp+1170h+var_102C]
 * 0000000140060E89: mov     ecx, r11d
 * 0000000140060E8C: mov     edx, r10d
 * 0000000140060E8F: call    RtlUIntAdd
 * 0000000140060E94: mov     [rbp+1170h+var_1148], eax
 * 0000000140060E97: mov     r8d, eax
 * 0000000140060E9A: test    eax, eax
 * 0000000140060E9C: js      loc_14006490F
 * 0000000140060EA2: mov     edx, [rbp+1170h+var_102C]
 * 0000000140060EA8: lea     r8, [rbp+1170h+Size]
 * 0000000140060EAF: mov     ecx, dword ptr [rbp+1170h+Size]
 * 0000000140060EB5: call    RtlUIntAdd
 * 0000000140060EBA: mov     r11d, [rbp+1170h+var_D70]
 * 0000000140060EC1: mov     r8d, eax
 * 0000000140060EC4: mov     [rbp+1170h+var_1148], eax
 * 0000000140060EC7: test    eax, eax
 * 0000000140060EC9: js      loc_140060FF1
 * 0000000140060ECF: inc     r11d
 * 0000000140060ED2: mov     [rbp+1170h+var_D70], r11d
 * 0000000140060ED9: jmp     loc_140060FFA
 * 0000000140060EDE: mov     rax, [rbp+1170h+Size+4]
 * 0000000140060EE5: mov     [rsp+1270h+var_11F8], rax
 * 0000000140060EEA: mov     [rbp+1170h+var_FC8], rax
 * 0000000140060EF1: mov     dword ptr [rbp+1170h+var_1158], r14d
 * 0000000140060EF5: test    r11d, r11d
 * 0000000140060EF8: jz      short loc_140060F79
 * 0000000140060EFA: mov     edx, [rax]
 * 0000000140060EFC: lea     r8, [rbp+1170h+var_1028]
 * 0000000140060F03: mov     ecx, 4
 * 0000000140060F08: call    RtlUIntAdd
 * 0000000140060F0D: mov     [rbp+1170h+var_1148], eax
 * 0000000140060F10: mov     r8d, eax
 * 0000000140060F13: test    eax, eax
 * 0000000140060F15: js      loc_1400648EC
 * 0000000140060F1B: mov     edx, [rbp+1170h+var_1028]
 * 0000000140060F21: lea     r8, [rbp+1170h+var_FC8]
 * 0000000140060F28: mov     rcx, [rsp+1270h+var_11F8]
 * 0000000140060F2D: call    RtlULongLongAdd
 * 0000000140060F32: mov     [rbp+1170h+var_1148], eax
 * 0000000140060F35: mov     r8d, eax
 * 0000000140060F38: test    eax, eax
 * 0000000140060F3A: js      loc_140064909
 * 0000000140060F40: mov     edx, dword ptr [rbp+1170h+var_1158]
 * 0000000140060F43: mov     rcx, rdi
 * 0000000140060F46: inc     edx
 * 0000000140060F48: mov     rax, r13
 * 0000000140060F4B: mov     dword ptr [rbp+1170h+var_1158], edx
 * 0000000140060F4E: cmp     edx, r11d
 * 0000000140060F51: jnb     short loc_140060F61
 * 0000000140060F53: mov     rax, [rbp+1170h+var_FC8]
 * 0000000140060F5A: mov     [rsp+1270h+var_11F8], rax
 * 0000000140060F5F: jmp     short loc_140060EFA
 * 0000000140060F61: mov     [rbp+1170h+var_1188], rax
 * 0000000140060F65: mov     rax, [rbp+1170h+var_FC8]
 * 0000000140060F6C: mov     [rsp+1270h+var_11F8], rax
 * 0000000140060F71: mov     [rbp+1170h+Src], rcx
 * 0000000140060F75: mov     dword ptr [rbp+1170h+var_1198], r9d
 * 0000000140060F79: lea     r8, [rbp+1170h+var_D38]
 * 0000000140060F80: mov     edx, 4
 * 0000000140060F85: mov     rcx, rax
 * 0000000140060F88: call    RtlULongLongAdd
 * 0000000140060F8D: mov     [rbp+1170h+var_1148], eax
 * 0000000140060F90: mov     r8d, eax
 * 0000000140060F93: test    eax, eax
 * 0000000140060F95: js      short loc_140060FF1
 * 0000000140060F97: mov     rdx, [rsp+1270h+var_11F8]
 * 0000000140060F9C: mov     ecx, dword ptr [rbp+1170h+Size]
 * 0000000140060FA2: add     rcx, [rbp+1170h+Size+4]
 * 0000000140060FA9: mov     r8d, r10d; Size
 * 0000000140060FAC: lea     rax, [rdx+4]
 * 0000000140060FB0: add     rax, r8
 * 0000000140060FB3: cmp     rax, rcx
 * 0000000140060FB6: jbe     short loc_140060FC3
 * 0000000140060FB8: mov     r8d, 0C0000023h
 * 0000000140060FBE: jmp     loc_140064905
 * 0000000140060FC3: mov     [rdx], r10d
 * 0000000140060FC6: test    r13, r13
 * 0000000140060FC9: jz      short loc_140060FDE
 * 0000000140060FCB: mov     rcx, [rbp+1170h+var_D38]; void *
 * 0000000140060FD2: mov     rdx, r13; Src
 * 0000000140060FD5: call    memcpy_0
 * 0000000140060FDA: mov     r9d, dword ptr [rbp+1170h+var_1198]
 * 0000000140060FDE: mov     r11d, [rbp+1170h+var_D70]
 * 0000000140060FE5: inc     r11d
 * 0000000140060FE8: mov     [rbp+1170h+var_D70], r11d
 * 0000000140060FEF: jmp     short loc_140060FFA
 * 0000000140060FF1: test    r8d, r8d
 * 0000000140060FF4: js      loc_140064909
 * 0000000140060FFA: test    rdi, rdi
 * 0000000140060FFD: jnz     short loc_14006100A
 * 0000000140060FFF: test    r9d, r9d
 * 0000000140061002: jnz     loc_140060E63
 * 0000000140061008: jmp     short loc_140061013
 * 000000014006100A: test    r9d, r9d
 * 000000014006100D: jz      loc_140060E63
 * 0000000140061013: cmp     [rbp+1170h+Size+4], r14
 * 000000014006101A: jnz     short loc_14006107E
 * 000000014006101C: mov     r11d, 4
 * 0000000140061022: lea     r8, [rbp+1170h+var_1024]
 * 0000000140061029: mov     ecx, r11d
 * 000000014006102C: mov     edx, r9d
 * 000000014006102F: call    RtlUIntAdd
 * 0000000140061034: mov     [rbp+1170h+var_1148], eax
 * 0000000140061037: mov     r8d, eax
 * 000000014006103A: test    eax, eax
 * 000000014006103C: js      loc_14006490F
 * 0000000140061042: mov     edx, [rbp+1170h+var_1024]
 * 0000000140061048: lea     r8, [rbp+1170h+Size]
 * 000000014006104F: mov     ecx, dword ptr [rbp+1170h+Size]
 * 0000000140061055: call    RtlUIntAdd
 * 000000014006105A: mov     r11d, [rbp+1170h+var_D70]
 * 0000000140061061: mov     r8d, eax
 * 0000000140061064: mov     [rbp+1170h+var_1148], eax
 * 0000000140061067: test    eax, eax
 * 0000000140061069: js      loc_14006116B
 * 000000014006106F: inc     r11d
 * 0000000140061072: mov     [rbp+1170h+var_D70], r11d
 * 0000000140061079: jmp     loc_140061174
 * 000000014006107E: mov     r10, [rbp+1170h+Size+4]
 * 0000000140061085: mov     [rbp+1170h+var_FC0], r10
 * 000000014006108C: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 0000000140061090: test    r11d, r11d
 * 0000000140061093: jz      short loc_1400610FC
 * 0000000140061095: mov     edx, [r10]
 * 0000000140061098: lea     r8, [rbp+1170h+var_1020]
 * 000000014006109F: mov     ecx, 4
 * 00000001400610A4: call    RtlUIntAdd
 * 00000001400610A9: mov     [rbp+1170h+var_1148], eax
 * 00000001400610AC: mov     r8d, eax
 * 00000001400610AF: test    eax, eax
 * 00000001400610B1: js      loc_1400648EC
 * 00000001400610B7: mov     edx, [rbp+1170h+var_1020]
 * 00000001400610BD: lea     r8, [rbp+1170h+var_FC0]
 * 00000001400610C4: mov     rcx, r10
 * 00000001400610C7: call    RtlULongLongAdd
 * 00000001400610CC: mov     [rbp+1170h+var_1148], eax
 * 00000001400610CF: mov     r8d, eax
 * 00000001400610D2: test    eax, eax
 * 00000001400610D4: js      loc_140064909
 * 00000001400610DA: mov     edx, dword ptr [rbp+1170h+var_1198]
 * 00000001400610DD: mov     rcx, rdi
 * 00000001400610E0: mov     r10, [rbp+1170h+var_FC0]
 * 00000001400610E7: inc     edx
 * 00000001400610E9: mov     dword ptr [rbp+1170h+var_1198], edx
 * 00000001400610EC: mov     rax, r13
 * 00000001400610EF: cmp     edx, r11d
 * 00000001400610F2: jb      short loc_140061095
 * 00000001400610F4: mov     [rbp+1170h+Src], rcx
 * 00000001400610F8: mov     [rbp+1170h+var_1188], rax
 * 00000001400610FC: lea     r8, [rbp+1170h+var_D28]
 * 0000000140061103: mov     edx, 4
 * 0000000140061108: mov     rcx, r10
 * 000000014006110B: call    RtlULongLongAdd
 * 0000000140061110: mov     [rbp+1170h+var_1148], eax
 * 0000000140061113: mov     r8d, eax
 * 0000000140061116: test    eax, eax
 * 0000000140061118: js      short loc_14006116B
 * 000000014006111A: mov     ecx, dword ptr [rbp+1170h+Size]
 * 0000000140061120: add     rcx, [rbp+1170h+Size+4]
 * 0000000140061127: mov     r8d, r9d; Size
 * 000000014006112A: lea     rax, [r8+4]
 * 000000014006112E: add     rax, r10
 * 0000000140061131: cmp     rax, rcx
 * 0000000140061134: jbe     short loc_140061141
 * 0000000140061136: mov     r8d, 0C0000023h
 * 000000014006113C: jmp     loc_140064905
 * 0000000140061141: mov     [r10], r9d
 * 0000000140061144: test    rdi, rdi
 * 0000000140061147: jz      short loc_140061158
 * 0000000140061149: mov     rcx, [rbp+1170h+var_D28]; void *
 * 0000000140061150: mov     rdx, rdi; Src
 * 0000000140061153: call    memcpy_0
 * 0000000140061158: mov     r11d, [rbp+1170h+var_D70]
 * 000000014006115F: inc     r11d
 * 0000000140061162: mov     [rbp+1170h+var_D70], r11d
 * 0000000140061169: jmp     short loc_140061174
 * 000000014006116B: test    r8d, r8d
 * 000000014006116E: js      loc_140064909
 * 0000000140061174: cmp     [rbp+1170h+Size+4], r14
 * 000000014006117B: jnz     short loc_1400611E1
 * 000000014006117D: mov     r11d, 4
 * 0000000140061183: lea     r8, [rbp+1170h+var_101C]
 * 000000014006118A: mov     ecx, r11d
 * 000000014006118D: mov     edx, 8
 * 0000000140061192: call    RtlUIntAdd
 * 0000000140061197: mov     [rbp+1170h+var_1148], eax
 * 000000014006119A: mov     r8d, eax
 * 000000014006119D: test    eax, eax
 * 000000014006119F: js      loc_14006490F
 * 00000001400611A5: mov     edx, [rbp+1170h+var_101C]
 * 00000001400611AB: lea     r8, [rbp+1170h+Size]
 * 00000001400611B2: mov     ecx, dword ptr [rbp+1170h+Size]
 * 00000001400611B8: call    RtlUIntAdd
 * 00000001400611BD: mov     r11d, [rbp+1170h+var_D70]
 * 00000001400611C4: mov     r8d, eax
 * 00000001400611C7: mov     [rbp+1170h+var_1148], eax
 * 00000001400611CA: test    eax, eax
 * 00000001400611CC: js      loc_1400612C3
 * 00000001400611D2: inc     r11d
 * 00000001400611D5: mov     [rbp+1170h+var_D70], r11d
 * 00000001400611DC: jmp     loc_1400612CC
 * 00000001400611E1: mov     r9, [rbp+1170h+Size+4]
 * 00000001400611E8: mov     [rbp+1170h+var_FB8], r9
 * 00000001400611EF: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 00000001400611F3: test    r11d, r11d
 * 00000001400611F6: jz      short loc_14006125C
 * 00000001400611F8: mov     edx, [r9]
 * 00000001400611FB: lea     r8, [rbp+1170h+var_1018]
 * 0000000140061202: mov     ecx, 4
 * 0000000140061207: call    RtlUIntAdd
 * 000000014006120C: mov     [rbp+1170h+var_1148], eax
 * 000000014006120F: mov     r8d, eax
 * 0000000140061212: test    eax, eax
 * 0000000140061214: js      loc_1400648EC
 * 000000014006121A: mov     edx, [rbp+1170h+var_1018]
 * 0000000140061220: lea     r8, [rbp+1170h+var_FB8]
 * 0000000140061227: mov     rcx, r9
 * 000000014006122A: call    RtlULongLongAdd
 * 000000014006122F: mov     [rbp+1170h+var_1148], eax
 * 0000000140061232: mov     r8d, eax
 * 0000000140061235: test    eax, eax
 * 0000000140061237: js      loc_140064909
 * 000000014006123D: mov     ecx, dword ptr [rbp+1170h+var_1198]
 * 0000000140061240: mov     rax, rdi
 * 0000000140061243: mov     r9, [rbp+1170h+var_FB8]
 * 000000014006124A: inc     ecx
 * 000000014006124C: mov     dword ptr [rbp+1170h+var_1198], ecx
 * 000000014006124F: cmp     ecx, r11d
 * 0000000140061252: jb      short loc_1400611F8
 * 0000000140061254: mov     [rbp+1170h+Src], rax
 * 0000000140061258: mov     [rbp+1170h+var_1188], r13
 * 000000014006125C: lea     r8, [rbp+1170h+var_D18]
 * 0000000140061263: mov     edx, 4
 * 0000000140061268: mov     rcx, r9
 * 000000014006126B: call    RtlULongLongAdd
 * 0000000140061270: mov     [rbp+1170h+var_1148], eax
 * 0000000140061273: mov     r8d, eax
 * 0000000140061276: test    eax, eax
 * 0000000140061278: js      short loc_1400612C3
 * 000000014006127A: mov     ecx, dword ptr [rbp+1170h+Size]
 * 0000000140061280: lea     rax, [r9+0Ch]
 * 0000000140061284: add     rcx, [rbp+1170h+Size+4]
 * 000000014006128B: cmp     rax, rcx
 * 000000014006128E: jbe     short loc_14006129B
 * 0000000140061290: mov     r8d, 0C0000023h
 * 0000000140061296: jmp     loc_140064905
 * 000000014006129B: mov     rax, [rbp+1170h+var_D18]
 * 00000001400612A2: mov     rcx, [rbp+1170h+lpMem]
 * 00000001400612A6: mov     dword ptr [r9], 8
 * 00000001400612AD: mov     [rax], rcx
 * 00000001400612B0: mov     r11d, [rbp+1170h+var_D70]
 * 00000001400612B7: inc     r11d
 * 00000001400612BA: mov     [rbp+1170h+var_D70], r11d
 * 00000001400612C1: jmp     short loc_1400612CC
 * 00000001400612C3: test    r8d, r8d
 * 00000001400612C6: js      loc_140064909
 * 00000001400612CC: lea     r8, [rbp+1170h+var_FB0]; pcchLength
 * 00000001400612D3: mov     edx, 7FFFFFFFh; cchMax
 * 00000001400612D8: lea     rcx, Src; "ContentDeliveryManager-License-ContentD"...
 * 00000001400612DF: call    StringCchLengthW
 * 00000001400612E4: mov     r9d, 1
 * 00000001400612EA: test    eax, eax
 * 00000001400612EC: jns     short loc_140061303
 * 00000001400612EE: mov     r8d, 0C000003Eh
 * 00000001400612F4: mov     [rbp+1170h+var_1148], r8d
 * 00000001400612F8: mov     r11d, 4
 * 00000001400612FE: jmp     loc_140064915
 * 0000000140061303: mov     rcx, [rbp+1170h+var_FB0]
 * 000000014006130A: lea     r8, [rbp+1170h+var_FB0]
 * 0000000140061311: mov     rdx, r9
 * 0000000140061314: call    RtlULongLongAdd
 * 0000000140061319: mov     [rbp+1170h+var_1148], eax
 * 000000014006131C: mov     r8d, eax
 * 000000014006131F: test    eax, eax
 * 0000000140061321: js      loc_140061491
 * 0000000140061327: mov     eax, dword ptr [rbp+1170h+var_FB0]
 * 000000014006132D: lea     r10d, [rax+rax]
 * 0000000140061331: test    r10d, r10d
 * 0000000140061334: jz      loc_140061487
 * 000000014006133A: cmp     [rbp+1170h+Size+4], r14
 * 0000000140061341: jnz     short loc_1400613A2
 * 0000000140061343: lea     r8, [rbp+1170h+var_1118]
 * 0000000140061347: mov     edx, r10d
 * 000000014006134A: mov     ecx, 4
 * 000000014006134F: call    RtlUIntAdd
 * 0000000140061354: mov     [rbp+1170h+var_1148], eax
 * 0000000140061357: mov     r8d, eax
 * 000000014006135A: test    eax, eax
 * 000000014006135C: js      loc_140061491
 * 0000000140061362: mov     edx, [rbp+1170h+var_1118]
 * 0000000140061365: lea     r8, [rbp+1170h+Size]
 * 000000014006136C: mov     ecx, dword ptr [rbp+1170h+Size]
 * 0000000140061372: call    RtlUIntAdd
 * 0000000140061377: mov     r11d, [rbp+1170h+var_D70]
 * 000000014006137E: mov     r8d, eax
 * 0000000140061381: mov     [rbp+1170h+var_1148], eax
 * 0000000140061384: test    eax, eax
 * 0000000140061386: js      loc_140061491
 * 000000014006138C: inc     r11d
 * 000000014006138F: mov     [rbp+1170h+var_1148], r14d
 * 0000000140061393: mov     [rbp+1170h+var_D70], r11d
 * 000000014006139A: mov     r8d, r14d
 * 000000014006139D: jmp     loc_140061491
 * 00000001400613A2: mov     r9, [rbp+1170h+Size+4]
 * 00000001400613A9: mov     [rbp+1170h+var_FA8], r9
 * 00000001400613B0: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 00000001400613B4: test    r11d, r11d
 * 00000001400613B7: jz      short loc_14006140C
 * 00000001400613B9: mov     edx, [r9]
 * 00000001400613BC: lea     r8, [rbp+1170h+var_1114]
 * 00000001400613C0: mov     ecx, 4
 * 00000001400613C5: call    RtlUIntAdd
 * 00000001400613CA: mov     [rbp+1170h+var_1148], eax
 * 00000001400613CD: mov     r8d, eax
 * 00000001400613D0: test    eax, eax
 * 00000001400613D2: js      loc_14006147F
 * 00000001400613D8: mov     edx, [rbp+1170h+var_1114]
 * 00000001400613DB: lea     r8, [rbp+1170h+var_FA8]
 * 00000001400613E2: mov     rcx, r9
 * 00000001400613E5: call    RtlULongLongAdd
 * 00000001400613EA: mov     [rbp+1170h+var_1148], eax
 * 00000001400613ED: mov     r8d, eax
 * 00000001400613F0: test    eax, eax
 * 00000001400613F2: js      loc_14006147F
 * 00000001400613F8: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 00000001400613FB: mov     r9, [rbp+1170h+var_FA8]
 * 0000000140061402: inc     eax
 * 0000000140061404: mov     dword ptr [rbp+1170h+var_1198], eax
 * 0000000140061407: cmp     eax, r11d
 * 000000014006140A: jb      short loc_1400613B9
 * 000000014006140C: lea     r8, [rbp+1170h+var_D08]
 * 0000000140061413: mov     edx, 4
 * 0000000140061418: mov     rcx, r9
 * 000000014006141B: call    RtlULongLongAdd
 * 0000000140061420: mov     [rbp+1170h+var_1148], eax
 * 0000000140061423: mov     r8d, eax
 * 0000000140061426: test    eax, eax
 * 0000000140061428: js      short loc_14006147F
 * 000000014006142A: mov     ecx, dword ptr [rbp+1170h+Size]
 * 0000000140061430: lea     rax, [r10+4]
 * 0000000140061434: add     rcx, [rbp+1170h+Size+4]
 * 000000014006143B: add     rax, r9
 * 000000014006143E: mov     r8d, r10d; Size
 * 0000000140061441: cmp     rax, rcx
 * 0000000140061444: jbe     short loc_140061454
 * 0000000140061446: mov     r8d, 0C0000023h
 * 000000014006144C: mov     r9d, 1
 * 0000000140061452: jmp     short loc_14006148D
 * 0000000140061454: mov     rcx, [rbp+1170h+var_D08]; void *
 * 000000014006145B: lea     rdx, Src; "ContentDeliveryManager-License-ContentD"...
 * 0000000140061462: mov     [r9], r10d
 * 0000000140061465: call    memcpy_0
 * 000000014006146A: mov     r11d, [rbp+1170h+var_D70]
 * 0000000140061471: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140061475: inc     r11d
 * 0000000140061478: mov     [rbp+1170h+var_D70], r11d
 * 000000014006147F: mov     r9d, 1
 * 0000000140061485: jmp     short loc_140061491
 * 0000000140061487: mov     r8d, 0C000000Dh
 * 000000014006148D: mov     [rbp+1170h+var_1148], r8d
 * 0000000140061491: test    r8d, r8d
 * 0000000140061494: js      loc_1400612F8
 * 000000014006149A: cmp     [rbp+1170h+Size+4], r14
 * 00000001400614A1: jnz     short loc_1400614FF
 * 00000001400614A3: mov     r11d, 4
 * 00000001400614A9: lea     r8, [rbp+1170h+var_1110]
 * 00000001400614AD: mov     edx, r11d
 * 00000001400614B0: mov     ecx, r11d
 * 00000001400614B3: call    RtlUIntAdd
 * 00000001400614B8: mov     [rbp+1170h+var_1148], eax
 * 00000001400614BB: mov     r8d, eax
 * 00000001400614BE: test    eax, eax
 * 00000001400614C0: js      loc_140064915
 * 00000001400614C6: mov     edx, [rbp+1170h+var_1110]
 * 00000001400614C9: lea     r8, [rbp+1170h+Size]
 * 00000001400614D0: mov     ecx, dword ptr [rbp+1170h+Size]
 * 00000001400614D6: call    RtlUIntAdd
 * 00000001400614DB: mov     r11d, [rbp+1170h+var_D70]
 * 00000001400614E2: mov     r8d, eax
 * 00000001400614E5: mov     [rbp+1170h+var_1148], eax
 * 00000001400614E8: test    eax, eax
 * 00000001400614EA: js      loc_1400615E9
 * 00000001400614F0: inc     r11d
 * 00000001400614F3: mov     [rbp+1170h+var_D70], r11d
 * 00000001400614FA: jmp     loc_1400615F2
 * 00000001400614FF: mov     r9, [rbp+1170h+Size+4]
 * 0000000140061506: mov     [rbp+1170h+var_FA0], r9
 * 000000014006150D: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 0000000140061511: test    r11d, r11d
 * 0000000140061514: jz      short loc_14006157A
 * 0000000140061516: mov     edx, [r9]
 * 0000000140061519: lea     r8, [rbp+1170h+var_10B4]
 * 0000000140061520: mov     ecx, 4
 * 0000000140061525: call    RtlUIntAdd
 * 000000014006152A: mov     [rbp+1170h+var_1148], eax
 * 000000014006152D: mov     r8d, eax
 * 0000000140061530: test    eax, eax
 * 0000000140061532: js      loc_1400648EC
 * 0000000140061538: mov     edx, [rbp+1170h+var_10B4]
 * 000000014006153E: lea     r8, [rbp+1170h+var_FA0]
 * 0000000140061545: mov     rcx, r9
 * 0000000140061548: call    RtlULongLongAdd
 * 000000014006154D: mov     [rbp+1170h+var_1148], eax
 * 0000000140061550: mov     r8d, eax
 * 0000000140061553: test    eax, eax
 * 0000000140061555: js      loc_140064909
 * 000000014006155B: mov     ecx, dword ptr [rbp+1170h+var_1198]
 * 000000014006155E: mov     rax, rdi
 * 0000000140061561: mov     r9, [rbp+1170h+var_FA0]
 * 0000000140061568: inc     ecx
 * 000000014006156A: mov     dword ptr [rbp+1170h+var_1198], ecx
 * 000000014006156D: cmp     ecx, r11d
 * 0000000140061570: jb      short loc_140061516
 * 0000000140061572: mov     [rbp+1170h+Src], rax
 * 0000000140061576: mov     [rbp+1170h+var_1188], r13
 * 000000014006157A: lea     r8, [rbp+1170h+var_CF8]
 * 0000000140061581: mov     edx, 4
 * 0000000140061586: mov     rcx, r9
 * 0000000140061589: call    RtlULongLongAdd
 * 000000014006158E: mov     [rbp+1170h+var_1148], eax
 * 0000000140061591: mov     r8d, eax
 * 0000000140061594: test    eax, eax
 * 0000000140061596: js      short loc_1400615E3
 * 0000000140061598: mov     ecx, dword ptr [rbp+1170h+Size]
 * 000000014006159E: lea     rax, [r9+8]
 * 00000001400615A2: add     rcx, [rbp+1170h+Size+4]
 * 00000001400615A9: cmp     rax, rcx
 * 00000001400615AC: jbe     short loc_1400615B9
 * 00000001400615AE: mov     r8d, 0C0000023h
 * 00000001400615B4: jmp     loc_140064905
 * 00000001400615B9: mov     rax, [rbp+1170h+var_CF8]
 * 00000001400615C0: mov     dword ptr [r9], 4
 * 00000001400615C7: mov     r9d, 1
 * 00000001400615CD: mov     [rax], r15d
 * 00000001400615D0: mov     r11d, [rbp+1170h+var_D70]
 * 00000001400615D7: inc     r11d
 * 00000001400615DA: mov     [rbp+1170h+var_D70], r11d
 * 00000001400615E1: jmp     short loc_1400615F2
 * 00000001400615E3: mov     r9d, 1
 * 00000001400615E9: test    r8d, r8d
 * 00000001400615EC: js      loc_1400648F7
 * 00000001400615F2: cmp     [rbp+1170h+Size+4], r14
 * 00000001400615F9: jnz     short loc_14006164C
 * 00000001400615FB: mov     r11d, 4
 * 0000000140061601: lea     r8, [rbp+1170h+var_110C]
 * 0000000140061605: mov     edx, r11d
 * 0000000140061608: mov     ecx, r11d
 * 000000014006160B: call    RtlUIntAdd
 * 0000000140061610: mov     [rbp+1170h+var_1148], eax
 * 0000000140061613: mov     r8d, eax
 * 0000000140061616: test    eax, eax
 * 0000000140061618: js      loc_140064915
 * 000000014006161E: mov     edx, [rbp+1170h+var_110C]
 * 0000000140061621: lea     r8, [rbp+1170h+Size]
 * 0000000140061628: mov     ecx, dword ptr [rbp+1170h+Size]
 * 000000014006162E: call    RtlUIntAdd
 * 0000000140061633: mov     [rbp+1170h+var_1148], eax
 * 0000000140061636: mov     r8d, eax
 * 0000000140061639: test    eax, eax
 * 000000014006163B: js      loc_140061729
 * 0000000140061641: inc     [rbp+1170h+var_D70]
 * 0000000140061647: jmp     loc_140061732
 * 000000014006164C: mov     r9, [rbp+1170h+Size+4]
 * 0000000140061653: mov     [rbp+1170h+var_F98], r9
 * 000000014006165A: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 000000014006165E: test    r11d, r11d
 * 0000000140061661: jz      short loc_1400616C1
 * 0000000140061663: mov     edx, [r9]
 * 0000000140061666: lea     r8, [rbp+1170h+var_1108]
 * 000000014006166A: mov     ecx, 4
 * 000000014006166F: call    RtlUIntAdd
 * 0000000140061674: mov     [rbp+1170h+var_1148], eax
 * 0000000140061677: mov     r8d, eax
 * 000000014006167A: test    eax, eax
 * 000000014006167C: js      loc_1400648EC
 * 0000000140061682: mov     edx, [rbp+1170h+var_1108]
 * 0000000140061685: lea     r8, [rbp+1170h+var_F98]
 * 000000014006168C: mov     rcx, r9
 * 000000014006168F: call    RtlULongLongAdd
 * 0000000140061694: mov     [rbp+1170h+var_1148], eax
 * 0000000140061697: mov     r8d, eax
 * 000000014006169A: test    eax, eax
 * 000000014006169C: js      loc_140064909
 * 00000001400616A2: mov     ecx, dword ptr [rbp+1170h+var_1198]
 * 00000001400616A5: mov     rax, rdi
 * 00000001400616A8: mov     r9, [rbp+1170h+var_F98]
 * 00000001400616AF: inc     ecx
 * 00000001400616B1: mov     dword ptr [rbp+1170h+var_1198], ecx
 * 00000001400616B4: cmp     ecx, r11d
 * 00000001400616B7: jb      short loc_140061663
 * 00000001400616B9: mov     [rbp+1170h+Src], rax
 * 00000001400616BD: mov     [rbp+1170h+var_1188], r13
 * 00000001400616C1: mov     r11d, 4
 * 00000001400616C7: lea     r8, [rbp+1170h+var_CE8]
 * 00000001400616CE: mov     edx, r11d
 * 00000001400616D1: mov     rcx, r9
 * 00000001400616D4: call    RtlULongLongAdd
 * 00000001400616D9: mov     [rbp+1170h+var_1148], eax
 * 00000001400616DC: mov     r8d, eax
 * 00000001400616DF: test    eax, eax
 * 00000001400616E1: js      short loc_140061723
 * 00000001400616E3: mov     ecx, dword ptr [rbp+1170h+Size]
 * 00000001400616E9: lea     rax, [r9+8]
 * 00000001400616ED: add     rcx, [rbp+1170h+Size+4]
 * 00000001400616F4: cmp     rax, rcx
 * 00000001400616F7: jbe     short loc_140061708
 * 00000001400616F9: mov     r8d, 0C0000023h
 * 00000001400616FF: mov     [rbp+1170h+var_1148], r8d
 * 0000000140061703: jmp     loc_14006490F
 * 0000000140061708: mov     rax, [rbp+1170h+var_CE8]
 * 000000014006170F: mov     [r9], r11d
 * 0000000140061712: mov     r9d, 1
 * 0000000140061718: mov     [rax], r11d
 * 000000014006171B: inc     [rbp+1170h+var_D70]
 * 0000000140061721: jmp     short loc_140061732
 * 0000000140061723: mov     r9d, 1
 * 0000000140061729: test    r8d, r8d
 * 000000014006172C: js      loc_140064915
 * 0000000140061732: lea     r8, [rbp+1170h+var_1104]
 * 0000000140061736: mov     [rbp+1170h+var_11C0], rdi
 * 000000014006173A: mov     edx, r11d
 * 000000014006173D: mov     ecx, r11d
 * 0000000140061740: call    RtlUIntAdd
 * 0000000140061745: mov     [rbp+1170h+var_1148], eax
 * 0000000140061748: mov     r8d, eax
 * 000000014006174B: test    eax, eax
 * 000000014006174D: js      loc_140064915
 * 0000000140061753: mov     r9d, [rbp+1170h+var_1104]
 * 0000000140061757: lea     r8, [rbp+1170h+var_10FC]
 * 000000014006175B: mov     edx, 8
 * 0000000140061760: mov     [rbp+1170h+var_1100], r9d
 * 0000000140061764: call    RtlUIntAdd
 * 0000000140061769: mov     [rbp+1170h+var_1148], eax
 * 000000014006176C: mov     r8d, eax
 * 000000014006176F: test    eax, eax
 * 0000000140061771: js      loc_14006490F
 * 0000000140061777: mov     edx, [rbp+1170h+var_10FC]
 * 000000014006177A: lea     r8, [rbp+1170h+var_1100]
 * 000000014006177E: mov     ecx, r9d
 * 0000000140061781: call    RtlUIntAdd
 * 0000000140061786: mov     [rbp+1170h+var_1148], eax
 * 0000000140061789: mov     r8d, eax
 * 000000014006178C: test    eax, eax
 * 000000014006178E: js      loc_140061881
 * 0000000140061794: lea     r8, [rbp+1170h+var_10F8]
 * 0000000140061798: mov     edx, r11d
 * 000000014006179B: mov     ecx, r11d
 * 000000014006179E: call    RtlUIntAdd
 * 00000001400617A3: mov     [rbp+1170h+var_1148], eax
 * 00000001400617A6: mov     r8d, eax
 * 00000001400617A9: test    eax, eax
 * 00000001400617AB: js      loc_14006490F
 * 00000001400617B1: mov     edx, [rbp+1170h+var_10F8]
 * 00000001400617B4: lea     r8, [rbp+1170h+var_1100]
 * 00000001400617B8: mov     ecx, [rbp+1170h+var_1100]
 * 00000001400617BB: call    RtlUIntAdd
 * 00000001400617C0: mov     [rbp+1170h+var_1148], eax
 * 00000001400617C3: mov     r8d, eax
 * 00000001400617C6: test    eax, eax
 * 00000001400617C8: js      loc_140061881
 * 00000001400617CE: lea     r8, [rbp+1170h+var_10F4]
 * 00000001400617D2: mov     edx, r11d
 * 00000001400617D5: mov     ecx, r11d
 * 00000001400617D8: call    RtlUIntAdd
 * 00000001400617DD: mov     [rbp+1170h+var_1148], eax
 * 00000001400617E0: mov     r8d, eax
 * 00000001400617E3: test    eax, eax
 * 00000001400617E5: js      loc_14006490F
 * 00000001400617EB: mov     edx, [rbp+1170h+var_10F4]
 * 00000001400617EE: lea     r8, [rbp+1170h+var_1100]
 * 00000001400617F2: mov     ecx, [rbp+1170h+var_1100]
 * 00000001400617F5: call    RtlUIntAdd
 * 00000001400617FA: mov     [rbp+1170h+var_1148], eax
 * 00000001400617FD: mov     r8d, eax
 * 0000000140061800: test    eax, eax
 * 0000000140061802: js      short loc_140061881
 * 0000000140061804: lea     r8, [rbp+1170h+var_10F0]
 * 000000014006180B: mov     edx, r11d
 * 000000014006180E: mov     ecx, r11d
 * 0000000140061811: call    RtlUIntAdd
 * 0000000140061816: mov     [rbp+1170h+var_1148], eax
 * 0000000140061819: mov     r8d, eax
 * 000000014006181C: test    eax, eax
 * 000000014006181E: js      loc_14006490F
 * 0000000140061824: mov     edx, [rbp+1170h+var_10F0]
 * 000000014006182A: lea     r8, [rbp+1170h+var_1100]
 * 000000014006182E: mov     ecx, [rbp+1170h+var_1100]
 * 0000000140061831: call    RtlUIntAdd
 * 0000000140061836: mov     [rbp+1170h+var_1148], eax
 * 0000000140061839: mov     r8d, eax
 * 000000014006183C: test    eax, eax
 * 000000014006183E: js      short loc_140061881
 * 0000000140061840: lea     r8, [rbp+1170h+var_10EC]
 * 0000000140061847: mov     edx, r11d
 * 000000014006184A: mov     ecx, r11d
 * 000000014006184D: call    RtlUIntAdd
 * 0000000140061852: mov     [rbp+1170h+var_1148], eax
 * 0000000140061855: mov     r8d, eax
 * 0000000140061858: test    eax, eax
 * 000000014006185A: js      loc_14006490F
 * 0000000140061860: mov     edx, [rbp+1170h+var_10EC]
 * 0000000140061866: lea     r8, [rbp+1170h+var_1100]
 * 000000014006186A: mov     ecx, [rbp+1170h+var_1100]
 * 000000014006186D: call    RtlUIntAdd
 * 0000000140061872: mov     [rbp+1170h+var_1148], eax
 * 0000000140061875: mov     r8d, eax
 * 0000000140061878: test    eax, eax
 * 000000014006187A: js      short loc_140061881
 * 000000014006187C: mov     eax, [rbp+1170h+var_1100]
 * 000000014006187F: jmp     short loc_14006188D
 * 0000000140061881: test    r8d, r8d
 * 0000000140061884: js      loc_14006490F
 * 000000014006188A: mov     eax, dword ptr [rbp+1170h+var_1158]
 * 000000014006188D: mov     dword ptr [rbp+1170h+var_1198], eax
 * 0000000140061890: mov     r9, r14
 * 0000000140061893: mov     [rbp+1170h+var_1140], r14
 * 0000000140061897: mov     r10, r14
 * 000000014006189A: mov     [rbp+1170h+var_1170], r14
 * 000000014006189E: mov     r11, r14
 * 00000001400618A1: mov     [rbp+1170h+var_11A8], r14
 * 00000001400618A5: mov     dword ptr [rbp+1170h+var_1168], r14d
 * 00000001400618A9: mov     [rbp+1170h+var_1138], r14
 * 00000001400618AD: mov     dword ptr [rbp+1170h+var_11A0], r14d
 * 00000001400618B1: mov     [rbp+1170h+var_1150], r14
 * 00000001400618B5: mov     [rbp+1170h+var_1160], r14
 * 00000001400618B9: rdtsc
 * 00000001400618BB: shl     rdx, 20h
 * 00000001400618BF: or      rax, rdx
 * 00000001400618C2: mov     [rbp+1170h+var_11D8], rax
 * 00000001400618C6: mov     [rbp+1170h+var_10E8], 8
 * 00000001400618D0: mov     edx, dword ptr [rbp+1170h+Size]
 * 00000001400618D6: lea     r8, [rbp+1170h+var_10E8]
 * 00000001400618DD: mov     ecx, 8
 * 00000001400618E2: call    RtlUIntAdd
 * 00000001400618E7: mov     r8d, eax
 * 00000001400618EA: test    eax, eax
 * 00000001400618EC: js      loc_140061A56
 * 00000001400618F2: mov     ecx, [rbp+1170h+var_10E8]
 * 00000001400618F8: lea     rdx, [rcx+7]
 * 00000001400618FC: and     edx, 0FFFFFFF8h
 * 00000001400618FF: cmp     edx, ecx
 * 0000000140061901: jnb     short loc_14006190E
 * 0000000140061903: mov     r8d, 0D0000095h
 * 0000000140061909: jmp     loc_140064905
 * 000000014006190E: mov     [rbp+1170h+var_10E8], edx
 * 0000000140061914: mov     rax, rdi
 * 0000000140061917: mov     [rbp+1170h+Src], rax
 * 000000014006191B: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 000000014006191E: mov     dword ptr [rbp+1170h+var_1198], eax
 * 0000000140061921: mov     [rbp+1170h+var_1188], r13
 * 0000000140061925: mov     edi, edx
 * 0000000140061927: call    cs:__imp_GetProcessHeap
 * 000000014006192E: nop     dword ptr [rax+rax+00h]
 * 0000000140061933: mov     r8d, edi; dwBytes
 * 0000000140061936: mov     edx, 8; dwFlags
 * 000000014006193B: mov     rcx, rax; hHeap
 * 000000014006193E: call    cs:__imp_HeapAlloc
 * 0000000140061945: nop     dword ptr [rax+rax+00h]
 * 000000014006194A: mov     [rbp+1170h+var_11B0], rax
 * 000000014006194E: mov     rdi, rax
 * 0000000140061951: test    rax, rax
 * 0000000140061954: jnz     short loc_140061965
 * 0000000140061956: mov     rdi, [rbp+1170h+var_11C0]
 * 000000014006195A: mov     r8d, 0D0000017h
 * 0000000140061960: jmp     loc_140064905
 * 0000000140061965: mov     eax, [rbp+1170h+var_D70]
 * 000000014006196B: lea     r8, [rbp+1170h+var_F90]
 * 0000000140061972: mov     r9d, 4
 * 0000000140061978: mov     [rbp+1170h+var_F90], rdi
 * 000000014006197F: mov     edx, r9d
 * 0000000140061982: mov     [rdi], eax
 * 0000000140061984: mov     rcx, rdi
 * 0000000140061987: call    RtlULongLongAdd
 * 000000014006198C: mov     [rbp+1170h+var_1148], eax
 * 000000014006198F: test    eax, eax
 * 0000000140061991: js      short loc_140061A0C
 * 0000000140061993: mov     rcx, [rbp+1170h+var_F90]
 * 000000014006199A: lea     r8, [rbp+1170h+var_F90]
 * 00000001400619A1: mov     eax, dword ptr [rbp+1170h+Size]
 * 00000001400619A7: mov     edx, r9d
 * 00000001400619AA: mov     [rcx], eax
 * 00000001400619AC: call    RtlULongLongAdd
 * 00000001400619B1: mov     [rbp+1170h+var_1148], eax
 * 00000001400619B4: test    eax, eax
 * 00000001400619B6: js      short loc_140061A24
 * 00000001400619B8: mov     eax, [rbp+1170h+var_10E8]
 * 00000001400619BE: mov     rcx, [rbp+1170h+var_11D8]
 * 00000001400619C2: mov     [rax+rdi-8], rcx
 * 00000001400619C7: mov     r8d, dword ptr [rbp+1170h+Size]; Size
 * 00000001400619CE: mov     rdx, [rbp+1170h+Size+4]; Src
 * 00000001400619D5: mov     rcx, [rbp+1170h+var_F90]; void *
 * 00000001400619DC: call    memcpy_0
 * 00000001400619E1: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 00000001400619E4: mov     r9, r14
 * 00000001400619E7: mov     ecx, [rbp+1170h+var_10E8]
 * 00000001400619ED: mov     r10, r14
 * 00000001400619F0: mov     r8d, [rbp+1170h+var_1148]
 * 00000001400619F4: mov     r11, r14
 * 00000001400619F7: mov     [rbp+1170h+var_1140], rdi
 * 00000001400619FB: mov     rdi, [rbp+1170h+Src]
 * 00000001400619FF: mov     [rbp+1170h+Src], rdi
 * 0000000140061A03: mov     dword ptr [rbp+1170h+var_1198], eax
 * 0000000140061A06: mov     [rbp+1170h+var_1188], r13
 * 0000000140061A0A: jmp     short loc_140061A59
 * 0000000140061A0C: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 0000000140061A0F: mov     [rbp+1170h+var_11B0], rdi
 * 0000000140061A13: mov     rdi, [rbp+1170h+Src]
 * 0000000140061A17: mov     [rbp+1170h+Src], rdi
 * 0000000140061A1B: mov     dword ptr [rbp+1170h+var_1198], eax
 * 0000000140061A1E: mov     [rbp+1170h+var_1188], r13
 * 0000000140061A22: jmp     short loc_140061A28
 * 0000000140061A24: mov     rdi, [rbp+1170h+Src]
 * 0000000140061A28: call    cs:__imp_GetProcessHeap
 * 0000000140061A2F: nop     dword ptr [rax+rax+00h]
 * 0000000140061A34: mov     r8, [rbp+1170h+var_11B0]; lpMem
 * 0000000140061A38: xor     edx, edx; dwFlags
 * 0000000140061A3A: mov     rcx, rax; hHeap
 * 0000000140061A3D: call    cs:__imp_HeapFree
 * 0000000140061A44: nop     dword ptr [rax+rax+00h]
 * 0000000140061A49: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140061A4D: mov     r9, r14
 * 0000000140061A50: mov     r10, r14
 * 0000000140061A53: mov     r11, r14
 * 0000000140061A56: mov     ecx, r9d
 * 0000000140061A59: or      r8d, 10000000h
 * 0000000140061A60: mov     [rbp+1170h+var_1148], r8d
 * 0000000140061A64: jl      loc_1400640C6
 * 0000000140061A6A: mov     [rsp+1270h+var_11F8], r14
 * 0000000140061A6F: cmp     [rbp+1170h+var_1140], r14
 * 0000000140061A73: jnz     short loc_140061A80
 * 0000000140061A75: mov     r8d, 0D000000Dh
 * 0000000140061A7B: jmp     loc_140064905
 * 0000000140061A80: mov     eax, ecx
 * 0000000140061A82: mov     [rbp+1170h+var_11C0], rax
 * 0000000140061A86: test    ecx, ecx
 * 0000000140061A88: jz      loc_1400640B0
 * 0000000140061A8E: add     rax, 8
 * 0000000140061A92: mov     rcx, rax
 * 0000000140061A95: mov     [rbp+1170h+dwBytes], rax
 * 0000000140061A99: call    WlSecureDesktop_midl_user_allocate
 * 0000000140061A9E: mov     [rbp+1170h+var_11E8], rax
 * 0000000140061AA2: mov     r9, rax
 * 0000000140061AA5: test    rax, rax
 * 0000000140061AA8: jz      loc_1400640B0
 * 0000000140061AAE: mov     rdx, [rbp+1170h+var_11C0]
 * 0000000140061AB2: xor     cl, cl
 * 0000000140061AB4: mov     r8, [rbp+1170h+var_1140]
 * 0000000140061AB8: mov     rax, r14
 * 0000000140061ABB: mov     [rbp+1170h+var_1148], ecx
 * 0000000140061ABE: test    rdx, rdx
 * 0000000140061AC1: jz      loc_140061B4B
 * 0000000140061AC7: cmp     rdx, 20h ; ' '
 * 0000000140061ACB: jb      short loc_140061B3C
 * 0000000140061ACD: mov     rcx, rdx
 * 0000000140061AD0: xorps   xmm2, xmm2
 * 0000000140061AD3: and     rcx, 0FFFFFFFFFFFFFFE0h
 * 0000000140061AD7: xorps   xmm1, xmm1
 * 0000000140061ADA: movdqu  xmm0, xmmword ptr [r8+rax]
 * 0000000140061AE0: pxor    xmm2, xmm0
 * 0000000140061AE4: movdqu  xmm0, xmmword ptr [r8+rax+10h]
 * 0000000140061AEB: add     rax, 20h ; ' '
 * 0000000140061AEF: pxor    xmm1, xmm0
 * 0000000140061AF3: cmp     rax, rcx
 * 0000000140061AF6: jb      short loc_140061ADA
 * 0000000140061AF8: pxor    xmm1, xmm2
 * 0000000140061AFC: movdqa  xmm0, xmm1
 * 0000000140061B00: psrldq  xmm0, 8
 * 0000000140061B05: pxor    xmm1, xmm0
 * 0000000140061B09: movdqa  xmm0, xmm1
 * 0000000140061B0D: psrldq  xmm0, 4
 * 0000000140061B12: pxor    xmm1, xmm0
 * 0000000140061B16: movdqa  xmm0, xmm1
 * 0000000140061B1A: psrldq  xmm0, 2
 * 0000000140061B1F: pxor    xmm1, xmm0
 * 0000000140061B23: movdqa  xmm0, xmm1
 * 0000000140061B27: psrldq  xmm0, 1
 * 0000000140061B2C: pxor    xmm1, xmm0
 * 0000000140061B30: movd    ecx, xmm1
 * 0000000140061B34: mov     [rbp+1170h+var_1148], ecx
 * 0000000140061B37: cmp     rax, rdx
 * 0000000140061B3A: jnb     short loc_140061B4B
 * 0000000140061B3C: xor     cl, [r8+rax]
 * 0000000140061B40: inc     rax
 * 0000000140061B43: cmp     rax, rdx
 * 0000000140061B46: jb      short loc_140061B3C
 * 0000000140061B48: mov     [rbp+1170h+var_1148], ecx
 * 0000000140061B4B: mov     rax, rdx
 * 0000000140061B4E: mov     [rsp+1270h+lpModuleName], r9
 * 0000000140061B53: mov     r9d, dword ptr [rbp+1170h+var_1198]
 * 0000000140061B57: mov     rcx, r8
 * 0000000140061B5A: mov     [rbp+1170h+var_7E0], rbx
 * 0000000140061B61: mov     r10d, r14d
 * 0000000140061B64: mov     dword ptr [rbp+1170h+var_1158], r14d
 * 0000000140061B68: mov     r11d, 0FFFFFFFFh
 * 0000000140061B6E: mov     dword ptr [rbp+1170h+var_1190], r14d
 * 0000000140061B72: and     eax, 7
 * 0000000140061B75: jz      loc_140061C8E
 * 0000000140061B7B: mov     r11d, r14d
 * 0000000140061B7E: test    eax, eax
 * 0000000140061B80: jz      loc_140061C68
 * 0000000140061B86: mov     r12d, 38h ; '8'
 * 0000000140061B8C: mov     rsi, rcx
 * 0000000140061B8F: mov     r15d, r14d
 * 0000000140061B92: movzx   ecx, byte ptr [rsi]
 * 0000000140061B95: inc     rsi
 * 0000000140061B98: mov     dword ptr [rbp+1170h+var_1190], ecx
 * 0000000140061B9B: cmp     r15d, 4
 * 0000000140061B9F: jnb     short loc_140061BAF
 * 0000000140061BA1: lea     ecx, [r12-20h]
 * 0000000140061BA6: shl     dword ptr [rbp+1170h+var_1190], cl
 * 0000000140061BA9: or      r10d, dword ptr [rbp+1170h+var_1190]
 * 0000000140061BAD: jmp     short loc_140061BB9
 * 0000000140061BAF: mov     ecx, r12d
 * 0000000140061BB2: shl     dword ptr [rbp+1170h+var_1190], cl
 * 0000000140061BB5: or      r11d, dword ptr [rbp+1170h+var_1190]
 * 0000000140061BB9: inc     r15d
 * 0000000140061BBC: mov     dword ptr [rbp+1170h+var_1158], r11d
 * 0000000140061BC0: sub     r12d, 8
 * 0000000140061BC4: mov     dword ptr [rbp+1170h+var_1190], r10d
 * 0000000140061BC8: cmp     r15d, eax
 * 0000000140061BCB: jl      short loc_140061B92
 * 0000000140061BCD: mov     r15d, [rbp+1170h+var_1124]
 * 0000000140061BD1: xor     r10d, 0B17A307Ah
 * 0000000140061BD8: xor     r11d, 42F6B18Dh
 * 0000000140061BDF: mov     [rbp+1170h+var_1140], r8
 * 0000000140061BE3: mov     r8, [rsp+1270h+lpModuleName]
 * 0000000140061BE8: mov     ebx, r11d
 * 0000000140061BEB: mov     [rbp+1170h+var_11D8], rsi
 * 0000000140061BEF: mov     ecx, r10d
 * 0000000140061BF2: mov     dword ptr [rbp+1170h+var_1178], r14d
 * 0000000140061BF6: mov     r12d, r14d
 * 0000000140061BF9: mov     dword ptr [rbp+1170h+var_1198], r9d
 * 0000000140061BFD: mov     [rbp+1170h+Src], rdi
 * 0000000140061C01: mov     [rbp+1170h+var_1188], r13
 * 0000000140061C05: cmp     dword ptr [rbp+1170h+var_1178], 4
 * 0000000140061C09: lea     rdx, [r8+1]
 * 0000000140061C0D: mov     [rsp+1270h+lpModuleName], rdx
 * 0000000140061C12: jge     short loc_140061C1B
 * 0000000140061C14: rol     ecx, 8
 * 0000000140061C17: mov     edx, ecx
 * 0000000140061C19: jmp     short loc_140061C20
 * 0000000140061C1B: rol     ebx, 8
 * 0000000140061C1E: mov     edx, ebx
 * 0000000140061C20: inc     dword ptr [rbp+1170h+var_1178]
 * 0000000140061C23: mov     [r8], dl
 * 0000000140061C26: mov     rdx, [rsp+1270h+lpModuleName]
 * 0000000140061C2B: mov     r8, rdx
 * 0000000140061C2E: cmp     dword ptr [rbp+1170h+var_1178], eax
 * 0000000140061C31: jl      short loc_140061C05
 * 0000000140061C33: mov     r8, [rbp+1170h+var_1140]
 * 0000000140061C37: mov     rbx, 0C81ECB17B1B54A58h
 * 0000000140061C41: mov     [rsp+1270h+lpModuleName], rdx
 * 0000000140061C46: mov     rdx, [rbp+1170h+var_11C0]
 * 0000000140061C4A: cmp     eax, 4
 * 0000000140061C4D: jbe     short loc_140061C61
 * 0000000140061C4F: mov     ecx, 8
 * 0000000140061C54: sub     ecx, eax
 * 0000000140061C56: shl     ecx, 3
 * 0000000140061C59: shr     r11d, cl
 * 0000000140061C5C: shl     r11d, cl
 * 0000000140061C5F: jmp     short loc_140061C8A
 * 0000000140061C61: mov     r11d, r14d
 * 0000000140061C64: jb      short loc_140061C7A
 * 0000000140061C66: jmp     short loc_140061C8A
 * 0000000140061C68: mov     r10d, 0B17A307Ah
 * 0000000140061C6E: mov     [rbp+1170h+var_11D8], rcx
 * 0000000140061C72: mov     dword ptr [rbp+1170h+var_1190], r14d
 * 0000000140061C76: mov     dword ptr [rbp+1170h+var_1158], r14d
 * 0000000140061C7A: mov     ecx, 4
 * 0000000140061C7F: sub     ecx, eax
 * 0000000140061C81: shl     ecx, 3
 * 0000000140061C84: shr     r10d, cl
 * 0000000140061C87: shl     r10d, cl
 * 0000000140061C8A: mov     rcx, [rbp+1170h+var_11D8]
 * 0000000140061C8E: mov     rax, rdx
 * 0000000140061C91: shr     rax, 3
 * 0000000140061C95: mov     [rsp+1270h+var_1208], rax
 * 0000000140061C9A: test    rax, rax
 * 0000000140061C9D: jz      loc_140061FC6
 * 0000000140061CA3: mov     eax, dword ptr [rbp+1170h+var_7E0+4]
 * 0000000140061CA9: lea     r14, [rcx+2]
 * 0000000140061CAD: mov     r13, [rsp+1270h+lpModuleName]
 * 0000000140061CB2: mov     edx, eax
 * 0000000140061CB4: mov     rsi, [rsp+1270h+var_1208]
 * 0000000140061CB9: shr     edx, 10h
 * 0000000140061CBC: mov     dword ptr [rbp+1170h+var_1178], edx
 * 0000000140061CBF: movzx   edx, word ptr [rbp+1170h+var_7E0+2]
 * 0000000140061CC6: mov     r12d, dword ptr [rbp+1170h+var_1178]
 * 0000000140061CCA: mov     dword ptr [rbp+1170h+var_11B0], edx
 * 0000000140061CCD: mov     edx, ebx
 * 0000000140061CCF: xor     edx, eax
 * 0000000140061CD1: movzx   r8d, bx
 * 0000000140061CD5: add     r13, 7
 * 0000000140061CD9: movzx   r9d, ax
 * 0000000140061CDD: mov     r15d, edx
 * 0000000140061CE0: movzx   eax, byte ptr [r14-1]
 * 0000000140061CE5: movzx   edi, byte ptr [r14-2]
 * 0000000140061CEA: movzx   edx, byte ptr [r14+2]
 * 0000000140061CEF: lea     r14, [r14+8]
 * 0000000140061CF3: mov     ecx, dword ptr [rbp+1170h+var_7E0+4]
 * 0000000140061CF9: shl     edi, 8
 * 0000000140061CFC: or      edi, eax
 * 0000000140061CFE: shl     edx, 8
 * 0000000140061D01: movzx   eax, byte ptr [r14-8]
 * 0000000140061D06: shl     edi, 8
 * 0000000140061D09: or      edi, eax
 * 0000000140061D0B: movzx   eax, byte ptr [r14-7]
 * 0000000140061D10: shl     edi, 8
 * 0000000140061D13: or      edi, eax
 * 0000000140061D15: movzx   eax, byte ptr [r14-5]
 * 0000000140061D1A: or      edx, eax
 * 0000000140061D1C: movzx   eax, byte ptr [r14-4]
 * 0000000140061D21: shl     edx, 8
 * 0000000140061D24: or      edx, eax
 * 0000000140061D26: movzx   eax, byte ptr [r14-3]
 * 0000000140061D2B: shl     edx, 8
 * 0000000140061D2E: or      edx, eax
 * 0000000140061D30: xor     r11d, edx
 * 0000000140061D33: mov     eax, r11d
 * 0000000140061D36: sub     eax, r8d
 * 0000000140061D39: xor     eax, ecx
 * 0000000140061D3B: xor     eax, edi
 * 0000000140061D3D: xor     r10d, eax
 * 0000000140061D40: movzx   eax, word ptr [rbp+1170h+var_7E0+2]
 * 0000000140061D47: xor     ecx, r10d
 * 0000000140061D4A: ror     ecx, 0Fh
 * 0000000140061D4D: imul    ecx, eax
 * 0000000140061D50: mov     eax, r10d
 * 0000000140061D53: ror     eax, 7
 * 0000000140061D56: add     ecx, eax
 * 0000000140061D58: xor     r11d, ecx
 * 0000000140061D5B: mov     eax, r11d
 * 0000000140061D5E: ror     eax, 0Ah
 * 0000000140061D61: lea     ecx, [rbx+r11]
 * 0000000140061D65: ror     ecx, 9
 * 0000000140061D68: imul    ecx, r9d
 * 0000000140061D6C: sub     ecx, eax
 * 0000000140061D6E: xor     r10d, ecx
 * 0000000140061D71: mov     ecx, r9d
 * 0000000140061D74: xor     ecx, r10d
 * 0000000140061D77: mov     eax, r10d
 * 0000000140061D7A: rol     eax, 5
 * 0000000140061D7D: rol     ecx, 4
 * 0000000140061D80: imul    ecx, r12d
 * 0000000140061D84: add     ecx, eax
 * 0000000140061D86: mov     eax, dword ptr [rbp+1170h+var_7E0+4]
 * 0000000140061D8C: xor     r11d, ecx
 * 0000000140061D8F: mov     ecx, ebx
 * 0000000140061D91: xor     ecx, r11d
 * 0000000140061D94: sub     eax, ecx
 * 0000000140061D96: xor     r10d, eax
 * 0000000140061D99: movzx   eax, word ptr [rbp+1170h+var_7E0+2]
 * 0000000140061DA0: mov     ecx, r10d
 * 0000000140061DA3: sub     ecx, r8d
 * 0000000140061DA6: imul    ecx, eax
 * 0000000140061DA9: mov     eax, r10d
 * 0000000140061DAC: shr     eax, 6
 * 0000000140061DAF: sub     ecx, eax
 * 0000000140061DB1: xor     r11d, ecx
 * 0000000140061DB4: mov     eax, r11d
 * 0000000140061DB7: ror     eax, 0Fh
 * 0000000140061DBA: xor     eax, r9d
 * 0000000140061DBD: imul    eax, r8d
 * 0000000140061DC1: xor     r10d, eax
 * 0000000140061DC4: mov     eax, r10d
 * 0000000140061DC7: not     eax
 * 0000000140061DC9: ror     eax, 3
 * 0000000140061DCC: add     eax, r12d
 * 0000000140061DCF: imul    eax, r9d
 * 0000000140061DD3: xor     r11d, eax
 * 0000000140061DD6: mov     eax, r11d
 * 0000000140061DD9: sub     eax, dword ptr [rbp+1170h+var_7E0+4]
 * 0000000140061DDF: sub     eax, r8d
 * 0000000140061DE2: xor     r10d, eax
 * 0000000140061DE5: mov     ecx, r10d
 * 0000000140061DE8: ror     ecx, 0Ah
 * 0000000140061DEB: mov     eax, r10d
 * 0000000140061DEE: xor     eax, r12d
 * 0000000140061DF1: imul    eax, dword ptr [rbp+1170h+var_11B0]
 * 0000000140061DF5: xor     ecx, eax
 * 0000000140061DF7: xor     r11d, ecx
 * 0000000140061DFA: mov     ecx, r11d
 * 0000000140061DFD: mov     eax, r11d
 * 0000000140061E00: xor     ecx, r8d
 * 0000000140061E03: ror     eax, 3
 * 0000000140061E06: rol     ecx, 6
 * 0000000140061E09: imul    ecx, r9d
 * 0000000140061E0D: xor     ecx, eax
 * 0000000140061E0F: xor     r10d, ecx
 * 0000000140061E12: mov     eax, r10d
 * 0000000140061E15: ror     eax, 0Fh
 * 0000000140061E18: sub     eax, r12d
 * 0000000140061E1B: imul    eax, r8d
 * 0000000140061E1F: xor     r11d, eax
 * 0000000140061E22: mov     ecx, r11d
 * 0000000140061E25: mov     eax, r11d
 * 0000000140061E28: xor     ecx, r12d
 * 0000000140061E2B: shr     eax, 1
 * 0000000140061E2D: imul    ecx, r8d
 * 0000000140061E31: xor     ecx, eax
 * 0000000140061E33: mov     eax, r11d
 * 0000000140061E36: xor     r10d, ecx
 * 0000000140061E39: shr     eax, 0Fh
 * 0000000140061E3C: mov     ecx, r11d
 * 0000000140061E3F: sub     ecx, r9d
 * 0000000140061E42: rol     ecx, 3
 * 0000000140061E45: imul    ecx, r8d
 * 0000000140061E49: xor     ecx, eax
 * 0000000140061E4B: movzx   eax, word ptr [rbp+1170h+var_7E0+2]
 * 0000000140061E52: xor     r10d, ecx
 * 0000000140061E55: mov     ecx, r10d
 * 0000000140061E58: sub     ecx, r9d
 * 0000000140061E5B: imul    ecx, eax
 * 0000000140061E5E: mov     eax, r10d
 * 0000000140061E61: shr     eax, 0Dh
 * 0000000140061E64: sub     ecx, eax
 * 0000000140061E66: xor     r11d, ecx
 * 0000000140061E69: mov     ecx, ebx
 * 0000000140061E6B: sub     ecx, r11d
 * 0000000140061E6E: mov     eax, r11d
 * 0000000140061E71: ror     ecx, 9
 * 0000000140061E74: imul    ecx, r9d
 * 0000000140061E78: ror     eax, 0Bh
 * 0000000140061E7B: xor     ecx, eax
 * 0000000140061E7D: xor     r10d, ecx
 * 0000000140061E80: mov     eax, r10d
 * 0000000140061E83: sub     eax, ebx
 * 0000000140061E85: sub     eax, r12d
 * 0000000140061E88: xor     r11d, eax
 * 0000000140061E8B: mov     eax, r11d
 * 0000000140061E8E: mov     ecx, r11d
 * 0000000140061E91: xor     eax, dword ptr [rbp+1170h+var_11B0]
 * 0000000140061E94: ror     ecx, 7
 * 0000000140061E97: imul    eax, r8d
 * 0000000140061E9B: sub     eax, ecx
 * 0000000140061E9D: xor     r10d, eax
 * 0000000140061EA0: movzx   eax, word ptr [rbp+1170h+var_7E0+2]
 * 0000000140061EA7: mov     ecx, r10d
 * 0000000140061EAA: xor     ecx, r12d
 * 0000000140061EAD: rol     ecx, 4
 * 0000000140061EB0: imul    ecx, eax
 * 0000000140061EB3: mov     eax, r10d
 * 0000000140061EB6: ror     eax, 10h
 * 0000000140061EB9: sub     ecx, eax
 * 0000000140061EBB: xor     r11d, ecx
 * 0000000140061EBE: mov     ecx, ebx
 * 0000000140061EC0: sub     ecx, r11d
 * 0000000140061EC3: mov     eax, r11d
 * 0000000140061EC6: ror     ecx, 0Ah
 * 0000000140061EC9: imul    ecx, r9d
 * 0000000140061ECD: ror     eax, 4
 * 0000000140061ED0: add     ecx, eax
 * 0000000140061ED2: xor     r10d, ecx
 * 0000000140061ED5: mov     ecx, r10d
 * 0000000140061ED8: sub     ecx, ebx
 * 0000000140061EDA: ror     ecx, 4
 * 0000000140061EDD: imul    ecx, r12d
 * 0000000140061EE1: mov     eax, r10d
 * 0000000140061EE4: lea     r13, [r13+8]
 * 0000000140061EE8: ror     eax, 9
 * 0000000140061EEB: xor     ecx, eax
 * 0000000140061EED: xor     r11d, ecx
 * 0000000140061EF0: mov     ecx, dword ptr [rbp+1170h+var_7E0+4]
 * 0000000140061EF6: xor     ecx, r11d
 * 0000000140061EF9: mov     eax, r11d
 * 0000000140061EFC: rol     ecx, 8
 * 0000000140061EFF: imul    ecx, r8d
 * 0000000140061F03: rol     eax, 2
 * 0000000140061F06: sub     ecx, eax
 * 0000000140061F08: movzx   eax, word ptr [rbp+1170h+var_7E0+2]
 * 0000000140061F0F: xor     r10d, ecx
 * 0000000140061F12: mov     ecx, dword ptr [rbp+1170h+var_7E0+4]
 * 0000000140061F18: sub     ecx, r10d
 * 0000000140061F1B: ror     ecx, 0Bh
 * 0000000140061F1E: imul    ecx, eax
 * 0000000140061F21: mov     eax, r10d
 * 0000000140061F24: ror     eax, 0Ch
 * 0000000140061F27: sub     ecx, eax
 * 0000000140061F29: movzx   eax, word ptr [rbp+1170h+var_7E0+2]
 * 0000000140061F30: xor     r11d, ecx
 * 0000000140061F33: mov     ecx, r11d
 * 0000000140061F36: xor     ecx, eax
 * 0000000140061F38: mov     eax, r11d
 * 0000000140061F3B: shr     eax, 8
 * 0000000140061F3E: imul    ecx, r9d
 * 0000000140061F42: xor     ecx, eax
 * 0000000140061F44: mov     eax, r15d
 * 0000000140061F47: xor     r10d, ecx
 * 0000000140061F4A: xor     eax, r10d
 * 0000000140061F4D: xor     r10d, dword ptr [rbp+1170h+var_1190]
 * 0000000140061F51: mov     [r13-0Ch], r10b
 * 0000000140061F55: xor     r11d, eax
 * 0000000140061F58: xor     r11d, dword ptr [rbp+1170h+var_1158]
 * 0000000140061F5C: mov     [r13-8], r11b
 * 0000000140061F60: ror     r10d, 8
 * 0000000140061F64: mov     [r13-0Dh], r10b
 * 0000000140061F68: ror     r11d, 8
 * 0000000140061F6C: mov     [r13-9], r11b
 * 0000000140061F70: ror     r10d, 8
 * 0000000140061F74: mov     [r13-0Eh], r10b
 * 0000000140061F78: ror     r11d, 8
 * 0000000140061F7C: mov     [r13-0Ah], r11b
 * 0000000140061F80: ror     r10d, 8
 * 0000000140061F84: ror     r11d, 8
 * 0000000140061F88: mov     [r13-0Fh], r10b
 * 0000000140061F8C: mov     [r13-0Bh], r11b
 * 0000000140061F90: ror     r11d, 8
 * 0000000140061F94: ror     r10d, 8
 * 0000000140061F98: mov     dword ptr [rbp+1170h+var_1190], edi
 * 0000000140061F9B: mov     dword ptr [rbp+1170h+var_1158], edx
 * 0000000140061F9E: sub     rsi, 1
 * 0000000140061FA2: jnz     loc_140061CE0
 * 0000000140061FA8: mov     r15d, [rbp+1170h+var_1124]
 * 0000000140061FAC: xor     r14d, r14d
 * 0000000140061FAF: mov     r13, [rbp+1170h+var_1188]
 * 0000000140061FB3: mov     r12d, r14d
 * 0000000140061FB6: mov     rdi, [rbp+1170h+Src]
 * 0000000140061FBA: mov     r8, [rbp+1170h+var_1140]
 * 0000000140061FBE: mov     r9d, dword ptr [rbp+1170h+var_1198]
 * 0000000140061FC2: mov     rdx, [rbp+1170h+var_11C0]
 * 0000000140061FC6: mov     rcx, [rbp+1170h+var_11E8]
 * 0000000140061FCA: movzx   eax, byte ptr [rbp+1170h+var_1148]
 * 0000000140061FCE: mov     [rsp+1270h+var_1208], r8
 * 0000000140061FD3: mov     dword ptr [rbp+1170h+var_11D8], r9d
 * 0000000140061FD7: mov     [rcx+rdx], rax
 * 0000000140061FDB: lea     rax, [rdx+8]
 * 0000000140061FDF: mov     [rbp+1170h+var_F78], rax
 * 0000000140061FE6: mov     [rbp+1170h+var_F70], 8
 * 0000000140061FF1: mov     [rbp+1170h+var_F68], 0A0h
 * 0000000140061FFC: call    cs:__imp_GetProcessHeap
 * 0000000140062003: nop     dword ptr [rax+rax+00h]
 * 0000000140062008: mov     edx, 8; dwFlags
 * 000000014006200D: mov     rcx, rax; hHeap
 * 0000000140062010: lea     r8d, [rdx+28h]; dwBytes
 * 0000000140062014: call    cs:__imp_HeapAlloc
 * 000000014006201B: nop     dword ptr [rax+rax+00h]
 * 0000000140062020: mov     [rbp+1170h+var_11C0], rax
 * 0000000140062024: test    rax, rax
 * 0000000140062027: jnz     short loc_140062039
 * 0000000140062029: mov     rax, [rbp+1170h+var_1140]
 * 000000014006202D: mov     [rbp+1170h+var_1148], 0C0000017h
 * 0000000140062034: jmp     loc_1400622E6
 * 0000000140062039: mov     rcx, [rsp+1270h+var_1208]
 * 000000014006203E: mov     [rbp+1170h+var_1140], rcx
 * 0000000140062042: mov     ecx, dword ptr [rbp+1170h+var_11D8]
 * 0000000140062045: mov     dword ptr [rbp+1170h+var_1198], ecx
 * 0000000140062048: mov     ecx, dword ptr [rbp+1170h+dwBytes]
 * 000000014006204B: mov     [rax], ecx
 * 000000014006204D: call    cs:__imp_GetProcessHeap
 * 0000000140062054: nop     dword ptr [rax+rax+00h]
 * 0000000140062059: mov     r8, [rbp+1170h+dwBytes]
 * 000000014006205D: mov     edx, 8; dwFlags
 * 0000000140062062: mov     r8d, r8d; dwBytes
 * 0000000140062065: mov     rcx, rax; hHeap
 * 0000000140062068: call    cs:__imp_HeapAlloc
 * 000000014006206F: nop     dword ptr [rax+rax+00h]
 * 0000000140062074: mov     rcx, rax; void *
 * 0000000140062077: test    rax, rax
 * 000000014006207A: jnz     short loc_14006208C
 * 000000014006207C: mov     eax, dword ptr [rbp+1170h+var_11D8]
 * 000000014006207F: mov     dword ptr [rbp+1170h+var_1198], eax
 * 0000000140062082: mov     rax, [rsp+1270h+var_1208]
 * 0000000140062087: jmp     loc_1400621D1
 * 000000014006208C: mov     rax, [rbp+1170h+var_11C0]
 * 0000000140062090: mov     r8, [rbp+1170h+dwBytes]
 * 0000000140062094: mov     rdx, [rbp+1170h+var_11E8]; Src
 * 0000000140062098: mov     r8d, r8d; Size
 * 000000014006209B: mov     [rax+8], rcx
 * 000000014006209F: mov     [rsp+1270h+var_1208], rax
 * 00000001400620A4: mov     [rsp+1270h+lpModuleName], rax
 * 00000001400620A9: call    memcpy_0
 * 00000001400620AE: mov     rax, [rbp+1170h+var_1140]
 * 00000001400620B2: mov     ecx, 10h
 * 00000001400620B7: mov     [rbp+1170h+dwBytes], rax
 * 00000001400620BB: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 00000001400620BE: mov     dword ptr [rbp+1170h+var_11D8], eax
 * 00000001400620C1: mov     rax, [rsp+1270h+var_1208]
 * 00000001400620C6: mov     [rbp+1170h+var_11C0], rax
 * 00000001400620CA: mov     dword ptr [rax+rcx], 0A0h
 * 00000001400620D1: call    cs:__imp_GetProcessHeap
 * 00000001400620D8: nop     dword ptr [rax+rax+00h]
 * 00000001400620DD: mov     edx, 8; dwFlags
 * 00000001400620E2: mov     r8d, 0A0h; dwBytes
 * 00000001400620E8: mov     rcx, rax; hHeap
 * 00000001400620EB: call    cs:__imp_HeapAlloc
 * 00000001400620F2: nop     dword ptr [rax+rax+00h]
 * 00000001400620F7: mov     rcx, rax
 * 00000001400620FA: test    rax, rax
 * 00000001400620FD: mov     rax, [rsp+1270h+var_1208]
 * 0000000140062102: jnz     short loc_14006210D
 * 0000000140062104: mov     [rbp+1170h+var_11C0], rax
 * 0000000140062108: jmp     loc_1400621D9
 * 000000014006210D: mov     [rax+18h], rcx
 * 0000000140062111: mov     rcx, [rbp+1170h+dwBytes]
 * 0000000140062115: mov     [rbp+1170h+var_1140], rcx
 * 0000000140062119: mov     ecx, dword ptr [rbp+1170h+var_11D8]
 * 000000014006211C: mov     dword ptr [rbp+1170h+var_1198], ecx
 * 000000014006211F: mov     rcx, [rax+18h]
 * 0000000140062123: lea     rax, __ImageBase
 * 000000014006212A: movups  xmm0, rva xmmword_1400E0AA0[rax]
 * 0000000140062131: lea     rax, rva xmmword_1400E0AA0[rax]
 * 0000000140062138: movups  xmmword ptr [rcx], xmm0
 * 000000014006213B: movups  xmm1, xmmword ptr [rax+10h]
 * 000000014006213F: movups  xmmword ptr [rcx+10h], xmm1
 * 0000000140062143: movups  xmm0, xmmword ptr [rax+20h]
 * 0000000140062147: movups  xmmword ptr [rcx+20h], xmm0
 * 000000014006214B: movups  xmm1, xmmword ptr [rax+30h]
 * 000000014006214F: movups  xmmword ptr [rcx+30h], xmm1
 * 0000000140062153: movups  xmm0, xmmword ptr [rax+40h]
 * 0000000140062157: movups  xmmword ptr [rcx+40h], xmm0
 * 000000014006215B: movups  xmm1, xmmword ptr [rax+50h]
 * 000000014006215F: movups  xmmword ptr [rcx+50h], xmm1
 * 0000000140062163: movups  xmm0, xmmword ptr [rax+60h]
 * 0000000140062167: movups  xmmword ptr [rcx+60h], xmm0
 * 000000014006216B: movups  xmm1, xmmword ptr [rax+70h]
 * 000000014006216F: movups  xmmword ptr [rcx+70h], xmm1
 * 0000000140062173: movups  xmm0, xmmword ptr [rax+80h]
 * 000000014006217A: movups  xmmword ptr [rcx+80h], xmm0
 * 0000000140062181: movups  xmm1, xmmword ptr [rax+90h]
 * 0000000140062188: mov     rax, [rsp+1270h+lpModuleName]
 * 000000014006218D: movups  xmmword ptr [rcx+90h], xmm1
 * 0000000140062194: mov     dword ptr [rax+20h], 8
 * 000000014006219B: call    cs:__imp_GetProcessHeap
 * 00000001400621A2: nop     dword ptr [rax+rax+00h]
 * 00000001400621A7: mov     edx, 8; dwFlags
 * 00000001400621AC: mov     rcx, rax; hHeap
 * 00000001400621AF: mov     r8d, edx; dwBytes
 * 00000001400621B2: call    cs:__imp_HeapAlloc
 * 00000001400621B9: nop     dword ptr [rax+rax+00h]
 * 00000001400621BE: test    rax, rax
 * 00000001400621C1: jnz     loc_1400622BD
 * 00000001400621C7: mov     eax, dword ptr [rbp+1170h+var_11D8]
 * 00000001400621CA: mov     dword ptr [rbp+1170h+var_1198], eax
 * 00000001400621CD: mov     rax, [rbp+1170h+dwBytes]
 * 00000001400621D1: mov     [rbp+1170h+var_1140], rax
 * 00000001400621D5: mov     rax, [rbp+1170h+var_11C0]
 * 00000001400621D9: mov     [rbp+1170h+var_1148], 0C0000017h
 * 00000001400621E0: mov     rcx, [rax+8]
 * 00000001400621E4: mov     [rsp+1270h+var_11F8], r14
 * 00000001400621E9: mov     [rsp+1270h+var_1208], rcx
 * 00000001400621EE: test    rcx, rcx
 * 00000001400621F1: jz      short loc_14006221D
 * 00000001400621F3: call    cs:__imp_GetProcessHeap
 * 00000001400621FA: nop     dword ptr [rax+rax+00h]
 * 00000001400621FF: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 0000000140062204: xor     edx, edx; dwFlags
 * 0000000140062206: mov     rcx, rax; hHeap
 * 0000000140062209: call    cs:__imp_HeapFree
 * 0000000140062210: nop     dword ptr [rax+rax+00h]
 * 0000000140062215: mov     rax, [rbp+1170h+var_11C0]
 * 0000000140062219: mov     [rax+8], r14
 * 000000014006221D: mov     rcx, [rax+18h]
 * 0000000140062221: mov     [rsp+1270h+var_1208], rcx
 * 0000000140062226: test    rcx, rcx
 * 0000000140062229: jz      short loc_140062255
 * 000000014006222B: call    cs:__imp_GetProcessHeap
 * 0000000140062232: nop     dword ptr [rax+rax+00h]
 * 0000000140062237: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 000000014006223C: xor     edx, edx; dwFlags
 * 000000014006223E: mov     rcx, rax; hHeap
 * 0000000140062241: call    cs:__imp_HeapFree
 * 0000000140062248: nop     dword ptr [rax+rax+00h]
 * 000000014006224D: mov     rax, [rbp+1170h+var_11C0]
 * 0000000140062251: mov     [rax+18h], r14
 * 0000000140062255: mov     rax, [rax+28h]
 * 0000000140062259: mov     [rsp+1270h+var_1208], rax
 * 000000014006225E: test    rax, rax
 * 0000000140062261: jz      short loc_14006228D
 * 0000000140062263: call    cs:__imp_GetProcessHeap
 * 000000014006226A: nop     dword ptr [rax+rax+00h]
 * 000000014006226F: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 0000000140062274: xor     edx, edx; dwFlags
 * 0000000140062276: mov     rcx, rax; hHeap
 * 0000000140062279: call    cs:__imp_HeapFree
 * 0000000140062280: nop     dword ptr [rax+rax+00h]
 * 0000000140062285: mov     rax, [rbp+1170h+var_11C0]
 * 0000000140062289: mov     [rax+28h], r14
 * 000000014006228D: call    cs:__imp_GetProcessHeap
 * 0000000140062294: nop     dword ptr [rax+rax+00h]
 * 0000000140062299: mov     r8, [rbp+1170h+var_11C0]; lpMem
 * 000000014006229D: xor     edx, edx; dwFlags
 * 000000014006229F: mov     rcx, rax; hHeap
 * 00000001400622A2: call    cs:__imp_HeapFree
 * 00000001400622A9: nop     dword ptr [rax+rax+00h]
 * 00000001400622AE: cmp     [rbp+1170h+var_1148], 0
 * 00000001400622B2: mov     rcx, r14
 * 00000001400622B5: mov     rax, [rbp+1170h+var_1140]
 * 00000001400622B9: jge     short loc_1400622DD
 * 00000001400622BB: jmp     short loc_1400622E6
 * 00000001400622BD: mov     rdx, [rbp+1170h+var_11C0]
 * 00000001400622C1: mov     rcx, rax
 * 00000001400622C4: mov     [rbp+1170h+var_1148], r14d
 * 00000001400622C8: mov     [rdx+28h], rax
 * 00000001400622CC: mov     rax, cs:qword_1400E0B40
 * 00000001400622D3: mov     [rcx], rax
 * 00000001400622D6: mov     rcx, rdx
 * 00000001400622D9: mov     rax, [rbp+1170h+var_1140]
 * 00000001400622DD: mov     [rbp+1170h+var_1170], rcx
 * 00000001400622E1: mov     [rsp+1270h+var_11F8], r14
 * 00000001400622E6: mov     [rbp+1170h+var_1140], rax
 * 00000001400622EA: mov     rax, [rbp+1170h+var_1170]
 * 00000001400622EE: mov     [rbp+1170h+var_1170], rax
 * 00000001400622F2: mov     [rbp+1170h+Src], rdi
 * 00000001400622F6: call    cs:__imp_GetProcessHeap
 * 00000001400622FD: nop     dword ptr [rax+rax+00h]
 * 0000000140062302: mov     r8, [rbp+1170h+var_11E8]; lpMem
 * 0000000140062306: xor     edx, edx; dwFlags
 * 0000000140062308: mov     rcx, rax; hHeap
 * 000000014006230B: call    cs:__imp_HeapFree
 * 0000000140062312: nop     dword ptr [rax+rax+00h]
 * 0000000140062317: mov     rax, [rsp+1270h+var_11F8]
 * 000000014006231C: test    rax, rax
 * 000000014006231F: jz      loc_140062408
 * 0000000140062325: mov     rcx, [rax+8]
 * 0000000140062329: mov     [rsp+1270h+var_1208], rcx
 * 000000014006232E: test    rcx, rcx
 * 0000000140062331: jz      short loc_14006235E
 * 0000000140062333: call    cs:__imp_GetProcessHeap
 * 000000014006233A: nop     dword ptr [rax+rax+00h]
 * 000000014006233F: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 0000000140062344: xor     edx, edx; dwFlags
 * 0000000140062346: mov     rcx, rax; hHeap
 * 0000000140062349: call    cs:__imp_HeapFree
 * 0000000140062350: nop     dword ptr [rax+rax+00h]
 * 0000000140062355: mov     rax, [rsp+1270h+var_11F8]
 * 000000014006235A: mov     [rax+8], r14
 * 000000014006235E: mov     rcx, [rax+18h]
 * 0000000140062362: mov     [rsp+1270h+var_1208], rcx
 * 0000000140062367: test    rcx, rcx
 * 000000014006236A: jz      short loc_140062397
 * 000000014006236C: call    cs:__imp_GetProcessHeap
 * 0000000140062373: nop     dword ptr [rax+rax+00h]
 * 0000000140062378: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 000000014006237D: xor     edx, edx; dwFlags
 * 000000014006237F: mov     rcx, rax; hHeap
 * 0000000140062382: call    cs:__imp_HeapFree
 * 0000000140062389: nop     dword ptr [rax+rax+00h]
 * 000000014006238E: mov     rax, [rsp+1270h+var_11F8]
 * 0000000140062393: mov     [rax+18h], r14
 * 0000000140062397: mov     rax, [rax+28h]
 * 000000014006239B: mov     [rsp+1270h+var_1208], rax
 * 00000001400623A0: test    rax, rax
 * 00000001400623A3: jz      short loc_1400623D0
 * 00000001400623A5: call    cs:__imp_GetProcessHeap
 * 00000001400623AC: nop     dword ptr [rax+rax+00h]
 * 00000001400623B1: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 00000001400623B6: xor     edx, edx; dwFlags
 * 00000001400623B8: mov     rcx, rax; hHeap
 * 00000001400623BB: call    cs:__imp_HeapFree
 * 00000001400623C2: nop     dword ptr [rax+rax+00h]
 * 00000001400623C7: mov     rcx, [rsp+1270h+var_11F8]
 * 00000001400623CC: mov     [rcx+28h], r14
 * 00000001400623D0: call    cs:__imp_GetProcessHeap
 * 00000001400623D7: nop     dword ptr [rax+rax+00h]
 * 00000001400623DC: mov     r8, [rsp+1270h+var_11F8]; lpMem
 * 00000001400623E1: xor     edx, edx; dwFlags
 * 00000001400623E3: mov     rcx, rax; hHeap
 * 00000001400623E6: call    cs:__imp_HeapFree
 * 00000001400623ED: nop     dword ptr [rax+rax+00h]
 * 00000001400623F2: mov     r9, [rbp+1170h+var_1170]
 * 00000001400623F6: mov     rax, [rbp+1170h+var_1140]
 * 00000001400623FA: mov     [rbp+1170h+var_1170], r9
 * 00000001400623FE: mov     [rbp+1170h+var_1140], rax
 * 0000000140062402: mov     [rbp+1170h+Src], rdi
 * 0000000140062406: jmp     short loc_140062410
 * 0000000140062408: mov     rax, [rbp+1170h+var_1140]
 * 000000014006240C: mov     r9, [rbp+1170h+var_1170]
 * 0000000140062410: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140062414: mov     r11d, dword ptr [rbp+1170h+var_1198]
 * 0000000140062418: or      r8d, 10000000h
 * 000000014006241F: mov     [rsp+1270h+var_1208], rax
 * 0000000140062424: mov     [rbp+1170h+var_1148], r8d
 * 0000000140062428: mov     [rbp+1170h+var_11E8], rdi
 * 000000014006242C: mov     dword ptr [rbp+1170h+var_11D8], r11d
 * 0000000140062430: mov     [rbp+1170h+dwBytes], r9
 * 0000000140062434: jl      loc_1400640A8
 * 000000014006243A: mov     edx, [r9]
 * 000000014006243D: lea     r8, [rbp+1170h+var_10E4]
 * 0000000140062444: mov     r10d, 4
 * 000000014006244A: mov     [rsp+1270h+var_11F8], r9
 * 000000014006244F: mov     ecx, r10d
 * 0000000140062452: mov     dword ptr [rbp+1170h+var_10E4], r10d
 * 0000000140062459: call    RtlUIntAdd
 * 000000014006245E: mov     r8d, eax
 * 0000000140062461: test    eax, eax
 * 0000000140062463: js      short loc_1400624DF
 * 0000000140062465: mov     ecx, dword ptr [rbp+1170h+var_10E4]
 * 000000014006246B: lea     r8, [rbp+1170h+var_10E4]
 * 0000000140062472: mov     edx, r10d
 * 0000000140062475: call    RtlUIntAdd
 * 000000014006247A: mov     r8d, eax
 * 000000014006247D: test    eax, eax
 * 000000014006247F: js      short loc_1400624DF
 * 0000000140062481: mov     edx, [r9+10h]
 * 0000000140062485: lea     r8, [rbp+1170h+var_10E4]
 * 000000014006248C: mov     ecx, dword ptr [rbp+1170h+var_10E4]
 * 0000000140062492: call    RtlUIntAdd
 * 0000000140062497: mov     r8d, eax
 * 000000014006249A: test    eax, eax
 * 000000014006249C: js      short loc_1400624DF
 * 000000014006249E: mov     ecx, dword ptr [rbp+1170h+var_10E4]
 * 00000001400624A4: lea     r8, [rbp+1170h+var_10E4]
 * 00000001400624AB: mov     edx, r10d
 * 00000001400624AE: call    RtlUIntAdd
 * 00000001400624B3: mov     r8d, eax
 * 00000001400624B6: test    eax, eax
 * 00000001400624B8: js      short loc_1400624DF
 * 00000001400624BA: mov     edx, [r9+20h]
 * 00000001400624BE: lea     r8, [rbp+1170h+var_10E4]
 * 00000001400624C5: mov     ecx, dword ptr [rbp+1170h+var_10E4]
 * 00000001400624CB: call    RtlUIntAdd
 * 00000001400624D0: mov     r8d, eax
 * 00000001400624D3: test    eax, eax
 * 00000001400624D5: js      short loc_1400624DF
 * 00000001400624D7: mov     eax, dword ptr [rbp+1170h+var_10E4]
 * 00000001400624DD: jmp     short loc_1400624EE
 * 00000001400624DF: test    r8d, r8d
 * 00000001400624E2: js      loc_14006277D
 * 00000001400624E8: mov     eax, dword ptr [rbp+1170h+var_10E4+4]
 * 00000001400624EE: mov     dword ptr [rbp+1170h+var_11B0], eax
 * 00000001400624F1: mov     edi, eax
 * 00000001400624F3: call    cs:__imp_GetProcessHeap
 * 00000001400624FA: nop     dword ptr [rax+rax+00h]
 * 00000001400624FF: mov     r8d, edi; dwBytes
 * 0000000140062502: mov     edx, 8; dwFlags
 * 0000000140062507: mov     rcx, rax; hHeap
 * 000000014006250A: call    cs:__imp_HeapAlloc
 * 0000000140062511: nop     dword ptr [rax+rax+00h]
 * 0000000140062516: mov     [rbp+1170h+var_11C0], rax
 * 000000014006251A: mov     rcx, rax
 * 000000014006251D: test    rax, rax
 * 0000000140062520: jnz     short loc_140062538
 * 0000000140062522: mov     rdi, [rbp+1170h+Src]
 * 0000000140062526: mov     r8d, 0D0000017h
 * 000000014006252C: mov     r9, [rbp+1170h+var_1170]
 * 0000000140062530: mov     r10, r14
 * 0000000140062533: jmp     loc_1400640BF
 * 0000000140062538: mov     rax, [rsp+1270h+var_1208]
 * 000000014006253D: lea     r8, [rbp+1170h+var_F60]
 * 0000000140062544: mov     rdi, [rbp+1170h+var_11E8]
 * 0000000140062548: mov     edx, 4
 * 000000014006254D: mov     [rbp+1170h+var_1140], rax
 * 0000000140062551: mov     eax, dword ptr [rbp+1170h+var_11D8]
 * 0000000140062554: mov     dword ptr [rbp+1170h+var_1198], eax
 * 0000000140062557: mov     rax, [rbp+1170h+dwBytes]
 * 000000014006255B: mov     [rbp+1170h+var_1170], rax
 * 000000014006255F: mov     r9, rax
 * 0000000140062562: mov     [rbp+1170h+Src], rdi
 * 0000000140062566: mov     [rbp+1170h+var_F60], rcx
 * 000000014006256D: mov     eax, [rax]
 * 000000014006256F: mov     [rcx], eax
 * 0000000140062571: call    RtlULongLongAdd
 * 0000000140062576: mov     [rbp+1170h+var_1148], eax
 * 0000000140062579: test    eax, eax
 * 000000014006257B: js      loc_14006274C
 * 0000000140062581: mov     r8d, [r9]; Size
 * 0000000140062584: mov     rdx, [r9+8]; Src
 * 0000000140062588: mov     rcx, [rbp+1170h+var_F60]; void *
 * 000000014006258F: call    memcpy_0
 * 0000000140062594: mov     r9, [rsp+1270h+var_11F8]
 * 0000000140062599: lea     r8, [rbp+1170h+var_F60]
 * 00000001400625A0: mov     rcx, [rbp+1170h+var_F60]
 * 00000001400625A7: mov     edx, [r9]
 * 00000001400625AA: call    RtlULongLongAdd
 * 00000001400625AF: mov     r10, [rbp+1170h+var_11C0]
 * 00000001400625B3: mov     ecx, eax
 * 00000001400625B5: mov     r11, [rsp+1270h+var_1208]
 * 00000001400625BA: mov     [rbp+1170h+var_1148], eax
 * 00000001400625BD: mov     rax, r9
 * 00000001400625C0: mov     [rbp+1170h+var_1170], rax
 * 00000001400625C4: mov     eax, dword ptr [rbp+1170h+var_11D8]
 * 00000001400625C7: mov     dword ptr [rbp+1170h+var_1198], eax
 * 00000001400625CA: mov     [rbp+1170h+var_1188], r10
 * 00000001400625CE: mov     [rbp+1170h+Src], rdi
 * 00000001400625D2: mov     [rbp+1170h+var_1140], r11
 * 00000001400625D6: test    ecx, ecx
 * 00000001400625D8: js      loc_140062750
 * 00000001400625DE: mov     rcx, [rbp+1170h+var_F60]
 * 00000001400625E5: lea     r8, [rbp+1170h+var_F60]
 * 00000001400625EC: mov     eax, [r9+10h]
 * 00000001400625F0: mov     edx, 4
 * 00000001400625F5: mov     [rcx], eax
 * 00000001400625F7: call    RtlULongLongAdd
 * 00000001400625FC: mov     ecx, eax
 * 00000001400625FE: mov     [rbp+1170h+var_1148], eax
 * 0000000140062601: mov     [rbp+1170h+var_1188], r10
 * 0000000140062605: mov     rax, r9
 * 0000000140062608: mov     [rbp+1170h+var_1170], rax
 * 000000014006260C: mov     eax, dword ptr [rbp+1170h+var_11D8]
 * 000000014006260F: mov     dword ptr [rbp+1170h+var_1198], eax
 * 0000000140062612: mov     [rbp+1170h+Src], rdi
 * 0000000140062616: mov     [rbp+1170h+var_1140], r11
 * 000000014006261A: test    ecx, ecx
 * 000000014006261C: js      loc_140062750
 * 0000000140062622: mov     r8d, [r9+10h]; Size
 * 0000000140062626: mov     rdx, [r9+18h]; Src
 * 000000014006262A: mov     rcx, [rbp+1170h+var_F60]; void *
 * 0000000140062631: call    memcpy_0
 * 0000000140062636: mov     r9, [rsp+1270h+var_11F8]
 * 000000014006263B: lea     r8, [rbp+1170h+var_F60]
 * 0000000140062642: mov     rcx, [rbp+1170h+var_F60]
 * 0000000140062649: mov     edx, [r9+10h]
 * 000000014006264D: call    RtlULongLongAdd
 * 0000000140062652: mov     r10, [rbp+1170h+var_11C0]
 * 0000000140062656: mov     ecx, eax
 * 0000000140062658: mov     r11, [rsp+1270h+var_1208]
 * 000000014006265D: mov     [rbp+1170h+var_1148], eax
 * 0000000140062660: mov     rax, r9
 * 0000000140062663: mov     [rbp+1170h+var_1170], rax
 * 0000000140062667: mov     eax, dword ptr [rbp+1170h+var_11D8]
 * 000000014006266A: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006266D: mov     [rbp+1170h+var_1188], r10
 * 0000000140062671: mov     [rbp+1170h+Src], rdi
 * 0000000140062675: mov     [rbp+1170h+var_1140], r11
 * 0000000140062679: test    ecx, ecx
 * 000000014006267B: js      loc_140062750
 * 0000000140062681: mov     rcx, [rbp+1170h+var_F60]
 * 0000000140062688: lea     r8, [rbp+1170h+var_F60]
 * 000000014006268F: mov     eax, [r9+20h]
 * 0000000140062693: mov     edx, 4
 * 0000000140062698: mov     [rcx], eax
 * 000000014006269A: call    RtlULongLongAdd
 * 000000014006269F: mov     ecx, eax
 * 00000001400626A1: mov     [rbp+1170h+var_1148], eax
 * 00000001400626A4: mov     [rbp+1170h+var_1188], r10
 * 00000001400626A8: mov     rax, r9
 * 00000001400626AB: mov     [rbp+1170h+var_1170], rax
 * 00000001400626AF: mov     eax, dword ptr [rbp+1170h+var_11D8]
 * 00000001400626B2: mov     dword ptr [rbp+1170h+var_1198], eax
 * 00000001400626B5: mov     [rbp+1170h+Src], rdi
 * 00000001400626B9: mov     [rbp+1170h+var_1140], r11
 * 00000001400626BD: test    ecx, ecx
 * 00000001400626BF: js      loc_140062750
 * 00000001400626C5: mov     r8d, [r9+20h]; Size
 * 00000001400626C9: mov     rdx, [r9+28h]; Src
 * 00000001400626CD: mov     rcx, [rbp+1170h+var_F60]; void *
 * 00000001400626D4: call    memcpy_0
 * 00000001400626D9: mov     rax, [rsp+1270h+var_11F8]
 * 00000001400626DE: lea     r8, [rbp+1170h+var_F60]
 * 00000001400626E5: mov     rcx, [rbp+1170h+var_F60]
 * 00000001400626EC: mov     edx, [rax+20h]
 * 00000001400626EF: call    RtlULongLongAdd
 * 00000001400626F4: mov     r9, [rbp+1170h+dwBytes]
 * 00000001400626F8: mov     r10d, eax
 * 00000001400626FB: mov     rcx, [rsp+1270h+var_1208]
 * 0000000140062700: mov     r8, rdi
 * 0000000140062703: mov     r11d, dword ptr [rbp+1170h+var_11D8]
 * 0000000140062707: mov     rdx, r13
 * 000000014006270A: mov     [rbp+1170h+var_1148], eax
 * 000000014006270D: mov     rax, [rbp+1170h+var_11C0]
 * 0000000140062711: mov     [rbp+1170h+var_1188], rax
 * 0000000140062715: mov     [rbp+1170h+var_1170], r9
 * 0000000140062719: mov     dword ptr [rbp+1170h+var_1198], r11d
 * 000000014006271D: mov     [rbp+1170h+Src], rdi
 * 0000000140062721: mov     [rbp+1170h+var_1140], rcx
 * 0000000140062725: test    r10d, r10d
 * 0000000140062728: js      short loc_140062750
 * 000000014006272A: mov     r8d, [rbp+1170h+var_1148]
 * 000000014006272E: mov     r10, rax
 * 0000000140062731: mov     [rbp+1170h+var_11A8], rax
 * 0000000140062735: mov     eax, dword ptr [rbp+1170h+var_11B0]
 * 0000000140062738: mov     dword ptr [rbp+1170h+var_1168], eax
 * 000000014006273B: mov     rax, rcx
 * 000000014006273E: mov     [rbp+1170h+var_1170], r9
 * 0000000140062742: mov     [rbp+1170h+Src], rdi
 * 0000000140062746: mov     [rbp+1170h+var_1140], rcx
 * 000000014006274A: jmp     short loc_140062784
 * 000000014006274C: mov     [rbp+1170h+var_1188], rcx
 * 0000000140062750: call    cs:__imp_GetProcessHeap
 * 0000000140062757: nop     dword ptr [rax+rax+00h]
 * 000000014006275C: mov     r8, [rbp+1170h+var_1188]; lpMem
 * 0000000140062760: xor     edx, edx; dwFlags
 * 0000000140062762: mov     rcx, rax; hHeap
 * 0000000140062765: call    cs:__imp_HeapFree
 * 000000014006276C: nop     dword ptr [rax+rax+00h]
 * 0000000140062771: mov     r9, [rbp+1170h+var_1170]
 * 0000000140062775: mov     r11d, dword ptr [rbp+1170h+var_1198]
 * 0000000140062779: mov     r8d, [rbp+1170h+var_1148]
 * 000000014006277D: mov     rax, [rbp+1170h+var_1140]
 * 0000000140062781: mov     r10, r14
 * 0000000140062784: or      r8d, 10000000h
 * 000000014006278B: mov     [rsp+1270h+lpModuleName], rax
 * 0000000140062790: mov     [rbp+1170h+var_1148], r8d
 * 0000000140062794: jl      loc_1400640AB
 * 000000014006279A: mov     [rbp+1170h+var_10DC], 8
 * 00000001400627A4: lea     r8, [rbp+1170h+var_10DC]
 * 00000001400627AB: mov     edx, r11d
 * 00000001400627AE: mov     ecx, 8
 * 00000001400627B3: call    RtlUIntAdd
 * 00000001400627B8: mov     r8d, eax
 * 00000001400627BB: or      r8d, 10000000h
 * 00000001400627C2: mov     [rbp+1170h+var_1148], r8d
 * 00000001400627C6: jl      loc_140062A88
 * 00000001400627CC: mov     eax, [rbp+1170h+var_10DC]
 * 00000001400627D2: lea     rcx, [rax+7]
 * 00000001400627D6: and     ecx, 0FFFFFFF8h
 * 00000001400627D9: cmp     ecx, eax
 * 00000001400627DB: jnb     short loc_1400627E8
 * 00000001400627DD: mov     r8d, 0C0000095h
 * 00000001400627E3: jmp     loc_1400640BF
 * 00000001400627E8: mov     [rbp+1170h+var_1044], ecx
 * 00000001400627EE: mov     rax, [rsp+1270h+lpModuleName]
 * 00000001400627F3: lea     r8, [rbp+1170h+var_1044]
 * 00000001400627FA: mov     [rbp+1170h+var_1140], rax
 * 00000001400627FE: mov     edx, 8
 * 0000000140062803: mov     [rbp+1170h+var_1170], r9
 * 0000000140062807: mov     r11, r10
 * 000000014006280A: mov     [rbp+1170h+var_11A8], r10
 * 000000014006280E: call    RtlUIntAdd
 * 0000000140062813: mov     [rbp+1170h+var_1148], eax
 * 0000000140062816: mov     r8d, eax
 * 0000000140062819: test    eax, eax
 * 000000014006281B: js      loc_1400640C3
 * 0000000140062821: cmp     [rbp+1170h+Size+4], 0
 * 0000000140062829: mov     rax, [rsp+1270h+lpModuleName]
 * 000000014006282E: mov     ecx, dword ptr [rbp+1170h+var_1168]
 * 0000000140062831: mov     [rbp+1170h+var_1140], rax
 * 0000000140062835: mov     [rbp+1170h+var_1170], r9
 * 0000000140062839: mov     [rbp+1170h+var_11A8], r10
 * 000000014006283D: mov     dword ptr [rbp+1170h+var_1168], ecx
 * 0000000140062840: jnz     short loc_140062854
 * 0000000140062842: mov     r8d, 0C000000Dh
 * 0000000140062848: mov     r11, r14
 * 000000014006284B: mov     [rbp+1170h+var_1148], r8d
 * 000000014006284F: jmp     loc_1400640CA
 * 0000000140062854: cmp     [rbp+1170h+var_D70], 1
 * 000000014006285B: mov     [rbp+1170h+var_1170], r9
 * 000000014006285F: mov     [rbp+1170h+var_1140], rax
 * 0000000140062863: mov     [rbp+1170h+var_11A8], r10
 * 0000000140062867: ja      short loc_14006287B
 * 0000000140062869: mov     r8d, 0C000000Dh
 * 000000014006286F: mov     r11, r14
 * 0000000140062872: mov     [rbp+1170h+var_1148], r8d
 * 0000000140062876: jmp     loc_1400640CA
 * 000000014006287B: mov     rcx, [rbp+1170h+Size+4]
 * 0000000140062882: mov     r11d, r14d
 * 0000000140062885: mov     [rbp+1170h+var_F58], rcx
 * 000000014006288C: mov     [rbp+1170h+Src], rdi
 * 0000000140062890: mov     eax, [rcx]
 * 0000000140062892: lea     r8, [rbp+1170h+var_F58]
 * 0000000140062899: mov     edx, 4
 * 000000014006289E: mov     dword ptr [rbp+1170h+var_11D8], eax
 * 00000001400628A1: call    RtlULongLongAdd
 * 00000001400628A6: mov     [rbp+1170h+var_1148], eax
 * 00000001400628A9: mov     r8d, eax
 * 00000001400628AC: test    eax, eax
 * 00000001400628AE: js      loc_1400640C3
 * 00000001400628B4: mov     edx, dword ptr [rbp+1170h+var_11D8]
 * 00000001400628B7: lea     r8, [rbp+1170h+var_F58]
 * 00000001400628BE: mov     rcx, [rbp+1170h+var_F58]
 * 00000001400628C5: call    RtlULongLongAdd
 * 00000001400628CA: mov     [rbp+1170h+var_1148], eax
 * 00000001400628CD: mov     r8d, eax
 * 00000001400628D0: test    eax, eax
 * 00000001400628D2: js      loc_1400640C3
 * 00000001400628D8: mov     rcx, [rbp+1170h+var_F58]
 * 00000001400628DF: inc     r11d
 * 00000001400628E2: cmp     r11d, 1
 * 00000001400628E6: jb      short loc_140062890
 * 00000001400628E8: mov     eax, [rcx]
 * 00000001400628EA: lea     r8, [rbp+1170h+var_F58]
 * 00000001400628F1: mov     edx, 4
 * 00000001400628F6: mov     dword ptr [rbp+1170h+var_11D8], eax
 * 00000001400628F9: call    RtlULongLongAdd
 * 00000001400628FE: mov     [rbp+1170h+var_1148], eax
 * 0000000140062901: mov     r8d, eax
 * 0000000140062904: test    eax, eax
 * 0000000140062906: js      loc_1400640C3
 * 000000014006290C: cmp     [rbp+1170h+Size+4], 0
 * 0000000140062914: jz      loc_1400640B9
 * 000000014006291A: cmp     [rbp+1170h+var_D70], 2
 * 0000000140062921: jbe     loc_1400640B9
 * 0000000140062927: mov     rcx, [rbp+1170h+Size+4]
 * 000000014006292E: mov     r11d, r14d
 * 0000000140062931: mov     [rbp+1170h+var_F50], rcx
 * 0000000140062938: mov     eax, [rcx]
 * 000000014006293A: lea     r8, [rbp+1170h+var_F50]
 * 0000000140062941: mov     edx, 4
 * 0000000140062946: mov     dword ptr [rbp+1170h+var_11B0], eax
 * 0000000140062949: call    RtlULongLongAdd
 * 000000014006294E: mov     [rbp+1170h+var_1148], eax
 * 0000000140062951: mov     r8d, eax
 * 0000000140062954: test    eax, eax
 * 0000000140062956: js      loc_1400640C3
 * 000000014006295C: mov     edx, dword ptr [rbp+1170h+var_11B0]
 * 000000014006295F: lea     r8, [rbp+1170h+var_F50]
 * 0000000140062966: mov     rcx, [rbp+1170h+var_F50]
 * 000000014006296D: call    RtlULongLongAdd
 * 0000000140062972: mov     [rbp+1170h+var_1148], eax
 * 0000000140062975: mov     r8d, eax
 * 0000000140062978: test    eax, eax
 * 000000014006297A: js      loc_1400640C3
 * 0000000140062980: mov     rcx, [rbp+1170h+var_F50]
 * 0000000140062987: inc     r11d
 * 000000014006298A: cmp     r11d, 2
 * 000000014006298E: jb      short loc_140062938
 * 0000000140062990: mov     r11d, [rcx]
 * 0000000140062993: lea     r8, [rbp+1170h+var_F50]
 * 000000014006299A: mov     edx, 4
 * 000000014006299F: call    RtlULongLongAdd
 * 00000001400629A4: mov     [rbp+1170h+var_1148], eax
 * 00000001400629A7: mov     r8d, eax
 * 00000001400629AA: test    eax, eax
 * 00000001400629AC: js      loc_1400640C3
 * 00000001400629B2: mov     edx, [rbp+1170h+var_1044]
 * 00000001400629B8: lea     r8, [rbp+1170h+var_10D4]
 * 00000001400629BF: mov     eax, 4
 * 00000001400629C4: mov     ecx, eax
 * 00000001400629C6: mov     [rbp+1170h+var_10D4], eax
 * 00000001400629CC: call    RtlUIntAdd
 * 00000001400629D1: mov     [rbp+1170h+var_1148], eax
 * 00000001400629D4: mov     r8d, eax
 * 00000001400629D7: test    eax, eax
 * 00000001400629D9: js      loc_140062A64
 * 00000001400629DF: mov     edx, ecx
 * 00000001400629E1: lea     r8, [rbp+1170h+var_10D4]
 * 00000001400629E8: mov     ecx, [rbp+1170h+var_10D4]
 * 00000001400629EE: call    RtlUIntAdd
 * 00000001400629F3: mov     [rbp+1170h+var_1148], eax
 * 00000001400629F6: mov     r8d, eax
 * 00000001400629F9: test    eax, eax
 * 00000001400629FB: js      short loc_140062A64
 * 00000001400629FD: mov     edx, dword ptr [rbp+1170h+var_11D8]
 * 0000000140062A00: lea     r8, [rbp+1170h+var_10D4]
 * 0000000140062A07: mov     ecx, [rbp+1170h+var_10D4]
 * 0000000140062A0D: call    RtlUIntAdd
 * 0000000140062A12: mov     [rbp+1170h+var_1148], eax
 * 0000000140062A15: mov     r8d, eax
 * 0000000140062A18: test    eax, eax
 * 0000000140062A1A: js      short loc_140062A64
 * 0000000140062A1C: mov     ecx, [rbp+1170h+var_10D4]
 * 0000000140062A22: lea     r8, [rbp+1170h+var_10D4]
 * 0000000140062A29: mov     edx, 4
 * 0000000140062A2E: call    RtlUIntAdd
 * 0000000140062A33: mov     [rbp+1170h+var_1148], eax
 * 0000000140062A36: mov     r8d, eax
 * 0000000140062A39: test    eax, eax
 * 0000000140062A3B: js      short loc_140062A64
 * 0000000140062A3D: mov     ecx, [rbp+1170h+var_10D4]
 * 0000000140062A43: lea     r8, [rbp+1170h+var_10D4]
 * 0000000140062A4A: mov     edx, r11d
 * 0000000140062A4D: call    RtlUIntAdd
 * 0000000140062A52: mov     [rbp+1170h+var_1148], eax
 * 0000000140062A55: mov     r8d, eax
 * 0000000140062A58: test    eax, eax
 * 0000000140062A5A: js      short loc_140062A64
 * 0000000140062A5C: mov     eax, [rbp+1170h+var_10D4]
 * 0000000140062A62: jmp     short loc_140062A73
 * 0000000140062A64: test    r8d, r8d
 * 0000000140062A67: js      loc_1400640C3
 * 0000000140062A6D: mov     eax, [rbp+1170h+var_10D0]
 * 0000000140062A73: mov     dword ptr [rbp+1170h+var_11A0], eax
 * 0000000140062A76: cmp     eax, 400000h
 * 0000000140062A7B: jbe     short loc_140062A91
 * 0000000140062A7D: mov     r8d, 8000FFFFh
 * 0000000140062A83: jmp     loc_1400640BF
 * 0000000140062A88: test    r8d, r8d
 * 0000000140062A8B: js      loc_1400640C3
 * 0000000140062A91: mov     rax, [rbp+1170h+var_1140]
 * 0000000140062A95: mov     [rbp+1170h+dwBytes], rdi
 * 0000000140062A99: mov     edi, dword ptr [rbp+1170h+var_11A0]
 * 0000000140062A9C: mov     [rsp+1270h+lpModuleName], rax
 * 0000000140062AA1: mov     [rsp+1270h+var_1208], r10
 * 0000000140062AA6: mov     [rsp+1270h+var_11F8], r9
 * 0000000140062AAB: call    cs:__imp_GetProcessHeap
 * 0000000140062AB2: nop     dword ptr [rax+rax+00h]
 * 0000000140062AB7: mov     r8d, edi; dwBytes
 * 0000000140062ABA: mov     edx, 8; dwFlags
 * 0000000140062ABF: mov     rcx, rax; hHeap
 * 0000000140062AC2: call    cs:__imp_HeapAlloc
 * 0000000140062AC9: nop     dword ptr [rax+rax+00h]
 * 0000000140062ACE: test    rax, rax
 * 0000000140062AD1: jnz     short loc_140062AEA
 * 0000000140062AD3: mov     rdi, [rbp+1170h+Src]
 * 0000000140062AD7: mov     r8d, 0D0000017h
 * 0000000140062ADD: mov     r9, [rbp+1170h+var_1170]
 * 0000000140062AE1: mov     r10, [rbp+1170h+var_11A8]
 * 0000000140062AE5: jmp     loc_1400640BF
 * 0000000140062AEA: mov     r11, rax
 * 0000000140062AED: mov     [rbp+1170h+var_1138], rax
 * 0000000140062AF1: mov     rcx, [rsp+1270h+var_1208]
 * 0000000140062AF6: test    rcx, rcx
 * 0000000140062AF9: jnz     short loc_140062B2B
 * 0000000140062AFB: mov     r9, [rsp+1270h+var_11F8]
 * 0000000140062B00: mov     r8d, 80070057h
 * 0000000140062B06: mov     rdi, [rbp+1170h+dwBytes]
 * 0000000140062B0A: mov     [rbp+1170h+var_1138], rax
 * 0000000140062B0E: mov     r10, rcx
 * 0000000140062B11: mov     rax, [rsp+1270h+lpModuleName]
 * 0000000140062B16: mov     [rbp+1170h+var_1140], rax
 * 0000000140062B1A: mov     [rbp+1170h+var_1148], r8d
 * 0000000140062B1E: mov     [rbp+1170h+var_1170], r9
 * 0000000140062B22: mov     [rbp+1170h+var_11A8], rcx
 * 0000000140062B26: jmp     loc_1400640CA
 * 0000000140062B2B: mov     eax, dword ptr [rbp+1170h+var_1168]
 * 0000000140062B2E: lea     r8, [rbp+1170h+phModule]; phModule
 * 0000000140062B35: mov     edi, dword ptr [rbp+1170h+var_11A0]
 * 0000000140062B38: lea     rdx, ModuleName; "ntdll.dll"
 * 0000000140062B3F: mov     [rbp+1170h+var_C90], rcx
 * 0000000140062B46: mov     ecx, 1; dwFlags
 * 0000000140062B4B: mov     [rbp+1170h+var_C80], eax
 * 0000000140062B51: mov     [rbp+1170h+var_C88], r11
 * 0000000140062B58: mov     [rbp+1170h+var_C7C], edi
 * 0000000140062B5E: mov     [rbp+1170h+var_C78], r14d
 * 0000000140062B65: call    cs:__imp_GetModuleHandleExW
 * 0000000140062B6C: nop     dword ptr [rax+rax+00h]
 * 0000000140062B71: test    eax, eax
 * 0000000140062B73: jnz     short loc_140062BE6
 * 0000000140062B75: call    cs:__imp_GetLastError
 * 0000000140062B7C: nop     dword ptr [rax+rax+00h]
 * 0000000140062B81: mov     r11d, eax
 * 0000000140062B84: test    eax, eax
 * 0000000140062B86: jle     short loc_140062B93
 * 0000000140062B88: movzx   r11d, ax
 * 0000000140062B8C: or      r11d, 80070000h
 * 0000000140062B93: test    r11d, r11d
 * 0000000140062B96: mov     eax, 80004005h
 * 0000000140062B9B: cmovns  r11d, eax
 * 0000000140062B9F: mov     [rbp+1170h+var_1148], r11d
 * 0000000140062BA3: mov     r9, [rsp+1270h+var_11F8]
 * 0000000140062BA8: mov     rdi, [rbp+1170h+dwBytes]
 * 0000000140062BAC: mov     [rbp+1170h+var_1170], r9
 * 0000000140062BB0: cmp     r11d, 0D0000023h
 * 0000000140062BB7: jnz     loc_140062C8C
 * 0000000140062BBD: mov     r11, [rbp+1170h+var_1138]
 * 0000000140062BC1: mov     r8d, 8007007Ah
 * 0000000140062BC7: mov     rax, [rsp+1270h+lpModuleName]
 * 0000000140062BCC: mov     r10, [rsp+1270h+var_1208]
 * 0000000140062BD1: mov     [rbp+1170h+var_1148], r8d
 * 0000000140062BD5: mov     [rbp+1170h+var_1138], r11
 * 0000000140062BD9: mov     [rbp+1170h+var_1140], rax
 * 0000000140062BDD: mov     [rbp+1170h+var_11A8], r10
 * 0000000140062BE1: jmp     loc_1400640CA
 * 0000000140062BE6: mov     rcx, [rbp+1170h+phModule]; hModule
 * 0000000140062BED: lea     rdx, aNtquerysystemi; "NtQuerySystemInformation"
 * 0000000140062BF4: call    cs:__imp_GetProcAddress
 * 0000000140062BFB: nop     dword ptr [rax+rax+00h]
 * 0000000140062C00: test    rax, rax
 * 0000000140062C03: jnz     short loc_140062C3B
 * 0000000140062C05: call    cs:__imp_GetLastError
 * 0000000140062C0C: nop     dword ptr [rax+rax+00h]
 * 0000000140062C11: mov     r11d, eax
 * 0000000140062C14: test    eax, eax
 * 0000000140062C16: jle     short loc_140062C23
 * 0000000140062C18: movzx   r11d, ax
 * 0000000140062C1C: or      r11d, 80070000h
 * 0000000140062C23: test    r11d, r11d
 * 0000000140062C26: mov     dword ptr [rbp+1170h+var_11A0], edi
 * 0000000140062C29: mov     eax, 80004005h
 * 0000000140062C2E: cmovns  r11d, eax
 * 0000000140062C32: mov     [rbp+1170h+var_1148], r11d
 * 0000000140062C36: jmp     loc_140062BA3
 * 0000000140062C3B: mov     r10, 86712EA7345E2B70h
 * 0000000140062C45: xor     r9d, r9d
 * 0000000140062C48: lea     rdx, [rbp+1170h+var_C90]
 * 0000000140062C4F: lea     r8d, [r9+20h]
 * 0000000140062C53: lea     ecx, [r8+66h]
 * 0000000140062C57: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000140062C5D: mov     r11d, eax
 * 0000000140062C60: mov     dword ptr [rbp+1170h+var_11A0], edi
 * 0000000140062C63: or      r11d, 10000000h
 * 0000000140062C6A: mov     [rbp+1170h+var_1148], r11d
 * 0000000140062C6E: jl      loc_140062BA3
 * 0000000140062C74: mov     eax, [rbp+1170h+var_C7C]
 * 0000000140062C7A: mov     r8, r13
 * 0000000140062C7D: mov     rcx, [rsp+1270h+var_1208]
 * 0000000140062C82: mov     rdx, [rsp+1270h+lpModuleName]
 * 0000000140062C87: mov     dword ptr [rbp+1170h+var_11A0], eax
 * 0000000140062C8A: jmp     short loc_140062CB3
 * 0000000140062C8C: mov     rdx, [rsp+1270h+lpModuleName]
 * 0000000140062C91: mov     r8, r13
 * 0000000140062C94: mov     rcx, [rsp+1270h+var_1208]
 * 0000000140062C99: mov     rax, rdx
 * 0000000140062C9C: mov     [rbp+1170h+var_1140], rdx
 * 0000000140062CA0: mov     r10, rcx
 * 0000000140062CA3: mov     [rbp+1170h+var_11A8], rcx
 * 0000000140062CA7: test    r11d, r11d
 * 0000000140062CAA: js      loc_140062F5A
 * 0000000140062CB0: mov     eax, dword ptr [rbp+1170h+var_11A0]
 * 0000000140062CB3: mov     r9, [rsp+1270h+var_11F8]
 * 0000000140062CB8: mov     r13, r8
 * 0000000140062CBB: mov     r11, [rbp+1170h+var_1138]
 * 0000000140062CBF: mov     r10, rcx
 * 0000000140062CC2: mov     rdi, [rbp+1170h+dwBytes]
 * 0000000140062CC6: mov     [rbp+1170h+var_1170], r9
 * 0000000140062CCA: mov     [rsp+1270h+var_1208], r14
 * 0000000140062CCF: mov     [rbp+1170h+var_1140], rdx
 * 0000000140062CD3: cmp     eax, 4
 * 0000000140062CD6: jnb     short loc_140062CF3
 * 0000000140062CD8: mov     [rbp+1170h+var_1148], 0D000003Eh
 * 0000000140062CDF: mov     rax, rdx
 * 0000000140062CE2: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140062CE6: mov     [rbp+1170h+var_1138], r11
 * 0000000140062CEA: mov     [rbp+1170h+var_11A8], rcx
 * 0000000140062CEE: jmp     loc_1400640CA
 * 0000000140062CF3: mov     eax, [r11]
 * 0000000140062CF6: mov     dword ptr [rbp+1170h+var_11D8], eax
 * 0000000140062CF9: lea     rax, [r11+4]
 * 0000000140062CFD: mov     [rsp+1270h+lpModuleName], rax
 * 0000000140062D02: cmp     rax, r11
 * 0000000140062D05: jb      loc_140064091
 * 0000000140062D0B: mov     eax, dword ptr [rbp+1170h+var_11A0]
 * 0000000140062D0E: add     eax, 0FFFFFFFCh
 * 0000000140062D11: mov     [rbp+1170h+var_11A8], r10
 * 0000000140062D15: mov     [rbp+1170h+var_1138], r11
 * 0000000140062D19: cmp     eax, dword ptr [rbp+1170h+var_11D8]
 * 0000000140062D1C: jnb     short loc_140062D41
 * 0000000140062D1E: mov     [rbp+1170h+var_1148], 0D000003Eh
 * 0000000140062D25: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140062D29: mov     [rbp+1170h+var_1170], r9
 * 0000000140062D2D: mov     rax, rdx
 * 0000000140062D30: mov     [rbp+1170h+var_1138], r11
 * 0000000140062D34: mov     [rbp+1170h+var_1140], rdx
 * 0000000140062D38: mov     [rbp+1170h+var_11A8], rcx
 * 0000000140062D3C: jmp     loc_1400640CA
 * 0000000140062D41: mov     ebx, dword ptr [rbp+1170h+var_11D8]
 * 0000000140062D44: mov     rax, [rsp+1270h+lpModuleName]
 * 0000000140062D49: add     rax, rbx
 * 0000000140062D4C: mov     rbx, 0C81ECB17B1B54A58h
 * 0000000140062D56: cmp     rax, [rsp+1270h+lpModuleName]
 * 0000000140062D5B: mov     rax, rdx
 * 0000000140062D5E: jb      loc_140062F41
 * 0000000140062D64: mov     ecx, dword ptr [rbp+1170h+var_11D8]
 * 0000000140062D67: add     ecx, 4
 * 0000000140062D6A: cmp     ecx, 4
 * 0000000140062D6D: jb      loc_140064075
 * 0000000140062D73: mov     eax, dword ptr [rbp+1170h+var_11A0]
 * 0000000140062D76: sub     eax, ecx
 * 0000000140062D78: mov     [rbp+1170h+dwBytes], rdx
 * 0000000140062D7C: cmp     eax, 4
 * 0000000140062D7F: jnb     short loc_140062D93
 * 0000000140062D81: mov     r8d, 0D000003Eh
 * 0000000140062D87: mov     rax, rdx
 * 0000000140062D8A: mov     [rbp+1170h+var_1148], r8d
 * 0000000140062D8E: jmp     loc_1400640CA
 * 0000000140062D93: mov     r8d, dword ptr [rbp+1170h+var_11D8]
 * 0000000140062D97: mov     rax, [rsp+1270h+lpModuleName]
 * 0000000140062D9C: add     rax, r8
 * 0000000140062D9F: mov     r8d, [rax]
 * 0000000140062DA2: lea     rdx, [rax+4]
 * 0000000140062DA6: mov     dword ptr [rbp+1170h+var_11B0], r8d
 * 0000000140062DAA: mov     [rbp+1170h+var_1168], rdx
 * 0000000140062DAE: cmp     rdx, rax
 * 0000000140062DB1: jb      loc_140063FFB
 * 0000000140062DB7: mov     rax, [rbp+1170h+dwBytes]
 * 0000000140062DBB: lea     edx, [rcx+4]
 * 0000000140062DBE: mov     [rbp+1170h+var_1140], rax
 * 0000000140062DC2: mov     [rbp+1170h+var_11A8], r10
 * 0000000140062DC6: mov     [rbp+1170h+var_1170], r9
 * 0000000140062DCA: mov     [rbp+1170h+var_1138], r11
 * 0000000140062DCE: cmp     edx, ecx
 * 0000000140062DD0: jb      loc_140064059
 * 0000000140062DD6: mov     [rbp+1170h+dwBytes], rax
 * 0000000140062DDA: mov     eax, dword ptr [rbp+1170h+var_11A0]
 * 0000000140062DDD: sub     eax, edx
 * 0000000140062DDF: cmp     eax, r8d
 * 0000000140062DE2: jnb     short loc_140062DF3
 * 0000000140062DE4: mov     r8d, 0D000003Eh
 * 0000000140062DEA: mov     [rbp+1170h+var_1148], r8d
 * 0000000140062DEE: jmp     loc_1400640C6
 * 0000000140062DF3: mov     rcx, r8
 * 0000000140062DF6: mov     [rbp+1170h+var_1198], rcx
 * 0000000140062DFA: add     rcx, [rbp+1170h+var_1168]
 * 0000000140062DFE: cmp     rcx, [rbp+1170h+var_1168]
 * 0000000140062E02: jb      loc_140063FFB
 * 0000000140062E08: mov     rax, [rbp+1170h+dwBytes]
 * 0000000140062E0C: add     r8d, edx
 * 0000000140062E0F: mov     [rbp+1170h+var_1140], rax
 * 0000000140062E13: mov     [rbp+1170h+var_11A8], r10
 * 0000000140062E17: mov     [rbp+1170h+var_1170], r9
 * 0000000140062E1B: mov     [rbp+1170h+var_1138], r11
 * 0000000140062E1F: cmp     r8d, edx
 * 0000000140062E22: jb      loc_140064059
 * 0000000140062E28: mov     [rbp+1170h+var_11E8], rax
 * 0000000140062E2C: mov     rdx, r10
 * 0000000140062E2F: mov     eax, dword ptr [rbp+1170h+var_11A0]
 * 0000000140062E32: sub     eax, r8d
 * 0000000140062E35: cmp     eax, 4
 * 0000000140062E38: jnb     short loc_140062E49
 * 0000000140062E3A: mov     r8d, 0D000003Eh
 * 0000000140062E40: mov     [rbp+1170h+var_1148], r8d
 * 0000000140062E44: jmp     loc_1400640C6
 * 0000000140062E49: mov     eax, [rcx]
 * 0000000140062E4B: mov     dword ptr [rbp+1170h+var_1178], eax
 * 0000000140062E4E: lea     rax, [rcx+4]
 * 0000000140062E52: mov     [rbp+1170h+var_1158], rax
 * 0000000140062E56: mov     [rbp+1170h+var_11A8], r10
 * 0000000140062E5A: cmp     rax, rcx
 * 0000000140062E5D: jb      loc_14006403D
 * 0000000140062E63: mov     rax, [rbp+1170h+var_11E8]
 * 0000000140062E67: lea     ecx, [r8+4]
 * 0000000140062E6B: mov     [rbp+1170h+var_1140], rax
 * 0000000140062E6F: mov     [rbp+1170h+var_1170], r9
 * 0000000140062E73: mov     [rbp+1170h+var_1138], r11
 * 0000000140062E77: cmp     ecx, r8d
 * 0000000140062E7A: jb      loc_14006401E
 * 0000000140062E80: mov     r8d, dword ptr [rbp+1170h+var_1178]
 * 0000000140062E84: mov     [rbp+1170h+dwBytes], rax
 * 0000000140062E88: mov     eax, dword ptr [rbp+1170h+var_11A0]
 * 0000000140062E8B: sub     eax, ecx
 * 0000000140062E8D: mov     [rbp+1170h+var_11E8], rdx
 * 0000000140062E91: mov     [rbp+1170h+var_11B8], r9
 * 0000000140062E95: mov     [rsp+1270h+var_1210], r11
 * 0000000140062E9A: cmp     eax, r8d
 * 0000000140062E9D: jnb     short loc_140062EAE
 * 0000000140062E9F: mov     r8d, 0D000003Eh
 * 0000000140062EA5: mov     [rbp+1170h+var_1148], r8d
 * 0000000140062EA9: jmp     loc_1400640C6
 * 0000000140062EAE: lea     eax, [rcx+r8]
 * 0000000140062EB2: mov     dword ptr [rbp+1170h+var_1190], eax
 * 0000000140062EB5: cmp     eax, ecx
 * 0000000140062EB7: jb      loc_140063FFB
 * 0000000140062EBD: mov     r8, [rbp+1170h+dwBytes]
 * 0000000140062EC1: mov     rax, r9
 * 0000000140062EC4: mov     r9d, dword ptr [rbp+1170h+var_11A0]
 * 0000000140062EC8: mov     r10, r13
 * 0000000140062ECB: mov     [rbp+1170h+var_11A8], rdx
 * 0000000140062ECF: mov     rcx, rdi
 * 0000000140062ED2: mov     [rbp+1170h+var_1140], r8
 * 0000000140062ED6: mov     [rbp+1170h+var_1188], r13
 * 0000000140062EDA: mov     [rbp+1170h+Src], rdi
 * 0000000140062EDE: mov     [rbp+1170h+var_1170], rax
 * 0000000140062EE2: mov     [rbp+1170h+var_1138], r11
 * 0000000140062EE6: cmp     r9d, dword ptr [rbp+1170h+var_1190]
 * 0000000140062EEA: jnz     short loc_140062EFE
 * 0000000140062EEC: mov     ecx, dword ptr [rbp+1170h+var_11D8]
 * 0000000140062EEF: add     ecx, dword ptr [rbp+1170h+var_11B0]
 * 0000000140062EF2: add     ecx, dword ptr [rbp+1170h+var_1178]
 * 0000000140062EF5: add     rcx, 0Ch
 * 0000000140062EF9: cmp     rcx, r9
 * 0000000140062EFC: jz      short loc_140062F67
 * 0000000140062EFE: mov     r9, rax
 * 0000000140062F01: mov     [rbp+1170h+var_1138], r11
 * 0000000140062F05: mov     rax, r8
 * 0000000140062F08: mov     [rbp+1170h+var_1148], 0D000003Eh
 * 0000000140062F0F: mov     r10, rdx
 * 0000000140062F12: mov     [rbp+1170h+var_11A8], rdx
 * 0000000140062F16: jmp     short loc_140062F3B
 * 0000000140062F18: mov     rax, [rsp+1270h+var_1210]
 * 0000000140062F1D: mov     r10, [rbp+1170h+var_11E8]
 * 0000000140062F21: mov     r11, rax
 * 0000000140062F24: mov     r9, [rbp+1170h+var_11B8]
 * 0000000140062F28: mov     [rbp+1170h+var_1138], rax
 * 0000000140062F2C: mov     rax, [rbp+1170h+dwBytes]
 * 0000000140062F30: mov     [rbp+1170h+var_1148], 0D0000017h
 * 0000000140062F37: mov     [rbp+1170h+var_11A8], r10
 * 0000000140062F3B: mov     [rbp+1170h+var_1140], rax
 * 0000000140062F3F: jmp     short loc_140062F54
 * 0000000140062F41: mov     [rbp+1170h+var_1148], 0D0000095h
 * 0000000140062F48: mov     [rbp+1170h+var_1138], r11
 * 0000000140062F4C: mov     [rbp+1170h+var_1140], rdx
 * 0000000140062F50: mov     [rbp+1170h+var_11A8], rcx
 * 0000000140062F54: mov     [rbp+1170h+var_1170], r9
 * 0000000140062F58: jmp     short loc_140062F5E
 * 0000000140062F5A: mov     r11, [rbp+1170h+var_1138]
 * 0000000140062F5E: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140062F62: jmp     loc_1400640CA
 * 0000000140062F67: call    cs:__imp_GetProcessHeap
 * 0000000140062F6E: nop     dword ptr [rax+rax+00h]
 * 0000000140062F73: mov     edx, 8; dwFlags
 * 0000000140062F78: mov     rcx, rax; hHeap
 * 0000000140062F7B: lea     r8d, [rdx+28h]; dwBytes
 * 0000000140062F7F: call    cs:__imp_HeapAlloc
 * 0000000140062F86: nop     dword ptr [rax+rax+00h]
 * 0000000140062F8B: mov     [rbp+1170h+var_1190], rax
 * 0000000140062F8F: mov     rcx, rax
 * 0000000140062F92: test    rax, rax
 * 0000000140062F95: jz      short loc_140062F18
 * 0000000140062F97: cmp     [rsp+1270h+lpModuleName], 0
 * 0000000140062F9D: mov     [rbp+1170h+var_1148], r14d
 * 0000000140062FA1: jz      short loc_140062FFC
 * 0000000140062FA3: mov     eax, dword ptr [rbp+1170h+var_11D8]
 * 0000000140062FA6: mov     [rcx], eax
 * 0000000140062FA8: call    cs:__imp_GetProcessHeap
 * 0000000140062FAF: nop     dword ptr [rax+rax+00h]
 * 0000000140062FB4: mov     r8d, dword ptr [rbp+1170h+var_11D8]; dwBytes
 * 0000000140062FB8: mov     edx, 8; dwFlags
 * 0000000140062FBD: mov     rcx, rax; hHeap
 * 0000000140062FC0: call    cs:__imp_HeapAlloc
 * 0000000140062FC7: nop     dword ptr [rax+rax+00h]
 * 0000000140062FCC: mov     rcx, rax; void *
 * 0000000140062FCF: test    rax, rax
 * 0000000140062FD2: jz      loc_14006315F
 * 0000000140062FD8: mov     rax, [rbp+1170h+var_1190]
 * 0000000140062FDC: mov     r8d, dword ptr [rbp+1170h+var_11D8]; Size
 * 0000000140062FE0: mov     rdx, [rsp+1270h+lpModuleName]; Src
 * 0000000140062FE5: mov     [rbp+1170h+var_1148], r14d
 * 0000000140062FE9: mov     [rax+8], rcx
 * 0000000140062FED: call    memcpy_0
 * 0000000140062FF2: mov     rcx, [rbp+1170h+var_1190]
 * 0000000140062FF6: mov     rdx, [rbp+1170h+var_1158]
 * 0000000140062FFA: jmp     short loc_14006300B
 * 0000000140062FFC: mov     rdx, [rbp+1170h+var_1158]
 * 0000000140063000: mov     [rax], r14d
 * 0000000140063003: mov     [rbp+1170h+var_1158], rdx
 * 0000000140063007: mov     [rax+8], r14
 * 000000014006300B: cmp     [rbp+1170h+var_1168], 0
 * 0000000140063010: mov     r10, [rbp+1170h+var_11A8]
 * 0000000140063014: mov     rax, [rbp+1170h+var_1140]
 * 0000000140063018: mov     r9, [rbp+1170h+var_1170]
 * 000000014006301C: mov     r11, [rbp+1170h+var_1138]
 * 0000000140063020: mov     [rbp+1170h+var_11A8], r10
 * 0000000140063024: mov     [rbp+1170h+var_1140], rax
 * 0000000140063028: mov     [rbp+1170h+var_1170], r9
 * 000000014006302C: mov     [rbp+1170h+var_1138], r11
 * 0000000140063030: mov     [rbp+1170h+var_1188], r13
 * 0000000140063034: mov     [rbp+1170h+Src], rdi
 * 0000000140063038: mov     [rbp+1170h+var_1190], rcx
 * 000000014006303C: jz      loc_1400630CB
 * 0000000140063042: mov     eax, dword ptr [rbp+1170h+var_11B0]
 * 0000000140063045: mov     [rcx+10h], eax
 * 0000000140063048: call    cs:__imp_GetProcessHeap
 * 000000014006304F: nop     dword ptr [rax+rax+00h]
 * 0000000140063054: mov     r8, [rbp+1170h+var_1198]; dwBytes
 * 0000000140063058: mov     edx, 8; dwFlags
 * 000000014006305D: mov     rcx, rax; hHeap
 * 0000000140063060: call    cs:__imp_HeapAlloc
 * 0000000140063067: nop     dword ptr [rax+rax+00h]
 * 000000014006306C: mov     rcx, rax; void *
 * 000000014006306F: test    rax, rax
 * 0000000140063072: jz      loc_14006315F
 * 0000000140063078: mov     rax, [rbp+1170h+var_1190]
 * 000000014006307C: mov     r8, [rbp+1170h+var_1198]; Size
 * 0000000140063080: mov     rdx, [rbp+1170h+var_1168]; Src
 * 0000000140063084: mov     [rbp+1170h+var_1148], r14d
 * 0000000140063088: mov     [rax+18h], rcx
 * 000000014006308C: call    memcpy_0
 * 0000000140063091: mov     rcx, [rbp+1170h+var_1190]
 * 0000000140063095: mov     rdx, [rbp+1170h+var_1158]
 * 0000000140063099: mov     r11, [rbp+1170h+var_1138]
 * 000000014006309D: mov     r9, [rbp+1170h+var_1170]
 * 00000001400630A1: mov     rax, [rbp+1170h+var_1140]
 * 00000001400630A5: mov     r10, [rbp+1170h+var_11A8]
 * 00000001400630A9: mov     [rbp+1170h+var_1190], rcx
 * 00000001400630AD: mov     [rbp+1170h+var_1158], rdx
 * 00000001400630B1: mov     [rbp+1170h+var_1138], r11
 * 00000001400630B5: mov     [rbp+1170h+var_1170], r9
 * 00000001400630B9: mov     [rbp+1170h+var_1140], rax
 * 00000001400630BD: mov     [rbp+1170h+var_11A8], r10
 * 00000001400630C1: mov     [rbp+1170h+Src], rdi
 * 00000001400630C5: mov     [rbp+1170h+var_1188], r13
 * 00000001400630C9: jmp     short loc_1400630D3
 * 00000001400630CB: mov     [rcx+10h], r14d
 * 00000001400630CF: mov     [rcx+18h], r14
 * 00000001400630D3: test    rdx, rdx
 * 00000001400630D6: jz      loc_140063248
 * 00000001400630DC: mov     eax, dword ptr [rbp+1170h+var_1178]
 * 00000001400630DF: mov     [rcx+20h], eax
 * 00000001400630E2: mov     [rsp+1270h+var_1210], rax
 * 00000001400630E7: call    cs:__imp_GetProcessHeap
 * 00000001400630EE: nop     dword ptr [rax+rax+00h]
 * 00000001400630F3: mov     r8, [rsp+1270h+var_1210]; dwBytes
 * 00000001400630F8: mov     edx, 8; dwFlags
 * 00000001400630FD: mov     rcx, rax; hHeap
 * 0000000140063100: call    cs:__imp_HeapAlloc
 * 0000000140063107: nop     dword ptr [rax+rax+00h]
 * 000000014006310C: mov     rcx, rax; void *
 * 000000014006310F: test    rax, rax
 * 0000000140063112: jz      short loc_14006315F
 * 0000000140063114: mov     rax, [rbp+1170h+var_1190]
 * 0000000140063118: mov     r8, [rsp+1270h+var_1210]; Size
 * 000000014006311D: mov     rdx, [rbp+1170h+var_1158]; Src
 * 0000000140063121: mov     [rbp+1170h+var_1148], r14d
 * 0000000140063125: mov     [rax+28h], rcx
 * 0000000140063129: call    memcpy_0
 * 000000014006312E: mov     r11, [rbp+1170h+var_1138]
 * 0000000140063132: mov     r9, [rbp+1170h+var_1170]
 * 0000000140063136: mov     rax, [rbp+1170h+var_1140]
 * 000000014006313A: mov     r10, [rbp+1170h+var_11A8]
 * 000000014006313E: mov     rcx, [rbp+1170h+var_1190]
 * 0000000140063142: mov     [rbp+1170h+var_1138], r11
 * 0000000140063146: mov     [rbp+1170h+var_1170], r9
 * 000000014006314A: mov     [rbp+1170h+var_1140], rax
 * 000000014006314E: mov     [rbp+1170h+var_11A8], r10
 * 0000000140063152: mov     [rbp+1170h+Src], rdi
 * 0000000140063156: mov     [rbp+1170h+var_1188], r13
 * 000000014006315A: jmp     loc_140063250
 * 000000014006315F: mov     [rbp+1170h+var_1148], 0C0000017h
 * 0000000140063166: mov     rax, [rbp+1170h+var_1190]
 * 000000014006316A: mov     rcx, [rax+8]
 * 000000014006316E: mov     [rsp+1270h+var_1210], rcx
 * 0000000140063173: test    rcx, rcx
 * 0000000140063176: jz      short loc_1400631A2
 * 0000000140063178: call    cs:__imp_GetProcessHeap
 * 000000014006317F: nop     dword ptr [rax+rax+00h]
 * 0000000140063184: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 0000000140063189: xor     edx, edx; dwFlags
 * 000000014006318B: mov     rcx, rax; hHeap
 * 000000014006318E: call    cs:__imp_HeapFree
 * 0000000140063195: nop     dword ptr [rax+rax+00h]
 * 000000014006319A: mov     rax, [rbp+1170h+var_1190]
 * 000000014006319E: mov     [rax+8], r14
 * 00000001400631A2: mov     rcx, [rax+18h]
 * 00000001400631A6: mov     [rsp+1270h+var_1210], rcx
 * 00000001400631AB: test    rcx, rcx
 * 00000001400631AE: jz      short loc_1400631DA
 * 00000001400631B0: call    cs:__imp_GetProcessHeap
 * 00000001400631B7: nop     dword ptr [rax+rax+00h]
 * 00000001400631BC: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 00000001400631C1: xor     edx, edx; dwFlags
 * 00000001400631C3: mov     rcx, rax; hHeap
 * 00000001400631C6: call    cs:__imp_HeapFree
 * 00000001400631CD: nop     dword ptr [rax+rax+00h]
 * 00000001400631D2: mov     rax, [rbp+1170h+var_1190]
 * 00000001400631D6: mov     [rax+18h], r14
 * 00000001400631DA: mov     rax, [rax+28h]
 * 00000001400631DE: mov     [rsp+1270h+var_1210], rax
 * 00000001400631E3: test    rax, rax
 * 00000001400631E6: jz      short loc_140063212
 * 00000001400631E8: call    cs:__imp_GetProcessHeap
 * 00000001400631EF: nop     dword ptr [rax+rax+00h]
 * 00000001400631F4: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 00000001400631F9: xor     edx, edx; dwFlags
 * 00000001400631FB: mov     rcx, rax; hHeap
 * 00000001400631FE: call    cs:__imp_HeapFree
 * 0000000140063205: nop     dword ptr [rax+rax+00h]
 * 000000014006320A: mov     rax, [rbp+1170h+var_1190]
 * 000000014006320E: mov     [rax+28h], r14
 * 0000000140063212: call    cs:__imp_GetProcessHeap
 * 0000000140063219: nop     dword ptr [rax+rax+00h]
 * 000000014006321E: mov     r8, [rbp+1170h+var_1190]; lpMem
 * 0000000140063222: xor     edx, edx; dwFlags
 * 0000000140063224: mov     rcx, rax; hHeap
 * 0000000140063227: call    cs:__imp_HeapFree
 * 000000014006322E: nop     dword ptr [rax+rax+00h]
 * 0000000140063233: mov     rax, [rbp+1170h+var_1140]
 * 0000000140063237: mov     rcx, r14
 * 000000014006323A: mov     r9, [rbp+1170h+var_1170]
 * 000000014006323E: mov     r10, [rbp+1170h+var_11A8]
 * 0000000140063242: mov     r11, [rbp+1170h+var_1138]
 * 0000000140063246: jmp     short loc_140063255
 * 0000000140063248: mov     [rcx+20h], r14d
 * 000000014006324C: mov     [rcx+28h], r14
 * 0000000140063250: mov     [rsp+1270h+var_1208], rcx
 * 0000000140063255: mov     rdx, r10
 * 0000000140063258: mov     [rbp+1170h+var_11B8], rax
 * 000000014006325C: mov     [rsp+1270h+var_1210], rdx
 * 0000000140063261: mov     [rsp+1270h+lpModuleName], r13
 * 0000000140063266: mov     [rbp+1170h+var_11E8], rdi
 * 000000014006326A: mov     [rbp+1170h+dwBytes], r9
 * 000000014006326E: mov     [rsp+1270h+var_11F8], r11
 * 0000000140063273: mov     esi, [rbp+1170h+var_1148]
 * 0000000140063276: test    esi, esi
 * 0000000140063278: js      short loc_140063286
 * 000000014006327A: mov     [rbp+1170h+var_1150], rcx
 * 000000014006327E: mov     r8d, esi
 * 0000000140063281: jmp     loc_14006338F
 * 0000000140063286: mov     [rbp+1170h+var_1140], rax
 * 000000014006328A: mov     [rbp+1170h+var_1138], r11
 * 000000014006328E: mov     [rbp+1170h+var_1170], r9
 * 0000000140063292: mov     [rbp+1170h+Src], rdi
 * 0000000140063296: mov     [rbp+1170h+var_1188], r13
 * 000000014006329A: mov     r8d, esi
 * 000000014006329D: mov     [rbp+1170h+var_11A8], rdx
 * 00000001400632A1: test    rcx, rcx
 * 00000001400632A4: jz      loc_14006338C
 * 00000001400632AA: mov     rdi, [rsp+1270h+var_1208]
 * 00000001400632AF: mov     r13, [rdi+8]
 * 00000001400632B3: test    r13, r13
 * 00000001400632B6: jz      short loc_1400632DC
 * 00000001400632B8: call    cs:__imp_GetProcessHeap
 * 00000001400632BF: nop     dword ptr [rax+rax+00h]
 * 00000001400632C4: mov     r8, r13; lpMem
 * 00000001400632C7: xor     edx, edx; dwFlags
 * 00000001400632C9: mov     rcx, rax; hHeap
 * 00000001400632CC: call    cs:__imp_HeapFree
 * 00000001400632D3: nop     dword ptr [rax+rax+00h]
 * 00000001400632D8: mov     [rdi+8], r14
 * 00000001400632DC: mov     r13, [rdi+18h]
 * 00000001400632E0: test    r13, r13
 * 00000001400632E3: jz      short loc_140063309
 * 00000001400632E5: call    cs:__imp_GetProcessHeap
 * 00000001400632EC: nop     dword ptr [rax+rax+00h]
 * 00000001400632F1: mov     r8, r13; lpMem
 * 00000001400632F4: xor     edx, edx; dwFlags
 * 00000001400632F6: mov     rcx, rax; hHeap
 * 00000001400632F9: call    cs:__imp_HeapFree
 * 0000000140063300: nop     dword ptr [rax+rax+00h]
 * 0000000140063305: mov     [rdi+18h], r14
 * 0000000140063309: mov     r13, [rdi+28h]
 * 000000014006330D: test    r13, r13
 * 0000000140063310: jz      short loc_140063336
 * 0000000140063312: call    cs:__imp_GetProcessHeap
 * 0000000140063319: nop     dword ptr [rax+rax+00h]
 * 000000014006331E: mov     r8, r13; lpMem
 * 0000000140063321: xor     edx, edx; dwFlags
 * 0000000140063323: mov     rcx, rax; hHeap
 * 0000000140063326: call    cs:__imp_HeapFree
 * 000000014006332D: nop     dword ptr [rax+rax+00h]
 * 0000000140063332: mov     [rdi+28h], r14
 * 0000000140063336: call    cs:__imp_GetProcessHeap
 * 000000014006333D: nop     dword ptr [rax+rax+00h]
 * 0000000140063342: mov     r8, rdi; lpMem
 * 0000000140063345: xor     edx, edx; dwFlags
 * 0000000140063347: mov     rcx, rax; hHeap
 * 000000014006334A: call    cs:__imp_HeapFree
 * 0000000140063351: nop     dword ptr [rax+rax+00h]
 * 0000000140063356: mov     r11, [rsp+1270h+var_11F8]
 * 000000014006335B: mov     r8d, esi
 * 000000014006335E: mov     r9, [rbp+1170h+dwBytes]
 * 0000000140063362: mov     rax, [rbp+1170h+var_11B8]
 * 0000000140063366: mov     r10, [rsp+1270h+var_1210]
 * 000000014006336B: mov     rdi, [rbp+1170h+var_11E8]
 * 000000014006336F: mov     r13, [rsp+1270h+lpModuleName]
 * 0000000140063374: mov     [rbp+1170h+var_1138], r11
 * 0000000140063378: mov     [rbp+1170h+var_1170], r9
 * 000000014006337C: mov     [rbp+1170h+var_1140], rax
 * 0000000140063380: mov     [rbp+1170h+var_11A8], r10
 * 0000000140063384: mov     [rbp+1170h+Src], rdi
 * 0000000140063388: mov     [rbp+1170h+var_1188], r13
 * 000000014006338C: mov     rcx, r14
 * 000000014006338F: or      r8d, 10000000h
 * 0000000140063396: mov     rsi, 7F1137FAB69605Eh
 * 00000001400633A0: mov     [rbp+1170h+var_1148], r8d
 * 00000001400633A4: jl      loc_1400640CD
 * 00000001400633AA: test    rcx, rcx
 * 00000001400633AD: jnz     short loc_1400633BE
 * 00000001400633AF: mov     r8d, 0D000000Dh
 * 00000001400633B5: mov     [rbp+1170h+var_1148], r8d
 * 00000001400633B9: jmp     loc_1400640CD
 * 00000001400633BE: mov     rdx, [rcx+8]
 * 00000001400633C2: mov     [rsp+1270h+var_1210], rdx
 * 00000001400633C7: test    rdx, rdx
 * 00000001400633CA: jnz     short loc_1400633DB
 * 00000001400633CC: mov     r8d, 0D000000Dh
 * 00000001400633D2: mov     [rbp+1170h+var_1148], r8d
 * 00000001400633D6: jmp     loc_1400640CD
 * 00000001400633DB: mov     edx, [rcx]
 * 00000001400633DD: test    edx, edx
 * 00000001400633DF: jnz     short loc_1400633F0
 * 00000001400633E1: mov     r8d, 0D000000Dh
 * 00000001400633E7: mov     [rbp+1170h+var_1148], r8d
 * 00000001400633EB: jmp     loc_1400640CD
 * 00000001400633F0: lea     rax, [rdx-8]
 * 00000001400633F4: mov     rcx, rax
 * 00000001400633F7: mov     [rbp+1170h+var_11B8], rax
 * 00000001400633FB: call    WlSecureDesktop_midl_user_allocate
 * 0000000140063400: mov     [rsp+1270h+var_1208], rax
 * 0000000140063405: mov     rcx, rax
 * 0000000140063408: test    rax, rax
 * 000000014006340B: jz      loc_140063990
 * 0000000140063411: mov     r10, [rbp+1170h+var_11B8]
 * 0000000140063415: mov     rax, [rsp+1270h+var_1210]
 * 000000014006341A: and     r10d, 7
 * 000000014006341E: mov     rdx, [rbp+1170h+var_1170]
 * 0000000140063422: mov     r8, [rbp+1170h+var_11A8]
 * 0000000140063426: mov     r9, [rbp+1170h+var_1138]
 * 000000014006342A: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006342F: mov     rax, [rbp+1170h+var_1140]
 * 0000000140063433: mov     [rbp+1170h+dwBytes], r10
 * 0000000140063437: mov     byte ptr [rbp+1170h+var_11D8], 0
 * 000000014006343B: mov     [rbp+1170h+var_7D8], rsi
 * 0000000140063442: mov     [rbp+1170h+var_11E8], rcx
 * 0000000140063446: mov     dword ptr [rbp+1170h+var_1178], r14d
 * 000000014006344A: jz      loc_1400639E4
 * 0000000140063450: mov     dword ptr [rbp+1170h+var_11B0], r14d
 * 0000000140063454: mov     ecx, r14d
 * 0000000140063457: mov     dword ptr [rbp+1170h+var_1190], ecx
 * 000000014006345A: test    r10d, r10d
 * 000000014006345D: jz      loc_1400639BD
 * 0000000140063463: mov     rbx, [rbp+1170h+var_1150]
 * 0000000140063467: mov     r14d, 38h ; '8'
 * 000000014006346D: mov     r15, [rsp+1270h+lpModuleName]
 * 0000000140063472: movzx   r11d, byte ptr [r15]
 * 0000000140063476: inc     r15
 * 0000000140063479: cmp     ecx, 4
 * 000000014006347C: jnb     short loc_14006348B
 * 000000014006347E: lea     ecx, [r14-20h]
 * 0000000140063482: shl     r11d, cl
 * 0000000140063485: or      dword ptr [rbp+1170h+var_1178], r11d
 * 0000000140063489: jmp     short loc_140063495
 * 000000014006348B: mov     ecx, r14d
 * 000000014006348E: shl     r11d, cl
 * 0000000140063491: or      dword ptr [rbp+1170h+var_11B0], r11d
 * 0000000140063495: mov     ecx, dword ptr [rbp+1170h+var_1190]
 * 0000000140063498: sub     r14d, 8
 * 000000014006349C: inc     ecx
 * 000000014006349E: mov     dword ptr [rbp+1170h+var_1190], ecx
 * 00000001400634A1: cmp     ecx, r10d
 * 00000001400634A4: jl      short loc_140063472
 * 00000001400634A6: mov     r10d, dword ptr [rbp+1170h+var_1178]
 * 00000001400634AA: mov     rcx, rbx
 * 00000001400634AD: mov     r11d, dword ptr [rbp+1170h+var_11B0]
 * 00000001400634B1: xor     r10d, 92F65A5h
 * 00000001400634B8: mov     rcx, [rbp+1170h+dwBytes]
 * 00000001400634BC: xor     r11d, 699A899Ch
 * 00000001400634C3: xor     r14d, r14d
 * 00000001400634C6: mov     [rsp+1270h+lpModuleName], r15
 * 00000001400634CB: mov     r15d, [rbp+1170h+var_1124]
 * 00000001400634CF: mov     esi, r10d
 * 00000001400634D2: mov     [rbp+1170h+var_1138], r9
 * 00000001400634D6: mov     r12d, r11d
 * 00000001400634D9: mov     r9, [rbp+1170h+var_11E8]
 * 00000001400634DD: mov     dword ptr [rbp+1170h+var_1190], r14d
 * 00000001400634E1: mov     [rbp+1170h+var_1150], rbx
 * 00000001400634E5: mov     [rbp+1170h+var_1170], rdx
 * 00000001400634E9: mov     [rbp+1170h+Src], rdi
 * 00000001400634ED: mov     [rbp+1170h+var_1188], r13
 * 00000001400634F1: mov     [rbp+1170h+var_1140], rax
 * 00000001400634F5: mov     [rbp+1170h+var_11A8], r8
 * 00000001400634F9: cmp     dword ptr [rbp+1170h+var_1190], 4
 * 00000001400634FD: lea     rdx, [r9+1]
 * 0000000140063501: mov     [rbp+1170h+var_11E8], rdx
 * 0000000140063505: jge     short loc_14006350E
 * 0000000140063507: rol     esi, 8
 * 000000014006350A: mov     edx, esi
 * 000000014006350C: jmp     short loc_140063515
 * 000000014006350E: rol     r12d, 8
 * 0000000140063512: mov     edx, r12d
 * 0000000140063515: inc     dword ptr [rbp+1170h+var_1190]
 * 0000000140063518: mov     [r9], dl
 * 000000014006351B: mov     rdx, [rbp+1170h+var_11E8]
 * 000000014006351F: mov     r9, rdx
 * 0000000140063522: cmp     dword ptr [rbp+1170h+var_1190], ecx
 * 0000000140063525: jl      short loc_1400634F9
 * 0000000140063527: mov     r9, [rbp+1170h+var_1138]
 * 000000014006352B: mov     rsi, 7F1137FAB69605Eh
 * 0000000140063535: mov     [rbp+1170h+var_11E8], rdx
 * 0000000140063539: mov     r12d, r14d
 * 000000014006353C: mov     rdx, [rbp+1170h+var_1170]
 * 0000000140063540: cmp     ecx, 4
 * 0000000140063543: jbe     loc_1400639B3
 * 0000000140063549: mov     ecx, 8
 * 000000014006354E: sub     ecx, dword ptr [rbp+1170h+dwBytes]
 * 0000000140063551: shl     ecx, 3
 * 0000000140063554: shr     r11d, cl
 * 0000000140063557: shl     r11d, cl
 * 000000014006355A: mov     rcx, [rsp+1270h+var_1208]
 * 000000014006355F: mov     rbx, [rbp+1170h+var_11B8]
 * 0000000140063563: shr     rbx, 3
 * 0000000140063567: mov     [rbp+1170h+dwBytes], rbx
 * 000000014006356B: test    rbx, rbx
 * 000000014006356E: jz      loc_140063897
 * 0000000140063574: mov     eax, dword ptr [rbp+1170h+var_7D8+4]
 * 000000014006357A: mov     ecx, eax
 * 000000014006357C: mov     r14, [rbp+1170h+var_11E8]
 * 0000000140063580: mov     r13d, eax
 * 0000000140063583: mov     ebx, dword ptr [rbp+1170h+var_7D8+4]
 * 0000000140063589: xor     r13d, esi
 * 000000014006358C: mov     r15, [rbp+1170h+dwBytes]
 * 0000000140063590: add     r14, 7
 * 0000000140063594: mov     r12d, dword ptr [rbp+1170h+var_1178]
 * 0000000140063598: mov     r9d, dword ptr [rbp+1170h+var_11B0]
 * 000000014006359C: movzx   eax, ax
 * 000000014006359F: shr     ecx, 10h
 * 00000001400635A2: mov     dword ptr [rbp+1170h+var_1190], ecx
 * 00000001400635A5: mov     rcx, [rsp+1270h+lpModuleName]
 * 00000001400635AA: mov     r8d, dword ptr [rbp+1170h+var_1190]
 * 00000001400635AE: add     rcx, 2
 * 00000001400635B2: mov     dword ptr [rbp+1170h+var_11A0], eax
 * 00000001400635B5: movzx   eax, word ptr [rbp+1170h+var_7D8+2]
 * 00000001400635BC: mov     dword ptr [rbp+1170h+var_1168], eax
 * 00000001400635BF: movzx   eax, si
 * 00000001400635C2: mov     [rbp+1170h+var_1148], eax
 * 00000001400635C5: movzx   eax, byte ptr [rcx-1]
 * 00000001400635C9: movzx   edi, byte ptr [rcx-2]
 * 00000001400635CD: movzx   edx, byte ptr [rcx+2]
 * 00000001400635D1: shl     edi, 8
 * 00000001400635D4: or      edi, eax
 * 00000001400635D6: shl     edx, 8
 * 00000001400635D9: movzx   eax, byte ptr [rcx]
 * 00000001400635DC: shl     edi, 8
 * 00000001400635DF: or      edi, eax
 * 00000001400635E1: movzx   eax, byte ptr [rcx+1]
 * 00000001400635E5: shl     edi, 8
 * 00000001400635E8: or      edi, eax
 * 00000001400635EA: movzx   eax, byte ptr [rcx+3]
 * 00000001400635EE: or      edx, eax
 * 00000001400635F0: xor     r10d, edi
 * 00000001400635F3: movzx   eax, byte ptr [rcx+4]
 * 00000001400635F7: shl     edx, 8
 * 00000001400635FA: or      edx, eax
 * 00000001400635FC: movzx   eax, byte ptr [rcx+5]
 * 0000000140063600: add     rcx, 8
 * 0000000140063604: shl     edx, 8
 * 0000000140063607: mov     [rsp+1270h+lpModuleName], rcx
 * 000000014006360C: or      edx, eax
 * 000000014006360E: xor     r11d, edx
 * 0000000140063611: xor     r11d, r13d
 * 0000000140063614: xor     r11d, r10d
 * 0000000140063617: mov     ecx, r11d
 * 000000014006361A: mov     eax, r11d
 * 000000014006361D: sub     ecx, esi
 * 000000014006361F: rol     eax, 0Ah
 * 0000000140063622: rol     ecx, 5
 * 0000000140063625: imul    ecx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140063629: add     ecx, eax
 * 000000014006362B: movzx   eax, word ptr [rbp+1170h+var_7D8+2]
 * 0000000140063632: xor     r10d, ecx
 * 0000000140063635: lea     ecx, [r10+rbx]
 * 0000000140063639: ror     ecx, 9
 * 000000014006363C: imul    ecx, eax
 * 000000014006363F: mov     eax, r10d
 * 0000000140063642: rol     eax, 2
 * 0000000140063645: sub     ecx, eax
 * 0000000140063647: xor     r11d, ecx
 * 000000014006364A: mov     ecx, r11d
 * 000000014006364D: mov     eax, r11d
 * 0000000140063650: sub     ecx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140063653: imul    ecx, [rbp+1170h+var_1148]
 * 0000000140063657: shr     eax, 0Dh
 * 000000014006365A: sub     ecx, eax
 * 000000014006365C: xor     r10d, ecx
 * 000000014006365F: movzx   ecx, word ptr [rbp+1170h+var_7D8+2]
 * 0000000140063666: xor     ecx, r10d
 * 0000000140063669: mov     eax, r10d
 * 000000014006366C: rol     ecx, 6
 * 000000014006366F: imul    ecx, r8d
 * 0000000140063673: rol     eax, 2
 * 0000000140063676: sub     ecx, eax
 * 0000000140063678: mov     eax, ebx
 * 000000014006367A: xor     r11d, ecx
 * 000000014006367D: mov     ecx, r11d
 * 0000000140063680: xor     ecx, esi
 * 0000000140063682: sub     eax, ecx
 * 0000000140063684: xor     r10d, eax
 * 0000000140063687: mov     eax, dword ptr [rbp+1170h+var_11A0]
 * 000000014006368A: xor     eax, r10d
 * 000000014006368D: mov     ecx, r10d
 * 0000000140063690: imul    eax, dword ptr [rbp+1170h+var_1168]
 * 0000000140063694: ror     ecx, 6
 * 0000000140063697: xor     ecx, eax
 * 0000000140063699: xor     r11d, ecx
 * 000000014006369C: mov     eax, r11d
 * 000000014006369F: rol     eax, 2
 * 00000001400636A2: lea     ecx, [r11+rbx]
 * 00000001400636A6: ror     ecx, 0Fh
 * 00000001400636A9: imul    ecx, [rbp+1170h+var_1148]
 * 00000001400636AD: add     ecx, eax
 * 00000001400636AF: xor     r10d, ecx
 * 00000001400636B2: mov     ecx, r10d
 * 00000001400636B5: mov     eax, r10d
 * 00000001400636B8: sub     ecx, esi
 * 00000001400636BA: ror     ecx, 0Eh
 * 00000001400636BD: imul    ecx, r8d
 * 00000001400636C1: rol     eax, 8
 * 00000001400636C4: sub     ecx, eax
 * 00000001400636C6: xor     r11d, ecx
 * 00000001400636C9: mov     ecx, esi
 * 00000001400636CB: xor     ecx, r11d
 * 00000001400636CE: mov     eax, r11d
 * 00000001400636D1: ror     ecx, 0Ch
 * 00000001400636D4: imul    ecx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400636D8: ror     eax, 0Ah
 * 00000001400636DB: xor     ecx, eax
 * 00000001400636DD: movzx   eax, word ptr [rbp+1170h+var_7D8+2]
 * 00000001400636E4: xor     r10d, ecx
 * 00000001400636E7: mov     ecx, r8d
 * 00000001400636EA: xor     ecx, r10d
 * 00000001400636ED: imul    ecx, eax
 * 00000001400636F0: mov     eax, r10d
 * 00000001400636F3: shr     eax, 0Ah
 * 00000001400636F6: xor     ecx, eax
 * 00000001400636F8: xor     r11d, ecx
 * 00000001400636FB: mov     ecx, r8d
 * 00000001400636FE: mov     eax, r11d
 * 0000000140063701: not     eax
 * 0000000140063703: ror     eax, 5
 * 0000000140063706: add     eax, [rbp+1170h+var_1148]
 * 0000000140063709: imul    eax, r8d
 * 000000014006370D: xor     r10d, eax
 * 0000000140063710: mov     eax, r10d
 * 0000000140063713: sub     eax, r8d
 * 0000000140063716: xor     eax, esi
 * 0000000140063718: xor     r11d, eax
 * 000000014006371B: xor     ecx, r11d
 * 000000014006371E: mov     eax, r11d
 * 0000000140063721: rol     ecx, 2
 * 0000000140063724: imul    ecx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140063728: shr     eax, 2
 * 000000014006372B: add     ecx, eax
 * 000000014006372D: movzx   eax, word ptr [rbp+1170h+var_7D8+2]
 * 0000000140063734: xor     r10d, ecx
 * 0000000140063737: mov     ecx, r10d
 * 000000014006373A: sub     ecx, ebx
 * 000000014006373C: ror     ecx, 6
 * 000000014006373F: imul    ecx, eax
 * 0000000140063742: mov     eax, r10d
 * 0000000140063745: rol     eax, 7
 * 0000000140063748: add     ecx, eax
 * 000000014006374A: mov     eax, dword ptr [rbp+1170h+var_11A0]
 * 000000014006374D: xor     r11d, ecx
 * 0000000140063750: xor     eax, r11d
 * 0000000140063753: mov     ecx, r11d
 * 0000000140063756: imul    eax, [rbp+1170h+var_1148]
 * 000000014006375A: ror     ecx, 9
 * 000000014006375D: add     ecx, eax
 * 000000014006375F: xor     r10d, ecx
 * 0000000140063762: movzx   ecx, word ptr [rbp+1170h+var_7D8+2]
 * 0000000140063769: xor     ecx, r10d
 * 000000014006376C: mov     eax, r10d
 * 000000014006376F: rol     ecx, 5
 * 0000000140063772: imul    ecx, r8d
 * 0000000140063776: rol     eax, 7
 * 0000000140063779: add     ecx, eax
 * 000000014006377B: mov     eax, r13d
 * 000000014006377E: xor     r11d, ecx
 * 0000000140063781: movzx   ecx, word ptr [rbp+1170h+var_7D8+2]
 * 0000000140063788: xor     eax, r11d
 * 000000014006378B: xor     r10d, eax
 * 000000014006378E: mov     eax, r10d
 * 0000000140063791: ror     eax, 3
 * 0000000140063794: sub     eax, ecx
 * 0000000140063796: imul    eax, dword ptr [rbp+1170h+var_11A0]
 * 000000014006379A: xor     r11d, eax
 * 000000014006379D: mov     ecx, r11d
 * 00000001400637A0: mov     eax, r11d
 * 00000001400637A3: sub     ecx, ebx
 * 00000001400637A5: ror     eax, 6
 * 00000001400637A8: ror     ecx, 1
 * 00000001400637AA: imul    ecx, [rbp+1170h+var_1148]
 * 00000001400637AE: sub     ecx, eax
 * 00000001400637B0: xor     r10d, ecx
 * 00000001400637B3: lea     ecx, [rsi+r10]
 * 00000001400637B7: rol     ecx, 3
 * 00000001400637BA: imul    ecx, r8d
 * 00000001400637BE: mov     eax, r10d
 * 00000001400637C1: lea     r14, [r14+8]
 * 00000001400637C5: rol     eax, 0Eh
 * 00000001400637C8: add     ecx, eax
 * 00000001400637CA: xor     r11d, ecx
 * 00000001400637CD: mov     eax, r11d
 * 00000001400637D0: ror     eax, 0Eh
 * 00000001400637D3: lea     ecx, [rsi+r11]
 * 00000001400637D7: rol     ecx, 0Fh
 * 00000001400637DA: imul    ecx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400637DE: sub     ecx, eax
 * 00000001400637E0: movzx   eax, word ptr [rbp+1170h+var_7D8+2]
 * 00000001400637E7: xor     r10d, ecx
 * 00000001400637EA: mov     ecx, [rbp+1170h+var_1148]
 * 00000001400637ED: xor     ecx, r10d
 * 00000001400637F0: imul    ecx, eax
 * 00000001400637F3: mov     eax, r10d
 * 00000001400637F6: shr     eax, 3
 * 00000001400637F9: xor     ecx, eax
 * 00000001400637FB: xor     r11d, ecx
 * 00000001400637FE: mov     ecx, r11d
 * 0000000140063801: mov     eax, r11d
 * 0000000140063804: xor     r11d, r9d
 * 0000000140063807: rol     eax, 2
 * 000000014006380A: xor     ecx, ebx
 * 000000014006380C: mov     r9d, edx
 * 000000014006380F: rol     ecx, 4
 * 0000000140063812: imul    ecx, [rbp+1170h+var_1148]
 * 0000000140063816: xor     ecx, eax
 * 0000000140063818: xor     ecx, r12d
 * 000000014006381B: mov     r12d, edi
 * 000000014006381E: xor     r10d, ecx
 * 0000000140063821: mov     rcx, [rsp+1270h+lpModuleName]
 * 0000000140063826: mov     [r14-0Ch], r10b
 * 000000014006382A: mov     [r14-8], r11b
 * 000000014006382E: ror     r10d, 8
 * 0000000140063832: mov     [r14-0Dh], r10b
 * 0000000140063836: ror     r11d, 8
 * 000000014006383A: mov     [r14-9], r11b
 * 000000014006383E: ror     r10d, 8
 * 0000000140063842: mov     [r14-0Eh], r10b
 * 0000000140063846: ror     r11d, 8
 * 000000014006384A: mov     [r14-0Ah], r11b
 * 000000014006384E: ror     r10d, 8
 * 0000000140063852: ror     r11d, 8
 * 0000000140063856: mov     [r14-0Fh], r10b
 * 000000014006385A: mov     [r14-0Bh], r11b
 * 000000014006385E: ror     r11d, 8
 * 0000000140063862: ror     r10d, 8
 * 0000000140063866: sub     r15, 1
 * 000000014006386A: jnz     loc_1400635C5
 * 0000000140063870: mov     r15d, [rbp+1170h+var_1124]
 * 0000000140063874: xor     r14d, r14d
 * 0000000140063877: mov     r13, [rbp+1170h+var_1188]
 * 000000014006387B: mov     r12d, r14d
 * 000000014006387E: mov     rdi, [rbp+1170h+Src]
 * 0000000140063882: mov     rax, [rbp+1170h+var_1140]
 * 0000000140063886: mov     rdx, [rbp+1170h+var_1170]
 * 000000014006388A: mov     r8, [rbp+1170h+var_11A8]
 * 000000014006388E: mov     r9, [rbp+1170h+var_1138]
 * 0000000140063892: mov     rcx, [rsp+1270h+var_1208]
 * 0000000140063897: mov     r11, [rbp+1170h+var_11B8]
 * 000000014006389B: mov     r10, r14
 * 000000014006389E: test    r11, r11
 * 00000001400638A1: jz      loc_140063932
 * 00000001400638A7: cmp     r11, 20h ; ' '
 * 00000001400638AB: jb      short loc_140063920
 * 00000001400638AD: mov     [rsp+1270h+lpModuleName], r11
 * 00000001400638B2: xorps   xmm2, xmm2
 * 00000001400638B5: and     [rsp+1270h+lpModuleName], 0FFFFFFFFFFFFFFE0h
 * 00000001400638BB: xorps   xmm1, xmm1
 * 00000001400638BE: movdqu  xmm0, xmmword ptr [r10+rcx]
 * 00000001400638C4: pxor    xmm2, xmm0
 * 00000001400638C8: movdqu  xmm0, xmmword ptr [r10+rcx+10h]
 * 00000001400638CF: add     r10, 20h ; ' '
 * 00000001400638D3: pxor    xmm1, xmm0
 * 00000001400638D7: cmp     r10, [rsp+1270h+lpModuleName]
 * 00000001400638DC: jb      short loc_1400638BE
 * 00000001400638DE: pxor    xmm1, xmm2
 * 00000001400638E2: movdqa  xmm0, xmm1
 * 00000001400638E6: psrldq  xmm0, 8
 * 00000001400638EB: pxor    xmm1, xmm0
 * 00000001400638EF: movdqa  xmm0, xmm1
 * 00000001400638F3: psrldq  xmm0, 4
 * 00000001400638F8: pxor    xmm1, xmm0
 * 00000001400638FC: movdqa  xmm0, xmm1
 * 0000000140063900: psrldq  xmm0, 2
 * 0000000140063905: pxor    xmm1, xmm0
 * 0000000140063909: movdqa  xmm0, xmm1
 * 000000014006390D: psrldq  xmm0, 1
 * 0000000140063912: pxor    xmm1, xmm0
 * 0000000140063916: movd    dword ptr [rbp+1170h+var_11D8], xmm1
 * 000000014006391B: cmp     r10, r11
 * 000000014006391E: jnb     short loc_140063932
 * 0000000140063920: mov     esi, dword ptr [rbp+1170h+var_11D8]
 * 0000000140063923: xor     sil, [r10+rcx]
 * 0000000140063927: inc     r10
 * 000000014006392A: cmp     r10, r11
 * 000000014006392D: jb      short loc_140063923
 * 000000014006392F: mov     dword ptr [rbp+1170h+var_11D8], esi
 * 0000000140063932: mov     rbx, [rbp+1170h+var_11B8]
 * 0000000140063936: mov     r10, r8
 * 0000000140063939: mov     rsi, [rsp+1270h+var_1210]
 * 000000014006393E: mov     r8, rax
 * 0000000140063941: mov     r11, [rbp+1170h+var_1150]
 * 0000000140063945: mov     [rbp+1170h+var_11E8], rax
 * 0000000140063949: movzx   eax, byte ptr [rbp+1170h+var_11D8]
 * 000000014006394D: cmp     rax, [rbx+rsi]
 * 0000000140063951: mov     rbx, 0C81ECB17B1B54A58h
 * 000000014006395B: mov     [rbp+1170h+Src], rdi
 * 000000014006395F: mov     [rsp+1270h+var_11F8], rdx
 * 0000000140063964: mov     [rbp+1170h+var_1188], r11
 * 0000000140063968: jz      loc_1400639F6
 * 000000014006396E: call    cs:__imp_GetProcessHeap
 * 0000000140063975: nop     dword ptr [rax+rax+00h]
 * 000000014006397A: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 000000014006397F: xor     edx, edx; dwFlags
 * 0000000140063981: mov     rcx, rax; hHeap
 * 0000000140063984: call    cs:__imp_HeapFree
 * 000000014006398B: nop     dword ptr [rax+rax+00h]
 * 0000000140063990: mov     rax, [rbp+1170h+var_1140]
 * 0000000140063994: mov     r8d, 0D0000001h
 * 000000014006399A: mov     r9, [rbp+1170h+var_1170]
 * 000000014006399E: mov     r10, [rbp+1170h+var_11A8]
 * 00000001400639A2: mov     r11, [rbp+1170h+var_1138]
 * 00000001400639A6: mov     rcx, [rbp+1170h+var_1150]
 * 00000001400639AA: mov     [rbp+1170h+var_1148], r8d
 * 00000001400639AE: jmp     loc_1400640CD
 * 00000001400639B3: mov     r11d, r14d
 * 00000001400639B6: jb      short loc_1400639CE
 * 00000001400639B8: jmp     loc_14006355A
 * 00000001400639BD: mov     r10d, 92F65A5h
 * 00000001400639C3: mov     dword ptr [rbp+1170h+var_1178], r14d
 * 00000001400639C7: mov     dword ptr [rbp+1170h+var_11B0], r14d
 * 00000001400639CB: mov     r11d, r14d
 * 00000001400639CE: mov     ecx, 4
 * 00000001400639D3: sub     ecx, dword ptr [rbp+1170h+dwBytes]
 * 00000001400639D6: shl     ecx, 3
 * 00000001400639D9: shr     r10d, cl
 * 00000001400639DC: shl     r10d, cl
 * 00000001400639DF: jmp     loc_14006355A
 * 00000001400639E4: mov     dword ptr [rbp+1170h+var_11B0], 0FFFFFFFFh
 * 00000001400639EB: mov     r11d, r14d
 * 00000001400639EE: mov     r10d, r14d
 * 00000001400639F1: jmp     loc_14006355F
 * 00000001400639F6: mov     rax, [rbp+1170h+var_11B8]
 * 00000001400639FA: mov     [rbp+1170h+var_F40], rax
 * 0000000140063A01: mov     [rbp+1170h+var_10CC], r14d
 * 0000000140063A08: mov     [rbp+1170h+var_F38], rcx
 * 0000000140063A0F: cmp     eax, 4
 * 0000000140063A12: jnb     short loc_140063A48
 * 0000000140063A14: mov     [rbp+1170h+var_1160], rcx
 * 0000000140063A18: mov     rax, r8
 * 0000000140063A1B: mov     rcx, r11
 * 0000000140063A1E: mov     [rbp+1170h+var_1138], r9
 * 0000000140063A22: mov     r11, r9
 * 0000000140063A25: mov     [rbp+1170h+var_1170], rdx
 * 0000000140063A29: mov     r9, rdx
 * 0000000140063A2C: mov     [rbp+1170h+var_1148], 0C000003Eh
 * 0000000140063A33: mov     rdx, [rbp+1170h+var_1160]
 * 0000000140063A37: mov     [rbp+1170h+var_1150], rcx
 * 0000000140063A3B: mov     [rbp+1170h+var_1140], rax
 * 0000000140063A3F: mov     [rbp+1170h+var_11A8], r10
 * 0000000140063A43: jmp     loc_140063FE9
 * 0000000140063A48: mov     eax, [rcx]
 * 0000000140063A4A: lea     r8, [rbp+1170h+var_F38]
 * 0000000140063A51: mov     edx, 4
 * 0000000140063A56: mov     dword ptr [rbp+1170h+var_11D8], eax
 * 0000000140063A59: call    RtlULongLongAdd
 * 0000000140063A5E: mov     r8d, eax
 * 0000000140063A61: mov     [rbp+1170h+var_1160], rcx
 * 0000000140063A65: mov     rax, [rbp+1170h+var_11E8]
 * 0000000140063A69: mov     rdx, rcx
 * 0000000140063A6C: mov     [rbp+1170h+var_1138], r9
 * 0000000140063A70: mov     rcx, r11
 * 0000000140063A73: mov     [rbp+1170h+var_1150], rcx
 * 0000000140063A77: mov     r11, r9
 * 0000000140063A7A: mov     r9, [rsp+1270h+var_11F8]
 * 0000000140063A7F: mov     [rbp+1170h+var_1170], r9
 * 0000000140063A83: mov     [rbp+1170h+var_1140], rax
 * 0000000140063A87: mov     [rbp+1170h+var_11A8], r10
 * 0000000140063A8B: test    r8d, r8d
 * 0000000140063A8E: js      loc_140063FED
 * 0000000140063A94: lea     r8, [rbp+1170h+var_10CC]
 * 0000000140063A9B: mov     edx, 4
 * 0000000140063AA0: xor     ecx, ecx
 * 0000000140063AA2: call    RtlUIntAdd
 * 0000000140063AA7: mov     r8, [rbp+1170h+var_11E8]
 * 0000000140063AAB: mov     rdx, r10
 * 0000000140063AAE: mov     rcx, [rsp+1270h+var_1208]
 * 0000000140063AB3: mov     [rbp+1170h+var_1148], eax
 * 0000000140063AB6: cmp     [rbp+1170h+var_1148], 0
 * 0000000140063ABA: mov     rax, [rbp+1170h+var_1188]
 * 0000000140063ABE: mov     [rbp+1170h+var_1150], rax
 * 0000000140063AC2: mov     rax, r8
 * 0000000140063AC5: mov     [rbp+1170h+var_1140], rax
 * 0000000140063AC9: mov     [rbp+1170h+var_1160], rcx
 * 0000000140063ACD: mov     [rbp+1170h+var_1138], r11
 * 0000000140063AD1: mov     [rbp+1170h+var_1170], r9
 * 0000000140063AD5: mov     [rbp+1170h+var_11A8], rdx
 * 0000000140063AD9: jl      loc_140063E5F
 * 0000000140063ADF: mov     eax, dword ptr [rbp+1170h+var_11B8]
 * 0000000140063AE2: sub     eax, [rbp+1170h+var_10CC]
 * 0000000140063AE8: cmp     eax, 4
 * 0000000140063AEB: jb      loc_140063E37
 * 0000000140063AF1: mov     rcx, [rbp+1170h+var_F38]
 * 0000000140063AF8: lea     r8, [rbp+1170h+var_F38]
 * 0000000140063AFF: mov     edx, 4
 * 0000000140063B04: mov     eax, [rcx]
 * 0000000140063B06: mov     dword ptr [rbp+1170h+var_11B0], eax
 * 0000000140063B09: call    RtlULongLongAdd
 * 0000000140063B0E: mov     rdx, [rsp+1270h+var_1208]
 * 0000000140063B13: mov     r8d, eax
 * 0000000140063B16: mov     rax, [rbp+1170h+var_11E8]
 * 0000000140063B1A: mov     rcx, [rbp+1170h+var_1188]
 * 0000000140063B1E: mov     [rbp+1170h+var_1140], rax
 * 0000000140063B22: mov     [rbp+1170h+var_1160], rdx
 * 0000000140063B26: mov     [rbp+1170h+var_1150], rcx
 * 0000000140063B2A: mov     [rbp+1170h+var_1138], r11
 * 0000000140063B2E: mov     [rbp+1170h+var_1170], r9
 * 0000000140063B32: mov     [rbp+1170h+var_11A8], r10
 * 0000000140063B36: test    r8d, r8d
 * 0000000140063B39: js      loc_140063FED
 * 0000000140063B3F: mov     ecx, [rbp+1170h+var_10CC]
 * 0000000140063B45: lea     r8, [rbp+1170h+var_10CC]
 * 0000000140063B4C: mov     edx, 4
 * 0000000140063B51: call    RtlUIntAdd
 * 0000000140063B56: mov     r8, [rbp+1170h+var_11E8]
 * 0000000140063B5A: mov     rdx, r10
 * 0000000140063B5D: mov     rcx, [rsp+1270h+var_1208]
 * 0000000140063B62: mov     [rbp+1170h+var_1148], eax
 * 0000000140063B65: cmp     [rbp+1170h+var_1148], 0
 * 0000000140063B69: mov     rax, [rbp+1170h+var_1188]
 * 0000000140063B6D: mov     [rbp+1170h+var_1150], rax
 * 0000000140063B71: mov     rax, r8
 * 0000000140063B74: mov     [rbp+1170h+var_1140], rax
 * 0000000140063B78: mov     [rbp+1170h+var_1160], rcx
 * 0000000140063B7C: mov     [rbp+1170h+var_1138], r11
 * 0000000140063B80: mov     [rbp+1170h+var_1170], r9
 * 0000000140063B84: mov     [rbp+1170h+var_11A8], rdx
 * 0000000140063B88: jl      loc_140063E5F
 * 0000000140063B8E: mov     eax, dword ptr [rbp+1170h+var_11B8]
 * 0000000140063B91: mov     r9d, [rbp+1170h+var_10CC]
 * 0000000140063B98: sub     eax, r9d
 * 0000000140063B9B: mov     edi, dword ptr [rbp+1170h+var_11B0]
 * 0000000140063B9E: cmp     eax, edi
 * 0000000140063BA0: jb      loc_140063E2E
 * 0000000140063BA6: lea     r8, [rbp+1170h+var_10CC]
 * 0000000140063BAD: mov     edx, edi
 * 0000000140063BAF: mov     ecx, r9d
 * 0000000140063BB2: call    RtlUIntAdd
 * 0000000140063BB7: mov     rdx, [rsp+1270h+var_1208]
 * 0000000140063BBC: mov     rcx, [rbp+1170h+var_1188]
 * 0000000140063BC0: mov     r8, r10
 * 0000000140063BC3: mov     r9, [rsp+1270h+var_11F8]
 * 0000000140063BC8: mov     rdi, [rbp+1170h+Src]
 * 0000000140063BCC: mov     [rbp+1170h+var_1148], eax
 * 0000000140063BCF: cmp     [rbp+1170h+var_1148], 0
 * 0000000140063BD3: mov     rax, [rbp+1170h+var_11E8]
 * 0000000140063BD7: mov     [rbp+1170h+var_1140], rax
 * 0000000140063BDB: mov     [rbp+1170h+var_1160], rdx
 * 0000000140063BDF: mov     [rbp+1170h+var_1150], rcx
 * 0000000140063BE3: mov     [rbp+1170h+var_1138], r11
 * 0000000140063BE7: mov     [rbp+1170h+var_1170], r9
 * 0000000140063BEB: mov     [rbp+1170h+var_11A8], r10
 * 0000000140063BEF: jl      loc_140063FE9
 * 0000000140063BF5: mov     edi, dword ptr [rbp+1170h+var_11B8]
 * 0000000140063BF8: mov     r9d, dword ptr [rbp+1170h+var_11B0]
 * 0000000140063BFC: mov     rcx, [rbp+1170h+var_F38]
 * 0000000140063C03: add     rcx, r9
 * 0000000140063C06: lea     rax, [rdi+rdx]
 * 0000000140063C0A: cmp     rax, rcx
 * 0000000140063C0D: jb      loc_140063FB9
 * 0000000140063C13: mov     rcx, [rbp+1170h+var_F38]
 * 0000000140063C1A: sub     rdi, r9
 * 0000000140063C1D: sub     rdi, rcx
 * 0000000140063C20: add     rdi, rdx
 * 0000000140063C23: cmp     rdi, 8
 * 0000000140063C27: jnb     loc_140063FB9
 * 0000000140063C2D: mov     rax, [rbp+1170h+var_1188]
 * 0000000140063C31: mov     r9, [rsp+1270h+var_11F8]
 * 0000000140063C36: mov     rdi, [rbp+1170h+Src]
 * 0000000140063C3A: mov     [rbp+1170h+var_1150], rax
 * 0000000140063C3E: mov     rax, [rbp+1170h+var_11E8]
 * 0000000140063C42: mov     [rbp+1170h+var_1140], rax
 * 0000000140063C46: mov     [rsp+1270h+var_1210], r14
 * 0000000140063C4B: mov     [rbp+1170h+var_1148], r14d
 * 0000000140063C4F: mov     dword ptr [rbp+1170h+var_1178], r14d
 * 0000000140063C53: mov     [rbp+1170h+var_1160], rdx
 * 0000000140063C57: mov     [rbp+1170h+var_1138], r11
 * 0000000140063C5B: mov     [rbp+1170h+var_1170], r9
 * 0000000140063C5F: mov     [rbp+1170h+var_11A8], r10
 * 0000000140063C63: test    rcx, rcx
 * 0000000140063C66: jz      loc_140063EE8
 * 0000000140063C6C: mov     edx, dword ptr [rbp+1170h+var_11B0]
 * 0000000140063C6F: lea     r8, [rbp+1170h+var_F30]
 * 0000000140063C76: mov     [rbp+1170h+var_11B8], rcx
 * 0000000140063C7A: call    RtlULongLongAdd
 * 0000000140063C7F: mov     r8, [rbp+1170h+var_11E8]
 * 0000000140063C83: mov     rdx, r10
 * 0000000140063C86: mov     rcx, [rsp+1270h+var_1208]
 * 0000000140063C8B: mov     [rbp+1170h+var_1148], eax
 * 0000000140063C8E: cmp     [rbp+1170h+var_1148], 0
 * 0000000140063C92: mov     rax, [rbp+1170h+var_1188]
 * 0000000140063C96: mov     [rbp+1170h+var_1150], rax
 * 0000000140063C9A: mov     rax, r8
 * 0000000140063C9D: mov     [rbp+1170h+var_1140], rax
 * 0000000140063CA1: mov     [rbp+1170h+var_1160], rcx
 * 0000000140063CA5: mov     [rbp+1170h+var_1138], r11
 * 0000000140063CA9: mov     [rbp+1170h+var_1170], r9
 * 0000000140063CAD: mov     [rbp+1170h+var_11A8], rdx
 * 0000000140063CB1: jl      loc_140063ECF
 * 0000000140063CB7: mov     rax, [rbp+1170h+var_1188]
 * 0000000140063CBB: mov     rsi, [rbp+1170h+var_F30]
 * 0000000140063CC2: mov     [rbp+1170h+var_1150], rax
 * 0000000140063CC6: mov     rax, r8
 * 0000000140063CC9: mov     [rbp+1170h+var_1140], rax
 * 0000000140063CCD: mov     [rbp+1170h+var_1160], rcx
 * 0000000140063CD1: mov     [rbp+1170h+var_1138], r11
 * 0000000140063CD5: mov     [rbp+1170h+var_1170], r9
 * 0000000140063CD9: mov     [rbp+1170h+var_11A8], rdx
 * 0000000140063CDD: cmp     [rbp+1170h+var_11B8], rsi
 * 0000000140063CE1: jnb     loc_140063EA3
 * 0000000140063CE7: mov     rax, [rbp+1170h+var_1188]
 * 0000000140063CEB: mov     [rbp+1170h+var_1150], rax
 * 0000000140063CEF: mov     rax, r8
 * 0000000140063CF2: mov     [rbp+1170h+var_1160], rcx
 * 0000000140063CF6: mov     rcx, [rbp+1170h+var_11B8]
 * 0000000140063CFA: mov     [rbp+1170h+var_1140], rax
 * 0000000140063CFE: mov     [rbp+1170h+var_1138], r11
 * 0000000140063D02: mov     [rbp+1170h+var_1170], r9
 * 0000000140063D06: mov     [rbp+1170h+var_11A8], rdx
 * 0000000140063D0A: mov     [rsp+1270h+lpModuleName], rax
 * 0000000140063D0F: lea     r8, [rbp+1170h+var_F28]
 * 0000000140063D16: mov     rax, [rbp+1170h+var_1150]
 * 0000000140063D1A: mov     edx, 4
 * 0000000140063D1F: mov     [rbp+1170h+var_11C0], rax
 * 0000000140063D23: mov     rax, [rbp+1170h+var_1160]
 * 0000000140063D27: mov     [rbp+1170h+var_1188], rax
 * 0000000140063D2B: call    RtlULongLongAdd
 * 0000000140063D30: mov     r8d, eax
 * 0000000140063D33: test    eax, eax
 * 0000000140063D35: js      loc_140063EC6
 * 0000000140063D3B: mov     rax, [rbp+1170h+var_F30]
 * 0000000140063D42: cmp     [rbp+1170h+var_F28], rax
 * 0000000140063D49: ja      loc_140063E8C
 * 0000000140063D4F: mov     edx, [rcx]
 * 0000000140063D51: lea     r8, [rbp+1170h+var_10C8]
 * 0000000140063D58: mov     ecx, 4
 * 0000000140063D5D: call    RtlUIntAdd
 * 0000000140063D62: mov     r8d, eax
 * 0000000140063D65: test    eax, eax
 * 0000000140063D67: js      loc_140063E92
 * 0000000140063D6D: mov     edx, [rbp+1170h+var_10C8]
 * 0000000140063D73: lea     r8, [rbp+1170h+var_F20]
 * 0000000140063D7A: mov     rcx, [rbp+1170h+var_11B8]
 * 0000000140063D7E: call    RtlULongLongAdd
 * 0000000140063D83: mov     rdx, [rbp+1170h+var_1188]
 * 0000000140063D87: mov     rcx, [rbp+1170h+var_11C0]
 * 0000000140063D8B: mov     [rbp+1170h+var_1148], eax
 * 0000000140063D8E: cmp     [rbp+1170h+var_1148], 0
 * 0000000140063D92: mov     rax, [rsp+1270h+lpModuleName]
 * 0000000140063D97: mov     r8, r10
 * 0000000140063D9A: mov     [rbp+1170h+var_1140], rax
 * 0000000140063D9E: mov     [rbp+1170h+var_1160], rdx
 * 0000000140063DA2: mov     [rbp+1170h+var_1150], rcx
 * 0000000140063DA6: mov     [rbp+1170h+var_1138], r11
 * 0000000140063DAA: mov     [rbp+1170h+var_1170], r9
 * 0000000140063DAE: mov     [rbp+1170h+var_11A8], r10
 * 0000000140063DB2: jl      loc_140063ED8
 * 0000000140063DB8: mov     rcx, [rbp+1170h+var_F20]
 * 0000000140063DBF: mov     rdx, [rbp+1170h+var_F30]
 * 0000000140063DC6: mov     [rbp+1170h+var_11B8], rcx
 * 0000000140063DCA: mov     [rbp+1170h+var_11A8], r10
 * 0000000140063DCE: mov     [rbp+1170h+var_1138], r11
 * 0000000140063DD2: mov     [rbp+1170h+var_1170], r9
 * 0000000140063DD6: cmp     rcx, rdx
 * 0000000140063DD9: ja      loc_140063E6C
 * 0000000140063DDF: mov     rax, [rbp+1170h+var_1188]
 * 0000000140063DE3: inc     dword ptr [rbp+1170h+var_1178]
 * 0000000140063DE6: mov     [rbp+1170h+var_1160], rax
 * 0000000140063DEA: mov     rax, [rbp+1170h+var_11C0]
 * 0000000140063DEE: mov     [rbp+1170h+var_1150], rax
 * 0000000140063DF2: mov     rax, [rsp+1270h+lpModuleName]
 * 0000000140063DF7: mov     [rbp+1170h+var_1140], rax
 * 0000000140063DFB: cmp     rcx, rdx
 * 0000000140063DFE: jb      loc_140063D0A
 * 0000000140063E04: mov     rax, [rbp+1170h+var_1188]
 * 0000000140063E08: mov     [rbp+1170h+var_1160], rax
 * 0000000140063E0C: mov     rax, [rbp+1170h+var_11C0]
 * 0000000140063E10: mov     [rbp+1170h+var_1150], rax
 * 0000000140063E14: mov     rax, [rsp+1270h+lpModuleName]
 * 0000000140063E19: mov     [rbp+1170h+var_1140], rax
 * 0000000140063E1D: mov     [rbp+1170h+var_1138], r11
 * 0000000140063E21: mov     [rbp+1170h+var_1170], r9
 * 0000000140063E25: mov     [rbp+1170h+var_11A8], r10
 * 0000000140063E29: jmp     loc_140063EAE
 * 0000000140063E2E: mov     r9, [rsp+1270h+var_11F8]
 * 0000000140063E33: mov     rdi, [rbp+1170h+Src]
 * 0000000140063E37: mov     [rbp+1170h+var_1160], rcx
 * 0000000140063E3B: mov     rcx, [rbp+1170h+var_1188]
 * 0000000140063E3F: mov     rax, r8
 * 0000000140063E42: mov     [rbp+1170h+var_1150], rcx
 * 0000000140063E46: mov     [rbp+1170h+var_1170], r9
 * 0000000140063E4A: mov     [rbp+1170h+var_1138], r11
 * 0000000140063E4E: mov     [rbp+1170h+var_1148], 0C000003Eh
 * 0000000140063E55: mov     [rbp+1170h+var_1140], rax
 * 0000000140063E59: mov     [rbp+1170h+var_11A8], rdx
 * 0000000140063E5D: jmp     short loc_140063E63
 * 0000000140063E5F: mov     rcx, [rbp+1170h+var_1150]
 * 0000000140063E63: mov     rdx, [rbp+1170h+var_1160]
 * 0000000140063E67: jmp     loc_140063FE9
 * 0000000140063E6C: mov     rdx, [rbp+1170h+var_1188]
 * 0000000140063E70: mov     rcx, [rbp+1170h+var_11C0]
 * 0000000140063E74: mov     [rbp+1170h+var_1160], rdx
 * 0000000140063E78: mov     [rbp+1170h+var_1150], rcx
 * 0000000140063E7C: mov     [rbp+1170h+var_1140], rax
 * 0000000140063E80: mov     [rbp+1170h+var_1148], 0C000000Dh
 * 0000000140063E87: jmp     loc_140063FE9
 * 0000000140063E8C: mov     r8d, 0C000000Dh
 * 0000000140063E92: mov     rax, [rbp+1170h+var_1140]
 * 0000000140063E96: mov     rcx, [rbp+1170h+var_1150]
 * 0000000140063E9A: mov     rdx, [rbp+1170h+var_1160]
 * 0000000140063E9E: jmp     loc_140063FED
 * 0000000140063EA3: mov     rcx, [rbp+1170h+var_11B8]
 * 0000000140063EA7: mov     rdx, [rbp+1170h+var_F30]
 * 0000000140063EAE: cmp     rcx, rdx
 * 0000000140063EB1: jz      short loc_140063EE1
 * 0000000140063EB3: mov     rcx, [rbp+1170h+var_1150]
 * 0000000140063EB7: mov     r8d, 0C000000Dh
 * 0000000140063EBD: mov     rdx, [rbp+1170h+var_1160]
 * 0000000140063EC1: jmp     loc_140063FED
 * 0000000140063EC6: mov     rax, [rbp+1170h+var_1140]
 * 0000000140063ECA: jmp     loc_140063F95
 * 0000000140063ECF: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140063ED3: jmp     loc_140063F95
 * 0000000140063ED8: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140063EDC: jmp     loc_140063F9D
 * 0000000140063EE1: mov     rcx, [rbp+1170h+var_F38]
 * 0000000140063EE8: mov     edx, dword ptr [rbp+1170h+var_11B0]
 * 0000000140063EEB: test    edx, edx
 * 0000000140063EED: jz      short loc_140063F53
 * 0000000140063EEF: call    cs:__imp_GetProcessHeap
 * 0000000140063EF6: nop     dword ptr [rax+rax+00h]
 * 0000000140063EFB: mov     r8d, dword ptr [rbp+1170h+var_11B0]; dwBytes
 * 0000000140063EFF: mov     edx, 8; dwFlags
 * 0000000140063F04: mov     rcx, rax; hHeap
 * 0000000140063F07: call    cs:__imp_HeapAlloc
 * 0000000140063F0E: nop     dword ptr [rax+rax+00h]
 * 0000000140063F13: mov     r9, [rbp+1170h+var_1170]
 * 0000000140063F17: test    rax, rax
 * 0000000140063F1A: mov     r10, [rbp+1170h+var_11A8]
 * 0000000140063F1E: mov     r11, [rbp+1170h+var_1138]
 * 0000000140063F22: mov     [rsp+1270h+var_1210], rax
 * 0000000140063F27: mov     rax, [rbp+1170h+var_1140]
 * 0000000140063F2B: jnz     short loc_140063F40
 * 0000000140063F2D: mov     rcx, [rbp+1170h+var_1150]
 * 0000000140063F31: mov     r8d, 0C0000017h
 * 0000000140063F37: mov     rdx, [rbp+1170h+var_1160]
 * 0000000140063F3B: jmp     loc_140063FED
 * 0000000140063F40: mov     rcx, [rbp+1170h+var_F38]
 * 0000000140063F47: mov     r8d, r14d
 * 0000000140063F4A: mov     edx, dword ptr [rbp+1170h+var_11B0]
 * 0000000140063F4D: mov     [rbp+1170h+var_1148], r14d
 * 0000000140063F51: jmp     short loc_140063F57
 * 0000000140063F53: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140063F57: test    rcx, rcx
 * 0000000140063F5A: jz      short loc_140063F80
 * 0000000140063F5C: mov     r8d, edx; Size
 * 0000000140063F5F: mov     rdx, rcx; Src
 * 0000000140063F62: mov     rcx, [rsp+1270h+var_1210]; void *
 * 0000000140063F67: call    memcpy_0
 * 0000000140063F6C: mov     rax, [rbp+1170h+var_1140]
 * 0000000140063F70: mov     r9, [rbp+1170h+var_1170]
 * 0000000140063F74: mov     r10, [rbp+1170h+var_11A8]
 * 0000000140063F78: mov     r11, [rbp+1170h+var_1138]
 * 0000000140063F7C: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140063F80: mov     rcx, [rsp+1270h+var_1210]
 * 0000000140063F85: mov     qword ptr [rbp+1170h+var_D60+8], rcx
 * 0000000140063F8C: mov     ecx, dword ptr [rbp+1170h+var_1178]
 * 0000000140063F8F: mov     dword ptr [rbp+1170h+var_D60], ecx
 * 0000000140063F95: mov     rcx, [rbp+1170h+var_1150]
 * 0000000140063F99: mov     rdx, [rbp+1170h+var_1160]
 * 0000000140063F9D: test    r8d, r8d
 * 0000000140063FA0: js      short loc_140063FED
 * 0000000140063FA2: mov     edx, dword ptr [rbp+1170h+var_11D8]
 * 0000000140063FA5: cmp     edx, dword ptr [rbp+1170h+var_D60]
 * 0000000140063FAB: mov     rdx, [rbp+1170h+var_1160]
 * 0000000140063FAF: jz      short loc_140063FED
 * 0000000140063FB1: mov     r8d, 0C000003Eh
 * 0000000140063FB7: jmp     short loc_140063FED
 * 0000000140063FB9: mov     rcx, [rbp+1170h+var_1188]
 * 0000000140063FBD: mov     r9, [rsp+1270h+var_11F8]
 * 0000000140063FC2: mov     rax, [rbp+1170h+var_11E8]
 * 0000000140063FC6: mov     rdi, [rbp+1170h+Src]
 * 0000000140063FCA: mov     [rbp+1170h+var_1150], rcx
 * 0000000140063FCE: mov     [rbp+1170h+var_1138], r11
 * 0000000140063FD2: mov     [rbp+1170h+var_1170], r9
 * 0000000140063FD6: mov     [rbp+1170h+var_1140], rax
 * 0000000140063FDA: mov     [rbp+1170h+var_1148], 0C000003Eh
 * 0000000140063FE1: mov     [rbp+1170h+var_1160], rdx
 * 0000000140063FE5: mov     [rbp+1170h+var_11A8], r8
 * 0000000140063FE9: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140063FED: bts     r8d, 1Ch
 * 0000000140063FF2: mov     [rbp+1170h+var_1148], r8d
 * 0000000140063FF6: jmp     loc_1400640D0
 * 0000000140063FFB: mov     rax, [rbp+1170h+var_1140]
 * 0000000140063FFF: mov     r8d, 0D0000095h
 * 0000000140064005: mov     [rbp+1170h+var_1148], r8d
 * 0000000140064009: mov     [rbp+1170h+var_1140], rax
 * 000000014006400D: mov     [rbp+1170h+var_1138], r11
 * 0000000140064011: mov     [rbp+1170h+var_1170], r9
 * 0000000140064015: mov     [rbp+1170h+var_11A8], r10
 * 0000000140064019: jmp     loc_1400640CA
 * 000000014006401E: mov     r8d, 0D0000095h
 * 0000000140064024: mov     [rbp+1170h+var_11A8], rdx
 * 0000000140064028: mov     [rbp+1170h+var_1148], r8d
 * 000000014006402C: mov     [rbp+1170h+var_1138], r11
 * 0000000140064030: mov     [rbp+1170h+var_1170], r9
 * 0000000140064034: mov     [rbp+1170h+var_1140], rax
 * 0000000140064038: jmp     loc_1400640CA
 * 000000014006403D: mov     rax, [rbp+1170h+var_1140]
 * 0000000140064041: mov     r8d, 0D0000095h
 * 0000000140064047: mov     [rbp+1170h+var_1148], r8d
 * 000000014006404B: mov     [rbp+1170h+var_1140], rax
 * 000000014006404F: mov     [rbp+1170h+var_1138], r11
 * 0000000140064053: mov     [rbp+1170h+var_1170], r9
 * 0000000140064057: jmp     short loc_1400640CA
 * 0000000140064059: mov     r8d, 0D0000095h
 * 000000014006405F: mov     [rbp+1170h+var_1148], r8d
 * 0000000140064063: mov     [rbp+1170h+var_1138], r11
 * 0000000140064067: mov     [rbp+1170h+var_1170], r9
 * 000000014006406B: mov     [rbp+1170h+var_1140], rax
 * 000000014006406F: mov     [rbp+1170h+var_11A8], r10
 * 0000000140064073: jmp     short loc_1400640CA
 * 0000000140064075: mov     r8d, 0D0000095h
 * 000000014006407B: mov     [rbp+1170h+var_1138], r11
 * 000000014006407F: mov     [rbp+1170h+var_1148], r8d
 * 0000000140064083: mov     [rbp+1170h+var_1170], r9
 * 0000000140064087: mov     [rbp+1170h+var_1140], rax
 * 000000014006408B: mov     [rbp+1170h+var_11A8], r10
 * 000000014006408F: jmp     short loc_1400640CA
 * 0000000140064091: mov     [rbp+1170h+var_1148], 0D0000095h
 * 0000000140064098: mov     rax, rdx
 * 000000014006409B: mov     [rbp+1170h+var_1138], r11
 * 000000014006409F: mov     [rbp+1170h+var_11A8], rcx
 * 00000001400640A3: jmp     loc_140062F5E
 * 00000001400640A8: mov     r10, r14
 * 00000001400640AB: mov     r11, r14
 * 00000001400640AE: jmp     short loc_1400640CA
 * 00000001400640B0: mov     [rbp+1170h+var_1148], 0D0000001h
 * 00000001400640B7: jmp     short loc_1400640D5
 * 00000001400640B9: mov     r8d, 0C000000Dh
 * 00000001400640BF: mov     [rbp+1170h+var_1148], r8d
 * 00000001400640C3: mov     r11, r14
 * 00000001400640C6: mov     rax, [rbp+1170h+var_1140]
 * 00000001400640CA: mov     rcx, r14
 * 00000001400640CD: mov     rdx, r14
 * 00000001400640D0: test    rax, rax
 * 00000001400640D3: jz      short loc_14006410E
 * 00000001400640D5: call    cs:__imp_GetProcessHeap
 * 00000001400640DC: nop     dword ptr [rax+rax+00h]
 * 00000001400640E1: mov     r8, [rbp+1170h+var_1140]; lpMem
 * 00000001400640E5: xor     edx, edx; dwFlags
 * 00000001400640E7: mov     rcx, rax; hHeap
 * 00000001400640EA: call    cs:__imp_HeapFree
 * 00000001400640F1: nop     dword ptr [rax+rax+00h]
 * 00000001400640F6: mov     r9, [rbp+1170h+var_1170]
 * 00000001400640FA: mov     r10, [rbp+1170h+var_11A8]
 * 00000001400640FE: mov     r11, [rbp+1170h+var_1138]
 * 0000000140064102: mov     rcx, [rbp+1170h+var_1150]
 * 0000000140064106: mov     rdx, [rbp+1170h+var_1160]
 * 000000014006410A: mov     r8d, [rbp+1170h+var_1148]
 * 000000014006410E: test    r9, r9
 * 0000000140064111: jz      loc_1400641F4
 * 0000000140064117: mov     rax, [r9+8]
 * 000000014006411B: mov     [rsp+1270h+var_1210], rax
 * 0000000140064120: test    rax, rax
 * 0000000140064123: jz      short loc_14006414F
 * 0000000140064125: call    cs:__imp_GetProcessHeap
 * 000000014006412C: nop     dword ptr [rax+rax+00h]
 * 0000000140064131: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 0000000140064136: xor     edx, edx; dwFlags
 * 0000000140064138: mov     rcx, rax; hHeap
 * 000000014006413B: call    cs:__imp_HeapFree
 * 0000000140064142: nop     dword ptr [rax+rax+00h]
 * 0000000140064147: mov     r9, [rbp+1170h+var_1170]
 * 000000014006414B: mov     [r9+8], r14
 * 000000014006414F: mov     rax, [r9+18h]
 * 0000000140064153: mov     [rsp+1270h+var_1210], rax
 * 0000000140064158: test    rax, rax
 * 000000014006415B: jz      short loc_140064187
 * 000000014006415D: call    cs:__imp_GetProcessHeap
 * 0000000140064164: nop     dword ptr [rax+rax+00h]
 * 0000000140064169: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 000000014006416E: xor     edx, edx; dwFlags
 * 0000000140064170: mov     rcx, rax; hHeap
 * 0000000140064173: call    cs:__imp_HeapFree
 * 000000014006417A: nop     dword ptr [rax+rax+00h]
 * 000000014006417F: mov     r9, [rbp+1170h+var_1170]
 * 0000000140064183: mov     [r9+18h], r14
 * 0000000140064187: mov     rax, [r9+28h]
 * 000000014006418B: mov     [rsp+1270h+var_1210], rax
 * 0000000140064190: test    rax, rax
 * 0000000140064193: jz      short loc_1400641BF
 * 0000000140064195: call    cs:__imp_GetProcessHeap
 * 000000014006419C: nop     dword ptr [rax+rax+00h]
 * 00000001400641A1: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 00000001400641A6: xor     edx, edx; dwFlags
 * 00000001400641A8: mov     rcx, rax; hHeap
 * 00000001400641AB: call    cs:__imp_HeapFree
 * 00000001400641B2: nop     dword ptr [rax+rax+00h]
 * 00000001400641B7: mov     rax, [rbp+1170h+var_1170]
 * 00000001400641BB: mov     [rax+28h], r14
 * 00000001400641BF: call    cs:__imp_GetProcessHeap
 * 00000001400641C6: nop     dword ptr [rax+rax+00h]
 * 00000001400641CB: mov     r8, [rbp+1170h+var_1170]; lpMem
 * 00000001400641CF: xor     edx, edx; dwFlags
 * 00000001400641D1: mov     rcx, rax; hHeap
 * 00000001400641D4: call    cs:__imp_HeapFree
 * 00000001400641DB: nop     dword ptr [rax+rax+00h]
 * 00000001400641E0: mov     r10, [rbp+1170h+var_11A8]
 * 00000001400641E4: mov     r11, [rbp+1170h+var_1138]
 * 00000001400641E8: mov     rcx, [rbp+1170h+var_1150]
 * 00000001400641EC: mov     rdx, [rbp+1170h+var_1160]
 * 00000001400641F0: mov     r8d, [rbp+1170h+var_1148]
 * 00000001400641F4: test    r10, r10
 * 00000001400641F7: jz      short loc_14006422A
 * 00000001400641F9: call    cs:__imp_GetProcessHeap
 * 0000000140064200: nop     dword ptr [rax+rax+00h]
 * 0000000140064205: mov     r8, [rbp+1170h+var_11A8]; lpMem
 * 0000000140064209: xor     edx, edx; dwFlags
 * 000000014006420B: mov     rcx, rax; hHeap
 * 000000014006420E: call    cs:__imp_HeapFree
 * 0000000140064215: nop     dword ptr [rax+rax+00h]
 * 000000014006421A: mov     r11, [rbp+1170h+var_1138]
 * 000000014006421E: mov     rcx, [rbp+1170h+var_1150]
 * 0000000140064222: mov     rdx, [rbp+1170h+var_1160]
 * 0000000140064226: mov     r8d, [rbp+1170h+var_1148]
 * 000000014006422A: test    r11, r11
 * 000000014006422D: jz      short loc_14006425C
 * 000000014006422F: call    cs:__imp_GetProcessHeap
 * 0000000140064236: nop     dword ptr [rax+rax+00h]
 * 000000014006423B: mov     r8, [rbp+1170h+var_1138]; lpMem
 * 000000014006423F: xor     edx, edx; dwFlags
 * 0000000140064241: mov     rcx, rax; hHeap
 * 0000000140064244: call    cs:__imp_HeapFree
 * 000000014006424B: nop     dword ptr [rax+rax+00h]
 * 0000000140064250: mov     rcx, [rbp+1170h+var_1150]
 * 0000000140064254: mov     rdx, [rbp+1170h+var_1160]
 * 0000000140064258: mov     r8d, [rbp+1170h+var_1148]
 * 000000014006425C: test    rcx, rcx
 * 000000014006425F: jz      loc_140064336
 * 0000000140064265: mov     rax, [rcx+8]
 * 0000000140064269: mov     [rsp+1270h+var_1210], rax
 * 000000014006426E: test    rax, rax
 * 0000000140064271: jz      short loc_14006429D
 * 0000000140064273: call    cs:__imp_GetProcessHeap
 * 000000014006427A: nop     dword ptr [rax+rax+00h]
 * 000000014006427F: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 0000000140064284: xor     edx, edx; dwFlags
 * 0000000140064286: mov     rcx, rax; hHeap
 * 0000000140064289: call    cs:__imp_HeapFree
 * 0000000140064290: nop     dword ptr [rax+rax+00h]
 * 0000000140064295: mov     rcx, [rbp+1170h+var_1150]
 * 0000000140064299: mov     [rcx+8], r14
 * 000000014006429D: mov     rax, [rcx+18h]
 * 00000001400642A1: mov     [rsp+1270h+var_1210], rax
 * 00000001400642A6: test    rax, rax
 * 00000001400642A9: jz      short loc_1400642D5
 * 00000001400642AB: call    cs:__imp_GetProcessHeap
 * 00000001400642B2: nop     dword ptr [rax+rax+00h]
 * 00000001400642B7: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 00000001400642BC: xor     edx, edx; dwFlags
 * 00000001400642BE: mov     rcx, rax; hHeap
 * 00000001400642C1: call    cs:__imp_HeapFree
 * 00000001400642C8: nop     dword ptr [rax+rax+00h]
 * 00000001400642CD: mov     rcx, [rbp+1170h+var_1150]
 * 00000001400642D1: mov     [rcx+18h], r14
 * 00000001400642D5: mov     rax, [rcx+28h]
 * 00000001400642D9: mov     [rsp+1270h+var_1210], rax
 * 00000001400642DE: test    rax, rax
 * 00000001400642E1: jz      short loc_14006430D
 * 00000001400642E3: call    cs:__imp_GetProcessHeap
 * 00000001400642EA: nop     dword ptr [rax+rax+00h]
 * 00000001400642EF: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 00000001400642F4: xor     edx, edx; dwFlags
 * 00000001400642F6: mov     rcx, rax; hHeap
 * 00000001400642F9: call    cs:__imp_HeapFree
 * 0000000140064300: nop     dword ptr [rax+rax+00h]
 * 0000000140064305: mov     rax, [rbp+1170h+var_1150]
 * 0000000140064309: mov     [rax+28h], r14
 * 000000014006430D: call    cs:__imp_GetProcessHeap
 * 0000000140064314: nop     dword ptr [rax+rax+00h]
 * 0000000140064319: mov     r8, [rbp+1170h+var_1150]; lpMem
 * 000000014006431D: xor     edx, edx; dwFlags
 * 000000014006431F: mov     rcx, rax; hHeap
 * 0000000140064322: call    cs:__imp_HeapFree
 * 0000000140064329: nop     dword ptr [rax+rax+00h]
 * 000000014006432E: mov     rdx, [rbp+1170h+var_1160]
 * 0000000140064332: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140064336: test    rdx, rdx
 * 0000000140064339: jz      short loc_140064360
 * 000000014006433B: call    cs:__imp_GetProcessHeap
 * 0000000140064342: nop     dword ptr [rax+rax+00h]
 * 0000000140064347: mov     r8, [rbp+1170h+var_1160]; lpMem
 * 000000014006434B: xor     edx, edx; dwFlags
 * 000000014006434D: mov     rcx, rax; hHeap
 * 0000000140064350: call    cs:__imp_HeapFree
 * 0000000140064357: nop     dword ptr [rax+rax+00h]
 * 000000014006435C: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140064360: test    r8d, r8d
 * 0000000140064363: js      loc_1400648F1
 * 0000000140064369: cmp     dword ptr [rbp+1170h+var_D60], 1
 * 0000000140064370: jnb     short loc_14006437D
 * 0000000140064372: mov     r8d, 0C004D501h
 * 0000000140064378: jmp     loc_140064905
 * 000000014006437D: cmp     qword ptr [rbp+1170h+var_D60+8], 0
 * 0000000140064385: jz      loc_140060E63
 * 000000014006438B: cmp     dword ptr [rbp+1170h+var_D60], 0
 * 0000000140064392: mov     r11d, 4
 * 0000000140064398: ja      short loc_1400643A9
 * 000000014006439A: mov     r8d, 0C000000Dh
 * 00000001400643A0: mov     [rbp+1170h+var_1148], r8d
 * 00000001400643A4: jmp     loc_14006490F
 * 00000001400643A9: mov     rax, qword ptr [rbp+1170h+var_D60+8]
 * 00000001400643B0: lea     r8, [rbp+1170h+var_F18]
 * 00000001400643B7: mov     rdx, r11
 * 00000001400643BA: mov     [rbp+1170h+var_F18], rax
 * 00000001400643C1: mov     rcx, rax
 * 00000001400643C4: mov     r9d, [rax]
 * 00000001400643C7: call    RtlULongLongAdd
 * 00000001400643CC: mov     [rbp+1170h+var_1148], eax
 * 00000001400643CF: mov     r8d, eax
 * 00000001400643D2: test    eax, eax
 * 00000001400643D4: js      loc_14006490F
 * 00000001400643DA: mov     rax, [rbp+1170h+var_F18]
 * 00000001400643E1: test    r9d, r9d
 * 00000001400643E4: cmovz   rax, r14
 * 00000001400643E8: mov     [rbp+1170h+var_F18], rax
 * 00000001400643EF: cmp     r9d, r11d
 * 00000001400643F2: jz      short loc_140064403
 * 00000001400643F4: mov     r8d, 0C0000023h
 * 00000001400643FA: mov     [rbp+1170h+var_1148], r8d
 * 00000001400643FE: jmp     loc_14006490F
 * 0000000140064403: mov     r8d, [rax]
 * 0000000140064406: mov     [rbp+1170h+var_1148], r8d
 * 000000014006440A: cmp     r8d, 0D0000023h
 * 0000000140064411: jnz     short loc_14006441C
 * 0000000140064413: mov     dword ptr [rbp+1170h+var_11D8], 8007007Ah
 * 000000014006441A: jmp     short loc_140064436
 * 000000014006441C: mov     dword ptr [rbp+1170h+var_11D8], r8d
 * 0000000140064420: cmp     r8d, 8007007Ah
 * 0000000140064427: jz      short loc_140064436
 * 0000000140064429: mov     dword ptr [rbp+1170h+var_11D8], r8d
 * 000000014006442D: test    r8d, r8d
 * 0000000140064430: js      loc_14006490F
 * 0000000140064436: cmp     dword ptr [rbp+1170h+var_D60], 6
 * 000000014006443D: jz      short loc_14006444E
 * 000000014006443F: mov     r8d, 0C004D501h
 * 0000000140064445: mov     [rbp+1170h+var_1148], r8d
 * 0000000140064449: jmp     loc_14006490F
 * 000000014006444E: cmp     qword ptr [rbp+1170h+var_D60+8], 0
 * 0000000140064456: jnz     short loc_140064467
 * 0000000140064458: mov     r8d, 0C000000Dh
 * 000000014006445E: mov     [rbp+1170h+var_1148], r8d
 * 0000000140064462: jmp     loc_14006490F
 * 0000000140064467: mov     rcx, qword ptr [rbp+1170h+var_D60+8]
 * 000000014006446E: mov     r9d, r14d
 * 0000000140064471: mov     [rbp+1170h+var_F10], rcx
 * 0000000140064478: mov     r10d, [rcx]
 * 000000014006447B: lea     r8, [rbp+1170h+var_F10]
 * 0000000140064482: mov     rdx, r11
 * 0000000140064485: call    RtlULongLongAdd
 * 000000014006448A: mov     [rbp+1170h+var_1148], eax
 * 000000014006448D: mov     r8d, eax
 * 0000000140064490: test    eax, eax
 * 0000000140064492: js      loc_14006490F
 * 0000000140064498: mov     rcx, [rbp+1170h+var_F10]
 * 000000014006449F: lea     r8, [rbp+1170h+var_F10]
 * 00000001400644A6: mov     edx, r10d
 * 00000001400644A9: call    RtlULongLongAdd
 * 00000001400644AE: mov     [rbp+1170h+var_1148], eax
 * 00000001400644B1: mov     r8d, eax
 * 00000001400644B4: test    eax, eax
 * 00000001400644B6: js      loc_14006490F
 * 00000001400644BC: mov     rcx, [rbp+1170h+var_F10]
 * 00000001400644C3: inc     r9d
 * 00000001400644C6: cmp     r9d, 1
 * 00000001400644CA: jb      short loc_140064478
 * 00000001400644CC: mov     r9d, [rcx]
 * 00000001400644CF: lea     r8, [rbp+1170h+var_F10]
 * 00000001400644D6: mov     rdx, r11
 * 00000001400644D9: call    RtlULongLongAdd
 * 00000001400644DE: mov     [rbp+1170h+var_1148], eax
 * 00000001400644E1: mov     r8d, eax
 * 00000001400644E4: test    eax, eax
 * 00000001400644E6: js      loc_14006490F
 * 00000001400644EC: mov     rax, [rbp+1170h+var_F10]
 * 00000001400644F3: test    r9d, r9d
 * 00000001400644F6: cmovz   rax, r14
 * 00000001400644FA: mov     [rbp+1170h+var_F10], rax
 * 0000000140064501: cmp     r9d, 8
 * 0000000140064505: jz      short loc_140064516
 * 0000000140064507: mov     r8d, 0C0000023h
 * 000000014006450D: mov     [rbp+1170h+var_1148], r8d
 * 0000000140064511: jmp     loc_14006490F
 * 0000000140064516: cmp     qword ptr [rbp+1170h+var_D60+8], 0
 * 000000014006451E: mov     rax, [rax]
 * 0000000140064521: mov     [rsp+1270h+var_1210], rax
 * 0000000140064526: jnz     short loc_140064537
 * 0000000140064528: mov     r8d, 0C000000Dh
 * 000000014006452E: mov     [rbp+1170h+var_1148], r8d
 * 0000000140064532: jmp     loc_14006490F
 * 0000000140064537: mov     rcx, qword ptr [rbp+1170h+var_D60+8]
 * 000000014006453E: mov     r9d, r14d
 * 0000000140064541: mov     [rbp+1170h+var_F08], rcx
 * 0000000140064548: mov     r10d, [rcx]
 * 000000014006454B: lea     r8, [rbp+1170h+var_F08]
 * 0000000140064552: mov     rdx, r11
 * 0000000140064555: call    RtlULongLongAdd
 * 000000014006455A: mov     [rbp+1170h+var_1148], eax
 * 000000014006455D: mov     r8d, eax
 * 0000000140064560: test    eax, eax
 * 0000000140064562: js      loc_14006490F
 * 0000000140064568: mov     rcx, [rbp+1170h+var_F08]
 * 000000014006456F: lea     r8, [rbp+1170h+var_F08]
 * 0000000140064576: mov     edx, r10d
 * 0000000140064579: call    RtlULongLongAdd
 * 000000014006457E: mov     [rbp+1170h+var_1148], eax
 * 0000000140064581: mov     r8d, eax
 * 0000000140064584: test    eax, eax
 * 0000000140064586: js      loc_14006490F
 * 000000014006458C: mov     rcx, [rbp+1170h+var_F08]
 * 0000000140064593: inc     r9d
 * 0000000140064596: cmp     r9d, 2
 * 000000014006459A: jb      short loc_140064548
 * 000000014006459C: mov     r9d, [rcx]
 * 000000014006459F: lea     r8, [rbp+1170h+var_F08]
 * 00000001400645A6: mov     rdx, r11
 * 00000001400645A9: call    RtlULongLongAdd
 * 00000001400645AE: mov     [rbp+1170h+var_1148], eax
 * 00000001400645B1: mov     r8d, eax
 * 00000001400645B4: test    eax, eax
 * 00000001400645B6: js      loc_14006490F
 * 00000001400645BC: mov     rax, [rbp+1170h+var_F08]
 * 00000001400645C3: test    r9d, r9d
 * 00000001400645C6: cmovz   rax, r14
 * 00000001400645CA: mov     [rbp+1170h+var_F08], rax
 * 00000001400645D1: cmp     r9d, r11d
 * 00000001400645D4: jz      short loc_1400645E5
 * 00000001400645D6: mov     r8d, 0C0000023h
 * 00000001400645DC: mov     [rbp+1170h+var_1148], r8d
 * 00000001400645E0: jmp     loc_14006490F
 * 00000001400645E5: cmp     qword ptr [rbp+1170h+var_D60+8], 0
 * 00000001400645ED: mov     eax, [rax]
 * 00000001400645EF: mov     dword ptr [rbp+1170h+var_11B0], eax
 * 00000001400645F2: jnz     short loc_140064603
 * 00000001400645F4: mov     r8d, 0C000000Dh
 * 00000001400645FA: mov     [rbp+1170h+var_1148], r8d
 * 00000001400645FE: jmp     loc_14006490F
 * 0000000140064603: mov     rcx, qword ptr [rbp+1170h+var_D60+8]
 * 000000014006460A: mov     r9d, r14d
 * 000000014006460D: mov     [rbp+1170h+var_F00], rcx
 * 0000000140064614: mov     r10d, [rcx]
 * 0000000140064617: lea     r8, [rbp+1170h+var_F00]
 * 000000014006461E: mov     rdx, r11
 * 0000000140064621: call    RtlULongLongAdd
 * 0000000140064626: mov     [rbp+1170h+var_1148], eax
 * 0000000140064629: mov     r8d, eax
 * 000000014006462C: test    eax, eax
 * 000000014006462E: js      loc_14006490F
 * 0000000140064634: mov     rcx, [rbp+1170h+var_F00]
 * 000000014006463B: lea     r8, [rbp+1170h+var_F00]
 * 0000000140064642: mov     edx, r10d
 * 0000000140064645: call    RtlULongLongAdd
 * 000000014006464A: mov     [rbp+1170h+var_1148], eax
 * 000000014006464D: mov     r8d, eax
 * 0000000140064650: test    eax, eax
 * 0000000140064652: js      loc_14006490F
 * 0000000140064658: mov     rcx, [rbp+1170h+var_F00]
 * 000000014006465F: inc     r9d
 * 0000000140064662: cmp     r9d, 3
 * 0000000140064666: jb      short loc_140064614
 * 0000000140064668: mov     r9d, [rcx]
 * 000000014006466B: lea     r8, [rbp+1170h+var_F00]
 * 0000000140064672: mov     rdx, r11
 * 0000000140064675: mov     dword ptr [rbp+1170h+var_1178], r9d
 * 0000000140064679: call    RtlULongLongAdd
 * 000000014006467E: mov     [rbp+1170h+var_1148], eax
 * 0000000140064681: mov     r8d, eax
 * 0000000140064684: test    eax, eax
 * 0000000140064686: js      loc_14006490F
 * 000000014006468C: mov     rax, [rbp+1170h+var_F00]
 * 0000000140064693: test    r9d, r9d
 * 0000000140064696: cmovz   rax, r14
 * 000000014006469A: cmp     qword ptr [rbp+1170h+var_D60+8], 0
 * 00000001400646A2: mov     [rbp+1170h+var_F00], rax
 * 00000001400646A9: jnz     short loc_1400646BA
 * 00000001400646AB: mov     r8d, 0C000000Dh
 * 00000001400646B1: mov     [rbp+1170h+var_1148], r8d
 * 00000001400646B5: jmp     loc_14006490F
 * 00000001400646BA: mov     rcx, qword ptr [rbp+1170h+var_D60+8]
 * 00000001400646C1: mov     r9d, r14d
 * 00000001400646C4: mov     [rbp+1170h+var_EF8], rcx
 * 00000001400646CB: mov     r10d, [rcx]
 * 00000001400646CE: lea     r8, [rbp+1170h+var_EF8]
 * 00000001400646D5: mov     rdx, r11
 * 00000001400646D8: call    RtlULongLongAdd
 * 00000001400646DD: mov     [rbp+1170h+var_1148], eax
 * 00000001400646E0: mov     r8d, eax
 * 00000001400646E3: test    eax, eax
 * 00000001400646E5: js      loc_14006490F
 * 00000001400646EB: mov     rcx, [rbp+1170h+var_EF8]
 * 00000001400646F2: lea     r8, [rbp+1170h+var_EF8]
 * 00000001400646F9: mov     edx, r10d
 * 00000001400646FC: call    RtlULongLongAdd
 * 0000000140064701: mov     [rbp+1170h+var_1148], eax
 * 0000000140064704: mov     r8d, eax
 * 0000000140064707: test    eax, eax
 * 0000000140064709: js      loc_14006490F
 * 000000014006470F: mov     rcx, [rbp+1170h+var_EF8]
 * 0000000140064716: inc     r9d
 * 0000000140064719: cmp     r9d, r11d
 * 000000014006471C: jb      short loc_1400646CB
 * 000000014006471E: mov     r9d, [rcx]
 * 0000000140064721: lea     r8, [rbp+1170h+var_EF8]
 * 0000000140064728: mov     rdx, r11
 * 000000014006472B: call    RtlULongLongAdd
 * 0000000140064730: mov     [rbp+1170h+var_1148], eax
 * 0000000140064733: mov     r8d, eax
 * 0000000140064736: test    eax, eax
 * 0000000140064738: js      loc_14006490F
 * 000000014006473E: mov     rax, [rbp+1170h+var_EF8]
 * 0000000140064745: test    r9d, r9d
 * 0000000140064748: cmovz   rax, r14
 * 000000014006474C: mov     [rbp+1170h+var_EF8], rax
 * 0000000140064753: cmp     r9d, r11d
 * 0000000140064756: jz      short loc_140064767
 * 0000000140064758: mov     r8d, 0C0000023h
 * 000000014006475E: mov     [rbp+1170h+var_1148], r8d
 * 0000000140064762: jmp     loc_14006490F
 * 0000000140064767: cmp     qword ptr [rbp+1170h+var_D60+8], 0
 * 000000014006476F: mov     eax, [rax]
 * 0000000140064771: mov     dword ptr [rbp+1170h+var_1190], eax
 * 0000000140064774: jnz     short loc_140064785
 * 0000000140064776: mov     r8d, 0C000000Dh
 * 000000014006477C: mov     [rbp+1170h+var_1148], r8d
 * 0000000140064780: jmp     loc_14006490F
 * 0000000140064785: mov     rcx, qword ptr [rbp+1170h+var_D60+8]
 * 000000014006478C: mov     r11d, r14d
 * 000000014006478F: mov     [rbp+1170h+var_EF0], rcx
 * 0000000140064796: mov     eax, [rcx]
 * 0000000140064798: lea     r8, [rbp+1170h+var_EF0]
 * 000000014006479F: mov     edx, 4
 * 00000001400647A4: mov     dword ptr [rbp+1170h+var_11A0], eax
 * 00000001400647A7: call    RtlULongLongAdd
 * 00000001400647AC: mov     [rbp+1170h+var_1148], eax
 * 00000001400647AF: mov     r8d, eax
 * 00000001400647B2: test    eax, eax
 * 00000001400647B4: js      loc_140064909
 * 00000001400647BA: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400647BD: lea     r8, [rbp+1170h+var_EF0]
 * 00000001400647C4: mov     rcx, [rbp+1170h+var_EF0]
 * 00000001400647CB: call    RtlULongLongAdd
 * 00000001400647D0: mov     [rbp+1170h+var_1148], eax
 * 00000001400647D3: mov     r8d, eax
 * 00000001400647D6: test    eax, eax
 * 00000001400647D8: js      loc_140064909
 * 00000001400647DE: mov     rcx, [rbp+1170h+var_EF0]
 * 00000001400647E5: inc     r11d
 * 00000001400647E8: cmp     r11d, 5
 * 00000001400647EC: jb      short loc_140064796
 * 00000001400647EE: mov     r11d, [rcx]
 * 00000001400647F1: lea     r8, [rbp+1170h+var_EF0]
 * 00000001400647F8: mov     edx, 4
 * 00000001400647FD: call    RtlULongLongAdd
 * 0000000140064802: mov     [rbp+1170h+var_1148], eax
 * 0000000140064805: mov     r8d, eax
 * 0000000140064808: test    eax, eax
 * 000000014006480A: js      loc_1400648C5
 * 0000000140064810: mov     rax, [rbp+1170h+var_EF0]
 * 0000000140064817: test    r11d, r11d
 * 000000014006481A: cmovz   rax, r14
 * 000000014006481E: mov     [rbp+1170h+var_EF0], rax
 * 0000000140064825: cmp     r11d, 4
 * 0000000140064829: jz      short loc_140064836
 * 000000014006482B: mov     r8d, 0C0000023h
 * 0000000140064831: jmp     loc_140064905
 * 0000000140064836: mov     rcx, [rbp+1170h+lpMem]
 * 000000014006483A: cmp     rcx, [rsp+1270h+var_1210]
 * 000000014006483F: jz      short loc_14006484C
 * 0000000140064841: mov     r8d, 0C004D501h
 * 0000000140064847: jmp     loc_140064905
 * 000000014006484C: cmp     dword ptr [rbp+1170h+var_1190], 4
 * 0000000140064850: mov     r12d, dword ptr [rbp+1170h+var_11B0]
 * 0000000140064854: mov     r15d, [rax]
 * 0000000140064857: mov     [rbp+1170h+var_10C0], r12d
 * 000000014006485E: jbe     short loc_14006486B
 * 0000000140064860: mov     r8d, 8007007Ah
 * 0000000140064866: jmp     loc_140064905
 * 000000014006486B: mov     eax, dword ptr [rbp+1170h+var_1178]
 * 000000014006486E: cmp     eax, 4
 * 0000000140064871: jbe     short loc_14006487E
 * 0000000140064873: mov     r8d, 8007007Ah
 * 0000000140064879: jmp     loc_140064905
 * 000000014006487E: mov     rdx, [rbp+1170h+var_F00]; Src
 * 0000000140064885: mov     r8, rax; Size
 * 0000000140064888: mov     rcx, [rbp+1170h+var_FE0]; void *
 * 000000014006488F: call    memcpy_0
 * 0000000140064894: mov     edx, dword ptr [rbp+1170h+var_11D8]
 * 0000000140064897: mov     r11d, 4
 * 000000014006489D: mov     ecx, r12d
 * 00000001400648A0: mov     eax, r15d
 * 00000001400648A3: mov     [rbp+1170h+var_10C0], ecx
 * 00000001400648A9: lea     r9d, [r11-3]
 * 00000001400648AD: test    edx, edx
 * 00000001400648AF: jz      short loc_1400648BF
 * 00000001400648B1: mov     r8d, edx
 * 00000001400648B4: mov     [rbp+1170h+var_1148], edx
 * 00000001400648B7: mov     [rbp+1170h+var_10C0], ecx
 * 00000001400648BD: jmp     short loc_140064915
 * 00000001400648BF: mov     r8d, [rbp+1170h+var_1148]
 * 00000001400648C3: jmp     short loc_140064915
 * 00000001400648C5: mov     [rbp+1170h+var_1148], eax
 * 00000001400648C8: jmp     short loc_140064909
 * 00000001400648CA: mov     r8d, 0D0000095h
 * 00000001400648D0: mov     [rbp+1170h+var_1148], r8d
 * 00000001400648D4: jmp     short loc_14006490F
 * 00000001400648D6: mov     r8d, 0D0000095h
 * 00000001400648DC: mov     [rbp+1170h+var_1148], r8d
 * 00000001400648E0: jmp     short loc_14006490F
 * 00000001400648E2: mov     r8d, 0D0000095h
 * 00000001400648E8: mov     [rbp+1170h+var_1148], r8d
 * 00000001400648EC: mov     r11, rcx
 * 00000001400648EF: jmp     short loc_14006490F
 * 00000001400648F1: mov     r9d, 1
 * 00000001400648F7: mov     r11d, 4
 * 00000001400648FD: jmp     short loc_140064915
 * 00000001400648FF: mov     r8d, 0C0000017h
 * 0000000140064905: mov     [rbp+1170h+var_1148], r8d
 * 0000000140064909: mov     r11d, 4
 * 000000014006490F: mov     r9d, 1
 * 0000000140064915: mov     rax, [rbp+1170h+Size+4]
 * 000000014006491C: mov     dword ptr [rbp+1170h+Size], r14d
 * 0000000140064923: mov     [rbp+1170h+var_D70], r14d
 * 000000014006492A: mov     [rsp+1270h+var_1210], rax
 * 000000014006492F: test    rax, rax
 * 0000000140064932: jz      short loc_14006496B
 * 0000000140064934: call    cs:__imp_GetProcessHeap
 * 000000014006493B: nop     dword ptr [rax+rax+00h]
 * 0000000140064940: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 0000000140064945: xor     edx, edx; dwFlags
 * 0000000140064947: mov     rcx, rax; hHeap
 * 000000014006494A: call    cs:__imp_HeapFree
 * 0000000140064951: nop     dword ptr [rax+rax+00h]
 * 0000000140064956: mov     r8d, [rbp+1170h+var_1148]
 * 000000014006495A: mov     r11d, 4
 * 0000000140064960: mov     [rbp+1170h+Size+4], r14
 * 0000000140064967: lea     r9d, [r11-3]
 * 000000014006496B: mov     rax, qword ptr [rbp+1170h+var_D60+8]
 * 0000000140064972: mov     dword ptr [rbp+1170h+var_D60+4], r14d
 * 0000000140064979: mov     dword ptr [rbp+1170h+var_D60], r14d
 * 0000000140064980: mov     [rsp+1270h+var_1210], rax
 * 0000000140064985: test    rax, rax
 * 0000000140064988: jz      short loc_1400649C1
 * 000000014006498A: call    cs:__imp_GetProcessHeap
 * 0000000140064991: nop     dword ptr [rax+rax+00h]
 * 0000000140064996: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 000000014006499B: xor     edx, edx; dwFlags
 * 000000014006499D: mov     rcx, rax; hHeap
 * 00000001400649A0: call    cs:__imp_HeapFree
 * 00000001400649A7: nop     dword ptr [rax+rax+00h]
 * 00000001400649AC: mov     r8d, [rbp+1170h+var_1148]
 * 00000001400649B0: mov     r11d, 4
 * 00000001400649B6: mov     qword ptr [rbp+1170h+var_D60+8], r14
 * 00000001400649BD: lea     r9d, [r11-3]
 * 00000001400649C1: test    r13, r13
 * 00000001400649C4: jz      short loc_1400649F4
 * 00000001400649C6: call    cs:__imp_GetProcessHeap
 * 00000001400649CD: nop     dword ptr [rax+rax+00h]
 * 00000001400649D2: mov     r8, r13; lpMem
 * 00000001400649D5: xor     edx, edx; dwFlags
 * 00000001400649D7: mov     rcx, rax; hHeap
 * 00000001400649DA: call    cs:__imp_HeapFree
 * 00000001400649E1: nop     dword ptr [rax+rax+00h]
 * 00000001400649E6: mov     r8d, [rbp+1170h+var_1148]
 * 00000001400649EA: mov     r11d, 4
 * 00000001400649F0: lea     r9d, [r11-3]
 * 00000001400649F4: test    rdi, rdi
 * 00000001400649F7: jz      short loc_140064A27
 * 00000001400649F9: call    cs:__imp_GetProcessHeap
 * 0000000140064A00: nop     dword ptr [rax+rax+00h]
 * 0000000140064A05: mov     r8, rdi; lpMem
 * 0000000140064A08: xor     edx, edx; dwFlags
 * 0000000140064A0A: mov     rcx, rax; hHeap
 * 0000000140064A0D: call    cs:__imp_HeapFree
 * 0000000140064A14: nop     dword ptr [rax+rax+00h]
 * 0000000140064A19: mov     r8d, [rbp+1170h+var_1148]
 * 0000000140064A1D: mov     r11d, 4
 * 0000000140064A23: lea     r9d, [r11-3]
 * 0000000140064A27: test    r8d, r8d
 * 0000000140064A2A: js      loc_140071C79
 * 0000000140064A30: test    r15d, r15d
 * 0000000140064A33: jz      loc_140071C5B
 * 0000000140064A39: lea     rdi, __ImageBase
 * 0000000140064A40: mov     [rbp+1170h+var_EE8], r14
 * 0000000140064A47: mov     rcx, rdi; hModule
 * 0000000140064A4A: mov     cs:dword_1400E34BC, r15d
 * 0000000140064A51: mov     r8d, 104h; nSize
 * 0000000140064A57: lea     rdx, [rbp+1170h+Filename]; lpFilename
 * 0000000140064A5E: call    cs:__imp_GetModuleFileNameW
 * 0000000140064A65: nop     dword ptr [rax+rax+00h]
 * 0000000140064A6A: test    eax, eax
 * 0000000140064A6C: jz      loc_14006EE42
 * 0000000140064A72: cmp     eax, 104h
 * 0000000140064A77: jnz     short loc_140064A8E
 * 0000000140064A79: call    cs:__imp_GetLastError
 * 0000000140064A80: nop     dword ptr [rax+rax+00h]
 * 0000000140064A85: cmp     eax, 7Ah ; 'z'
 * 0000000140064A88: jz      loc_14006EE42
 * 0000000140064A8E: mov     r10, 9B61A6A01AD19370h
 * 0000000140064A98: mov     rax, cs:off_1400DE0F8
 * 0000000140064A9F: xor     edx, edx
 * 0000000140064AA1: xor     ecx, ecx
 * 0000000140064AA3: mov     r8d, 403h
 * 0000000140064AA9: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000140064AAF: mov     [rsp+1270h+var_1210], rax
 * 0000000140064AB4: test    rax, rax
 * 0000000140064AB7: jnz     short loc_140064ACA
 * 0000000140064AB9: call    cs:__imp_GetLastError
 * 0000000140064AC0: nop     dword ptr [rax+rax+00h]
 * 0000000140064AC5: jmp     loc_14006EE42
 * 0000000140064ACA: mov     r10, 0CD6CB78050552870h
 * 0000000140064AD4: mov     rax, cs:off_1400DE098
 * 0000000140064ADB: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000140064AE1: mov     edi, cs:dword_1400E34BC
 * 0000000140064AE7: lea     rcx, [rbp+1170h+var_860]; void *
 * 0000000140064AEE: xor     edx, edx; Val
 * 0000000140064AF0: mov     cs:qword_1400E35C0, rax
 * 0000000140064AF7: mov     dword ptr [rbp+1170h+var_11D8], edi
 * 0000000140064AFA: lea     r8d, [rdx+70h]; Size
 * 0000000140064AFE: call    memset_0
 * 0000000140064B03: xorps   xmm0, xmm0
 * 0000000140064B06: mov     [rbp+1170h+var_11B8], r14
 * 0000000140064B0A: xor     eax, eax
 * 0000000140064B0C: mov     [rsp+1270h+var_1208], r14
 * 0000000140064B11: movups  [rbp+1170h+var_7C0], xmm0
 * 0000000140064B18: mov     [rbp+1170h+var_6E0], rax
 * 0000000140064B1F: mov     ecx, 1
 * 0000000140064B24: movups  [rbp+1170h+var_700], xmm0
 * 0000000140064B2B: mov     [rbp+1170h+var_6D8], eax
 * 0000000140064B31: movups  [rbp+1170h+var_6F0], xmm0
 * 0000000140064B38: xor     eax, eax
 * 0000000140064B3A: lock cmpxchg cs:dword_1400E41E0, ecx
 * 0000000140064B42: jnz     short loc_140064B38
 * 0000000140064B44: mov     eax, cs:dword_1400E35C8
 * 0000000140064B4A: test    eax, eax
 * 0000000140064B4C: jnz     loc_1400653B4
 * 0000000140064B52: mov     ecx, 338h
 * 0000000140064B57: mov     dword ptr [rbp+1170h+var_11B0], r14d
 * 0000000140064B5B: mov     r13d, r14d
 * 0000000140064B5E: mov     dword ptr [rbp+1170h+var_1178], r14d
 * 0000000140064B62: call    WlSecureDesktop_midl_user_allocate
 * 0000000140064B67: mov     [rsp+1270h+lpModuleName], rax
 * 0000000140064B6C: test    rax, rax
 * 0000000140064B6F: jz      loc_140064F4B
 * 0000000140064B75: mov     edi, 0FFFFFFFFh
 * 0000000140064B7A: lea     rbx, [rax+7]
 * 0000000140064B7E: mov     r10d, r14d
 * 0000000140064B81: lea     rsi, unk_1400BFDE2
 * 0000000140064B88: mov     r11d, r14d
 * 0000000140064B8B: mov     r12d, 67h ; 'g'
 * 0000000140064B91: mov     r15d, r14d
 * 0000000140064B94: movzx   eax, byte ptr [rsi-1]
 * 0000000140064B98: movzx   r9d, byte ptr [rsi-2]
 * 0000000140064B9D: movzx   r8d, byte ptr [rsi+2]
 * 0000000140064BA2: lea     rsi, [rsi+8]
 * 0000000140064BA6: shl     r9d, 8
 * 0000000140064BAA: or      r9d, eax
 * 0000000140064BAD: shl     r8d, 8
 * 0000000140064BB1: movzx   eax, byte ptr [rsi-8]
 * 0000000140064BB5: shl     r9d, 8
 * 0000000140064BB9: or      r9d, eax
 * 0000000140064BBC: movzx   eax, byte ptr [rsi-7]
 * 0000000140064BC0: shl     r9d, 8
 * 0000000140064BC4: or      r9d, eax
 * 0000000140064BC7: movzx   eax, byte ptr [rsi-5]
 * 0000000140064BCB: or      r8d, eax
 * 0000000140064BCE: xor     r11d, r9d
 * 0000000140064BD1: movzx   eax, byte ptr [rsi-4]
 * 0000000140064BD5: shl     r8d, 8
 * 0000000140064BD9: or      r8d, eax
 * 0000000140064BDC: movzx   eax, byte ptr [rsi-3]
 * 0000000140064BE0: shl     r8d, 8
 * 0000000140064BE4: or      r8d, eax
 * 0000000140064BE7: xor     r10d, r8d
 * 0000000140064BEA: xor     r10d, r11d
 * 0000000140064BED: xor     r10d, 0AC987321h
 * 0000000140064BF4: lea     eax, [r10+54969FA2h]
 * 0000000140064BFB: rol     eax, 5
 * 0000000140064BFE: imul    ecx, eax, 137Fh
 * 0000000140064C04: mov     eax, r10d
 * 0000000140064C07: rol     eax, 0Ah
 * 0000000140064C0A: add     ecx, eax
 * 0000000140064C0C: xor     r11d, ecx
 * 0000000140064C0F: lea     eax, [r11+7F1137Fh]
 * 0000000140064C16: ror     eax, 9
 * 0000000140064C19: imul    ecx, eax, 0AB69h
 * 0000000140064C1F: mov     eax, r11d
 * 0000000140064C22: rol     eax, 2
 * 0000000140064C25: sub     ecx, eax
 * 0000000140064C27: xor     r10d, ecx
 * 0000000140064C2A: imul    ecx, r10d, 605Eh
 * 0000000140064C31: mov     eax, r10d
 * 0000000140064C34: shr     eax, 0Dh
 * 0000000140064C37: sub     ecx, eax
 * 0000000140064C39: sub     ecx, 756C8A2h
 * 0000000140064C3F: xor     r11d, ecx
 * 0000000140064C42: mov     eax, r11d
 * 0000000140064C45: xor     eax, 0AB69h
 * 0000000140064C4A: rol     eax, 6
 * 0000000140064C4D: imul    ecx, eax, 7F1h
 * 0000000140064C53: mov     eax, r11d
 * 0000000140064C56: rol     eax, 2
 * 0000000140064C59: sub     ecx, eax
 * 0000000140064C5B: mov     eax, 7F1137Fh
 * 0000000140064C60: xor     r10d, ecx
 * 0000000140064C63: mov     ecx, r10d
 * 0000000140064C66: xor     ecx, 0AB69605Eh
 * 0000000140064C6C: sub     eax, ecx
 * 0000000140064C6E: xor     r11d, eax
 * 0000000140064C71: mov     eax, r11d
 * 0000000140064C74: mov     edx, r11d
 * 0000000140064C77: xor     eax, 137Fh
 * 0000000140064C7C: ror     edx, 6
 * 0000000140064C7F: imul    ecx, eax, 0AB69h
 * 0000000140064C85: xor     edx, ecx
 * 0000000140064C87: xor     r10d, edx
 * 0000000140064C8A: lea     eax, [r10+7F1137Fh]
 * 0000000140064C91: ror     eax, 0Fh
 * 0000000140064C94: imul    ecx, eax, 605Eh
 * 0000000140064C9A: mov     eax, r10d
 * 0000000140064C9D: rol     eax, 2
 * 0000000140064CA0: add     ecx, eax
 * 0000000140064CA2: xor     r11d, ecx
 * 0000000140064CA5: lea     eax, [r11+54969FA2h]
 * 0000000140064CAC: ror     eax, 0Eh
 * 0000000140064CAF: imul    ecx, eax, 7F1h
 * 0000000140064CB5: mov     eax, r11d
 * 0000000140064CB8: rol     eax, 8
 * 0000000140064CBB: sub     ecx, eax
 * 0000000140064CBD: xor     r10d, ecx
 * 0000000140064CC0: mov     eax, r10d
 * 0000000140064CC3: xor     eax, 0AB69605Eh
 * 0000000140064CC8: ror     eax, 0Ch
 * 0000000140064CCB: imul    ecx, eax, 137Fh
 * 0000000140064CD1: mov     eax, r10d
 * 0000000140064CD4: ror     eax, 0Ah
 * 0000000140064CD7: xor     ecx, eax
 * 0000000140064CD9: xor     r11d, ecx
 * 0000000140064CDC: mov     eax, r11d
 * 0000000140064CDF: xor     eax, 7F1h
 * 0000000140064CE4: imul    ecx, eax, 0AB69h
 * 0000000140064CEA: mov     eax, r11d
 * 0000000140064CED: shr     eax, 0Ah
 * 0000000140064CF0: xor     ecx, eax
 * 0000000140064CF2: xor     ecx, r10d
 * 0000000140064CF5: mov     eax, ecx
 * 0000000140064CF7: not     eax
 * 0000000140064CF9: ror     eax, 5
 * 0000000140064CFC: add     eax, 605Eh
 * 0000000140064D01: imul    eax, 7F1h
 * 0000000140064D07: xor     r11d, eax
 * 0000000140064D0A: lea     r10d, [r11-7F1h]
 * 0000000140064D11: xor     r10d, ecx
 * 0000000140064D14: xor     r10d, 0AB69605Eh
 * 0000000140064D1B: mov     eax, r10d
 * 0000000140064D1E: xor     eax, 7F1h
 * 0000000140064D23: rol     eax, 2
 * 0000000140064D26: imul    ecx, eax, 137Fh
 * 0000000140064D2C: mov     eax, r10d
 * 0000000140064D2F: shr     eax, 2
 * 0000000140064D32: add     ecx, eax
 * 0000000140064D34: xor     r11d, ecx
 * 0000000140064D37: lea     eax, [r11-7F1137Fh]
 * 0000000140064D3E: ror     eax, 6
 * 0000000140064D41: imul    ecx, eax, 0AB69h
 * 0000000140064D47: mov     eax, r11d
 * 0000000140064D4A: rol     eax, 7
 * 0000000140064D4D: add     ecx, eax
 * 0000000140064D4F: xor     r10d, ecx
 * 0000000140064D52: mov     eax, r10d
 * 0000000140064D55: mov     edx, r10d
 * 0000000140064D58: xor     eax, 137Fh
 * 0000000140064D5D: ror     edx, 9
 * 0000000140064D60: imul    ecx, eax, 605Eh
 * 0000000140064D66: add     edx, ecx
 * 0000000140064D68: xor     r11d, edx
 * 0000000140064D6B: mov     eax, r11d
 * 0000000140064D6E: xor     eax, 0AB69h
 * 0000000140064D73: rol     eax, 5
 * 0000000140064D76: imul    ecx, eax, 7F1h
 * 0000000140064D7C: mov     eax, r11d
 * 0000000140064D7F: rol     eax, 7
 * 0000000140064D82: add     ecx, eax
 * 0000000140064D84: xor     r10d, ecx
 * 0000000140064D87: xor     r11d, r10d
 * 0000000140064D8A: xor     r11d, 0AC987321h
 * 0000000140064D91: mov     eax, r11d
 * 0000000140064D94: ror     eax, 3
 * 0000000140064D97: imul    ecx, eax, 137Fh
 * 0000000140064D9D: sub     ecx, 0D0DD417h
 * 0000000140064DA3: xor     r10d, ecx
 * 0000000140064DA6: lea     eax, [r10-7F1137Fh]
 * 0000000140064DAD: ror     eax, 1
 * 0000000140064DAF: imul    ecx, eax, 605Eh
 * 0000000140064DB5: mov     eax, r10d
 * 0000000140064DB8: ror     eax, 6
 * 0000000140064DBB: sub     ecx, eax
 * 0000000140064DBD: xor     r11d, ecx
 * 0000000140064DC0: lea     eax, [r11-54969FA2h]
 * 0000000140064DC7: rol     eax, 3
 * 0000000140064DCA: imul    ecx, eax, 7F1h
 * 0000000140064DD0: mov     eax, r11d
 * 0000000140064DD3: rol     eax, 0Eh
 * 0000000140064DD6: add     ecx, eax
 * 0000000140064DD8: xor     r10d, ecx
 * 0000000140064DDB: lea     eax, [r10-54969FA2h]
 * 0000000140064DE2: rol     eax, 0Fh
 * 0000000140064DE5: imul    ecx, eax, 137Fh
 * 0000000140064DEB: mov     eax, r10d
 * 0000000140064DEE: ror     eax, 0Eh
 * 0000000140064DF1: sub     ecx, eax
 * 0000000140064DF3: xor     r11d, ecx
 * 0000000140064DF6: mov     eax, r11d
 * 0000000140064DF9: xor     eax, 605Eh
 * 0000000140064DFE: lea     rbx, [rbx+8]
 * 0000000140064E02: imul    ecx, eax, 0AB69h
 * 0000000140064E08: mov     eax, r11d
 * 0000000140064E0B: shr     eax, 3
 * 0000000140064E0E: xor     ecx, eax
 * 0000000140064E10: xor     r10d, ecx
 * 0000000140064E13: mov     eax, r10d
 * 0000000140064E16: xor     eax, 7F1137Fh
 * 0000000140064E1B: rol     eax, 4
 * 0000000140064E1E: imul    ecx, eax, 605Eh
 * 0000000140064E24: mov     eax, r10d
 * 0000000140064E27: xor     r10d, edi
 * 0000000140064E2A: rol     eax, 2
 * 0000000140064E2D: mov     edi, r8d
 * 0000000140064E30: xor     ecx, eax
 * 0000000140064E32: xor     ecx, r15d
 * 0000000140064E35: mov     r15d, r9d
 * 0000000140064E38: xor     r11d, ecx
 * 0000000140064E3B: mov     [rbx-0Ch], r11b
 * 0000000140064E3F: mov     [rbx-8], r10b
 * 0000000140064E43: ror     r11d, 8
 * 0000000140064E47: mov     [rbx-0Dh], r11b
 * 0000000140064E4B: ror     r10d, 8
 * 0000000140064E4F: mov     [rbx-9], r10b
 * 0000000140064E53: ror     r11d, 8
 * 0000000140064E57: mov     [rbx-0Eh], r11b
 * 0000000140064E5B: ror     r10d, 8
 * 0000000140064E5F: mov     [rbx-0Ah], r10b
 * 0000000140064E63: ror     r11d, 8
 * 0000000140064E67: ror     r10d, 8
 * 0000000140064E6B: mov     [rbx-0Fh], r11b
 * 0000000140064E6F: mov     [rbx-0Bh], r10b
 * 0000000140064E73: ror     r10d, 8
 * 0000000140064E77: ror     r11d, 8
 * 0000000140064E7B: sub     r12, 1
 * 0000000140064E7F: jnz     loc_140064B94
 * 0000000140064E85: mov     edi, dword ptr [rbp+1170h+var_11D8]
 * 0000000140064E88: mov     rax, r14
 * 0000000140064E8B: mov     r12d, [rbp+1170h+var_10C0]
 * 0000000140064E92: xorps   xmm2, xmm2
 * 0000000140064E95: mov     r15, [rsp+1270h+lpModuleName]
 * 0000000140064E9A: xorps   xmm1, xmm1
 * 0000000140064E9D: mov     rbx, 0C81ECB17B1B54A58h
 * 0000000140064EA7: movdqu  xmm0, xmmword ptr [rax+r15]
 * 0000000140064EAD: pxor    xmm2, xmm0
 * 0000000140064EB1: movdqu  xmm0, xmmword ptr [rax+r15+10h]
 * 0000000140064EB8: add     rax, 20h ; ' '
 * 0000000140064EBC: pxor    xmm1, xmm0
 * 0000000140064EC0: cmp     rax, 320h
 * 0000000140064EC6: jb      short loc_140064EA7
 * 0000000140064EC8: pxor    xmm1, xmm2
 * 0000000140064ECC: movdqa  xmm0, xmm1
 * 0000000140064ED0: psrldq  xmm0, 8
 * 0000000140064ED5: pxor    xmm1, xmm0
 * 0000000140064ED9: movdqa  xmm0, xmm1
 * 0000000140064EDD: psrldq  xmm0, 4
 * 0000000140064EE2: pxor    xmm1, xmm0
 * 0000000140064EE6: movdqa  xmm0, xmm1
 * 0000000140064EEA: psrldq  xmm0, 2
 * 0000000140064EEF: pxor    xmm1, xmm0
 * 0000000140064EF3: movdqa  xmm0, xmm1
 * 0000000140064EF7: psrldq  xmm0, 1
 * 0000000140064EFC: pxor    xmm1, xmm0
 * 0000000140064F00: movd    ecx, xmm1
 * 0000000140064F04: cmp     rax, 338h
 * 0000000140064F0A: jnb     short loc_140064F1B
 * 0000000140064F0C: xor     cl, [rax+r15]
 * 0000000140064F10: inc     rax
 * 0000000140064F13: cmp     rax, 338h
 * 0000000140064F19: jb      short loc_140064F0C
 * 0000000140064F1B: movzx   eax, cl
 * 0000000140064F1E: cmp     rax, cs:qword_1400C0118
 * 0000000140064F25: jz      loc_14006520E
 * 0000000140064F2B: call    cs:__imp_GetProcessHeap
 * 0000000140064F32: nop     dword ptr [rax+rax+00h]
 * 0000000140064F37: mov     r8, r15; lpMem
 * 0000000140064F3A: xor     edx, edx; dwFlags
 * 0000000140064F3C: mov     rcx, rax; hHeap
 * 0000000140064F3F: call    cs:__imp_HeapFree
 * 0000000140064F46: nop     dword ptr [rax+rax+00h]
 * 0000000140064F4B: lea     r15, unk_1400E3BE0
 * 0000000140064F52: mov     r13d, 4
 * 0000000140064F58: mov     rcx, [r15]; hLibModule
 * 0000000140064F5B: test    rcx, rcx
 * 0000000140064F5E: jz      short loc_140064F6C
 * 0000000140064F60: call    cs:__imp_FreeLibrary
 * 0000000140064F67: nop     dword ptr [rax+rax+00h]
 * 0000000140064F6C: add     r15, 18h
 * 0000000140064F70: sub     r13, 1
 * 0000000140064F74: jnz     short loc_140064F58
 * 0000000140064F76: xor     edx, edx; Val
 * 0000000140064F78: lea     r8d, [r13+60h]; Size
 * 0000000140064F7C: lea     rcx, unk_1400E3BE0; void *
 * 0000000140064F83: call    memset_0
 * 0000000140064F88: lea     rax, sub_1400A57B0
 * 0000000140064F8F: mov     cs:qword_1400DE0D0, r14
 * 0000000140064F96: mov     cs:off_1400DE000, rax
 * 0000000140064F9D: lea     rax, sub_1400A57E0
 * 0000000140064FA4: mov     cs:off_1400DE008, rax
 * 0000000140064FAB: lea     rax, sub_1400A5810
 * 0000000140064FB2: mov     cs:off_1400DE010, rax
 * 0000000140064FB9: lea     rax, sub_1400A5840
 * 0000000140064FC0: mov     cs:off_1400DE018, rax
 * 0000000140064FC7: lea     rax, sub_1400A5870
 * 0000000140064FCE: mov     cs:off_1400DE020, rax
 * 0000000140064FD5: lea     rax, sub_1400A58A0
 * 0000000140064FDC: mov     cs:off_1400DE028, rax
 * 0000000140064FE3: lea     rax, sub_1400A58D0
 * 0000000140064FEA: mov     cs:off_1400DE030, rax
 * 0000000140064FF1: lea     rax, sub_1400A5900
 * 0000000140064FF8: mov     cs:off_1400DE038, rax
 * 0000000140064FFF: lea     rax, sub_140040300
 * 0000000140065006: mov     cs:off_1400DE040, rax
 * 000000014006500D: lea     rax, sub_140040310
 * 0000000140065014: mov     cs:off_1400DE048, rax
 * 000000014006501B: lea     rax, sub_1400A5990
 * 0000000140065022: mov     cs:off_1400DE050, rax
 * 0000000140065029: lea     rax, sub_1400A5A20
 * 0000000140065030: mov     cs:off_1400DE058, rax
 * 0000000140065037: lea     rax, sub_1400A5A80
 * 000000014006503E: mov     cs:off_1400DE060, rax
 * 0000000140065045: lea     rax, sub_1400A5AE0
 * 000000014006504C: mov     cs:off_1400DE068, rax
 * 0000000140065053: lea     rax, sub_1400A5B40
 * 000000014006505A: mov     cs:off_1400DE070, rax
 * 0000000140065061: lea     rax, sub_1400A5DD0
 * 0000000140065068: mov     cs:off_1400DE078, rax
 * 000000014006506F: lea     rax, sub_140040380
 * 0000000140065076: mov     cs:off_1400DE080, rax
 * 000000014006507D: lea     rax, sub_1400A5E00
 * 0000000140065084: mov     cs:off_1400DE088, rax
 * 000000014006508B: lea     rax, sub_1400A5AB0
 * 0000000140065092: mov     cs:off_1400DE090, rax
 * 0000000140065099: lea     rax, sub_1400A5C00
 * 00000001400650A0: mov     cs:off_1400DE098, rax
 * 00000001400650A7: lea     rax, sub_1400A5C60
 * 00000001400650AE: mov     cs:off_1400DE0A0, rax
 * 00000001400650B5: lea     rax, sub_1400A5CC0
 * 00000001400650BC: mov     cs:off_1400DE0A8, rax
 * 00000001400650C3: lea     rax, sub_1400A5CF0
 * 00000001400650CA: mov     cs:off_1400DE0B0, rax
 * 00000001400650D1: lea     rax, sub_140040350
 * 00000001400650D8: mov     cs:off_1400DE0B8, rax
 * 00000001400650DF: lea     rax, sub_1400A5D20
 * 00000001400650E6: mov     cs:off_1400DE0C0, rax
 * 00000001400650ED: lea     rax, sub_1400A5E30
 * 00000001400650F4: mov     cs:off_1400DE0C8, rax
 * 00000001400650FB: lea     rax, sub_1400402F0
 * 0000000140065102: mov     cs:off_1400DE0D8, rax
 * 0000000140065109: lea     rax, sub_1400A5930
 * 0000000140065110: mov     cs:off_1400DE0E0, rax
 * 0000000140065117: lea     rax, sub_1400A5960
 * 000000014006511E: mov     cs:off_1400DE0E8, rax
 * 0000000140065125: lea     rax, sub_1400A59C0
 * 000000014006512C: mov     cs:off_1400DE0F0, rax
 * 0000000140065133: lea     rax, sub_1400A59F0
 * 000000014006513A: mov     cs:off_1400DE0F8, rax
 * 0000000140065141: lea     rax, sub_1400A5A50
 * 0000000140065148: mov     cs:off_1400DE100, rax
 * 000000014006514F: lea     rax, sub_140040320
 * 0000000140065156: mov     cs:off_1400DE108, rax
 * 000000014006515D: lea     rax, sub_1400A5B10
 * 0000000140065164: mov     cs:off_1400DE110, rax
 * 000000014006516B: lea     rax, sub_1400A5B70
 * 0000000140065172: mov     cs:off_1400DE118, rax
 * 0000000140065179: lea     rax, sub_1400A5BA0
 * 0000000140065180: mov     cs:off_1400DE120, rax
 * 0000000140065187: lea     rax, sub_1400A5BD0
 * 000000014006518E: mov     cs:off_1400DE128, rax
 * 0000000140065195: lea     rax, sub_1400A5C30
 * 000000014006519C: mov     cs:off_1400DE130, rax
 * 00000001400651A3: lea     rax, sub_1400A5C90
 * 00000001400651AA: mov     cs:off_1400DE138, rax
 * 00000001400651B1: lea     ecx, [r13+1]
 * 00000001400651B5: lea     rax, sub_140040330
 * 00000001400651BC: mov     cs:off_1400DE140, rax
 * 00000001400651C3: lea     rax, sub_140040340
 * 00000001400651CA: mov     cs:off_1400DE148, rax
 * 00000001400651D1: lea     rax, sub_140040360
 * 00000001400651D8: mov     cs:off_1400DE150, rax
 * 00000001400651DF: lea     rax, sub_140040370
 * 00000001400651E6: mov     cs:off_1400DE158, rax
 * 00000001400651ED: lea     rax, sub_1400A5D50
 * 00000001400651F4: mov     cs:off_1400DE160, rax
 * 00000001400651FB: lea     rax, sub_1400A5E60
 * 0000000140065202: mov     cs:off_1400DE168, rax
 * 0000000140065209: jmp     loc_1400653BC
 * 000000014006520E: xor     edx, edx; Val
 * 0000000140065210: lea     rcx, unk_1400E3BE0; void *
 * 0000000140065217: mov     rax, r15
 * 000000014006521A: lea     r8d, [rdx+60h]; Size
 * 000000014006521E: mov     byte ptr [rax+337h], 0
 * 0000000140065225: call    memset_0
 * 000000014006522A: cmp     byte ptr [r15], 0
 * 000000014006522E: jz      loc_14006537E
 * 0000000140065234: mov     rdx, r15; lpModuleName
 * 0000000140065237: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006523E: cmp     word ptr [r15+rax*2+2], 0
 * 0000000140065245: lea     rax, [rax+1]
 * 0000000140065249: jnz     short loc_14006523E
 * 000000014006524B: lea     r15, [r15+rax*2]
 * 000000014006524F: mov     eax, dword ptr [rbp+1170h+var_1178]
 * 0000000140065252: lea     rcx, [rax+rax*2]
 * 0000000140065256: lea     rax, unk_1400E3BE0
 * 000000014006525D: lea     r8, [rax+rcx*8]; phModule
 * 0000000140065261: xor     ecx, ecx; dwFlags
 * 0000000140065263: mov     [rbp+1170h+var_11E8], r8
 * 0000000140065267: call    cs:__imp_GetModuleHandleExW
 * 000000014006526E: nop     dword ptr [rax+rax+00h]
 * 0000000140065273: test    eax, eax
 * 0000000140065275: jz      loc_140065378
 * 000000014006527B: mov     r8, [rbp+1170h+var_11E8]
 * 000000014006527F: mov     ecx, 5A4Dh
 * 0000000140065284: mov     r13d, r14d
 * 0000000140065287: mov     rax, [r8]
 * 000000014006528A: cmp     [rax], cx
 * 000000014006528D: jz      short loc_140065297
 * 000000014006528F: mov     r13d, 0C000007Bh
 * 0000000140065295: jmp     short loc_1400652FB
 * 0000000140065297: movsxd  rcx, dword ptr [rax+3Ch]
 * 000000014006529B: cmp     ecx, 10000000h
 * 00000001400652A1: jb      short loc_1400652AB
 * 00000001400652A3: mov     r13d, 0C000007Bh
 * 00000001400652A9: jmp     short loc_1400652FB
 * 00000001400652AB: add     rcx, [r8]
 * 00000001400652AE: cmp     rcx, [r8]
 * 00000001400652B1: jnb     short loc_1400652BB
 * 00000001400652B3: mov     r13d, 0C000007Bh
 * 00000001400652B9: jmp     short loc_1400652FB
 * 00000001400652BB: cmp     dword ptr [rcx], 4550h
 * 00000001400652C1: jz      short loc_1400652CB
 * 00000001400652C3: mov     r13d, 0C000007Bh
 * 00000001400652C9: jmp     short loc_1400652FB
 * 00000001400652CB: movzx   eax, word ptr [rcx+18h]
 * 00000001400652CF: mov     edx, 10Bh
 * 00000001400652D4: sub     ax, dx
 * 00000001400652D7: mov     edx, 0FEFFh
 * 00000001400652DC: test    dx, ax
 * 00000001400652DF: jz      short loc_1400652E9
 * 00000001400652E1: mov     r13d, 0C000000Dh
 * 00000001400652E7: jmp     short loc_1400652FB
 * 00000001400652E9: mov     rax, [rcx+88h]
 * 00000001400652F0: mov     [r8+0Ch], rax
 * 00000001400652F4: mov     eax, [rcx+50h]
 * 00000001400652F7: mov     [r8+8], eax
 * 00000001400652FB: mov     eax, [r15+2]
 * 00000001400652FF: mov     ecx, r14d
 * 0000000140065302: add     r15, 6
 * 0000000140065306: mov     dword ptr [rbp+1170h+var_1190], eax
 * 0000000140065309: mov     dword ptr [rbp+1170h+var_11A0], ecx
 * 000000014006530C: test    eax, eax
 * 000000014006530E: jz      short loc_140065369
 * 0000000140065310: mov     rdx, r15; lpProcName
 * 0000000140065313: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006531A: inc     rax
 * 000000014006531D: cmp     byte ptr [r15+rax], 0
 * 0000000140065322: jnz     short loc_14006531A
 * 0000000140065324: inc     r15
 * 0000000140065327: add     r15, rax
 * 000000014006532A: test    r13d, r13d
 * 000000014006532D: js      short loc_14006535C
 * 000000014006532F: mov     rcx, [r8]; hModule
 * 0000000140065332: call    cs:__imp_GetProcAddress
 * 0000000140065339: nop     dword ptr [rax+rax+00h]
 * 000000014006533E: test    rax, rax
 * 0000000140065341: jz      short loc_14006537E
 * 0000000140065343: mov     ecx, dword ptr [rbp+1170h+var_11B0]
 * 0000000140065346: lea     rdx, __ImageBase
 * 000000014006534D: mov     r8, [rbp+1170h+var_11E8]
 * 0000000140065351: mov     rva off_1400DE000[rdx+rcx*8], rax
 * 0000000140065359: mov     ecx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006535C: inc     dword ptr [rbp+1170h+var_11B0]
 * 000000014006535F: inc     ecx
 * 0000000140065361: mov     dword ptr [rbp+1170h+var_11A0], ecx
 * 0000000140065364: cmp     ecx, dword ptr [rbp+1170h+var_1190]
 * 0000000140065367: jb      short loc_140065310
 * 0000000140065369: inc     dword ptr [rbp+1170h+var_1178]
 * 000000014006536C: cmp     byte ptr [r15], 0
 * 0000000140065370: jnz     loc_140065234
 * 0000000140065376: jmp     short loc_14006537E
 * 0000000140065378: mov     r13d, 0C000007Ah
 * 000000014006537E: call    cs:__imp_GetProcessHeap
 * 0000000140065385: nop     dword ptr [rax+rax+00h]
 * 000000014006538A: mov     r8, [rsp+1270h+lpModuleName]; lpMem
 * 000000014006538F: xor     edx, edx; dwFlags
 * 0000000140065391: mov     rcx, rax; hHeap
 * 0000000140065394: call    cs:__imp_HeapFree
 * 000000014006539B: nop     dword ptr [rax+rax+00h]
 * 00000001400653A0: test    r13d, r13d
 * 00000001400653A3: js      loc_140064F4B
 * 00000001400653A9: mov     eax, cs:dword_1400E35C8
 * 00000001400653AF: mov     ecx, 1
 * 00000001400653B4: inc     eax
 * 00000001400653B6: mov     cs:dword_1400E35C8, eax
 * 00000001400653BC: mov     eax, r14d
 * 00000001400653BF: mov     dword ptr [rbp+1170h+var_11B0], r14d
 * 00000001400653C3: xchg    eax, cs:dword_1400E41E0
 * 00000001400653C9: xorps   xmm0, xmm0
 * 00000001400653CC: mov     [rbp+1170h+var_ED8], r14
 * 00000001400653D3: movups  [rbp+1170h+var_CD0], xmm0
 * 00000001400653DA: mov     dword ptr [rbp+1170h+var_1178], r14d
 * 00000001400653DE: mov     r15, r14
 * 00000001400653E1: mov     [rsp+1270h+lpModuleName], r14
 * 00000001400653E6: mov     [rbp+1170h+var_11E8], r14
 * 00000001400653EA: mov     [rbp+1170h+dwBytes], r14
 * 00000001400653EE: xor     eax, eax
 * 00000001400653F0: lock cmpxchg cs:dword_1400E41E0, ecx
 * 00000001400653F8: jnz     short loc_1400653EE
 * 00000001400653FA: mov     eax, cs:dword_1400E35C8
 * 0000000140065400: test    eax, eax
 * 0000000140065402: jnz     loc_140065C62
 * 0000000140065408: mov     ecx, 338h
 * 000000014006540D: mov     dword ptr [rbp+1170h+var_1190], r14d
 * 0000000140065411: mov     dword ptr [rbp+1170h+var_1168], r14d
 * 0000000140065415: call    WlSecureDesktop_midl_user_allocate
 * 000000014006541A: mov     [rbp+1170h+var_1160], rax
 * 000000014006541E: test    rax, rax
 * 0000000140065421: jz      loc_1400657FD
 * 0000000140065427: mov     edi, r14d
 * 000000014006542A: lea     rbx, [rax+7]
 * 000000014006542E: mov     r13d, 0FFFFFFFFh
 * 0000000140065434: lea     rsi, unk_1400BFDE2
 * 000000014006543B: mov     r11d, r14d
 * 000000014006543E: mov     r12d, 67h ; 'g'
 * 0000000140065444: movzx   eax, byte ptr [rsi-1]
 * 0000000140065448: movzx   r10d, byte ptr [rsi-2]
 * 000000014006544D: movzx   r9d, byte ptr [rsi+2]
 * 0000000140065452: lea     rsi, [rsi+8]
 * 0000000140065456: shl     r10d, 8
 * 000000014006545A: or      r10d, eax
 * 000000014006545D: shl     r9d, 8
 * 0000000140065461: movzx   eax, byte ptr [rsi-8]
 * 0000000140065465: shl     r10d, 8
 * 0000000140065469: or      r10d, eax
 * 000000014006546C: movzx   eax, byte ptr [rsi-7]
 * 0000000140065470: shl     r10d, 8
 * 0000000140065474: or      r10d, eax
 * 0000000140065477: movzx   eax, byte ptr [rsi-5]
 * 000000014006547B: or      r9d, eax
 * 000000014006547E: xor     r11d, r10d
 * 0000000140065481: movzx   eax, byte ptr [rsi-4]
 * 0000000140065485: mov     r8d, r11d
 * 0000000140065488: shl     r9d, 8
 * 000000014006548C: or      r9d, eax
 * 000000014006548F: movzx   eax, byte ptr [rsi-3]
 * 0000000140065493: shl     r9d, 8
 * 0000000140065497: or      r9d, eax
 * 000000014006549A: xor     r15d, r9d
 * 000000014006549D: xor     r8d, r15d
 * 00000001400654A0: xor     r8d, 0AC987321h
 * 00000001400654A7: lea     eax, [r8+54969FA2h]
 * 00000001400654AE: rol     eax, 5
 * 00000001400654B1: imul    ecx, eax, 137Fh
 * 00000001400654B7: mov     eax, r8d
 * 00000001400654BA: rol     eax, 0Ah
 * 00000001400654BD: add     ecx, eax
 * 00000001400654BF: xor     r11d, ecx
 * 00000001400654C2: lea     eax, [r11+7F1137Fh]
 * 00000001400654C9: ror     eax, 9
 * 00000001400654CC: imul    ecx, eax, 0AB69h
 * 00000001400654D2: mov     eax, r11d
 * 00000001400654D5: rol     eax, 2
 * 00000001400654D8: sub     ecx, eax
 * 00000001400654DA: xor     r8d, ecx
 * 00000001400654DD: imul    ecx, r8d, 605Eh
 * 00000001400654E4: mov     eax, r8d
 * 00000001400654E7: shr     eax, 0Dh
 * 00000001400654EA: sub     ecx, eax
 * 00000001400654EC: sub     ecx, 756C8A2h
 * 00000001400654F2: xor     r11d, ecx
 * 00000001400654F5: mov     eax, r11d
 * 00000001400654F8: xor     eax, 0AB69h
 * 00000001400654FD: rol     eax, 6
 * 0000000140065500: imul    ecx, eax, 7F1h
 * 0000000140065506: mov     eax, r11d
 * 0000000140065509: rol     eax, 2
 * 000000014006550C: sub     ecx, eax
 * 000000014006550E: mov     eax, 7F1137Fh
 * 0000000140065513: xor     r8d, ecx
 * 0000000140065516: mov     ecx, r8d
 * 0000000140065519: xor     ecx, 0AB69605Eh
 * 000000014006551F: sub     eax, ecx
 * 0000000140065521: xor     r11d, eax
 * 0000000140065524: mov     eax, r11d
 * 0000000140065527: mov     edx, r11d
 * 000000014006552A: xor     eax, 137Fh
 * 000000014006552F: ror     edx, 6
 * 0000000140065532: imul    ecx, eax, 0AB69h
 * 0000000140065538: xor     edx, ecx
 * 000000014006553A: xor     r8d, edx
 * 000000014006553D: lea     eax, [r8+7F1137Fh]
 * 0000000140065544: ror     eax, 0Fh
 * 0000000140065547: imul    ecx, eax, 605Eh
 * 000000014006554D: mov     eax, r8d
 * 0000000140065550: rol     eax, 2
 * 0000000140065553: add     ecx, eax
 * 0000000140065555: xor     r11d, ecx
 * 0000000140065558: lea     eax, [r11+54969FA2h]
 * 000000014006555F: ror     eax, 0Eh
 * 0000000140065562: imul    ecx, eax, 7F1h
 * 0000000140065568: mov     eax, r11d
 * 000000014006556B: rol     eax, 8
 * 000000014006556E: sub     ecx, eax
 * 0000000140065570: xor     r8d, ecx
 * 0000000140065573: mov     eax, r8d
 * 0000000140065576: xor     eax, 0AB69605Eh
 * 000000014006557B: ror     eax, 0Ch
 * 000000014006557E: imul    ecx, eax, 137Fh
 * 0000000140065584: mov     eax, r8d
 * 0000000140065587: ror     eax, 0Ah
 * 000000014006558A: xor     ecx, eax
 * 000000014006558C: xor     r11d, ecx
 * 000000014006558F: mov     eax, r11d
 * 0000000140065592: xor     eax, 7F1h
 * 0000000140065597: imul    ecx, eax, 0AB69h
 * 000000014006559D: mov     eax, r11d
 * 00000001400655A0: shr     eax, 0Ah
 * 00000001400655A3: xor     ecx, eax
 * 00000001400655A5: xor     ecx, r8d
 * 00000001400655A8: mov     eax, ecx
 * 00000001400655AA: not     eax
 * 00000001400655AC: ror     eax, 5
 * 00000001400655AF: add     eax, 605Eh
 * 00000001400655B4: imul    eax, 7F1h
 * 00000001400655BA: xor     r11d, eax
 * 00000001400655BD: lea     r15d, [r11-7F1h]
 * 00000001400655C4: xor     r15d, ecx
 * 00000001400655C7: xor     r15d, 0AB69605Eh
 * 00000001400655CE: mov     eax, r15d
 * 00000001400655D1: xor     eax, 7F1h
 * 00000001400655D6: rol     eax, 2
 * 00000001400655D9: imul    ecx, eax, 137Fh
 * 00000001400655DF: mov     eax, r15d
 * 00000001400655E2: shr     eax, 2
 * 00000001400655E5: add     ecx, eax
 * 00000001400655E7: xor     r11d, ecx
 * 00000001400655EA: lea     eax, [r11-7F1137Fh]
 * 00000001400655F1: ror     eax, 6
 * 00000001400655F4: imul    ecx, eax, 0AB69h
 * 00000001400655FA: mov     eax, r11d
 * 00000001400655FD: rol     eax, 7
 * 0000000140065600: add     ecx, eax
 * 0000000140065602: xor     r15d, ecx
 * 0000000140065605: mov     eax, r15d
 * 0000000140065608: mov     edx, r15d
 * 000000014006560B: xor     eax, 137Fh
 * 0000000140065610: ror     edx, 9
 * 0000000140065613: imul    ecx, eax, 605Eh
 * 0000000140065619: add     edx, ecx
 * 000000014006561B: xor     r11d, edx
 * 000000014006561E: mov     eax, r11d
 * 0000000140065621: xor     eax, 0AB69h
 * 0000000140065626: rol     eax, 5
 * 0000000140065629: imul    ecx, eax, 7F1h
 * 000000014006562F: mov     eax, r11d
 * 0000000140065632: rol     eax, 7
 * 0000000140065635: add     ecx, eax
 * 0000000140065637: xor     r15d, ecx
 * 000000014006563A: xor     r11d, r15d
 * 000000014006563D: xor     r11d, 0AC987321h
 * 0000000140065644: mov     eax, r11d
 * 0000000140065647: ror     eax, 3
 * 000000014006564A: imul    ecx, eax, 137Fh
 * 0000000140065650: sub     ecx, 0D0DD417h
 * 0000000140065656: xor     r15d, ecx
 * 0000000140065659: lea     eax, [r15-7F1137Fh]
 * 0000000140065660: ror     eax, 1
 * 0000000140065662: imul    ecx, eax, 605Eh
 * 0000000140065668: mov     eax, r15d
 * 000000014006566B: ror     eax, 6
 * 000000014006566E: sub     ecx, eax
 * 0000000140065670: xor     r11d, ecx
 * 0000000140065673: lea     eax, [r11-54969FA2h]
 * 000000014006567A: rol     eax, 3
 * 000000014006567D: imul    ecx, eax, 7F1h
 * 0000000140065683: mov     eax, r11d
 * 0000000140065686: rol     eax, 0Eh
 * 0000000140065689: add     ecx, eax
 * 000000014006568B: xor     r15d, ecx
 * 000000014006568E: lea     eax, [r15-54969FA2h]
 * 0000000140065695: rol     eax, 0Fh
 * 0000000140065698: imul    ecx, eax, 137Fh
 * 000000014006569E: mov     eax, r15d
 * 00000001400656A1: ror     eax, 0Eh
 * 00000001400656A4: sub     ecx, eax
 * 00000001400656A6: xor     r11d, ecx
 * 00000001400656A9: mov     eax, r11d
 * 00000001400656AC: lea     rbx, [rbx+8]
 * 00000001400656B0: xor     eax, 605Eh
 * 00000001400656B5: imul    ecx, eax, 0AB69h
 * 00000001400656BB: mov     eax, r11d
 * 00000001400656BE: shr     eax, 3
 * 00000001400656C1: xor     ecx, eax
 * 00000001400656C3: xor     r15d, ecx
 * 00000001400656C6: mov     eax, r15d
 * 00000001400656C9: xor     eax, 7F1137Fh
 * 00000001400656CE: rol     eax, 4
 * 00000001400656D1: imul    ecx, eax, 605Eh
 * 00000001400656D7: mov     eax, r15d
 * 00000001400656DA: xor     r15d, r13d
 * 00000001400656DD: rol     eax, 2
 * 00000001400656E0: mov     r13d, r9d
 * 00000001400656E3: xor     ecx, eax
 * 00000001400656E5: xor     ecx, edi
 * 00000001400656E7: mov     edi, r10d
 * 00000001400656EA: xor     r11d, ecx
 * 00000001400656ED: mov     [rbx-0Ch], r11b
 * 00000001400656F1: mov     [rbx-8], r15b
 * 00000001400656F5: ror     r11d, 8
 * 00000001400656F9: mov     [rbx-0Dh], r11b
 * 00000001400656FD: ror     r15d, 8
 * 0000000140065701: mov     [rbx-9], r15b
 * 0000000140065705: ror     r11d, 8
 * 0000000140065709: mov     [rbx-0Eh], r11b
 * 000000014006570D: ror     r15d, 8
 * 0000000140065711: mov     [rbx-0Ah], r15b
 * 0000000140065715: ror     r11d, 8
 * 0000000140065719: ror     r15d, 8
 * 000000014006571D: mov     [rbx-0Fh], r11b
 * 0000000140065721: mov     [rbx-0Bh], r15b
 * 0000000140065725: ror     r15d, 8
 * 0000000140065729: ror     r11d, 8
 * 000000014006572D: sub     r12, 1
 * 0000000140065731: jnz     loc_140065444
 * 0000000140065737: mov     edi, dword ptr [rbp+1170h+var_11D8]
 * 000000014006573A: mov     rax, r14
 * 000000014006573D: mov     r12d, [rbp+1170h+var_10C0]
 * 0000000140065744: mov     r13d, eax
 * 0000000140065747: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006574B: xorps   xmm2, xmm2
 * 000000014006574E: xorps   xmm1, xmm1
 * 0000000140065751: mov     rbx, 0C81ECB17B1B54A58h
 * 000000014006575B: movdqu  xmm0, xmmword ptr [rax+rcx]
 * 0000000140065760: pxor    xmm2, xmm0
 * 0000000140065764: movdqu  xmm0, xmmword ptr [rax+rcx+10h]
 * 000000014006576A: add     rax, 20h ; ' '
 * 000000014006576E: pxor    xmm1, xmm0
 * 0000000140065772: cmp     rax, 320h
 * 0000000140065778: jb      short loc_14006575B
 * 000000014006577A: pxor    xmm1, xmm2
 * 000000014006577E: movdqa  xmm0, xmm1
 * 0000000140065782: psrldq  xmm0, 8
 * 0000000140065787: pxor    xmm1, xmm0
 * 000000014006578B: movdqa  xmm0, xmm1
 * 000000014006578F: psrldq  xmm0, 4
 * 0000000140065794: pxor    xmm1, xmm0
 * 0000000140065798: movdqa  xmm0, xmm1
 * 000000014006579C: psrldq  xmm0, 2
 * 00000001400657A1: pxor    xmm1, xmm0
 * 00000001400657A5: movdqa  xmm0, xmm1
 * 00000001400657A9: psrldq  xmm0, 1
 * 00000001400657AE: pxor    xmm1, xmm0
 * 00000001400657B2: movd    edx, xmm1
 * 00000001400657B6: cmp     rax, 338h
 * 00000001400657BC: jnb     short loc_1400657CC
 * 00000001400657BE: xor     dl, [rax+rcx]
 * 00000001400657C1: inc     rax
 * 00000001400657C4: cmp     rax, 338h
 * 00000001400657CA: jb      short loc_1400657BE
 * 00000001400657CC: movzx   eax, dl
 * 00000001400657CF: cmp     rax, cs:qword_1400C0118
 * 00000001400657D6: jz      loc_140065ABF
 * 00000001400657DC: call    cs:__imp_GetProcessHeap
 * 00000001400657E3: nop     dword ptr [rax+rax+00h]
 * 00000001400657E8: mov     r8, [rbp+1170h+var_1160]; lpMem
 * 00000001400657EC: xor     edx, edx; dwFlags
 * 00000001400657EE: mov     rcx, rax; hHeap
 * 00000001400657F1: call    cs:__imp_HeapFree
 * 00000001400657F8: nop     dword ptr [rax+rax+00h]
 * 00000001400657FD: lea     r15, unk_1400E3BE0
 * 0000000140065804: mov     r13d, 4
 * 000000014006580A: mov     rcx, [r15]; hLibModule
 * 000000014006580D: test    rcx, rcx
 * 0000000140065810: jz      short loc_14006581E
 * 0000000140065812: call    cs:__imp_FreeLibrary
 * 0000000140065819: nop     dword ptr [rax+rax+00h]
 * 000000014006581E: add     r15, 18h
 * 0000000140065822: sub     r13, 1
 * 0000000140065826: jnz     short loc_14006580A
 * 0000000140065828: xor     edx, edx; Val
 * 000000014006582A: lea     r8d, [r13+60h]; Size
 * 000000014006582E: lea     rcx, unk_1400E3BE0; void *
 * 0000000140065835: call    memset_0
 * 000000014006583A: lea     rax, sub_1400A57B0
 * 0000000140065841: mov     cs:qword_1400DE0D0, r14
 * 0000000140065848: mov     cs:off_1400DE000, rax
 * 000000014006584F: lea     rax, sub_1400A57E0
 * 0000000140065856: mov     cs:off_1400DE008, rax
 * 000000014006585D: lea     rax, sub_1400A5810
 * 0000000140065864: mov     cs:off_1400DE010, rax
 * 000000014006586B: lea     rax, sub_1400A5840
 * 0000000140065872: mov     cs:off_1400DE018, rax
 * 0000000140065879: lea     rax, sub_1400A5870
 * 0000000140065880: mov     cs:off_1400DE020, rax
 * 0000000140065887: lea     rax, sub_1400A58A0
 * 000000014006588E: mov     cs:off_1400DE028, rax
 * 0000000140065895: lea     rax, sub_1400A58D0
 * 000000014006589C: mov     cs:off_1400DE030, rax
 * 00000001400658A3: lea     rax, sub_1400A5900
 * 00000001400658AA: mov     cs:off_1400DE038, rax
 * 00000001400658B1: lea     rax, sub_140040300
 * 00000001400658B8: mov     cs:off_1400DE040, rax
 * 00000001400658BF: lea     rax, sub_140040310
 * 00000001400658C6: mov     cs:off_1400DE048, rax
 * 00000001400658CD: lea     rax, sub_1400A5990
 * 00000001400658D4: mov     cs:off_1400DE050, rax
 * 00000001400658DB: lea     rax, sub_1400A5A20
 * 00000001400658E2: mov     cs:off_1400DE058, rax
 * 00000001400658E9: lea     rax, sub_1400A5A80
 * 00000001400658F0: mov     cs:off_1400DE060, rax
 * 00000001400658F7: lea     rax, sub_1400A5AE0
 * 00000001400658FE: mov     cs:off_1400DE068, rax
 * 0000000140065905: lea     rax, sub_1400A5B40
 * 000000014006590C: mov     cs:off_1400DE070, rax
 * 0000000140065913: lea     rax, sub_1400A5DD0
 * 000000014006591A: mov     cs:off_1400DE078, rax
 * 0000000140065921: lea     rax, sub_140040380
 * 0000000140065928: mov     cs:off_1400DE080, rax
 * 000000014006592F: lea     rax, sub_1400A5E00
 * 0000000140065936: mov     cs:off_1400DE088, rax
 * 000000014006593D: lea     rax, sub_1400A5AB0
 * 0000000140065944: mov     cs:off_1400DE090, rax
 * 000000014006594B: lea     rax, sub_1400A5C00
 * 0000000140065952: mov     cs:off_1400DE098, rax
 * 0000000140065959: lea     rax, sub_1400A5C60
 * 0000000140065960: mov     cs:off_1400DE0A0, rax
 * 0000000140065967: lea     rax, sub_1400A5CC0
 * 000000014006596E: mov     cs:off_1400DE0A8, rax
 * 0000000140065975: lea     rax, sub_1400A5CF0
 * 000000014006597C: mov     cs:off_1400DE0B0, rax
 * 0000000140065983: lea     rax, sub_140040350
 * 000000014006598A: mov     cs:off_1400DE0B8, rax
 * 0000000140065991: lea     rax, sub_1400A5D20
 * 0000000140065998: mov     cs:off_1400DE0C0, rax
 * 000000014006599F: lea     rax, sub_1400A5E30
 * 00000001400659A6: mov     cs:off_1400DE0C8, rax
 * 00000001400659AD: lea     rax, sub_1400402F0
 * 00000001400659B4: mov     cs:off_1400DE0D8, rax
 * 00000001400659BB: lea     rax, sub_1400A5930
 * 00000001400659C2: mov     cs:off_1400DE0E0, rax
 * 00000001400659C9: lea     rax, sub_1400A5960
 * 00000001400659D0: mov     cs:off_1400DE0E8, rax
 * 00000001400659D7: lea     rax, sub_1400A59C0
 * 00000001400659DE: mov     cs:off_1400DE0F0, rax
 * 00000001400659E5: lea     rax, sub_1400A59F0
 * 00000001400659EC: mov     cs:off_1400DE0F8, rax
 * 00000001400659F3: lea     rax, sub_1400A5A50
 * 00000001400659FA: mov     cs:off_1400DE100, rax
 * 0000000140065A01: lea     rax, sub_140040320
 * 0000000140065A08: mov     cs:off_1400DE108, rax
 * 0000000140065A0F: lea     rax, sub_1400A5B10
 * 0000000140065A16: mov     cs:off_1400DE110, rax
 * 0000000140065A1D: lea     rax, sub_1400A5B70
 * 0000000140065A24: mov     cs:off_1400DE118, rax
 * 0000000140065A2B: lea     rax, sub_1400A5BA0
 * 0000000140065A32: mov     cs:off_1400DE120, rax
 * 0000000140065A39: lea     rax, sub_1400A5BD0
 * 0000000140065A40: mov     cs:off_1400DE128, rax
 * 0000000140065A47: lea     rax, sub_1400A5C30
 * 0000000140065A4E: mov     cs:off_1400DE130, rax
 * 0000000140065A55: lea     rax, sub_1400A5C90
 * 0000000140065A5C: mov     r15, r14
 * 0000000140065A5F: mov     cs:off_1400DE138, rax
 * 0000000140065A66: lea     rax, sub_140040330
 * 0000000140065A6D: mov     cs:off_1400DE140, rax
 * 0000000140065A74: lea     rax, sub_140040340
 * 0000000140065A7B: mov     cs:off_1400DE148, rax
 * 0000000140065A82: lea     rax, sub_140040360
 * 0000000140065A89: mov     cs:off_1400DE150, rax
 * 0000000140065A90: lea     rax, sub_140040370
 * 0000000140065A97: mov     cs:off_1400DE158, rax
 * 0000000140065A9E: lea     rax, sub_1400A5D50
 * 0000000140065AA5: mov     cs:off_1400DE160, rax
 * 0000000140065AAC: lea     rax, sub_1400A5E60
 * 0000000140065AB3: mov     cs:off_1400DE168, rax
 * 0000000140065ABA: jmp     loc_140065C6A
 * 0000000140065ABF: xor     edx, edx; Val
 * 0000000140065AC1: mov     byte ptr [rcx+337h], 0
 * 0000000140065AC8: mov     r15, rcx
 * 0000000140065ACB: lea     rcx, unk_1400E3BE0; void *
 * 0000000140065AD2: lea     r8d, [rdx+60h]; Size
 * 0000000140065AD6: call    memset_0
 * 0000000140065ADB: cmp     byte ptr [r15], 0
 * 0000000140065ADF: jz      loc_140065C2F
 * 0000000140065AE5: mov     rdx, r15; lpModuleName
 * 0000000140065AE8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065AEF: cmp     word ptr [r15+rax*2+2], 0
 * 0000000140065AF6: lea     rax, [rax+1]
 * 0000000140065AFA: jnz     short loc_140065AEF
 * 0000000140065AFC: lea     r15, [r15+rax*2]
 * 0000000140065B00: mov     eax, dword ptr [rbp+1170h+var_1168]
 * 0000000140065B03: lea     rcx, [rax+rax*2]
 * 0000000140065B07: lea     rax, unk_1400E3BE0
 * 0000000140065B0E: lea     r8, [rax+rcx*8]; phModule
 * 0000000140065B12: xor     ecx, ecx; dwFlags
 * 0000000140065B14: mov     [rbp+1170h+var_1150], r8
 * 0000000140065B18: call    cs:__imp_GetModuleHandleExW
 * 0000000140065B1F: nop     dword ptr [rax+rax+00h]
 * 0000000140065B24: test    eax, eax
 * 0000000140065B26: jz      loc_140065C29
 * 0000000140065B2C: mov     r8, [rbp+1170h+var_1150]
 * 0000000140065B30: mov     ecx, 5A4Dh
 * 0000000140065B35: mov     r13d, r14d
 * 0000000140065B38: mov     rax, [r8]
 * 0000000140065B3B: cmp     [rax], cx
 * 0000000140065B3E: jz      short loc_140065B48
 * 0000000140065B40: mov     r13d, 0C000007Bh
 * 0000000140065B46: jmp     short loc_140065BAC
 * 0000000140065B48: movsxd  rcx, dword ptr [rax+3Ch]
 * 0000000140065B4C: cmp     ecx, 10000000h
 * 0000000140065B52: jb      short loc_140065B5C
 * 0000000140065B54: mov     r13d, 0C000007Bh
 * 0000000140065B5A: jmp     short loc_140065BAC
 * 0000000140065B5C: add     rcx, [r8]
 * 0000000140065B5F: cmp     rcx, [r8]
 * 0000000140065B62: jnb     short loc_140065B6C
 * 0000000140065B64: mov     r13d, 0C000007Bh
 * 0000000140065B6A: jmp     short loc_140065BAC
 * 0000000140065B6C: cmp     dword ptr [rcx], 4550h
 * 0000000140065B72: jz      short loc_140065B7C
 * 0000000140065B74: mov     r13d, 0C000007Bh
 * 0000000140065B7A: jmp     short loc_140065BAC
 * 0000000140065B7C: movzx   eax, word ptr [rcx+18h]
 * 0000000140065B80: mov     edx, 10Bh
 * 0000000140065B85: sub     ax, dx
 * 0000000140065B88: mov     edx, 0FEFFh
 * 0000000140065B8D: test    dx, ax
 * 0000000140065B90: jz      short loc_140065B9A
 * 0000000140065B92: mov     r13d, 0C000000Dh
 * 0000000140065B98: jmp     short loc_140065BAC
 * 0000000140065B9A: mov     rax, [rcx+88h]
 * 0000000140065BA1: mov     [r8+0Ch], rax
 * 0000000140065BA5: mov     eax, [rcx+50h]
 * 0000000140065BA8: mov     [r8+8], eax
 * 0000000140065BAC: mov     eax, [r15+2]
 * 0000000140065BB0: mov     ecx, r14d
 * 0000000140065BB3: add     r15, 6
 * 0000000140065BB7: mov     dword ptr [rbp+1170h+var_11D8], eax
 * 0000000140065BBA: mov     dword ptr [rbp+1170h+var_11A0], ecx
 * 0000000140065BBD: test    eax, eax
 * 0000000140065BBF: jz      short loc_140065C1A
 * 0000000140065BC1: mov     rdx, r15; lpProcName
 * 0000000140065BC4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065BCB: inc     rax
 * 0000000140065BCE: cmp     byte ptr [r15+rax], 0
 * 0000000140065BD3: jnz     short loc_140065BCB
 * 0000000140065BD5: inc     r15
 * 0000000140065BD8: add     r15, rax
 * 0000000140065BDB: test    r13d, r13d
 * 0000000140065BDE: js      short loc_140065C0D
 * 0000000140065BE0: mov     rcx, [r8]; hModule
 * 0000000140065BE3: call    cs:__imp_GetProcAddress
 * 0000000140065BEA: nop     dword ptr [rax+rax+00h]
 * 0000000140065BEF: test    rax, rax
 * 0000000140065BF2: jz      short loc_140065C2F
 * 0000000140065BF4: mov     ecx, dword ptr [rbp+1170h+var_1190]
 * 0000000140065BF7: lea     rdx, __ImageBase
 * 0000000140065BFE: mov     r8, [rbp+1170h+var_1150]
 * 0000000140065C02: mov     rva off_1400DE000[rdx+rcx*8], rax
 * 0000000140065C0A: mov     ecx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140065C0D: inc     dword ptr [rbp+1170h+var_1190]
 * 0000000140065C10: inc     ecx
 * 0000000140065C12: mov     dword ptr [rbp+1170h+var_11A0], ecx
 * 0000000140065C15: cmp     ecx, dword ptr [rbp+1170h+var_11D8]
 * 0000000140065C18: jb      short loc_140065BC1
 * 0000000140065C1A: inc     dword ptr [rbp+1170h+var_1168]
 * 0000000140065C1D: cmp     byte ptr [r15], 0
 * 0000000140065C21: jnz     loc_140065AE5
 * 0000000140065C27: jmp     short loc_140065C2F
 * 0000000140065C29: mov     r13d, 0C000007Ah
 * 0000000140065C2F: call    cs:__imp_GetProcessHeap
 * 0000000140065C36: nop     dword ptr [rax+rax+00h]
 * 0000000140065C3B: mov     r8, [rbp+1170h+var_1160]; lpMem
 * 0000000140065C3F: xor     edx, edx; dwFlags
 * 0000000140065C41: mov     rcx, rax; hHeap
 * 0000000140065C44: call    cs:__imp_HeapFree
 * 0000000140065C4B: nop     dword ptr [rax+rax+00h]
 * 0000000140065C50: test    r13d, r13d
 * 0000000140065C53: js      loc_1400657FD
 * 0000000140065C59: mov     eax, cs:dword_1400E35C8
 * 0000000140065C5F: mov     r15, r14
 * 0000000140065C62: inc     eax
 * 0000000140065C64: mov     cs:dword_1400E35C8, eax
 * 0000000140065C6A: xor     edx, edx; Val
 * 0000000140065C6C: lea     rcx, [rbp+1170h+var_860]; void *
 * 0000000140065C73: mov     eax, r14d
 * 0000000140065C76: xchg    eax, cs:dword_1400E41E0
 * 0000000140065C7C: lea     r8d, [rdx+70h]; Size
 * 0000000140065C80: call    memset_0
 * 0000000140065C85: mov     eax, edi
 * 0000000140065C87: xorps   xmm0, xmm0
 * 0000000140065C8A: and     eax, 0Fh
 * 0000000140065C8D: mov     dword ptr [rbp+1170h+var_11D8], eax
 * 0000000140065C90: mov     eax, edi
 * 0000000140065C92: shr     eax, 4
 * 0000000140065C95: and     ax, 0Fh
 * 0000000140065C99: mov     [rbp+1170h+var_300], ax
 * 0000000140065CA0: mov     eax, edi
 * 0000000140065CA2: shr     eax, 8
 * 0000000140065CA5: shr     edi, 0Ch
 * 0000000140065CA8: and     ax, 0Fh
 * 0000000140065CAC: and     di, 0Fh
 * 0000000140065CB0: mov     [rbp+1170h+var_2FE], ax
 * 0000000140065CB7: movups  [rbp+1170h+var_7C0], xmm0
 * 0000000140065CBE: mov     [rbp+1170h+var_2FC], di
 * 0000000140065CC5: mov     r10, 9B61A6A01AD19370h
 * 0000000140065CCF: mov     rax, cs:off_1400DE0F8
 * 0000000140065CD6: xor     edx, edx
 * 0000000140065CD8: xor     ecx, ecx
 * 0000000140065CDA: mov     r8d, 403h
 * 0000000140065CE0: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000140065CE6: mov     [rbp+1170h+var_1160], rax
 * 0000000140065CEA: mov     dword ptr [rbp+1170h+var_1190], 0FFFFFFh
 * 0000000140065CF1: test    rax, rax
 * 0000000140065CF4: jnz     short loc_140065D28
 * 0000000140065CF6: call    cs:__imp_GetLastError
 * 0000000140065CFD: nop     dword ptr [rax+rax+00h]
 * 0000000140065D02: mov     r13d, eax
 * 0000000140065D05: test    eax, eax
 * 0000000140065D07: jle     short loc_140065D14
 * 0000000140065D09: movzx   r13d, ax
 * 0000000140065D0D: or      r13d, 80070000h
 * 0000000140065D14: test    r13d, r13d
 * 0000000140065D17: js      loc_14006BD62
 * 0000000140065D1D: mov     r13d, 80004005h
 * 0000000140065D23: jmp     loc_14006BD62
 * 0000000140065D28: mov     [rbp+1170h+var_EC8], r14
 * 0000000140065D2F: mov     [rbp+1170h+var_EC0], r14
 * 0000000140065D36: mov     [rbp+1170h+var_EB8], r14
 * 0000000140065D3D: mov     [rbp+1170h+var_EB0], r14
 * 0000000140065D44: mov     [rbp+1170h+var_EA8], r14
 * 0000000140065D4B: mov     [rbp+1170h+var_EA0], r14
 * 0000000140065D52: mov     [rbp+1170h+var_10C4], r14d
 * 0000000140065D59: mov     r10, 0BE1926D37A52C070h
 * 0000000140065D63: mov     rax, cs:off_1400DE0A0
 * 0000000140065D6A: lea     r9, [rbp+1170h+var_10C4]
 * 0000000140065D71: xor     r8d, r8d
 * 0000000140065D74: lea     rdx, [rbp+1170h+var_1128]
 * 0000000140065D78: lea     ecx, [r8+8]
 * 0000000140065D7C: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000140065D82: test    eax, eax
 * 0000000140065D84: jnz     short loc_140065DCD
 * 0000000140065D86: call    cs:__imp_GetLastError
 * 0000000140065D8D: nop     dword ptr [rax+rax+00h]
 * 0000000140065D92: mov     r13d, eax
 * 0000000140065D95: test    eax, eax
 * 0000000140065D97: jle     short loc_140065DA4
 * 0000000140065D99: movzx   r13d, ax
 * 0000000140065D9D: or      r13d, 80070000h
 * 0000000140065DA4: mov     eax, 80004005h
 * 0000000140065DA9: lea     rcx, [rbp+1170h+var_EA0]
 * 0000000140065DB0: test    r13d, r13d
 * 0000000140065DB3: cmovns  r13d, eax
 * 0000000140065DB7: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140065DBC: lea     rcx, [rbp+1170h+var_EA8]
 * 0000000140065DC3: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140065DC8: jmp     loc_14006AEEE
 * 0000000140065DCD: mov     ecx, [rbp+1170h+var_10C4]
 * 0000000140065DD3: add     rcx, rcx
 * 0000000140065DD6: call    WlSecureDesktop_midl_user_allocate
 * 0000000140065DDB: lea     rcx, [rbp+1170h+var_EA8]
 * 0000000140065DE2: mov     r13, rax
 * 0000000140065DE5: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140065DEA: test    r13, r13
 * 0000000140065DED: jnz     short loc_140065E19
 * 0000000140065DEF: lea     rcx, [rbp+1170h+var_EA0]
 * 0000000140065DF6: mov     [rbp+1170h+var_EA8], r14
 * 0000000140065DFD: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140065E02: lea     rcx, [rbp+1170h+var_EA8]
 * 0000000140065E09: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140065E0E: mov     r13d, 8007000Eh
 * 0000000140065E14: jmp     loc_14006AEEE
 * 0000000140065E19: mov     ecx, [rbp+1170h+var_1128]
 * 0000000140065E1C: inc     ecx
 * 0000000140065E1E: mov     [rbp+1170h+var_EA8], r13
 * 0000000140065E25: shl     rcx, 2
 * 0000000140065E29: call    WlSecureDesktop_midl_user_allocate
 * 0000000140065E2E: lea     rcx, [rbp+1170h+var_EA0]
 * 0000000140065E35: mov     r15, rax
 * 0000000140065E38: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140065E3D: test    r15, r15
 * 0000000140065E40: jnz     short loc_140065E6F
 * 0000000140065E42: lea     rcx, [rbp+1170h+var_EA0]
 * 0000000140065E49: mov     [rbp+1170h+var_EA0], r14
 * 0000000140065E50: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140065E55: lea     rcx, [rbp+1170h+var_EA8]
 * 0000000140065E5C: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140065E61: mov     r13d, 8007000Eh
 * 0000000140065E67: mov     r15, r14
 * 0000000140065E6A: jmp     loc_14006AEEE
 * 0000000140065E6F: mov     [rbp+1170h+var_EA0], r15
 * 0000000140065E76: mov     r10, 0BE1926D37A52C070h
 * 0000000140065E80: mov     rax, cs:off_1400DE0A0
 * 0000000140065E87: lea     r9, [rbp+1170h+var_10C4]
 * 0000000140065E8E: mov     r8, r13
 * 0000000140065E91: lea     rdx, [rbp+1170h+var_1128]
 * 0000000140065E95: mov     ecx, 8
 * 0000000140065E9A: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000140065EA0: test    eax, eax
 * 0000000140065EA2: jnz     short loc_140065EEE
 * 0000000140065EA4: call    cs:__imp_GetLastError
 * 0000000140065EAB: nop     dword ptr [rax+rax+00h]
 * 0000000140065EB0: mov     r13d, eax
 * 0000000140065EB3: test    eax, eax
 * 0000000140065EB5: jle     short loc_140065EC2
 * 0000000140065EB7: movzx   r13d, ax
 * 0000000140065EBB: or      r13d, 80070000h
 * 0000000140065EC2: mov     eax, 80004005h
 * 0000000140065EC7: lea     rcx, [rbp+1170h+var_EA0]
 * 0000000140065ECE: test    r13d, r13d
 * 0000000140065ED1: cmovns  r13d, eax
 * 0000000140065ED5: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140065EDA: lea     rcx, [rbp+1170h+var_EA8]
 * 0000000140065EE1: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140065EE6: mov     r15, r14
 * 0000000140065EE9: jmp     loc_14006AEEE
 * 0000000140065EEE: cmp     [rbp+1170h+var_1128], 0
 * 0000000140065EF2: mov     rdi, r15
 * 0000000140065EF5: jbe     short loc_140065F41
 * 0000000140065EF7: mov     esi, r14d
 * 0000000140065EFA: mov     r10, 0EADD062354D83270h
 * 0000000140065F04: mov     rax, cs:off_1400DE0B0
 * 0000000140065F0B: xor     edx, edx
 * 0000000140065F0D: mov     rcx, r13
 * 0000000140065F10: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000140065F16: mov     [r15], eax
 * 0000000140065F19: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140065F20: cmp     word ptr [r13+rax*2+2], 0
 * 0000000140065F27: lea     rax, [rax+1]
 * 0000000140065F2B: jnz     short loc_140065F20
 * 0000000140065F2D: lea     r13, [r13+rax*2+0]
 * 0000000140065F32: add     r15, 4
 * 0000000140065F36: add     r13, 2
 * 0000000140065F3A: inc     esi
 * 0000000140065F3C: cmp     esi, [rbp+1170h+var_1128]
 * 0000000140065F3F: jb      short loc_140065EFA
 * 0000000140065F41: mov     dword ptr [r15], 409h
 * 0000000140065F48: lea     rcx, [rbp+1170h+var_EA0]
 * 0000000140065F4F: mov     r15d, [rbp+1170h+var_1128]
 * 0000000140065F53: mov     [rbp+1170h+var_EA0], r14
 * 0000000140065F5A: mov     [rbp+1170h+var_EC8], rdi
 * 0000000140065F61: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140065F66: lea     rcx, [rbp+1170h+var_EA8]
 * 0000000140065F6D: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140065F72: mov     dword ptr [rbp+1170h+var_11A0], r14d
 * 0000000140065F76: mov     r11d, r14d
 * 0000000140065F79: lea     r13, unk_1400CC180
 * 0000000140065F80: mov     r9d, r14d
 * 0000000140065F83: add     r15d, 1
 * 0000000140065F87: jz      short loc_140065FC4
 * 0000000140065F89: mov     r8, r14
 * 0000000140065F8C: mov     ecx, r14d
 * 0000000140065F8F: mov     rdx, r13
 * 0000000140065F92: mov     r10, r14
 * 0000000140065F95: test    rdi, rdi
 * 0000000140065F98: jz      short loc_140065F9D
 * 0000000140065F9A: mov     r10, rdi
 * 0000000140065F9D: mov     eax, [rdx]
 * 0000000140065F9F: cmp     [r10+r8], eax
 * 0000000140065FA3: jz      short loc_140065FBE
 * 0000000140065FA5: inc     ecx
 * 0000000140065FA7: add     rdx, 4
 * 0000000140065FAB: cmp     ecx, 26h ; '&'
 * 0000000140065FAE: jb      short loc_140065F92
 * 0000000140065FB0: inc     r9d
 * 0000000140065FB3: add     r8, 4
 * 0000000140065FB7: cmp     r9d, r15d
 * 0000000140065FBA: jb      short loc_140065F8C
 * 0000000140065FBC: jmp     short loc_140065FC4
 * 0000000140065FBE: mov     r11d, ecx
 * 0000000140065FC1: mov     dword ptr [rbp+1170h+var_11A0], ecx
 * 0000000140065FC4: mov     edi, r11d
 * 0000000140065FC7: mov     dword ptr [rbp+1170h+var_1168], r14d
 * 0000000140065FCB: mov     r10, 0F3552E1936D87370h
 * 0000000140065FD5: mov     ecx, [r13+rdi*4+0]
 * 0000000140065FDA: lea     rdx, [rbp+1170h+var_2F0]
 * 0000000140065FE1: mov     rax, cs:off_1400DE0A8
 * 0000000140065FE8: xor     r9d, r9d
 * 0000000140065FEB: lea     r8d, [r9+55h]
 * 0000000140065FEF: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000140065FF5: test    eax, eax
 * 0000000140065FF7: jz      short loc_14006603F
 * 0000000140065FF9: mov     r10, 0E375262D7CD44270h
 * 0000000140066003: mov     rax, cs:off_1400DE090
 * 000000014006600A: lea     r8, [rbp+1170h+var_770]
 * 0000000140066011: mov     r9d, 10h
 * 0000000140066017: lea     rcx, [rbp+1170h+var_2F0]
 * 000000014006601E: lea     edx, [r9+48h]
 * 0000000140066022: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000140066028: test    eax, eax
 * 000000014006602A: jle     short loc_14006603F
 * 000000014006602C: mov     r15d, [rbp+1170h+var_764]
 * 0000000140066033: shr     r15d, 1Bh
 * 0000000140066037: and     r15d, 1
 * 000000014006603B: mov     dword ptr [rbp+1170h+var_1168], r15d
 * 000000014006603F: lea     rcx, aSegoeUiLight; "Segoe UI Light"
 * 0000000140066046: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006604D: mov     [rbp+1170h+var_3A0], rcx
 * 0000000140066054: cmp     word ptr [rcx+rax*2+2], 0
 * 000000014006605A: lea     rax, [rax+1]
 * 000000014006605E: jnz     short loc_140066054
 * 0000000140066060: lea     rcx, [rcx+rax*2]
 * 0000000140066064: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006606B: add     rcx, 2
 * 000000014006606F: mov     [rbp+1170h+var_398], rcx
 * 0000000140066076: cmp     word ptr [rcx+rax*2+2], 0
 * 000000014006607C: lea     rax, [rax+1]
 * 0000000140066080: jnz     short loc_140066076
 * 0000000140066082: lea     rcx, [rcx+rax*2]
 * 0000000140066086: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006608D: add     rcx, 2
 * 0000000140066091: mov     [rbp+1170h+var_390], rcx
 * 0000000140066098: inc     rax
 * 000000014006609B: cmp     word ptr [rcx+rax*2], 0
 * 00000001400660A0: jnz     short loc_140066098
 * 00000001400660A2: inc     rax
 * 00000001400660A5: lea     rdx, [rcx+rax*2]
 * 00000001400660A9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400660B0: mov     [rbp+1170h+var_388], rdx
 * 00000001400660B7: inc     rax
 * 00000001400660BA: cmp     word ptr [rdx+rax*2], 0
 * 00000001400660BF: jnz     short loc_1400660B7
 * 00000001400660C1: inc     rax
 * 00000001400660C4: lea     rcx, [rdx+rax*2]
 * 00000001400660C8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400660CF: mov     [rbp+1170h+var_380], rcx
 * 00000001400660D6: inc     rax
 * 00000001400660D9: cmp     word ptr [rcx+rax*2], 0
 * 00000001400660DE: jnz     short loc_1400660D6
 * 00000001400660E0: inc     rax
 * 00000001400660E3: lea     rdx, [rcx+rax*2]
 * 00000001400660E7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400660EE: mov     [rbp+1170h+var_378], rdx
 * 00000001400660F5: inc     rax
 * 00000001400660F8: cmp     word ptr [rdx+rax*2], 0
 * 00000001400660FD: jnz     short loc_1400660F5
 * 00000001400660FF: inc     rax
 * 0000000140066102: lea     rcx, [rdx+rax*2]
 * 0000000140066106: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006610D: mov     [rbp+1170h+var_370], rcx
 * 0000000140066114: inc     rax
 * 0000000140066117: cmp     word ptr [rcx+rax*2], 0
 * 000000014006611C: jnz     short loc_140066114
 * 000000014006611E: inc     rax
 * 0000000140066121: lea     rdx, [rcx+rax*2]
 * 0000000140066125: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006612C: mov     [rbp+1170h+var_368], rdx
 * 0000000140066133: inc     rax
 * 0000000140066136: cmp     word ptr [rdx+rax*2], 0
 * 000000014006613B: jnz     short loc_140066133
 * 000000014006613D: inc     rax
 * 0000000140066140: lea     rcx, [rdx+rax*2]
 * 0000000140066144: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006614B: mov     [rbp+1170h+var_360], rcx
 * 0000000140066152: inc     rax
 * 0000000140066155: cmp     word ptr [rcx+rax*2], 0
 * 000000014006615A: jnz     short loc_140066152
 * 000000014006615C: inc     rax
 * 000000014006615F: lea     rdx, [rcx+rax*2]
 * 0000000140066163: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006616A: mov     [rbp+1170h+var_358], rdx
 * 0000000140066171: inc     rax
 * 0000000140066174: cmp     word ptr [rdx+rax*2], 0
 * 0000000140066179: jnz     short loc_140066171
 * 000000014006617B: inc     rax
 * 000000014006617E: lea     rcx, [rdx+rax*2]
 * 0000000140066182: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066189: mov     [rbp+1170h+var_350], rcx
 * 0000000140066190: inc     rax
 * 0000000140066193: cmp     word ptr [rcx+rax*2], 0
 * 0000000140066198: jnz     short loc_140066190
 * 000000014006619A: inc     rax
 * 000000014006619D: lea     rdx, [rcx+rax*2]
 * 00000001400661A1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400661A8: mov     [rbp+1170h+var_348], rdx
 * 00000001400661AF: inc     rax
 * 00000001400661B2: cmp     word ptr [rdx+rax*2], 0
 * 00000001400661B7: jnz     short loc_1400661AF
 * 00000001400661B9: inc     rax
 * 00000001400661BC: lea     rcx, [rdx+rax*2]
 * 00000001400661C0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400661C7: mov     [rbp+1170h+var_340], rcx
 * 00000001400661CE: inc     rax
 * 00000001400661D1: cmp     word ptr [rcx+rax*2], 0
 * 00000001400661D6: jnz     short loc_1400661CE
 * 00000001400661D8: inc     rax
 * 00000001400661DB: lea     rdx, [rcx+rax*2]
 * 00000001400661DF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400661E6: mov     [rbp+1170h+var_338], rdx
 * 00000001400661ED: inc     rax
 * 00000001400661F0: cmp     word ptr [rdx+rax*2], 0
 * 00000001400661F5: jnz     short loc_1400661ED
 * 00000001400661F7: inc     rax
 * 00000001400661FA: lea     rcx, [rdx+rax*2]
 * 00000001400661FE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066205: mov     [rbp+1170h+var_330], rcx
 * 000000014006620C: inc     rax
 * 000000014006620F: cmp     word ptr [rcx+rax*2], 0
 * 0000000140066214: jnz     short loc_14006620C
 * 0000000140066216: inc     rax
 * 0000000140066219: lea     rdx, [rcx+rax*2]
 * 000000014006621D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066224: mov     [rbp+1170h+var_328], rdx
 * 000000014006622B: inc     rax
 * 000000014006622E: cmp     word ptr [rdx+rax*2], 0
 * 0000000140066233: jnz     short loc_14006622B
 * 0000000140066235: inc     rax
 * 0000000140066238: lea     rcx, [rdx+rax*2]
 * 000000014006623C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066243: mov     [rbp+1170h+var_320], rcx
 * 000000014006624A: inc     rax
 * 000000014006624D: cmp     word ptr [rcx+rax*2], 0
 * 0000000140066252: jnz     short loc_14006624A
 * 0000000140066254: inc     rax
 * 0000000140066257: lea     rdx, [rcx+rax*2]
 * 000000014006625B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066262: mov     [rbp+1170h+var_318], rdx
 * 0000000140066269: cmp     word ptr [rdx+rax*2+2], 0
 * 000000014006626F: lea     rax, [rax+1]
 * 0000000140066273: jnz     short loc_140066269
 * 0000000140066275: lea     rcx, [rdi+rdi*2]
 * 0000000140066279: add     rdx, 2
 * 000000014006627D: lea     rax, [rdx+rax*2]
 * 0000000140066281: mov     [rbp+1170h+var_310], rax
 * 0000000140066288: lea     rdx, __ImageBase
 * 000000014006628F: movzx   eax, byte ptr [rcx+rdx+0C3860h]
 * 0000000140066297: mov     rax, [rbp+rax*8+1170h+var_3A0]
 * 000000014006629F: mov     [rsp+1270h+lpModuleName], rax
 * 00000001400662A4: mov     [rbp+1170h+var_1150], rax
 * 00000001400662A8: movzx   eax, ds:rva byte_1400C3861[rdx+rcx]
 * 00000001400662B0: mov     r8, [rbp+rax*8+1170h+var_3A0]
 * 00000001400662B8: movzx   eax, ds:rva byte_1400C3862[rdx+rcx]
 * 00000001400662C0: mov     [rbp+1170h+var_11E8], r8
 * 00000001400662C4: mov     [rbp+1170h+var_1138], r8
 * 00000001400662C8: mov     rax, [rbp+rax*8+1170h+var_3A0]
 * 00000001400662D0: mov     [rbp+1170h+dwBytes], rax
 * 00000001400662D4: mov     [rbp+1170h+var_11A8], rax
 * 00000001400662D8: mov     ecx, 1C90h
 * 00000001400662DD: call    WlSecureDesktop_midl_user_allocate
 * 00000001400662E2: mov     [rbp+1170h+var_1170], rax
 * 00000001400662E6: test    rax, rax
 * 00000001400662E9: jnz     short loc_1400662F6
 * 00000001400662EB: mov     r13d, 8007000Eh
 * 00000001400662F1: jmp     loc_14006AEEA
 * 00000001400662F6: mov     dword ptr [rbp+1170h+var_1198], 0FFFFFFFFh
 * 00000001400662FD: lea     r13, [rax+7]
 * 0000000140066301: mov     r15d, dword ptr [rbp+1170h+var_1198]
 * 0000000140066305: lea     rbx, unk_1400CA4E2
 * 000000014006630C: mov     r12d, r14d
 * 000000014006630F: mov     r11d, r14d
 * 0000000140066312: mov     r10d, r14d
 * 0000000140066315: mov     esi, 392h
 * 000000014006631A: movzx   eax, byte ptr [rbx-1]
 * 000000014006631E: movzx   r9d, byte ptr [rbx-2]
 * 0000000140066323: movzx   r8d, byte ptr [rbx+2]
 * 0000000140066328: lea     rbx, [rbx+8]
 * 000000014006632C: shl     r9d, 8
 * 0000000140066330: or      r9d, eax
 * 0000000140066333: shl     r8d, 8
 * 0000000140066337: movzx   eax, byte ptr [rbx-8]
 * 000000014006633B: shl     r9d, 8
 * 000000014006633F: or      r9d, eax
 * 0000000140066342: movzx   eax, byte ptr [rbx-7]
 * 0000000140066346: shl     r9d, 8
 * 000000014006634A: or      r9d, eax
 * 000000014006634D: movzx   eax, byte ptr [rbx-5]
 * 0000000140066351: or      r8d, eax
 * 0000000140066354: xor     r10d, r9d
 * 0000000140066357: movzx   eax, byte ptr [rbx-4]
 * 000000014006635B: shl     r8d, 8
 * 000000014006635F: or      r8d, eax
 * 0000000140066362: movzx   eax, byte ptr [rbx-3]
 * 0000000140066366: shl     r8d, 8
 * 000000014006636A: or      r8d, eax
 * 000000014006636D: xor     r11d, r8d
 * 0000000140066370: xor     r11d, r10d
 * 0000000140066373: xor     r11d, 0AC987321h
 * 000000014006637A: mov     edi, r11d
 * 000000014006637D: lea     eax, [r11+54969FA2h]
 * 0000000140066384: rol     r11d, 0Ah
 * 0000000140066388: rol     eax, 5
 * 000000014006638B: imul    ecx, eax, 137Fh
 * 0000000140066391: add     ecx, r11d
 * 0000000140066394: xor     r10d, ecx
 * 0000000140066397: lea     eax, [r10+7F1137Fh]
 * 000000014006639E: ror     eax, 9
 * 00000001400663A1: imul    ecx, eax, 0AB69h
 * 00000001400663A7: mov     eax, r10d
 * 00000001400663AA: rol     eax, 2
 * 00000001400663AD: sub     ecx, eax
 * 00000001400663AF: xor     edi, ecx
 * 00000001400663B1: imul    ecx, edi, 605Eh
 * 00000001400663B7: mov     eax, edi
 * 00000001400663B9: shr     eax, 0Dh
 * 00000001400663BC: sub     ecx, eax
 * 00000001400663BE: sub     ecx, 756C8A2h
 * 00000001400663C4: xor     r10d, ecx
 * 00000001400663C7: mov     eax, r10d
 * 00000001400663CA: xor     eax, 0AB69h
 * 00000001400663CF: rol     eax, 6
 * 00000001400663D2: imul    ecx, eax, 7F1h
 * 00000001400663D8: mov     eax, r10d
 * 00000001400663DB: rol     eax, 2
 * 00000001400663DE: sub     ecx, eax
 * 00000001400663E0: mov     eax, 7F1137Fh
 * 00000001400663E5: xor     edi, ecx
 * 00000001400663E7: mov     ecx, edi
 * 00000001400663E9: xor     ecx, 0AB69605Eh
 * 00000001400663EF: sub     eax, ecx
 * 00000001400663F1: xor     r10d, eax
 * 00000001400663F4: mov     eax, r10d
 * 00000001400663F7: mov     edx, r10d
 * 00000001400663FA: xor     eax, 137Fh
 * 00000001400663FF: ror     edx, 6
 * 0000000140066402: imul    ecx, eax, 0AB69h
 * 0000000140066408: xor     edx, ecx
 * 000000014006640A: xor     edi, edx
 * 000000014006640C: lea     eax, [rdi+7F1137Fh]
 * 0000000140066412: ror     eax, 0Fh
 * 0000000140066415: imul    ecx, eax, 605Eh
 * 000000014006641B: mov     eax, edi
 * 000000014006641D: rol     eax, 2
 * 0000000140066420: add     ecx, eax
 * 0000000140066422: xor     r10d, ecx
 * 0000000140066425: lea     eax, [r10+54969FA2h]
 * 000000014006642C: ror     eax, 0Eh
 * 000000014006642F: imul    ecx, eax, 7F1h
 * 0000000140066435: mov     eax, r10d
 * 0000000140066438: rol     eax, 8
 * 000000014006643B: sub     ecx, eax
 * 000000014006643D: xor     edi, ecx
 * 000000014006643F: mov     eax, edi
 * 0000000140066441: xor     eax, 0AB69605Eh
 * 0000000140066446: ror     eax, 0Ch
 * 0000000140066449: imul    ecx, eax, 137Fh
 * 000000014006644F: mov     eax, edi
 * 0000000140066451: ror     eax, 0Ah
 * 0000000140066454: xor     ecx, eax
 * 0000000140066456: xor     r10d, ecx
 * 0000000140066459: mov     eax, r10d
 * 000000014006645C: xor     eax, 7F1h
 * 0000000140066461: imul    ecx, eax, 0AB69h
 * 0000000140066467: mov     eax, r10d
 * 000000014006646A: shr     eax, 0Ah
 * 000000014006646D: xor     ecx, eax
 * 000000014006646F: xor     edi, ecx
 * 0000000140066471: mov     eax, edi
 * 0000000140066473: not     eax
 * 0000000140066475: ror     eax, 5
 * 0000000140066478: add     eax, 605Eh
 * 000000014006647D: imul    eax, 7F1h
 * 0000000140066483: xor     r10d, eax
 * 0000000140066486: lea     r11d, [r10-7F1h]
 * 000000014006648D: xor     r11d, edi
 * 0000000140066490: xor     r11d, 0AB69605Eh
 * 0000000140066497: mov     eax, r11d
 * 000000014006649A: xor     eax, 7F1h
 * 000000014006649F: rol     eax, 2
 * 00000001400664A2: imul    ecx, eax, 137Fh
 * 00000001400664A8: mov     eax, r11d
 * 00000001400664AB: shr     eax, 2
 * 00000001400664AE: add     ecx, eax
 * 00000001400664B0: xor     r10d, ecx
 * 00000001400664B3: lea     eax, [r10-7F1137Fh]
 * 00000001400664BA: ror     eax, 6
 * 00000001400664BD: imul    ecx, eax, 0AB69h
 * 00000001400664C3: mov     eax, r10d
 * 00000001400664C6: rol     eax, 7
 * 00000001400664C9: add     ecx, eax
 * 00000001400664CB: xor     r11d, ecx
 * 00000001400664CE: mov     eax, r11d
 * 00000001400664D1: mov     edx, r11d
 * 00000001400664D4: xor     eax, 137Fh
 * 00000001400664D9: ror     edx, 9
 * 00000001400664DC: imul    ecx, eax, 605Eh
 * 00000001400664E2: add     edx, ecx
 * 00000001400664E4: xor     r10d, edx
 * 00000001400664E7: mov     eax, r10d
 * 00000001400664EA: xor     eax, 0AB69h
 * 00000001400664EF: rol     eax, 5
 * 00000001400664F2: imul    ecx, eax, 7F1h
 * 00000001400664F8: mov     eax, r10d
 * 00000001400664FB: rol     eax, 7
 * 00000001400664FE: add     ecx, eax
 * 0000000140066500: xor     r11d, ecx
 * 0000000140066503: mov     edx, r11d
 * 0000000140066506: xor     edx, r10d
 * 0000000140066509: xor     edx, 0AC987321h
 * 000000014006650F: mov     eax, edx
 * 0000000140066511: ror     eax, 3
 * 0000000140066514: imul    ecx, eax, 137Fh
 * 000000014006651A: sub     ecx, 0D0DD417h
 * 0000000140066520: xor     r11d, ecx
 * 0000000140066523: lea     eax, [r11-7F1137Fh]
 * 000000014006652A: ror     eax, 1
 * 000000014006652C: imul    ecx, eax, 605Eh
 * 0000000140066532: mov     eax, r11d
 * 0000000140066535: ror     eax, 6
 * 0000000140066538: sub     ecx, eax
 * 000000014006653A: xor     edx, ecx
 * 000000014006653C: lea     eax, [rdx-54969FA2h]
 * 0000000140066542: rol     eax, 3
 * 0000000140066545: imul    ecx, eax, 7F1h
 * 000000014006654B: mov     eax, edx
 * 000000014006654D: rol     eax, 0Eh
 * 0000000140066550: add     ecx, eax
 * 0000000140066552: xor     r11d, ecx
 * 0000000140066555: lea     eax, [r11-54969FA2h]
 * 000000014006655C: rol     eax, 0Fh
 * 000000014006655F: imul    ecx, eax, 137Fh
 * 0000000140066565: mov     eax, r11d
 * 0000000140066568: ror     eax, 0Eh
 * 000000014006656B: sub     ecx, eax
 * 000000014006656D: xor     edx, ecx
 * 000000014006656F: mov     eax, edx
 * 0000000140066571: lea     r13, [r13+8]
 * 0000000140066575: xor     eax, 605Eh
 * 000000014006657A: imul    ecx, eax, 0AB69h
 * 0000000140066580: mov     eax, edx
 * 0000000140066582: shr     eax, 3
 * 0000000140066585: xor     ecx, eax
 * 0000000140066587: xor     r11d, ecx
 * 000000014006658A: mov     eax, r11d
 * 000000014006658D: xor     eax, 7F1137Fh
 * 0000000140066592: rol     eax, 4
 * 0000000140066595: imul    r10d, eax, 605Eh
 * 000000014006659C: mov     eax, r11d
 * 000000014006659F: xor     r11d, r15d
 * 00000001400665A2: rol     eax, 2
 * 00000001400665A5: mov     r15d, r8d
 * 00000001400665A8: xor     r10d, eax
 * 00000001400665AB: xor     r10d, edx
 * 00000001400665AE: xor     r10d, r12d
 * 00000001400665B1: mov     r12d, r9d
 * 00000001400665B4: mov     [r13-0Ch], r10b
 * 00000001400665B8: mov     [r13-8], r11b
 * 00000001400665BC: ror     r10d, 8
 * 00000001400665C0: mov     [r13-0Dh], r10b
 * 00000001400665C4: ror     r11d, 8
 * 00000001400665C8: mov     [r13-9], r11b
 * 00000001400665CC: ror     r10d, 8
 * 00000001400665D0: mov     [r13-0Eh], r10b
 * 00000001400665D4: ror     r11d, 8
 * 00000001400665D8: mov     [r13-0Ah], r11b
 * 00000001400665DC: ror     r10d, 8
 * 00000001400665E0: ror     r11d, 8
 * 00000001400665E4: mov     [r13-0Fh], r10b
 * 00000001400665E8: mov     [r13-0Bh], r11b
 * 00000001400665EC: ror     r11d, 8
 * 00000001400665F0: ror     r10d, 8
 * 00000001400665F4: sub     rsi, 1
 * 00000001400665F8: jnz     loc_14006631A
 * 00000001400665FE: mov     r12d, [rbp+1170h+var_10C0]
 * 0000000140066605: mov     rax, r14
 * 0000000140066608: mov     r15, [rbp+1170h+var_1170]
 * 000000014006660C: xorps   xmm1, xmm1
 * 000000014006660F: xorps   xmm2, xmm2
 * 0000000140066612: mov     rbx, 0C81ECB17B1B54A58h
 * 000000014006661C: movdqu  xmm0, xmmword ptr [rax+r15]
 * 0000000140066622: pxor    xmm1, xmm0
 * 0000000140066626: movdqu  xmm0, xmmword ptr [rax+r15+10h]
 * 000000014006662D: add     rax, 20h ; ' '
 * 0000000140066631: pxor    xmm0, xmm2
 * 0000000140066635: movdqa  xmm2, xmm0
 * 0000000140066639: cmp     rax, 1C80h
 * 000000014006663F: jb      short loc_14006661C
 * 0000000140066641: pxor    xmm1, xmm0
 * 0000000140066645: movdqa  xmm0, xmm1
 * 0000000140066649: psrldq  xmm0, 8
 * 000000014006664E: pxor    xmm1, xmm0
 * 0000000140066652: movdqa  xmm0, xmm1
 * 0000000140066656: psrldq  xmm0, 4
 * 000000014006665B: pxor    xmm1, xmm0
 * 000000014006665F: movdqa  xmm0, xmm1
 * 0000000140066663: psrldq  xmm0, 2
 * 0000000140066668: pxor    xmm1, xmm0
 * 000000014006666C: movdqa  xmm0, xmm1
 * 0000000140066670: psrldq  xmm0, 1
 * 0000000140066675: pxor    xmm1, xmm0
 * 0000000140066679: movd    ecx, xmm1
 * 000000014006667D: cmp     rax, 1C90h
 * 0000000140066683: jnb     short loc_140066694
 * 0000000140066685: xor     cl, [rax+r15]
 * 0000000140066689: inc     rax
 * 000000014006668C: cmp     rax, 1C90h
 * 0000000140066692: jb      short loc_140066685
 * 0000000140066694: movzx   eax, cl
 * 0000000140066697: cmp     rax, cs:qword_1400CC170
 * 000000014006669E: jz      short loc_1400666CB
 * 00000001400666A0: call    cs:__imp_GetProcessHeap
 * 00000001400666A7: nop     dword ptr [rax+rax+00h]
 * 00000001400666AC: mov     r8, r15; lpMem
 * 00000001400666AF: xor     edx, edx; dwFlags
 * 00000001400666B1: mov     rcx, rax; hHeap
 * 00000001400666B4: call    cs:__imp_HeapFree
 * 00000001400666BB: nop     dword ptr [rax+rax+00h]
 * 00000001400666C0: mov     r13d, 0C004D501h
 * 00000001400666C6: jmp     loc_14006AEEA
 * 00000001400666CB: mov     [rbp+1170h+var_EC0], r15
 * 00000001400666D2: mov     eax, 1C90h
 * 00000001400666D7: mov     [rbp+1170h+var_EB8], rax
 * 00000001400666DE: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 00000001400666E2: test    r15, r15
 * 00000001400666E5: jnz     short loc_1400666EC
 * 00000001400666E7: mov     r15, r14
 * 00000001400666EA: jmp     short loc_1400666F7
 * 00000001400666EC: mov     [rbp+1170h+var_EB8], rax
 * 00000001400666F3: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 00000001400666F7: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400666FA: lea     rdi, [rbp+1170h+var_410]
 * 0000000140066701: mov     r8d, 6
 * 0000000140066707: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006670E: test    edx, edx
 * 0000000140066710: jnz     loc_140066AB9
 * 0000000140066716: mov     [rdi], r15
 * 0000000140066719: cmp     byte ptr [r15+rax+1], 0
 * 000000014006671F: lea     rax, [rax+1]
 * 0000000140066723: jnz     short loc_140066719
 * 0000000140066725: lea     rcx, [rax+1]
 * 0000000140066729: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066730: add     rcx, r15
 * 0000000140066733: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066738: lea     rax, [rax+1]
 * 000000014006673C: jnz     short loc_140066733
 * 000000014006673E: lea     rdx, [rax+1]
 * 0000000140066742: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066749: add     rdx, rcx
 * 000000014006674C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066751: lea     rax, [rax+1]
 * 0000000140066755: jnz     short loc_14006674C
 * 0000000140066757: lea     rcx, [rax+1]
 * 000000014006675B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066762: add     rcx, rdx
 * 0000000140066765: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006676A: lea     rax, [rax+1]
 * 000000014006676E: jnz     short loc_140066765
 * 0000000140066770: lea     rdx, [rax+1]
 * 0000000140066774: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006677B: add     rdx, rcx
 * 000000014006677E: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066783: lea     rax, [rax+1]
 * 0000000140066787: jnz     short loc_14006677E
 * 0000000140066789: lea     rcx, [rax+1]
 * 000000014006678D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066794: add     rcx, rdx
 * 0000000140066797: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006679C: lea     rax, [rax+1]
 * 00000001400667A0: jnz     short loc_140066797
 * 00000001400667A2: lea     rdx, [rax+1]
 * 00000001400667A6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400667AD: add     rdx, rcx
 * 00000001400667B0: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400667B5: lea     rax, [rax+1]
 * 00000001400667B9: jnz     short loc_1400667B0
 * 00000001400667BB: lea     rcx, [rax+1]
 * 00000001400667BF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400667C6: add     rcx, rdx
 * 00000001400667C9: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400667CE: lea     rax, [rax+1]
 * 00000001400667D2: jnz     short loc_1400667C9
 * 00000001400667D4: lea     rdx, [rax+1]
 * 00000001400667D8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400667DF: add     rdx, rcx
 * 00000001400667E2: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400667E7: lea     rax, [rax+1]
 * 00000001400667EB: jnz     short loc_1400667E2
 * 00000001400667ED: lea     rcx, [rax+1]
 * 00000001400667F1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400667F8: add     rcx, rdx
 * 00000001400667FB: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066800: lea     rax, [rax+1]
 * 0000000140066804: jnz     short loc_1400667FB
 * 0000000140066806: lea     rdx, [rax+1]
 * 000000014006680A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066811: add     rdx, rcx
 * 0000000140066814: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066819: lea     rax, [rax+1]
 * 000000014006681D: jnz     short loc_140066814
 * 000000014006681F: lea     rcx, [rax+1]
 * 0000000140066823: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006682A: add     rcx, rdx
 * 000000014006682D: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066832: lea     rax, [rax+1]
 * 0000000140066836: jnz     short loc_14006682D
 * 0000000140066838: lea     rdx, [rax+1]
 * 000000014006683C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066843: add     rdx, rcx
 * 0000000140066846: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006684B: lea     rax, [rax+1]
 * 000000014006684F: jnz     short loc_140066846
 * 0000000140066851: lea     rcx, [rax+1]
 * 0000000140066855: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006685C: add     rcx, rdx
 * 000000014006685F: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066864: lea     rax, [rax+1]
 * 0000000140066868: jnz     short loc_14006685F
 * 000000014006686A: lea     rdx, [rax+1]
 * 000000014006686E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066875: add     rdx, rcx
 * 0000000140066878: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006687D: lea     rax, [rax+1]
 * 0000000140066881: jnz     short loc_140066878
 * 0000000140066883: lea     rcx, [rax+1]
 * 0000000140066887: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006688E: add     rcx, rdx
 * 0000000140066891: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066896: lea     rax, [rax+1]
 * 000000014006689A: jnz     short loc_140066891
 * 000000014006689C: lea     rdx, [rax+1]
 * 00000001400668A0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400668A7: add     rdx, rcx
 * 00000001400668AA: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400668AF: lea     rax, [rax+1]
 * 00000001400668B3: jnz     short loc_1400668AA
 * 00000001400668B5: lea     rcx, [rax+1]
 * 00000001400668B9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400668C0: add     rcx, rdx
 * 00000001400668C3: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400668C8: lea     rax, [rax+1]
 * 00000001400668CC: jnz     short loc_1400668C3
 * 00000001400668CE: lea     rdx, [rax+1]
 * 00000001400668D2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400668D9: add     rdx, rcx
 * 00000001400668DC: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400668E1: lea     rax, [rax+1]
 * 00000001400668E5: jnz     short loc_1400668DC
 * 00000001400668E7: lea     rcx, [rax+1]
 * 00000001400668EB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400668F2: add     rcx, rdx
 * 00000001400668F5: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400668FA: lea     rax, [rax+1]
 * 00000001400668FE: jnz     short loc_1400668F5
 * 0000000140066900: lea     rdx, [rax+1]
 * 0000000140066904: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006690B: add     rdx, rcx
 * 000000014006690E: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066913: lea     rax, [rax+1]
 * 0000000140066917: jnz     short loc_14006690E
 * 0000000140066919: lea     rcx, [rax+1]
 * 000000014006691D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066924: add     rcx, rdx
 * 0000000140066927: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006692C: lea     rax, [rax+1]
 * 0000000140066930: jnz     short loc_140066927
 * 0000000140066932: lea     rdx, [rax+1]
 * 0000000140066936: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006693D: add     rdx, rcx
 * 0000000140066940: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066945: lea     rax, [rax+1]
 * 0000000140066949: jnz     short loc_140066940
 * 000000014006694B: lea     rcx, [rax+1]
 * 000000014006694F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066956: add     rcx, rdx
 * 0000000140066959: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006695E: lea     rax, [rax+1]
 * 0000000140066962: jnz     short loc_140066959
 * 0000000140066964: lea     rdx, [rax+1]
 * 0000000140066968: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006696F: add     rdx, rcx
 * 0000000140066972: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066977: lea     rax, [rax+1]
 * 000000014006697B: jnz     short loc_140066972
 * 000000014006697D: lea     rcx, [rax+1]
 * 0000000140066981: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066988: add     rcx, rdx
 * 000000014006698B: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066990: lea     rax, [rax+1]
 * 0000000140066994: jnz     short loc_14006698B
 * 0000000140066996: lea     rdx, [rax+1]
 * 000000014006699A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400669A1: add     rdx, rcx
 * 00000001400669A4: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400669A9: lea     rax, [rax+1]
 * 00000001400669AD: jnz     short loc_1400669A4
 * 00000001400669AF: lea     rcx, [rax+1]
 * 00000001400669B3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400669BA: add     rcx, rdx
 * 00000001400669BD: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400669C2: lea     rax, [rax+1]
 * 00000001400669C6: jnz     short loc_1400669BD
 * 00000001400669C8: lea     rdx, [rax+1]
 * 00000001400669CC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400669D3: add     rdx, rcx
 * 00000001400669D6: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400669DB: lea     rax, [rax+1]
 * 00000001400669DF: jnz     short loc_1400669D6
 * 00000001400669E1: lea     rcx, [rax+1]
 * 00000001400669E5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400669EC: add     rcx, rdx
 * 00000001400669EF: inc     rax
 * 00000001400669F2: cmp     byte ptr [rcx+rax], 0
 * 00000001400669F6: jnz     short loc_1400669EF
 * 00000001400669F8: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400669FB: inc     rax
 * 00000001400669FE: add     rax, rcx
 * 0000000140066A01: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140066A08: inc     rcx
 * 0000000140066A0B: cmp     byte ptr [rax+rcx], 0
 * 0000000140066A0F: jnz     short loc_140066A08
 * 0000000140066A11: inc     rax
 * 0000000140066A14: add     rax, rcx
 * 0000000140066A17: cmp     edx, 1Fh
 * 0000000140066A1A: jnz     loc_140066DBE
 * 0000000140066A20: mov     [rdi], rax
 * 0000000140066A23: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140066A2A: inc     rcx
 * 0000000140066A2D: cmp     byte ptr [rax+rcx], 0
 * 0000000140066A31: jnz     short loc_140066A2A
 * 0000000140066A33: lea     rdx, [rax+1]
 * 0000000140066A37: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066A3E: add     rdx, rcx
 * 0000000140066A41: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066A46: lea     rax, [rax+1]
 * 0000000140066A4A: jnz     short loc_140066A41
 * 0000000140066A4C: lea     rcx, [rax+1]
 * 0000000140066A50: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066A57: add     rcx, rdx
 * 0000000140066A5A: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066A5F: lea     rax, [rax+1]
 * 0000000140066A63: jnz     short loc_140066A5A
 * 0000000140066A65: lea     rdx, [rax+1]
 * 0000000140066A69: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066A70: add     rdx, rcx
 * 0000000140066A73: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066A78: lea     rax, [rax+1]
 * 0000000140066A7C: jnz     short loc_140066A73
 * 0000000140066A7E: lea     rcx, [rax+1]
 * 0000000140066A82: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066A89: add     rcx, rdx
 * 0000000140066A8C: inc     rax
 * 0000000140066A8F: cmp     byte ptr [rcx+rax], 0
 * 0000000140066A93: jnz     short loc_140066A8C
 * 0000000140066A95: inc     rax
 * 0000000140066A98: add     rcx, rax
 * 0000000140066A9B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066AA2: inc     rax
 * 0000000140066AA5: cmp     byte ptr [rcx+rax], 0
 * 0000000140066AA9: jnz     short loc_140066AA2
 * 0000000140066AAB: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140066AAE: inc     rax
 * 0000000140066AB1: add     rax, rcx
 * 0000000140066AB4: jmp     loc_140067F22
 * 0000000140066AB9: inc     rax
 * 0000000140066ABC: cmp     byte ptr [r15+rax], 0
 * 0000000140066AC1: jnz     short loc_140066AB9
 * 0000000140066AC3: inc     rax
 * 0000000140066AC6: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140066ACD: add     rax, r15
 * 0000000140066AD0: cmp     edx, 1
 * 0000000140066AD3: jnz     loc_140066E60
 * 0000000140066AD9: mov     [rdi], rax
 * 0000000140066ADC: inc     rcx
 * 0000000140066ADF: cmp     byte ptr [rax+rcx], 0
 * 0000000140066AE3: jnz     short loc_140066ADC
 * 0000000140066AE5: lea     rdx, [rax+1]
 * 0000000140066AE9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066AF0: add     rdx, rcx
 * 0000000140066AF3: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066AF8: lea     rax, [rax+1]
 * 0000000140066AFC: jnz     short loc_140066AF3
 * 0000000140066AFE: lea     rcx, [rax+1]
 * 0000000140066B02: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066B09: add     rcx, rdx
 * 0000000140066B0C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066B11: lea     rax, [rax+1]
 * 0000000140066B15: jnz     short loc_140066B0C
 * 0000000140066B17: lea     rdx, [rax+1]
 * 0000000140066B1B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066B22: add     rdx, rcx
 * 0000000140066B25: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066B2A: lea     rax, [rax+1]
 * 0000000140066B2E: jnz     short loc_140066B25
 * 0000000140066B30: lea     rcx, [rax+1]
 * 0000000140066B34: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066B3B: add     rcx, rdx
 * 0000000140066B3E: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066B43: lea     rax, [rax+1]
 * 0000000140066B47: jnz     short loc_140066B3E
 * 0000000140066B49: lea     rdx, [rax+1]
 * 0000000140066B4D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066B54: add     rdx, rcx
 * 0000000140066B57: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066B5C: lea     rax, [rax+1]
 * 0000000140066B60: jnz     short loc_140066B57
 * 0000000140066B62: lea     rcx, [rax+1]
 * 0000000140066B66: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066B6D: add     rcx, rdx
 * 0000000140066B70: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066B75: lea     rax, [rax+1]
 * 0000000140066B79: jnz     short loc_140066B70
 * 0000000140066B7B: lea     rdx, [rax+1]
 * 0000000140066B7F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066B86: add     rdx, rcx
 * 0000000140066B89: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066B8E: lea     rax, [rax+1]
 * 0000000140066B92: jnz     short loc_140066B89
 * 0000000140066B94: lea     rcx, [rax+1]
 * 0000000140066B98: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066B9F: add     rcx, rdx
 * 0000000140066BA2: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066BA7: lea     rax, [rax+1]
 * 0000000140066BAB: jnz     short loc_140066BA2
 * 0000000140066BAD: lea     rdx, [rax+1]
 * 0000000140066BB1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066BB8: add     rdx, rcx
 * 0000000140066BBB: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066BC0: lea     rax, [rax+1]
 * 0000000140066BC4: jnz     short loc_140066BBB
 * 0000000140066BC6: lea     rcx, [rax+1]
 * 0000000140066BCA: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066BD1: add     rcx, rdx
 * 0000000140066BD4: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066BD9: lea     rax, [rax+1]
 * 0000000140066BDD: jnz     short loc_140066BD4
 * 0000000140066BDF: lea     rdx, [rax+1]
 * 0000000140066BE3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066BEA: add     rdx, rcx
 * 0000000140066BED: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066BF2: lea     rax, [rax+1]
 * 0000000140066BF6: jnz     short loc_140066BED
 * 0000000140066BF8: lea     rcx, [rax+1]
 * 0000000140066BFC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066C03: add     rcx, rdx
 * 0000000140066C06: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066C0B: lea     rax, [rax+1]
 * 0000000140066C0F: jnz     short loc_140066C06
 * 0000000140066C11: lea     rdx, [rax+1]
 * 0000000140066C15: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066C1C: add     rdx, rcx
 * 0000000140066C1F: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066C24: lea     rax, [rax+1]
 * 0000000140066C28: jnz     short loc_140066C1F
 * 0000000140066C2A: lea     rcx, [rax+1]
 * 0000000140066C2E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066C35: add     rcx, rdx
 * 0000000140066C38: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066C3D: lea     rax, [rax+1]
 * 0000000140066C41: jnz     short loc_140066C38
 * 0000000140066C43: lea     rdx, [rax+1]
 * 0000000140066C47: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066C4E: add     rdx, rcx
 * 0000000140066C51: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066C56: lea     rax, [rax+1]
 * 0000000140066C5A: jnz     short loc_140066C51
 * 0000000140066C5C: lea     rcx, [rax+1]
 * 0000000140066C60: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066C67: add     rcx, rdx
 * 0000000140066C6A: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066C6F: lea     rax, [rax+1]
 * 0000000140066C73: jnz     short loc_140066C6A
 * 0000000140066C75: lea     rdx, [rax+1]
 * 0000000140066C79: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066C80: add     rdx, rcx
 * 0000000140066C83: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066C88: lea     rax, [rax+1]
 * 0000000140066C8C: jnz     short loc_140066C83
 * 0000000140066C8E: lea     rcx, [rax+1]
 * 0000000140066C92: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066C99: add     rcx, rdx
 * 0000000140066C9C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066CA1: lea     rax, [rax+1]
 * 0000000140066CA5: jnz     short loc_140066C9C
 * 0000000140066CA7: lea     rdx, [rax+1]
 * 0000000140066CAB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066CB2: add     rdx, rcx
 * 0000000140066CB5: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066CBA: lea     rax, [rax+1]
 * 0000000140066CBE: jnz     short loc_140066CB5
 * 0000000140066CC0: lea     rcx, [rax+1]
 * 0000000140066CC4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066CCB: add     rcx, rdx
 * 0000000140066CCE: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066CD3: lea     rax, [rax+1]
 * 0000000140066CD7: jnz     short loc_140066CCE
 * 0000000140066CD9: lea     rdx, [rax+1]
 * 0000000140066CDD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066CE4: add     rdx, rcx
 * 0000000140066CE7: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066CEC: lea     rax, [rax+1]
 * 0000000140066CF0: jnz     short loc_140066CE7
 * 0000000140066CF2: lea     rcx, [rax+1]
 * 0000000140066CF6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066CFD: add     rcx, rdx
 * 0000000140066D00: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066D05: lea     rax, [rax+1]
 * 0000000140066D09: jnz     short loc_140066D00
 * 0000000140066D0B: lea     rdx, [rax+1]
 * 0000000140066D0F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066D16: add     rdx, rcx
 * 0000000140066D19: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066D1E: lea     rax, [rax+1]
 * 0000000140066D22: jnz     short loc_140066D19
 * 0000000140066D24: lea     rcx, [rax+1]
 * 0000000140066D28: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066D2F: add     rcx, rdx
 * 0000000140066D32: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066D37: lea     rax, [rax+1]
 * 0000000140066D3B: jnz     short loc_140066D32
 * 0000000140066D3D: lea     rdx, [rax+1]
 * 0000000140066D41: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066D48: add     rdx, rcx
 * 0000000140066D4B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066D50: lea     rax, [rax+1]
 * 0000000140066D54: jnz     short loc_140066D4B
 * 0000000140066D56: lea     rcx, [rax+1]
 * 0000000140066D5A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066D61: add     rcx, rdx
 * 0000000140066D64: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066D69: lea     rax, [rax+1]
 * 0000000140066D6D: jnz     short loc_140066D64
 * 0000000140066D6F: lea     rdx, [rax+1]
 * 0000000140066D73: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066D7A: add     rdx, rcx
 * 0000000140066D7D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066D82: lea     rax, [rax+1]
 * 0000000140066D86: jnz     short loc_140066D7D
 * 0000000140066D88: lea     rcx, [rax+1]
 * 0000000140066D8C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066D93: add     rcx, rdx
 * 0000000140066D96: inc     rax
 * 0000000140066D99: cmp     byte ptr [rcx+rax], 0
 * 0000000140066D9D: jnz     short loc_140066D96
 * 0000000140066D9F: inc     rax
 * 0000000140066DA2: add     rcx, rax
 * 0000000140066DA5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066DAC: inc     rax
 * 0000000140066DAF: cmp     byte ptr [rcx+rax], 0
 * 0000000140066DB3: jnz     short loc_140066DAC
 * 0000000140066DB5: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140066DB8: inc     rax
 * 0000000140066DBB: add     rax, rcx
 * 0000000140066DBE: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140066DC5: inc     rcx
 * 0000000140066DC8: cmp     byte ptr [rax+rcx], 0
 * 0000000140066DCC: jnz     short loc_140066DC5
 * 0000000140066DCE: inc     rax
 * 0000000140066DD1: add     rax, rcx
 * 0000000140066DD4: cmp     edx, 20h ; ' '
 * 0000000140066DD7: jnz     loc_140067166
 * 0000000140066DDD: mov     [rdi], rax
 * 0000000140066DE0: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140066DE7: inc     rcx
 * 0000000140066DEA: cmp     byte ptr [rax+rcx], 0
 * 0000000140066DEE: jnz     short loc_140066DE7
 * 0000000140066DF0: lea     rdx, [rax+1]
 * 0000000140066DF4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066DFB: add     rdx, rcx
 * 0000000140066DFE: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066E03: lea     rax, [rax+1]
 * 0000000140066E07: jnz     short loc_140066DFE
 * 0000000140066E09: lea     rcx, [rax+1]
 * 0000000140066E0D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066E14: add     rcx, rdx
 * 0000000140066E17: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066E1C: lea     rax, [rax+1]
 * 0000000140066E20: jnz     short loc_140066E17
 * 0000000140066E22: lea     rdx, [rax+1]
 * 0000000140066E26: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066E2D: add     rdx, rcx
 * 0000000140066E30: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066E35: lea     rax, [rax+1]
 * 0000000140066E39: jnz     short loc_140066E30
 * 0000000140066E3B: lea     rcx, [rax+1]
 * 0000000140066E3F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066E46: add     rcx, rdx
 * 0000000140066E49: inc     rax
 * 0000000140066E4C: cmp     byte ptr [rcx+rax], 0
 * 0000000140066E50: jnz     short loc_140066E49
 * 0000000140066E52: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140066E55: inc     rax
 * 0000000140066E58: add     rax, rcx
 * 0000000140066E5B: jmp     loc_140067F22
 * 0000000140066E60: inc     rcx
 * 0000000140066E63: cmp     byte ptr [rax+rcx], 0
 * 0000000140066E67: jnz     short loc_140066E60
 * 0000000140066E69: inc     rcx
 * 0000000140066E6C: add     rcx, rax
 * 0000000140066E6F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066E76: cmp     edx, 2
 * 0000000140066E79: jnz     loc_1400671EC
 * 0000000140066E7F: mov     [rdi], rcx
 * 0000000140066E82: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066E87: lea     rax, [rax+1]
 * 0000000140066E8B: jnz     short loc_140066E82
 * 0000000140066E8D: lea     rdx, [rax+1]
 * 0000000140066E91: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066E98: add     rdx, rcx
 * 0000000140066E9B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066EA0: lea     rax, [rax+1]
 * 0000000140066EA4: jnz     short loc_140066E9B
 * 0000000140066EA6: lea     rcx, [rax+1]
 * 0000000140066EAA: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066EB1: add     rcx, rdx
 * 0000000140066EB4: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066EB9: lea     rax, [rax+1]
 * 0000000140066EBD: jnz     short loc_140066EB4
 * 0000000140066EBF: lea     rdx, [rax+1]
 * 0000000140066EC3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066ECA: add     rdx, rcx
 * 0000000140066ECD: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066ED2: lea     rax, [rax+1]
 * 0000000140066ED6: jnz     short loc_140066ECD
 * 0000000140066ED8: lea     rcx, [rax+1]
 * 0000000140066EDC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066EE3: add     rcx, rdx
 * 0000000140066EE6: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066EEB: lea     rax, [rax+1]
 * 0000000140066EEF: jnz     short loc_140066EE6
 * 0000000140066EF1: lea     rdx, [rax+1]
 * 0000000140066EF5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066EFC: add     rdx, rcx
 * 0000000140066EFF: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066F04: lea     rax, [rax+1]
 * 0000000140066F08: jnz     short loc_140066EFF
 * 0000000140066F0A: lea     rcx, [rax+1]
 * 0000000140066F0E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066F15: add     rcx, rdx
 * 0000000140066F18: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066F1D: lea     rax, [rax+1]
 * 0000000140066F21: jnz     short loc_140066F18
 * 0000000140066F23: lea     rdx, [rax+1]
 * 0000000140066F27: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066F2E: add     rdx, rcx
 * 0000000140066F31: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066F36: lea     rax, [rax+1]
 * 0000000140066F3A: jnz     short loc_140066F31
 * 0000000140066F3C: lea     rcx, [rax+1]
 * 0000000140066F40: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066F47: add     rcx, rdx
 * 0000000140066F4A: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066F4F: lea     rax, [rax+1]
 * 0000000140066F53: jnz     short loc_140066F4A
 * 0000000140066F55: lea     rdx, [rax+1]
 * 0000000140066F59: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066F60: add     rdx, rcx
 * 0000000140066F63: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066F68: lea     rax, [rax+1]
 * 0000000140066F6C: jnz     short loc_140066F63
 * 0000000140066F6E: lea     rcx, [rax+1]
 * 0000000140066F72: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066F79: add     rcx, rdx
 * 0000000140066F7C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066F81: lea     rax, [rax+1]
 * 0000000140066F85: jnz     short loc_140066F7C
 * 0000000140066F87: lea     rdx, [rax+1]
 * 0000000140066F8B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066F92: add     rdx, rcx
 * 0000000140066F95: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066F9A: lea     rax, [rax+1]
 * 0000000140066F9E: jnz     short loc_140066F95
 * 0000000140066FA0: lea     rcx, [rax+1]
 * 0000000140066FA4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066FAB: add     rcx, rdx
 * 0000000140066FAE: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066FB3: lea     rax, [rax+1]
 * 0000000140066FB7: jnz     short loc_140066FAE
 * 0000000140066FB9: lea     rdx, [rax+1]
 * 0000000140066FBD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066FC4: add     rdx, rcx
 * 0000000140066FC7: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066FCC: lea     rax, [rax+1]
 * 0000000140066FD0: jnz     short loc_140066FC7
 * 0000000140066FD2: lea     rcx, [rax+1]
 * 0000000140066FD6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066FDD: add     rcx, rdx
 * 0000000140066FE0: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140066FE5: lea     rax, [rax+1]
 * 0000000140066FE9: jnz     short loc_140066FE0
 * 0000000140066FEB: lea     rdx, [rax+1]
 * 0000000140066FEF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140066FF6: add     rdx, rcx
 * 0000000140066FF9: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140066FFE: lea     rax, [rax+1]
 * 0000000140067002: jnz     short loc_140066FF9
 * 0000000140067004: lea     rcx, [rax+1]
 * 0000000140067008: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006700F: add     rcx, rdx
 * 0000000140067012: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067017: lea     rax, [rax+1]
 * 000000014006701B: jnz     short loc_140067012
 * 000000014006701D: lea     rdx, [rax+1]
 * 0000000140067021: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067028: add     rdx, rcx
 * 000000014006702B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067030: lea     rax, [rax+1]
 * 0000000140067034: jnz     short loc_14006702B
 * 0000000140067036: lea     rcx, [rax+1]
 * 000000014006703A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067041: add     rcx, rdx
 * 0000000140067044: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067049: lea     rax, [rax+1]
 * 000000014006704D: jnz     short loc_140067044
 * 000000014006704F: lea     rdx, [rax+1]
 * 0000000140067053: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006705A: add     rdx, rcx
 * 000000014006705D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067062: lea     rax, [rax+1]
 * 0000000140067066: jnz     short loc_14006705D
 * 0000000140067068: lea     rcx, [rax+1]
 * 000000014006706C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067073: add     rcx, rdx
 * 0000000140067076: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006707B: lea     rax, [rax+1]
 * 000000014006707F: jnz     short loc_140067076
 * 0000000140067081: lea     rdx, [rax+1]
 * 0000000140067085: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006708C: add     rdx, rcx
 * 000000014006708F: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067094: lea     rax, [rax+1]
 * 0000000140067098: jnz     short loc_14006708F
 * 000000014006709A: lea     rcx, [rax+1]
 * 000000014006709E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400670A5: add     rcx, rdx
 * 00000001400670A8: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400670AD: lea     rax, [rax+1]
 * 00000001400670B1: jnz     short loc_1400670A8
 * 00000001400670B3: lea     rdx, [rax+1]
 * 00000001400670B7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400670BE: add     rdx, rcx
 * 00000001400670C1: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400670C6: lea     rax, [rax+1]
 * 00000001400670CA: jnz     short loc_1400670C1
 * 00000001400670CC: lea     rcx, [rax+1]
 * 00000001400670D0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400670D7: add     rcx, rdx
 * 00000001400670DA: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400670DF: lea     rax, [rax+1]
 * 00000001400670E3: jnz     short loc_1400670DA
 * 00000001400670E5: lea     rdx, [rax+1]
 * 00000001400670E9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400670F0: add     rdx, rcx
 * 00000001400670F3: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400670F8: lea     rax, [rax+1]
 * 00000001400670FC: jnz     short loc_1400670F3
 * 00000001400670FE: lea     rcx, [rax+1]
 * 0000000140067102: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067109: add     rcx, rdx
 * 000000014006710C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067111: lea     rax, [rax+1]
 * 0000000140067115: jnz     short loc_14006710C
 * 0000000140067117: lea     rdx, [rax+1]
 * 000000014006711B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067122: add     rdx, rcx
 * 0000000140067125: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006712A: lea     rax, [rax+1]
 * 000000014006712E: jnz     short loc_140067125
 * 0000000140067130: lea     rcx, [rax+1]
 * 0000000140067134: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006713B: add     rcx, rdx
 * 000000014006713E: inc     rax
 * 0000000140067141: cmp     byte ptr [rcx+rax], 0
 * 0000000140067145: jnz     short loc_14006713E
 * 0000000140067147: inc     rax
 * 000000014006714A: add     rcx, rax
 * 000000014006714D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067154: inc     rax
 * 0000000140067157: cmp     byte ptr [rcx+rax], 0
 * 000000014006715B: jnz     short loc_140067154
 * 000000014006715D: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140067160: inc     rax
 * 0000000140067163: add     rax, rcx
 * 0000000140067166: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006716D: inc     rcx
 * 0000000140067170: cmp     byte ptr [rax+rcx], 0
 * 0000000140067174: jnz     short loc_14006716D
 * 0000000140067176: inc     rax
 * 0000000140067179: add     rax, rcx
 * 000000014006717C: cmp     edx, 21h ; '!'
 * 000000014006717F: jnz     loc_1400674F0
 * 0000000140067185: mov     [rdi], rax
 * 0000000140067188: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006718F: inc     rcx
 * 0000000140067192: cmp     byte ptr [rax+rcx], 0
 * 0000000140067196: jnz     short loc_14006718F
 * 0000000140067198: lea     rdx, [rax+1]
 * 000000014006719C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400671A3: add     rdx, rcx
 * 00000001400671A6: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400671AB: lea     rax, [rax+1]
 * 00000001400671AF: jnz     short loc_1400671A6
 * 00000001400671B1: lea     rcx, [rax+1]
 * 00000001400671B5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400671BC: add     rcx, rdx
 * 00000001400671BF: inc     rax
 * 00000001400671C2: cmp     byte ptr [rcx+rax], 0
 * 00000001400671C6: jnz     short loc_1400671BF
 * 00000001400671C8: inc     rax
 * 00000001400671CB: add     rcx, rax
 * 00000001400671CE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400671D5: inc     rax
 * 00000001400671D8: cmp     byte ptr [rcx+rax], 0
 * 00000001400671DC: jnz     short loc_1400671D5
 * 00000001400671DE: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400671E1: inc     rax
 * 00000001400671E4: add     rax, rcx
 * 00000001400671E7: jmp     loc_140067F22
 * 00000001400671EC: inc     rax
 * 00000001400671EF: cmp     byte ptr [rcx+rax], 0
 * 00000001400671F3: jnz     short loc_1400671EC
 * 00000001400671F5: inc     rax
 * 00000001400671F8: add     rax, rcx
 * 00000001400671FB: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140067202: cmp     edx, 3
 * 0000000140067205: jnz     loc_140067560
 * 000000014006720B: mov     [rdi], rax
 * 000000014006720E: inc     rcx
 * 0000000140067211: cmp     byte ptr [rax+rcx], 0
 * 0000000140067215: jnz     short loc_14006720E
 * 0000000140067217: lea     rdx, [rax+1]
 * 000000014006721B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067222: add     rdx, rcx
 * 0000000140067225: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006722A: lea     rax, [rax+1]
 * 000000014006722E: jnz     short loc_140067225
 * 0000000140067230: lea     rcx, [rax+1]
 * 0000000140067234: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006723B: add     rcx, rdx
 * 000000014006723E: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067243: lea     rax, [rax+1]
 * 0000000140067247: jnz     short loc_14006723E
 * 0000000140067249: lea     rdx, [rax+1]
 * 000000014006724D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067254: add     rdx, rcx
 * 0000000140067257: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006725C: lea     rax, [rax+1]
 * 0000000140067260: jnz     short loc_140067257
 * 0000000140067262: lea     rcx, [rax+1]
 * 0000000140067266: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006726D: add     rcx, rdx
 * 0000000140067270: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067275: lea     rax, [rax+1]
 * 0000000140067279: jnz     short loc_140067270
 * 000000014006727B: lea     rdx, [rax+1]
 * 000000014006727F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067286: add     rdx, rcx
 * 0000000140067289: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006728E: lea     rax, [rax+1]
 * 0000000140067292: jnz     short loc_140067289
 * 0000000140067294: lea     rcx, [rax+1]
 * 0000000140067298: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006729F: add     rcx, rdx
 * 00000001400672A2: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400672A7: lea     rax, [rax+1]
 * 00000001400672AB: jnz     short loc_1400672A2
 * 00000001400672AD: lea     rdx, [rax+1]
 * 00000001400672B1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400672B8: add     rdx, rcx
 * 00000001400672BB: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400672C0: lea     rax, [rax+1]
 * 00000001400672C4: jnz     short loc_1400672BB
 * 00000001400672C6: lea     rcx, [rax+1]
 * 00000001400672CA: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400672D1: add     rcx, rdx
 * 00000001400672D4: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400672D9: lea     rax, [rax+1]
 * 00000001400672DD: jnz     short loc_1400672D4
 * 00000001400672DF: lea     rdx, [rax+1]
 * 00000001400672E3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400672EA: add     rdx, rcx
 * 00000001400672ED: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400672F2: lea     rax, [rax+1]
 * 00000001400672F6: jnz     short loc_1400672ED
 * 00000001400672F8: lea     rcx, [rax+1]
 * 00000001400672FC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067303: add     rcx, rdx
 * 0000000140067306: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006730B: lea     rax, [rax+1]
 * 000000014006730F: jnz     short loc_140067306
 * 0000000140067311: lea     rdx, [rax+1]
 * 0000000140067315: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006731C: add     rdx, rcx
 * 000000014006731F: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067324: lea     rax, [rax+1]
 * 0000000140067328: jnz     short loc_14006731F
 * 000000014006732A: lea     rcx, [rax+1]
 * 000000014006732E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067335: add     rcx, rdx
 * 0000000140067338: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006733D: lea     rax, [rax+1]
 * 0000000140067341: jnz     short loc_140067338
 * 0000000140067343: lea     rdx, [rax+1]
 * 0000000140067347: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006734E: add     rdx, rcx
 * 0000000140067351: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067356: lea     rax, [rax+1]
 * 000000014006735A: jnz     short loc_140067351
 * 000000014006735C: lea     rcx, [rax+1]
 * 0000000140067360: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067367: add     rcx, rdx
 * 000000014006736A: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006736F: lea     rax, [rax+1]
 * 0000000140067373: jnz     short loc_14006736A
 * 0000000140067375: lea     rdx, [rax+1]
 * 0000000140067379: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067380: add     rdx, rcx
 * 0000000140067383: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067388: lea     rax, [rax+1]
 * 000000014006738C: jnz     short loc_140067383
 * 000000014006738E: lea     rcx, [rax+1]
 * 0000000140067392: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067399: add     rcx, rdx
 * 000000014006739C: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400673A1: lea     rax, [rax+1]
 * 00000001400673A5: jnz     short loc_14006739C
 * 00000001400673A7: lea     rdx, [rax+1]
 * 00000001400673AB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400673B2: add     rdx, rcx
 * 00000001400673B5: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400673BA: lea     rax, [rax+1]
 * 00000001400673BE: jnz     short loc_1400673B5
 * 00000001400673C0: lea     rcx, [rax+1]
 * 00000001400673C4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400673CB: add     rcx, rdx
 * 00000001400673CE: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400673D3: lea     rax, [rax+1]
 * 00000001400673D7: jnz     short loc_1400673CE
 * 00000001400673D9: lea     rdx, [rax+1]
 * 00000001400673DD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400673E4: add     rdx, rcx
 * 00000001400673E7: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400673EC: lea     rax, [rax+1]
 * 00000001400673F0: jnz     short loc_1400673E7
 * 00000001400673F2: lea     rcx, [rax+1]
 * 00000001400673F6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400673FD: add     rcx, rdx
 * 0000000140067400: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067405: lea     rax, [rax+1]
 * 0000000140067409: jnz     short loc_140067400
 * 000000014006740B: lea     rdx, [rax+1]
 * 000000014006740F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067416: add     rdx, rcx
 * 0000000140067419: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006741E: lea     rax, [rax+1]
 * 0000000140067422: jnz     short loc_140067419
 * 0000000140067424: lea     rcx, [rax+1]
 * 0000000140067428: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006742F: add     rcx, rdx
 * 0000000140067432: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067437: lea     rax, [rax+1]
 * 000000014006743B: jnz     short loc_140067432
 * 000000014006743D: lea     rdx, [rax+1]
 * 0000000140067441: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067448: add     rdx, rcx
 * 000000014006744B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067450: lea     rax, [rax+1]
 * 0000000140067454: jnz     short loc_14006744B
 * 0000000140067456: lea     rcx, [rax+1]
 * 000000014006745A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067461: add     rcx, rdx
 * 0000000140067464: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067469: lea     rax, [rax+1]
 * 000000014006746D: jnz     short loc_140067464
 * 000000014006746F: lea     rdx, [rax+1]
 * 0000000140067473: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006747A: add     rdx, rcx
 * 000000014006747D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067482: lea     rax, [rax+1]
 * 0000000140067486: jnz     short loc_14006747D
 * 0000000140067488: lea     rcx, [rax+1]
 * 000000014006748C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067493: add     rcx, rdx
 * 0000000140067496: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006749B: lea     rax, [rax+1]
 * 000000014006749F: jnz     short loc_140067496
 * 00000001400674A1: lea     rdx, [rax+1]
 * 00000001400674A5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400674AC: add     rdx, rcx
 * 00000001400674AF: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400674B4: lea     rax, [rax+1]
 * 00000001400674B8: jnz     short loc_1400674AF
 * 00000001400674BA: lea     rcx, [rax+1]
 * 00000001400674BE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400674C5: add     rcx, rdx
 * 00000001400674C8: inc     rax
 * 00000001400674CB: cmp     byte ptr [rcx+rax], 0
 * 00000001400674CF: jnz     short loc_1400674C8
 * 00000001400674D1: inc     rax
 * 00000001400674D4: add     rcx, rax
 * 00000001400674D7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400674DE: inc     rax
 * 00000001400674E1: cmp     byte ptr [rcx+rax], 0
 * 00000001400674E5: jnz     short loc_1400674DE
 * 00000001400674E7: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400674EA: inc     rax
 * 00000001400674ED: add     rax, rcx
 * 00000001400674F0: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 00000001400674F7: inc     rcx
 * 00000001400674FA: cmp     byte ptr [rax+rcx], 0
 * 00000001400674FE: jnz     short loc_1400674F7
 * 0000000140067500: inc     rax
 * 0000000140067503: add     rax, rcx
 * 0000000140067506: cmp     edx, 22h ; '"'
 * 0000000140067509: jnz     loc_140067866
 * 000000014006750F: mov     [rdi], rax
 * 0000000140067512: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140067519: inc     rcx
 * 000000014006751C: cmp     byte ptr [rax+rcx], 0
 * 0000000140067520: jnz     short loc_140067519
 * 0000000140067522: lea     rdx, [rax+1]
 * 0000000140067526: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006752D: add     rdx, rcx
 * 0000000140067530: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067535: lea     rax, [rax+1]
 * 0000000140067539: jnz     short loc_140067530
 * 000000014006753B: lea     rcx, [rax+1]
 * 000000014006753F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067546: add     rcx, rdx
 * 0000000140067549: inc     rax
 * 000000014006754C: cmp     byte ptr [rcx+rax], 0
 * 0000000140067550: jnz     short loc_140067549
 * 0000000140067552: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140067555: inc     rax
 * 0000000140067558: add     rax, rcx
 * 000000014006755B: jmp     loc_140067F22
 * 0000000140067560: inc     rcx
 * 0000000140067563: cmp     byte ptr [rax+rcx], 0
 * 0000000140067567: jnz     short loc_140067560
 * 0000000140067569: inc     rcx
 * 000000014006756C: add     rcx, rax
 * 000000014006756F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067576: cmp     edx, 4
 * 0000000140067579: jnz     loc_1400678BD
 * 000000014006757F: mov     [rdi], rcx
 * 0000000140067582: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067587: lea     rax, [rax+1]
 * 000000014006758B: jnz     short loc_140067582
 * 000000014006758D: lea     rdx, [rax+1]
 * 0000000140067591: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067598: add     rdx, rcx
 * 000000014006759B: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400675A0: lea     rax, [rax+1]
 * 00000001400675A4: jnz     short loc_14006759B
 * 00000001400675A6: lea     rcx, [rax+1]
 * 00000001400675AA: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400675B1: add     rcx, rdx
 * 00000001400675B4: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400675B9: lea     rax, [rax+1]
 * 00000001400675BD: jnz     short loc_1400675B4
 * 00000001400675BF: lea     rdx, [rax+1]
 * 00000001400675C3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400675CA: add     rdx, rcx
 * 00000001400675CD: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400675D2: lea     rax, [rax+1]
 * 00000001400675D6: jnz     short loc_1400675CD
 * 00000001400675D8: lea     rcx, [rax+1]
 * 00000001400675DC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400675E3: add     rcx, rdx
 * 00000001400675E6: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400675EB: lea     rax, [rax+1]
 * 00000001400675EF: jnz     short loc_1400675E6
 * 00000001400675F1: lea     rdx, [rax+1]
 * 00000001400675F5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400675FC: add     rdx, rcx
 * 00000001400675FF: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067604: lea     rax, [rax+1]
 * 0000000140067608: jnz     short loc_1400675FF
 * 000000014006760A: lea     rcx, [rax+1]
 * 000000014006760E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067615: add     rcx, rdx
 * 0000000140067618: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006761D: lea     rax, [rax+1]
 * 0000000140067621: jnz     short loc_140067618
 * 0000000140067623: lea     rdx, [rax+1]
 * 0000000140067627: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006762E: add     rdx, rcx
 * 0000000140067631: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067636: lea     rax, [rax+1]
 * 000000014006763A: jnz     short loc_140067631
 * 000000014006763C: lea     rcx, [rax+1]
 * 0000000140067640: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067647: add     rcx, rdx
 * 000000014006764A: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006764F: lea     rax, [rax+1]
 * 0000000140067653: jnz     short loc_14006764A
 * 0000000140067655: lea     rdx, [rax+1]
 * 0000000140067659: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067660: add     rdx, rcx
 * 0000000140067663: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067668: lea     rax, [rax+1]
 * 000000014006766C: jnz     short loc_140067663
 * 000000014006766E: lea     rcx, [rax+1]
 * 0000000140067672: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067679: add     rcx, rdx
 * 000000014006767C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067681: lea     rax, [rax+1]
 * 0000000140067685: jnz     short loc_14006767C
 * 0000000140067687: lea     rdx, [rax+1]
 * 000000014006768B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067692: add     rdx, rcx
 * 0000000140067695: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006769A: lea     rax, [rax+1]
 * 000000014006769E: jnz     short loc_140067695
 * 00000001400676A0: lea     rcx, [rax+1]
 * 00000001400676A4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400676AB: add     rcx, rdx
 * 00000001400676AE: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400676B3: lea     rax, [rax+1]
 * 00000001400676B7: jnz     short loc_1400676AE
 * 00000001400676B9: lea     rdx, [rax+1]
 * 00000001400676BD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400676C4: add     rdx, rcx
 * 00000001400676C7: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400676CC: lea     rax, [rax+1]
 * 00000001400676D0: jnz     short loc_1400676C7
 * 00000001400676D2: lea     rcx, [rax+1]
 * 00000001400676D6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400676DD: add     rcx, rdx
 * 00000001400676E0: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400676E5: lea     rax, [rax+1]
 * 00000001400676E9: jnz     short loc_1400676E0
 * 00000001400676EB: lea     rdx, [rax+1]
 * 00000001400676EF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400676F6: add     rdx, rcx
 * 00000001400676F9: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400676FE: lea     rax, [rax+1]
 * 0000000140067702: jnz     short loc_1400676F9
 * 0000000140067704: lea     rcx, [rax+1]
 * 0000000140067708: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006770F: add     rcx, rdx
 * 0000000140067712: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067717: lea     rax, [rax+1]
 * 000000014006771B: jnz     short loc_140067712
 * 000000014006771D: lea     rdx, [rax+1]
 * 0000000140067721: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067728: add     rdx, rcx
 * 000000014006772B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067730: lea     rax, [rax+1]
 * 0000000140067734: jnz     short loc_14006772B
 * 0000000140067736: lea     rcx, [rax+1]
 * 000000014006773A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067741: add     rcx, rdx
 * 0000000140067744: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067749: lea     rax, [rax+1]
 * 000000014006774D: jnz     short loc_140067744
 * 000000014006774F: lea     rdx, [rax+1]
 * 0000000140067753: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006775A: add     rdx, rcx
 * 000000014006775D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067762: lea     rax, [rax+1]
 * 0000000140067766: jnz     short loc_14006775D
 * 0000000140067768: lea     rcx, [rax+1]
 * 000000014006776C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067773: add     rcx, rdx
 * 0000000140067776: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006777B: lea     rax, [rax+1]
 * 000000014006777F: jnz     short loc_140067776
 * 0000000140067781: lea     rdx, [rax+1]
 * 0000000140067785: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006778C: add     rdx, rcx
 * 000000014006778F: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067794: lea     rax, [rax+1]
 * 0000000140067798: jnz     short loc_14006778F
 * 000000014006779A: lea     rcx, [rax+1]
 * 000000014006779E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400677A5: add     rcx, rdx
 * 00000001400677A8: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400677AD: lea     rax, [rax+1]
 * 00000001400677B1: jnz     short loc_1400677A8
 * 00000001400677B3: lea     rdx, [rax+1]
 * 00000001400677B7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400677BE: add     rdx, rcx
 * 00000001400677C1: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400677C6: lea     rax, [rax+1]
 * 00000001400677CA: jnz     short loc_1400677C1
 * 00000001400677CC: lea     rcx, [rax+1]
 * 00000001400677D0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400677D7: add     rcx, rdx
 * 00000001400677DA: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400677DF: lea     rax, [rax+1]
 * 00000001400677E3: jnz     short loc_1400677DA
 * 00000001400677E5: lea     rdx, [rax+1]
 * 00000001400677E9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400677F0: add     rdx, rcx
 * 00000001400677F3: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400677F8: lea     rax, [rax+1]
 * 00000001400677FC: jnz     short loc_1400677F3
 * 00000001400677FE: lea     rcx, [rax+1]
 * 0000000140067802: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067809: add     rcx, rdx
 * 000000014006780C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067811: lea     rax, [rax+1]
 * 0000000140067815: jnz     short loc_14006780C
 * 0000000140067817: lea     rdx, [rax+1]
 * 000000014006781B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067822: add     rdx, rcx
 * 0000000140067825: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006782A: lea     rax, [rax+1]
 * 000000014006782E: jnz     short loc_140067825
 * 0000000140067830: lea     rcx, [rax+1]
 * 0000000140067834: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006783B: add     rcx, rdx
 * 000000014006783E: inc     rax
 * 0000000140067841: cmp     byte ptr [rcx+rax], 0
 * 0000000140067845: jnz     short loc_14006783E
 * 0000000140067847: inc     rax
 * 000000014006784A: add     rcx, rax
 * 000000014006784D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067854: inc     rax
 * 0000000140067857: cmp     byte ptr [rcx+rax], 0
 * 000000014006785B: jnz     short loc_140067854
 * 000000014006785D: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140067860: inc     rax
 * 0000000140067863: add     rax, rcx
 * 0000000140067866: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006786D: inc     rcx
 * 0000000140067870: cmp     byte ptr [rax+rcx], 0
 * 0000000140067874: jnz     short loc_14006786D
 * 0000000140067876: inc     rax
 * 0000000140067879: add     rax, rcx
 * 000000014006787C: cmp     edx, 23h ; '#'
 * 000000014006787F: jnz     loc_140067BC1
 * 0000000140067885: mov     [rdi], rax
 * 0000000140067888: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006788F: inc     rcx
 * 0000000140067892: cmp     byte ptr [rax+rcx], 0
 * 0000000140067896: jnz     short loc_14006788F
 * 0000000140067898: lea     rdx, [rax+1]
 * 000000014006789C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400678A3: add     rdx, rcx
 * 00000001400678A6: inc     rax
 * 00000001400678A9: cmp     byte ptr [rdx+rax], 0
 * 00000001400678AD: jnz     short loc_1400678A6
 * 00000001400678AF: inc     rax
 * 00000001400678B2: add     rax, rdx
 * 00000001400678B5: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400678B8: jmp     loc_140067F22
 * 00000001400678BD: inc     rax
 * 00000001400678C0: cmp     byte ptr [rcx+rax], 0
 * 00000001400678C4: jnz     short loc_1400678BD
 * 00000001400678C6: inc     rax
 * 00000001400678C9: add     rax, rcx
 * 00000001400678CC: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 00000001400678D3: cmp     edx, 5
 * 00000001400678D6: jnz     loc_140067BFE
 * 00000001400678DC: mov     [rdi], rax
 * 00000001400678DF: inc     rcx
 * 00000001400678E2: cmp     byte ptr [rax+rcx], 0
 * 00000001400678E6: jnz     short loc_1400678DF
 * 00000001400678E8: lea     rdx, [rax+1]
 * 00000001400678EC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400678F3: add     rdx, rcx
 * 00000001400678F6: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400678FB: lea     rax, [rax+1]
 * 00000001400678FF: jnz     short loc_1400678F6
 * 0000000140067901: lea     rcx, [rax+1]
 * 0000000140067905: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006790C: add     rcx, rdx
 * 000000014006790F: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067914: lea     rax, [rax+1]
 * 0000000140067918: jnz     short loc_14006790F
 * 000000014006791A: lea     rdx, [rax+1]
 * 000000014006791E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067925: add     rdx, rcx
 * 0000000140067928: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006792D: lea     rax, [rax+1]
 * 0000000140067931: jnz     short loc_140067928
 * 0000000140067933: lea     rcx, [rax+1]
 * 0000000140067937: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006793E: add     rcx, rdx
 * 0000000140067941: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067946: lea     rax, [rax+1]
 * 000000014006794A: jnz     short loc_140067941
 * 000000014006794C: lea     rdx, [rax+1]
 * 0000000140067950: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067957: add     rdx, rcx
 * 000000014006795A: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006795F: lea     rax, [rax+1]
 * 0000000140067963: jnz     short loc_14006795A
 * 0000000140067965: lea     rcx, [rax+1]
 * 0000000140067969: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067970: add     rcx, rdx
 * 0000000140067973: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067978: lea     rax, [rax+1]
 * 000000014006797C: jnz     short loc_140067973
 * 000000014006797E: lea     rdx, [rax+1]
 * 0000000140067982: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067989: add     rdx, rcx
 * 000000014006798C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067991: lea     rax, [rax+1]
 * 0000000140067995: jnz     short loc_14006798C
 * 0000000140067997: lea     rcx, [rax+1]
 * 000000014006799B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400679A2: add     rcx, rdx
 * 00000001400679A5: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400679AA: lea     rax, [rax+1]
 * 00000001400679AE: jnz     short loc_1400679A5
 * 00000001400679B0: lea     rdx, [rax+1]
 * 00000001400679B4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400679BB: add     rdx, rcx
 * 00000001400679BE: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400679C3: lea     rax, [rax+1]
 * 00000001400679C7: jnz     short loc_1400679BE
 * 00000001400679C9: lea     rcx, [rax+1]
 * 00000001400679CD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400679D4: add     rcx, rdx
 * 00000001400679D7: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400679DC: lea     rax, [rax+1]
 * 00000001400679E0: jnz     short loc_1400679D7
 * 00000001400679E2: lea     rdx, [rax+1]
 * 00000001400679E6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400679ED: add     rdx, rcx
 * 00000001400679F0: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400679F5: lea     rax, [rax+1]
 * 00000001400679F9: jnz     short loc_1400679F0
 * 00000001400679FB: lea     rcx, [rax+1]
 * 00000001400679FF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067A06: add     rcx, rdx
 * 0000000140067A09: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067A0E: lea     rax, [rax+1]
 * 0000000140067A12: jnz     short loc_140067A09
 * 0000000140067A14: lea     rdx, [rax+1]
 * 0000000140067A18: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067A1F: add     rdx, rcx
 * 0000000140067A22: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067A27: lea     rax, [rax+1]
 * 0000000140067A2B: jnz     short loc_140067A22
 * 0000000140067A2D: lea     rcx, [rax+1]
 * 0000000140067A31: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067A38: add     rcx, rdx
 * 0000000140067A3B: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067A40: lea     rax, [rax+1]
 * 0000000140067A44: jnz     short loc_140067A3B
 * 0000000140067A46: lea     rdx, [rax+1]
 * 0000000140067A4A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067A51: add     rdx, rcx
 * 0000000140067A54: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067A59: lea     rax, [rax+1]
 * 0000000140067A5D: jnz     short loc_140067A54
 * 0000000140067A5F: lea     rcx, [rax+1]
 * 0000000140067A63: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067A6A: add     rcx, rdx
 * 0000000140067A6D: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067A72: lea     rax, [rax+1]
 * 0000000140067A76: jnz     short loc_140067A6D
 * 0000000140067A78: lea     rdx, [rax+1]
 * 0000000140067A7C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067A83: add     rdx, rcx
 * 0000000140067A86: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067A8B: lea     rax, [rax+1]
 * 0000000140067A8F: jnz     short loc_140067A86
 * 0000000140067A91: lea     rcx, [rax+1]
 * 0000000140067A95: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067A9C: add     rcx, rdx
 * 0000000140067A9F: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067AA4: lea     rax, [rax+1]
 * 0000000140067AA8: jnz     short loc_140067A9F
 * 0000000140067AAA: lea     rdx, [rax+1]
 * 0000000140067AAE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067AB5: add     rdx, rcx
 * 0000000140067AB8: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067ABD: lea     rax, [rax+1]
 * 0000000140067AC1: jnz     short loc_140067AB8
 * 0000000140067AC3: lea     rcx, [rax+1]
 * 0000000140067AC7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067ACE: add     rcx, rdx
 * 0000000140067AD1: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067AD6: lea     rax, [rax+1]
 * 0000000140067ADA: jnz     short loc_140067AD1
 * 0000000140067ADC: lea     rdx, [rax+1]
 * 0000000140067AE0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067AE7: add     rdx, rcx
 * 0000000140067AEA: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067AEF: lea     rax, [rax+1]
 * 0000000140067AF3: jnz     short loc_140067AEA
 * 0000000140067AF5: lea     rcx, [rax+1]
 * 0000000140067AF9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067B00: add     rcx, rdx
 * 0000000140067B03: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067B08: lea     rax, [rax+1]
 * 0000000140067B0C: jnz     short loc_140067B03
 * 0000000140067B0E: lea     rdx, [rax+1]
 * 0000000140067B12: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067B19: add     rdx, rcx
 * 0000000140067B1C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067B21: lea     rax, [rax+1]
 * 0000000140067B25: jnz     short loc_140067B1C
 * 0000000140067B27: lea     rcx, [rax+1]
 * 0000000140067B2B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067B32: add     rcx, rdx
 * 0000000140067B35: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067B3A: lea     rax, [rax+1]
 * 0000000140067B3E: jnz     short loc_140067B35
 * 0000000140067B40: lea     rdx, [rax+1]
 * 0000000140067B44: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067B4B: add     rdx, rcx
 * 0000000140067B4E: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067B53: lea     rax, [rax+1]
 * 0000000140067B57: jnz     short loc_140067B4E
 * 0000000140067B59: lea     rcx, [rax+1]
 * 0000000140067B5D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067B64: add     rcx, rdx
 * 0000000140067B67: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067B6C: lea     rax, [rax+1]
 * 0000000140067B70: jnz     short loc_140067B67
 * 0000000140067B72: lea     rdx, [rax+1]
 * 0000000140067B76: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067B7D: add     rdx, rcx
 * 0000000140067B80: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067B85: lea     rax, [rax+1]
 * 0000000140067B89: jnz     short loc_140067B80
 * 0000000140067B8B: lea     rcx, [rax+1]
 * 0000000140067B8F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067B96: add     rcx, rdx
 * 0000000140067B99: inc     rax
 * 0000000140067B9C: cmp     byte ptr [rcx+rax], 0
 * 0000000140067BA0: jnz     short loc_140067B99
 * 0000000140067BA2: inc     rax
 * 0000000140067BA5: add     rcx, rax
 * 0000000140067BA8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067BAF: inc     rax
 * 0000000140067BB2: cmp     byte ptr [rcx+rax], 0
 * 0000000140067BB6: jnz     short loc_140067BAF
 * 0000000140067BB8: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140067BBB: inc     rax
 * 0000000140067BBE: add     rax, rcx
 * 0000000140067BC1: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140067BC8: inc     rcx
 * 0000000140067BCB: cmp     byte ptr [rax+rcx], 0
 * 0000000140067BCF: jnz     short loc_140067BC8
 * 0000000140067BD1: inc     rax
 * 0000000140067BD4: add     rax, rcx
 * 0000000140067BD7: cmp     edx, 24h ; '$'
 * 0000000140067BDA: jnz     loc_140067F04
 * 0000000140067BE0: mov     [rdi], rax
 * 0000000140067BE3: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140067BEA: inc     rcx
 * 0000000140067BED: cmp     byte ptr [rax+rcx], 0
 * 0000000140067BF1: jnz     short loc_140067BEA
 * 0000000140067BF3: inc     rax
 * 0000000140067BF6: add     rax, rcx
 * 0000000140067BF9: jmp     loc_140067F22
 * 0000000140067BFE: inc     rcx
 * 0000000140067C01: cmp     byte ptr [rax+rcx], 0
 * 0000000140067C05: jnz     short loc_140067BFE
 * 0000000140067C07: inc     rcx
 * 0000000140067C0A: add     rcx, rax
 * 0000000140067C0D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067C14: cmp     edx, 6
 * 0000000140067C17: jnz     loc_140067F75
 * 0000000140067C1D: mov     [rdi], rcx
 * 0000000140067C20: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067C25: lea     rax, [rax+1]
 * 0000000140067C29: jnz     short loc_140067C20
 * 0000000140067C2B: lea     rdx, [rax+1]
 * 0000000140067C2F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067C36: add     rdx, rcx
 * 0000000140067C39: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067C3E: lea     rax, [rax+1]
 * 0000000140067C42: jnz     short loc_140067C39
 * 0000000140067C44: lea     rcx, [rax+1]
 * 0000000140067C48: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067C4F: add     rcx, rdx
 * 0000000140067C52: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067C57: lea     rax, [rax+1]
 * 0000000140067C5B: jnz     short loc_140067C52
 * 0000000140067C5D: lea     rdx, [rax+1]
 * 0000000140067C61: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067C68: add     rdx, rcx
 * 0000000140067C6B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067C70: lea     rax, [rax+1]
 * 0000000140067C74: jnz     short loc_140067C6B
 * 0000000140067C76: lea     rcx, [rax+1]
 * 0000000140067C7A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067C81: add     rcx, rdx
 * 0000000140067C84: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067C89: lea     rax, [rax+1]
 * 0000000140067C8D: jnz     short loc_140067C84
 * 0000000140067C8F: lea     rdx, [rax+1]
 * 0000000140067C93: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067C9A: add     rdx, rcx
 * 0000000140067C9D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067CA2: lea     rax, [rax+1]
 * 0000000140067CA6: jnz     short loc_140067C9D
 * 0000000140067CA8: lea     rcx, [rax+1]
 * 0000000140067CAC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067CB3: add     rcx, rdx
 * 0000000140067CB6: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067CBB: lea     rax, [rax+1]
 * 0000000140067CBF: jnz     short loc_140067CB6
 * 0000000140067CC1: lea     rdx, [rax+1]
 * 0000000140067CC5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067CCC: add     rdx, rcx
 * 0000000140067CCF: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067CD4: lea     rax, [rax+1]
 * 0000000140067CD8: jnz     short loc_140067CCF
 * 0000000140067CDA: lea     rcx, [rax+1]
 * 0000000140067CDE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067CE5: add     rcx, rdx
 * 0000000140067CE8: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067CED: lea     rax, [rax+1]
 * 0000000140067CF1: jnz     short loc_140067CE8
 * 0000000140067CF3: lea     rdx, [rax+1]
 * 0000000140067CF7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067CFE: add     rdx, rcx
 * 0000000140067D01: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067D06: lea     rax, [rax+1]
 * 0000000140067D0A: jnz     short loc_140067D01
 * 0000000140067D0C: lea     rcx, [rax+1]
 * 0000000140067D10: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067D17: add     rcx, rdx
 * 0000000140067D1A: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067D1F: lea     rax, [rax+1]
 * 0000000140067D23: jnz     short loc_140067D1A
 * 0000000140067D25: lea     rdx, [rax+1]
 * 0000000140067D29: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067D30: add     rdx, rcx
 * 0000000140067D33: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067D38: lea     rax, [rax+1]
 * 0000000140067D3C: jnz     short loc_140067D33
 * 0000000140067D3E: lea     rcx, [rax+1]
 * 0000000140067D42: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067D49: add     rcx, rdx
 * 0000000140067D4C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067D51: lea     rax, [rax+1]
 * 0000000140067D55: jnz     short loc_140067D4C
 * 0000000140067D57: lea     rdx, [rax+1]
 * 0000000140067D5B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067D62: add     rdx, rcx
 * 0000000140067D65: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067D6A: lea     rax, [rax+1]
 * 0000000140067D6E: jnz     short loc_140067D65
 * 0000000140067D70: lea     rcx, [rax+1]
 * 0000000140067D74: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067D7B: add     rcx, rdx
 * 0000000140067D7E: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067D83: lea     rax, [rax+1]
 * 0000000140067D87: jnz     short loc_140067D7E
 * 0000000140067D89: lea     rdx, [rax+1]
 * 0000000140067D8D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067D94: add     rdx, rcx
 * 0000000140067D97: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067D9C: lea     rax, [rax+1]
 * 0000000140067DA0: jnz     short loc_140067D97
 * 0000000140067DA2: lea     rcx, [rax+1]
 * 0000000140067DA6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067DAD: add     rcx, rdx
 * 0000000140067DB0: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067DB5: lea     rax, [rax+1]
 * 0000000140067DB9: jnz     short loc_140067DB0
 * 0000000140067DBB: lea     rdx, [rax+1]
 * 0000000140067DBF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067DC6: add     rdx, rcx
 * 0000000140067DC9: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067DCE: lea     rax, [rax+1]
 * 0000000140067DD2: jnz     short loc_140067DC9
 * 0000000140067DD4: lea     rcx, [rax+1]
 * 0000000140067DD8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067DDF: add     rcx, rdx
 * 0000000140067DE2: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067DE7: lea     rax, [rax+1]
 * 0000000140067DEB: jnz     short loc_140067DE2
 * 0000000140067DED: lea     rdx, [rax+1]
 * 0000000140067DF1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067DF8: add     rdx, rcx
 * 0000000140067DFB: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067E00: lea     rax, [rax+1]
 * 0000000140067E04: jnz     short loc_140067DFB
 * 0000000140067E06: lea     rcx, [rax+1]
 * 0000000140067E0A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067E11: add     rcx, rdx
 * 0000000140067E14: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067E19: lea     rax, [rax+1]
 * 0000000140067E1D: jnz     short loc_140067E14
 * 0000000140067E1F: lea     rdx, [rax+1]
 * 0000000140067E23: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067E2A: add     rdx, rcx
 * 0000000140067E2D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067E32: lea     rax, [rax+1]
 * 0000000140067E36: jnz     short loc_140067E2D
 * 0000000140067E38: lea     rcx, [rax+1]
 * 0000000140067E3C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067E43: add     rcx, rdx
 * 0000000140067E46: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067E4B: lea     rax, [rax+1]
 * 0000000140067E4F: jnz     short loc_140067E46
 * 0000000140067E51: lea     rdx, [rax+1]
 * 0000000140067E55: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067E5C: add     rdx, rcx
 * 0000000140067E5F: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067E64: lea     rax, [rax+1]
 * 0000000140067E68: jnz     short loc_140067E5F
 * 0000000140067E6A: lea     rcx, [rax+1]
 * 0000000140067E6E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067E75: add     rcx, rdx
 * 0000000140067E78: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067E7D: lea     rax, [rax+1]
 * 0000000140067E81: jnz     short loc_140067E78
 * 0000000140067E83: lea     rdx, [rax+1]
 * 0000000140067E87: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067E8E: add     rdx, rcx
 * 0000000140067E91: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067E96: lea     rax, [rax+1]
 * 0000000140067E9A: jnz     short loc_140067E91
 * 0000000140067E9C: lea     rcx, [rax+1]
 * 0000000140067EA0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067EA7: add     rcx, rdx
 * 0000000140067EAA: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067EAF: lea     rax, [rax+1]
 * 0000000140067EB3: jnz     short loc_140067EAA
 * 0000000140067EB5: lea     rdx, [rax+1]
 * 0000000140067EB9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067EC0: add     rdx, rcx
 * 0000000140067EC3: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067EC8: lea     rax, [rax+1]
 * 0000000140067ECC: jnz     short loc_140067EC3
 * 0000000140067ECE: lea     rcx, [rax+1]
 * 0000000140067ED2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067ED9: add     rcx, rdx
 * 0000000140067EDC: inc     rax
 * 0000000140067EDF: cmp     byte ptr [rcx+rax], 0
 * 0000000140067EE3: jnz     short loc_140067EDC
 * 0000000140067EE5: inc     rax
 * 0000000140067EE8: add     rcx, rax
 * 0000000140067EEB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067EF2: inc     rax
 * 0000000140067EF5: cmp     byte ptr [rcx+rax], 0
 * 0000000140067EF9: jnz     short loc_140067EF2
 * 0000000140067EFB: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140067EFE: inc     rax
 * 0000000140067F01: add     rax, rcx
 * 0000000140067F04: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140067F0B: inc     rcx
 * 0000000140067F0E: cmp     byte ptr [rax+rcx], 0
 * 0000000140067F12: jnz     short loc_140067F0B
 * 0000000140067F14: inc     rax
 * 0000000140067F17: add     rax, rcx
 * 0000000140067F1A: cmp     edx, 25h ; '%'
 * 0000000140067F1D: jnz     short loc_140067F22
 * 0000000140067F1F: mov     [rdi], rax
 * 0000000140067F22: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140067F29: cmp     byte ptr [rax+rcx+1], 0
 * 0000000140067F2E: lea     rcx, [rcx+1]
 * 0000000140067F32: jnz     short loc_140067F29
 * 0000000140067F34: lea     r15, [rcx+1]
 * 0000000140067F38: add     rdi, 8
 * 0000000140067F3C: add     r15, rax
 * 0000000140067F3F: sub     r8, 1
 * 0000000140067F43: jnz     loc_140066707
 * 0000000140067F49: lea     ecx, [r8+18h]
 * 0000000140067F4D: call    WlSecureDesktop_midl_user_allocate
 * 0000000140067F52: lea     rcx, [rbp+1170h+var_EB0]
 * 0000000140067F59: mov     r15, rax
 * 0000000140067F5C: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 0000000140067F61: test    r15, r15
 * 0000000140067F64: jnz     loc_14006AD93
 * 0000000140067F6A: mov     r13d, 8007000Eh
 * 0000000140067F70: jmp     loc_14006AEE3
 * 0000000140067F75: inc     rax
 * 0000000140067F78: cmp     byte ptr [rcx+rax], 0
 * 0000000140067F7C: jnz     short loc_140067F75
 * 0000000140067F7E: inc     rax
 * 0000000140067F81: add     rax, rcx
 * 0000000140067F84: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140067F8B: cmp     edx, 7
 * 0000000140067F8E: jnz     loc_14006827E
 * 0000000140067F94: mov     [rdi], rax
 * 0000000140067F97: inc     rcx
 * 0000000140067F9A: cmp     byte ptr [rax+rcx], 0
 * 0000000140067F9E: jnz     short loc_140067F97
 * 0000000140067FA0: lea     rdx, [rax+1]
 * 0000000140067FA4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067FAB: add     rdx, rcx
 * 0000000140067FAE: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067FB3: lea     rax, [rax+1]
 * 0000000140067FB7: jnz     short loc_140067FAE
 * 0000000140067FB9: lea     rcx, [rax+1]
 * 0000000140067FBD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067FC4: add     rcx, rdx
 * 0000000140067FC7: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067FCC: lea     rax, [rax+1]
 * 0000000140067FD0: jnz     short loc_140067FC7
 * 0000000140067FD2: lea     rdx, [rax+1]
 * 0000000140067FD6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067FDD: add     rdx, rcx
 * 0000000140067FE0: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140067FE5: lea     rax, [rax+1]
 * 0000000140067FE9: jnz     short loc_140067FE0
 * 0000000140067FEB: lea     rcx, [rax+1]
 * 0000000140067FEF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140067FF6: add     rcx, rdx
 * 0000000140067FF9: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140067FFE: lea     rax, [rax+1]
 * 0000000140068002: jnz     short loc_140067FF9
 * 0000000140068004: lea     rdx, [rax+1]
 * 0000000140068008: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006800F: add     rdx, rcx
 * 0000000140068012: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068017: lea     rax, [rax+1]
 * 000000014006801B: jnz     short loc_140068012
 * 000000014006801D: lea     rcx, [rax+1]
 * 0000000140068021: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068028: add     rcx, rdx
 * 000000014006802B: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068030: lea     rax, [rax+1]
 * 0000000140068034: jnz     short loc_14006802B
 * 0000000140068036: lea     rdx, [rax+1]
 * 000000014006803A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068041: add     rdx, rcx
 * 0000000140068044: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068049: lea     rax, [rax+1]
 * 000000014006804D: jnz     short loc_140068044
 * 000000014006804F: lea     rcx, [rax+1]
 * 0000000140068053: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006805A: add     rcx, rdx
 * 000000014006805D: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068062: lea     rax, [rax+1]
 * 0000000140068066: jnz     short loc_14006805D
 * 0000000140068068: lea     rdx, [rax+1]
 * 000000014006806C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068073: add     rdx, rcx
 * 0000000140068076: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006807B: lea     rax, [rax+1]
 * 000000014006807F: jnz     short loc_140068076
 * 0000000140068081: lea     rcx, [rax+1]
 * 0000000140068085: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006808C: add     rcx, rdx
 * 000000014006808F: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068094: lea     rax, [rax+1]
 * 0000000140068098: jnz     short loc_14006808F
 * 000000014006809A: lea     rdx, [rax+1]
 * 000000014006809E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400680A5: add     rdx, rcx
 * 00000001400680A8: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400680AD: lea     rax, [rax+1]
 * 00000001400680B1: jnz     short loc_1400680A8
 * 00000001400680B3: lea     rcx, [rax+1]
 * 00000001400680B7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400680BE: add     rcx, rdx
 * 00000001400680C1: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400680C6: lea     rax, [rax+1]
 * 00000001400680CA: jnz     short loc_1400680C1
 * 00000001400680CC: lea     rdx, [rax+1]
 * 00000001400680D0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400680D7: add     rdx, rcx
 * 00000001400680DA: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400680DF: lea     rax, [rax+1]
 * 00000001400680E3: jnz     short loc_1400680DA
 * 00000001400680E5: lea     rcx, [rax+1]
 * 00000001400680E9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400680F0: add     rcx, rdx
 * 00000001400680F3: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400680F8: lea     rax, [rax+1]
 * 00000001400680FC: jnz     short loc_1400680F3
 * 00000001400680FE: lea     rdx, [rax+1]
 * 0000000140068102: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068109: add     rdx, rcx
 * 000000014006810C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068111: lea     rax, [rax+1]
 * 0000000140068115: jnz     short loc_14006810C
 * 0000000140068117: lea     rcx, [rax+1]
 * 000000014006811B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068122: add     rcx, rdx
 * 0000000140068125: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006812A: lea     rax, [rax+1]
 * 000000014006812E: jnz     short loc_140068125
 * 0000000140068130: lea     rdx, [rax+1]
 * 0000000140068134: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006813B: add     rdx, rcx
 * 000000014006813E: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068143: lea     rax, [rax+1]
 * 0000000140068147: jnz     short loc_14006813E
 * 0000000140068149: lea     rcx, [rax+1]
 * 000000014006814D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068154: add     rcx, rdx
 * 0000000140068157: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006815C: lea     rax, [rax+1]
 * 0000000140068160: jnz     short loc_140068157
 * 0000000140068162: lea     rdx, [rax+1]
 * 0000000140068166: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006816D: add     rdx, rcx
 * 0000000140068170: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068175: lea     rax, [rax+1]
 * 0000000140068179: jnz     short loc_140068170
 * 000000014006817B: lea     rcx, [rax+1]
 * 000000014006817F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068186: add     rcx, rdx
 * 0000000140068189: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006818E: lea     rax, [rax+1]
 * 0000000140068192: jnz     short loc_140068189
 * 0000000140068194: lea     rdx, [rax+1]
 * 0000000140068198: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006819F: add     rdx, rcx
 * 00000001400681A2: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400681A7: lea     rax, [rax+1]
 * 00000001400681AB: jnz     short loc_1400681A2
 * 00000001400681AD: lea     rcx, [rax+1]
 * 00000001400681B1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400681B8: add     rcx, rdx
 * 00000001400681BB: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400681C0: lea     rax, [rax+1]
 * 00000001400681C4: jnz     short loc_1400681BB
 * 00000001400681C6: lea     rdx, [rax+1]
 * 00000001400681CA: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400681D1: add     rdx, rcx
 * 00000001400681D4: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400681D9: lea     rax, [rax+1]
 * 00000001400681DD: jnz     short loc_1400681D4
 * 00000001400681DF: lea     rcx, [rax+1]
 * 00000001400681E3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400681EA: add     rcx, rdx
 * 00000001400681ED: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400681F2: lea     rax, [rax+1]
 * 00000001400681F6: jnz     short loc_1400681ED
 * 00000001400681F8: lea     rdx, [rax+1]
 * 00000001400681FC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068203: add     rdx, rcx
 * 0000000140068206: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006820B: lea     rax, [rax+1]
 * 000000014006820F: jnz     short loc_140068206
 * 0000000140068211: lea     rcx, [rax+1]
 * 0000000140068215: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006821C: add     rcx, rdx
 * 000000014006821F: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068224: lea     rax, [rax+1]
 * 0000000140068228: jnz     short loc_14006821F
 * 000000014006822A: lea     rdx, [rax+1]
 * 000000014006822E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068235: add     rdx, rcx
 * 0000000140068238: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006823D: lea     rax, [rax+1]
 * 0000000140068241: jnz     short loc_140068238
 * 0000000140068243: lea     rcx, [rax+1]
 * 0000000140068247: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006824E: add     rcx, rdx
 * 0000000140068251: inc     rax
 * 0000000140068254: cmp     byte ptr [rcx+rax], 0
 * 0000000140068258: jnz     short loc_140068251
 * 000000014006825A: inc     rax
 * 000000014006825D: add     rcx, rax
 * 0000000140068260: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068267: inc     rax
 * 000000014006826A: cmp     byte ptr [rcx+rax], 0
 * 000000014006826E: jnz     short loc_140068267
 * 0000000140068270: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140068273: inc     rax
 * 0000000140068276: add     rax, rcx
 * 0000000140068279: jmp     loc_140067F22
 * 000000014006827E: inc     rcx
 * 0000000140068281: cmp     byte ptr [rax+rcx], 0
 * 0000000140068285: jnz     short loc_14006827E
 * 0000000140068287: inc     rcx
 * 000000014006828A: add     rcx, rax
 * 000000014006828D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068294: cmp     edx, 8
 * 0000000140068297: jnz     loc_140068573
 * 000000014006829D: mov     [rdi], rcx
 * 00000001400682A0: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400682A5: lea     rax, [rax+1]
 * 00000001400682A9: jnz     short loc_1400682A0
 * 00000001400682AB: lea     rdx, [rax+1]
 * 00000001400682AF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400682B6: add     rdx, rcx
 * 00000001400682B9: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400682BE: lea     rax, [rax+1]
 * 00000001400682C2: jnz     short loc_1400682B9
 * 00000001400682C4: lea     rcx, [rax+1]
 * 00000001400682C8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400682CF: add     rcx, rdx
 * 00000001400682D2: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400682D7: lea     rax, [rax+1]
 * 00000001400682DB: jnz     short loc_1400682D2
 * 00000001400682DD: lea     rdx, [rax+1]
 * 00000001400682E1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400682E8: add     rdx, rcx
 * 00000001400682EB: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400682F0: lea     rax, [rax+1]
 * 00000001400682F4: jnz     short loc_1400682EB
 * 00000001400682F6: lea     rcx, [rax+1]
 * 00000001400682FA: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068301: add     rcx, rdx
 * 0000000140068304: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068309: lea     rax, [rax+1]
 * 000000014006830D: jnz     short loc_140068304
 * 000000014006830F: lea     rdx, [rax+1]
 * 0000000140068313: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006831A: add     rdx, rcx
 * 000000014006831D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068322: lea     rax, [rax+1]
 * 0000000140068326: jnz     short loc_14006831D
 * 0000000140068328: lea     rcx, [rax+1]
 * 000000014006832C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068333: add     rcx, rdx
 * 0000000140068336: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006833B: lea     rax, [rax+1]
 * 000000014006833F: jnz     short loc_140068336
 * 0000000140068341: lea     rdx, [rax+1]
 * 0000000140068345: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006834C: add     rdx, rcx
 * 000000014006834F: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068354: lea     rax, [rax+1]
 * 0000000140068358: jnz     short loc_14006834F
 * 000000014006835A: lea     rcx, [rax+1]
 * 000000014006835E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068365: add     rcx, rdx
 * 0000000140068368: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006836D: lea     rax, [rax+1]
 * 0000000140068371: jnz     short loc_140068368
 * 0000000140068373: lea     rdx, [rax+1]
 * 0000000140068377: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006837E: add     rdx, rcx
 * 0000000140068381: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068386: lea     rax, [rax+1]
 * 000000014006838A: jnz     short loc_140068381
 * 000000014006838C: lea     rcx, [rax+1]
 * 0000000140068390: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068397: add     rcx, rdx
 * 000000014006839A: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006839F: lea     rax, [rax+1]
 * 00000001400683A3: jnz     short loc_14006839A
 * 00000001400683A5: lea     rdx, [rax+1]
 * 00000001400683A9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400683B0: add     rdx, rcx
 * 00000001400683B3: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400683B8: lea     rax, [rax+1]
 * 00000001400683BC: jnz     short loc_1400683B3
 * 00000001400683BE: lea     rcx, [rax+1]
 * 00000001400683C2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400683C9: add     rcx, rdx
 * 00000001400683CC: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400683D1: lea     rax, [rax+1]
 * 00000001400683D5: jnz     short loc_1400683CC
 * 00000001400683D7: lea     rdx, [rax+1]
 * 00000001400683DB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400683E2: add     rdx, rcx
 * 00000001400683E5: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400683EA: lea     rax, [rax+1]
 * 00000001400683EE: jnz     short loc_1400683E5
 * 00000001400683F0: lea     rcx, [rax+1]
 * 00000001400683F4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400683FB: add     rcx, rdx
 * 00000001400683FE: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068403: lea     rax, [rax+1]
 * 0000000140068407: jnz     short loc_1400683FE
 * 0000000140068409: lea     rdx, [rax+1]
 * 000000014006840D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068414: add     rdx, rcx
 * 0000000140068417: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006841C: lea     rax, [rax+1]
 * 0000000140068420: jnz     short loc_140068417
 * 0000000140068422: lea     rcx, [rax+1]
 * 0000000140068426: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006842D: add     rcx, rdx
 * 0000000140068430: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068435: lea     rax, [rax+1]
 * 0000000140068439: jnz     short loc_140068430
 * 000000014006843B: lea     rdx, [rax+1]
 * 000000014006843F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068446: add     rdx, rcx
 * 0000000140068449: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006844E: lea     rax, [rax+1]
 * 0000000140068452: jnz     short loc_140068449
 * 0000000140068454: lea     rcx, [rax+1]
 * 0000000140068458: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006845F: add     rcx, rdx
 * 0000000140068462: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068467: lea     rax, [rax+1]
 * 000000014006846B: jnz     short loc_140068462
 * 000000014006846D: lea     rdx, [rax+1]
 * 0000000140068471: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068478: add     rdx, rcx
 * 000000014006847B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068480: lea     rax, [rax+1]
 * 0000000140068484: jnz     short loc_14006847B
 * 0000000140068486: lea     rcx, [rax+1]
 * 000000014006848A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068491: add     rcx, rdx
 * 0000000140068494: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068499: lea     rax, [rax+1]
 * 000000014006849D: jnz     short loc_140068494
 * 000000014006849F: lea     rdx, [rax+1]
 * 00000001400684A3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400684AA: add     rdx, rcx
 * 00000001400684AD: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400684B2: lea     rax, [rax+1]
 * 00000001400684B6: jnz     short loc_1400684AD
 * 00000001400684B8: lea     rcx, [rax+1]
 * 00000001400684BC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400684C3: add     rcx, rdx
 * 00000001400684C6: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400684CB: lea     rax, [rax+1]
 * 00000001400684CF: jnz     short loc_1400684C6
 * 00000001400684D1: lea     rdx, [rax+1]
 * 00000001400684D5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400684DC: add     rdx, rcx
 * 00000001400684DF: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400684E4: lea     rax, [rax+1]
 * 00000001400684E8: jnz     short loc_1400684DF
 * 00000001400684EA: lea     rcx, [rax+1]
 * 00000001400684EE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400684F5: add     rcx, rdx
 * 00000001400684F8: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400684FD: lea     rax, [rax+1]
 * 0000000140068501: jnz     short loc_1400684F8
 * 0000000140068503: lea     rdx, [rax+1]
 * 0000000140068507: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006850E: add     rdx, rcx
 * 0000000140068511: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068516: lea     rax, [rax+1]
 * 000000014006851A: jnz     short loc_140068511
 * 000000014006851C: lea     rcx, [rax+1]
 * 0000000140068520: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068527: add     rcx, rdx
 * 000000014006852A: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006852F: lea     rax, [rax+1]
 * 0000000140068533: jnz     short loc_14006852A
 * 0000000140068535: lea     rdx, [rax+1]
 * 0000000140068539: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068540: add     rdx, rcx
 * 0000000140068543: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068548: lea     rax, [rax+1]
 * 000000014006854C: jnz     short loc_140068543
 * 000000014006854E: lea     rcx, [rax+1]
 * 0000000140068552: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068559: add     rcx, rdx
 * 000000014006855C: inc     rax
 * 000000014006855F: cmp     byte ptr [rcx+rax], 0
 * 0000000140068563: jnz     short loc_14006855C
 * 0000000140068565: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140068568: inc     rax
 * 000000014006856B: add     rax, rcx
 * 000000014006856E: jmp     loc_140067F22
 * 0000000140068573: inc     rax
 * 0000000140068576: cmp     byte ptr [rcx+rax], 0
 * 000000014006857A: jnz     short loc_140068573
 * 000000014006857C: inc     rax
 * 000000014006857F: add     rax, rcx
 * 0000000140068582: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140068589: cmp     edx, 9
 * 000000014006858C: jnz     loc_14006884A
 * 0000000140068592: mov     [rdi], rax
 * 0000000140068595: inc     rcx
 * 0000000140068598: cmp     byte ptr [rax+rcx], 0
 * 000000014006859C: jnz     short loc_140068595
 * 000000014006859E: lea     rdx, [rax+1]
 * 00000001400685A2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400685A9: add     rdx, rcx
 * 00000001400685AC: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400685B1: lea     rax, [rax+1]
 * 00000001400685B5: jnz     short loc_1400685AC
 * 00000001400685B7: lea     rcx, [rax+1]
 * 00000001400685BB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400685C2: add     rcx, rdx
 * 00000001400685C5: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400685CA: lea     rax, [rax+1]
 * 00000001400685CE: jnz     short loc_1400685C5
 * 00000001400685D0: lea     rdx, [rax+1]
 * 00000001400685D4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400685DB: add     rdx, rcx
 * 00000001400685DE: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400685E3: lea     rax, [rax+1]
 * 00000001400685E7: jnz     short loc_1400685DE
 * 00000001400685E9: lea     rcx, [rax+1]
 * 00000001400685ED: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400685F4: add     rcx, rdx
 * 00000001400685F7: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400685FC: lea     rax, [rax+1]
 * 0000000140068600: jnz     short loc_1400685F7
 * 0000000140068602: lea     rdx, [rax+1]
 * 0000000140068606: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006860D: add     rdx, rcx
 * 0000000140068610: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068615: lea     rax, [rax+1]
 * 0000000140068619: jnz     short loc_140068610
 * 000000014006861B: lea     rcx, [rax+1]
 * 000000014006861F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068626: add     rcx, rdx
 * 0000000140068629: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006862E: lea     rax, [rax+1]
 * 0000000140068632: jnz     short loc_140068629
 * 0000000140068634: lea     rdx, [rax+1]
 * 0000000140068638: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006863F: add     rdx, rcx
 * 0000000140068642: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068647: lea     rax, [rax+1]
 * 000000014006864B: jnz     short loc_140068642
 * 000000014006864D: lea     rcx, [rax+1]
 * 0000000140068651: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068658: add     rcx, rdx
 * 000000014006865B: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068660: lea     rax, [rax+1]
 * 0000000140068664: jnz     short loc_14006865B
 * 0000000140068666: lea     rdx, [rax+1]
 * 000000014006866A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068671: add     rdx, rcx
 * 0000000140068674: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068679: lea     rax, [rax+1]
 * 000000014006867D: jnz     short loc_140068674
 * 000000014006867F: lea     rcx, [rax+1]
 * 0000000140068683: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006868A: add     rcx, rdx
 * 000000014006868D: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068692: lea     rax, [rax+1]
 * 0000000140068696: jnz     short loc_14006868D
 * 0000000140068698: lea     rdx, [rax+1]
 * 000000014006869C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400686A3: add     rdx, rcx
 * 00000001400686A6: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400686AB: lea     rax, [rax+1]
 * 00000001400686AF: jnz     short loc_1400686A6
 * 00000001400686B1: lea     rcx, [rax+1]
 * 00000001400686B5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400686BC: add     rcx, rdx
 * 00000001400686BF: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400686C4: lea     rax, [rax+1]
 * 00000001400686C8: jnz     short loc_1400686BF
 * 00000001400686CA: lea     rdx, [rax+1]
 * 00000001400686CE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400686D5: add     rdx, rcx
 * 00000001400686D8: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400686DD: lea     rax, [rax+1]
 * 00000001400686E1: jnz     short loc_1400686D8
 * 00000001400686E3: lea     rcx, [rax+1]
 * 00000001400686E7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400686EE: add     rcx, rdx
 * 00000001400686F1: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400686F6: lea     rax, [rax+1]
 * 00000001400686FA: jnz     short loc_1400686F1
 * 00000001400686FC: lea     rdx, [rax+1]
 * 0000000140068700: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068707: add     rdx, rcx
 * 000000014006870A: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006870F: lea     rax, [rax+1]
 * 0000000140068713: jnz     short loc_14006870A
 * 0000000140068715: lea     rcx, [rax+1]
 * 0000000140068719: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068720: add     rcx, rdx
 * 0000000140068723: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068728: lea     rax, [rax+1]
 * 000000014006872C: jnz     short loc_140068723
 * 000000014006872E: lea     rdx, [rax+1]
 * 0000000140068732: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068739: add     rdx, rcx
 * 000000014006873C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068741: lea     rax, [rax+1]
 * 0000000140068745: jnz     short loc_14006873C
 * 0000000140068747: lea     rcx, [rax+1]
 * 000000014006874B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068752: add     rcx, rdx
 * 0000000140068755: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006875A: lea     rax, [rax+1]
 * 000000014006875E: jnz     short loc_140068755
 * 0000000140068760: lea     rdx, [rax+1]
 * 0000000140068764: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006876B: add     rdx, rcx
 * 000000014006876E: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068773: lea     rax, [rax+1]
 * 0000000140068777: jnz     short loc_14006876E
 * 0000000140068779: lea     rcx, [rax+1]
 * 000000014006877D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068784: add     rcx, rdx
 * 0000000140068787: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006878C: lea     rax, [rax+1]
 * 0000000140068790: jnz     short loc_140068787
 * 0000000140068792: lea     rdx, [rax+1]
 * 0000000140068796: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006879D: add     rdx, rcx
 * 00000001400687A0: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400687A5: lea     rax, [rax+1]
 * 00000001400687A9: jnz     short loc_1400687A0
 * 00000001400687AB: lea     rcx, [rax+1]
 * 00000001400687AF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400687B6: add     rcx, rdx
 * 00000001400687B9: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400687BE: lea     rax, [rax+1]
 * 00000001400687C2: jnz     short loc_1400687B9
 * 00000001400687C4: lea     rdx, [rax+1]
 * 00000001400687C8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400687CF: add     rdx, rcx
 * 00000001400687D2: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400687D7: lea     rax, [rax+1]
 * 00000001400687DB: jnz     short loc_1400687D2
 * 00000001400687DD: lea     rcx, [rax+1]
 * 00000001400687E1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400687E8: add     rcx, rdx
 * 00000001400687EB: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400687F0: lea     rax, [rax+1]
 * 00000001400687F4: jnz     short loc_1400687EB
 * 00000001400687F6: lea     rdx, [rax+1]
 * 00000001400687FA: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068801: add     rdx, rcx
 * 0000000140068804: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068809: lea     rax, [rax+1]
 * 000000014006880D: jnz     short loc_140068804
 * 000000014006880F: lea     rcx, [rax+1]
 * 0000000140068813: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006881A: add     rcx, rdx
 * 000000014006881D: inc     rax
 * 0000000140068820: cmp     byte ptr [rcx+rax], 0
 * 0000000140068824: jnz     short loc_14006881D
 * 0000000140068826: inc     rax
 * 0000000140068829: add     rcx, rax
 * 000000014006882C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068833: inc     rax
 * 0000000140068836: cmp     byte ptr [rcx+rax], 0
 * 000000014006883A: jnz     short loc_140068833
 * 000000014006883C: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006883F: inc     rax
 * 0000000140068842: add     rax, rcx
 * 0000000140068845: jmp     loc_140067F22
 * 000000014006884A: inc     rcx
 * 000000014006884D: cmp     byte ptr [rax+rcx], 0
 * 0000000140068851: jnz     short loc_14006884A
 * 0000000140068853: inc     rcx
 * 0000000140068856: add     rcx, rax
 * 0000000140068859: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068860: cmp     edx, 0Ah
 * 0000000140068863: jnz     loc_140068B0D
 * 0000000140068869: mov     [rdi], rcx
 * 000000014006886C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068871: lea     rax, [rax+1]
 * 0000000140068875: jnz     short loc_14006886C
 * 0000000140068877: lea     rdx, [rax+1]
 * 000000014006887B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068882: add     rdx, rcx
 * 0000000140068885: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006888A: lea     rax, [rax+1]
 * 000000014006888E: jnz     short loc_140068885
 * 0000000140068890: lea     rcx, [rax+1]
 * 0000000140068894: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006889B: add     rcx, rdx
 * 000000014006889E: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400688A3: lea     rax, [rax+1]
 * 00000001400688A7: jnz     short loc_14006889E
 * 00000001400688A9: lea     rdx, [rax+1]
 * 00000001400688AD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400688B4: add     rdx, rcx
 * 00000001400688B7: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400688BC: lea     rax, [rax+1]
 * 00000001400688C0: jnz     short loc_1400688B7
 * 00000001400688C2: lea     rcx, [rax+1]
 * 00000001400688C6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400688CD: add     rcx, rdx
 * 00000001400688D0: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400688D5: lea     rax, [rax+1]
 * 00000001400688D9: jnz     short loc_1400688D0
 * 00000001400688DB: lea     rdx, [rax+1]
 * 00000001400688DF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400688E6: add     rdx, rcx
 * 00000001400688E9: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400688EE: lea     rax, [rax+1]
 * 00000001400688F2: jnz     short loc_1400688E9
 * 00000001400688F4: lea     rcx, [rax+1]
 * 00000001400688F8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400688FF: add     rcx, rdx
 * 0000000140068902: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068907: lea     rax, [rax+1]
 * 000000014006890B: jnz     short loc_140068902
 * 000000014006890D: lea     rdx, [rax+1]
 * 0000000140068911: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068918: add     rdx, rcx
 * 000000014006891B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068920: lea     rax, [rax+1]
 * 0000000140068924: jnz     short loc_14006891B
 * 0000000140068926: lea     rcx, [rax+1]
 * 000000014006892A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068931: add     rcx, rdx
 * 0000000140068934: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068939: lea     rax, [rax+1]
 * 000000014006893D: jnz     short loc_140068934
 * 000000014006893F: lea     rdx, [rax+1]
 * 0000000140068943: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006894A: add     rdx, rcx
 * 000000014006894D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068952: lea     rax, [rax+1]
 * 0000000140068956: jnz     short loc_14006894D
 * 0000000140068958: lea     rcx, [rax+1]
 * 000000014006895C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068963: add     rcx, rdx
 * 0000000140068966: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006896B: lea     rax, [rax+1]
 * 000000014006896F: jnz     short loc_140068966
 * 0000000140068971: lea     rdx, [rax+1]
 * 0000000140068975: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006897C: add     rdx, rcx
 * 000000014006897F: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068984: lea     rax, [rax+1]
 * 0000000140068988: jnz     short loc_14006897F
 * 000000014006898A: lea     rcx, [rax+1]
 * 000000014006898E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068995: add     rcx, rdx
 * 0000000140068998: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006899D: lea     rax, [rax+1]
 * 00000001400689A1: jnz     short loc_140068998
 * 00000001400689A3: lea     rdx, [rax+1]
 * 00000001400689A7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400689AE: add     rdx, rcx
 * 00000001400689B1: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400689B6: lea     rax, [rax+1]
 * 00000001400689BA: jnz     short loc_1400689B1
 * 00000001400689BC: lea     rcx, [rax+1]
 * 00000001400689C0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400689C7: add     rcx, rdx
 * 00000001400689CA: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400689CF: lea     rax, [rax+1]
 * 00000001400689D3: jnz     short loc_1400689CA
 * 00000001400689D5: lea     rdx, [rax+1]
 * 00000001400689D9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400689E0: add     rdx, rcx
 * 00000001400689E3: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400689E8: lea     rax, [rax+1]
 * 00000001400689EC: jnz     short loc_1400689E3
 * 00000001400689EE: lea     rcx, [rax+1]
 * 00000001400689F2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400689F9: add     rcx, rdx
 * 00000001400689FC: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068A01: lea     rax, [rax+1]
 * 0000000140068A05: jnz     short loc_1400689FC
 * 0000000140068A07: lea     rdx, [rax+1]
 * 0000000140068A0B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068A12: add     rdx, rcx
 * 0000000140068A15: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068A1A: lea     rax, [rax+1]
 * 0000000140068A1E: jnz     short loc_140068A15
 * 0000000140068A20: lea     rcx, [rax+1]
 * 0000000140068A24: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068A2B: add     rcx, rdx
 * 0000000140068A2E: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068A33: lea     rax, [rax+1]
 * 0000000140068A37: jnz     short loc_140068A2E
 * 0000000140068A39: lea     rdx, [rax+1]
 * 0000000140068A3D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068A44: add     rdx, rcx
 * 0000000140068A47: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068A4C: lea     rax, [rax+1]
 * 0000000140068A50: jnz     short loc_140068A47
 * 0000000140068A52: lea     rcx, [rax+1]
 * 0000000140068A56: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068A5D: add     rcx, rdx
 * 0000000140068A60: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068A65: lea     rax, [rax+1]
 * 0000000140068A69: jnz     short loc_140068A60
 * 0000000140068A6B: lea     rdx, [rax+1]
 * 0000000140068A6F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068A76: add     rdx, rcx
 * 0000000140068A79: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068A7E: lea     rax, [rax+1]
 * 0000000140068A82: jnz     short loc_140068A79
 * 0000000140068A84: lea     rcx, [rax+1]
 * 0000000140068A88: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068A8F: add     rcx, rdx
 * 0000000140068A92: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068A97: lea     rax, [rax+1]
 * 0000000140068A9B: jnz     short loc_140068A92
 * 0000000140068A9D: lea     rdx, [rax+1]
 * 0000000140068AA1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068AA8: add     rdx, rcx
 * 0000000140068AAB: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068AB0: lea     rax, [rax+1]
 * 0000000140068AB4: jnz     short loc_140068AAB
 * 0000000140068AB6: lea     rcx, [rax+1]
 * 0000000140068ABA: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068AC1: add     rcx, rdx
 * 0000000140068AC4: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068AC9: lea     rax, [rax+1]
 * 0000000140068ACD: jnz     short loc_140068AC4
 * 0000000140068ACF: lea     rdx, [rax+1]
 * 0000000140068AD3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068ADA: add     rdx, rcx
 * 0000000140068ADD: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068AE2: lea     rax, [rax+1]
 * 0000000140068AE6: jnz     short loc_140068ADD
 * 0000000140068AE8: lea     rcx, [rax+1]
 * 0000000140068AEC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068AF3: add     rcx, rdx
 * 0000000140068AF6: inc     rax
 * 0000000140068AF9: cmp     byte ptr [rcx+rax], 0
 * 0000000140068AFD: jnz     short loc_140068AF6
 * 0000000140068AFF: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140068B02: inc     rax
 * 0000000140068B05: add     rax, rcx
 * 0000000140068B08: jmp     loc_140067F22
 * 0000000140068B0D: inc     rax
 * 0000000140068B10: cmp     byte ptr [rcx+rax], 0
 * 0000000140068B14: jnz     short loc_140068B0D
 * 0000000140068B16: inc     rax
 * 0000000140068B19: add     rax, rcx
 * 0000000140068B1C: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140068B23: cmp     edx, 0Bh
 * 0000000140068B26: jnz     loc_140068DB2
 * 0000000140068B2C: mov     [rdi], rax
 * 0000000140068B2F: inc     rcx
 * 0000000140068B32: cmp     byte ptr [rax+rcx], 0
 * 0000000140068B36: jnz     short loc_140068B2F
 * 0000000140068B38: lea     rdx, [rax+1]
 * 0000000140068B3C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068B43: add     rdx, rcx
 * 0000000140068B46: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068B4B: lea     rax, [rax+1]
 * 0000000140068B4F: jnz     short loc_140068B46
 * 0000000140068B51: lea     rcx, [rax+1]
 * 0000000140068B55: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068B5C: add     rcx, rdx
 * 0000000140068B5F: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068B64: lea     rax, [rax+1]
 * 0000000140068B68: jnz     short loc_140068B5F
 * 0000000140068B6A: lea     rdx, [rax+1]
 * 0000000140068B6E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068B75: add     rdx, rcx
 * 0000000140068B78: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068B7D: lea     rax, [rax+1]
 * 0000000140068B81: jnz     short loc_140068B78
 * 0000000140068B83: lea     rcx, [rax+1]
 * 0000000140068B87: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068B8E: add     rcx, rdx
 * 0000000140068B91: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068B96: lea     rax, [rax+1]
 * 0000000140068B9A: jnz     short loc_140068B91
 * 0000000140068B9C: lea     rdx, [rax+1]
 * 0000000140068BA0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068BA7: add     rdx, rcx
 * 0000000140068BAA: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068BAF: lea     rax, [rax+1]
 * 0000000140068BB3: jnz     short loc_140068BAA
 * 0000000140068BB5: lea     rcx, [rax+1]
 * 0000000140068BB9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068BC0: add     rcx, rdx
 * 0000000140068BC3: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068BC8: lea     rax, [rax+1]
 * 0000000140068BCC: jnz     short loc_140068BC3
 * 0000000140068BCE: lea     rdx, [rax+1]
 * 0000000140068BD2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068BD9: add     rdx, rcx
 * 0000000140068BDC: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068BE1: lea     rax, [rax+1]
 * 0000000140068BE5: jnz     short loc_140068BDC
 * 0000000140068BE7: lea     rcx, [rax+1]
 * 0000000140068BEB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068BF2: add     rcx, rdx
 * 0000000140068BF5: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068BFA: lea     rax, [rax+1]
 * 0000000140068BFE: jnz     short loc_140068BF5
 * 0000000140068C00: lea     rdx, [rax+1]
 * 0000000140068C04: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068C0B: add     rdx, rcx
 * 0000000140068C0E: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068C13: lea     rax, [rax+1]
 * 0000000140068C17: jnz     short loc_140068C0E
 * 0000000140068C19: lea     rcx, [rax+1]
 * 0000000140068C1D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068C24: add     rcx, rdx
 * 0000000140068C27: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068C2C: lea     rax, [rax+1]
 * 0000000140068C30: jnz     short loc_140068C27
 * 0000000140068C32: lea     rdx, [rax+1]
 * 0000000140068C36: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068C3D: add     rdx, rcx
 * 0000000140068C40: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068C45: lea     rax, [rax+1]
 * 0000000140068C49: jnz     short loc_140068C40
 * 0000000140068C4B: lea     rcx, [rax+1]
 * 0000000140068C4F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068C56: add     rcx, rdx
 * 0000000140068C59: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068C5E: lea     rax, [rax+1]
 * 0000000140068C62: jnz     short loc_140068C59
 * 0000000140068C64: lea     rdx, [rax+1]
 * 0000000140068C68: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068C6F: add     rdx, rcx
 * 0000000140068C72: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068C77: lea     rax, [rax+1]
 * 0000000140068C7B: jnz     short loc_140068C72
 * 0000000140068C7D: lea     rcx, [rax+1]
 * 0000000140068C81: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068C88: add     rcx, rdx
 * 0000000140068C8B: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068C90: lea     rax, [rax+1]
 * 0000000140068C94: jnz     short loc_140068C8B
 * 0000000140068C96: lea     rdx, [rax+1]
 * 0000000140068C9A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068CA1: add     rdx, rcx
 * 0000000140068CA4: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068CA9: lea     rax, [rax+1]
 * 0000000140068CAD: jnz     short loc_140068CA4
 * 0000000140068CAF: lea     rcx, [rax+1]
 * 0000000140068CB3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068CBA: add     rcx, rdx
 * 0000000140068CBD: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068CC2: lea     rax, [rax+1]
 * 0000000140068CC6: jnz     short loc_140068CBD
 * 0000000140068CC8: lea     rdx, [rax+1]
 * 0000000140068CCC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068CD3: add     rdx, rcx
 * 0000000140068CD6: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068CDB: lea     rax, [rax+1]
 * 0000000140068CDF: jnz     short loc_140068CD6
 * 0000000140068CE1: lea     rcx, [rax+1]
 * 0000000140068CE5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068CEC: add     rcx, rdx
 * 0000000140068CEF: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068CF4: lea     rax, [rax+1]
 * 0000000140068CF8: jnz     short loc_140068CEF
 * 0000000140068CFA: lea     rdx, [rax+1]
 * 0000000140068CFE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068D05: add     rdx, rcx
 * 0000000140068D08: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068D0D: lea     rax, [rax+1]
 * 0000000140068D11: jnz     short loc_140068D08
 * 0000000140068D13: lea     rcx, [rax+1]
 * 0000000140068D17: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068D1E: add     rcx, rdx
 * 0000000140068D21: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068D26: lea     rax, [rax+1]
 * 0000000140068D2A: jnz     short loc_140068D21
 * 0000000140068D2C: lea     rdx, [rax+1]
 * 0000000140068D30: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068D37: add     rdx, rcx
 * 0000000140068D3A: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068D3F: lea     rax, [rax+1]
 * 0000000140068D43: jnz     short loc_140068D3A
 * 0000000140068D45: lea     rcx, [rax+1]
 * 0000000140068D49: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068D50: add     rcx, rdx
 * 0000000140068D53: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068D58: lea     rax, [rax+1]
 * 0000000140068D5C: jnz     short loc_140068D53
 * 0000000140068D5E: lea     rdx, [rax+1]
 * 0000000140068D62: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068D69: add     rdx, rcx
 * 0000000140068D6C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068D71: lea     rax, [rax+1]
 * 0000000140068D75: jnz     short loc_140068D6C
 * 0000000140068D77: lea     rcx, [rax+1]
 * 0000000140068D7B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068D82: add     rcx, rdx
 * 0000000140068D85: inc     rax
 * 0000000140068D88: cmp     byte ptr [rcx+rax], 0
 * 0000000140068D8C: jnz     short loc_140068D85
 * 0000000140068D8E: inc     rax
 * 0000000140068D91: add     rcx, rax
 * 0000000140068D94: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068D9B: inc     rax
 * 0000000140068D9E: cmp     byte ptr [rcx+rax], 0
 * 0000000140068DA2: jnz     short loc_140068D9B
 * 0000000140068DA4: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140068DA7: inc     rax
 * 0000000140068DAA: add     rax, rcx
 * 0000000140068DAD: jmp     loc_140067F22
 * 0000000140068DB2: inc     rcx
 * 0000000140068DB5: cmp     byte ptr [rax+rcx], 0
 * 0000000140068DB9: jnz     short loc_140068DB2
 * 0000000140068DBB: inc     rcx
 * 0000000140068DBE: add     rcx, rax
 * 0000000140068DC1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068DC8: cmp     edx, 0Ch
 * 0000000140068DCB: jnz     loc_140069043
 * 0000000140068DD1: mov     [rdi], rcx
 * 0000000140068DD4: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068DD9: lea     rax, [rax+1]
 * 0000000140068DDD: jnz     short loc_140068DD4
 * 0000000140068DDF: lea     rdx, [rax+1]
 * 0000000140068DE3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068DEA: add     rdx, rcx
 * 0000000140068DED: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068DF2: lea     rax, [rax+1]
 * 0000000140068DF6: jnz     short loc_140068DED
 * 0000000140068DF8: lea     rcx, [rax+1]
 * 0000000140068DFC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068E03: add     rcx, rdx
 * 0000000140068E06: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068E0B: lea     rax, [rax+1]
 * 0000000140068E0F: jnz     short loc_140068E06
 * 0000000140068E11: lea     rdx, [rax+1]
 * 0000000140068E15: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068E1C: add     rdx, rcx
 * 0000000140068E1F: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068E24: lea     rax, [rax+1]
 * 0000000140068E28: jnz     short loc_140068E1F
 * 0000000140068E2A: lea     rcx, [rax+1]
 * 0000000140068E2E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068E35: add     rcx, rdx
 * 0000000140068E38: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068E3D: lea     rax, [rax+1]
 * 0000000140068E41: jnz     short loc_140068E38
 * 0000000140068E43: lea     rdx, [rax+1]
 * 0000000140068E47: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068E4E: add     rdx, rcx
 * 0000000140068E51: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068E56: lea     rax, [rax+1]
 * 0000000140068E5A: jnz     short loc_140068E51
 * 0000000140068E5C: lea     rcx, [rax+1]
 * 0000000140068E60: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068E67: add     rcx, rdx
 * 0000000140068E6A: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068E6F: lea     rax, [rax+1]
 * 0000000140068E73: jnz     short loc_140068E6A
 * 0000000140068E75: lea     rdx, [rax+1]
 * 0000000140068E79: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068E80: add     rdx, rcx
 * 0000000140068E83: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068E88: lea     rax, [rax+1]
 * 0000000140068E8C: jnz     short loc_140068E83
 * 0000000140068E8E: lea     rcx, [rax+1]
 * 0000000140068E92: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068E99: add     rcx, rdx
 * 0000000140068E9C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068EA1: lea     rax, [rax+1]
 * 0000000140068EA5: jnz     short loc_140068E9C
 * 0000000140068EA7: lea     rdx, [rax+1]
 * 0000000140068EAB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068EB2: add     rdx, rcx
 * 0000000140068EB5: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068EBA: lea     rax, [rax+1]
 * 0000000140068EBE: jnz     short loc_140068EB5
 * 0000000140068EC0: lea     rcx, [rax+1]
 * 0000000140068EC4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068ECB: add     rcx, rdx
 * 0000000140068ECE: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068ED3: lea     rax, [rax+1]
 * 0000000140068ED7: jnz     short loc_140068ECE
 * 0000000140068ED9: lea     rdx, [rax+1]
 * 0000000140068EDD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068EE4: add     rdx, rcx
 * 0000000140068EE7: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068EEC: lea     rax, [rax+1]
 * 0000000140068EF0: jnz     short loc_140068EE7
 * 0000000140068EF2: lea     rcx, [rax+1]
 * 0000000140068EF6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068EFD: add     rcx, rdx
 * 0000000140068F00: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068F05: lea     rax, [rax+1]
 * 0000000140068F09: jnz     short loc_140068F00
 * 0000000140068F0B: lea     rdx, [rax+1]
 * 0000000140068F0F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068F16: add     rdx, rcx
 * 0000000140068F19: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068F1E: lea     rax, [rax+1]
 * 0000000140068F22: jnz     short loc_140068F19
 * 0000000140068F24: lea     rcx, [rax+1]
 * 0000000140068F28: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068F2F: add     rcx, rdx
 * 0000000140068F32: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068F37: lea     rax, [rax+1]
 * 0000000140068F3B: jnz     short loc_140068F32
 * 0000000140068F3D: lea     rdx, [rax+1]
 * 0000000140068F41: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068F48: add     rdx, rcx
 * 0000000140068F4B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068F50: lea     rax, [rax+1]
 * 0000000140068F54: jnz     short loc_140068F4B
 * 0000000140068F56: lea     rcx, [rax+1]
 * 0000000140068F5A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068F61: add     rcx, rdx
 * 0000000140068F64: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068F69: lea     rax, [rax+1]
 * 0000000140068F6D: jnz     short loc_140068F64
 * 0000000140068F6F: lea     rdx, [rax+1]
 * 0000000140068F73: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068F7A: add     rdx, rcx
 * 0000000140068F7D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068F82: lea     rax, [rax+1]
 * 0000000140068F86: jnz     short loc_140068F7D
 * 0000000140068F88: lea     rcx, [rax+1]
 * 0000000140068F8C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068F93: add     rcx, rdx
 * 0000000140068F96: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068F9B: lea     rax, [rax+1]
 * 0000000140068F9F: jnz     short loc_140068F96
 * 0000000140068FA1: lea     rdx, [rax+1]
 * 0000000140068FA5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068FAC: add     rdx, rcx
 * 0000000140068FAF: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068FB4: lea     rax, [rax+1]
 * 0000000140068FB8: jnz     short loc_140068FAF
 * 0000000140068FBA: lea     rcx, [rax+1]
 * 0000000140068FBE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068FC5: add     rcx, rdx
 * 0000000140068FC8: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068FCD: lea     rax, [rax+1]
 * 0000000140068FD1: jnz     short loc_140068FC8
 * 0000000140068FD3: lea     rdx, [rax+1]
 * 0000000140068FD7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068FDE: add     rdx, rcx
 * 0000000140068FE1: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140068FE6: lea     rax, [rax+1]
 * 0000000140068FEA: jnz     short loc_140068FE1
 * 0000000140068FEC: lea     rcx, [rax+1]
 * 0000000140068FF0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140068FF7: add     rcx, rdx
 * 0000000140068FFA: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140068FFF: lea     rax, [rax+1]
 * 0000000140069003: jnz     short loc_140068FFA
 * 0000000140069005: lea     rdx, [rax+1]
 * 0000000140069009: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069010: add     rdx, rcx
 * 0000000140069013: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069018: lea     rax, [rax+1]
 * 000000014006901C: jnz     short loc_140069013
 * 000000014006901E: lea     rcx, [rax+1]
 * 0000000140069022: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069029: add     rcx, rdx
 * 000000014006902C: inc     rax
 * 000000014006902F: cmp     byte ptr [rcx+rax], 0
 * 0000000140069033: jnz     short loc_14006902C
 * 0000000140069035: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140069038: inc     rax
 * 000000014006903B: add     rax, rcx
 * 000000014006903E: jmp     loc_140067F22
 * 0000000140069043: inc     rax
 * 0000000140069046: cmp     byte ptr [rcx+rax], 0
 * 000000014006904A: jnz     short loc_140069043
 * 000000014006904C: inc     rax
 * 000000014006904F: add     rax, rcx
 * 0000000140069052: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140069059: cmp     edx, 0Dh
 * 000000014006905C: jnz     loc_1400692B6
 * 0000000140069062: mov     [rdi], rax
 * 0000000140069065: inc     rcx
 * 0000000140069068: cmp     byte ptr [rax+rcx], 0
 * 000000014006906C: jnz     short loc_140069065
 * 000000014006906E: lea     rdx, [rax+1]
 * 0000000140069072: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069079: add     rdx, rcx
 * 000000014006907C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069081: lea     rax, [rax+1]
 * 0000000140069085: jnz     short loc_14006907C
 * 0000000140069087: lea     rcx, [rax+1]
 * 000000014006908B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069092: add     rcx, rdx
 * 0000000140069095: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006909A: lea     rax, [rax+1]
 * 000000014006909E: jnz     short loc_140069095
 * 00000001400690A0: lea     rdx, [rax+1]
 * 00000001400690A4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400690AB: add     rdx, rcx
 * 00000001400690AE: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400690B3: lea     rax, [rax+1]
 * 00000001400690B7: jnz     short loc_1400690AE
 * 00000001400690B9: lea     rcx, [rax+1]
 * 00000001400690BD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400690C4: add     rcx, rdx
 * 00000001400690C7: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400690CC: lea     rax, [rax+1]
 * 00000001400690D0: jnz     short loc_1400690C7
 * 00000001400690D2: lea     rdx, [rax+1]
 * 00000001400690D6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400690DD: add     rdx, rcx
 * 00000001400690E0: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400690E5: lea     rax, [rax+1]
 * 00000001400690E9: jnz     short loc_1400690E0
 * 00000001400690EB: lea     rcx, [rax+1]
 * 00000001400690EF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400690F6: add     rcx, rdx
 * 00000001400690F9: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400690FE: lea     rax, [rax+1]
 * 0000000140069102: jnz     short loc_1400690F9
 * 0000000140069104: lea     rdx, [rax+1]
 * 0000000140069108: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006910F: add     rdx, rcx
 * 0000000140069112: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069117: lea     rax, [rax+1]
 * 000000014006911B: jnz     short loc_140069112
 * 000000014006911D: lea     rcx, [rax+1]
 * 0000000140069121: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069128: add     rcx, rdx
 * 000000014006912B: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069130: lea     rax, [rax+1]
 * 0000000140069134: jnz     short loc_14006912B
 * 0000000140069136: lea     rdx, [rax+1]
 * 000000014006913A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069141: add     rdx, rcx
 * 0000000140069144: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069149: lea     rax, [rax+1]
 * 000000014006914D: jnz     short loc_140069144
 * 000000014006914F: lea     rcx, [rax+1]
 * 0000000140069153: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006915A: add     rcx, rdx
 * 000000014006915D: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069162: lea     rax, [rax+1]
 * 0000000140069166: jnz     short loc_14006915D
 * 0000000140069168: lea     rdx, [rax+1]
 * 000000014006916C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069173: add     rdx, rcx
 * 0000000140069176: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006917B: lea     rax, [rax+1]
 * 000000014006917F: jnz     short loc_140069176
 * 0000000140069181: lea     rcx, [rax+1]
 * 0000000140069185: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006918C: add     rcx, rdx
 * 000000014006918F: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069194: lea     rax, [rax+1]
 * 0000000140069198: jnz     short loc_14006918F
 * 000000014006919A: lea     rdx, [rax+1]
 * 000000014006919E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400691A5: add     rdx, rcx
 * 00000001400691A8: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400691AD: lea     rax, [rax+1]
 * 00000001400691B1: jnz     short loc_1400691A8
 * 00000001400691B3: lea     rcx, [rax+1]
 * 00000001400691B7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400691BE: add     rcx, rdx
 * 00000001400691C1: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400691C6: lea     rax, [rax+1]
 * 00000001400691CA: jnz     short loc_1400691C1
 * 00000001400691CC: lea     rdx, [rax+1]
 * 00000001400691D0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400691D7: add     rdx, rcx
 * 00000001400691DA: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400691DF: lea     rax, [rax+1]
 * 00000001400691E3: jnz     short loc_1400691DA
 * 00000001400691E5: lea     rcx, [rax+1]
 * 00000001400691E9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400691F0: add     rcx, rdx
 * 00000001400691F3: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400691F8: lea     rax, [rax+1]
 * 00000001400691FC: jnz     short loc_1400691F3
 * 00000001400691FE: lea     rdx, [rax+1]
 * 0000000140069202: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069209: add     rdx, rcx
 * 000000014006920C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069211: lea     rax, [rax+1]
 * 0000000140069215: jnz     short loc_14006920C
 * 0000000140069217: lea     rcx, [rax+1]
 * 000000014006921B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069222: add     rcx, rdx
 * 0000000140069225: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006922A: lea     rax, [rax+1]
 * 000000014006922E: jnz     short loc_140069225
 * 0000000140069230: lea     rdx, [rax+1]
 * 0000000140069234: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006923B: add     rdx, rcx
 * 000000014006923E: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069243: lea     rax, [rax+1]
 * 0000000140069247: jnz     short loc_14006923E
 * 0000000140069249: lea     rcx, [rax+1]
 * 000000014006924D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069254: add     rcx, rdx
 * 0000000140069257: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006925C: lea     rax, [rax+1]
 * 0000000140069260: jnz     short loc_140069257
 * 0000000140069262: lea     rdx, [rax+1]
 * 0000000140069266: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006926D: add     rdx, rcx
 * 0000000140069270: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069275: lea     rax, [rax+1]
 * 0000000140069279: jnz     short loc_140069270
 * 000000014006927B: lea     rcx, [rax+1]
 * 000000014006927F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069286: add     rcx, rdx
 * 0000000140069289: inc     rax
 * 000000014006928C: cmp     byte ptr [rcx+rax], 0
 * 0000000140069290: jnz     short loc_140069289
 * 0000000140069292: inc     rax
 * 0000000140069295: add     rcx, rax
 * 0000000140069298: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006929F: inc     rax
 * 00000001400692A2: cmp     byte ptr [rcx+rax], 0
 * 00000001400692A6: jnz     short loc_14006929F
 * 00000001400692A8: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 00000001400692AB: inc     rax
 * 00000001400692AE: add     rax, rcx
 * 00000001400692B1: jmp     loc_140067F22
 * 00000001400692B6: inc     rcx
 * 00000001400692B9: cmp     byte ptr [rax+rcx], 0
 * 00000001400692BD: jnz     short loc_1400692B6
 * 00000001400692BF: inc     rcx
 * 00000001400692C2: add     rcx, rax
 * 00000001400692C5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400692CC: cmp     edx, 0Eh
 * 00000001400692CF: jnz     loc_140069515
 * 00000001400692D5: mov     [rdi], rcx
 * 00000001400692D8: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400692DD: lea     rax, [rax+1]
 * 00000001400692E1: jnz     short loc_1400692D8
 * 00000001400692E3: lea     rdx, [rax+1]
 * 00000001400692E7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400692EE: add     rdx, rcx
 * 00000001400692F1: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400692F6: lea     rax, [rax+1]
 * 00000001400692FA: jnz     short loc_1400692F1
 * 00000001400692FC: lea     rcx, [rax+1]
 * 0000000140069300: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069307: add     rcx, rdx
 * 000000014006930A: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006930F: lea     rax, [rax+1]
 * 0000000140069313: jnz     short loc_14006930A
 * 0000000140069315: lea     rdx, [rax+1]
 * 0000000140069319: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069320: add     rdx, rcx
 * 0000000140069323: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069328: lea     rax, [rax+1]
 * 000000014006932C: jnz     short loc_140069323
 * 000000014006932E: lea     rcx, [rax+1]
 * 0000000140069332: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069339: add     rcx, rdx
 * 000000014006933C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069341: lea     rax, [rax+1]
 * 0000000140069345: jnz     short loc_14006933C
 * 0000000140069347: lea     rdx, [rax+1]
 * 000000014006934B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069352: add     rdx, rcx
 * 0000000140069355: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006935A: lea     rax, [rax+1]
 * 000000014006935E: jnz     short loc_140069355
 * 0000000140069360: lea     rcx, [rax+1]
 * 0000000140069364: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006936B: add     rcx, rdx
 * 000000014006936E: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069373: lea     rax, [rax+1]
 * 0000000140069377: jnz     short loc_14006936E
 * 0000000140069379: lea     rdx, [rax+1]
 * 000000014006937D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069384: add     rdx, rcx
 * 0000000140069387: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006938C: lea     rax, [rax+1]
 * 0000000140069390: jnz     short loc_140069387
 * 0000000140069392: lea     rcx, [rax+1]
 * 0000000140069396: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006939D: add     rcx, rdx
 * 00000001400693A0: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400693A5: lea     rax, [rax+1]
 * 00000001400693A9: jnz     short loc_1400693A0
 * 00000001400693AB: lea     rdx, [rax+1]
 * 00000001400693AF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400693B6: add     rdx, rcx
 * 00000001400693B9: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400693BE: lea     rax, [rax+1]
 * 00000001400693C2: jnz     short loc_1400693B9
 * 00000001400693C4: lea     rcx, [rax+1]
 * 00000001400693C8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400693CF: add     rcx, rdx
 * 00000001400693D2: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400693D7: lea     rax, [rax+1]
 * 00000001400693DB: jnz     short loc_1400693D2
 * 00000001400693DD: lea     rdx, [rax+1]
 * 00000001400693E1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400693E8: add     rdx, rcx
 * 00000001400693EB: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400693F0: lea     rax, [rax+1]
 * 00000001400693F4: jnz     short loc_1400693EB
 * 00000001400693F6: lea     rcx, [rax+1]
 * 00000001400693FA: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069401: add     rcx, rdx
 * 0000000140069404: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069409: lea     rax, [rax+1]
 * 000000014006940D: jnz     short loc_140069404
 * 000000014006940F: lea     rdx, [rax+1]
 * 0000000140069413: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006941A: add     rdx, rcx
 * 000000014006941D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069422: lea     rax, [rax+1]
 * 0000000140069426: jnz     short loc_14006941D
 * 0000000140069428: lea     rcx, [rax+1]
 * 000000014006942C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069433: add     rcx, rdx
 * 0000000140069436: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006943B: lea     rax, [rax+1]
 * 000000014006943F: jnz     short loc_140069436
 * 0000000140069441: lea     rdx, [rax+1]
 * 0000000140069445: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006944C: add     rdx, rcx
 * 000000014006944F: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069454: lea     rax, [rax+1]
 * 0000000140069458: jnz     short loc_14006944F
 * 000000014006945A: lea     rcx, [rax+1]
 * 000000014006945E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069465: add     rcx, rdx
 * 0000000140069468: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006946D: lea     rax, [rax+1]
 * 0000000140069471: jnz     short loc_140069468
 * 0000000140069473: lea     rdx, [rax+1]
 * 0000000140069477: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006947E: add     rdx, rcx
 * 0000000140069481: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069486: lea     rax, [rax+1]
 * 000000014006948A: jnz     short loc_140069481
 * 000000014006948C: lea     rcx, [rax+1]
 * 0000000140069490: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069497: add     rcx, rdx
 * 000000014006949A: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006949F: lea     rax, [rax+1]
 * 00000001400694A3: jnz     short loc_14006949A
 * 00000001400694A5: lea     rdx, [rax+1]
 * 00000001400694A9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400694B0: add     rdx, rcx
 * 00000001400694B3: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400694B8: lea     rax, [rax+1]
 * 00000001400694BC: jnz     short loc_1400694B3
 * 00000001400694BE: lea     rcx, [rax+1]
 * 00000001400694C2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400694C9: add     rcx, rdx
 * 00000001400694CC: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400694D1: lea     rax, [rax+1]
 * 00000001400694D5: jnz     short loc_1400694CC
 * 00000001400694D7: lea     rdx, [rax+1]
 * 00000001400694DB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400694E2: add     rdx, rcx
 * 00000001400694E5: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400694EA: lea     rax, [rax+1]
 * 00000001400694EE: jnz     short loc_1400694E5
 * 00000001400694F0: lea     rcx, [rax+1]
 * 00000001400694F4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400694FB: add     rcx, rdx
 * 00000001400694FE: inc     rax
 * 0000000140069501: cmp     byte ptr [rcx+rax], 0
 * 0000000140069505: jnz     short loc_1400694FE
 * 0000000140069507: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006950A: inc     rax
 * 000000014006950D: add     rax, rcx
 * 0000000140069510: jmp     loc_140067F22
 * 0000000140069515: inc     rax
 * 0000000140069518: cmp     byte ptr [rcx+rax], 0
 * 000000014006951C: jnz     short loc_140069515
 * 000000014006951E: inc     rax
 * 0000000140069521: add     rax, rcx
 * 0000000140069524: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006952B: cmp     edx, 0Fh
 * 000000014006952E: jnz     loc_140069756
 * 0000000140069534: mov     [rdi], rax
 * 0000000140069537: inc     rcx
 * 000000014006953A: cmp     byte ptr [rax+rcx], 0
 * 000000014006953E: jnz     short loc_140069537
 * 0000000140069540: lea     rdx, [rax+1]
 * 0000000140069544: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006954B: add     rdx, rcx
 * 000000014006954E: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069553: lea     rax, [rax+1]
 * 0000000140069557: jnz     short loc_14006954E
 * 0000000140069559: lea     rcx, [rax+1]
 * 000000014006955D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069564: add     rcx, rdx
 * 0000000140069567: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006956C: lea     rax, [rax+1]
 * 0000000140069570: jnz     short loc_140069567
 * 0000000140069572: lea     rdx, [rax+1]
 * 0000000140069576: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006957D: add     rdx, rcx
 * 0000000140069580: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069585: lea     rax, [rax+1]
 * 0000000140069589: jnz     short loc_140069580
 * 000000014006958B: lea     rcx, [rax+1]
 * 000000014006958F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069596: add     rcx, rdx
 * 0000000140069599: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006959E: lea     rax, [rax+1]
 * 00000001400695A2: jnz     short loc_140069599
 * 00000001400695A4: lea     rdx, [rax+1]
 * 00000001400695A8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400695AF: add     rdx, rcx
 * 00000001400695B2: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400695B7: lea     rax, [rax+1]
 * 00000001400695BB: jnz     short loc_1400695B2
 * 00000001400695BD: lea     rcx, [rax+1]
 * 00000001400695C1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400695C8: add     rcx, rdx
 * 00000001400695CB: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400695D0: lea     rax, [rax+1]
 * 00000001400695D4: jnz     short loc_1400695CB
 * 00000001400695D6: lea     rdx, [rax+1]
 * 00000001400695DA: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400695E1: add     rdx, rcx
 * 00000001400695E4: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400695E9: lea     rax, [rax+1]
 * 00000001400695ED: jnz     short loc_1400695E4
 * 00000001400695EF: lea     rcx, [rax+1]
 * 00000001400695F3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400695FA: add     rcx, rdx
 * 00000001400695FD: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069602: lea     rax, [rax+1]
 * 0000000140069606: jnz     short loc_1400695FD
 * 0000000140069608: lea     rdx, [rax+1]
 * 000000014006960C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069613: add     rdx, rcx
 * 0000000140069616: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006961B: lea     rax, [rax+1]
 * 000000014006961F: jnz     short loc_140069616
 * 0000000140069621: lea     rcx, [rax+1]
 * 0000000140069625: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006962C: add     rcx, rdx
 * 000000014006962F: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069634: lea     rax, [rax+1]
 * 0000000140069638: jnz     short loc_14006962F
 * 000000014006963A: lea     rdx, [rax+1]
 * 000000014006963E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069645: add     rdx, rcx
 * 0000000140069648: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006964D: lea     rax, [rax+1]
 * 0000000140069651: jnz     short loc_140069648
 * 0000000140069653: lea     rcx, [rax+1]
 * 0000000140069657: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006965E: add     rcx, rdx
 * 0000000140069661: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069666: lea     rax, [rax+1]
 * 000000014006966A: jnz     short loc_140069661
 * 000000014006966C: lea     rdx, [rax+1]
 * 0000000140069670: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069677: add     rdx, rcx
 * 000000014006967A: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006967F: lea     rax, [rax+1]
 * 0000000140069683: jnz     short loc_14006967A
 * 0000000140069685: lea     rcx, [rax+1]
 * 0000000140069689: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069690: add     rcx, rdx
 * 0000000140069693: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069698: lea     rax, [rax+1]
 * 000000014006969C: jnz     short loc_140069693
 * 000000014006969E: lea     rdx, [rax+1]
 * 00000001400696A2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400696A9: add     rdx, rcx
 * 00000001400696AC: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400696B1: lea     rax, [rax+1]
 * 00000001400696B5: jnz     short loc_1400696AC
 * 00000001400696B7: lea     rcx, [rax+1]
 * 00000001400696BB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400696C2: add     rcx, rdx
 * 00000001400696C5: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400696CA: lea     rax, [rax+1]
 * 00000001400696CE: jnz     short loc_1400696C5
 * 00000001400696D0: lea     rdx, [rax+1]
 * 00000001400696D4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400696DB: add     rdx, rcx
 * 00000001400696DE: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400696E3: lea     rax, [rax+1]
 * 00000001400696E7: jnz     short loc_1400696DE
 * 00000001400696E9: lea     rcx, [rax+1]
 * 00000001400696ED: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400696F4: add     rcx, rdx
 * 00000001400696F7: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400696FC: lea     rax, [rax+1]
 * 0000000140069700: jnz     short loc_1400696F7
 * 0000000140069702: lea     rdx, [rax+1]
 * 0000000140069706: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006970D: add     rdx, rcx
 * 0000000140069710: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069715: lea     rax, [rax+1]
 * 0000000140069719: jnz     short loc_140069710
 * 000000014006971B: lea     rcx, [rax+1]
 * 000000014006971F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069726: add     rcx, rdx
 * 0000000140069729: inc     rax
 * 000000014006972C: cmp     byte ptr [rcx+rax], 0
 * 0000000140069730: jnz     short loc_140069729
 * 0000000140069732: inc     rax
 * 0000000140069735: add     rcx, rax
 * 0000000140069738: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006973F: inc     rax
 * 0000000140069742: cmp     byte ptr [rcx+rax], 0
 * 0000000140069746: jnz     short loc_14006973F
 * 0000000140069748: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006974B: inc     rax
 * 000000014006974E: add     rax, rcx
 * 0000000140069751: jmp     loc_140067F22
 * 0000000140069756: inc     rcx
 * 0000000140069759: cmp     byte ptr [rax+rcx], 0
 * 000000014006975D: jnz     short loc_140069756
 * 000000014006975F: inc     rcx
 * 0000000140069762: add     rcx, rax
 * 0000000140069765: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006976C: cmp     edx, 10h
 * 000000014006976F: jnz     loc_140069983
 * 0000000140069775: mov     [rdi], rcx
 * 0000000140069778: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006977D: lea     rax, [rax+1]
 * 0000000140069781: jnz     short loc_140069778
 * 0000000140069783: lea     rdx, [rax+1]
 * 0000000140069787: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006978E: add     rdx, rcx
 * 0000000140069791: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069796: lea     rax, [rax+1]
 * 000000014006979A: jnz     short loc_140069791
 * 000000014006979C: lea     rcx, [rax+1]
 * 00000001400697A0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400697A7: add     rcx, rdx
 * 00000001400697AA: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400697AF: lea     rax, [rax+1]
 * 00000001400697B3: jnz     short loc_1400697AA
 * 00000001400697B5: lea     rdx, [rax+1]
 * 00000001400697B9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400697C0: add     rdx, rcx
 * 00000001400697C3: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400697C8: lea     rax, [rax+1]
 * 00000001400697CC: jnz     short loc_1400697C3
 * 00000001400697CE: lea     rcx, [rax+1]
 * 00000001400697D2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400697D9: add     rcx, rdx
 * 00000001400697DC: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400697E1: lea     rax, [rax+1]
 * 00000001400697E5: jnz     short loc_1400697DC
 * 00000001400697E7: lea     rdx, [rax+1]
 * 00000001400697EB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400697F2: add     rdx, rcx
 * 00000001400697F5: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400697FA: lea     rax, [rax+1]
 * 00000001400697FE: jnz     short loc_1400697F5
 * 0000000140069800: lea     rcx, [rax+1]
 * 0000000140069804: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006980B: add     rcx, rdx
 * 000000014006980E: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069813: lea     rax, [rax+1]
 * 0000000140069817: jnz     short loc_14006980E
 * 0000000140069819: lea     rdx, [rax+1]
 * 000000014006981D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069824: add     rdx, rcx
 * 0000000140069827: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006982C: lea     rax, [rax+1]
 * 0000000140069830: jnz     short loc_140069827
 * 0000000140069832: lea     rcx, [rax+1]
 * 0000000140069836: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006983D: add     rcx, rdx
 * 0000000140069840: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069845: lea     rax, [rax+1]
 * 0000000140069849: jnz     short loc_140069840
 * 000000014006984B: lea     rdx, [rax+1]
 * 000000014006984F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069856: add     rdx, rcx
 * 0000000140069859: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006985E: lea     rax, [rax+1]
 * 0000000140069862: jnz     short loc_140069859
 * 0000000140069864: lea     rcx, [rax+1]
 * 0000000140069868: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006986F: add     rcx, rdx
 * 0000000140069872: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069877: lea     rax, [rax+1]
 * 000000014006987B: jnz     short loc_140069872
 * 000000014006987D: lea     rdx, [rax+1]
 * 0000000140069881: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069888: add     rdx, rcx
 * 000000014006988B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069890: lea     rax, [rax+1]
 * 0000000140069894: jnz     short loc_14006988B
 * 0000000140069896: lea     rcx, [rax+1]
 * 000000014006989A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400698A1: add     rcx, rdx
 * 00000001400698A4: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400698A9: lea     rax, [rax+1]
 * 00000001400698AD: jnz     short loc_1400698A4
 * 00000001400698AF: lea     rdx, [rax+1]
 * 00000001400698B3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400698BA: add     rdx, rcx
 * 00000001400698BD: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400698C2: lea     rax, [rax+1]
 * 00000001400698C6: jnz     short loc_1400698BD
 * 00000001400698C8: lea     rcx, [rax+1]
 * 00000001400698CC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400698D3: add     rcx, rdx
 * 00000001400698D6: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400698DB: lea     rax, [rax+1]
 * 00000001400698DF: jnz     short loc_1400698D6
 * 00000001400698E1: lea     rdx, [rax+1]
 * 00000001400698E5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400698EC: add     rdx, rcx
 * 00000001400698EF: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400698F4: lea     rax, [rax+1]
 * 00000001400698F8: jnz     short loc_1400698EF
 * 00000001400698FA: lea     rcx, [rax+1]
 * 00000001400698FE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069905: add     rcx, rdx
 * 0000000140069908: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006990D: lea     rax, [rax+1]
 * 0000000140069911: jnz     short loc_140069908
 * 0000000140069913: lea     rdx, [rax+1]
 * 0000000140069917: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006991E: add     rdx, rcx
 * 0000000140069921: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069926: lea     rax, [rax+1]
 * 000000014006992A: jnz     short loc_140069921
 * 000000014006992C: lea     rcx, [rax+1]
 * 0000000140069930: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069937: add     rcx, rdx
 * 000000014006993A: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006993F: lea     rax, [rax+1]
 * 0000000140069943: jnz     short loc_14006993A
 * 0000000140069945: lea     rdx, [rax+1]
 * 0000000140069949: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069950: add     rdx, rcx
 * 0000000140069953: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069958: lea     rax, [rax+1]
 * 000000014006995C: jnz     short loc_140069953
 * 000000014006995E: lea     rcx, [rax+1]
 * 0000000140069962: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069969: add     rcx, rdx
 * 000000014006996C: inc     rax
 * 000000014006996F: cmp     byte ptr [rcx+rax], 0
 * 0000000140069973: jnz     short loc_14006996C
 * 0000000140069975: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140069978: inc     rax
 * 000000014006997B: add     rax, rcx
 * 000000014006997E: jmp     loc_140067F22
 * 0000000140069983: inc     rax
 * 0000000140069986: cmp     byte ptr [rcx+rax], 0
 * 000000014006998A: jnz     short loc_140069983
 * 000000014006998C: inc     rax
 * 000000014006998F: add     rax, rcx
 * 0000000140069992: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140069999: cmp     edx, 11h
 * 000000014006999C: jnz     loc_140069B92
 * 00000001400699A2: mov     [rdi], rax
 * 00000001400699A5: inc     rcx
 * 00000001400699A8: cmp     byte ptr [rax+rcx], 0
 * 00000001400699AC: jnz     short loc_1400699A5
 * 00000001400699AE: lea     rdx, [rax+1]
 * 00000001400699B2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400699B9: add     rdx, rcx
 * 00000001400699BC: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400699C1: lea     rax, [rax+1]
 * 00000001400699C5: jnz     short loc_1400699BC
 * 00000001400699C7: lea     rcx, [rax+1]
 * 00000001400699CB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400699D2: add     rcx, rdx
 * 00000001400699D5: cmp     byte ptr [rcx+rax+1], 0
 * 00000001400699DA: lea     rax, [rax+1]
 * 00000001400699DE: jnz     short loc_1400699D5
 * 00000001400699E0: lea     rdx, [rax+1]
 * 00000001400699E4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 00000001400699EB: add     rdx, rcx
 * 00000001400699EE: cmp     byte ptr [rdx+rax+1], 0
 * 00000001400699F3: lea     rax, [rax+1]
 * 00000001400699F7: jnz     short loc_1400699EE
 * 00000001400699F9: lea     rcx, [rax+1]
 * 00000001400699FD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069A04: add     rcx, rdx
 * 0000000140069A07: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069A0C: lea     rax, [rax+1]
 * 0000000140069A10: jnz     short loc_140069A07
 * 0000000140069A12: lea     rdx, [rax+1]
 * 0000000140069A16: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069A1D: add     rdx, rcx
 * 0000000140069A20: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069A25: lea     rax, [rax+1]
 * 0000000140069A29: jnz     short loc_140069A20
 * 0000000140069A2B: lea     rcx, [rax+1]
 * 0000000140069A2F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069A36: add     rcx, rdx
 * 0000000140069A39: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069A3E: lea     rax, [rax+1]
 * 0000000140069A42: jnz     short loc_140069A39
 * 0000000140069A44: lea     rdx, [rax+1]
 * 0000000140069A48: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069A4F: add     rdx, rcx
 * 0000000140069A52: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069A57: lea     rax, [rax+1]
 * 0000000140069A5B: jnz     short loc_140069A52
 * 0000000140069A5D: lea     rcx, [rax+1]
 * 0000000140069A61: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069A68: add     rcx, rdx
 * 0000000140069A6B: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069A70: lea     rax, [rax+1]
 * 0000000140069A74: jnz     short loc_140069A6B
 * 0000000140069A76: lea     rdx, [rax+1]
 * 0000000140069A7A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069A81: add     rdx, rcx
 * 0000000140069A84: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069A89: lea     rax, [rax+1]
 * 0000000140069A8D: jnz     short loc_140069A84
 * 0000000140069A8F: lea     rcx, [rax+1]
 * 0000000140069A93: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069A9A: add     rcx, rdx
 * 0000000140069A9D: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069AA2: lea     rax, [rax+1]
 * 0000000140069AA6: jnz     short loc_140069A9D
 * 0000000140069AA8: lea     rdx, [rax+1]
 * 0000000140069AAC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069AB3: add     rdx, rcx
 * 0000000140069AB6: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069ABB: lea     rax, [rax+1]
 * 0000000140069ABF: jnz     short loc_140069AB6
 * 0000000140069AC1: lea     rcx, [rax+1]
 * 0000000140069AC5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069ACC: add     rcx, rdx
 * 0000000140069ACF: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069AD4: lea     rax, [rax+1]
 * 0000000140069AD8: jnz     short loc_140069ACF
 * 0000000140069ADA: lea     rdx, [rax+1]
 * 0000000140069ADE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069AE5: add     rdx, rcx
 * 0000000140069AE8: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069AED: lea     rax, [rax+1]
 * 0000000140069AF1: jnz     short loc_140069AE8
 * 0000000140069AF3: lea     rcx, [rax+1]
 * 0000000140069AF7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069AFE: add     rcx, rdx
 * 0000000140069B01: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069B06: lea     rax, [rax+1]
 * 0000000140069B0A: jnz     short loc_140069B01
 * 0000000140069B0C: lea     rdx, [rax+1]
 * 0000000140069B10: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069B17: add     rdx, rcx
 * 0000000140069B1A: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069B1F: lea     rax, [rax+1]
 * 0000000140069B23: jnz     short loc_140069B1A
 * 0000000140069B25: lea     rcx, [rax+1]
 * 0000000140069B29: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069B30: add     rcx, rdx
 * 0000000140069B33: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069B38: lea     rax, [rax+1]
 * 0000000140069B3C: jnz     short loc_140069B33
 * 0000000140069B3E: lea     rdx, [rax+1]
 * 0000000140069B42: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069B49: add     rdx, rcx
 * 0000000140069B4C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069B51: lea     rax, [rax+1]
 * 0000000140069B55: jnz     short loc_140069B4C
 * 0000000140069B57: lea     rcx, [rax+1]
 * 0000000140069B5B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069B62: add     rcx, rdx
 * 0000000140069B65: inc     rax
 * 0000000140069B68: cmp     byte ptr [rcx+rax], 0
 * 0000000140069B6C: jnz     short loc_140069B65
 * 0000000140069B6E: inc     rax
 * 0000000140069B71: add     rcx, rax
 * 0000000140069B74: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069B7B: inc     rax
 * 0000000140069B7E: cmp     byte ptr [rcx+rax], 0
 * 0000000140069B82: jnz     short loc_140069B7B
 * 0000000140069B84: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140069B87: inc     rax
 * 0000000140069B8A: add     rax, rcx
 * 0000000140069B8D: jmp     loc_140067F22
 * 0000000140069B92: inc     rcx
 * 0000000140069B95: cmp     byte ptr [rax+rcx], 0
 * 0000000140069B99: jnz     short loc_140069B92
 * 0000000140069B9B: inc     rcx
 * 0000000140069B9E: add     rcx, rax
 * 0000000140069BA1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069BA8: cmp     edx, 12h
 * 0000000140069BAB: jnz     loc_140069D8D
 * 0000000140069BB1: mov     [rdi], rcx
 * 0000000140069BB4: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069BB9: lea     rax, [rax+1]
 * 0000000140069BBD: jnz     short loc_140069BB4
 * 0000000140069BBF: lea     rdx, [rax+1]
 * 0000000140069BC3: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069BCA: add     rdx, rcx
 * 0000000140069BCD: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069BD2: lea     rax, [rax+1]
 * 0000000140069BD6: jnz     short loc_140069BCD
 * 0000000140069BD8: lea     rcx, [rax+1]
 * 0000000140069BDC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069BE3: add     rcx, rdx
 * 0000000140069BE6: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069BEB: lea     rax, [rax+1]
 * 0000000140069BEF: jnz     short loc_140069BE6
 * 0000000140069BF1: lea     rdx, [rax+1]
 * 0000000140069BF5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069BFC: add     rdx, rcx
 * 0000000140069BFF: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069C04: lea     rax, [rax+1]
 * 0000000140069C08: jnz     short loc_140069BFF
 * 0000000140069C0A: lea     rcx, [rax+1]
 * 0000000140069C0E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069C15: add     rcx, rdx
 * 0000000140069C18: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069C1D: lea     rax, [rax+1]
 * 0000000140069C21: jnz     short loc_140069C18
 * 0000000140069C23: lea     rdx, [rax+1]
 * 0000000140069C27: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069C2E: add     rdx, rcx
 * 0000000140069C31: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069C36: lea     rax, [rax+1]
 * 0000000140069C3A: jnz     short loc_140069C31
 * 0000000140069C3C: lea     rcx, [rax+1]
 * 0000000140069C40: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069C47: add     rcx, rdx
 * 0000000140069C4A: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069C4F: lea     rax, [rax+1]
 * 0000000140069C53: jnz     short loc_140069C4A
 * 0000000140069C55: lea     rdx, [rax+1]
 * 0000000140069C59: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069C60: add     rdx, rcx
 * 0000000140069C63: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069C68: lea     rax, [rax+1]
 * 0000000140069C6C: jnz     short loc_140069C63
 * 0000000140069C6E: lea     rcx, [rax+1]
 * 0000000140069C72: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069C79: add     rcx, rdx
 * 0000000140069C7C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069C81: lea     rax, [rax+1]
 * 0000000140069C85: jnz     short loc_140069C7C
 * 0000000140069C87: lea     rdx, [rax+1]
 * 0000000140069C8B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069C92: add     rdx, rcx
 * 0000000140069C95: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069C9A: lea     rax, [rax+1]
 * 0000000140069C9E: jnz     short loc_140069C95
 * 0000000140069CA0: lea     rcx, [rax+1]
 * 0000000140069CA4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069CAB: add     rcx, rdx
 * 0000000140069CAE: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069CB3: lea     rax, [rax+1]
 * 0000000140069CB7: jnz     short loc_140069CAE
 * 0000000140069CB9: lea     rdx, [rax+1]
 * 0000000140069CBD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069CC4: add     rdx, rcx
 * 0000000140069CC7: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069CCC: lea     rax, [rax+1]
 * 0000000140069CD0: jnz     short loc_140069CC7
 * 0000000140069CD2: lea     rcx, [rax+1]
 * 0000000140069CD6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069CDD: add     rcx, rdx
 * 0000000140069CE0: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069CE5: lea     rax, [rax+1]
 * 0000000140069CE9: jnz     short loc_140069CE0
 * 0000000140069CEB: lea     rdx, [rax+1]
 * 0000000140069CEF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069CF6: add     rdx, rcx
 * 0000000140069CF9: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069CFE: lea     rax, [rax+1]
 * 0000000140069D02: jnz     short loc_140069CF9
 * 0000000140069D04: lea     rcx, [rax+1]
 * 0000000140069D08: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069D0F: add     rcx, rdx
 * 0000000140069D12: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069D17: lea     rax, [rax+1]
 * 0000000140069D1B: jnz     short loc_140069D12
 * 0000000140069D1D: lea     rdx, [rax+1]
 * 0000000140069D21: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069D28: add     rdx, rcx
 * 0000000140069D2B: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069D30: lea     rax, [rax+1]
 * 0000000140069D34: jnz     short loc_140069D2B
 * 0000000140069D36: lea     rcx, [rax+1]
 * 0000000140069D3A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069D41: add     rcx, rdx
 * 0000000140069D44: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069D49: lea     rax, [rax+1]
 * 0000000140069D4D: jnz     short loc_140069D44
 * 0000000140069D4F: lea     rdx, [rax+1]
 * 0000000140069D53: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069D5A: add     rdx, rcx
 * 0000000140069D5D: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069D62: lea     rax, [rax+1]
 * 0000000140069D66: jnz     short loc_140069D5D
 * 0000000140069D68: lea     rcx, [rax+1]
 * 0000000140069D6C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069D73: add     rcx, rdx
 * 0000000140069D76: inc     rax
 * 0000000140069D79: cmp     byte ptr [rcx+rax], 0
 * 0000000140069D7D: jnz     short loc_140069D76
 * 0000000140069D7F: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140069D82: inc     rax
 * 0000000140069D85: add     rax, rcx
 * 0000000140069D88: jmp     loc_140067F22
 * 0000000140069D8D: inc     rax
 * 0000000140069D90: cmp     byte ptr [rcx+rax], 0
 * 0000000140069D94: jnz     short loc_140069D8D
 * 0000000140069D96: inc     rax
 * 0000000140069D99: add     rax, rcx
 * 0000000140069D9C: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000140069DA3: cmp     edx, 13h
 * 0000000140069DA6: jnz     loc_140069F6A
 * 0000000140069DAC: mov     [rdi], rax
 * 0000000140069DAF: inc     rcx
 * 0000000140069DB2: cmp     byte ptr [rax+rcx], 0
 * 0000000140069DB6: jnz     short loc_140069DAF
 * 0000000140069DB8: lea     rdx, [rax+1]
 * 0000000140069DBC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069DC3: add     rdx, rcx
 * 0000000140069DC6: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069DCB: lea     rax, [rax+1]
 * 0000000140069DCF: jnz     short loc_140069DC6
 * 0000000140069DD1: lea     rcx, [rax+1]
 * 0000000140069DD5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069DDC: add     rcx, rdx
 * 0000000140069DDF: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069DE4: lea     rax, [rax+1]
 * 0000000140069DE8: jnz     short loc_140069DDF
 * 0000000140069DEA: lea     rdx, [rax+1]
 * 0000000140069DEE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069DF5: add     rdx, rcx
 * 0000000140069DF8: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069DFD: lea     rax, [rax+1]
 * 0000000140069E01: jnz     short loc_140069DF8
 * 0000000140069E03: lea     rcx, [rax+1]
 * 0000000140069E07: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069E0E: add     rcx, rdx
 * 0000000140069E11: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069E16: lea     rax, [rax+1]
 * 0000000140069E1A: jnz     short loc_140069E11
 * 0000000140069E1C: lea     rdx, [rax+1]
 * 0000000140069E20: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069E27: add     rdx, rcx
 * 0000000140069E2A: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069E2F: lea     rax, [rax+1]
 * 0000000140069E33: jnz     short loc_140069E2A
 * 0000000140069E35: lea     rcx, [rax+1]
 * 0000000140069E39: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069E40: add     rcx, rdx
 * 0000000140069E43: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069E48: lea     rax, [rax+1]
 * 0000000140069E4C: jnz     short loc_140069E43
 * 0000000140069E4E: lea     rdx, [rax+1]
 * 0000000140069E52: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069E59: add     rdx, rcx
 * 0000000140069E5C: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069E61: lea     rax, [rax+1]
 * 0000000140069E65: jnz     short loc_140069E5C
 * 0000000140069E67: lea     rcx, [rax+1]
 * 0000000140069E6B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069E72: add     rcx, rdx
 * 0000000140069E75: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069E7A: lea     rax, [rax+1]
 * 0000000140069E7E: jnz     short loc_140069E75
 * 0000000140069E80: lea     rdx, [rax+1]
 * 0000000140069E84: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069E8B: add     rdx, rcx
 * 0000000140069E8E: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069E93: lea     rax, [rax+1]
 * 0000000140069E97: jnz     short loc_140069E8E
 * 0000000140069E99: lea     rcx, [rax+1]
 * 0000000140069E9D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069EA4: add     rcx, rdx
 * 0000000140069EA7: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069EAC: lea     rax, [rax+1]
 * 0000000140069EB0: jnz     short loc_140069EA7
 * 0000000140069EB2: lea     rdx, [rax+1]
 * 0000000140069EB6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069EBD: add     rdx, rcx
 * 0000000140069EC0: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069EC5: lea     rax, [rax+1]
 * 0000000140069EC9: jnz     short loc_140069EC0
 * 0000000140069ECB: lea     rcx, [rax+1]
 * 0000000140069ECF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069ED6: add     rcx, rdx
 * 0000000140069ED9: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069EDE: lea     rax, [rax+1]
 * 0000000140069EE2: jnz     short loc_140069ED9
 * 0000000140069EE4: lea     rdx, [rax+1]
 * 0000000140069EE8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069EEF: add     rdx, rcx
 * 0000000140069EF2: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069EF7: lea     rax, [rax+1]
 * 0000000140069EFB: jnz     short loc_140069EF2
 * 0000000140069EFD: lea     rcx, [rax+1]
 * 0000000140069F01: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069F08: add     rcx, rdx
 * 0000000140069F0B: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069F10: lea     rax, [rax+1]
 * 0000000140069F14: jnz     short loc_140069F0B
 * 0000000140069F16: lea     rdx, [rax+1]
 * 0000000140069F1A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069F21: add     rdx, rcx
 * 0000000140069F24: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069F29: lea     rax, [rax+1]
 * 0000000140069F2D: jnz     short loc_140069F24
 * 0000000140069F2F: lea     rcx, [rax+1]
 * 0000000140069F33: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069F3A: add     rcx, rdx
 * 0000000140069F3D: inc     rax
 * 0000000140069F40: cmp     byte ptr [rcx+rax], 0
 * 0000000140069F44: jnz     short loc_140069F3D
 * 0000000140069F46: inc     rax
 * 0000000140069F49: add     rcx, rax
 * 0000000140069F4C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069F53: inc     rax
 * 0000000140069F56: cmp     byte ptr [rcx+rax], 0
 * 0000000140069F5A: jnz     short loc_140069F53
 * 0000000140069F5C: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 0000000140069F5F: inc     rax
 * 0000000140069F62: add     rax, rcx
 * 0000000140069F65: jmp     loc_140067F22
 * 0000000140069F6A: inc     rcx
 * 0000000140069F6D: cmp     byte ptr [rax+rcx], 0
 * 0000000140069F71: jnz     short loc_140069F6A
 * 0000000140069F73: inc     rcx
 * 0000000140069F76: add     rcx, rax
 * 0000000140069F79: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069F80: cmp     edx, 14h
 * 0000000140069F83: jnz     loc_14006A133
 * 0000000140069F89: mov     [rdi], rcx
 * 0000000140069F8C: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069F91: lea     rax, [rax+1]
 * 0000000140069F95: jnz     short loc_140069F8C
 * 0000000140069F97: lea     rdx, [rax+1]
 * 0000000140069F9B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069FA2: add     rdx, rcx
 * 0000000140069FA5: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069FAA: lea     rax, [rax+1]
 * 0000000140069FAE: jnz     short loc_140069FA5
 * 0000000140069FB0: lea     rcx, [rax+1]
 * 0000000140069FB4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069FBB: add     rcx, rdx
 * 0000000140069FBE: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069FC3: lea     rax, [rax+1]
 * 0000000140069FC7: jnz     short loc_140069FBE
 * 0000000140069FC9: lea     rdx, [rax+1]
 * 0000000140069FCD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069FD4: add     rdx, rcx
 * 0000000140069FD7: cmp     byte ptr [rdx+rax+1], 0
 * 0000000140069FDC: lea     rax, [rax+1]
 * 0000000140069FE0: jnz     short loc_140069FD7
 * 0000000140069FE2: lea     rcx, [rax+1]
 * 0000000140069FE6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140069FED: add     rcx, rdx
 * 0000000140069FF0: cmp     byte ptr [rcx+rax+1], 0
 * 0000000140069FF5: lea     rax, [rax+1]
 * 0000000140069FF9: jnz     short loc_140069FF0
 * 0000000140069FFB: lea     rdx, [rax+1]
 * 0000000140069FFF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A006: add     rdx, rcx
 * 000000014006A009: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A00E: lea     rax, [rax+1]
 * 000000014006A012: jnz     short loc_14006A009
 * 000000014006A014: lea     rcx, [rax+1]
 * 000000014006A018: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A01F: add     rcx, rdx
 * 000000014006A022: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A027: lea     rax, [rax+1]
 * 000000014006A02B: jnz     short loc_14006A022
 * 000000014006A02D: lea     rdx, [rax+1]
 * 000000014006A031: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A038: add     rdx, rcx
 * 000000014006A03B: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A040: lea     rax, [rax+1]
 * 000000014006A044: jnz     short loc_14006A03B
 * 000000014006A046: lea     rcx, [rax+1]
 * 000000014006A04A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A051: add     rcx, rdx
 * 000000014006A054: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A059: lea     rax, [rax+1]
 * 000000014006A05D: jnz     short loc_14006A054
 * 000000014006A05F: lea     rdx, [rax+1]
 * 000000014006A063: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A06A: add     rdx, rcx
 * 000000014006A06D: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A072: lea     rax, [rax+1]
 * 000000014006A076: jnz     short loc_14006A06D
 * 000000014006A078: lea     rcx, [rax+1]
 * 000000014006A07C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A083: add     rcx, rdx
 * 000000014006A086: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A08B: lea     rax, [rax+1]
 * 000000014006A08F: jnz     short loc_14006A086
 * 000000014006A091: lea     rdx, [rax+1]
 * 000000014006A095: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A09C: add     rdx, rcx
 * 000000014006A09F: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A0A4: lea     rax, [rax+1]
 * 000000014006A0A8: jnz     short loc_14006A09F
 * 000000014006A0AA: lea     rcx, [rax+1]
 * 000000014006A0AE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A0B5: add     rcx, rdx
 * 000000014006A0B8: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A0BD: lea     rax, [rax+1]
 * 000000014006A0C1: jnz     short loc_14006A0B8
 * 000000014006A0C3: lea     rdx, [rax+1]
 * 000000014006A0C7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A0CE: add     rdx, rcx
 * 000000014006A0D1: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A0D6: lea     rax, [rax+1]
 * 000000014006A0DA: jnz     short loc_14006A0D1
 * 000000014006A0DC: lea     rcx, [rax+1]
 * 000000014006A0E0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A0E7: add     rcx, rdx
 * 000000014006A0EA: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A0EF: lea     rax, [rax+1]
 * 000000014006A0F3: jnz     short loc_14006A0EA
 * 000000014006A0F5: lea     rdx, [rax+1]
 * 000000014006A0F9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A100: add     rdx, rcx
 * 000000014006A103: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A108: lea     rax, [rax+1]
 * 000000014006A10C: jnz     short loc_14006A103
 * 000000014006A10E: lea     rcx, [rax+1]
 * 000000014006A112: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A119: add     rcx, rdx
 * 000000014006A11C: inc     rax
 * 000000014006A11F: cmp     byte ptr [rcx+rax], 0
 * 000000014006A123: jnz     short loc_14006A11C
 * 000000014006A125: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006A128: inc     rax
 * 000000014006A12B: add     rax, rcx
 * 000000014006A12E: jmp     loc_140067F22
 * 000000014006A133: inc     rax
 * 000000014006A136: cmp     byte ptr [rcx+rax], 0
 * 000000014006A13A: jnz     short loc_14006A133
 * 000000014006A13C: inc     rax
 * 000000014006A13F: add     rax, rcx
 * 000000014006A142: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006A149: cmp     edx, 15h
 * 000000014006A14C: jnz     loc_14006A2DE
 * 000000014006A152: mov     [rdi], rax
 * 000000014006A155: inc     rcx
 * 000000014006A158: cmp     byte ptr [rax+rcx], 0
 * 000000014006A15C: jnz     short loc_14006A155
 * 000000014006A15E: lea     rdx, [rax+1]
 * 000000014006A162: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A169: add     rdx, rcx
 * 000000014006A16C: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A171: lea     rax, [rax+1]
 * 000000014006A175: jnz     short loc_14006A16C
 * 000000014006A177: lea     rcx, [rax+1]
 * 000000014006A17B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A182: add     rcx, rdx
 * 000000014006A185: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A18A: lea     rax, [rax+1]
 * 000000014006A18E: jnz     short loc_14006A185
 * 000000014006A190: lea     rdx, [rax+1]
 * 000000014006A194: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A19B: add     rdx, rcx
 * 000000014006A19E: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A1A3: lea     rax, [rax+1]
 * 000000014006A1A7: jnz     short loc_14006A19E
 * 000000014006A1A9: lea     rcx, [rax+1]
 * 000000014006A1AD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A1B4: add     rcx, rdx
 * 000000014006A1B7: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A1BC: lea     rax, [rax+1]
 * 000000014006A1C0: jnz     short loc_14006A1B7
 * 000000014006A1C2: lea     rdx, [rax+1]
 * 000000014006A1C6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A1CD: add     rdx, rcx
 * 000000014006A1D0: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A1D5: lea     rax, [rax+1]
 * 000000014006A1D9: jnz     short loc_14006A1D0
 * 000000014006A1DB: lea     rcx, [rax+1]
 * 000000014006A1DF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A1E6: add     rcx, rdx
 * 000000014006A1E9: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A1EE: lea     rax, [rax+1]
 * 000000014006A1F2: jnz     short loc_14006A1E9
 * 000000014006A1F4: lea     rdx, [rax+1]
 * 000000014006A1F8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A1FF: add     rdx, rcx
 * 000000014006A202: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A207: lea     rax, [rax+1]
 * 000000014006A20B: jnz     short loc_14006A202
 * 000000014006A20D: lea     rcx, [rax+1]
 * 000000014006A211: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A218: add     rcx, rdx
 * 000000014006A21B: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A220: lea     rax, [rax+1]
 * 000000014006A224: jnz     short loc_14006A21B
 * 000000014006A226: lea     rdx, [rax+1]
 * 000000014006A22A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A231: add     rdx, rcx
 * 000000014006A234: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A239: lea     rax, [rax+1]
 * 000000014006A23D: jnz     short loc_14006A234
 * 000000014006A23F: lea     rcx, [rax+1]
 * 000000014006A243: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A24A: add     rcx, rdx
 * 000000014006A24D: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A252: lea     rax, [rax+1]
 * 000000014006A256: jnz     short loc_14006A24D
 * 000000014006A258: lea     rdx, [rax+1]
 * 000000014006A25C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A263: add     rdx, rcx
 * 000000014006A266: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A26B: lea     rax, [rax+1]
 * 000000014006A26F: jnz     short loc_14006A266
 * 000000014006A271: lea     rcx, [rax+1]
 * 000000014006A275: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A27C: add     rcx, rdx
 * 000000014006A27F: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A284: lea     rax, [rax+1]
 * 000000014006A288: jnz     short loc_14006A27F
 * 000000014006A28A: lea     rdx, [rax+1]
 * 000000014006A28E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A295: add     rdx, rcx
 * 000000014006A298: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A29D: lea     rax, [rax+1]
 * 000000014006A2A1: jnz     short loc_14006A298
 * 000000014006A2A3: lea     rcx, [rax+1]
 * 000000014006A2A7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A2AE: add     rcx, rdx
 * 000000014006A2B1: inc     rax
 * 000000014006A2B4: cmp     byte ptr [rcx+rax], 0
 * 000000014006A2B8: jnz     short loc_14006A2B1
 * 000000014006A2BA: inc     rax
 * 000000014006A2BD: add     rcx, rax
 * 000000014006A2C0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A2C7: inc     rax
 * 000000014006A2CA: cmp     byte ptr [rcx+rax], 0
 * 000000014006A2CE: jnz     short loc_14006A2C7
 * 000000014006A2D0: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006A2D3: inc     rax
 * 000000014006A2D6: add     rax, rcx
 * 000000014006A2D9: jmp     loc_140067F22
 * 000000014006A2DE: inc     rcx
 * 000000014006A2E1: cmp     byte ptr [rax+rcx], 0
 * 000000014006A2E5: jnz     short loc_14006A2DE
 * 000000014006A2E7: inc     rcx
 * 000000014006A2EA: add     rcx, rax
 * 000000014006A2ED: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A2F4: cmp     edx, 16h
 * 000000014006A2F7: jnz     loc_14006A475
 * 000000014006A2FD: mov     [rdi], rcx
 * 000000014006A300: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A305: lea     rax, [rax+1]
 * 000000014006A309: jnz     short loc_14006A300
 * 000000014006A30B: lea     rdx, [rax+1]
 * 000000014006A30F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A316: add     rdx, rcx
 * 000000014006A319: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A31E: lea     rax, [rax+1]
 * 000000014006A322: jnz     short loc_14006A319
 * 000000014006A324: lea     rcx, [rax+1]
 * 000000014006A328: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A32F: add     rcx, rdx
 * 000000014006A332: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A337: lea     rax, [rax+1]
 * 000000014006A33B: jnz     short loc_14006A332
 * 000000014006A33D: lea     rdx, [rax+1]
 * 000000014006A341: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A348: add     rdx, rcx
 * 000000014006A34B: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A350: lea     rax, [rax+1]
 * 000000014006A354: jnz     short loc_14006A34B
 * 000000014006A356: lea     rcx, [rax+1]
 * 000000014006A35A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A361: add     rcx, rdx
 * 000000014006A364: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A369: lea     rax, [rax+1]
 * 000000014006A36D: jnz     short loc_14006A364
 * 000000014006A36F: lea     rdx, [rax+1]
 * 000000014006A373: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A37A: add     rdx, rcx
 * 000000014006A37D: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A382: lea     rax, [rax+1]
 * 000000014006A386: jnz     short loc_14006A37D
 * 000000014006A388: lea     rcx, [rax+1]
 * 000000014006A38C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A393: add     rcx, rdx
 * 000000014006A396: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A39B: lea     rax, [rax+1]
 * 000000014006A39F: jnz     short loc_14006A396
 * 000000014006A3A1: lea     rdx, [rax+1]
 * 000000014006A3A5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A3AC: add     rdx, rcx
 * 000000014006A3AF: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A3B4: lea     rax, [rax+1]
 * 000000014006A3B8: jnz     short loc_14006A3AF
 * 000000014006A3BA: lea     rcx, [rax+1]
 * 000000014006A3BE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A3C5: add     rcx, rdx
 * 000000014006A3C8: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A3CD: lea     rax, [rax+1]
 * 000000014006A3D1: jnz     short loc_14006A3C8
 * 000000014006A3D3: lea     rdx, [rax+1]
 * 000000014006A3D7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A3DE: add     rdx, rcx
 * 000000014006A3E1: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A3E6: lea     rax, [rax+1]
 * 000000014006A3EA: jnz     short loc_14006A3E1
 * 000000014006A3EC: lea     rcx, [rax+1]
 * 000000014006A3F0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A3F7: add     rcx, rdx
 * 000000014006A3FA: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A3FF: lea     rax, [rax+1]
 * 000000014006A403: jnz     short loc_14006A3FA
 * 000000014006A405: lea     rdx, [rax+1]
 * 000000014006A409: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A410: add     rdx, rcx
 * 000000014006A413: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A418: lea     rax, [rax+1]
 * 000000014006A41C: jnz     short loc_14006A413
 * 000000014006A41E: lea     rcx, [rax+1]
 * 000000014006A422: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A429: add     rcx, rdx
 * 000000014006A42C: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A431: lea     rax, [rax+1]
 * 000000014006A435: jnz     short loc_14006A42C
 * 000000014006A437: lea     rdx, [rax+1]
 * 000000014006A43B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A442: add     rdx, rcx
 * 000000014006A445: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A44A: lea     rax, [rax+1]
 * 000000014006A44E: jnz     short loc_14006A445
 * 000000014006A450: lea     rcx, [rax+1]
 * 000000014006A454: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A45B: add     rcx, rdx
 * 000000014006A45E: inc     rax
 * 000000014006A461: cmp     byte ptr [rcx+rax], 0
 * 000000014006A465: jnz     short loc_14006A45E
 * 000000014006A467: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006A46A: inc     rax
 * 000000014006A46D: add     rax, rcx
 * 000000014006A470: jmp     loc_140067F22
 * 000000014006A475: inc     rax
 * 000000014006A478: cmp     byte ptr [rcx+rax], 0
 * 000000014006A47C: jnz     short loc_14006A475
 * 000000014006A47E: inc     rax
 * 000000014006A481: add     rax, rcx
 * 000000014006A484: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006A48B: cmp     edx, 17h
 * 000000014006A48E: jnz     loc_14006A5EE
 * 000000014006A494: mov     [rdi], rax
 * 000000014006A497: inc     rcx
 * 000000014006A49A: cmp     byte ptr [rax+rcx], 0
 * 000000014006A49E: jnz     short loc_14006A497
 * 000000014006A4A0: lea     rdx, [rax+1]
 * 000000014006A4A4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A4AB: add     rdx, rcx
 * 000000014006A4AE: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A4B3: lea     rax, [rax+1]
 * 000000014006A4B7: jnz     short loc_14006A4AE
 * 000000014006A4B9: lea     rcx, [rax+1]
 * 000000014006A4BD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A4C4: add     rcx, rdx
 * 000000014006A4C7: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A4CC: lea     rax, [rax+1]
 * 000000014006A4D0: jnz     short loc_14006A4C7
 * 000000014006A4D2: lea     rdx, [rax+1]
 * 000000014006A4D6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A4DD: add     rdx, rcx
 * 000000014006A4E0: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A4E5: lea     rax, [rax+1]
 * 000000014006A4E9: jnz     short loc_14006A4E0
 * 000000014006A4EB: lea     rcx, [rax+1]
 * 000000014006A4EF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A4F6: add     rcx, rdx
 * 000000014006A4F9: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A4FE: lea     rax, [rax+1]
 * 000000014006A502: jnz     short loc_14006A4F9
 * 000000014006A504: lea     rdx, [rax+1]
 * 000000014006A508: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A50F: add     rdx, rcx
 * 000000014006A512: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A517: lea     rax, [rax+1]
 * 000000014006A51B: jnz     short loc_14006A512
 * 000000014006A51D: lea     rcx, [rax+1]
 * 000000014006A521: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A528: add     rcx, rdx
 * 000000014006A52B: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A530: lea     rax, [rax+1]
 * 000000014006A534: jnz     short loc_14006A52B
 * 000000014006A536: lea     rdx, [rax+1]
 * 000000014006A53A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A541: add     rdx, rcx
 * 000000014006A544: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A549: lea     rax, [rax+1]
 * 000000014006A54D: jnz     short loc_14006A544
 * 000000014006A54F: lea     rcx, [rax+1]
 * 000000014006A553: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A55A: add     rcx, rdx
 * 000000014006A55D: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A562: lea     rax, [rax+1]
 * 000000014006A566: jnz     short loc_14006A55D
 * 000000014006A568: lea     rdx, [rax+1]
 * 000000014006A56C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A573: add     rdx, rcx
 * 000000014006A576: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A57B: lea     rax, [rax+1]
 * 000000014006A57F: jnz     short loc_14006A576
 * 000000014006A581: lea     rcx, [rax+1]
 * 000000014006A585: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A58C: add     rcx, rdx
 * 000000014006A58F: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A594: lea     rax, [rax+1]
 * 000000014006A598: jnz     short loc_14006A58F
 * 000000014006A59A: lea     rdx, [rax+1]
 * 000000014006A59E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A5A5: add     rdx, rcx
 * 000000014006A5A8: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A5AD: lea     rax, [rax+1]
 * 000000014006A5B1: jnz     short loc_14006A5A8
 * 000000014006A5B3: lea     rcx, [rax+1]
 * 000000014006A5B7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A5BE: add     rcx, rdx
 * 000000014006A5C1: inc     rax
 * 000000014006A5C4: cmp     byte ptr [rcx+rax], 0
 * 000000014006A5C8: jnz     short loc_14006A5C1
 * 000000014006A5CA: inc     rax
 * 000000014006A5CD: add     rcx, rax
 * 000000014006A5D0: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A5D7: inc     rax
 * 000000014006A5DA: cmp     byte ptr [rcx+rax], 0
 * 000000014006A5DE: jnz     short loc_14006A5D7
 * 000000014006A5E0: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006A5E3: inc     rax
 * 000000014006A5E6: add     rax, rcx
 * 000000014006A5E9: jmp     loc_140067F22
 * 000000014006A5EE: inc     rcx
 * 000000014006A5F1: cmp     byte ptr [rax+rcx], 0
 * 000000014006A5F5: jnz     short loc_14006A5EE
 * 000000014006A5F7: inc     rcx
 * 000000014006A5FA: add     rcx, rax
 * 000000014006A5FD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A604: cmp     edx, 18h
 * 000000014006A607: jnz     loc_14006A753
 * 000000014006A60D: mov     [rdi], rcx
 * 000000014006A610: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A615: lea     rax, [rax+1]
 * 000000014006A619: jnz     short loc_14006A610
 * 000000014006A61B: lea     rdx, [rax+1]
 * 000000014006A61F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A626: add     rdx, rcx
 * 000000014006A629: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A62E: lea     rax, [rax+1]
 * 000000014006A632: jnz     short loc_14006A629
 * 000000014006A634: lea     rcx, [rax+1]
 * 000000014006A638: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A63F: add     rcx, rdx
 * 000000014006A642: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A647: lea     rax, [rax+1]
 * 000000014006A64B: jnz     short loc_14006A642
 * 000000014006A64D: lea     rdx, [rax+1]
 * 000000014006A651: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A658: add     rdx, rcx
 * 000000014006A65B: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A660: lea     rax, [rax+1]
 * 000000014006A664: jnz     short loc_14006A65B
 * 000000014006A666: lea     rcx, [rax+1]
 * 000000014006A66A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A671: add     rcx, rdx
 * 000000014006A674: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A679: lea     rax, [rax+1]
 * 000000014006A67D: jnz     short loc_14006A674
 * 000000014006A67F: lea     rdx, [rax+1]
 * 000000014006A683: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A68A: add     rdx, rcx
 * 000000014006A68D: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A692: lea     rax, [rax+1]
 * 000000014006A696: jnz     short loc_14006A68D
 * 000000014006A698: lea     rcx, [rax+1]
 * 000000014006A69C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A6A3: add     rcx, rdx
 * 000000014006A6A6: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A6AB: lea     rax, [rax+1]
 * 000000014006A6AF: jnz     short loc_14006A6A6
 * 000000014006A6B1: lea     rdx, [rax+1]
 * 000000014006A6B5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A6BC: add     rdx, rcx
 * 000000014006A6BF: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A6C4: lea     rax, [rax+1]
 * 000000014006A6C8: jnz     short loc_14006A6BF
 * 000000014006A6CA: lea     rcx, [rax+1]
 * 000000014006A6CE: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A6D5: add     rcx, rdx
 * 000000014006A6D8: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A6DD: lea     rax, [rax+1]
 * 000000014006A6E1: jnz     short loc_14006A6D8
 * 000000014006A6E3: lea     rdx, [rax+1]
 * 000000014006A6E7: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A6EE: add     rdx, rcx
 * 000000014006A6F1: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A6F6: lea     rax, [rax+1]
 * 000000014006A6FA: jnz     short loc_14006A6F1
 * 000000014006A6FC: lea     rcx, [rax+1]
 * 000000014006A700: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A707: add     rcx, rdx
 * 000000014006A70A: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A70F: lea     rax, [rax+1]
 * 000000014006A713: jnz     short loc_14006A70A
 * 000000014006A715: lea     rdx, [rax+1]
 * 000000014006A719: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A720: add     rdx, rcx
 * 000000014006A723: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A728: lea     rax, [rax+1]
 * 000000014006A72C: jnz     short loc_14006A723
 * 000000014006A72E: lea     rcx, [rax+1]
 * 000000014006A732: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A739: add     rcx, rdx
 * 000000014006A73C: inc     rax
 * 000000014006A73F: cmp     byte ptr [rcx+rax], 0
 * 000000014006A743: jnz     short loc_14006A73C
 * 000000014006A745: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006A748: inc     rax
 * 000000014006A74B: add     rax, rcx
 * 000000014006A74E: jmp     loc_140067F22
 * 000000014006A753: inc     rax
 * 000000014006A756: cmp     byte ptr [rcx+rax], 0
 * 000000014006A75A: jnz     short loc_14006A753
 * 000000014006A75C: inc     rax
 * 000000014006A75F: add     rax, rcx
 * 000000014006A762: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006A769: cmp     edx, 19h
 * 000000014006A76C: jnz     loc_14006A89A
 * 000000014006A772: mov     [rdi], rax
 * 000000014006A775: inc     rcx
 * 000000014006A778: cmp     byte ptr [rax+rcx], 0
 * 000000014006A77C: jnz     short loc_14006A775
 * 000000014006A77E: lea     rdx, [rax+1]
 * 000000014006A782: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A789: add     rdx, rcx
 * 000000014006A78C: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A791: lea     rax, [rax+1]
 * 000000014006A795: jnz     short loc_14006A78C
 * 000000014006A797: lea     rcx, [rax+1]
 * 000000014006A79B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A7A2: add     rcx, rdx
 * 000000014006A7A5: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A7AA: lea     rax, [rax+1]
 * 000000014006A7AE: jnz     short loc_14006A7A5
 * 000000014006A7B0: lea     rdx, [rax+1]
 * 000000014006A7B4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A7BB: add     rdx, rcx
 * 000000014006A7BE: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A7C3: lea     rax, [rax+1]
 * 000000014006A7C7: jnz     short loc_14006A7BE
 * 000000014006A7C9: lea     rcx, [rax+1]
 * 000000014006A7CD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A7D4: add     rcx, rdx
 * 000000014006A7D7: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A7DC: lea     rax, [rax+1]
 * 000000014006A7E0: jnz     short loc_14006A7D7
 * 000000014006A7E2: lea     rdx, [rax+1]
 * 000000014006A7E6: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A7ED: add     rdx, rcx
 * 000000014006A7F0: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A7F5: lea     rax, [rax+1]
 * 000000014006A7F9: jnz     short loc_14006A7F0
 * 000000014006A7FB: lea     rcx, [rax+1]
 * 000000014006A7FF: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A806: add     rcx, rdx
 * 000000014006A809: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A80E: lea     rax, [rax+1]
 * 000000014006A812: jnz     short loc_14006A809
 * 000000014006A814: lea     rdx, [rax+1]
 * 000000014006A818: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A81F: add     rdx, rcx
 * 000000014006A822: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A827: lea     rax, [rax+1]
 * 000000014006A82B: jnz     short loc_14006A822
 * 000000014006A82D: lea     rcx, [rax+1]
 * 000000014006A831: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A838: add     rcx, rdx
 * 000000014006A83B: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A840: lea     rax, [rax+1]
 * 000000014006A844: jnz     short loc_14006A83B
 * 000000014006A846: lea     rdx, [rax+1]
 * 000000014006A84A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A851: add     rdx, rcx
 * 000000014006A854: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A859: lea     rax, [rax+1]
 * 000000014006A85D: jnz     short loc_14006A854
 * 000000014006A85F: lea     rcx, [rax+1]
 * 000000014006A863: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A86A: add     rcx, rdx
 * 000000014006A86D: inc     rax
 * 000000014006A870: cmp     byte ptr [rcx+rax], 0
 * 000000014006A874: jnz     short loc_14006A86D
 * 000000014006A876: inc     rax
 * 000000014006A879: add     rcx, rax
 * 000000014006A87C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A883: inc     rax
 * 000000014006A886: cmp     byte ptr [rcx+rax], 0
 * 000000014006A88A: jnz     short loc_14006A883
 * 000000014006A88C: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006A88F: inc     rax
 * 000000014006A892: add     rax, rcx
 * 000000014006A895: jmp     loc_140067F22
 * 000000014006A89A: inc     rcx
 * 000000014006A89D: cmp     byte ptr [rax+rcx], 0
 * 000000014006A8A1: jnz     short loc_14006A89A
 * 000000014006A8A3: inc     rcx
 * 000000014006A8A6: add     rcx, rax
 * 000000014006A8A9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A8B0: cmp     edx, 1Ah
 * 000000014006A8B3: jnz     loc_14006A9CD
 * 000000014006A8B9: mov     [rdi], rcx
 * 000000014006A8BC: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A8C1: lea     rax, [rax+1]
 * 000000014006A8C5: jnz     short loc_14006A8BC
 * 000000014006A8C7: lea     rdx, [rax+1]
 * 000000014006A8CB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A8D2: add     rdx, rcx
 * 000000014006A8D5: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A8DA: lea     rax, [rax+1]
 * 000000014006A8DE: jnz     short loc_14006A8D5
 * 000000014006A8E0: lea     rcx, [rax+1]
 * 000000014006A8E4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A8EB: add     rcx, rdx
 * 000000014006A8EE: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A8F3: lea     rax, [rax+1]
 * 000000014006A8F7: jnz     short loc_14006A8EE
 * 000000014006A8F9: lea     rdx, [rax+1]
 * 000000014006A8FD: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A904: add     rdx, rcx
 * 000000014006A907: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A90C: lea     rax, [rax+1]
 * 000000014006A910: jnz     short loc_14006A907
 * 000000014006A912: lea     rcx, [rax+1]
 * 000000014006A916: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A91D: add     rcx, rdx
 * 000000014006A920: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A925: lea     rax, [rax+1]
 * 000000014006A929: jnz     short loc_14006A920
 * 000000014006A92B: lea     rdx, [rax+1]
 * 000000014006A92F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A936: add     rdx, rcx
 * 000000014006A939: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A93E: lea     rax, [rax+1]
 * 000000014006A942: jnz     short loc_14006A939
 * 000000014006A944: lea     rcx, [rax+1]
 * 000000014006A948: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A94F: add     rcx, rdx
 * 000000014006A952: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A957: lea     rax, [rax+1]
 * 000000014006A95B: jnz     short loc_14006A952
 * 000000014006A95D: lea     rdx, [rax+1]
 * 000000014006A961: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A968: add     rdx, rcx
 * 000000014006A96B: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A970: lea     rax, [rax+1]
 * 000000014006A974: jnz     short loc_14006A96B
 * 000000014006A976: lea     rcx, [rax+1]
 * 000000014006A97A: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A981: add     rcx, rdx
 * 000000014006A984: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006A989: lea     rax, [rax+1]
 * 000000014006A98D: jnz     short loc_14006A984
 * 000000014006A98F: lea     rdx, [rax+1]
 * 000000014006A993: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A99A: add     rdx, rcx
 * 000000014006A99D: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006A9A2: lea     rax, [rax+1]
 * 000000014006A9A6: jnz     short loc_14006A99D
 * 000000014006A9A8: lea     rcx, [rax+1]
 * 000000014006A9AC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006A9B3: add     rcx, rdx
 * 000000014006A9B6: inc     rax
 * 000000014006A9B9: cmp     byte ptr [rcx+rax], 0
 * 000000014006A9BD: jnz     short loc_14006A9B6
 * 000000014006A9BF: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006A9C2: inc     rax
 * 000000014006A9C5: add     rax, rcx
 * 000000014006A9C8: jmp     loc_140067F22
 * 000000014006A9CD: inc     rax
 * 000000014006A9D0: cmp     byte ptr [rcx+rax], 0
 * 000000014006A9D4: jnz     short loc_14006A9CD
 * 000000014006A9D6: inc     rax
 * 000000014006A9D9: add     rax, rcx
 * 000000014006A9DC: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006A9E3: cmp     edx, 1Bh
 * 000000014006A9E6: jnz     loc_14006AAE2
 * 000000014006A9EC: mov     [rdi], rax
 * 000000014006A9EF: inc     rcx
 * 000000014006A9F2: cmp     byte ptr [rax+rcx], 0
 * 000000014006A9F6: jnz     short loc_14006A9EF
 * 000000014006A9F8: lea     rdx, [rax+1]
 * 000000014006A9FC: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AA03: add     rdx, rcx
 * 000000014006AA06: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006AA0B: lea     rax, [rax+1]
 * 000000014006AA0F: jnz     short loc_14006AA06
 * 000000014006AA11: lea     rcx, [rax+1]
 * 000000014006AA15: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AA1C: add     rcx, rdx
 * 000000014006AA1F: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006AA24: lea     rax, [rax+1]
 * 000000014006AA28: jnz     short loc_14006AA1F
 * 000000014006AA2A: lea     rdx, [rax+1]
 * 000000014006AA2E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AA35: add     rdx, rcx
 * 000000014006AA38: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006AA3D: lea     rax, [rax+1]
 * 000000014006AA41: jnz     short loc_14006AA38
 * 000000014006AA43: lea     rcx, [rax+1]
 * 000000014006AA47: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AA4E: add     rcx, rdx
 * 000000014006AA51: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006AA56: lea     rax, [rax+1]
 * 000000014006AA5A: jnz     short loc_14006AA51
 * 000000014006AA5C: lea     rdx, [rax+1]
 * 000000014006AA60: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AA67: add     rdx, rcx
 * 000000014006AA6A: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006AA6F: lea     rax, [rax+1]
 * 000000014006AA73: jnz     short loc_14006AA6A
 * 000000014006AA75: lea     rcx, [rax+1]
 * 000000014006AA79: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AA80: add     rcx, rdx
 * 000000014006AA83: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006AA88: lea     rax, [rax+1]
 * 000000014006AA8C: jnz     short loc_14006AA83
 * 000000014006AA8E: lea     rdx, [rax+1]
 * 000000014006AA92: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AA99: add     rdx, rcx
 * 000000014006AA9C: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006AAA1: lea     rax, [rax+1]
 * 000000014006AAA5: jnz     short loc_14006AA9C
 * 000000014006AAA7: lea     rcx, [rax+1]
 * 000000014006AAAB: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AAB2: add     rcx, rdx
 * 000000014006AAB5: inc     rax
 * 000000014006AAB8: cmp     byte ptr [rcx+rax], 0
 * 000000014006AABC: jnz     short loc_14006AAB5
 * 000000014006AABE: inc     rax
 * 000000014006AAC1: add     rcx, rax
 * 000000014006AAC4: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AACB: inc     rax
 * 000000014006AACE: cmp     byte ptr [rcx+rax], 0
 * 000000014006AAD2: jnz     short loc_14006AACB
 * 000000014006AAD4: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006AAD7: inc     rax
 * 000000014006AADA: add     rax, rcx
 * 000000014006AADD: jmp     loc_140067F22
 * 000000014006AAE2: inc     rcx
 * 000000014006AAE5: cmp     byte ptr [rax+rcx], 0
 * 000000014006AAE9: jnz     short loc_14006AAE2
 * 000000014006AAEB: inc     rcx
 * 000000014006AAEE: add     rcx, rax
 * 000000014006AAF1: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AAF8: cmp     edx, 1Ch
 * 000000014006AAFB: jnz     loc_14006ABE3
 * 000000014006AB01: mov     [rdi], rcx
 * 000000014006AB04: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006AB09: lea     rax, [rax+1]
 * 000000014006AB0D: jnz     short loc_14006AB04
 * 000000014006AB0F: lea     rdx, [rax+1]
 * 000000014006AB13: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AB1A: add     rdx, rcx
 * 000000014006AB1D: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006AB22: lea     rax, [rax+1]
 * 000000014006AB26: jnz     short loc_14006AB1D
 * 000000014006AB28: lea     rcx, [rax+1]
 * 000000014006AB2C: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AB33: add     rcx, rdx
 * 000000014006AB36: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006AB3B: lea     rax, [rax+1]
 * 000000014006AB3F: jnz     short loc_14006AB36
 * 000000014006AB41: lea     rdx, [rax+1]
 * 000000014006AB45: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AB4C: add     rdx, rcx
 * 000000014006AB4F: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006AB54: lea     rax, [rax+1]
 * 000000014006AB58: jnz     short loc_14006AB4F
 * 000000014006AB5A: lea     rcx, [rax+1]
 * 000000014006AB5E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AB65: add     rcx, rdx
 * 000000014006AB68: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006AB6D: lea     rax, [rax+1]
 * 000000014006AB71: jnz     short loc_14006AB68
 * 000000014006AB73: lea     rdx, [rax+1]
 * 000000014006AB77: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AB7E: add     rdx, rcx
 * 000000014006AB81: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006AB86: lea     rax, [rax+1]
 * 000000014006AB8A: jnz     short loc_14006AB81
 * 000000014006AB8C: lea     rcx, [rax+1]
 * 000000014006AB90: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AB97: add     rcx, rdx
 * 000000014006AB9A: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006AB9F: lea     rax, [rax+1]
 * 000000014006ABA3: jnz     short loc_14006AB9A
 * 000000014006ABA5: lea     rdx, [rax+1]
 * 000000014006ABA9: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006ABB0: add     rdx, rcx
 * 000000014006ABB3: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006ABB8: lea     rax, [rax+1]
 * 000000014006ABBC: jnz     short loc_14006ABB3
 * 000000014006ABBE: lea     rcx, [rax+1]
 * 000000014006ABC2: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006ABC9: add     rcx, rdx
 * 000000014006ABCC: inc     rax
 * 000000014006ABCF: cmp     byte ptr [rcx+rax], 0
 * 000000014006ABD3: jnz     short loc_14006ABCC
 * 000000014006ABD5: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006ABD8: inc     rax
 * 000000014006ABDB: add     rax, rcx
 * 000000014006ABDE: jmp     loc_140067F22
 * 000000014006ABE3: inc     rax
 * 000000014006ABE6: cmp     byte ptr [rcx+rax], 0
 * 000000014006ABEA: jnz     short loc_14006ABE3
 * 000000014006ABEC: inc     rax
 * 000000014006ABEF: add     rax, rcx
 * 000000014006ABF2: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006ABF9: cmp     edx, 1Dh
 * 000000014006ABFC: jnz     loc_14006ACC6
 * 000000014006AC02: mov     [rdi], rax
 * 000000014006AC05: inc     rcx
 * 000000014006AC08: cmp     byte ptr [rax+rcx], 0
 * 000000014006AC0C: jnz     short loc_14006AC05
 * 000000014006AC0E: lea     rdx, [rax+1]
 * 000000014006AC12: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AC19: add     rdx, rcx
 * 000000014006AC1C: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006AC21: lea     rax, [rax+1]
 * 000000014006AC25: jnz     short loc_14006AC1C
 * 000000014006AC27: lea     rcx, [rax+1]
 * 000000014006AC2B: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AC32: add     rcx, rdx
 * 000000014006AC35: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006AC3A: lea     rax, [rax+1]
 * 000000014006AC3E: jnz     short loc_14006AC35
 * 000000014006AC40: lea     rdx, [rax+1]
 * 000000014006AC44: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AC4B: add     rdx, rcx
 * 000000014006AC4E: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006AC53: lea     rax, [rax+1]
 * 000000014006AC57: jnz     short loc_14006AC4E
 * 000000014006AC59: lea     rcx, [rax+1]
 * 000000014006AC5D: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AC64: add     rcx, rdx
 * 000000014006AC67: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006AC6C: lea     rax, [rax+1]
 * 000000014006AC70: jnz     short loc_14006AC67
 * 000000014006AC72: lea     rdx, [rax+1]
 * 000000014006AC76: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AC7D: add     rdx, rcx
 * 000000014006AC80: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006AC85: lea     rax, [rax+1]
 * 000000014006AC89: jnz     short loc_14006AC80
 * 000000014006AC8B: lea     rcx, [rax+1]
 * 000000014006AC8F: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AC96: add     rcx, rdx
 * 000000014006AC99: inc     rax
 * 000000014006AC9C: cmp     byte ptr [rcx+rax], 0
 * 000000014006ACA0: jnz     short loc_14006AC99
 * 000000014006ACA2: inc     rax
 * 000000014006ACA5: add     rcx, rax
 * 000000014006ACA8: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006ACAF: inc     rax
 * 000000014006ACB2: cmp     byte ptr [rcx+rax], 0
 * 000000014006ACB6: jnz     short loc_14006ACAF
 * 000000014006ACB8: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006ACBB: inc     rax
 * 000000014006ACBE: add     rax, rcx
 * 000000014006ACC1: jmp     loc_140067F22
 * 000000014006ACC6: inc     rcx
 * 000000014006ACC9: cmp     byte ptr [rax+rcx], 0
 * 000000014006ACCD: jnz     short loc_14006ACC6
 * 000000014006ACCF: inc     rax
 * 000000014006ACD2: add     rax, rcx
 * 000000014006ACD5: cmp     edx, 1Eh
 * 000000014006ACD8: jnz     loc_140066A01
 * 000000014006ACDE: mov     [rdi], rax
 * 000000014006ACE1: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006ACE8: inc     rcx
 * 000000014006ACEB: cmp     byte ptr [rax+rcx], 0
 * 000000014006ACEF: jnz     short loc_14006ACE8
 * 000000014006ACF1: lea     rdx, [rax+1]
 * 000000014006ACF5: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006ACFC: add     rdx, rcx
 * 000000014006ACFF: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006AD04: lea     rax, [rax+1]
 * 000000014006AD08: jnz     short loc_14006ACFF
 * 000000014006AD0A: lea     rcx, [rax+1]
 * 000000014006AD0E: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AD15: add     rcx, rdx
 * 000000014006AD18: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006AD1D: lea     rax, [rax+1]
 * 000000014006AD21: jnz     short loc_14006AD18
 * 000000014006AD23: lea     rdx, [rax+1]
 * 000000014006AD27: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AD2E: add     rdx, rcx
 * 000000014006AD31: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006AD36: lea     rax, [rax+1]
 * 000000014006AD3A: jnz     short loc_14006AD31
 * 000000014006AD3C: lea     rcx, [rax+1]
 * 000000014006AD40: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AD47: add     rcx, rdx
 * 000000014006AD4A: cmp     byte ptr [rcx+rax+1], 0
 * 000000014006AD4F: lea     rax, [rax+1]
 * 000000014006AD53: jnz     short loc_14006AD4A
 * 000000014006AD55: lea     rdx, [rax+1]
 * 000000014006AD59: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AD60: add     rdx, rcx
 * 000000014006AD63: cmp     byte ptr [rdx+rax+1], 0
 * 000000014006AD68: lea     rax, [rax+1]
 * 000000014006AD6C: jnz     short loc_14006AD63
 * 000000014006AD6E: lea     rcx, [rax+1]
 * 000000014006AD72: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006AD79: add     rcx, rdx
 * 000000014006AD7C: inc     rax
 * 000000014006AD7F: cmp     byte ptr [rcx+rax], 0
 * 000000014006AD83: jnz     short loc_14006AD7C
 * 000000014006AD85: mov     edx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006AD88: inc     rax
 * 000000014006AD8B: add     rax, rcx
 * 000000014006AD8E: jmp     loc_140067F22
 * 000000014006AD93: mov     r9, [rbp+1170h+var_EB8]
 * 000000014006AD9A: lea     rcx, [rbp+1170h+var_300]
 * 000000014006ADA1: xorps   xmm0, xmm0
 * 000000014006ADA4: mov     [rbp+1170h+var_EB0], r15
 * 000000014006ADAB: xor     eax, eax
 * 000000014006ADAD: mov     dword ptr [rbp+1170h+var_11A0], r14d
 * 000000014006ADB1: mov     rdx, r15
 * 000000014006ADB4: mov     [rbp+1170h+var_1140], rcx
 * 000000014006ADB8: movups  xmmword ptr [r15], xmm0
 * 000000014006ADBC: mov     [r15+10h], rax
 * 000000014006ADC0: mov     edi, r14d
 * 000000014006ADC3: mov     [rbp+1170h+var_1170], rdx
 * 000000014006ADC7: mov     [rbp+1170h+var_EB8], r9
 * 000000014006ADCE: movzx   r8d, word ptr [rcx]
 * 000000014006ADD2: lea     rcx, unk_1400CC218
 * 000000014006ADD9: mov     eax, r14d
 * 000000014006ADDC: cmp     r8w, [rcx]
 * 000000014006ADE0: jz      short loc_14006ADF2
 * 000000014006ADE2: inc     eax
 * 000000014006ADE4: add     rcx, 2
 * 000000014006ADE8: cmp     eax, 6
 * 000000014006ADEB: jb      short loc_14006ADDC
 * 000000014006ADED: jmp     loc_14006AEAD
 * 000000014006ADF2: mov     rdi, [rbp+rax*8+1170h+var_410]
 * 000000014006ADFA: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006AE01: cmp     byte ptr [rdi+rcx+1], 0
 * 000000014006AE06: lea     rcx, [rcx+1]
 * 000000014006AE0A: jnz     short loc_14006AE01
 * 000000014006AE0C: lea     r9d, [rcx+1]
 * 000000014006AE10: mov     r10, 8F85170D18D27270h
 * 000000014006AE1A: mov     rax, cs:off_1400DE0C0
 * 000000014006AE21: mov     r8, rdi
 * 000000014006AE24: mov     dword ptr [rsp+1270h+var_1248], r14d
 * 000000014006AE29: xor     edx, edx
 * 000000014006AE2B: mov     ecx, 0FDE9h
 * 000000014006AE30: mov     [rsp+1270h+var_1250], r14
 * 000000014006AE35: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006AE3B: movsxd  r13, eax
 * 000000014006AE3E: test    eax, eax
 * 000000014006AE40: jz      loc_14006AF3D
 * 000000014006AE46: mov     rcx, r13
 * 000000014006AE49: add     rcx, rcx
 * 000000014006AE4C: call    WlSecureDesktop_midl_user_allocate
 * 000000014006AE51: mov     rcx, [rbp+1170h+var_1170]
 * 000000014006AE55: mov     [rcx], rax
 * 000000014006AE58: test    rax, rax
 * 000000014006AE5B: jz      loc_14006AF35
 * 000000014006AE61: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006AE68: cmp     byte ptr [rdi+rcx+1], 0
 * 000000014006AE6D: lea     rcx, [rcx+1]
 * 000000014006AE71: jnz     short loc_14006AE68
 * 000000014006AE73: lea     r9d, [rcx+1]
 * 000000014006AE77: mov     r10, 8F85170D18D27270h
 * 000000014006AE81: mov     dword ptr [rsp+1270h+var_1248], r13d
 * 000000014006AE86: mov     r8, rdi
 * 000000014006AE89: mov     [rsp+1270h+var_1250], rax
 * 000000014006AE8E: xor     edx, edx
 * 000000014006AE90: mov     rax, cs:off_1400DE0C0
 * 000000014006AE97: mov     ecx, 0FDE9h
 * 000000014006AE9C: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006AEA2: test    eax, eax
 * 000000014006AEA4: jz      short loc_14006AEFE
 * 000000014006AEA6: mov     rdx, [rbp+1170h+var_1170]
 * 000000014006AEAA: mov     edi, dword ptr [rbp+1170h+var_11A0]
 * 000000014006AEAD: mov     rcx, [rbp+1170h+var_1140]
 * 000000014006AEB1: inc     edi
 * 000000014006AEB3: add     rcx, 2
 * 000000014006AEB7: mov     dword ptr [rbp+1170h+var_11A0], edi
 * 000000014006AEBA: add     rdx, 8
 * 000000014006AEBE: mov     [rbp+1170h+var_1140], rcx
 * 000000014006AEC2: mov     [rbp+1170h+var_1170], rdx
 * 000000014006AEC6: cmp     edi, 3
 * 000000014006AEC9: jb      loc_14006ADCE
 * 000000014006AECF: mov     eax, dword ptr [rbp+1170h+var_1168]
 * 000000014006AED2: mov     r13d, dword ptr [rbp+1170h+var_1198]
 * 000000014006AED6: mov     [rbp+1170h+var_860], eax
 * 000000014006AEDC: mov     [rbp+1170h+var_ED8], r15
 * 000000014006AEE3: mov     [rbp+1170h+var_EB0], r14
 * 000000014006AEEA: mov     r15, [rbp+1170h+dwBytes]
 * 000000014006AEEE: mov     r8, [rbp+1170h+var_11E8]
 * 000000014006AEF2: mov     r9, [rbp+1170h+var_EB8]
 * 000000014006AEF9: jmp     loc_14006B023
 * 000000014006AEFE: call    cs:__imp_GetLastError
 * 000000014006AF05: nop     dword ptr [rax+rax+00h]
 * 000000014006AF0A: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006AF0D: mov     r13d, eax
 * 000000014006AF10: test    eax, eax
 * 000000014006AF12: jle     short loc_14006AF23
 * 000000014006AF14: movzx   r13d, ax
 * 000000014006AF18: or      r13d, 80070000h
 * 000000014006AF1F: mov     dword ptr [rbp+1170h+var_1198], r13d
 * 000000014006AF23: test    r13d, r13d
 * 000000014006AF26: js      short loc_14006AF6B
 * 000000014006AF28: mov     eax, 80004005h
 * 000000014006AF2D: mov     r13d, eax
 * 000000014006AF30: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006AF33: jmp     short loc_14006AF6B
 * 000000014006AF35: mov     r13d, 8007000Eh
 * 000000014006AF3B: jmp     short loc_14006AF67
 * 000000014006AF3D: call    cs:__imp_GetLastError
 * 000000014006AF44: nop     dword ptr [rax+rax+00h]
 * 000000014006AF49: mov     r13d, eax
 * 000000014006AF4C: test    eax, eax
 * 000000014006AF4E: jle     short loc_14006AF5B
 * 000000014006AF50: movzx   r13d, ax
 * 000000014006AF54: or      r13d, 80070000h
 * 000000014006AF5B: test    r13d, r13d
 * 000000014006AF5E: mov     eax, 80004005h
 * 000000014006AF63: cmovns  r13d, eax
 * 000000014006AF67: mov     dword ptr [rbp+1170h+var_1198], r13d
 * 000000014006AF6B: mov     rcx, [rbp+1170h+var_1138]
 * 000000014006AF6F: mov     rdx, [rbp+1170h+var_11A8]
 * 000000014006AF73: mov     r8, rcx
 * 000000014006AF76: mov     rax, [rbp+1170h+var_1150]
 * 000000014006AF7A: mov     r9, [rbp+1170h+var_EB8]
 * 000000014006AF81: mov     [rbp+1170h+dwBytes], rdx
 * 000000014006AF85: mov     [rbp+1170h+var_11E8], rcx
 * 000000014006AF89: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006AF8E: test    r15, r15
 * 000000014006AF91: jz      loc_14006B020
 * 000000014006AF97: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006AF9C: mov     r13d, 3
 * 000000014006AFA2: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 000000014006AFA5: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006AFA8: mov     [rbp+1170h+dwBytes], rdx
 * 000000014006AFAC: mov     [rbp+1170h+var_11E8], rcx
 * 000000014006AFB0: mov     [rbp+1170h+var_EB8], r9
 * 000000014006AFB7: mov     rdi, [r15]
 * 000000014006AFBA: test    rdi, rdi
 * 000000014006AFBD: jz      short loc_14006B001
 * 000000014006AFBF: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006AFC6: cmp     word ptr [rdi+rcx*2+2], 0
 * 000000014006AFCC: lea     rcx, [rcx+1]
 * 000000014006AFD0: jnz     short loc_14006AFC6
 * 000000014006AFD2: lea     rcx, ds:2[rcx*2]
 * 000000014006AFDA: xor     eax, eax
 * 000000014006AFDC: rep stosb
 * 000000014006AFDE: mov     rdi, [r15]
 * 000000014006AFE1: call    cs:__imp_GetProcessHeap
 * 000000014006AFE8: nop     dword ptr [rax+rax+00h]
 * 000000014006AFED: mov     r8, rdi; lpMem
 * 000000014006AFF0: xor     edx, edx; dwFlags
 * 000000014006AFF2: mov     rcx, rax; hHeap
 * 000000014006AFF5: call    cs:__imp_HeapFree
 * 000000014006AFFC: nop     dword ptr [rax+rax+00h]
 * 000000014006B001: add     r15, 8
 * 000000014006B005: sub     r13, 1
 * 000000014006B009: jnz     short loc_14006AFB7
 * 000000014006B00B: mov     r13d, dword ptr [rbp+1170h+var_1198]
 * 000000014006B00F: mov     r15, [rbp+1170h+dwBytes]
 * 000000014006B013: mov     r8, [rbp+1170h+var_11E8]
 * 000000014006B017: mov     r9, [rbp+1170h+var_EB8]
 * 000000014006B01E: jmp     short loc_14006B023
 * 000000014006B020: mov     r15, rdx
 * 000000014006B023: mov     rdi, [rbp+1170h+var_EC0]
 * 000000014006B02A: mov     [rbp+1170h+dwBytes], r15
 * 000000014006B02E: mov     [rbp+1170h+var_11E8], r8
 * 000000014006B032: test    rdi, rdi
 * 000000014006B035: jz      short loc_14006B03E
 * 000000014006B037: xor     eax, eax
 * 000000014006B039: mov     rcx, r9
 * 000000014006B03C: rep stosb
 * 000000014006B03E: mov     rdi, [rsp+1270h+lpModuleName]
 * 000000014006B043: lea     rcx, [rbp+1170h+var_EB0]
 * 000000014006B04A: mov     [rsp+1270h+lpModuleName], rdi
 * 000000014006B04F: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 000000014006B054: lea     rcx, [rbp+1170h+var_EC0]
 * 000000014006B05B: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 000000014006B060: lea     rcx, [rbp+1170h+var_EC8]
 * 000000014006B067: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 000000014006B06C: test    r13d, r13d
 * 000000014006B06F: js      loc_14006BD45
 * 000000014006B075: cmp     [rbp+1170h+var_ED8], 0
 * 000000014006B07D: mov     rcx, [rbp+1170h+var_11E8]
 * 000000014006B081: jnz     short loc_14006B088
 * 000000014006B083: mov     rax, r14
 * 000000014006B086: jmp     short loc_14006B09C
 * 000000014006B088: mov     rax, [rbp+1170h+var_ED8]
 * 000000014006B08F: mov     [rbp+1170h+dwBytes], r15
 * 000000014006B093: mov     [rbp+1170h+var_11E8], rcx
 * 000000014006B097: mov     [rsp+1270h+lpModuleName], rdi
 * 000000014006B09C: mov     rax, [rax]
 * 000000014006B09F: mov     [rbp+1170h+var_858], rax
 * 000000014006B0A6: jnz     short loc_14006B0AD
 * 000000014006B0A8: mov     rax, r14
 * 000000014006B0AB: jmp     short loc_14006B0C1
 * 000000014006B0AD: mov     rax, [rbp+1170h+var_ED8]
 * 000000014006B0B4: mov     [rbp+1170h+dwBytes], r15
 * 000000014006B0B8: mov     [rbp+1170h+var_11E8], rcx
 * 000000014006B0BC: mov     [rsp+1270h+lpModuleName], rdi
 * 000000014006B0C1: mov     rax, [rax+8]
 * 000000014006B0C5: mov     [rbp+1170h+var_850], rax
 * 000000014006B0CC: jnz     short loc_14006B0D3
 * 000000014006B0CE: mov     rax, r14
 * 000000014006B0D1: jmp     short loc_14006B0E7
 * 000000014006B0D3: mov     rax, [rbp+1170h+var_ED8]
 * 000000014006B0DA: mov     [rbp+1170h+dwBytes], r15
 * 000000014006B0DE: mov     [rbp+1170h+var_11E8], rcx
 * 000000014006B0E2: mov     [rsp+1270h+lpModuleName], rdi
 * 000000014006B0E7: mov     rax, [rax+10h]
 * 000000014006B0EB: xorps   xmm0, xmm0
 * 000000014006B0EE: mov     [rbp+1170h+var_848], rax
 * 000000014006B0F5: mov     eax, 10h
 * 000000014006B0FA: movups  [rbp+1170h+var_CC0], xmm0
 * 000000014006B101: mov     dword ptr [rbp+1170h+var_CC0], eax
 * 000000014006B107: mov     r10, 0ADB51E5154D11B70h
 * 000000014006B111: lea     ecx, [rax+32h]
 * 000000014006B114: xor     r9d, r9d
 * 000000014006B117: mov     rax, cs:off_1400DE168
 * 000000014006B11E: lea     r8, [rbp+1170h+var_CC0]
 * 000000014006B125: xor     edx, edx
 * 000000014006B127: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B12D: test    eax, eax
 * 000000014006B12F: jnz     short loc_14006B167
 * 000000014006B131: call    cs:__imp_GetLastError
 * 000000014006B138: nop     dword ptr [rax+rax+00h]
 * 000000014006B13D: mov     r13d, eax
 * 000000014006B140: test    eax, eax
 * 000000014006B142: jle     short loc_14006B14F
 * 000000014006B144: movzx   r13d, ax
 * 000000014006B148: or      r13d, 80070000h
 * 000000014006B14F: test    r13d, r13d
 * 000000014006B152: mov     [rbp+1170h+var_85C], r14d
 * 000000014006B159: mov     eax, 80004005h
 * 000000014006B15E: cmovns  r13d, eax
 * 000000014006B162: jmp     loc_14006BD45
 * 000000014006B167: mov     eax, dword ptr [rbp+1170h+var_CC0+4]
 * 000000014006B16D: and     eax, 1
 * 000000014006B170: mov     [rbp+1170h+var_85C], eax
 * 000000014006B176: mov     r13d, dword ptr [rbp+1170h+var_11D8]
 * 000000014006B17A: mov     eax, 2Ah ; '*'
 * 000000014006B17F: mov     ecx, r13d
 * 000000014006B182: mov     dword ptr [rbp+1170h+var_11A0], eax
 * 000000014006B185: sub     ecx, 1
 * 000000014006B188: jz      short loc_14006B1AE
 * 000000014006B18A: sub     ecx, 1
 * 000000014006B18D: jz      short loc_14006B19E
 * 000000014006B18F: cmp     ecx, 1
 * 000000014006B192: jnz     short loc_14006B1B8
 * 000000014006B194: mov     eax, 0E1h
 * 000000014006B199: mov     dword ptr [rbp+1170h+var_1178], eax
 * 000000014006B19C: jmp     short loc_14006B1B5
 * 000000014006B19E: mov     dword ptr [rbp+1170h+var_11B0], 0Fh
 * 000000014006B1A5: mov     dword ptr [rbp+1170h+var_1178], 0Bh
 * 000000014006B1AC: jmp     short loc_14006B1B8
 * 000000014006B1AE: mov     dword ptr [rbp+1170h+var_1178], 0Bh
 * 000000014006B1B5: mov     dword ptr [rbp+1170h+var_11B0], eax
 * 000000014006B1B8: mov     edi, 60h ; '`'
 * 000000014006B1BD: lea     rcx, [rbp+1170h+var_4F0]; void *
 * 000000014006B1C4: xor     edx, edx; Val
 * 000000014006B1C6: mov     dword ptr [rbp+1170h+var_1168], edi
 * 000000014006B1C9: lea     r8d, [rdi+7Ch]; Size
 * 000000014006B1CD: call    memset_0
 * 000000014006B1D2: mov     eax, 0DCh
 * 000000014006B1D7: mov     [rbp+1170h+var_4AC], ax
 * 000000014006B1DE: mov     r10, 0D1659E5312D9A870h
 * 000000014006B1E8: mov     rax, cs:off_1400DE0E0
 * 000000014006B1EF: lea     r8, [rbp+1170h+var_4F0]
 * 000000014006B1F6: mov     edx, 0FFFFFFFFh
 * 000000014006B1FB: xor     ecx, ecx
 * 000000014006B1FD: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B203: test    eax, eax
 * 000000014006B205: jz      short loc_14006B242
 * 000000014006B207: mov     eax, [rbp+1170h+var_444]
 * 000000014006B20D: movzx   edi, [rbp+1170h+var_44A]
 * 000000014006B214: mov     dword ptr [rbp+1170h+var_CD0+8], eax
 * 000000014006B21A: cmp     edi, 60h ; '`'
 * 000000014006B21D: mov     eax, [rbp+1170h+var_440]
 * 000000014006B223: mov     dword ptr [rbp+1170h+var_CD0+0Ch], eax
 * 000000014006B229: mov     eax, 60h ; '`'
 * 000000014006B22E: cmovb   edi, eax
 * 000000014006B231: mov     dword ptr [rbp+1170h+var_CD0+4], r14d
 * 000000014006B238: mov     dword ptr [rbp+1170h+var_1168], edi
 * 000000014006B23B: mov     dword ptr [rbp+1170h+var_CD0], r14d
 * 000000014006B242: cmp     r13d, 1
 * 000000014006B246: lea     rcx, [rbp+1170h+var_610]; void *
 * 000000014006B24D: cmovz   r15, [rsp+1270h+lpModuleName]
 * 000000014006B253: xor     edx, edx; Val
 * 000000014006B255: lea     r8d, [rdx+5Ch]; Size
 * 000000014006B259: call    memset_0
 * 000000014006B25E: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 000000014006B262: mov     r10, 9B61A6A01AD19370h
 * 000000014006B26C: mov     rax, cs:off_1400DE0F8
 * 000000014006B273: xor     edx, edx
 * 000000014006B275: xor     ecx, ecx
 * 000000014006B277: mov     r8d, 403h
 * 000000014006B27D: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B283: mov     r13, rax
 * 000000014006B286: test    rax, rax
 * 000000014006B289: jnz     short loc_14006B2BD
 * 000000014006B28B: call    cs:__imp_GetLastError
 * 000000014006B292: nop     dword ptr [rax+rax+00h]
 * 000000014006B297: mov     r13d, eax
 * 000000014006B29A: test    eax, eax
 * 000000014006B29C: jle     short loc_14006B2A9
 * 000000014006B29E: movzx   r13d, ax
 * 000000014006B2A2: or      r13d, 80070000h
 * 000000014006B2A9: test    r13d, r13d
 * 000000014006B2AC: js      loc_14006BD45
 * 000000014006B2B2: mov     r13d, 80004005h
 * 000000014006B2B8: jmp     loc_14006BD45
 * 000000014006B2BD: mov     r10, 0B354A64F56D8B370h
 * 000000014006B2C7: mov     ecx, dword ptr [rbp+1170h+var_11B0]
 * 000000014006B2CA: mov     r8d, 48h ; 'H'
 * 000000014006B2D0: mov     rax, cs:off_1400DE0B8
 * 000000014006B2D7: mov     edx, edi
 * 000000014006B2D9: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B2DF: mov     r8, r15; unsigned __int16 *
 * 000000014006B2E2: mov     [rbp+1170h+var_600], 190h
 * 000000014006B2EC: neg     eax
 * 000000014006B2EE: mov     [rbp+1170h+var_5F6], 5
 * 000000014006B2F5: mov     edx, 20h ; ' '; unsigned __int64
 * 000000014006B2FA: mov     [rbp+1170h+var_610], eax
 * 000000014006B300: lea     rcx, [rbp+1170h+var_5F4]; unsigned __int16 *
 * 000000014006B307: call    ?StringCchCopyW@@YAJPEAG_KPEBG@Z; StringCchCopyW(ushort *,unsigned __int64,ushort const *)
 * 000000014006B30C: mov     r10, 0FAB916F870535070h
 * 000000014006B316: mov     rax, cs:off_1400DE020
 * 000000014006B31D: lea     rcx, [rbp+1170h+var_610]
 * 000000014006B324: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B32A: test    rax, rax
 * 000000014006B32D: jnz     short loc_14006B35B
 * 000000014006B32F: call    cs:__imp_GetLastError
 * 000000014006B336: nop     dword ptr [rax+rax+00h]
 * 000000014006B33B: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006B33E: test    eax, eax
 * 000000014006B340: jle     short loc_14006B34F
 * 000000014006B342: movzx   eax, ax
 * 000000014006B345: or      eax, 80070000h
 * 000000014006B34A: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006B34D: test    eax, eax
 * 000000014006B34F: js      short loc_14006B362
 * 000000014006B351: mov     eax, 80004005h
 * 000000014006B356: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006B359: jmp     short loc_14006B362
 * 000000014006B35B: mov     [rbp+1170h+var_840], rax
 * 000000014006B362: mov     r10, 0B7B1B729165E9270h
 * 000000014006B36C: mov     rax, cs:off_1400DE160
 * 000000014006B373: mov     rdx, r13
 * 000000014006B376: xor     ecx, ecx
 * 000000014006B378: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B37E: mov     r13d, dword ptr [rbp+1170h+var_1198]
 * 000000014006B382: test    r13d, r13d
 * 000000014006B385: js      loc_14006BD45
 * 000000014006B38B: mov     rax, [rbp+1170h+dwBytes]
 * 000000014006B38F: lea     rcx, [rbp+1170h+var_5B0]; void *
 * 000000014006B396: cmp     dword ptr [rbp+1170h+var_11D8], 1
 * 000000014006B39A: cmovz   rax, [rsp+1270h+lpModuleName]
 * 000000014006B3A0: xor     edx, edx; Val
 * 000000014006B3A2: mov     [rbp+1170h+dwBytes], rax
 * 000000014006B3A6: lea     r8d, [rdx+5Ch]; Size
 * 000000014006B3AA: call    memset_0
 * 000000014006B3AF: mov     r13d, r14d
 * 000000014006B3B2: mov     r10, 9B61A6A01AD19370h
 * 000000014006B3BC: mov     rax, cs:off_1400DE0F8
 * 000000014006B3C3: xor     edx, edx
 * 000000014006B3C5: xor     ecx, ecx
 * 000000014006B3C7: mov     r8d, 403h
 * 000000014006B3CD: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B3D3: mov     r15, rax
 * 000000014006B3D6: test    rax, rax
 * 000000014006B3D9: jnz     short loc_14006B40D
 * 000000014006B3DB: call    cs:__imp_GetLastError
 * 000000014006B3E2: nop     dword ptr [rax+rax+00h]
 * 000000014006B3E7: mov     r13d, eax
 * 000000014006B3EA: test    eax, eax
 * 000000014006B3EC: jle     short loc_14006B3F9
 * 000000014006B3EE: movzx   r13d, ax
 * 000000014006B3F2: or      r13d, 80070000h
 * 000000014006B3F9: test    r13d, r13d
 * 000000014006B3FC: js      loc_14006BD45
 * 000000014006B402: mov     r13d, 80004005h
 * 000000014006B408: jmp     loc_14006BD45
 * 000000014006B40D: mov     r10, 0B354A64F56D8B370h
 * 000000014006B417: mov     ecx, dword ptr [rbp+1170h+var_1178]
 * 000000014006B41A: mov     r8d, 48h ; 'H'
 * 000000014006B420: mov     rax, cs:off_1400DE0B8
 * 000000014006B427: mov     edx, edi
 * 000000014006B429: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B42F: mov     r8, [rbp+1170h+dwBytes]; unsigned __int16 *
 * 000000014006B433: lea     rcx, [rbp+1170h+var_594]; unsigned __int16 *
 * 000000014006B43A: neg     eax
 * 000000014006B43C: mov     [rbp+1170h+var_5A0], 190h
 * 000000014006B446: mov     edx, 20h ; ' '; unsigned __int64
 * 000000014006B44B: mov     [rbp+1170h+var_5B0], eax
 * 000000014006B451: mov     [rbp+1170h+var_596], 5
 * 000000014006B458: call    ?StringCchCopyW@@YAJPEAG_KPEBG@Z; StringCchCopyW(ushort *,unsigned __int64,ushort const *)
 * 000000014006B45D: mov     r10, 0FAB916F870535070h
 * 000000014006B467: mov     rax, cs:off_1400DE020
 * 000000014006B46E: lea     rcx, [rbp+1170h+var_5B0]
 * 000000014006B475: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B47B: test    rax, rax
 * 000000014006B47E: jnz     short loc_14006B4AB
 * 000000014006B480: call    cs:__imp_GetLastError
 * 000000014006B487: nop     dword ptr [rax+rax+00h]
 * 000000014006B48C: mov     r13d, eax
 * 000000014006B48F: test    eax, eax
 * 000000014006B491: jle     short loc_14006B49E
 * 000000014006B493: movzx   r13d, ax
 * 000000014006B497: or      r13d, 80070000h
 * 000000014006B49E: test    r13d, r13d
 * 000000014006B4A1: js      short loc_14006B4B2
 * 000000014006B4A3: mov     r13d, 80004005h
 * 000000014006B4A9: jmp     short loc_14006B4B2
 * 000000014006B4AB: mov     [rbp+1170h+var_838], rax
 * 000000014006B4B2: mov     r10, 0B7B1B729165E9270h
 * 000000014006B4BC: mov     rax, cs:off_1400DE160
 * 000000014006B4C3: mov     rdx, r15
 * 000000014006B4C6: xor     ecx, ecx
 * 000000014006B4C8: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B4CE: test    r13d, r13d
 * 000000014006B4D1: js      loc_14006BD45
 * 000000014006B4D7: mov     edi, dword ptr [rbp+1170h+var_11D8]
 * 000000014006B4DA: mov     r15d, r14d
 * 000000014006B4DD: mov     ecx, edi
 * 000000014006B4DF: mov     edx, r14d
 * 000000014006B4E2: sub     ecx, 1
 * 000000014006B4E5: jz      short loc_14006B4F1
 * 000000014006B4E7: sub     ecx, 1
 * 000000014006B4EA: jz      short loc_14006B52B
 * 000000014006B4EC: cmp     ecx, 1
 * 000000014006B4EF: jnz     short loc_14006B4FE
 * 000000014006B4F1: mov     r15d, dword ptr [rbp+1170h+var_CD0+8]
 * 000000014006B4F8: mov     edx, dword ptr [rbp+1170h+var_CD0+0Ch]
 * 000000014006B4FE: mov     dword ptr [rbp+1170h+var_7C0+8], r15d
 * 000000014006B505: mov     dword ptr [rbp+1170h+var_7C0+0Ch], edx
 * 000000014006B50B: mov     ecx, edi
 * 000000014006B50D: sub     ecx, 1
 * 000000014006B510: jz      short loc_14006B557
 * 000000014006B512: sub     ecx, 1
 * 000000014006B515: jz      short loc_14006B54A
 * 000000014006B517: cmp     ecx, 1
 * 000000014006B51A: jz      short loc_14006B54A
 * 000000014006B51C: mov     eax, [rbp+1170h+var_1128]
 * 000000014006B51F: mov     r13d, [rbp+1170h+var_1128]
 * 000000014006B523: mov     dword ptr [rbp+1170h+var_11A0], eax
 * 000000014006B526: mov     eax, dword ptr [rbp+1170h+var_11B0]
 * 000000014006B529: jmp     short loc_14006B569
 * 000000014006B52B: mov     eax, dword ptr [rbp+1170h+var_CD0+8]
 * 000000014006B531: cdq
 * 000000014006B532: mov     dword ptr [rbp+1170h+var_7C0+0Ch], r14d
 * 000000014006B539: and     edx, 3
 * 000000014006B53C: add     eax, edx
 * 000000014006B53E: sar     eax, 2
 * 000000014006B541: mov     r15d, eax
 * 000000014006B544: mov     dword ptr [rbp+1170h+var_7C0+8], eax
 * 000000014006B54A: mov     eax, r14d
 * 000000014006B54D: mov     dword ptr [rbp+1170h+var_11A0], r14d
 * 000000014006B551: mov     dword ptr [rbp+1170h+var_1178], r14d
 * 000000014006B555: jmp     short loc_14006B563
 * 000000014006B557: mov     eax, 96h
 * 000000014006B55C: mov     dword ptr [rbp+1170h+var_1178], 20h ; ' '
 * 000000014006B563: mov     r13d, r14d
 * 000000014006B566: mov     dword ptr [rbp+1170h+var_11B0], eax
 * 000000014006B569: mov     rdi, [rbp+1170h+var_858]
 * 000000014006B570: sub     r15d, eax
 * 000000014006B573: sub     r15d, r13d
 * 000000014006B576: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 000000014006B57A: mov     dword ptr [rbp+1170h+var_814+8], r15d
 * 000000014006B581: mov     dword ptr [rbp+1170h+var_824+8], r15d
 * 000000014006B588: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006B592: mov     rdx, [rbp+1170h+var_840]
 * 000000014006B599: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006B59D: mov     rax, cs:off_1400DE078
 * 000000014006B5A4: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B5AA: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006B5AF: mov     r10, 0FA2817DF7AD26370h
 * 000000014006B5B9: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006B5BD: lea     r9, [rbp+1170h+var_824]
 * 000000014006B5C4: mov     rax, cs:off_1400DE0D8
 * 000000014006B5CB: mov     r8d, 0FFFFFFFFh
 * 000000014006B5D1: mov     [rsp+1270h+var_1248], r14
 * 000000014006B5D6: mov     rdx, rdi
 * 000000014006B5D9: mov     dword ptr [rsp+1270h+var_1250], 0C50h
 * 000000014006B5E1: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B5E7: test    eax, eax
 * 000000014006B5E9: mov     edi, r14d
 * 000000014006B5EC: mov     eax, 80004005h
 * 000000014006B5F1: cmovz   edi, eax
 * 000000014006B5F4: mov     dword ptr [rbp+1170h+var_1198], edi
 * 000000014006B5F7: mov     rax, [rsp+1270h+lpModuleName]
 * 000000014006B5FC: test    rax, rax
 * 000000014006B5FF: jz      short loc_14006B61F
 * 000000014006B601: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006B60B: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006B60F: mov     rdx, rax
 * 000000014006B612: mov     rax, cs:off_1400DE078
 * 000000014006B619: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B61F: test    edi, edi
 * 000000014006B621: js      loc_14006BD41
 * 000000014006B627: mov     rdi, [rbp+1170h+var_850]
 * 000000014006B62E: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 000000014006B632: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006B63C: mov     rdx, [rbp+1170h+var_838]
 * 000000014006B643: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006B647: mov     rax, cs:off_1400DE078
 * 000000014006B64E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B654: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006B659: mov     r10, 0FA2817DF7AD26370h
 * 000000014006B663: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006B667: lea     r9, [rbp+1170h+var_814]
 * 000000014006B66E: mov     rax, cs:off_1400DE0D8
 * 000000014006B675: mov     r8d, 0FFFFFFFFh
 * 000000014006B67B: mov     [rsp+1270h+var_1248], r14
 * 000000014006B680: mov     rdx, rdi
 * 000000014006B683: mov     dword ptr [rsp+1270h+var_1250], 0C50h
 * 000000014006B68B: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B691: test    eax, eax
 * 000000014006B693: mov     edi, r14d
 * 000000014006B696: mov     eax, 80004005h
 * 000000014006B69B: cmovz   edi, eax
 * 000000014006B69E: mov     dword ptr [rbp+1170h+var_1198], edi
 * 000000014006B6A1: mov     rax, [rsp+1270h+lpModuleName]
 * 000000014006B6A6: test    rax, rax
 * 000000014006B6A9: jz      short loc_14006B6C9
 * 000000014006B6AB: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006B6B5: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006B6B9: mov     rdx, rax
 * 000000014006B6BC: mov     rax, cs:off_1400DE078
 * 000000014006B6C3: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B6C9: test    edi, edi
 * 000000014006B6CB: js      loc_14006BD41
 * 000000014006B6D1: mov     eax, dword ptr [rbp+1170h+var_11D8]
 * 000000014006B6D4: mov     ecx, dword ptr [rbp+1170h+var_824+8]
 * 000000014006B6DA: add     eax, 0FFFFFFFEh
 * 000000014006B6DD: cmp     eax, 1
 * 000000014006B6E0: ja      short loc_14006B6F0
 * 000000014006B6E2: mov     r15d, dword ptr [rbp+1170h+var_814+8]
 * 000000014006B6E9: cmp     ecx, r15d
 * 000000014006B6EC: cmovg   r15d, ecx
 * 000000014006B6F0: cmp     [rbp+1170h+var_860], 0
 * 000000014006B6F7: jz      short loc_14006B759
 * 000000014006B6F9: mov     edx, r13d
 * 000000014006B6FC: sub     edx, ecx
 * 000000014006B6FE: add     edx, r15d
 * 000000014006B701: mov     r10, 0EF788E6016D10870h
 * 000000014006B70B: mov     r8d, dword ptr [rbp+1170h+var_11A0]
 * 000000014006B70F: lea     rcx, [rbp+1170h+var_824]
 * 000000014006B716: mov     rax, cs:off_1400DE150
 * 000000014006B71D: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B723: sub     r13d, dword ptr [rbp+1170h+var_814+8]
 * 000000014006B72A: mov     r8d, dword ptr [rbp+1170h+var_1178]
 * 000000014006B72E: add     r8d, dword ptr [rbp+1170h+var_824+0Ch]
 * 000000014006B735: lea     edx, [r15+r13]
 * 000000014006B739: mov     r10, 0EF788E6016D10870h
 * 000000014006B743: mov     rax, cs:off_1400DE150
 * 000000014006B74A: lea     rcx, [rbp+1170h+var_814]
 * 000000014006B751: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B757: jmp     short loc_14006B7AA
 * 000000014006B759: mov     r10, 0EF788E6016D10870h
 * 000000014006B763: mov     r8d, dword ptr [rbp+1170h+var_11A0]
 * 000000014006B767: lea     rcx, [rbp+1170h+var_824]
 * 000000014006B76E: mov     edx, dword ptr [rbp+1170h+var_11B0]
 * 000000014006B771: mov     rax, cs:off_1400DE150
 * 000000014006B778: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B77E: mov     r8d, dword ptr [rbp+1170h+var_1178]
 * 000000014006B782: add     r8d, dword ptr [rbp+1170h+var_824+0Ch]
 * 000000014006B789: mov     r10, 0EF788E6016D10870h
 * 000000014006B793: mov     edx, dword ptr [rbp+1170h+var_11B0]
 * 000000014006B796: lea     rcx, [rbp+1170h+var_814]
 * 000000014006B79D: mov     rax, cs:off_1400DE150
 * 000000014006B7A4: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B7AA: mov     ecx, dword ptr [rbp+1170h+var_11D8]
 * 000000014006B7AD: lea     eax, [rcx-2]
 * 000000014006B7B0: cmp     eax, 1
 * 000000014006B7B3: jbe     loc_14006BB17
 * 000000014006B7B9: cmp     ecx, 1
 * 000000014006B7BC: jnz     loc_14006BB08
 * 000000014006B7C2: lea     r8d, [rcx+5Bh]; Size
 * 000000014006B7C6: mov     [rbp+1170h+var_828], 0FFFFFFh
 * 000000014006B7D0: lea     rcx, [rbp+1170h+var_550]; void *
 * 000000014006B7D7: xor     edx, edx; Val
 * 000000014006B7D9: call    memset_0
 * 000000014006B7DE: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 000000014006B7E2: mov     r10, 9B61A6A01AD19370h
 * 000000014006B7EC: mov     rax, cs:off_1400DE0F8
 * 000000014006B7F3: xor     edx, edx
 * 000000014006B7F5: xor     ecx, ecx
 * 000000014006B7F7: mov     r8d, 403h
 * 000000014006B7FD: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B803: mov     rdi, rax
 * 000000014006B806: test    rax, rax
 * 000000014006B809: jnz     short loc_14006B83C
 * 000000014006B80B: call    cs:__imp_GetLastError
 * 000000014006B812: nop     dword ptr [rax+rax+00h]
 * 000000014006B817: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006B81A: test    eax, eax
 * 000000014006B81C: jle     short loc_14006B82B
 * 000000014006B81E: movzx   eax, ax
 * 000000014006B821: or      eax, 80070000h
 * 000000014006B826: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006B829: test    eax, eax
 * 000000014006B82B: js      loc_14006B909
 * 000000014006B831: mov     r13d, 80004005h
 * 000000014006B837: jmp     loc_14006BD45
 * 000000014006B83C: mov     r10, 0B354A64F56D8B370h
 * 000000014006B846: mov     r13d, dword ptr [rbp+1170h+var_1168]
 * 000000014006B84A: mov     r8d, 48h ; 'H'
 * 000000014006B850: mov     rax, cs:off_1400DE0B8
 * 000000014006B857: mov     edx, r13d
 * 000000014006B85A: lea     ecx, [r8-3Dh]
 * 000000014006B85E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B864: mov     r8, [rbp+1170h+var_11E8]; unsigned __int16 *
 * 000000014006B868: lea     rcx, [rbp+1170h+var_534]; unsigned __int16 *
 * 000000014006B86F: neg     eax
 * 000000014006B871: mov     [rbp+1170h+var_540], 190h
 * 000000014006B87B: mov     edx, 20h ; ' '; unsigned __int64
 * 000000014006B880: mov     [rbp+1170h+var_550], eax
 * 000000014006B886: mov     [rbp+1170h+var_536], 5
 * 000000014006B88D: call    ?StringCchCopyW@@YAJPEAG_KPEBG@Z; StringCchCopyW(ushort *,unsigned __int64,ushort const *)
 * 000000014006B892: mov     r10, 0FAB916F870535070h
 * 000000014006B89C: mov     rax, cs:off_1400DE020
 * 000000014006B8A3: lea     rcx, [rbp+1170h+var_550]
 * 000000014006B8AA: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B8B0: test    rax, rax
 * 000000014006B8B3: jnz     short loc_14006B8E1
 * 000000014006B8B5: call    cs:__imp_GetLastError
 * 000000014006B8BC: nop     dword ptr [rax+rax+00h]
 * 000000014006B8C1: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006B8C4: test    eax, eax
 * 000000014006B8C6: jle     short loc_14006B8D5
 * 000000014006B8C8: movzx   eax, ax
 * 000000014006B8CB: or      eax, 80070000h
 * 000000014006B8D0: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006B8D3: test    eax, eax
 * 000000014006B8D5: js      short loc_14006B8E8
 * 000000014006B8D7: mov     eax, 80004005h
 * 000000014006B8DC: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006B8DF: jmp     short loc_14006B8E8
 * 000000014006B8E1: mov     [rbp+1170h+var_830], rax
 * 000000014006B8E8: mov     r10, 0B7B1B729165E9270h
 * 000000014006B8F2: mov     rax, cs:off_1400DE160
 * 000000014006B8F9: mov     rdx, rdi
 * 000000014006B8FC: xor     ecx, ecx
 * 000000014006B8FE: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B904: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 000000014006B907: jmp     short loc_14006B90D
 * 000000014006B909: mov     r13d, dword ptr [rbp+1170h+var_1168]
 * 000000014006B90D: test    eax, eax
 * 000000014006B90F: js      loc_14006BD41
 * 000000014006B915: mov     rdi, [rbp+1170h+var_848]
 * 000000014006B91C: mov     [rbp+1170h+var_7FC], r15d
 * 000000014006B923: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 000000014006B927: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006B931: mov     rdx, [rbp+1170h+var_830]
 * 000000014006B938: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006B93C: mov     rax, cs:off_1400DE078
 * 000000014006B943: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B949: mov     r15, rax
 * 000000014006B94C: mov     r10, 0FA2817DF7AD26370h
 * 000000014006B956: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006B95A: lea     r9, [rbp+1170h+var_804]
 * 000000014006B961: mov     rax, cs:off_1400DE0D8
 * 000000014006B968: mov     r8d, 0FFFFFFFFh
 * 000000014006B96E: mov     [rsp+1270h+var_1248], r14
 * 000000014006B973: mov     rdx, rdi
 * 000000014006B976: mov     dword ptr [rsp+1270h+var_1250], 460h
 * 000000014006B97E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B984: test    eax, eax
 * 000000014006B986: mov     edi, r14d
 * 000000014006B989: mov     eax, 80004005h
 * 000000014006B98E: cmovz   edi, eax
 * 000000014006B991: mov     dword ptr [rbp+1170h+var_1198], edi
 * 000000014006B994: test    r15, r15
 * 000000014006B997: jz      short loc_14006B9B7
 * 000000014006B999: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006B9A3: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006B9A7: mov     rdx, r15
 * 000000014006B9AA: mov     rax, cs:off_1400DE078
 * 000000014006B9B1: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006B9B7: test    edi, edi
 * 000000014006B9B9: js      loc_14006BD41
 * 000000014006B9BF: mov     eax, [rbp+1170h+var_7FC]
 * 000000014006B9C5: mov     ecx, 5Ah ; 'Z'
 * 000000014006B9CA: add     eax, 18h
 * 000000014006B9CD: cmp     eax, ecx
 * 000000014006B9CF: cmovl   eax, ecx
 * 000000014006B9D2: mov     [rbp+1170h+var_7FC], eax
 * 000000014006B9D8: mov     eax, 20h ; ' '
 * 000000014006B9DD: mov     [rbp+1170h+var_7F8], eax
 * 000000014006B9E3: mov     r10, 0B354A64F56D8B370h
 * 000000014006B9ED: mov     ecx, [rbp+1170h+var_804]
 * 000000014006B9F3: mov     edi, 60h ; '`'
 * 000000014006B9F8: mov     rax, cs:off_1400DE0B8
 * 000000014006B9FF: mov     r8d, edi
 * 000000014006BA02: mov     edx, r13d
 * 000000014006BA05: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BA0B: mov     [rbp+1170h+var_804], eax
 * 000000014006BA11: mov     r10, 0B354A64F56D8B370h
 * 000000014006BA1B: mov     ecx, [rbp+1170h+var_800]
 * 000000014006BA21: mov     r8d, edi
 * 000000014006BA24: mov     rax, cs:off_1400DE0B8
 * 000000014006BA2B: mov     edx, r13d
 * 000000014006BA2E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BA34: mov     [rbp+1170h+var_800], eax
 * 000000014006BA3A: mov     r10, 0B354A64F56D8B370h
 * 000000014006BA44: mov     ecx, [rbp+1170h+var_7FC]
 * 000000014006BA4A: mov     r8d, edi
 * 000000014006BA4D: mov     rax, cs:off_1400DE0B8
 * 000000014006BA54: mov     edx, r13d
 * 000000014006BA57: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BA5D: mov     [rbp+1170h+var_7FC], eax
 * 000000014006BA63: mov     r10, 0B354A64F56D8B370h
 * 000000014006BA6D: mov     ecx, [rbp+1170h+var_7F8]
 * 000000014006BA73: mov     r8d, edi
 * 000000014006BA76: mov     rax, cs:off_1400DE0B8
 * 000000014006BA7D: mov     edx, r13d
 * 000000014006BA80: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BA86: mov     r8d, dword ptr [rbp+1170h+var_814+0Ch]
 * 000000014006BA8D: add     r8d, 24h ; '$'
 * 000000014006BA91: mov     [rbp+1170h+var_7F8], eax
 * 000000014006BA97: cmp     [rbp+1170h+var_860], 0
 * 000000014006BA9E: jz      short loc_14006BAB5
 * 000000014006BAA0: mov     edx, dword ptr [rbp+1170h+var_824]
 * 000000014006BAA6: cmp     edx, dword ptr [rbp+1170h+var_814]
 * 000000014006BAAC: cmovge  edx, dword ptr [rbp+1170h+var_814]
 * 000000014006BAB3: jmp     short loc_14006BAD4
 * 000000014006BAB5: mov     edx, dword ptr [rbp+1170h+var_824+8]
 * 000000014006BABB: cmp     edx, dword ptr [rbp+1170h+var_814+8]
 * 000000014006BAC1: cmovle  edx, dword ptr [rbp+1170h+var_814+8]
 * 000000014006BAC8: sub     edx, [rbp+1170h+var_7FC]
 * 000000014006BACE: add     edx, [rbp+1170h+var_804]
 * 000000014006BAD4: mov     r10, 0EF788E6016D10870h
 * 000000014006BADE: mov     rax, cs:off_1400DE150
 * 000000014006BAE5: lea     rcx, [rbp+1170h+var_804]
 * 000000014006BAEC: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BAF2: mov     dword ptr [rbp+1170h+var_7C0], r14d
 * 000000014006BAF9: mov     dword ptr [rbp+1170h+var_7C0+4], r14d
 * 000000014006BB00: mov     r13d, r14d
 * 000000014006BB03: jmp     loc_14006BD45
 * 000000014006BB08: mov     edi, dword ptr [rbp+1170h+var_7C0+0Ch]
 * 000000014006BB0E: mov     r15d, dword ptr [rbp+1170h+var_7C0+8]
 * 000000014006BB15: jmp     short loc_14006BB34
 * 000000014006BB17: mov     edi, dword ptr [rbp+1170h+var_814+0Ch]
 * 000000014006BB1D: mov     dword ptr [rbp+1170h+var_7C0+0Ch], edi
 * 000000014006BB23: mov     dword ptr [rbp+1170h+var_7C0+8], r15d
 * 000000014006BB2A: mov     [rbp+1170h+var_828], 0FFA8A8A8h
 * 000000014006BB34: mov     r13d, [rbp+1170h+var_860]
 * 000000014006BB3B: sub     ecx, 1
 * 000000014006BB3E: jz      short loc_14006BAF2
 * 000000014006BB40: sub     ecx, 1
 * 000000014006BB43: jz      loc_14006BC28
 * 000000014006BB49: cmp     ecx, 1
 * 000000014006BB4C: jnz     short loc_14006BB00
 * 000000014006BB4E: xorps   xmm0, xmm0
 * 000000014006BB51: xor     eax, eax
 * 000000014006BB53: movups  [rbp+1170h+var_750], xmm0
 * 000000014006BB5A: mov     [rbp+1170h+var_730], rax
 * 000000014006BB61: movups  [rbp+1170h+var_740], xmm0
 * 000000014006BB68: mov     r10, 95359F2D7EDC9A70h
 * 000000014006BB72: mov     rax, cs:off_1400DE148
 * 000000014006BB79: mov     edx, ecx
 * 000000014006BB7B: xor     ecx, ecx
 * 000000014006BB7D: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BB83: mov     dword ptr [rbp+1170h+var_750], 28h ; '('
 * 000000014006BB8D: mov     r10, 93FC1EBD305E9370h
 * 000000014006BB97: mov     rcx, rax
 * 000000014006BB9A: lea     rdx, [rbp+1170h+var_750]
 * 000000014006BBA1: mov     rax, cs:off_1400DE108
 * 000000014006BBA8: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BBAE: test    eax, eax
 * 000000014006BBB0: jz      loc_14006BB00
 * 000000014006BBB6: mov     r10, 8CE4AE9652DDAB70h
 * 000000014006BBC0: mov     rax, cs:off_1400DE140
 * 000000014006BBC7: lea     rdx, [rbp+1170h+var_740+4]
 * 000000014006BBCE: xor     ecx, ecx
 * 000000014006BBD0: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BBD6: mov     r10, 8CE4AE9652DDAB70h
 * 000000014006BBE0: mov     rax, cs:off_1400DE140
 * 000000014006BBE7: lea     rdx, [rbp+1170h+var_740+0Ch]
 * 000000014006BBEE: xor     ecx, ecx
 * 000000014006BBF0: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BBF6: mov     eax, dword ptr [rbp+1170h+var_740+0Ch]
 * 000000014006BBFC: sub     eax, r15d
 * 000000014006BBFF: imul    ecx, eax, 32h ; '2'
 * 000000014006BC02: mov     eax, 51EB851Fh
 * 000000014006BC07: imul    ecx
 * 000000014006BC09: sar     edx, 5
 * 000000014006BC0C: mov     ecx, edx
 * 000000014006BC0E: shr     ecx, 1Fh
 * 000000014006BC11: add     edx, ecx
 * 000000014006BC13: mov     rcx, qword ptr [rbp+1170h+var_740+0Ch]
 * 000000014006BC1A: shr     rcx, 20h
 * 000000014006BC1E: sub     ecx, edi
 * 000000014006BC20: imul    ecx, 32h ; '2'
 * 000000014006BC23: jmp     loc_14006BD1F
 * 000000014006BC28: xorps   xmm0, xmm0
 * 000000014006BC2B: xor     eax, eax
 * 000000014006BC2D: movups  [rbp+1170h+var_728], xmm0
 * 000000014006BC34: mov     [rbp+1170h+var_708], rax
 * 000000014006BC3B: movups  [rbp+1170h+var_718], xmm0
 * 000000014006BC42: mov     r10, 95359F2D7EDC9A70h
 * 000000014006BC4C: lea     edx, [rax+1]
 * 000000014006BC4F: xor     ecx, ecx
 * 000000014006BC51: mov     rax, cs:off_1400DE148
 * 000000014006BC58: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BC5E: mov     dword ptr [rbp+1170h+var_728], 28h ; '('
 * 000000014006BC68: mov     r10, 93FC1EBD305E9370h
 * 000000014006BC72: mov     rcx, rax
 * 000000014006BC75: lea     rdx, [rbp+1170h+var_728]
 * 000000014006BC7C: mov     rax, cs:off_1400DE108
 * 000000014006BC83: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BC89: test    eax, eax
 * 000000014006BC8B: jz      loc_14006BB00
 * 000000014006BC91: mov     r10, 8CE4AE9652DDAB70h
 * 000000014006BC9B: mov     rax, cs:off_1400DE140
 * 000000014006BCA2: lea     rdx, [rbp+1170h+var_718+4]
 * 000000014006BCA9: xor     ecx, ecx
 * 000000014006BCAB: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BCB1: mov     r10, 8CE4AE9652DDAB70h
 * 000000014006BCBB: mov     rax, cs:off_1400DE140
 * 000000014006BCC2: lea     rdx, [rbp+1170h+var_718+0Ch]
 * 000000014006BCC9: xor     ecx, ecx
 * 000000014006BCCB: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BCD1: mov     eax, dword ptr [rbp+1170h+var_718+0Ch]
 * 000000014006BCD7: test    r13d, r13d
 * 000000014006BCDA: jz      short loc_14006BCF8
 * 000000014006BCDC: lea     ecx, [rax+rax*4]
 * 000000014006BCDF: mov     eax, 51EB851Fh
 * 000000014006BCE4: imul    ecx
 * 000000014006BCE6: sar     edx, 5
 * 000000014006BCE9: mov     eax, edx
 * 000000014006BCEB: shr     eax, 1Fh
 * 000000014006BCEE: add     edx, eax
 * 000000014006BCF0: add     edx, dword ptr [rbp+1170h+var_718+4]
 * 000000014006BCF6: jmp     short loc_14006BD0F
 * 000000014006BCF8: sub     eax, r15d
 * 000000014006BCFB: imul    ecx, eax, 5Fh ; '_'
 * 000000014006BCFE: mov     eax, 51EB851Fh
 * 000000014006BD03: imul    ecx
 * 000000014006BD05: sar     edx, 5
 * 000000014006BD08: mov     eax, edx
 * 000000014006BD0A: shr     eax, 1Fh
 * 000000014006BD0D: add     edx, eax
 * 000000014006BD0F: mov     rax, qword ptr [rbp+1170h+var_718+0Ch]
 * 000000014006BD16: shr     rax, 20h
 * 000000014006BD1A: sub     eax, edi
 * 000000014006BD1C: imul    ecx, eax, 5Fh ; '_'
 * 000000014006BD1F: mov     dword ptr [rbp+1170h+var_7C0], edx
 * 000000014006BD25: mov     eax, 51EB851Fh
 * 000000014006BD2A: imul    ecx
 * 000000014006BD2C: sar     edx, 5
 * 000000014006BD2F: mov     eax, edx
 * 000000014006BD31: shr     eax, 1Fh
 * 000000014006BD34: add     edx, eax
 * 000000014006BD36: mov     dword ptr [rbp+1170h+var_7C0+4], edx
 * 000000014006BD3C: jmp     loc_14006BB00
 * 000000014006BD41: mov     r13d, dword ptr [rbp+1170h+var_1198]
 * 000000014006BD45: mov     r10, 0B7B1B729165E9270h
 * 000000014006BD4F: mov     rdx, [rbp+1170h+var_1160]
 * 000000014006BD53: xor     ecx, ecx
 * 000000014006BD55: mov     rax, cs:off_1400DE160
 * 000000014006BD5C: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006BD62: mov     r15d, 1
 * 000000014006BD68: xor     eax, eax
 * 000000014006BD6A: lock cmpxchg cs:dword_1400E41E0, r15d
 * 000000014006BD73: jnz     short loc_14006BD68
 * 000000014006BD75: mov     eax, cs:dword_1400E35C8
 * 000000014006BD7B: test    eax, eax
 * 000000014006BD7D: jle     loc_14006C052
 * 000000014006BD83: sub     eax, r15d
 * 000000014006BD86: mov     cs:dword_1400E35C8, eax
 * 000000014006BD8C: jnz     loc_14006C052
 * 000000014006BD92: lea     rdi, unk_1400E3BE0
 * 000000014006BD99: mov     r15d, 4
 * 000000014006BD9F: mov     rcx, [rdi]; hLibModule
 * 000000014006BDA2: test    rcx, rcx
 * 000000014006BDA5: jz      short loc_14006BDB3
 * 000000014006BDA7: call    cs:__imp_FreeLibrary
 * 000000014006BDAE: nop     dword ptr [rax+rax+00h]
 * 000000014006BDB3: add     rdi, 18h
 * 000000014006BDB7: sub     r15, 1
 * 000000014006BDBB: jnz     short loc_14006BD9F
 * 000000014006BDBD: xor     edx, edx; Val
 * 000000014006BDBF: lea     r8d, [r15+60h]; Size
 * 000000014006BDC3: lea     rcx, unk_1400E3BE0; void *
 * 000000014006BDCA: call    memset_0
 * 000000014006BDCF: lea     rax, sub_1400A57B0
 * 000000014006BDD6: mov     cs:qword_1400DE0D0, r14
 * 000000014006BDDD: mov     cs:off_1400DE000, rax
 * 000000014006BDE4: lea     rax, sub_1400A57E0
 * 000000014006BDEB: mov     cs:off_1400DE008, rax
 * 000000014006BDF2: lea     rax, sub_1400A5810
 * 000000014006BDF9: mov     cs:off_1400DE010, rax
 * 000000014006BE00: lea     rax, sub_1400A5840
 * 000000014006BE07: mov     cs:off_1400DE018, rax
 * 000000014006BE0E: lea     rax, sub_1400A5870
 * 000000014006BE15: mov     cs:off_1400DE020, rax
 * 000000014006BE1C: lea     rax, sub_1400A58A0
 * 000000014006BE23: mov     cs:off_1400DE028, rax
 * 000000014006BE2A: lea     rax, sub_1400A58D0
 * 000000014006BE31: mov     cs:off_1400DE030, rax
 * 000000014006BE38: lea     rax, sub_1400A5900
 * 000000014006BE3F: mov     cs:off_1400DE038, rax
 * 000000014006BE46: lea     rax, sub_140040300
 * 000000014006BE4D: mov     cs:off_1400DE040, rax
 * 000000014006BE54: lea     rax, sub_140040310
 * 000000014006BE5B: mov     cs:off_1400DE048, rax
 * 000000014006BE62: lea     rax, sub_1400A5990
 * 000000014006BE69: mov     cs:off_1400DE050, rax
 * 000000014006BE70: lea     rax, sub_1400A5A20
 * 000000014006BE77: mov     cs:off_1400DE058, rax
 * 000000014006BE7E: lea     rax, sub_1400A5A80
 * 000000014006BE85: mov     cs:off_1400DE060, rax
 * 000000014006BE8C: lea     rax, sub_1400A5AE0
 * 000000014006BE93: mov     cs:off_1400DE068, rax
 * 000000014006BE9A: lea     rax, sub_1400A5B40
 * 000000014006BEA1: mov     cs:off_1400DE070, rax
 * 000000014006BEA8: lea     rax, sub_1400A5DD0
 * 000000014006BEAF: mov     cs:off_1400DE078, rax
 * 000000014006BEB6: lea     rax, sub_140040380
 * 000000014006BEBD: mov     cs:off_1400DE080, rax
 * 000000014006BEC4: lea     rax, sub_1400A5E00
 * 000000014006BECB: mov     cs:off_1400DE088, rax
 * 000000014006BED2: lea     rax, sub_1400A5AB0
 * 000000014006BED9: mov     cs:off_1400DE090, rax
 * 000000014006BEE0: lea     rax, sub_1400A5C00
 * 000000014006BEE7: mov     cs:off_1400DE098, rax
 * 000000014006BEEE: lea     rax, sub_1400A5C60
 * 000000014006BEF5: mov     cs:off_1400DE0A0, rax
 * 000000014006BEFC: lea     rax, sub_1400A5CC0
 * 000000014006BF03: mov     cs:off_1400DE0A8, rax
 * 000000014006BF0A: lea     rax, sub_1400A5CF0
 * 000000014006BF11: mov     cs:off_1400DE0B0, rax
 * 000000014006BF18: lea     rax, sub_140040350
 * 000000014006BF1F: mov     cs:off_1400DE0B8, rax
 * 000000014006BF26: lea     rax, sub_1400A5D20
 * 000000014006BF2D: mov     cs:off_1400DE0C0, rax
 * 000000014006BF34: lea     rax, sub_1400A5E30
 * 000000014006BF3B: mov     cs:off_1400DE0C8, rax
 * 000000014006BF42: lea     rax, sub_1400402F0
 * 000000014006BF49: mov     cs:off_1400DE0D8, rax
 * 000000014006BF50: lea     rax, sub_1400A5930
 * 000000014006BF57: mov     cs:off_1400DE0E0, rax
 * 000000014006BF5E: lea     rax, sub_1400A5960
 * 000000014006BF65: mov     cs:off_1400DE0E8, rax
 * 000000014006BF6C: lea     rax, sub_1400A59C0
 * 000000014006BF73: mov     cs:off_1400DE0F0, rax
 * 000000014006BF7A: lea     rax, sub_1400A59F0
 * 000000014006BF81: mov     cs:off_1400DE0F8, rax
 * 000000014006BF88: lea     rax, sub_1400A5A50
 * 000000014006BF8F: mov     cs:off_1400DE100, rax
 * 000000014006BF96: lea     rax, sub_140040320
 * 000000014006BF9D: mov     cs:off_1400DE108, rax
 * 000000014006BFA4: lea     rax, sub_1400A5B10
 * 000000014006BFAB: mov     cs:off_1400DE110, rax
 * 000000014006BFB2: lea     rax, sub_1400A5B70
 * 000000014006BFB9: mov     cs:off_1400DE118, rax
 * 000000014006BFC0: lea     rax, sub_1400A5BA0
 * 000000014006BFC7: mov     cs:off_1400DE120, rax
 * 000000014006BFCE: lea     rax, sub_1400A5BD0
 * 000000014006BFD5: mov     cs:off_1400DE128, rax
 * 000000014006BFDC: lea     rax, sub_1400A5C30
 * 000000014006BFE3: mov     cs:off_1400DE130, rax
 * 000000014006BFEA: lea     rax, sub_1400A5C90
 * 000000014006BFF1: mov     r15d, 1
 * 000000014006BFF7: mov     cs:off_1400DE138, rax
 * 000000014006BFFE: lea     rax, sub_140040330
 * 000000014006C005: mov     cs:off_1400DE140, rax
 * 000000014006C00C: lea     rax, sub_140040340
 * 000000014006C013: mov     cs:off_1400DE148, rax
 * 000000014006C01A: lea     rax, sub_140040360
 * 000000014006C021: mov     cs:off_1400DE150, rax
 * 000000014006C028: lea     rax, sub_140040370
 * 000000014006C02F: mov     cs:off_1400DE158, rax
 * 000000014006C036: lea     rax, sub_1400A5D50
 * 000000014006C03D: mov     cs:off_1400DE160, rax
 * 000000014006C044: lea     rax, sub_1400A5E60
 * 000000014006C04B: mov     cs:off_1400DE168, rax
 * 000000014006C052: mov     eax, r14d
 * 000000014006C055: lea     rcx, [rbp+1170h+var_ED8]
 * 000000014006C05C: xchg    eax, cs:dword_1400E41E0
 * 000000014006C062: call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * 000000014006C067: test    r13d, r13d
 * 000000014006C06A: js      loc_14006DD66
 * 000000014006C070: mov     rdi, qword ptr [rbp+1170h+var_7C0]
 * 000000014006C077: lea     rcx, [rbp+1170h+var_BE0]; void *
 * 000000014006C07E: xor     edx, edx; Val
 * 000000014006C080: mov     [rbp+1170h+var_E98], rdi
 * 000000014006C087: lea     r8d, [rdx+68h]; Size
 * 000000014006C08B: call    memset_0
 * 000000014006C090: mov     r13d, r15d
 * 000000014006C093: mov     r10, 0EA2596A652D04370h
 * 000000014006C09D: mov     rcx, [rsp+1270h+var_1210]
 * 000000014006C0A2: mov     edx, 7
 * 000000014006C0A7: mov     rax, cs:off_1400DE050
 * 000000014006C0AE: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C0B4: test    rax, rax
 * 000000014006C0B7: jz      loc_14006C297
 * 000000014006C0BD: mov     r10, 0EEC037B63C533370h
 * 000000014006C0C7: mov     rcx, rax
 * 000000014006C0CA: lea     r8, [rbp+1170h+var_BE0]
 * 000000014006C0D1: mov     rax, cs:off_1400DE068
 * 000000014006C0D8: mov     edx, 68h ; 'h'
 * 000000014006C0DD: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C0E3: test    eax, eax
 * 000000014006C0E5: jz      loc_14006C297
 * 000000014006C0EB: cmp     [rbp+1170h+var_BCE], 20h ; ' '
 * 000000014006C0F3: jnz     short loc_14006C111
 * 000000014006C0F5: cmp     [rbp+1170h+var_BC8], 0
 * 000000014006C0FD: jz      short loc_14006C111
 * 000000014006C0FF: cmp     [rbp+1170h+var_BDC], 0
 * 000000014006C106: jle     short loc_14006C111
 * 000000014006C108: cmp     [rbp+1170h+var_BD8], 0
 * 000000014006C10F: jg      short loc_14006C114
 * 000000014006C111: mov     r13d, r14d
 * 000000014006C114: test    r13d, r13d
 * 000000014006C117: jz      loc_14006C29A
 * 000000014006C11D: mov     r10, 0EF788E6016D10870h
 * 000000014006C127: mov     r8d, dword ptr [rbp+1170h+var_E98+4]
 * 000000014006C12E: lea     rcx, [rbp+1170h+var_824]
 * 000000014006C135: mov     rax, cs:off_1400DE150
 * 000000014006C13C: mov     edx, edi
 * 000000014006C13E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C144: mov     r10, 0EF788E6016D10870h
 * 000000014006C14E: mov     r8d, dword ptr [rbp+1170h+var_E98+4]
 * 000000014006C155: lea     rcx, [rbp+1170h+var_814]
 * 000000014006C15C: mov     rax, cs:off_1400DE150
 * 000000014006C163: mov     edx, edi
 * 000000014006C165: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C16B: mov     edi, dword ptr [rbp+1170h+var_11D8]
 * 000000014006C16E: cmp     edi, 1
 * 000000014006C171: jnz     short loc_14006C19F
 * 000000014006C173: cmp     [rbp+1170h+var_85C], 0
 * 000000014006C17A: mov     ecx, 0B26720h
 * 000000014006C17F: cmovnz  ecx, r14d
 * 000000014006C183: mov     r10, 0A66C2F7D5ED6D070h
 * 000000014006C18D: mov     rax, cs:off_1400DE028
 * 000000014006C194: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C19A: mov     [rsp+1270h+var_1208], rax
 * 000000014006C19F: mov     r10, 0C0B816137ADF0070h
 * 000000014006C1A9: mov     rcx, [rsp+1270h+var_1210]
 * 000000014006C1AE: mov     edx, 1
 * 000000014006C1B3: mov     rax, cs:off_1400DE080
 * 000000014006C1BA: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C1C0: cmp     [rbp+1170h+var_860], 0
 * 000000014006C1C7: mov     ecx, 20812h
 * 000000014006C1CC: mov     dword ptr [rbp+1170h+var_11B0], eax
 * 000000014006C1CF: mov     eax, 810h
 * 000000014006C1D4: cmovnz  eax, ecx
 * 000000014006C1D7: mov     dword ptr [rbp+1170h+var_1178], eax
 * 000000014006C1DA: test    r13d, r13d
 * 000000014006C1DD: jz      loc_14006CDB4
 * 000000014006C1E3: mov     eax, [rbp+1170h+var_85C]
 * 000000014006C1E9: lea     rcx, [rbp+1170h+var_B70]; void *
 * 000000014006C1F0: mov     r13, [rbp+1170h+var_858]
 * 000000014006C1F7: xor     edx, edx; Val
 * 000000014006C1F9: mov     dword ptr [rbp+1170h+var_11A0], eax
 * 000000014006C1FC: mov     rax, [rbp+1170h+var_840]
 * 000000014006C203: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006C208: lea     r8d, [rdx+68h]; Size
 * 000000014006C20C: call    memset_0
 * 000000014006C211: xor     edx, edx; Val
 * 000000014006C213: lea     rcx, [rbp+1170h+var_B00]; void *
 * 000000014006C21A: lea     r8d, [rdx+68h]; Size
 * 000000014006C21E: call    memset_0
 * 000000014006C223: xor     eax, eax
 * 000000014006C225: mov     [rbp+1170h+var_11E8], r14
 * 000000014006C229: mov     dword ptr [rbp+1170h+var_1168], r14d
 * 000000014006C22D: xorps   xmm0, xmm0
 * 000000014006C230: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 000000014006C234: mov     [rbp+1170h+var_6B0], rax
 * 000000014006C23B: mov     [rbp+1170h+var_6A8], eax
 * 000000014006C241: movups  [rbp+1170h+var_6D0], xmm0
 * 000000014006C248: movups  [rbp+1170h+var_6C0], xmm0
 * 000000014006C24F: movups  [rbp+1170h+var_7B0], xmm0
 * 000000014006C256: test    r13, r13
 * 000000014006C259: jz      loc_14006DD42
 * 000000014006C25F: mov     r10, 0EA2596A652D04370h
 * 000000014006C269: mov     rdi, [rsp+1270h+var_1210]
 * 000000014006C26E: lea     edx, [rax+7]
 * 000000014006C271: mov     rax, cs:off_1400DE050
 * 000000014006C278: mov     rcx, rdi
 * 000000014006C27B: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C281: test    rax, rax
 * 000000014006C284: jnz     short loc_14006C2AC
 * 000000014006C286: call    cs:__imp_GetLastError
 * 000000014006C28D: nop     dword ptr [rax+rax+00h]
 * 000000014006C292: jmp     loc_14006DD42
 * 000000014006C297: mov     r13d, r14d
 * 000000014006C29A: cmp     dword ptr [rbp+1170h+var_11D8], 1
 * 000000014006C29E: jz      loc_14006C11D
 * 000000014006C2A4: mov     edi, dword ptr [rbp+1170h+var_11D8]
 * 000000014006C2A7: jmp     loc_14006C19F
 * 000000014006C2AC: mov     r10, 0EEC037B63C533370h
 * 000000014006C2B6: mov     rcx, rax
 * 000000014006C2B9: lea     r8, [rbp+1170h+var_B70]
 * 000000014006C2C0: mov     rax, cs:off_1400DE068
 * 000000014006C2C7: mov     edx, 68h ; 'h'
 * 000000014006C2CC: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C2D2: test    eax, eax
 * 000000014006C2D4: jz      short loc_14006C2F3
 * 000000014006C2D6: mov     rax, [rbp+1170h+var_B58]
 * 000000014006C2DD: mov     [rbp+1170h+var_11E8], rax
 * 000000014006C2E1: mov     eax, [rbp+1170h+var_B6C]
 * 000000014006C2E7: mov     dword ptr [rbp+1170h+var_1168], eax
 * 000000014006C2EA: mov     eax, [rbp+1170h+var_B68]
 * 000000014006C2F0: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006C2F3: mov     r10, 0B2ED17FC1CDCD370h
 * 000000014006C2FD: mov     rax, cs:off_1400DE010
 * 000000014006C304: mov     rcx, rdi
 * 000000014006C307: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C30D: mov     [rbp+1170h+dwBytes], rax
 * 000000014006C311: mov     r15, rax
 * 000000014006C314: test    rax, rax
 * 000000014006C317: jnz     short loc_14006C32A
 * 000000014006C319: call    cs:__imp_GetLastError
 * 000000014006C320: nop     dword ptr [rax+rax+00h]
 * 000000014006C325: jmp     loc_14006DD42
 * 000000014006C32A: mov     eax, dword ptr [rbp+1170h+var_824+8]
 * 000000014006C330: xorps   xmm0, xmm0
 * 000000014006C333: sub     eax, dword ptr [rbp+1170h+var_824]
 * 000000014006C339: mov     dword ptr [rbp+1170h+var_6D0+4], eax
 * 000000014006C33F: mov     eax, dword ptr [rbp+1170h+var_824+4]
 * 000000014006C345: sub     eax, dword ptr [rbp+1170h+var_824+0Ch]
 * 000000014006C34B: mov     dword ptr [rbp+1170h+var_6D0+8], eax
 * 000000014006C351: mov     eax, 1
 * 000000014006C356: mov     word ptr [rbp+1170h+var_6D0+0Ch], ax
 * 000000014006C35D: mov     eax, 20h ; ' '
 * 000000014006C362: mov     word ptr [rbp+1170h+var_6D0+0Eh], ax
 * 000000014006C369: mov     [rbp+1170h+var_E90], r14
 * 000000014006C370: movdqu  [rbp+1170h+var_6C0], xmm0
 * 000000014006C378: mov     [rbp+1170h+var_6B0], r14
 * 000000014006C37F: mov     [rbp+1170h+var_6A8], r14d
 * 000000014006C386: mov     dword ptr [rbp+1170h+var_6D0], 28h ; '('
 * 000000014006C390: mov     r10, 0CF05A77938531370h
 * 000000014006C39A: mov     rax, cs:off_1400DE018
 * 000000014006C3A1: lea     r9, [rbp+1170h+var_E90]
 * 000000014006C3A8: mov     dword ptr [rsp+1270h+var_1248], r14d
 * 000000014006C3AD: lea     rdx, [rbp+1170h+var_6D0]
 * 000000014006C3B4: xor     r8d, r8d
 * 000000014006C3B7: mov     [rsp+1270h+var_1250], r14
 * 000000014006C3BC: mov     rcx, r15
 * 000000014006C3BF: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C3C5: mov     [rbp+1170h+var_1160], rax
 * 000000014006C3C9: mov     rdi, rax
 * 000000014006C3CC: test    rax, rax
 * 000000014006C3CF: jnz     short loc_14006C3EA
 * 000000014006C3D1: call    cs:__imp_GetLastError
 * 000000014006C3D8: nop     dword ptr [rax+rax+00h]
 * 000000014006C3DD: test    eax, eax
 * 000000014006C3DF: jg      loc_14006C9AF
 * 000000014006C3E5: jmp     loc_14006C9B7
 * 000000014006C3EA: mov     r10, 0EEC037B63C533370h
 * 000000014006C3F4: mov     rax, cs:off_1400DE068
 * 000000014006C3FB: lea     r8, [rbp+1170h+var_B00]
 * 000000014006C402: mov     edx, 68h ; 'h'
 * 000000014006C407: mov     rcx, rdi
 * 000000014006C40A: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C410: test    eax, eax
 * 000000014006C412: mov     rcx, r14
 * 000000014006C415: mov     eax, dword ptr [rbp+1170h+var_824+8]
 * 000000014006C41B: cmovnz  rcx, [rbp+1170h+var_AE8]
 * 000000014006C423: sub     eax, dword ptr [rbp+1170h+var_824]
 * 000000014006C429: mov     dword ptr [rbp+1170h+var_7B0+8], eax
 * 000000014006C42F: mov     eax, dword ptr [rbp+1170h+var_824+0Ch]
 * 000000014006C435: sub     eax, dword ptr [rbp+1170h+var_824+4]
 * 000000014006C43B: mov     dword ptr [rbp+1170h+var_7B0+0Ch], eax
 * 000000014006C441: mov     [rbp+1170h+var_1150], rcx
 * 000000014006C445: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006C44F: mov     rax, cs:off_1400DE078
 * 000000014006C456: mov     rdx, rdi
 * 000000014006C459: mov     rcx, r15
 * 000000014006C45C: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C462: mov     r10, 0C0B816137ADF0070h
 * 000000014006C46C: mov     rax, cs:off_1400DE080
 * 000000014006C473: mov     edx, 1
 * 000000014006C478: mov     rcx, r15
 * 000000014006C47B: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C481: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006C48B: mov     rdx, [rsp+1270h+lpModuleName]
 * 000000014006C490: mov     rcx, r15
 * 000000014006C493: mov     rax, cs:off_1400DE078
 * 000000014006C49A: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C4A0: mov     rdi, cs:off_1400DE0E8
 * 000000014006C4A7: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006C4AC: mov     r10, 0FD20BEF77ED52170h
 * 000000014006C4B6: mov     rax, cs:off_1400DE070
 * 000000014006C4BD: xor     ecx, ecx
 * 000000014006C4BF: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C4C5: mov     r8, rax
 * 000000014006C4C8: mov     r10, 94F1065E3ADE9370h
 * 000000014006C4D2: lea     rdx, [rbp+1170h+var_7B0]
 * 000000014006C4D9: mov     rcx, r15
 * 000000014006C4DC: mov     rax, rdi
 * 000000014006C4DF: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C4E5: mov     r10, 0FA2817DF7AD26370h
 * 000000014006C4EF: mov     eax, dword ptr [rbp+1170h+var_1178]
 * 000000014006C4F2: lea     r9, [rbp+1170h+var_7B0]
 * 000000014006C4F9: mov     [rsp+1270h+var_1248], r14
 * 000000014006C4FE: mov     r8d, 0FFFFFFFFh
 * 000000014006C504: mov     dword ptr [rsp+1270h+var_1250], eax
 * 000000014006C508: mov     rdx, r13
 * 000000014006C50B: mov     rax, cs:off_1400DE0D8
 * 000000014006C512: mov     rcx, r15
 * 000000014006C515: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C51B: cmp     dword ptr [rbp+1170h+var_11D8], 1
 * 000000014006C51F: jnz     short loc_14006C553
 * 000000014006C521: cmp     dword ptr [rbp+1170h+var_11A0], 0
 * 000000014006C525: jz      short loc_14006C54B
 * 000000014006C527: mov     r10, 8B0406AD5454F070h
 * 000000014006C531: mov     rax, cs:off_1400DE118
 * 000000014006C538: mov     ecx, 8
 * 000000014006C53D: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C543: mov     r13d, eax
 * 000000014006C546: mov     dword ptr [rbp+1170h+var_11A0], eax
 * 000000014006C549: jmp     short loc_14006C55D
 * 000000014006C54B: mov     r13d, 0FFFFFFh
 * 000000014006C551: jmp     short loc_14006C559
 * 000000014006C553: mov     r13d, 0FFA8A8A8h
 * 000000014006C559: mov     dword ptr [rbp+1170h+var_11A0], r13d
 * 000000014006C55D: mov     eax, dword ptr [rbp+1170h+var_824]
 * 000000014006C563: mov     r9d, r14d
 * 000000014006C566: mov     ecx, dword ptr [rbp+1170h+var_824+4]
 * 000000014006C56C: mov     edx, eax
 * 000000014006C56E: mov     r11d, dword ptr [rbp+1170h+var_7B0+0Ch]
 * 000000014006C575: neg     edx
 * 000000014006C577: test    eax, eax
 * 000000014006C579: mov     r8d, ecx
 * 000000014006C57C: mov     r10d, r14d
 * 000000014006C57F: mov     edi, r14d
 * 000000014006C582: cmovns  r9d, eax
 * 000000014006C586: cmovns  edx, r14d
 * 000000014006C58A: mov     eax, dword ptr [rbp+1170h+var_1168]
 * 000000014006C58D: neg     r8d
 * 000000014006C590: test    ecx, ecx
 * 000000014006C592: cmovns  r10d, ecx
 * 000000014006C596: cmovns  r8d, r14d
 * 000000014006C59A: mov     ecx, dword ptr [rbp+1170h+var_7B0+8]
 * 000000014006C5A0: sub     eax, r9d
 * 000000014006C5A3: sub     ecx, edx
 * 000000014006C5A5: cmp     ecx, eax
 * 000000014006C5A7: cmovge  ecx, eax
 * 000000014006C5AA: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 000000014006C5AD: sub     eax, r10d
 * 000000014006C5B0: mov     dword ptr [rbp+1170h+var_1158], ecx
 * 000000014006C5B3: sub     r11d, r8d
 * 000000014006C5B6: cmp     r11d, eax
 * 000000014006C5B9: cmovge  r11d, eax
 * 000000014006C5BD: test    ecx, ecx
 * 000000014006C5BF: jle     loc_14006C766
 * 000000014006C5C5: test    r11d, r11d
 * 000000014006C5C8: jle     loc_14006C766
 * 000000014006C5CE: movsxd  rdi, dword ptr [rbp+1170h+var_7B0+8]
 * 000000014006C5D5: mov     ebx, dword ptr [rbp+1170h+var_1158]
 * 000000014006C5D8: mov     eax, edi
 * 000000014006C5DA: imul    eax, r8d
 * 000000014006C5DE: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 000000014006C5E2: movsxd  rcx, eax
 * 000000014006C5E5: movsxd  rax, edx
 * 000000014006C5E8: movsxd  rdx, dword ptr [rbp+1170h+var_1168]
 * 000000014006C5EC: add     rcx, rax
 * 000000014006C5EF: mov     rax, [rbp+1170h+var_1150]
 * 000000014006C5F3: mov     dword ptr [rbp+1170h+var_1168], r14d
 * 000000014006C5F7: lea     r8, [rax+rcx*4]
 * 000000014006C5FB: mov     eax, edx
 * 000000014006C5FD: imul    eax, r10d
 * 000000014006C601: mov     [rbp+1170h+var_1150], r8
 * 000000014006C605: movsxd  rcx, eax
 * 000000014006C608: movsxd  rax, r9d
 * 000000014006C60B: add     rcx, rax
 * 000000014006C60E: mov     rax, [rbp+1170h+var_11E8]
 * 000000014006C612: lea     rax, [rax+rcx*4]
 * 000000014006C616: mov     rcx, rdi
 * 000000014006C619: shl     rcx, 2
 * 000000014006C61D: mov     [rbp+1170h+var_1138], rcx
 * 000000014006C621: mov     rcx, rdx
 * 000000014006C624: mov     r12, [rbp+1170h+var_1138]
 * 000000014006C628: shl     rcx, 2
 * 000000014006C62C: mov     [rbp+1170h+var_11A8], rcx
 * 000000014006C630: mov     [rbp+1170h+var_11E8], rax
 * 000000014006C634: mov     r15d, dword ptr [rbp+1170h+var_1198]
 * 000000014006C638: lea     r9, [r8+2]
 * 000000014006C63C: mov     r10, rax
 * 000000014006C63F: mov     esi, r14d
 * 000000014006C642: sub     r10, r8
 * 000000014006C645: movzx   eax, byte ptr [r9-2]
 * 000000014006C64A: movzx   ecx, byte ptr [r9-1]
 * 000000014006C64F: lea     edx, [rax+rcx*2]
 * 000000014006C652: movzx   eax, byte ptr [r9]
 * 000000014006C656: add     edx, eax
 * 000000014006C658: shr     edx, 2
 * 000000014006C65B: not     dl
 * 000000014006C65D: test    dl, dl
 * 000000014006C65F: jz      loc_14006C714
 * 000000014006C665: movzx   edi, byte ptr [r10+r9]
 * 000000014006C66A: mov     eax, 80808081h
 * 000000014006C66F: movzx   r8d, dl
 * 000000014006C673: movzx   ecx, r13b
 * 000000014006C677: sub     ecx, edi
 * 000000014006C679: imul    ecx, r8d
 * 000000014006C67D: imul    ecx
 * 000000014006C67F: add     edx, ecx
 * 000000014006C681: movzx   ecx, byte ptr [rbp+1170h+var_11A0+1]
 * 000000014006C685: sar     edx, 7
 * 000000014006C688: mov     eax, edx
 * 000000014006C68A: shr     eax, 1Fh
 * 000000014006C68D: add     edx, eax
 * 000000014006C68F: mov     eax, 80808081h
 * 000000014006C694: add     dl, dil
 * 000000014006C697: mov     [r10+r9], dl
 * 000000014006C69B: movzx   edi, byte ptr [r10+r9-1]
 * 000000014006C6A1: sub     ecx, edi
 * 000000014006C6A3: imul    ecx, r8d
 * 000000014006C6A7: imul    ecx
 * 000000014006C6A9: add     edx, ecx
 * 000000014006C6AB: movzx   ecx, byte ptr [rbp+1170h+var_11A0+2]
 * 000000014006C6AF: sar     edx, 7
 * 000000014006C6B2: mov     eax, edx
 * 000000014006C6B4: shr     eax, 1Fh
 * 000000014006C6B7: add     edx, eax
 * 000000014006C6B9: mov     eax, 80808081h
 * 000000014006C6BE: add     dl, dil
 * 000000014006C6C1: mov     [r10+r9-1], dl
 * 000000014006C6C6: movzx   edi, byte ptr [r10+r9-2]
 * 000000014006C6CC: sub     ecx, edi
 * 000000014006C6CE: imul    ecx, r8d
 * 000000014006C6D2: imul    ecx
 * 000000014006C6D4: add     edx, ecx
 * 000000014006C6D6: mov     ecx, 0FFh
 * 000000014006C6DB: sar     edx, 7
 * 000000014006C6DE: mov     eax, edx
 * 000000014006C6E0: shr     eax, 1Fh
 * 000000014006C6E3: add     edx, eax
 * 000000014006C6E5: mov     eax, 80808081h
 * 000000014006C6EA: add     dl, dil
 * 000000014006C6ED: mov     [r10+r9-2], dl
 * 000000014006C6F2: movzx   edi, byte ptr [r10+r9+1]
 * 000000014006C6F8: sub     ecx, edi
 * 000000014006C6FA: imul    ecx, r8d
 * 000000014006C6FE: imul    ecx
 * 000000014006C700: add     edx, ecx
 * 000000014006C702: sar     edx, 7
 * 000000014006C705: mov     eax, edx
 * 000000014006C707: shr     eax, 1Fh
 * 000000014006C70A: add     edx, eax
 * 000000014006C70C: add     dl, dil
 * 000000014006C70F: mov     [r10+r9+1], dl
 * 000000014006C714: add     r9, 4
 * 000000014006C718: inc     esi
 * 000000014006C71A: mov     edi, r15d
 * 000000014006C71D: cmp     esi, ebx
 * 000000014006C71F: jl      loc_14006C645
 * 000000014006C725: mov     r8, [rbp+1170h+var_1150]
 * 000000014006C729: mov     rax, [rbp+1170h+var_11E8]
 * 000000014006C72D: add     r8, r12
 * 000000014006C730: mov     ecx, dword ptr [rbp+1170h+var_1168]
 * 000000014006C733: add     rax, [rbp+1170h+var_11A8]
 * 000000014006C737: inc     ecx
 * 000000014006C739: mov     [rbp+1170h+var_1150], r8
 * 000000014006C73D: mov     [rbp+1170h+var_11E8], rax
 * 000000014006C741: mov     dword ptr [rbp+1170h+var_1168], ecx
 * 000000014006C744: mov     dword ptr [rbp+1170h+var_1198], r15d
 * 000000014006C748: cmp     ecx, r11d
 * 000000014006C74B: jl      loc_14006C634
 * 000000014006C751: mov     r12d, [rbp+1170h+var_10C0]
 * 000000014006C758: mov     rbx, 0C81ECB17B1B54A58h
 * 000000014006C762: mov     r15, [rbp+1170h+dwBytes]
 * 000000014006C766: mov     r10, 0B2E10636105E9A70h
 * 000000014006C770: mov     rcx, [rbp+1170h+var_1160]
 * 000000014006C774: mov     rax, cs:off_1400DE038
 * 000000014006C77B: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C781: mov     rax, [rsp+1270h+lpModuleName]
 * 000000014006C786: test    rax, rax
 * 000000014006C789: jz      short loc_14006C7A8
 * 000000014006C78B: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006C795: mov     rdx, rax
 * 000000014006C798: mov     rcx, r15
 * 000000014006C79B: mov     rax, cs:off_1400DE078
 * 000000014006C7A2: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C7A8: mov     r10, 0C5540FA17E509B70h
 * 000000014006C7B2: mov     rax, cs:off_1400DE030
 * 000000014006C7B9: mov     rcx, r15
 * 000000014006C7BC: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C7C2: test    edi, edi
 * 000000014006C7C4: js      loc_14006DD42
 * 000000014006C7CA: mov     eax, [rbp+1170h+var_85C]
 * 000000014006C7D0: lea     rcx, [rbp+1170h+var_A90]; void *
 * 000000014006C7D7: mov     r13, [rbp+1170h+var_850]
 * 000000014006C7DE: xor     edx, edx; Val
 * 000000014006C7E0: mov     dword ptr [rbp+1170h+var_11A0], eax
 * 000000014006C7E3: mov     rax, [rbp+1170h+var_838]
 * 000000014006C7EA: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006C7EF: lea     r8d, [rdx+68h]; Size
 * 000000014006C7F3: call    memset_0
 * 000000014006C7F8: xor     edx, edx; Val
 * 000000014006C7FA: lea     rcx, [rbp+1170h+var_A20]; void *
 * 000000014006C801: lea     r8d, [rdx+68h]; Size
 * 000000014006C805: call    memset_0
 * 000000014006C80A: xor     eax, eax
 * 000000014006C80C: mov     [rbp+1170h+var_11E8], r14
 * 000000014006C810: mov     dword ptr [rbp+1170h+var_1168], r14d
 * 000000014006C814: xorps   xmm0, xmm0
 * 000000014006C817: mov     dword ptr [rbp+1170h+var_1198], r14d
 * 000000014006C81B: mov     [rbp+1170h+var_680], rax
 * 000000014006C822: mov     [rbp+1170h+var_678], eax
 * 000000014006C828: movups  [rbp+1170h+var_6A0], xmm0
 * 000000014006C82F: movups  [rbp+1170h+var_690], xmm0
 * 000000014006C836: movups  [rbp+1170h+var_7A0], xmm0
 * 000000014006C83D: test    r13, r13
 * 000000014006C840: jz      loc_14006DD42
 * 000000014006C846: mov     r10, 0EA2596A652D04370h
 * 000000014006C850: mov     rdi, [rsp+1270h+var_1210]
 * 000000014006C855: lea     edx, [rax+7]
 * 000000014006C858: mov     rax, cs:off_1400DE050
 * 000000014006C85F: mov     rcx, rdi
 * 000000014006C862: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C868: test    rax, rax
 * 000000014006C86B: jnz     short loc_14006C87E
 * 000000014006C86D: call    cs:__imp_GetLastError
 * 000000014006C874: nop     dword ptr [rax+rax+00h]
 * 000000014006C879: jmp     loc_14006DD42
 * 000000014006C87E: mov     r10, 0EEC037B63C533370h
 * 000000014006C888: mov     rcx, rax
 * 000000014006C88B: lea     r8, [rbp+1170h+var_A90]
 * 000000014006C892: mov     rax, cs:off_1400DE068
 * 000000014006C899: mov     edx, 68h ; 'h'
 * 000000014006C89E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C8A4: test    eax, eax
 * 000000014006C8A6: jz      short loc_14006C8C5
 * 000000014006C8A8: mov     rax, [rbp+1170h+var_A78]
 * 000000014006C8AF: mov     [rbp+1170h+var_11E8], rax
 * 000000014006C8B3: mov     eax, [rbp+1170h+var_A8C]
 * 000000014006C8B9: mov     dword ptr [rbp+1170h+var_1168], eax
 * 000000014006C8BC: mov     eax, [rbp+1170h+var_A88]
 * 000000014006C8C2: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006C8C5: mov     r10, 0B2ED17FC1CDCD370h
 * 000000014006C8CF: mov     rax, cs:off_1400DE010
 * 000000014006C8D6: mov     rcx, rdi
 * 000000014006C8D9: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C8DF: mov     r15, rax
 * 000000014006C8E2: test    rax, rax
 * 000000014006C8E5: jnz     short loc_14006C8F8
 * 000000014006C8E7: call    cs:__imp_GetLastError
 * 000000014006C8EE: nop     dword ptr [rax+rax+00h]
 * 000000014006C8F3: jmp     loc_14006DD42
 * 000000014006C8F8: mov     eax, dword ptr [rbp+1170h+var_814+8]
 * 000000014006C8FE: xorps   xmm0, xmm0
 * 000000014006C901: sub     eax, dword ptr [rbp+1170h+var_814]
 * 000000014006C907: mov     dword ptr [rbp+1170h+var_6A0+4], eax
 * 000000014006C90D: mov     eax, dword ptr [rbp+1170h+var_814+4]
 * 000000014006C913: sub     eax, dword ptr [rbp+1170h+var_814+0Ch]
 * 000000014006C919: mov     dword ptr [rbp+1170h+var_6A0+8], eax
 * 000000014006C91F: mov     eax, 1
 * 000000014006C924: mov     word ptr [rbp+1170h+var_6A0+0Ch], ax
 * 000000014006C92B: mov     eax, 20h ; ' '
 * 000000014006C930: mov     word ptr [rbp+1170h+var_6A0+0Eh], ax
 * 000000014006C937: mov     [rbp+1170h+var_E88], r14
 * 000000014006C93E: movdqu  [rbp+1170h+var_690], xmm0
 * 000000014006C946: mov     [rbp+1170h+var_680], r14
 * 000000014006C94D: mov     [rbp+1170h+var_678], r14d
 * 000000014006C954: mov     dword ptr [rbp+1170h+var_6A0], 28h ; '('
 * 000000014006C95E: mov     r10, 0CF05A77938531370h
 * 000000014006C968: mov     rax, cs:off_1400DE018
 * 000000014006C96F: lea     r9, [rbp+1170h+var_E88]
 * 000000014006C976: mov     dword ptr [rsp+1270h+var_1248], r14d
 * 000000014006C97B: lea     rdx, [rbp+1170h+var_6A0]
 * 000000014006C982: xor     r8d, r8d
 * 000000014006C985: mov     [rsp+1270h+var_1250], r14
 * 000000014006C98A: mov     rcx, r15
 * 000000014006C98D: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C993: mov     [rbp+1170h+dwBytes], rax
 * 000000014006C997: mov     rdi, rax
 * 000000014006C99A: test    rax, rax
 * 000000014006C99D: jnz     short loc_14006C9D6
 * 000000014006C99F: call    cs:__imp_GetLastError
 * 000000014006C9A6: nop     dword ptr [rax+rax+00h]
 * 000000014006C9AB: test    eax, eax
 * 000000014006C9AD: jle     short loc_14006C9B7
 * 000000014006C9AF: movzx   eax, ax
 * 000000014006C9B2: or      eax, 80070000h
 * 000000014006C9B7: mov     r10, 0C5540FA17E509B70h
 * 000000014006C9C1: mov     rax, cs:off_1400DE030
 * 000000014006C9C8: mov     rcx, r15
 * 000000014006C9CB: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C9D1: jmp     loc_14006DD42
 * 000000014006C9D6: mov     r10, 0EEC037B63C533370h
 * 000000014006C9E0: mov     rax, cs:off_1400DE068
 * 000000014006C9E7: lea     r8, [rbp+1170h+var_A20]
 * 000000014006C9EE: mov     edx, 68h ; 'h'
 * 000000014006C9F3: mov     rcx, rdi
 * 000000014006C9F6: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006C9FC: test    eax, eax
 * 000000014006C9FE: mov     rcx, r14
 * 000000014006CA01: mov     eax, dword ptr [rbp+1170h+var_814+8]
 * 000000014006CA07: cmovnz  rcx, [rbp+1170h+var_A08]
 * 000000014006CA0F: sub     eax, dword ptr [rbp+1170h+var_814]
 * 000000014006CA15: mov     dword ptr [rbp+1170h+var_7A0+8], eax
 * 000000014006CA1B: mov     eax, dword ptr [rbp+1170h+var_814+0Ch]
 * 000000014006CA21: sub     eax, dword ptr [rbp+1170h+var_814+4]
 * 000000014006CA27: mov     dword ptr [rbp+1170h+var_7A0+0Ch], eax
 * 000000014006CA2D: mov     [rbp+1170h+var_1160], rcx
 * 000000014006CA31: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006CA3B: mov     rax, cs:off_1400DE078
 * 000000014006CA42: mov     rdx, rdi
 * 000000014006CA45: mov     rcx, r15
 * 000000014006CA48: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CA4E: mov     r10, 0C0B816137ADF0070h
 * 000000014006CA58: mov     rax, cs:off_1400DE080
 * 000000014006CA5F: mov     edx, 1
 * 000000014006CA64: mov     rcx, r15
 * 000000014006CA67: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CA6D: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006CA77: mov     rdx, [rsp+1270h+lpModuleName]
 * 000000014006CA7C: mov     rcx, r15
 * 000000014006CA7F: mov     rax, cs:off_1400DE078
 * 000000014006CA86: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CA8C: mov     rdi, cs:off_1400DE0E8
 * 000000014006CA93: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006CA98: mov     r10, 0FD20BEF77ED52170h
 * 000000014006CAA2: mov     rax, cs:off_1400DE070
 * 000000014006CAA9: xor     ecx, ecx
 * 000000014006CAAB: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CAB1: mov     r8, rax
 * 000000014006CAB4: mov     r10, 94F1065E3ADE9370h
 * 000000014006CABE: lea     rdx, [rbp+1170h+var_7A0]
 * 000000014006CAC5: mov     rcx, r15
 * 000000014006CAC8: mov     rax, rdi
 * 000000014006CACB: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CAD1: mov     r10, 0FA2817DF7AD26370h
 * 000000014006CADB: mov     eax, dword ptr [rbp+1170h+var_1178]
 * 000000014006CADE: lea     r9, [rbp+1170h+var_7A0]
 * 000000014006CAE5: mov     [rsp+1270h+var_1248], r14
 * 000000014006CAEA: mov     r8d, 0FFFFFFFFh
 * 000000014006CAF0: mov     dword ptr [rsp+1270h+var_1250], eax
 * 000000014006CAF4: mov     rdx, r13
 * 000000014006CAF7: mov     rax, cs:off_1400DE0D8
 * 000000014006CAFE: mov     rcx, r15
 * 000000014006CB01: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CB07: cmp     dword ptr [rbp+1170h+var_11D8], 1
 * 000000014006CB0B: jnz     short loc_14006CB3A
 * 000000014006CB0D: cmp     dword ptr [rbp+1170h+var_11A0], 0
 * 000000014006CB11: jz      short loc_14006CB31
 * 000000014006CB13: mov     r10, 8B0406AD5454F070h
 * 000000014006CB1D: mov     rax, cs:off_1400DE118
 * 000000014006CB24: mov     ecx, 8
 * 000000014006CB29: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CB2F: jmp     short loc_14006CB3F
 * 000000014006CB31: mov     dword ptr [rbp+1170h+var_11D8], 0FFFFFFh
 * 000000014006CB38: jmp     short loc_14006CB45
 * 000000014006CB3A: mov     eax, 0FFA8A8A8h
 * 000000014006CB3F: mov     dword ptr [rbp+1170h+var_11D8], eax
 * 000000014006CB42: mov     dword ptr [rbp+1170h+var_1190], eax
 * 000000014006CB45: mov     eax, dword ptr [rbp+1170h+var_814]
 * 000000014006CB4B: mov     r9d, r14d
 * 000000014006CB4E: mov     ecx, dword ptr [rbp+1170h+var_814+4]
 * 000000014006CB54: mov     edx, eax
 * 000000014006CB56: mov     r11d, dword ptr [rbp+1170h+var_7A0+0Ch]
 * 000000014006CB5D: neg     edx
 * 000000014006CB5F: test    eax, eax
 * 000000014006CB61: mov     r8d, ecx
 * 000000014006CB64: mov     r10d, r14d
 * 000000014006CB67: mov     edi, r14d
 * 000000014006CB6A: cmovns  r9d, eax
 * 000000014006CB6E: cmovns  edx, r14d
 * 000000014006CB72: mov     eax, dword ptr [rbp+1170h+var_1168]
 * 000000014006CB75: neg     r8d
 * 000000014006CB78: test    ecx, ecx
 * 000000014006CB7A: cmovns  r10d, ecx
 * 000000014006CB7E: cmovns  r8d, r14d
 * 000000014006CB82: mov     ecx, dword ptr [rbp+1170h+var_7A0+8]
 * 000000014006CB88: sub     eax, r9d
 * 000000014006CB8B: mov     r13d, ecx
 * 000000014006CB8E: sub     r13d, edx
 * 000000014006CB91: cmp     r13d, eax
 * 000000014006CB94: cmovge  r13d, eax
 * 000000014006CB98: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 000000014006CB9B: sub     eax, r10d
 * 000000014006CB9E: sub     r11d, r8d
 * 000000014006CBA1: cmp     r11d, eax
 * 000000014006CBA4: cmovge  r11d, eax
 * 000000014006CBA8: test    r13d, r13d
 * 000000014006CBAB: jle     loc_14006CD48
 * 000000014006CBB1: test    r11d, r11d
 * 000000014006CBB4: jle     loc_14006CD48
 * 000000014006CBBA: mov     eax, ecx
 * 000000014006CBBC: mov     dword ptr [rbp+1170h+var_1178], r14d
 * 000000014006CBC0: imul    eax, r8d
 * 000000014006CBC4: mov     dword ptr [rbp+1170h+var_11A0], r14d
 * 000000014006CBC8: movsxd  rcx, eax
 * 000000014006CBCB: movsxd  rax, edx
 * 000000014006CBCE: movsxd  rdx, dword ptr [rbp+1170h+var_1168]
 * 000000014006CBD2: add     rcx, rax
 * 000000014006CBD5: mov     rax, [rbp+1170h+var_1160]
 * 000000014006CBD9: lea     r8, [rax+rcx*4]
 * 000000014006CBDD: mov     eax, edx
 * 000000014006CBDF: imul    eax, r10d
 * 000000014006CBE3: mov     [rbp+1170h+var_1160], r8
 * 000000014006CBE7: movsxd  rcx, eax
 * 000000014006CBEA: movsxd  rax, r9d
 * 000000014006CBED: add     rcx, rax
 * 000000014006CBF0: mov     rax, [rbp+1170h+var_11E8]
 * 000000014006CBF4: lea     rax, [rax+rcx*4]
 * 000000014006CBF8: movsxd  rcx, dword ptr [rbp+1170h+var_7A0+8]
 * 000000014006CBFF: shl     rcx, 2
 * 000000014006CC03: mov     [rbp+1170h+var_1150], rcx
 * 000000014006CC07: mov     rcx, rdx
 * 000000014006CC0A: shl     rcx, 2
 * 000000014006CC0E: mov     [rbp+1170h+var_1138], rcx
 * 000000014006CC12: mov     [rbp+1170h+var_11E8], rax
 * 000000014006CC16: mov     r12d, dword ptr [rbp+1170h+var_11A0]
 * 000000014006CC1A: lea     r9, [r8+2]
 * 000000014006CC1E: mov     ebx, dword ptr [rbp+1170h+var_1190]
 * 000000014006CC21: mov     r10, rax
 * 000000014006CC24: sub     r10, r8
 * 000000014006CC27: mov     esi, r14d
 * 000000014006CC2A: movzx   eax, byte ptr [r9-2]
 * 000000014006CC2F: movzx   ecx, byte ptr [r9-1]
 * 000000014006CC34: lea     edx, [rax+rcx*2]
 * 000000014006CC37: movzx   eax, byte ptr [r9]
 * 000000014006CC3B: add     edx, eax
 * 000000014006CC3D: shr     edx, 2
 * 000000014006CC40: not     dl
 * 000000014006CC42: test    dl, dl
 * 000000014006CC44: jz      loc_14006CCF8
 * 000000014006CC4A: movzx   edi, byte ptr [r9+r10]
 * 000000014006CC4F: mov     eax, 80808081h
 * 000000014006CC54: movzx   r8d, dl
 * 000000014006CC58: movzx   ecx, bl
 * 000000014006CC5B: sub     ecx, edi
 * 000000014006CC5D: imul    ecx, r8d
 * 000000014006CC61: imul    ecx
 * 000000014006CC63: add     edx, ecx
 * 000000014006CC65: movzx   ecx, byte ptr [rbp+1170h+var_11D8+1]
 * 000000014006CC69: sar     edx, 7
 * 000000014006CC6C: mov     eax, edx
 * 000000014006CC6E: shr     eax, 1Fh
 * 000000014006CC71: add     edx, eax
 * 000000014006CC73: mov     eax, 80808081h
 * 000000014006CC78: add     dl, dil
 * 000000014006CC7B: mov     [r9+r10], dl
 * 000000014006CC7F: movzx   edi, byte ptr [r10+r9-1]
 * 000000014006CC85: sub     ecx, edi
 * 000000014006CC87: imul    ecx, r8d
 * 000000014006CC8B: imul    ecx
 * 000000014006CC8D: add     edx, ecx
 * 000000014006CC8F: movzx   ecx, byte ptr [rbp+1170h+var_11D8+2]
 * 000000014006CC93: sar     edx, 7
 * 000000014006CC96: mov     eax, edx
 * 000000014006CC98: shr     eax, 1Fh
 * 000000014006CC9B: add     edx, eax
 * 000000014006CC9D: mov     eax, 80808081h
 * 000000014006CCA2: add     dl, dil
 * 000000014006CCA5: mov     [r10+r9-1], dl
 * 000000014006CCAA: movzx   edi, byte ptr [r10+r9-2]
 * 000000014006CCB0: sub     ecx, edi
 * 000000014006CCB2: imul    ecx, r8d
 * 000000014006CCB6: imul    ecx
 * 000000014006CCB8: add     edx, ecx
 * 000000014006CCBA: mov     ecx, 0FFh
 * 000000014006CCBF: sar     edx, 7
 * 000000014006CCC2: mov     eax, edx
 * 000000014006CCC4: shr     eax, 1Fh
 * 000000014006CCC7: add     edx, eax
 * 000000014006CCC9: mov     eax, 80808081h
 * 000000014006CCCE: add     dl, dil
 * 000000014006CCD1: mov     [r10+r9-2], dl
 * 000000014006CCD6: movzx   edi, byte ptr [r10+r9+1]
 * 000000014006CCDC: sub     ecx, edi
 * 000000014006CCDE: imul    ecx, r8d
 * 000000014006CCE2: imul    ecx
 * 000000014006CCE4: add     edx, ecx
 * 000000014006CCE6: sar     edx, 7
 * 000000014006CCE9: mov     eax, edx
 * 000000014006CCEB: shr     eax, 1Fh
 * 000000014006CCEE: add     edx, eax
 * 000000014006CCF0: add     dl, dil
 * 000000014006CCF3: mov     [r10+r9+1], dl
 * 000000014006CCF8: add     r9, 4
 * 000000014006CCFC: inc     esi
 * 000000014006CCFE: mov     edi, r12d
 * 000000014006CD01: cmp     esi, r13d
 * 000000014006CD04: jl      loc_14006CC2A
 * 000000014006CD0A: mov     r8, [rbp+1170h+var_1160]
 * 000000014006CD0E: mov     rax, [rbp+1170h+var_11E8]
 * 000000014006CD12: mov     ecx, dword ptr [rbp+1170h+var_1178]
 * 000000014006CD15: add     r8, [rbp+1170h+var_1150]
 * 000000014006CD19: inc     ecx
 * 000000014006CD1B: add     rax, [rbp+1170h+var_1138]
 * 000000014006CD1F: mov     [rbp+1170h+var_1160], r8
 * 000000014006CD23: mov     [rbp+1170h+var_11E8], rax
 * 000000014006CD27: mov     dword ptr [rbp+1170h+var_1178], ecx
 * 000000014006CD2A: mov     dword ptr [rbp+1170h+var_11A0], r12d
 * 000000014006CD2E: cmp     ecx, r11d
 * 000000014006CD31: jl      loc_14006CC16
 * 000000014006CD37: mov     r12d, [rbp+1170h+var_10C0]
 * 000000014006CD3E: mov     rbx, 0C81ECB17B1B54A58h
 * 000000014006CD48: mov     r10, 0B2E10636105E9A70h
 * 000000014006CD52: mov     rcx, [rbp+1170h+dwBytes]
 * 000000014006CD56: mov     rax, cs:off_1400DE038
 * 000000014006CD5D: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CD63: mov     rax, [rsp+1270h+lpModuleName]
 * 000000014006CD68: test    rax, rax
 * 000000014006CD6B: jz      short loc_14006CD8A
 * 000000014006CD6D: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006CD77: mov     rdx, rax
 * 000000014006CD7A: mov     rcx, r15
 * 000000014006CD7D: mov     rax, cs:off_1400DE078
 * 000000014006CD84: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CD8A: mov     r10, 0C5540FA17E509B70h
 * 000000014006CD94: mov     rax, cs:off_1400DE030
 * 000000014006CD9B: mov     rcx, r15
 * 000000014006CD9E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CDA4: test    edi, edi
 * 000000014006CDA6: js      loc_14006DD42
 * 000000014006CDAC: mov     rdi, r14
 * 000000014006CDAF: jmp     loc_14006DCC5
 * 000000014006CDB4: cmp     [rbp+1170h+var_85C], 0
 * 000000014006CDBB: jnz     short loc_14006CDC4
 * 000000014006CDBD: mov     al, 0C0h
 * 000000014006CDBF: cmp     edi, 1
 * 000000014006CDC2: jnz     short loc_14006CDC6
 * 000000014006CDC4: mov     al, 0FFh
 * 000000014006CDC6: mov     byte ptr [rbp+1170h+var_11A0], 0
 * 000000014006CDCA: mov     r15d, r14d
 * 000000014006CDCD: mov     byte ptr [rbp+1170h+var_11A0+1], 0
 * 000000014006CDD1: mov     byte ptr [rbp+1170h+var_11A0+2], al
 * 000000014006CDD4: mov     byte ptr [rbp+1170h+var_11A0+3], 1
 * 000000014006CDD8: mov     dword ptr [rbp+1170h+var_DB0], r14d
 * 000000014006CDDF: mov     dword ptr [rbp+1170h+var_DB0+4], r14d
 * 000000014006CDE6: mov     dword ptr [rbp+1170h+var_DA0], r14d
 * 000000014006CDED: mov     r10, 0B2ED17FC1CDCD370h
 * 000000014006CDF7: mov     rcx, [rsp+1270h+var_1210]
 * 000000014006CDFC: mov     rax, cs:off_1400DE010
 * 000000014006CE03: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CE09: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006CE0E: test    rax, rax
 * 000000014006CE11: jnz     short loc_14006CE24
 * 000000014006CE13: call    cs:__imp_GetLastError
 * 000000014006CE1A: nop     dword ptr [rax+rax+00h]
 * 000000014006CE1F: jmp     loc_14006DD42
 * 000000014006CE24: cmp     edi, 1
 * 000000014006CE27: jnz     loc_14006CEF5
 * 000000014006CE2D: mov     ecx, dword ptr [rbp+1170h+var_824+8]
 * 000000014006CE33: mov     edi, r14d
 * 000000014006CE36: mov     r8d, dword ptr [rbp+1170h+var_814+8]
 * 000000014006CE3D: mov     eax, ecx
 * 000000014006CE3F: mov     edx, dword ptr [rbp+1170h+var_824]
 * 000000014006CE45: mov     r13d, r8d
 * 000000014006CE48: mov     r9d, dword ptr [rbp+1170h+var_814]
 * 000000014006CE4F: sub     eax, edx
 * 000000014006CE51: mov     r11d, dword ptr [rbp+1170h+var_814+0Ch]
 * 000000014006CE58: sub     r13d, r9d
 * 000000014006CE5B: mov     r10d, dword ptr [rbp+1170h+var_824+4]
 * 000000014006CE62: cmp     r13d, eax
 * 000000014006CE65: cmovle  r13d, eax
 * 000000014006CE69: mov     eax, r11d
 * 000000014006CE6C: sub     eax, r10d
 * 000000014006CE6F: mov     dword ptr [rbp+1170h+var_1168], r13d
 * 000000014006CE73: cmp     [rbp+1170h+var_860], 0
 * 000000014006CE7A: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006CE7D: mov     eax, r14d
 * 000000014006CE80: jz      short loc_14006CEA4
 * 000000014006CE82: mov     r15d, r13d
 * 000000014006CE85: mov     eax, r13d
 * 000000014006CE88: sub     r15d, ecx
 * 000000014006CE8B: sub     eax, r8d
 * 000000014006CE8E: add     r15d, edx
 * 000000014006CE91: add     eax, r9d
 * 000000014006CE94: mov     dword ptr [rbp+1170h+var_DB0], r15d
 * 000000014006CE9B: mov     dword ptr [rbp+1170h+var_DA0], eax
 * 000000014006CEA1: mov     edi, r15d
 * 000000014006CEA4: sub     edi, edx
 * 000000014006CEA6: sub     eax, r9d
 * 000000014006CEA9: add     edi, ecx
 * 000000014006CEAB: add     eax, r8d
 * 000000014006CEAE: mov     ecx, dword ptr [rbp+1170h+var_824+0Ch]
 * 000000014006CEB4: sub     ecx, r10d
 * 000000014006CEB7: mov     dword ptr [rbp+1170h+var_DB0+8], edi
 * 000000014006CEBD: mov     dword ptr [rbp+1170h+var_1158], ecx
 * 000000014006CEC0: mov     dword ptr [rbp+1170h+var_DB0+0Ch], ecx
 * 000000014006CEC6: mov     ecx, dword ptr [rbp+1170h+var_814+4]
 * 000000014006CECC: sub     ecx, r10d
 * 000000014006CECF: mov     [rbp+1170h+var_1124], eax
 * 000000014006CED2: mov     dword ptr [rbp+1170h+var_1188], ecx
 * 000000014006CED5: mov     dword ptr [rbp+1170h+var_DA0+4], ecx
 * 000000014006CEDB: sub     ecx, dword ptr [rbp+1170h+var_814+4]
 * 000000014006CEE1: add     ecx, r11d
 * 000000014006CEE4: mov     dword ptr [rbp+1170h+var_DA0+8], eax
 * 000000014006CEEA: mov     dword ptr [rbp+1170h+var_11C0], ecx
 * 000000014006CEED: mov     dword ptr [rbp+1170h+var_DA0+0Ch], ecx
 * 000000014006CEF3: jmp     short loc_14006CF56
 * 000000014006CEF5: mov     eax, dword ptr [rbp+1170h+var_7C0+0Ch]
 * 000000014006CEFB: movups  xmm0, [rbp+1170h+var_824]
 * 000000014006CF02: mov     r13d, dword ptr [rbp+1170h+var_7C0+8]
 * 000000014006CF09: movups  xmm1, [rbp+1170h+var_814]
 * 000000014006CF10: mov     dword ptr [rbp+1170h+var_1198], eax
 * 000000014006CF13: movups  [rbp+1170h+var_DB0], xmm0
 * 000000014006CF1A: mov     eax, dword ptr [rbp+1170h+var_DB0+0Ch]
 * 000000014006CF20: mov     edi, dword ptr [rbp+1170h+var_DB0+8]
 * 000000014006CF26: mov     r15d, dword ptr [rbp+1170h+var_DB0]
 * 000000014006CF2D: mov     dword ptr [rbp+1170h+var_1158], eax
 * 000000014006CF30: movups  [rbp+1170h+var_DA0], xmm1
 * 000000014006CF37: mov     eax, dword ptr [rbp+1170h+var_DA0+0Ch]
 * 000000014006CF3D: mov     dword ptr [rbp+1170h+var_11C0], eax
 * 000000014006CF40: mov     eax, dword ptr [rbp+1170h+var_DA0+8]
 * 000000014006CF46: mov     [rbp+1170h+var_1124], eax
 * 000000014006CF49: mov     eax, dword ptr [rbp+1170h+var_DA0+4]
 * 000000014006CF4F: mov     dword ptr [rbp+1170h+var_1188], eax
 * 000000014006CF52: mov     dword ptr [rbp+1170h+var_1168], r13d
 * 000000014006CF56: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 000000014006CF59: xorps   xmm0, xmm0
 * 000000014006CF5C: neg     eax
 * 000000014006CF5E: mov     [rbp+1170h+var_E80], r14
 * 000000014006CF65: mov     dword ptr [rbp+1170h+var_700+8], eax
 * 000000014006CF6B: mov     eax, 1
 * 000000014006CF70: mov     word ptr [rbp+1170h+var_700+0Ch], ax
 * 000000014006CF77: mov     eax, 20h ; ' '
 * 000000014006CF7C: mov     word ptr [rbp+1170h+var_700+0Eh], ax
 * 000000014006CF83: movdqu  [rbp+1170h+var_6F0], xmm0
 * 000000014006CF8B: mov     [rbp+1170h+var_6E0], r14
 * 000000014006CF92: mov     [rbp+1170h+var_6D8], r14d
 * 000000014006CF99: mov     dword ptr [rbp+1170h+var_700], 28h ; '('
 * 000000014006CFA3: mov     dword ptr [rbp+1170h+var_700+4], r13d
 * 000000014006CFAA: mov     r10, 0CF05A77938531370h
 * 000000014006CFB4: mov     rcx, [rsp+1270h+lpModuleName]
 * 000000014006CFB9: lea     r9, [rbp+1170h+var_E80]
 * 000000014006CFC0: mov     rax, cs:off_1400DE018
 * 000000014006CFC7: lea     rdx, [rbp+1170h+var_700]
 * 000000014006CFCE: mov     dword ptr [rsp+1270h+var_1248], r14d
 * 000000014006CFD3: xor     r8d, r8d
 * 000000014006CFD6: mov     [rsp+1270h+var_1250], r14
 * 000000014006CFDB: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006CFE1: mov     [rbp+1170h+var_11B8], rax
 * 000000014006CFE5: test    rax, rax
 * 000000014006CFE8: jnz     short loc_14006D000
 * 000000014006CFEA: call    cs:__imp_GetLastError
 * 000000014006CFF1: nop     dword ptr [rax+rax+00h]
 * 000000014006CFF6: mov     rdi, [rsp+1270h+lpModuleName]
 * 000000014006CFFB: jmp     loc_14006DD28
 * 000000014006D000: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006D00A: mov     rcx, [rsp+1270h+lpModuleName]
 * 000000014006D00F: mov     rdx, rax
 * 000000014006D012: mov     rax, cs:off_1400DE078
 * 000000014006D019: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D01F: cmp     dword ptr [rbp+1170h+var_11D8], 1
 * 000000014006D023: jnz     short loc_14006D070
 * 000000014006D025: mov     r8, [rsp+1270h+var_1208]
 * 000000014006D02A: test    r8, r8
 * 000000014006D02D: jz      short loc_14006D070
 * 000000014006D02F: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 000000014006D032: mov     [rbp+1170h+var_784], eax
 * 000000014006D038: mov     [rbp+1170h+var_790], r14d
 * 000000014006D03F: mov     [rbp+1170h+var_78C], r14d
 * 000000014006D046: mov     [rbp+1170h+var_788], r13d
 * 000000014006D04D: mov     r10, 94F1065E3ADE9370h
 * 000000014006D057: mov     rcx, [rsp+1270h+lpModuleName]
 * 000000014006D05C: lea     rdx, [rbp+1170h+var_790]
 * 000000014006D063: mov     rax, cs:off_1400DE0E8
 * 000000014006D06A: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D070: mov     eax, [rbp+1170h+var_85C]
 * 000000014006D076: lea     rcx, [rbp+1170h+var_9B0]; void *
 * 000000014006D07D: mov     dword ptr [rsp+1270h+var_11F8], eax
 * 000000014006D081: xor     edx, edx; Val
 * 000000014006D083: mov     rax, [rbp+1170h+var_840]
 * 000000014006D08A: mov     [rbp+1170h+var_11E8], rax
 * 000000014006D08E: mov     rax, [rbp+1170h+var_858]
 * 000000014006D095: lea     r8d, [rdx+68h]; Size
 * 000000014006D099: mov     [rbp+1170h+dwBytes], rax
 * 000000014006D09D: call    memset_0
 * 000000014006D0A2: xor     edx, edx; Val
 * 000000014006D0A4: lea     rcx, [rbp+1170h+var_C50]; void *
 * 000000014006D0AB: lea     r8d, [rdx+68h]; Size
 * 000000014006D0AF: call    memset_0
 * 000000014006D0B4: xor     eax, eax
 * 000000014006D0B6: mov     [rbp+1170h+var_1160], r14
 * 000000014006D0BA: xorps   xmm0, xmm0
 * 000000014006D0BD: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006D0C1: mov     dword ptr [rbp+1170h+lpMem], r14d
 * 000000014006D0C5: movups  [rbp+1170h+var_670], xmm0
 * 000000014006D0CC: mov     [rbp+1170h+var_650], rax
 * 000000014006D0D3: movups  [rbp+1170h+var_660], xmm0
 * 000000014006D0DA: mov     [rbp+1170h+var_648], eax
 * 000000014006D0E0: movups  [rbp+1170h+var_7D0], xmm0
 * 000000014006D0E7: cmp     [rbp+1170h+dwBytes], rax
 * 000000014006D0EB: jz      loc_14006DD03
 * 000000014006D0F1: mov     r10, 0EA2596A652D04370h
 * 000000014006D0FB: mov     rcx, [rsp+1270h+lpModuleName]
 * 000000014006D100: lea     edx, [rax+7]
 * 000000014006D103: mov     rax, cs:off_1400DE050
 * 000000014006D10A: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D110: test    rax, rax
 * 000000014006D113: jz      loc_14006DCF7
 * 000000014006D119: mov     r10, 0EEC037B63C533370h
 * 000000014006D123: mov     rcx, rax
 * 000000014006D126: lea     r8, [rbp+1170h+var_9B0]
 * 000000014006D12D: mov     rax, cs:off_1400DE068
 * 000000014006D134: mov     edx, 68h ; 'h'
 * 000000014006D139: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D13F: test    eax, eax
 * 000000014006D141: jz      short loc_14006D160
 * 000000014006D143: mov     rax, [rbp+1170h+var_998]
 * 000000014006D14A: mov     [rbp+1170h+var_1160], rax
 * 000000014006D14E: mov     eax, [rbp+1170h+var_9AC]
 * 000000014006D154: mov     dword ptr [rbp+1170h+Src], eax
 * 000000014006D157: mov     eax, [rbp+1170h+var_9A8]
 * 000000014006D15D: mov     dword ptr [rbp+1170h+lpMem], eax
 * 000000014006D160: mov     r10, 0B2ED17FC1CDCD370h
 * 000000014006D16A: mov     rcx, [rsp+1270h+lpModuleName]
 * 000000014006D16F: mov     rax, cs:off_1400DE010
 * 000000014006D176: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D17C: mov     [rbp+1170h+var_1150], rax
 * 000000014006D180: mov     rcx, rax
 * 000000014006D183: test    rax, rax
 * 000000014006D186: jz      loc_14006DCF7
 * 000000014006D18C: mov     eax, dword ptr [rbp+1170h+var_DB0+4]
 * 000000014006D192: xorps   xmm0, xmm0
 * 000000014006D195: sub     eax, dword ptr [rbp+1170h+var_1158]
 * 000000014006D198: sub     edi, r15d
 * 000000014006D19B: mov     dword ptr [rbp+1170h+var_670+8], eax
 * 000000014006D1A1: mov     eax, 1
 * 000000014006D1A6: mov     word ptr [rbp+1170h+var_670+0Ch], ax
 * 000000014006D1AD: mov     eax, 20h ; ' '
 * 000000014006D1B2: mov     word ptr [rbp+1170h+var_670+0Eh], ax
 * 000000014006D1B9: mov     [rbp+1170h+var_E78], r14
 * 000000014006D1C0: movdqu  [rbp+1170h+var_660], xmm0
 * 000000014006D1C8: mov     [rbp+1170h+var_650], r14
 * 000000014006D1CF: mov     [rbp+1170h+var_648], r14d
 * 000000014006D1D6: mov     dword ptr [rbp+1170h+var_670], 28h ; '('
 * 000000014006D1E0: mov     dword ptr [rbp+1170h+var_670+4], edi
 * 000000014006D1E6: mov     r10, 0CF05A77938531370h
 * 000000014006D1F0: mov     rax, cs:off_1400DE018
 * 000000014006D1F7: lea     r9, [rbp+1170h+var_E78]
 * 000000014006D1FE: mov     dword ptr [rsp+1270h+var_1248], r14d
 * 000000014006D203: lea     rdx, [rbp+1170h+var_670]
 * 000000014006D20A: xor     r8d, r8d
 * 000000014006D20D: mov     [rsp+1270h+var_1250], r14
 * 000000014006D212: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D218: mov     [rbp+1170h+var_1138], rax
 * 000000014006D21C: test    rax, rax
 * 000000014006D21F: jnz     short loc_14006D259
 * 000000014006D221: call    cs:__imp_GetLastError
 * 000000014006D228: nop     dword ptr [rax+rax+00h]
 * 000000014006D22D: test    eax, eax
 * 000000014006D22F: jle     short loc_14006D239
 * 000000014006D231: movzx   eax, ax
 * 000000014006D234: or      eax, 80070000h
 * 000000014006D239: mov     r10, 0C5540FA17E509B70h
 * 000000014006D243: mov     rcx, [rbp+1170h+var_1150]
 * 000000014006D247: mov     rax, cs:off_1400DE030
 * 000000014006D24E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D254: jmp     loc_14006DD03
 * 000000014006D259: mov     r10, 0EEC037B63C533370h
 * 000000014006D263: mov     rcx, rax
 * 000000014006D266: lea     r8, [rbp+1170h+var_C50]
 * 000000014006D26D: mov     rax, cs:off_1400DE068
 * 000000014006D274: mov     edx, 68h ; 'h'
 * 000000014006D279: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D27F: mov     rcx, r14
 * 000000014006D282: mov     dword ptr [rbp+1170h+var_7D0+8], edi
 * 000000014006D288: test    eax, eax
 * 000000014006D28A: mov     eax, dword ptr [rbp+1170h+var_1158]
 * 000000014006D28D: cmovnz  rcx, [rbp+1170h+var_C38]
 * 000000014006D295: sub     eax, dword ptr [rbp+1170h+var_DB0+4]
 * 000000014006D29B: mov     dword ptr [rbp+1170h+var_7D0+0Ch], eax
 * 000000014006D2A1: mov     [rbp+1170h+var_11A8], rcx
 * 000000014006D2A5: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006D2AF: mov     rdi, [rbp+1170h+var_1150]
 * 000000014006D2B3: mov     rdx, [rbp+1170h+var_1138]
 * 000000014006D2B7: mov     rcx, rdi
 * 000000014006D2BA: mov     rax, cs:off_1400DE078
 * 000000014006D2C1: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D2C7: mov     r10, 0C0B816137ADF0070h
 * 000000014006D2D1: mov     rax, cs:off_1400DE080
 * 000000014006D2D8: mov     edx, 1
 * 000000014006D2DD: mov     rcx, rdi
 * 000000014006D2E0: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D2E6: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006D2F0: mov     rdx, [rbp+1170h+var_11E8]
 * 000000014006D2F4: mov     rcx, rdi
 * 000000014006D2F7: mov     rax, cs:off_1400DE078
 * 000000014006D2FE: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D304: mov     rdi, cs:off_1400DE0E8
 * 000000014006D30B: mov     [rbp+1170h+var_11E8], rax
 * 000000014006D30F: mov     r10, 0FD20BEF77ED52170h
 * 000000014006D319: mov     rax, cs:off_1400DE070
 * 000000014006D320: xor     ecx, ecx
 * 000000014006D322: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D328: mov     r8, rax
 * 000000014006D32B: mov     r10, 94F1065E3ADE9370h
 * 000000014006D335: mov     rcx, [rbp+1170h+var_1150]
 * 000000014006D339: lea     rdx, [rbp+1170h+var_7D0]
 * 000000014006D340: mov     rax, rdi
 * 000000014006D343: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D349: mov     r10, 0FA2817DF7AD26370h
 * 000000014006D353: mov     eax, dword ptr [rbp+1170h+var_1178]
 * 000000014006D356: lea     r9, [rbp+1170h+var_7D0]
 * 000000014006D35D: mov     rdi, [rbp+1170h+var_1150]
 * 000000014006D361: mov     r8d, 0FFFFFFFFh
 * 000000014006D367: mov     rdx, [rbp+1170h+dwBytes]
 * 000000014006D36B: mov     rcx, rdi
 * 000000014006D36E: mov     [rsp+1270h+var_1248], r14
 * 000000014006D373: mov     dword ptr [rsp+1270h+var_1250], eax
 * 000000014006D377: mov     rax, cs:off_1400DE0D8
 * 000000014006D37E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D384: cmp     dword ptr [rbp+1170h+var_11D8], 1
 * 000000014006D388: jnz     short loc_14006D3BD
 * 000000014006D38A: cmp     dword ptr [rsp+1270h+var_11F8], 0
 * 000000014006D38F: jz      short loc_14006D3B3
 * 000000014006D391: mov     r10, 8B0406AD5454F070h
 * 000000014006D39B: mov     rax, cs:off_1400DE118
 * 000000014006D3A2: mov     ecx, 8
 * 000000014006D3A7: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D3AD: mov     dword ptr [rsp+1270h+var_11F8], eax
 * 000000014006D3B1: jmp     short loc_14006D3C5
 * 000000014006D3B3: mov     dword ptr [rsp+1270h+var_11F8], 0FFFFFFh
 * 000000014006D3BB: jmp     short loc_14006D3C5
 * 000000014006D3BD: mov     dword ptr [rsp+1270h+var_11F8], 0FFA8A8A8h
 * 000000014006D3C5: mov     eax, dword ptr [rbp+1170h+var_DB0+4]
 * 000000014006D3CB: mov     edx, r15d
 * 000000014006D3CE: mov     r8d, dword ptr [rbp+1170h+var_7D0+8]
 * 000000014006D3D5: neg     edx
 * 000000014006D3D7: mov     r11d, dword ptr [rbp+1170h+var_7D0+0Ch]
 * 000000014006D3DE: test    r15d, r15d
 * 000000014006D3E1: mov     ecx, eax
 * 000000014006D3E3: mov     r9d, r14d
 * 000000014006D3E6: cmovns  r9d, r15d
 * 000000014006D3EA: cmovns  edx, r14d
 * 000000014006D3EE: neg     ecx
 * 000000014006D3F0: mov     r10d, r14d
 * 000000014006D3F3: test    eax, eax
 * 000000014006D3F5: mov     r15d, r14d
 * 000000014006D3F8: cmovns  r10d, eax
 * 000000014006D3FC: cmovns  ecx, r14d
 * 000000014006D400: mov     eax, dword ptr [rbp+1170h+Src]
 * 000000014006D403: sub     r8d, edx
 * 000000014006D406: sub     eax, r9d
 * 000000014006D409: cmp     r8d, eax
 * 000000014006D40C: cmovge  r8d, eax
 * 000000014006D410: mov     eax, dword ptr [rbp+1170h+lpMem]
 * 000000014006D413: sub     eax, r10d
 * 000000014006D416: mov     dword ptr [rbp+1170h+var_1158], r8d
 * 000000014006D41A: sub     r11d, ecx
 * 000000014006D41D: cmp     r11d, eax
 * 000000014006D420: cmovge  r11d, eax
 * 000000014006D424: test    r8d, r8d
 * 000000014006D427: jle     loc_14006D5D9
 * 000000014006D42D: test    r11d, r11d
 * 000000014006D430: jle     loc_14006D5D9
 * 000000014006D436: movsxd  rbx, dword ptr [rbp+1170h+var_7D0+8]
 * 000000014006D43D: mov     esi, dword ptr [rsp+1270h+var_11F8]
 * 000000014006D441: mov     eax, ebx
 * 000000014006D443: imul    eax, ecx
 * 000000014006D446: mov     dword ptr [rbp+1170h+lpMem], r14d
 * 000000014006D44A: movsxd  rcx, eax
 * 000000014006D44D: movsxd  rax, edx
 * 000000014006D450: movsxd  rdx, dword ptr [rbp+1170h+Src]
 * 000000014006D454: add     rcx, rax
 * 000000014006D457: mov     rax, [rbp+1170h+var_11A8]
 * 000000014006D45B: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006D45F: lea     rdi, [rax+rcx*4]
 * 000000014006D463: mov     eax, edx
 * 000000014006D465: imul    eax, r10d
 * 000000014006D469: mov     [rbp+1170h+dwBytes], rdi
 * 000000014006D46D: movsxd  rcx, eax
 * 000000014006D470: movsxd  rax, r9d
 * 000000014006D473: add     rcx, rax
 * 000000014006D476: mov     rax, [rbp+1170h+var_1160]
 * 000000014006D47A: lea     rax, [rax+rcx*4]
 * 000000014006D47E: mov     rcx, rbx
 * 000000014006D481: shl     rcx, 2
 * 000000014006D485: mov     [rbp+1170h+var_11A8], rcx
 * 000000014006D489: mov     rcx, rdx
 * 000000014006D48C: mov     r12, [rbp+1170h+var_11A8]
 * 000000014006D490: shl     rcx, 2
 * 000000014006D494: mov     [rbp+1170h+var_1170], rcx
 * 000000014006D498: mov     [rbp+1170h+var_1160], rax
 * 000000014006D49C: mov     r13d, dword ptr [rbp+1170h+Src]
 * 000000014006D4A0: lea     r9, [rdi+2]
 * 000000014006D4A4: mov     r10, rax
 * 000000014006D4A7: mov     ebx, r14d
 * 000000014006D4AA: sub     r10, rdi
 * 000000014006D4AD: movzx   eax, byte ptr [r9-2]
 * 000000014006D4B2: movzx   ecx, byte ptr [r9-1]
 * 000000014006D4B7: lea     edx, [rax+rcx*2]
 * 000000014006D4BA: movzx   eax, byte ptr [r9]
 * 000000014006D4BE: add     edx, eax
 * 000000014006D4C0: shr     edx, 2
 * 000000014006D4C3: not     dl
 * 000000014006D4C5: test    dl, dl
 * 000000014006D4C7: jz      loc_14006D582
 * 000000014006D4CD: movzx   edi, byte ptr [r9+r10]
 * 000000014006D4D2: mov     eax, 80808081h
 * 000000014006D4D7: movzx   r8d, dl
 * 000000014006D4DB: movzx   ecx, sil
 * 000000014006D4DF: sub     ecx, edi
 * 000000014006D4E1: imul    ecx, r8d
 * 000000014006D4E5: imul    ecx
 * 000000014006D4E7: add     edx, ecx
 * 000000014006D4E9: movzx   ecx, byte ptr [rsp+1270h+var_11F8+1]
 * 000000014006D4EE: sar     edx, 7
 * 000000014006D4F1: mov     eax, edx
 * 000000014006D4F3: shr     eax, 1Fh
 * 000000014006D4F6: add     edx, eax
 * 000000014006D4F8: mov     eax, 80808081h
 * 000000014006D4FD: add     dl, dil
 * 000000014006D500: mov     [r9+r10], dl
 * 000000014006D504: movzx   edi, byte ptr [r10+r9-1]
 * 000000014006D50A: sub     ecx, edi
 * 000000014006D50C: imul    ecx, r8d
 * 000000014006D510: imul    ecx
 * 000000014006D512: add     edx, ecx
 * 000000014006D514: movzx   ecx, byte ptr [rsp+1270h+var_11F8+2]
 * 000000014006D519: sar     edx, 7
 * 000000014006D51C: mov     eax, edx
 * 000000014006D51E: shr     eax, 1Fh
 * 000000014006D521: add     edx, eax
 * 000000014006D523: mov     eax, 80808081h
 * 000000014006D528: add     dl, dil
 * 000000014006D52B: mov     [r10+r9-1], dl
 * 000000014006D530: movzx   edi, byte ptr [r10+r9-2]
 * 000000014006D536: sub     ecx, edi
 * 000000014006D538: imul    ecx, r8d
 * 000000014006D53C: imul    ecx
 * 000000014006D53E: add     edx, ecx
 * 000000014006D540: mov     ecx, 0FFh
 * 000000014006D545: sar     edx, 7
 * 000000014006D548: mov     eax, edx
 * 000000014006D54A: shr     eax, 1Fh
 * 000000014006D54D: add     edx, eax
 * 000000014006D54F: mov     eax, 80808081h
 * 000000014006D554: add     dl, dil
 * 000000014006D557: mov     [r10+r9-2], dl
 * 000000014006D55C: movzx   edi, byte ptr [r10+r9+1]
 * 000000014006D562: sub     ecx, edi
 * 000000014006D564: imul    ecx, r8d
 * 000000014006D568: mov     r8d, dword ptr [rbp+1170h+var_1158]
 * 000000014006D56C: imul    ecx
 * 000000014006D56E: add     edx, ecx
 * 000000014006D570: sar     edx, 7
 * 000000014006D573: mov     eax, edx
 * 000000014006D575: shr     eax, 1Fh
 * 000000014006D578: add     edx, eax
 * 000000014006D57A: add     dl, dil
 * 000000014006D57D: mov     [r10+r9+1], dl
 * 000000014006D582: add     r9, 4
 * 000000014006D586: inc     ebx
 * 000000014006D588: mov     r15d, r13d
 * 000000014006D58B: cmp     ebx, r8d
 * 000000014006D58E: jl      loc_14006D4AD
 * 000000014006D594: mov     rdi, [rbp+1170h+dwBytes]
 * 000000014006D598: mov     rax, [rbp+1170h+var_1160]
 * 000000014006D59C: add     rdi, r12
 * 000000014006D59F: mov     ecx, dword ptr [rbp+1170h+lpMem]
 * 000000014006D5A2: add     rax, [rbp+1170h+var_1170]
 * 000000014006D5A6: inc     ecx
 * 000000014006D5A8: mov     [rbp+1170h+dwBytes], rdi
 * 000000014006D5AC: mov     [rbp+1170h+var_1160], rax
 * 000000014006D5B0: mov     dword ptr [rbp+1170h+lpMem], ecx
 * 000000014006D5B3: mov     dword ptr [rbp+1170h+Src], r13d
 * 000000014006D5B7: cmp     ecx, r11d
 * 000000014006D5BA: jl      loc_14006D49C
 * 000000014006D5C0: mov     r12d, [rbp+1170h+var_10C0]
 * 000000014006D5C7: mov     rbx, 0C81ECB17B1B54A58h
 * 000000014006D5D1: mov     r13d, dword ptr [rbp+1170h+var_1168]
 * 000000014006D5D5: mov     rdi, [rbp+1170h+var_1150]
 * 000000014006D5D9: mov     r10, 0B2E10636105E9A70h
 * 000000014006D5E3: mov     rcx, [rbp+1170h+var_1138]
 * 000000014006D5E7: mov     rax, cs:off_1400DE038
 * 000000014006D5EE: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D5F4: mov     rax, [rbp+1170h+var_11E8]
 * 000000014006D5F8: test    rax, rax
 * 000000014006D5FB: jz      short loc_14006D61A
 * 000000014006D5FD: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006D607: mov     rdx, rax
 * 000000014006D60A: mov     rcx, rdi
 * 000000014006D60D: mov     rax, cs:off_1400DE078
 * 000000014006D614: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D61A: mov     r10, 0C5540FA17E509B70h
 * 000000014006D624: mov     rax, cs:off_1400DE030
 * 000000014006D62B: mov     rcx, rdi
 * 000000014006D62E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D634: test    r15d, r15d
 * 000000014006D637: js      loc_14006DD03
 * 000000014006D63D: mov     eax, [rbp+1170h+var_85C]
 * 000000014006D643: lea     rcx, [rbp+1170h+var_940]; void *
 * 000000014006D64A: mov     rdi, [rbp+1170h+var_850]
 * 000000014006D651: xor     edx, edx; Val
 * 000000014006D653: mov     dword ptr [rbp+1170h+lpMem], eax
 * 000000014006D656: mov     rax, [rbp+1170h+var_838]
 * 000000014006D65D: mov     [rbp+1170h+var_11E8], rax
 * 000000014006D661: lea     r8d, [rdx+68h]; Size
 * 000000014006D665: mov     [rbp+1170h+dwBytes], rdi
 * 000000014006D669: call    memset_0
 * 000000014006D66E: xor     edx, edx; Val
 * 000000014006D670: lea     rcx, [rbp+1170h+var_8D0]; void *
 * 000000014006D677: lea     r8d, [rdx+68h]; Size
 * 000000014006D67B: call    memset_0
 * 000000014006D680: xor     eax, eax
 * 000000014006D682: mov     [rbp+1170h+var_1160], r14
 * 000000014006D686: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006D68A: xorps   xmm0, xmm0
 * 000000014006D68D: mov     dword ptr [rsp+1270h+var_11F8], r14d
 * 000000014006D692: mov     [rbp+1170h+var_620], rax
 * 000000014006D699: mov     [rbp+1170h+var_618], eax
 * 000000014006D69F: movups  [rbp+1170h+var_640], xmm0
 * 000000014006D6A6: movups  [rbp+1170h+var_630], xmm0
 * 000000014006D6AD: movups  [rbp+1170h+var_780], xmm0
 * 000000014006D6B4: test    rdi, rdi
 * 000000014006D6B7: jz      loc_14006DD03
 * 000000014006D6BD: mov     r10, 0EA2596A652D04370h
 * 000000014006D6C7: mov     rdi, [rsp+1270h+lpModuleName]
 * 000000014006D6CC: lea     edx, [rax+7]
 * 000000014006D6CF: mov     rax, cs:off_1400DE050
 * 000000014006D6D6: mov     rcx, rdi
 * 000000014006D6D9: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D6DF: test    rax, rax
 * 000000014006D6E2: jnz     short loc_14006D6F5
 * 000000014006D6E4: call    cs:__imp_GetLastError
 * 000000014006D6EB: nop     dword ptr [rax+rax+00h]
 * 000000014006D6F0: jmp     loc_14006DD08
 * 000000014006D6F5: mov     r10, 0EEC037B63C533370h
 * 000000014006D6FF: mov     rcx, rax
 * 000000014006D702: lea     r8, [rbp+1170h+var_940]
 * 000000014006D709: mov     rax, cs:off_1400DE068
 * 000000014006D710: mov     edx, 68h ; 'h'
 * 000000014006D715: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D71B: test    eax, eax
 * 000000014006D71D: jz      short loc_14006D73D
 * 000000014006D71F: mov     rax, [rbp+1170h+var_928]
 * 000000014006D726: mov     [rbp+1170h+var_1160], rax
 * 000000014006D72A: mov     eax, [rbp+1170h+var_93C]
 * 000000014006D730: mov     dword ptr [rbp+1170h+Src], eax
 * 000000014006D733: mov     eax, [rbp+1170h+var_938]
 * 000000014006D739: mov     dword ptr [rsp+1270h+var_11F8], eax
 * 000000014006D73D: mov     r10, 0B2ED17FC1CDCD370h
 * 000000014006D747: mov     rax, cs:off_1400DE010
 * 000000014006D74E: mov     rcx, rdi
 * 000000014006D751: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D757: mov     [rbp+1170h+var_1150], rax
 * 000000014006D75B: mov     r15, rax
 * 000000014006D75E: test    rax, rax
 * 000000014006D761: jnz     short loc_14006D774
 * 000000014006D763: call    cs:__imp_GetLastError
 * 000000014006D76A: nop     dword ptr [rax+rax+00h]
 * 000000014006D76F: jmp     loc_14006DD08
 * 000000014006D774: mov     eax, dword ptr [rbp+1170h+var_1188]
 * 000000014006D777: xorps   xmm0, xmm0
 * 000000014006D77A: sub     eax, dword ptr [rbp+1170h+var_11C0]
 * 000000014006D77D: mov     edi, [rbp+1170h+var_1124]
 * 000000014006D780: sub     edi, dword ptr [rbp+1170h+var_DA0]
 * 000000014006D786: mov     dword ptr [rbp+1170h+var_640+8], eax
 * 000000014006D78C: mov     eax, 1
 * 000000014006D791: mov     word ptr [rbp+1170h+var_640+0Ch], ax
 * 000000014006D798: mov     eax, 20h ; ' '
 * 000000014006D79D: mov     word ptr [rbp+1170h+var_640+0Eh], ax
 * 000000014006D7A4: mov     [rbp+1170h+var_E70], r14
 * 000000014006D7AB: movdqu  [rbp+1170h+var_630], xmm0
 * 000000014006D7B3: mov     [rbp+1170h+var_620], r14
 * 000000014006D7BA: mov     [rbp+1170h+var_618], r14d
 * 000000014006D7C1: mov     dword ptr [rbp+1170h+var_640], 28h ; '('
 * 000000014006D7CB: mov     dword ptr [rbp+1170h+var_640+4], edi
 * 000000014006D7D1: mov     r10, 0CF05A77938531370h
 * 000000014006D7DB: mov     rax, cs:off_1400DE018
 * 000000014006D7E2: lea     r9, [rbp+1170h+var_E70]
 * 000000014006D7E9: mov     dword ptr [rsp+1270h+var_1248], r14d
 * 000000014006D7EE: lea     rdx, [rbp+1170h+var_640]
 * 000000014006D7F5: xor     r8d, r8d
 * 000000014006D7F8: mov     [rsp+1270h+var_1250], r14
 * 000000014006D7FD: mov     rcx, r15
 * 000000014006D800: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D806: mov     [rbp+1170h+var_1138], rax
 * 000000014006D80A: test    rax, rax
 * 000000014006D80D: jnz     short loc_14006D846
 * 000000014006D80F: call    cs:__imp_GetLastError
 * 000000014006D816: nop     dword ptr [rax+rax+00h]
 * 000000014006D81B: test    eax, eax
 * 000000014006D81D: jle     short loc_14006D827
 * 000000014006D81F: movzx   eax, ax
 * 000000014006D822: or      eax, 80070000h
 * 000000014006D827: mov     r10, 0C5540FA17E509B70h
 * 000000014006D831: mov     rax, cs:off_1400DE030
 * 000000014006D838: mov     rcx, r15
 * 000000014006D83B: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D841: jmp     loc_14006DD03
 * 000000014006D846: mov     r10, 0EEC037B63C533370h
 * 000000014006D850: mov     rcx, rax
 * 000000014006D853: lea     r8, [rbp+1170h+var_8D0]
 * 000000014006D85A: mov     rax, cs:off_1400DE068
 * 000000014006D861: mov     edx, 68h ; 'h'
 * 000000014006D866: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D86C: mov     rcx, r14
 * 000000014006D86F: mov     dword ptr [rbp+1170h+var_780+8], edi
 * 000000014006D875: test    eax, eax
 * 000000014006D877: mov     eax, dword ptr [rbp+1170h+var_11C0]
 * 000000014006D87A: cmovnz  rcx, [rbp+1170h+var_8B8]
 * 000000014006D882: sub     eax, dword ptr [rbp+1170h+var_1188]
 * 000000014006D885: mov     dword ptr [rbp+1170h+var_780+0Ch], eax
 * 000000014006D88B: mov     [rbp+1170h+var_11A8], rcx
 * 000000014006D88F: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006D899: mov     rdx, [rbp+1170h+var_1138]
 * 000000014006D89D: mov     rcx, r15
 * 000000014006D8A0: mov     rax, cs:off_1400DE078
 * 000000014006D8A7: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D8AD: mov     r10, 0C0B816137ADF0070h
 * 000000014006D8B7: mov     rax, cs:off_1400DE080
 * 000000014006D8BE: mov     edx, 1
 * 000000014006D8C3: mov     rcx, r15
 * 000000014006D8C6: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D8CC: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006D8D6: mov     rdx, [rbp+1170h+var_11E8]
 * 000000014006D8DA: mov     rcx, r15
 * 000000014006D8DD: mov     rax, cs:off_1400DE078
 * 000000014006D8E4: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D8EA: mov     rdi, cs:off_1400DE0E8
 * 000000014006D8F1: mov     [rbp+1170h+var_11E8], rax
 * 000000014006D8F5: mov     r10, 0FD20BEF77ED52170h
 * 000000014006D8FF: mov     rax, cs:off_1400DE070
 * 000000014006D906: xor     ecx, ecx
 * 000000014006D908: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D90E: mov     r8, rax
 * 000000014006D911: mov     r10, 94F1065E3ADE9370h
 * 000000014006D91B: lea     rdx, [rbp+1170h+var_780]
 * 000000014006D922: mov     rcx, r15
 * 000000014006D925: mov     rax, rdi
 * 000000014006D928: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D92E: mov     r10, 0FA2817DF7AD26370h
 * 000000014006D938: mov     eax, dword ptr [rbp+1170h+var_1178]
 * 000000014006D93B: lea     r9, [rbp+1170h+var_780]
 * 000000014006D942: mov     rdx, [rbp+1170h+dwBytes]
 * 000000014006D946: mov     r8d, 0FFFFFFFFh
 * 000000014006D94C: mov     [rsp+1270h+var_1248], r14
 * 000000014006D951: mov     rcx, r15
 * 000000014006D954: mov     dword ptr [rsp+1270h+var_1250], eax
 * 000000014006D958: mov     rax, cs:off_1400DE0D8
 * 000000014006D95F: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D965: cmp     dword ptr [rbp+1170h+var_11D8], 1
 * 000000014006D969: jnz     short loc_14006D998
 * 000000014006D96B: cmp     dword ptr [rbp+1170h+lpMem], 0
 * 000000014006D96F: jz      short loc_14006D98F
 * 000000014006D971: mov     r10, 8B0406AD5454F070h
 * 000000014006D97B: mov     rax, cs:off_1400DE118
 * 000000014006D982: mov     ecx, 8
 * 000000014006D987: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006D98D: jmp     short loc_14006D99D
 * 000000014006D98F: mov     dword ptr [rbp+1170h+lpMem], 0FFFFFFh
 * 000000014006D996: jmp     short loc_14006D9A3
 * 000000014006D998: mov     eax, 0FFA8A8A8h
 * 000000014006D99D: mov     dword ptr [rbp+1170h+lpMem], eax
 * 000000014006D9A0: mov     dword ptr [rbp+1170h+var_1190], eax
 * 000000014006D9A3: mov     eax, dword ptr [rbp+1170h+var_DA0]
 * 000000014006D9A9: mov     r10d, r14d
 * 000000014006D9AC: mov     r9d, dword ptr [rbp+1170h+var_780+8]
 * 000000014006D9B3: mov     r8d, eax
 * 000000014006D9B6: mov     r11d, dword ptr [rbp+1170h+var_780+0Ch]
 * 000000014006D9BD: neg     r8d
 * 000000014006D9C0: test    eax, eax
 * 000000014006D9C2: mov     edx, r14d
 * 000000014006D9C5: mov     edi, r14d
 * 000000014006D9C8: cmovns  r10d, eax
 * 000000014006D9CC: cmovns  r8d, r14d
 * 000000014006D9D0: mov     eax, dword ptr [rbp+1170h+var_1188]
 * 000000014006D9D3: mov     ecx, eax
 * 000000014006D9D5: neg     ecx
 * 000000014006D9D7: test    eax, eax
 * 000000014006D9D9: cmovns  edx, eax
 * 000000014006D9DC: cmovns  ecx, r14d
 * 000000014006D9E0: mov     eax, dword ptr [rbp+1170h+Src]
 * 000000014006D9E3: sub     r9d, r8d
 * 000000014006D9E6: sub     eax, r10d
 * 000000014006D9E9: cmp     r9d, eax
 * 000000014006D9EC: cmovge  r9d, eax
 * 000000014006D9F0: mov     eax, dword ptr [rsp+1270h+var_11F8]
 * 000000014006D9F4: sub     eax, edx
 * 000000014006D9F6: mov     dword ptr [rbp+1170h+var_11C0], r9d
 * 000000014006D9FA: sub     r11d, ecx
 * 000000014006D9FD: cmp     r11d, eax
 * 000000014006DA00: cmovge  r11d, eax
 * 000000014006DA04: test    r9d, r9d
 * 000000014006DA07: jle     loc_14006DBB4
 * 000000014006DA0D: test    r11d, r11d
 * 000000014006DA10: jle     loc_14006DBB4
 * 000000014006DA16: movsxd  rdi, dword ptr [rbp+1170h+Src]
 * 000000014006DA1A: movsxd  r9, dword ptr [rbp+1170h+var_780+8]
 * 000000014006DA21: mov     esi, dword ptr [rbp+1170h+var_11C0]
 * 000000014006DA24: imul    ecx, r9d
 * 000000014006DA28: movsxd  rax, r8d
 * 000000014006DA2B: imul    edx, edi
 * 000000014006DA2E: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006DA32: mov     dword ptr [rsp+1270h+var_11F8], r14d
 * 000000014006DA37: movsxd  rcx, ecx
 * 000000014006DA3A: add     rcx, rax
 * 000000014006DA3D: mov     rax, [rbp+1170h+var_11A8]
 * 000000014006DA41: lea     r8, [rax+rcx*4]
 * 000000014006DA45: movsxd  rax, r10d
 * 000000014006DA48: movsxd  rcx, edx
 * 000000014006DA4B: add     rcx, rax
 * 000000014006DA4E: mov     [rbp+1170h+dwBytes], r8
 * 000000014006DA52: mov     rax, [rbp+1170h+var_1160]
 * 000000014006DA56: lea     rax, [rax+rcx*4]
 * 000000014006DA5A: mov     rcx, r9
 * 000000014006DA5D: shl     rcx, 2
 * 000000014006DA61: mov     [rbp+1170h+var_11A8], rcx
 * 000000014006DA65: mov     rcx, rdi
 * 000000014006DA68: mov     r12, [rbp+1170h+var_11A8]
 * 000000014006DA6C: shl     rcx, 2
 * 000000014006DA70: mov     [rbp+1170h+var_1170], rcx
 * 000000014006DA74: mov     [rbp+1170h+var_1160], rax
 * 000000014006DA78: mov     r13d, dword ptr [rsp+1270h+var_11F8]
 * 000000014006DA7D: lea     r9, [r8+2]
 * 000000014006DA81: mov     r15d, dword ptr [rbp+1170h+var_1190]
 * 000000014006DA85: mov     r10, rax
 * 000000014006DA88: sub     r10, r8
 * 000000014006DA8B: mov     ebx, r14d
 * 000000014006DA8E: movzx   eax, byte ptr [r9-2]
 * 000000014006DA93: movzx   ecx, byte ptr [r9-1]
 * 000000014006DA98: lea     edx, [rax+rcx*2]
 * 000000014006DA9B: movzx   eax, byte ptr [r9]
 * 000000014006DA9F: add     edx, eax
 * 000000014006DAA1: shr     edx, 2
 * 000000014006DAA4: not     dl
 * 000000014006DAA6: test    dl, dl
 * 000000014006DAA8: jz      loc_14006DB5D
 * 000000014006DAAE: movzx   edi, byte ptr [r9+r10]
 * 000000014006DAB3: mov     eax, 80808081h
 * 000000014006DAB8: movzx   r8d, dl
 * 000000014006DABC: movzx   ecx, r15b
 * 000000014006DAC0: sub     ecx, edi
 * 000000014006DAC2: imul    ecx, r8d
 * 000000014006DAC6: imul    ecx
 * 000000014006DAC8: add     edx, ecx
 * 000000014006DACA: movzx   ecx, byte ptr [rbp+1170h+lpMem+1]
 * 000000014006DACE: sar     edx, 7
 * 000000014006DAD1: mov     eax, edx
 * 000000014006DAD3: shr     eax, 1Fh
 * 000000014006DAD6: add     edx, eax
 * 000000014006DAD8: mov     eax, 80808081h
 * 000000014006DADD: add     dl, dil
 * 000000014006DAE0: mov     [r9+r10], dl
 * 000000014006DAE4: movzx   edi, byte ptr [r10+r9-1]
 * 000000014006DAEA: sub     ecx, edi
 * 000000014006DAEC: imul    ecx, r8d
 * 000000014006DAF0: imul    ecx
 * 000000014006DAF2: add     edx, ecx
 * 000000014006DAF4: movzx   ecx, byte ptr [rbp+1170h+lpMem+2]
 * 000000014006DAF8: sar     edx, 7
 * 000000014006DAFB: mov     eax, edx
 * 000000014006DAFD: shr     eax, 1Fh
 * 000000014006DB00: add     edx, eax
 * 000000014006DB02: mov     eax, 80808081h
 * 000000014006DB07: add     dl, dil
 * 000000014006DB0A: mov     [r10+r9-1], dl
 * 000000014006DB0F: movzx   edi, byte ptr [r10+r9-2]
 * 000000014006DB15: sub     ecx, edi
 * 000000014006DB17: imul    ecx, r8d
 * 000000014006DB1B: imul    ecx
 * 000000014006DB1D: add     edx, ecx
 * 000000014006DB1F: mov     ecx, 0FFh
 * 000000014006DB24: sar     edx, 7
 * 000000014006DB27: mov     eax, edx
 * 000000014006DB29: shr     eax, 1Fh
 * 000000014006DB2C: add     edx, eax
 * 000000014006DB2E: mov     eax, 80808081h
 * 000000014006DB33: add     dl, dil
 * 000000014006DB36: mov     [r10+r9-2], dl
 * 000000014006DB3B: movzx   edi, byte ptr [r10+r9+1]
 * 000000014006DB41: sub     ecx, edi
 * 000000014006DB43: imul    ecx, r8d
 * 000000014006DB47: imul    ecx
 * 000000014006DB49: add     edx, ecx
 * 000000014006DB4B: sar     edx, 7
 * 000000014006DB4E: mov     eax, edx
 * 000000014006DB50: shr     eax, 1Fh
 * 000000014006DB53: add     edx, eax
 * 000000014006DB55: add     dl, dil
 * 000000014006DB58: mov     [r10+r9+1], dl
 * 000000014006DB5D: add     r9, 4
 * 000000014006DB61: inc     ebx
 * 000000014006DB63: mov     edi, r13d
 * 000000014006DB66: cmp     ebx, esi
 * 000000014006DB68: jl      loc_14006DA8E
 * 000000014006DB6E: mov     r8, [rbp+1170h+dwBytes]
 * 000000014006DB72: mov     rax, [rbp+1170h+var_1160]
 * 000000014006DB76: add     r8, r12
 * 000000014006DB79: mov     ecx, dword ptr [rbp+1170h+Src]
 * 000000014006DB7C: add     rax, [rbp+1170h+var_1170]
 * 000000014006DB80: inc     ecx
 * 000000014006DB82: mov     [rbp+1170h+dwBytes], r8
 * 000000014006DB86: mov     [rbp+1170h+var_1160], rax
 * 000000014006DB8A: mov     dword ptr [rbp+1170h+Src], ecx
 * 000000014006DB8D: mov     dword ptr [rsp+1270h+var_11F8], r13d
 * 000000014006DB92: cmp     ecx, r11d
 * 000000014006DB95: jl      loc_14006DA78
 * 000000014006DB9B: mov     r12d, [rbp+1170h+var_10C0]
 * 000000014006DBA2: mov     rbx, 0C81ECB17B1B54A58h
 * 000000014006DBAC: mov     r15, [rbp+1170h+var_1150]
 * 000000014006DBB0: mov     r13d, dword ptr [rbp+1170h+var_1168]
 * 000000014006DBB4: mov     r10, 0B2E10636105E9A70h
 * 000000014006DBBE: mov     rcx, [rbp+1170h+var_1138]
 * 000000014006DBC2: mov     rax, cs:off_1400DE038
 * 000000014006DBC9: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006DBCF: mov     rax, [rbp+1170h+var_11E8]
 * 000000014006DBD3: test    rax, rax
 * 000000014006DBD6: jz      short loc_14006DBF5
 * 000000014006DBD8: mov     r10, 0E62CA6FE305B8A70h
 * 000000014006DBE2: mov     rdx, rax
 * 000000014006DBE5: mov     rcx, r15
 * 000000014006DBE8: mov     rax, cs:off_1400DE078
 * 000000014006DBEF: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006DBF5: mov     r10, 0C5540FA17E509B70h
 * 000000014006DBFF: mov     rax, cs:off_1400DE030
 * 000000014006DC06: mov     rcx, r15
 * 000000014006DC09: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006DC0F: test    edi, edi
 * 000000014006DC11: js      loc_14006DD03
 * 000000014006DC17: cmp     dword ptr [rbp+1170h+var_11D8], 1
 * 000000014006DC1B: jnz     short loc_14006DC6E
 * 000000014006DC1D: mov     r10, 0A3080F0C3650FA70h
 * 000000014006DC27: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 000000014006DC2A: mov     r9d, r13d
 * 000000014006DC2D: mov     rdi, [rsp+1270h+lpModuleName]
 * 000000014006DC32: mov     r8d, dword ptr [rbp+1170h+var_824+4]
 * 000000014006DC39: mov     edx, dword ptr [rbp+1170h+var_824]
 * 000000014006DC3F: mov     rcx, [rsp+1270h+var_1210]
 * 000000014006DC44: mov     [rsp+1270h+var_1230], 0CC0020h
 * 000000014006DC4C: mov     [rsp+1270h+var_1238], r14d
 * 000000014006DC51: mov     [rsp+1270h+var_1240], r14d
 * 000000014006DC56: mov     [rsp+1270h+var_1248], rdi
 * 000000014006DC5B: mov     dword ptr [rsp+1270h+var_1250], eax
 * 000000014006DC5F: mov     rax, cs:off_1400DE000
 * 000000014006DC66: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006DC6C: jmp     short loc_14006DCC5
 * 000000014006DC6E: mov     r10, 0F658A6F3125F5170h
 * 000000014006DC78: mov     eax, dword ptr [rbp+1170h+var_1198]
 * 000000014006DC7B: mov     r9d, r13d
 * 000000014006DC7E: mov     ecx, dword ptr [rbp+1170h+var_11A0]
 * 000000014006DC81: mov     rdi, [rsp+1270h+lpModuleName]
 * 000000014006DC86: mov     r8d, dword ptr [rbp+1170h+var_7C0+4]
 * 000000014006DC8D: mov     edx, dword ptr [rbp+1170h+var_7C0]
 * 000000014006DC93: mov     [rsp+1270h+var_1220], ecx
 * 000000014006DC97: mov     rcx, [rsp+1270h+var_1210]
 * 000000014006DC9C: mov     [rsp+1270h+var_1228], eax
 * 000000014006DCA0: mov     [rsp+1270h+var_1230], r13d
 * 000000014006DCA5: mov     [rsp+1270h+var_1238], r14d
 * 000000014006DCAA: mov     [rsp+1270h+var_1240], r14d
 * 000000014006DCAF: mov     [rsp+1270h+var_1248], rdi
 * 000000014006DCB4: mov     dword ptr [rsp+1270h+var_1250], eax
 * 000000014006DCB8: mov     rax, cs:off_1400DE040
 * 000000014006DCBF: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006DCC5: mov     rax, [rbp+1170h+var_11B8]
 * 000000014006DCC9: mov     [rbp+1170h+var_11B8], rax
 * 000000014006DCCD: mov     r10, 0C0B816137ADF0070h
 * 000000014006DCD7: mov     edx, dword ptr [rbp+1170h+var_11B0]
 * 000000014006DCDA: mov     rcx, [rsp+1270h+var_1210]
 * 000000014006DCDF: mov     rax, cs:off_1400DE080
 * 000000014006DCE6: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006DCEC: mov     rcx, [rbp+1170h+var_11B8]
 * 000000014006DCF0: test    rcx, rcx
 * 000000014006DCF3: jnz     short loc_14006DD0C
 * 000000014006DCF5: jmp     short loc_14006DD23
 * 000000014006DCF7: call    cs:__imp_GetLastError
 * 000000014006DCFE: nop     dword ptr [rax+rax+00h]
 * 000000014006DD03: mov     rdi, [rsp+1270h+lpModuleName]
 * 000000014006DD08: mov     rcx, [rbp+1170h+var_11B8]
 * 000000014006DD0C: mov     r10, 0B2E10636105E9A70h
 * 000000014006DD16: mov     rax, cs:off_1400DE038
 * 000000014006DD1D: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006DD23: test    rdi, rdi
 * 000000014006DD26: jz      short loc_14006DD42
 * 000000014006DD28: mov     r10, 0C5540FA17E509B70h
 * 000000014006DD32: mov     rax, cs:off_1400DE030
 * 000000014006DD39: mov     rcx, rdi
 * 000000014006DD3C: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006DD42: mov     rax, [rsp+1270h+var_1208]
 * 000000014006DD47: test    rax, rax
 * 000000014006DD4A: jz      short loc_14006DD66
 * 000000014006DD4C: mov     r10, 0B2E10636105E9A70h
 * 000000014006DD56: mov     rcx, rax
 * 000000014006DD59: mov     rax, cs:off_1400DE038
 * 000000014006DD60: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006DD66: mov     rax, [rbp+1170h+var_858]
 * 000000014006DD6D: test    rax, rax
 * 000000014006DD70: jz      short loc_14006DDC6
 * 000000014006DD72: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006DD79: cmp     word ptr [rax+rcx*2+2], 0
 * 000000014006DD7F: lea     rcx, [rcx+1]
 * 000000014006DD83: jnz     short loc_14006DD79
 * 000000014006DD85: mov     rdi, [rbp+1170h+var_858]
 * 000000014006DD8C: lea     rcx, ds:2[rcx*2]
 * 000000014006DD94: xor     eax, eax
 * 000000014006DD96: rep stosb
 * 000000014006DD98: mov     rdi, [rbp+1170h+var_858]
 * 000000014006DD9F: call    cs:__imp_GetProcessHeap
 * 000000014006DDA6: nop     dword ptr [rax+rax+00h]
 * 000000014006DDAB: mov     r8, rdi; lpMem
 * 000000014006DDAE: xor     edx, edx; dwFlags
 * 000000014006DDB0: mov     rcx, rax; hHeap
 * 000000014006DDB3: call    cs:__imp_HeapFree
 * 000000014006DDBA: nop     dword ptr [rax+rax+00h]
 * 000000014006DDBF: mov     [rbp+1170h+var_858], r14
 * 000000014006DDC6: mov     rax, [rbp+1170h+var_850]
 * 000000014006DDCD: test    rax, rax
 * 000000014006DDD0: jz      short loc_14006DE26
 * 000000014006DDD2: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006DDD9: cmp     word ptr [rax+rcx*2+2], 0
 * 000000014006DDDF: lea     rcx, [rcx+1]
 * 000000014006DDE3: jnz     short loc_14006DDD9
 * 000000014006DDE5: mov     rdi, [rbp+1170h+var_850]
 * 000000014006DDEC: lea     rcx, ds:2[rcx*2]
 * 000000014006DDF4: xor     eax, eax
 * 000000014006DDF6: rep stosb
 * 000000014006DDF8: mov     rdi, [rbp+1170h+var_850]
 * 000000014006DDFF: call    cs:__imp_GetProcessHeap
 * 000000014006DE06: nop     dword ptr [rax+rax+00h]
 * 000000014006DE0B: mov     r8, rdi; lpMem
 * 000000014006DE0E: xor     edx, edx; dwFlags
 * 000000014006DE10: mov     rcx, rax; hHeap
 * 000000014006DE13: call    cs:__imp_HeapFree
 * 000000014006DE1A: nop     dword ptr [rax+rax+00h]
 * 000000014006DE1F: mov     [rbp+1170h+var_850], r14
 * 000000014006DE26: mov     rdi, [rbp+1170h+var_848]
 * 000000014006DE2D: test    rdi, rdi
 * 000000014006DE30: jz      short loc_14006DE7F
 * 000000014006DE32: mov     rcx, 0FFFFFFFFFFFFFFFFh
 * 000000014006DE39: cmp     word ptr [rdi+rcx*2+2], 0
 * 000000014006DE3F: lea     rcx, [rcx+1]
 * 000000014006DE43: jnz     short loc_14006DE39
 * 000000014006DE45: lea     rcx, ds:2[rcx*2]
 * 000000014006DE4D: xor     eax, eax
 * 000000014006DE4F: rep stosb
 * 000000014006DE51: mov     rdi, [rbp+1170h+var_848]
 * 000000014006DE58: call    cs:__imp_GetProcessHeap
 * 000000014006DE5F: nop     dword ptr [rax+rax+00h]
 * 000000014006DE64: mov     r8, rdi; lpMem
 * 000000014006DE67: xor     edx, edx; dwFlags
 * 000000014006DE69: mov     rcx, rax; hHeap
 * 000000014006DE6C: call    cs:__imp_HeapFree
 * 000000014006DE73: nop     dword ptr [rax+rax+00h]
 * 000000014006DE78: mov     [rbp+1170h+var_848], r14
 * 000000014006DE7F: mov     rcx, [rbp+1170h+var_840]
 * 000000014006DE86: test    rcx, rcx
 * 000000014006DE89: jz      short loc_14006DEA9
 * 000000014006DE8B: mov     r10, 0B2E10636105E9A70h
 * 000000014006DE95: mov     rax, cs:off_1400DE038
 * 000000014006DE9C: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006DEA2: mov     [rbp+1170h+var_840], r14
 * 000000014006DEA9: mov     rcx, [rbp+1170h+var_838]
 * 000000014006DEB0: test    rcx, rcx
 * 000000014006DEB3: jz      short loc_14006DED3
 * 000000014006DEB5: mov     r10, 0B2E10636105E9A70h
 * 000000014006DEBF: mov     rax, cs:off_1400DE038
 * 000000014006DEC6: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006DECC: mov     [rbp+1170h+var_838], r14
 * 000000014006DED3: mov     rcx, [rbp+1170h+var_830]
 * 000000014006DEDA: test    rcx, rcx
 * 000000014006DEDD: jz      short loc_14006DEFD
 * 000000014006DEDF: mov     r10, 0B2E10636105E9A70h
 * 000000014006DEE9: mov     rax, cs:off_1400DE038
 * 000000014006DEF0: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006DEF6: mov     [rbp+1170h+var_830], r14
 * 000000014006DEFD: mov     edi, 1
 * 000000014006DF02: xor     eax, eax
 * 000000014006DF04: lock cmpxchg cs:dword_1400E41E0, edi
 * 000000014006DF0C: jnz     short loc_14006DF02
 * 000000014006DF0E: mov     eax, cs:dword_1400E35C8
 * 000000014006DF14: lea     r13, unk_1400E3BE0
 * 000000014006DF1B: test    eax, eax
 * 000000014006DF1D: jle     loc_14006E1E7
 * 000000014006DF23: sub     eax, edi
 * 000000014006DF25: mov     cs:dword_1400E35C8, eax
 * 000000014006DF2B: jnz     loc_14006E1E7
 * 000000014006DF31: mov     rdi, r13
 * 000000014006DF34: mov     r15d, 4
 * 000000014006DF3A: mov     rcx, [rdi]; hLibModule
 * 000000014006DF3D: test    rcx, rcx
 * 000000014006DF40: jz      short loc_14006DF4E
 * 000000014006DF42: call    cs:__imp_FreeLibrary
 * 000000014006DF49: nop     dword ptr [rax+rax+00h]
 * 000000014006DF4E: add     rdi, 18h
 * 000000014006DF52: sub     r15, 1
 * 000000014006DF56: jnz     short loc_14006DF3A
 * 000000014006DF58: xor     edx, edx; Val
 * 000000014006DF5A: lea     r8d, [r15+60h]; Size
 * 000000014006DF5E: mov     rcx, r13; void *
 * 000000014006DF61: call    memset_0
 * 000000014006DF66: lea     rax, sub_1400A57B0
 * 000000014006DF6D: mov     cs:qword_1400DE0D0, r14
 * 000000014006DF74: mov     cs:off_1400DE000, rax
 * 000000014006DF7B: lea     rax, sub_1400A57E0
 * 000000014006DF82: mov     cs:off_1400DE008, rax
 * 000000014006DF89: lea     rax, sub_1400A5810
 * 000000014006DF90: mov     cs:off_1400DE010, rax
 * 000000014006DF97: lea     rax, sub_1400A5840
 * 000000014006DF9E: mov     cs:off_1400DE018, rax
 * 000000014006DFA5: lea     rax, sub_1400A5870
 * 000000014006DFAC: mov     cs:off_1400DE020, rax
 * 000000014006DFB3: lea     rax, sub_1400A58A0
 * 000000014006DFBA: mov     cs:off_1400DE028, rax
 * 000000014006DFC1: lea     rax, sub_1400A58D0
 * 000000014006DFC8: mov     cs:off_1400DE030, rax
 * 000000014006DFCF: lea     rax, sub_1400A5900
 * 000000014006DFD6: mov     cs:off_1400DE038, rax
 * 000000014006DFDD: lea     rax, sub_140040300
 * 000000014006DFE4: mov     cs:off_1400DE040, rax
 * 000000014006DFEB: lea     rax, sub_140040310
 * 000000014006DFF2: mov     cs:off_1400DE048, rax
 * 000000014006DFF9: lea     rax, sub_1400A5990
 * 000000014006E000: mov     cs:off_1400DE050, rax
 * 000000014006E007: lea     rax, sub_1400A5A20
 * 000000014006E00E: mov     cs:off_1400DE058, rax
 * 000000014006E015: lea     rax, sub_1400A5A80
 * 000000014006E01C: mov     cs:off_1400DE060, rax
 * 000000014006E023: lea     rax, sub_1400A5AE0
 * 000000014006E02A: mov     cs:off_1400DE068, rax
 * 000000014006E031: lea     rax, sub_1400A5B40
 * 000000014006E038: mov     cs:off_1400DE070, rax
 * 000000014006E03F: lea     rax, sub_1400A5DD0
 * 000000014006E046: mov     cs:off_1400DE078, rax
 * 000000014006E04D: lea     rax, sub_140040380
 * 000000014006E054: mov     cs:off_1400DE080, rax
 * 000000014006E05B: lea     rax, sub_1400A5E00
 * 000000014006E062: mov     cs:off_1400DE088, rax
 * 000000014006E069: lea     rax, sub_1400A5AB0
 * 000000014006E070: mov     cs:off_1400DE090, rax
 * 000000014006E077: lea     rax, sub_1400A5C00
 * 000000014006E07E: mov     cs:off_1400DE098, rax
 * 000000014006E085: lea     rax, sub_1400A5C60
 * 000000014006E08C: mov     cs:off_1400DE0A0, rax
 * 000000014006E093: lea     rax, sub_1400A5CC0
 * 000000014006E09A: mov     cs:off_1400DE0A8, rax
 * 000000014006E0A1: lea     rax, sub_1400A5CF0
 * 000000014006E0A8: mov     cs:off_1400DE0B0, rax
 * 000000014006E0AF: lea     rax, sub_140040350
 * 000000014006E0B6: mov     cs:off_1400DE0B8, rax
 * 000000014006E0BD: lea     rax, sub_1400A5D20
 * 000000014006E0C4: mov     cs:off_1400DE0C0, rax
 * 000000014006E0CB: lea     rax, sub_1400A5E30
 * 000000014006E0D2: mov     cs:off_1400DE0C8, rax
 * 000000014006E0D9: lea     rax, sub_1400402F0
 * 000000014006E0E0: mov     cs:off_1400DE0D8, rax
 * 000000014006E0E7: lea     rax, sub_1400A5930
 * 000000014006E0EE: mov     cs:off_1400DE0E0, rax
 * 000000014006E0F5: lea     rax, sub_1400A5960
 * 000000014006E0FC: mov     cs:off_1400DE0E8, rax
 * 000000014006E103: lea     rax, sub_1400A59C0
 * 000000014006E10A: mov     cs:off_1400DE0F0, rax
 * 000000014006E111: lea     rax, sub_1400A59F0
 * 000000014006E118: mov     cs:off_1400DE0F8, rax
 * 000000014006E11F: lea     rax, sub_1400A5A50
 * 000000014006E126: mov     cs:off_1400DE100, rax
 * 000000014006E12D: lea     rax, sub_140040320
 * 000000014006E134: mov     cs:off_1400DE108, rax
 * 000000014006E13B: lea     rax, sub_1400A5B10
 * 000000014006E142: mov     cs:off_1400DE110, rax
 * 000000014006E149: lea     rax, sub_1400A5B70
 * 000000014006E150: mov     cs:off_1400DE118, rax
 * 000000014006E157: lea     rax, sub_1400A5BA0
 * 000000014006E15E: mov     cs:off_1400DE120, rax
 * 000000014006E165: lea     rax, sub_1400A5BD0
 * 000000014006E16C: mov     cs:off_1400DE128, rax
 * 000000014006E173: lea     rax, sub_1400A5C30
 * 000000014006E17A: mov     cs:off_1400DE130, rax
 * 000000014006E181: lea     rax, sub_1400A5C90
 * 000000014006E188: mov     cs:off_1400DE138, rax
 * 000000014006E18F: lea     edi, [r15+1]
 * 000000014006E193: lea     rax, sub_140040330
 * 000000014006E19A: mov     cs:off_1400DE140, rax
 * 000000014006E1A1: lea     rax, sub_140040340
 * 000000014006E1A8: mov     cs:off_1400DE148, rax
 * 000000014006E1AF: lea     rax, sub_140040360
 * 000000014006E1B6: mov     cs:off_1400DE150, rax
 * 000000014006E1BD: lea     rax, sub_140040370
 * 000000014006E1C4: mov     cs:off_1400DE158, rax
 * 000000014006E1CB: lea     rax, sub_1400A5D50
 * 000000014006E1D2: mov     cs:off_1400DE160, rax
 * 000000014006E1D9: lea     rax, sub_1400A5E60
 * 000000014006E1E0: mov     cs:off_1400DE168, rax
 * 000000014006E1E7: mov     eax, r14d
 * 000000014006E1EA: xchg    eax, cs:dword_1400E41E0
 * 000000014006E1F0: mov     eax, cs:dword_1400E34BC
 * 000000014006E1F6: mov     dword ptr [rbp+1170h+lpMem], eax
 * 000000014006E1F9: mov     r10, 0CD6CB78050552870h
 * 000000014006E203: mov     rax, cs:off_1400DE098
 * 000000014006E20A: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006E210: sub     eax, dword ptr cs:qword_1400E35C0
 * 000000014006E216: xorps   xmm0, xmm0
 * 000000014006E219: mov     [rbp+1170h+var_11B8], rax
 * 000000014006E21D: xor     eax, eax
 * 000000014006E21F: mov     [rbp+1170h+var_3A8], rax
 * 000000014006E226: movups  [rbp+1170h+var_3D8], xmm0
 * 000000014006E22D: movups  [rbp+1170h+var_3C8], xmm0
 * 000000014006E234: movups  [rbp+1170h+var_3B8], xmm0
 * 000000014006E23B: xor     eax, eax
 * 000000014006E23D: lock cmpxchg cs:dword_1400E41E0, edi
 * 000000014006E245: jnz     short loc_14006E23B
 * 000000014006E247: mov     eax, cs:dword_1400E35C8
 * 000000014006E24D: test    eax, eax
 * 000000014006E24F: jnz     loc_14006EABA
 * 000000014006E255: mov     ecx, 338h
 * 000000014006E25A: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006E25E: mov     dword ptr [rbp+1170h+var_11C0], r14d
 * 000000014006E262: call    WlSecureDesktop_midl_user_allocate
 * 000000014006E267: mov     [rsp+1270h+var_1208], rax
 * 000000014006E26C: test    rax, rax
 * 000000014006E26F: jz      loc_14006E64B
 * 000000014006E275: mov     esi, r14d
 * 000000014006E278: lea     rbx, [rax+7]
 * 000000014006E27C: mov     r12d, 0FFFFFFFFh
 * 000000014006E282: lea     r13, unk_1400BFDE2
 * 000000014006E289: mov     r11d, r14d
 * 000000014006E28C: mov     r10d, r14d
 * 000000014006E28F: mov     r15d, 67h ; 'g'
 * 000000014006E295: movzx   eax, byte ptr [r13-1]
 * 000000014006E29A: movzx   r9d, byte ptr [r13-2]
 * 000000014006E29F: movzx   r8d, byte ptr [r13+2]
 * 000000014006E2A4: lea     r13, [r13+8]
 * 000000014006E2A8: shl     r9d, 8
 * 000000014006E2AC: or      r9d, eax
 * 000000014006E2AF: shl     r8d, 8
 * 000000014006E2B3: movzx   eax, byte ptr [r13-8]
 * 000000014006E2B8: shl     r9d, 8
 * 000000014006E2BC: or      r9d, eax
 * 000000014006E2BF: movzx   eax, byte ptr [r13-7]
 * 000000014006E2C4: shl     r9d, 8
 * 000000014006E2C8: or      r9d, eax
 * 000000014006E2CB: movzx   eax, byte ptr [r13-5]
 * 000000014006E2D0: or      r8d, eax
 * 000000014006E2D3: xor     r10d, r9d
 * 000000014006E2D6: movzx   eax, byte ptr [r13-4]
 * 000000014006E2DB: shl     r8d, 8
 * 000000014006E2DF: or      r8d, eax
 * 000000014006E2E2: movzx   eax, byte ptr [r13-3]
 * 000000014006E2E7: shl     r8d, 8
 * 000000014006E2EB: or      r8d, eax
 * 000000014006E2EE: xor     r11d, r8d
 * 000000014006E2F1: xor     r11d, r10d
 * 000000014006E2F4: xor     r11d, 0AC987321h
 * 000000014006E2FB: mov     edi, r11d
 * 000000014006E2FE: lea     eax, [r11+54969FA2h]
 * 000000014006E305: rol     r11d, 0Ah
 * 000000014006E309: rol     eax, 5
 * 000000014006E30C: imul    ecx, eax, 137Fh
 * 000000014006E312: add     ecx, r11d
 * 000000014006E315: xor     r10d, ecx
 * 000000014006E318: lea     eax, [r10+7F1137Fh]
 * 000000014006E31F: ror     eax, 9
 * 000000014006E322: imul    ecx, eax, 0AB69h
 * 000000014006E328: mov     eax, r10d
 * 000000014006E32B: rol     eax, 2
 * 000000014006E32E: sub     ecx, eax
 * 000000014006E330: xor     edi, ecx
 * 000000014006E332: imul    ecx, edi, 605Eh
 * 000000014006E338: mov     eax, edi
 * 000000014006E33A: shr     eax, 0Dh
 * 000000014006E33D: sub     ecx, eax
 * 000000014006E33F: sub     ecx, 756C8A2h
 * 000000014006E345: xor     r10d, ecx
 * 000000014006E348: mov     eax, r10d
 * 000000014006E34B: xor     eax, 0AB69h
 * 000000014006E350: rol     eax, 6
 * 000000014006E353: imul    ecx, eax, 7F1h
 * 000000014006E359: mov     eax, r10d
 * 000000014006E35C: rol     eax, 2
 * 000000014006E35F: sub     ecx, eax
 * 000000014006E361: mov     eax, 7F1137Fh
 * 000000014006E366: xor     edi, ecx
 * 000000014006E368: mov     ecx, edi
 * 000000014006E36A: xor     ecx, 0AB69605Eh
 * 000000014006E370: sub     eax, ecx
 * 000000014006E372: xor     r10d, eax
 * 000000014006E375: mov     eax, r10d
 * 000000014006E378: mov     edx, r10d
 * 000000014006E37B: xor     eax, 137Fh
 * 000000014006E380: ror     edx, 6
 * 000000014006E383: imul    ecx, eax, 0AB69h
 * 000000014006E389: xor     edx, ecx
 * 000000014006E38B: xor     edi, edx
 * 000000014006E38D: lea     eax, [rdi+7F1137Fh]
 * 000000014006E393: ror     eax, 0Fh
 * 000000014006E396: imul    ecx, eax, 605Eh
 * 000000014006E39C: mov     eax, edi
 * 000000014006E39E: rol     eax, 2
 * 000000014006E3A1: add     ecx, eax
 * 000000014006E3A3: xor     r10d, ecx
 * 000000014006E3A6: lea     eax, [r10+54969FA2h]
 * 000000014006E3AD: ror     eax, 0Eh
 * 000000014006E3B0: imul    ecx, eax, 7F1h
 * 000000014006E3B6: mov     eax, r10d
 * 000000014006E3B9: rol     eax, 8
 * 000000014006E3BC: sub     ecx, eax
 * 000000014006E3BE: xor     edi, ecx
 * 000000014006E3C0: mov     eax, edi
 * 000000014006E3C2: xor     eax, 0AB69605Eh
 * 000000014006E3C7: ror     eax, 0Ch
 * 000000014006E3CA: imul    ecx, eax, 137Fh
 * 000000014006E3D0: mov     eax, edi
 * 000000014006E3D2: ror     eax, 0Ah
 * 000000014006E3D5: xor     ecx, eax
 * 000000014006E3D7: xor     r10d, ecx
 * 000000014006E3DA: mov     eax, r10d
 * 000000014006E3DD: xor     eax, 7F1h
 * 000000014006E3E2: imul    ecx, eax, 0AB69h
 * 000000014006E3E8: mov     eax, r10d
 * 000000014006E3EB: shr     eax, 0Ah
 * 000000014006E3EE: xor     ecx, eax
 * 000000014006E3F0: xor     edi, ecx
 * 000000014006E3F2: mov     eax, edi
 * 000000014006E3F4: not     eax
 * 000000014006E3F6: ror     eax, 5
 * 000000014006E3F9: add     eax, 605Eh
 * 000000014006E3FE: imul    eax, 7F1h
 * 000000014006E404: xor     r10d, eax
 * 000000014006E407: lea     r11d, [r10-7F1h]
 * 000000014006E40E: xor     r11d, edi
 * 000000014006E411: xor     r11d, 0AB69605Eh
 * 000000014006E418: mov     eax, r11d
 * 000000014006E41B: xor     eax, 7F1h
 * 000000014006E420: rol     eax, 2
 * 000000014006E423: imul    ecx, eax, 137Fh
 * 000000014006E429: mov     eax, r11d
 * 000000014006E42C: shr     eax, 2
 * 000000014006E42F: add     ecx, eax
 * 000000014006E431: xor     r10d, ecx
 * 000000014006E434: lea     eax, [r10-7F1137Fh]
 * 000000014006E43B: ror     eax, 6
 * 000000014006E43E: imul    ecx, eax, 0AB69h
 * 000000014006E444: mov     eax, r10d
 * 000000014006E447: rol     eax, 7
 * 000000014006E44A: add     ecx, eax
 * 000000014006E44C: xor     r11d, ecx
 * 000000014006E44F: mov     eax, r11d
 * 000000014006E452: mov     edx, r11d
 * 000000014006E455: xor     eax, 137Fh
 * 000000014006E45A: ror     edx, 9
 * 000000014006E45D: imul    ecx, eax, 605Eh
 * 000000014006E463: add     edx, ecx
 * 000000014006E465: xor     r10d, edx
 * 000000014006E468: mov     eax, r10d
 * 000000014006E46B: xor     eax, 0AB69h
 * 000000014006E470: rol     eax, 5
 * 000000014006E473: imul    ecx, eax, 7F1h
 * 000000014006E479: mov     eax, r10d
 * 000000014006E47C: rol     eax, 7
 * 000000014006E47F: add     ecx, eax
 * 000000014006E481: xor     r11d, ecx
 * 000000014006E484: xor     r10d, r11d
 * 000000014006E487: xor     r10d, 0AC987321h
 * 000000014006E48E: mov     eax, r10d
 * 000000014006E491: ror     eax, 3
 * 000000014006E494: imul    ecx, eax, 137Fh
 * 000000014006E49A: sub     ecx, 0D0DD417h
 * 000000014006E4A0: xor     r11d, ecx
 * 000000014006E4A3: lea     eax, [r11-7F1137Fh]
 * 000000014006E4AA: ror     eax, 1
 * 000000014006E4AC: imul    ecx, eax, 605Eh
 * 000000014006E4B2: mov     eax, r11d
 * 000000014006E4B5: ror     eax, 6
 * 000000014006E4B8: sub     ecx, eax
 * 000000014006E4BA: xor     r10d, ecx
 * 000000014006E4BD: lea     eax, [r10-54969FA2h]
 * 000000014006E4C4: rol     eax, 3
 * 000000014006E4C7: imul    ecx, eax, 7F1h
 * 000000014006E4CD: mov     eax, r10d
 * 000000014006E4D0: rol     eax, 0Eh
 * 000000014006E4D3: add     ecx, eax
 * 000000014006E4D5: xor     r11d, ecx
 * 000000014006E4D8: lea     eax, [r11-54969FA2h]
 * 000000014006E4DF: rol     eax, 0Fh
 * 000000014006E4E2: imul    ecx, eax, 137Fh
 * 000000014006E4E8: mov     eax, r11d
 * 000000014006E4EB: ror     eax, 0Eh
 * 000000014006E4EE: sub     ecx, eax
 * 000000014006E4F0: xor     r10d, ecx
 * 000000014006E4F3: mov     eax, r10d
 * 000000014006E4F6: xor     eax, 605Eh
 * 000000014006E4FB: lea     rbx, [rbx+8]
 * 000000014006E4FF: imul    ecx, eax, 0AB69h
 * 000000014006E505: mov     eax, r10d
 * 000000014006E508: shr     eax, 3
 * 000000014006E50B: xor     ecx, eax
 * 000000014006E50D: xor     r11d, ecx
 * 000000014006E510: mov     eax, r11d
 * 000000014006E513: xor     eax, 7F1137Fh
 * 000000014006E518: rol     eax, 4
 * 000000014006E51B: imul    ecx, eax, 605Eh
 * 000000014006E521: mov     eax, r11d
 * 000000014006E524: xor     r11d, r12d
 * 000000014006E527: rol     eax, 2
 * 000000014006E52A: mov     r12d, r8d
 * 000000014006E52D: xor     ecx, eax
 * 000000014006E52F: xor     ecx, esi
 * 000000014006E531: mov     esi, r9d
 * 000000014006E534: xor     r10d, ecx
 * 000000014006E537: mov     [rbx-0Ch], r10b
 * 000000014006E53B: mov     [rbx-8], r11b
 * 000000014006E53F: ror     r10d, 8
 * 000000014006E543: mov     [rbx-0Dh], r10b
 * 000000014006E547: ror     r11d, 8
 * 000000014006E54B: mov     [rbx-9], r11b
 * 000000014006E54F: ror     r10d, 8
 * 000000014006E553: mov     [rbx-0Eh], r10b
 * 000000014006E557: ror     r11d, 8
 * 000000014006E55B: mov     [rbx-0Ah], r11b
 * 000000014006E55F: ror     r10d, 8
 * 000000014006E563: ror     r11d, 8
 * 000000014006E567: mov     [rbx-0Fh], r10b
 * 000000014006E56B: mov     [rbx-0Bh], r11b
 * 000000014006E56F: ror     r11d, 8
 * 000000014006E573: ror     r10d, 8
 * 000000014006E577: sub     r15, 1
 * 000000014006E57B: jnz     loc_14006E295
 * 000000014006E581: mov     r12d, [rbp+1170h+var_10C0]
 * 000000014006E588: mov     rax, r14
 * 000000014006E58B: mov     r15, [rsp+1270h+var_1208]
 * 000000014006E590: mov     r13d, eax
 * 000000014006E593: xorps   xmm1, xmm1
 * 000000014006E596: xorps   xmm2, xmm2
 * 000000014006E599: mov     rbx, 0C81ECB17B1B54A58h
 * 000000014006E5A3: movdqu  xmm0, xmmword ptr [rax+r15]
 * 000000014006E5A9: pxor    xmm1, xmm0
 * 000000014006E5AD: movdqu  xmm0, xmmword ptr [rax+r15+10h]
 * 000000014006E5B4: add     rax, 20h ; ' '
 * 000000014006E5B8: pxor    xmm0, xmm2
 * 000000014006E5BC: movdqa  xmm2, xmm0
 * 000000014006E5C0: cmp     rax, 320h
 * 000000014006E5C6: jb      short loc_14006E5A3
 * 000000014006E5C8: pxor    xmm1, xmm0
 * 000000014006E5CC: movdqa  xmm0, xmm1
 * 000000014006E5D0: psrldq  xmm0, 8
 * 000000014006E5D5: pxor    xmm1, xmm0
 * 000000014006E5D9: movdqa  xmm0, xmm1
 * 000000014006E5DD: psrldq  xmm0, 4
 * 000000014006E5E2: pxor    xmm1, xmm0
 * 000000014006E5E6: movdqa  xmm0, xmm1
 * 000000014006E5EA: psrldq  xmm0, 2
 * 000000014006E5EF: pxor    xmm1, xmm0
 * 000000014006E5F3: movdqa  xmm0, xmm1
 * 000000014006E5F7: psrldq  xmm0, 1
 * 000000014006E5FC: pxor    xmm1, xmm0
 * 000000014006E600: movd    ecx, xmm1
 * 000000014006E604: cmp     rax, 338h
 * 000000014006E60A: jnb     short loc_14006E61B
 * 000000014006E60C: xor     cl, [rax+r15]
 * 000000014006E610: inc     rax
 * 000000014006E613: cmp     rax, 338h
 * 000000014006E619: jb      short loc_14006E60C
 * 000000014006E61B: movzx   eax, cl
 * 000000014006E61E: cmp     rax, cs:qword_1400C0118
 * 000000014006E625: jz      loc_14006E90D
 * 000000014006E62B: call    cs:__imp_GetProcessHeap
 * 000000014006E632: nop     dword ptr [rax+rax+00h]
 * 000000014006E637: mov     r8, r15; lpMem
 * 000000014006E63A: xor     edx, edx; dwFlags
 * 000000014006E63C: mov     rcx, rax; hHeap
 * 000000014006E63F: call    cs:__imp_HeapFree
 * 000000014006E646: nop     dword ptr [rax+rax+00h]
 * 000000014006E64B: lea     r13, unk_1400E3BE0
 * 000000014006E652: mov     r15d, 4
 * 000000014006E658: mov     rdi, r13
 * 000000014006E65B: mov     rcx, [rdi]; hLibModule
 * 000000014006E65E: test    rcx, rcx
 * 000000014006E661: jz      short loc_14006E66F
 * 000000014006E663: call    cs:__imp_FreeLibrary
 * 000000014006E66A: nop     dword ptr [rax+rax+00h]
 * 000000014006E66F: add     rdi, 18h
 * 000000014006E673: sub     r15, 1
 * 000000014006E677: jnz     short loc_14006E65B
 * 000000014006E679: xor     edx, edx; Val
 * 000000014006E67B: lea     r8d, [r15+60h]; Size
 * 000000014006E67F: mov     rcx, r13; void *
 * 000000014006E682: call    memset_0
 * 000000014006E687: lea     rax, sub_1400A57B0
 * 000000014006E68E: mov     cs:qword_1400DE0D0, r14
 * 000000014006E695: mov     cs:off_1400DE000, rax
 * 000000014006E69C: lea     rax, sub_1400A57E0
 * 000000014006E6A3: mov     cs:off_1400DE008, rax
 * 000000014006E6AA: lea     rax, sub_1400A5810
 * 000000014006E6B1: mov     cs:off_1400DE010, rax
 * 000000014006E6B8: lea     rax, sub_1400A5840
 * 000000014006E6BF: mov     cs:off_1400DE018, rax
 * 000000014006E6C6: lea     rax, sub_1400A5870
 * 000000014006E6CD: mov     cs:off_1400DE020, rax
 * 000000014006E6D4: lea     rax, sub_1400A58A0
 * 000000014006E6DB: mov     cs:off_1400DE028, rax
 * 000000014006E6E2: lea     rax, sub_1400A58D0
 * 000000014006E6E9: mov     cs:off_1400DE030, rax
 * 000000014006E6F0: lea     rax, sub_1400A5900
 * 000000014006E6F7: mov     cs:off_1400DE038, rax
 * 000000014006E6FE: lea     rax, sub_140040300
 * 000000014006E705: mov     cs:off_1400DE040, rax
 * 000000014006E70C: lea     rax, sub_140040310
 * 000000014006E713: mov     cs:off_1400DE048, rax
 * 000000014006E71A: lea     rax, sub_1400A5990
 * 000000014006E721: mov     cs:off_1400DE050, rax
 * 000000014006E728: lea     rax, sub_1400A5A20
 * 000000014006E72F: mov     cs:off_1400DE058, rax
 * 000000014006E736: lea     rax, sub_1400A5A80
 * 000000014006E73D: mov     cs:off_1400DE060, rax
 * 000000014006E744: lea     rax, sub_1400A5AE0
 * 000000014006E74B: mov     cs:off_1400DE068, rax
 * 000000014006E752: lea     rax, sub_1400A5B40
 * 000000014006E759: mov     cs:off_1400DE070, rax
 * 000000014006E760: lea     rax, sub_1400A5DD0
 * 000000014006E767: mov     cs:off_1400DE078, rax
 * 000000014006E76E: lea     rax, sub_140040380
 * 000000014006E775: mov     cs:off_1400DE080, rax
 * 000000014006E77C: lea     rax, sub_1400A5E00
 * 000000014006E783: mov     cs:off_1400DE088, rax
 * 000000014006E78A: lea     rax, sub_1400A5AB0
 * 000000014006E791: mov     cs:off_1400DE090, rax
 * 000000014006E798: lea     rax, sub_1400A5C00
 * 000000014006E79F: mov     cs:off_1400DE098, rax
 * 000000014006E7A6: lea     rax, sub_1400A5C60
 * 000000014006E7AD: mov     cs:off_1400DE0A0, rax
 * 000000014006E7B4: lea     rax, sub_1400A5CC0
 * 000000014006E7BB: mov     cs:off_1400DE0A8, rax
 * 000000014006E7C2: lea     rax, sub_1400A5CF0
 * 000000014006E7C9: mov     cs:off_1400DE0B0, rax
 * 000000014006E7D0: lea     rax, sub_140040350
 * 000000014006E7D7: mov     cs:off_1400DE0B8, rax
 * 000000014006E7DE: lea     rax, sub_1400A5D20
 * 000000014006E7E5: mov     cs:off_1400DE0C0, rax
 * 000000014006E7EC: lea     rax, sub_1400A5E30
 * 000000014006E7F3: mov     cs:off_1400DE0C8, rax
 * 000000014006E7FA: lea     rax, sub_1400402F0
 * 000000014006E801: mov     cs:off_1400DE0D8, rax
 * 000000014006E808: lea     rax, sub_1400A5930
 * 000000014006E80F: mov     cs:off_1400DE0E0, rax
 * 000000014006E816: lea     rax, sub_1400A5960
 * 000000014006E81D: mov     cs:off_1400DE0E8, rax
 * 000000014006E824: lea     rax, sub_1400A59C0
 * 000000014006E82B: mov     cs:off_1400DE0F0, rax
 * 000000014006E832: lea     rax, sub_1400A59F0
 * 000000014006E839: mov     cs:off_1400DE0F8, rax
 * 000000014006E840: lea     rax, sub_1400A5A50
 * 000000014006E847: mov     cs:off_1400DE100, rax
 * 000000014006E84E: lea     rax, sub_140040320
 * 000000014006E855: mov     cs:off_1400DE108, rax
 * 000000014006E85C: lea     rax, sub_1400A5B10
 * 000000014006E863: mov     cs:off_1400DE110, rax
 * 000000014006E86A: lea     rax, sub_1400A5B70
 * 000000014006E871: mov     cs:off_1400DE118, rax
 * 000000014006E878: lea     rax, sub_1400A5BA0
 * 000000014006E87F: mov     cs:off_1400DE120, rax
 * 000000014006E886: lea     rax, sub_1400A5BD0
 * 000000014006E88D: mov     cs:off_1400DE128, rax
 * 000000014006E894: lea     rax, sub_1400A5C30
 * 000000014006E89B: mov     cs:off_1400DE130, rax
 * 000000014006E8A2: lea     rax, sub_1400A5C90
 * 000000014006E8A9: mov     cs:off_1400DE138, rax
 * 000000014006E8B0: lea     edi, [r15+1]
 * 000000014006E8B4: lea     rax, sub_140040330
 * 000000014006E8BB: mov     cs:off_1400DE140, rax
 * 000000014006E8C2: lea     rax, sub_140040340
 * 000000014006E8C9: mov     cs:off_1400DE148, rax
 * 000000014006E8D0: lea     rax, sub_140040360
 * 000000014006E8D7: mov     cs:off_1400DE150, rax
 * 000000014006E8DE: lea     rax, sub_140040370
 * 000000014006E8E5: mov     cs:off_1400DE158, rax
 * 000000014006E8EC: lea     rax, sub_1400A5D50
 * 000000014006E8F3: mov     cs:off_1400DE160, rax
 * 000000014006E8FA: lea     rax, sub_1400A5E60
 * 000000014006E901: mov     cs:off_1400DE168, rax
 * 000000014006E908: jmp     loc_14006EAC2
 * 000000014006E90D: xor     edx, edx; Val
 * 000000014006E90F: mov     byte ptr [r15+337h], 0
 * 000000014006E917: lea     rcx, unk_1400E3BE0; void *
 * 000000014006E91E: mov     rdi, r15
 * 000000014006E921: lea     r8d, [rdx+60h]; Size
 * 000000014006E925: call    memset_0
 * 000000014006E92A: cmp     byte ptr [r15], 0
 * 000000014006E92E: jz      loc_14006EA7F
 * 000000014006E934: mov     rdx, rdi; lpModuleName
 * 000000014006E937: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006E93E: cmp     word ptr [rdi+rax*2+2], 0
 * 000000014006E944: lea     rax, [rax+1]
 * 000000014006E948: jnz     short loc_14006E93E
 * 000000014006E94A: lea     rdi, [rdi+rax*2]
 * 000000014006E94E: mov     eax, dword ptr [rbp+1170h+var_11C0]
 * 000000014006E951: lea     rcx, [rax+rax*2]
 * 000000014006E955: lea     rax, unk_1400E3BE0
 * 000000014006E95C: lea     r8, [rax+rcx*8]; phModule
 * 000000014006E960: xor     ecx, ecx; dwFlags
 * 000000014006E962: mov     [rsp+1270h+var_1208], r8
 * 000000014006E967: call    cs:__imp_GetModuleHandleExW
 * 000000014006E96E: nop     dword ptr [rax+rax+00h]
 * 000000014006E973: test    eax, eax
 * 000000014006E975: jz      loc_14006EA79
 * 000000014006E97B: mov     r8, [rsp+1270h+var_1208]
 * 000000014006E980: mov     ecx, 5A4Dh
 * 000000014006E985: mov     r13d, r14d
 * 000000014006E988: mov     rax, [r8]
 * 000000014006E98B: cmp     [rax], cx
 * 000000014006E98E: jz      short loc_14006E998
 * 000000014006E990: mov     r13d, 0C000007Bh
 * 000000014006E996: jmp     short loc_14006E9FC
 * 000000014006E998: movsxd  rcx, dword ptr [rax+3Ch]
 * 000000014006E99C: cmp     ecx, 10000000h
 * 000000014006E9A2: jb      short loc_14006E9AC
 * 000000014006E9A4: mov     r13d, 0C000007Bh
 * 000000014006E9AA: jmp     short loc_14006E9FC
 * 000000014006E9AC: add     rcx, [r8]
 * 000000014006E9AF: cmp     rcx, [r8]
 * 000000014006E9B2: jnb     short loc_14006E9BC
 * 000000014006E9B4: mov     r13d, 0C000007Bh
 * 000000014006E9BA: jmp     short loc_14006E9FC
 * 000000014006E9BC: cmp     dword ptr [rcx], 4550h
 * 000000014006E9C2: jz      short loc_14006E9CC
 * 000000014006E9C4: mov     r13d, 0C000007Bh
 * 000000014006E9CA: jmp     short loc_14006E9FC
 * 000000014006E9CC: movzx   eax, word ptr [rcx+18h]
 * 000000014006E9D0: mov     edx, 10Bh
 * 000000014006E9D5: sub     ax, dx
 * 000000014006E9D8: mov     edx, 0FEFFh
 * 000000014006E9DD: test    dx, ax
 * 000000014006E9E0: jz      short loc_14006E9EA
 * 000000014006E9E2: mov     r13d, 0C000000Dh
 * 000000014006E9E8: jmp     short loc_14006E9FC
 * 000000014006E9EA: mov     rax, [rcx+88h]
 * 000000014006E9F1: mov     [r8+0Ch], rax
 * 000000014006E9F5: mov     eax, [rcx+50h]
 * 000000014006E9F8: mov     [r8+8], eax
 * 000000014006E9FC: mov     eax, [rdi+2]
 * 000000014006E9FF: mov     ecx, r14d
 * 000000014006EA02: add     rdi, 6
 * 000000014006EA06: mov     dword ptr [rsp+1270h+var_11F8], eax
 * 000000014006EA0A: mov     dword ptr [rbp+1170h+var_1188], ecx
 * 000000014006EA0D: test    eax, eax
 * 000000014006EA0F: jz      short loc_14006EA6B
 * 000000014006EA11: mov     rdx, rdi; lpProcName
 * 000000014006EA14: mov     rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006EA1B: inc     rax
 * 000000014006EA1E: cmp     byte ptr [rdi+rax], 0
 * 000000014006EA22: jnz     short loc_14006EA1B
 * 000000014006EA24: inc     rdi
 * 000000014006EA27: add     rdi, rax
 * 000000014006EA2A: test    r13d, r13d
 * 000000014006EA2D: js      short loc_14006EA5D
 * 000000014006EA2F: mov     rcx, [r8]; hModule
 * 000000014006EA32: call    cs:__imp_GetProcAddress
 * 000000014006EA39: nop     dword ptr [rax+rax+00h]
 * 000000014006EA3E: test    rax, rax
 * 000000014006EA41: jz      short loc_14006EA7F
 * 000000014006EA43: mov     ecx, dword ptr [rbp+1170h+Src]
 * 000000014006EA46: lea     rdx, __ImageBase
 * 000000014006EA4D: mov     r8, [rsp+1270h+var_1208]
 * 000000014006EA52: mov     rva off_1400DE000[rdx+rcx*8], rax
 * 000000014006EA5A: mov     ecx, dword ptr [rbp+1170h+var_1188]
 * 000000014006EA5D: inc     dword ptr [rbp+1170h+Src]
 * 000000014006EA60: inc     ecx
 * 000000014006EA62: mov     dword ptr [rbp+1170h+var_1188], ecx
 * 000000014006EA65: cmp     ecx, dword ptr [rsp+1270h+var_11F8]
 * 000000014006EA69: jb      short loc_14006EA11
 * 000000014006EA6B: inc     dword ptr [rbp+1170h+var_11C0]
 * 000000014006EA6E: cmp     byte ptr [rdi], 0
 * 000000014006EA71: jnz     loc_14006E934
 * 000000014006EA77: jmp     short loc_14006EA7F
 * 000000014006EA79: mov     r13d, 0C000007Ah
 * 000000014006EA7F: call    cs:__imp_GetProcessHeap
 * 000000014006EA86: nop     dword ptr [rax+rax+00h]
 * 000000014006EA8B: mov     r8, r15; lpMem
 * 000000014006EA8E: xor     edx, edx; dwFlags
 * 000000014006EA90: mov     rcx, rax; hHeap
 * 000000014006EA93: call    cs:__imp_HeapFree
 * 000000014006EA9A: nop     dword ptr [rax+rax+00h]
 * 000000014006EA9F: test    r13d, r13d
 * 000000014006EAA2: js      loc_14006E64B
 * 000000014006EAA8: mov     eax, cs:dword_1400E35C8
 * 000000014006EAAE: lea     r13, unk_1400E3BE0
 * 000000014006EAB5: mov     edi, 1
 * 000000014006EABA: inc     eax
 * 000000014006EABC: mov     cs:dword_1400E35C8, eax
 * 000000014006EAC2: mov     rcx, [rbp+1170h+var_11B8]
 * 000000014006EAC6: mov     eax, r14d
 * 000000014006EAC9: xchg    eax, cs:dword_1400E41E0
 * 000000014006EACF: mov     eax, dword ptr [rbp+1170h+lpMem]
 * 000000014006EAD2: mov     dword ptr [rbp+1170h+var_3A8], eax
 * 000000014006EAD8: mov     dword ptr [rbp+1170h+var_3D8], ecx
 * 000000014006EADE: mov     [rbp+1170h+var_3E0], edi
 * 000000014006EAE4: mov     dword ptr [rbp+1170h+var_3C8], 9966F291h
 * 000000014006EAEE: mov     dword ptr [rbp+1170h+var_3D8+8], edi
 * 000000014006EAF4: mov     dword ptr [rbp+1170h+var_3B8], edi
 * 000000014006EAFA: mov     dword ptr [rbp+1170h+var_3C8+8], edi
 * 000000014006EB00: mov     dword ptr [rbp+1170h+var_3B8+8], edi
 * 000000014006EB06: mov     r10, 0C9CC1E45325AD070h
 * 000000014006EB10: mov     rax, cs:qword_1400DE0D0
 * 000000014006EB17: lea     r9, [rbp+1170h+var_3E0]
 * 000000014006EB1E: mov     r15d, 4
 * 000000014006EB24: mov     edx, 2021h
 * 000000014006EB29: mov     r8d, r15d
 * 000000014006EB2C: xor     ecx, ecx
 * 000000014006EB2E: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006EB34: xor     eax, eax
 * 000000014006EB36: lock cmpxchg cs:dword_1400E41E0, edi
 * 000000014006EB3E: jnz     short loc_14006EB34
 * 000000014006EB40: mov     eax, cs:dword_1400E35C8
 * 000000014006EB46: test    eax, eax
 * 000000014006EB48: jle     loc_14006EE09
 * 000000014006EB4E: sub     eax, 1
 * 000000014006EB51: mov     cs:dword_1400E35C8, eax
 * 000000014006EB57: jnz     loc_14006EE09
 * 000000014006EB5D: mov     rdi, r13
 * 000000014006EB60: mov     rcx, [rdi]; hLibModule
 * 000000014006EB63: test    rcx, rcx
 * 000000014006EB66: jz      short loc_14006EB74
 * 000000014006EB68: call    cs:__imp_FreeLibrary
 * 000000014006EB6F: nop     dword ptr [rax+rax+00h]
 * 000000014006EB74: add     rdi, 18h
 * 000000014006EB78: sub     r15, 1
 * 000000014006EB7C: jnz     short loc_14006EB60
 * 000000014006EB7E: xor     edx, edx; Val
 * 000000014006EB80: lea     r8d, [r15+60h]; Size
 * 000000014006EB84: mov     rcx, r13; void *
 * 000000014006EB87: call    memset_0
 * 000000014006EB8C: lea     rax, sub_1400A57B0
 * 000000014006EB93: mov     cs:qword_1400DE0D0, r14
 * 000000014006EB9A: mov     cs:off_1400DE000, rax
 * 000000014006EBA1: lea     rax, sub_1400A57E0
 * 000000014006EBA8: mov     cs:off_1400DE008, rax
 * 000000014006EBAF: lea     rax, sub_1400A5810
 * 000000014006EBB6: mov     cs:off_1400DE010, rax
 * 000000014006EBBD: lea     rax, sub_1400A5840
 * 000000014006EBC4: mov     cs:off_1400DE018, rax
 * 000000014006EBCB: lea     rax, sub_1400A5870
 * 000000014006EBD2: mov     cs:off_1400DE020, rax
 * 000000014006EBD9: lea     rax, sub_1400A58A0
 * 000000014006EBE0: mov     cs:off_1400DE028, rax
 * 000000014006EBE7: lea     rax, sub_1400A58D0
 * 000000014006EBEE: mov     cs:off_1400DE030, rax
 * 000000014006EBF5: lea     rax, sub_1400A5900
 * 000000014006EBFC: mov     cs:off_1400DE038, rax
 * 000000014006EC03: lea     rax, sub_140040300
 * 000000014006EC0A: mov     cs:off_1400DE040, rax
 * 000000014006EC11: lea     rax, sub_140040310
 * 000000014006EC18: mov     cs:off_1400DE048, rax
 * 000000014006EC1F: lea     rax, sub_1400A5990
 * 000000014006EC26: mov     cs:off_1400DE050, rax
 * 000000014006EC2D: lea     rax, sub_1400A5A20
 * 000000014006EC34: mov     cs:off_1400DE058, rax
 * 000000014006EC3B: lea     rax, sub_1400A5A80
 * 000000014006EC42: mov     cs:off_1400DE060, rax
 * 000000014006EC49: lea     rax, sub_1400A5AE0
 * 000000014006EC50: mov     cs:off_1400DE068, rax
 * 000000014006EC57: lea     rax, sub_1400A5B40
 * 000000014006EC5E: mov     cs:off_1400DE070, rax
 * 000000014006EC65: lea     rax, sub_1400A5DD0
 * 000000014006EC6C: mov     cs:off_1400DE078, rax
 * 000000014006EC73: lea     rax, sub_140040380
 * 000000014006EC7A: mov     cs:off_1400DE080, rax
 * 000000014006EC81: lea     rax, sub_1400A5E00
 * 000000014006EC88: mov     cs:off_1400DE088, rax
 * 000000014006EC8F: lea     rax, sub_1400A5AB0
 * 000000014006EC96: mov     cs:off_1400DE090, rax
 * 000000014006EC9D: lea     rax, sub_1400A5C00
 * 000000014006ECA4: mov     cs:off_1400DE098, rax
 * 000000014006ECAB: lea     rax, sub_1400A5C60
 * 000000014006ECB2: mov     cs:off_1400DE0A0, rax
 * 000000014006ECB9: lea     rax, sub_1400A5CC0
 * 000000014006ECC0: mov     cs:off_1400DE0A8, rax
 * 000000014006ECC7: lea     rax, sub_1400A5CF0
 * 000000014006ECCE: mov     cs:off_1400DE0B0, rax
 * 000000014006ECD5: lea     rax, sub_140040350
 * 000000014006ECDC: mov     cs:off_1400DE0B8, rax
 * 000000014006ECE3: lea     rax, sub_1400A5D20
 * 000000014006ECEA: mov     cs:off_1400DE0C0, rax
 * 000000014006ECF1: lea     rax, sub_1400A5E30
 * 000000014006ECF8: mov     cs:off_1400DE0C8, rax
 * 000000014006ECFF: lea     rax, sub_1400402F0
 * 000000014006ED06: mov     cs:off_1400DE0D8, rax
 * 000000014006ED0D: lea     rax, sub_1400A5930
 * 000000014006ED14: mov     cs:off_1400DE0E0, rax
 * 000000014006ED1B: lea     rax, sub_1400A5960
 * 000000014006ED22: mov     cs:off_1400DE0E8, rax
 * 000000014006ED29: lea     rax, sub_1400A59C0
 * 000000014006ED30: mov     cs:off_1400DE0F0, rax
 * 000000014006ED37: lea     rax, sub_1400A59F0
 * 000000014006ED3E: mov     cs:off_1400DE0F8, rax
 * 000000014006ED45: lea     rax, sub_1400A5A50
 * 000000014006ED4C: mov     cs:off_1400DE100, rax
 * 000000014006ED53: lea     rax, sub_140040320
 * 000000014006ED5A: mov     cs:off_1400DE108, rax
 * 000000014006ED61: lea     rax, sub_1400A5B10
 * 000000014006ED68: mov     cs:off_1400DE110, rax
 * 000000014006ED6F: lea     rax, sub_1400A5B70
 * 000000014006ED76: mov     cs:off_1400DE118, rax
 * 000000014006ED7D: lea     rax, sub_1400A5BA0
 * 000000014006ED84: mov     cs:off_1400DE120, rax
 * 000000014006ED8B: lea     rax, sub_1400A5BD0
 * 000000014006ED92: mov     cs:off_1400DE128, rax
 * 000000014006ED99: lea     rax, sub_1400A5C30
 * 000000014006EDA0: mov     cs:off_1400DE130, rax
 * 000000014006EDA7: lea     rax, sub_1400A5C90
 * 000000014006EDAE: mov     cs:off_1400DE138, rax
 * 000000014006EDB5: lea     rax, sub_140040330
 * 000000014006EDBC: mov     cs:off_1400DE140, rax
 * 000000014006EDC3: lea     rax, sub_140040340
 * 000000014006EDCA: mov     cs:off_1400DE148, rax
 * 000000014006EDD1: lea     rax, sub_140040360
 * 000000014006EDD8: mov     cs:off_1400DE150, rax
 * 000000014006EDDF: lea     rax, sub_140040370
 * 000000014006EDE6: mov     cs:off_1400DE158, rax
 * 000000014006EDED: lea     rax, sub_1400A5D50
 * 000000014006EDF4: mov     cs:off_1400DE160, rax
 * 000000014006EDFB: lea     rax, sub_1400A5E60
 * 000000014006EE02: mov     cs:off_1400DE168, rax
 * 000000014006EE09: mov     eax, r14d
 * 000000014006EE0C: xchg    eax, cs:dword_1400E41E0
 * 000000014006EE12: mov     r10, 0B7B1B729165E9270h
 * 000000014006EE1C: mov     rdx, [rsp+1270h+var_1210]
 * 000000014006EE21: xor     ecx, ecx
 * 000000014006EE23: mov     rax, cs:off_1400DE160
 * 000000014006EE2A: call    cs:__guard_xfg_dispatch_icall_fptr
 * 000000014006EE30: mov     rax, [rbp+1170h+var_1130]
 * 000000014006EE34: lea     rdi, __ImageBase
 * 000000014006EE3B: mov     [rbp+1170h+var_FE0], rax
 * 000000014006EE42: lea     rcx, [rbp+1170h+var_EE8]
 * 000000014006EE49: call    ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ; SH<void *,SH_HANDLE>::Reset(void)
 * 000000014006EE4E: xorps   xmm0, xmm0
 * 000000014006EE51: mov     [rbp+1170h+var_CDC+4], r14
 * 000000014006EE58: movups  xmmword ptr [rbp+1170h+var_CB0], xmm0
 * 000000014006EE5F: mov     r15, r14
 * 000000014006EE62: mov     r13, r14
 * 000000014006EE65: call    cs:__imp_GetProcessHeap
 * 000000014006EE6C: nop     dword ptr [rax+rax+00h]
 * 000000014006EE71: mov     edx, 8; dwFlags
 * 000000014006EE76: mov     r8d, 0A0h; dwBytes
 * 000000014006EE7C: mov     rcx, rax; hHeap
 * 000000014006EE7F: call    cs:__imp_HeapAlloc
 * 000000014006EE86: nop     dword ptr [rax+rax+00h]
 * 000000014006EE8B: test    rax, rax
 * 000000014006EE8E: jz      loc_140071B6B
 * 000000014006EE94: movups  xmm0, rva xmmword_1400E0B50[rdi]
 * 000000014006EE9B: mov     r15, rax
 * 000000014006EE9E: lea     rax, rva xmmword_1400E0B50[rdi]
 * 000000014006EEA5: movups  xmmword ptr [r15], xmm0
 * 000000014006EEA9: movups  xmm1, xmmword ptr [rax+10h]
 * 000000014006EEAD: movups  xmmword ptr [r15+10h], xmm1
 * 000000014006EEB2: movups  xmm0, xmmword ptr [rax+20h]
 * 000000014006EEB6: movups  xmmword ptr [r15+20h], xmm0
 * 000000014006EEBB: movups  xmm1, xmmword ptr [rax+30h]
 * 000000014006EEBF: movups  xmmword ptr [r15+30h], xmm1
 * 000000014006EEC4: movups  xmm0, xmmword ptr [rax+40h]
 * 000000014006EEC8: movups  xmmword ptr [r15+40h], xmm0
 * 000000014006EECD: movups  xmm1, xmmword ptr [rax+50h]
 * 000000014006EED1: movups  xmmword ptr [r15+50h], xmm1
 * 000000014006EED6: movups  xmm0, xmmword ptr [rax+60h]
 * 000000014006EEDA: movups  xmmword ptr [r15+60h], xmm0
 * 000000014006EEDF: movups  xmm1, xmmword ptr [rax+70h]
 * 000000014006EEE3: movups  xmmword ptr [r15+70h], xmm1
 * 000000014006EEE8: movups  xmm0, xmmword ptr [rax+80h]
 * 000000014006EEEF: movups  xmmword ptr [r15+80h], xmm0
 * 000000014006EEF7: movups  xmm1, xmmword ptr [rax+90h]
 * 000000014006EEFE: movups  xmmword ptr [r15+90h], xmm1
 * 000000014006EF06: call    cs:__imp_GetProcessHeap
 * 000000014006EF0D: nop     dword ptr [rax+rax+00h]
 * 000000014006EF12: mov     edx, 8; dwFlags
 * 000000014006EF17: mov     rcx, rax; hHeap
 * 000000014006EF1A: mov     r8d, edx; dwBytes
 * 000000014006EF1D: call    cs:__imp_HeapAlloc
 * 000000014006EF24: nop     dword ptr [rax+rax+00h]
 * 000000014006EF29: mov     rdi, rax
 * 000000014006EF2C: mov     r11d, 4
 * 000000014006EF32: test    rax, rax
 * 000000014006EF35: jz      loc_140071B71
 * 000000014006EF3B: mov     rax, cs:qword_1400E0A98
 * 000000014006EF42: mov     r9, r15
 * 000000014006EF45: mov     [rdi], rax
 * 000000014006EF48: rdtsc
 * 000000014006EF4A: shl     rdx, 20h
 * 000000014006EF4E: lea     r8, [rbp+1170h+var_10A8+4]
 * 000000014006EF55: or      rax, rdx
 * 000000014006EF58: mov     dword ptr [rbp+1170h+var_10A8], r14d
 * 000000014006EF5F: mov     edx, r11d
 * 000000014006EF62: mov     [rsp+1270h+var_1208], rax
 * 000000014006EF67: mov     ecx, r11d
 * 000000014006EF6A: call    RtlUIntAdd
 * 000000014006EF6F: mov     r13, rdi
 * 000000014006EF72: test    eax, eax
 * 000000014006EF74: js      loc_140071B71
 * 000000014006EF7A: mov     edx, dword ptr [rbp+1170h+var_10A8+4]
 * 000000014006EF80: lea     r8, [rbp+1170h+var_10A8]
 * 000000014006EF87: xor     ecx, ecx
 * 000000014006EF89: call    RtlUIntAdd
 * 000000014006EF8E: or      eax, 10000000h
 * 000000014006EF93: jl      loc_140071B71
 * 000000014006EF99: lea     r8, [rbp+1170h+var_10A0]
 * 000000014006EFA0: mov     edx, 0A0h
 * 000000014006EFA5: mov     ecx, r11d
 * 000000014006EFA8: call    RtlUIntAdd
 * 000000014006EFAD: test    eax, eax
 * 000000014006EFAF: js      loc_140071B71
 * 000000014006EFB5: mov     edx, [rbp+1170h+var_10A0]
 * 000000014006EFBB: lea     r8, [rbp+1170h+var_10A8]
 * 000000014006EFC2: mov     ecx, dword ptr [rbp+1170h+var_10A8]
 * 000000014006EFC8: call    RtlUIntAdd
 * 000000014006EFCD: or      eax, 10000000h
 * 000000014006EFD2: jl      loc_140071B71
 * 000000014006EFD8: lea     r8, [rbp+1170h+var_109C]
 * 000000014006EFDF: mov     ecx, r11d
 * 000000014006EFE2: lea     edx, [r11+4]
 * 000000014006EFE6: call    RtlUIntAdd
 * 000000014006EFEB: test    eax, eax
 * 000000014006EFED: js      loc_140071B71
 * 000000014006EFF3: mov     edx, [rbp+1170h+var_109C]
 * 000000014006EFF9: lea     r8, [rbp+1170h+var_10A8]
 * 000000014006F000: mov     ecx, dword ptr [rbp+1170h+var_10A8]
 * 000000014006F006: call    RtlUIntAdd
 * 000000014006F00B: or      eax, 10000000h
 * 000000014006F010: jl      loc_140071B71
 * 000000014006F016: lea     r8, [rbp+1170h+var_1098]
 * 000000014006F01D: mov     ecx, r11d
 * 000000014006F020: lea     edx, [r11+4]
 * 000000014006F024: call    RtlUIntAdd
 * 000000014006F029: test    eax, eax
 * 000000014006F02B: js      loc_140071B71
 * 000000014006F031: mov     edx, [rbp+1170h+var_1098]
 * 000000014006F037: lea     r8, [rbp+1170h+var_10A8]
 * 000000014006F03E: mov     ecx, dword ptr [rbp+1170h+var_10A8]
 * 000000014006F044: call    RtlUIntAdd
 * 000000014006F049: or      eax, 10000000h
 * 000000014006F04E: jl      loc_140071B71
 * 000000014006F054: mov     eax, dword ptr [rbp+1170h+var_10A8]
 * 000000014006F05A: mov     dword ptr [rbp+1170h+var_CDC], eax
 * 000000014006F060: mov     edi, eax
 * 000000014006F062: call    cs:__imp_GetProcessHeap
 * 000000014006F069: nop     dword ptr [rax+rax+00h]
 * 000000014006F06E: mov     r8d, edi; dwBytes
 * 000000014006F071: mov     edx, 8; dwFlags
 * 000000014006F076: mov     rcx, rax; hHeap
 * 000000014006F079: call    cs:__imp_HeapAlloc
 * 000000014006F080: nop     dword ptr [rax+rax+00h]
 * 000000014006F085: test    rax, rax
 * 000000014006F088: jz      loc_140071B6B
 * 000000014006F08E: mov     [rbp+1170h+var_CDC+4], rax
 * 000000014006F095: mov     [rbp+1170h+var_CE0], r14d
 * 000000014006F09C: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006F0A1: mov     r9d, 8
 * 000000014006F0A7: mov     dword ptr [rbp+1170h+lpMem], r9d
 * 000000014006F0AB: mov     rdi, r13
 * 000000014006F0AE: mov     [rbp+1170h+var_E60], rax
 * 000000014006F0B5: mov     r10, r15
 * 000000014006F0B8: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006F0BC: mov     r11d, 0A0h
 * 000000014006F0C2: mov     [rsp+1270h+var_1210], r13
 * 000000014006F0C7: mov     [rbp+1170h+var_11B8], r15
 * 000000014006F0CB: test    r14d, r14d
 * 000000014006F0CE: jz      short loc_14006F133
 * 000000014006F0D0: mov     edx, [rax]
 * 000000014006F0D2: lea     r8, [rbp+1170h+var_1090]
 * 000000014006F0D9: mov     ecx, 4
 * 000000014006F0DE: mov     dword ptr [rbp+1170h+lpMem], r9d
 * 000000014006F0E2: call    RtlUIntAdd
 * 000000014006F0E7: test    eax, eax
 * 000000014006F0E9: js      loc_140071B6B
 * 000000014006F0EF: mov     edx, [rbp+1170h+var_1090]
 * 000000014006F0F5: lea     r8, [rbp+1170h+var_E60]
 * 000000014006F0FC: mov     rcx, [rsp+1270h+lpModuleName]
 * 000000014006F101: call    RtlULongLongAdd
 * 000000014006F106: mov     rcx, r13
 * 000000014006F109: test    eax, eax
 * 000000014006F10B: js      loc_140071B6B
 * 000000014006F111: mov     eax, dword ptr [rbp+1170h+Src]
 * 000000014006F114: inc     eax
 * 000000014006F116: mov     [rsp+1270h+var_1210], r13
 * 000000014006F11B: mov     dword ptr [rbp+1170h+Src], eax
 * 000000014006F11E: cmp     eax, r14d
 * 000000014006F121: mov     rax, [rbp+1170h+var_E60]
 * 000000014006F128: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006F12D: mov     [rbp+1170h+var_11B8], r15
 * 000000014006F131: jb      short loc_14006F0D0
 * 000000014006F133: lea     r8, [rbp+1170h+var_C98]
 * 000000014006F13A: mov     edx, 4
 * 000000014006F13F: mov     rcx, rax
 * 000000014006F142: call    RtlULongLongAdd
 * 000000014006F147: test    eax, eax
 * 000000014006F149: js      loc_140071B6B
 * 000000014006F14F: mov     rdi, [rsp+1270h+lpModuleName]
 * 000000014006F154: mov     ecx, dword ptr [rbp+1170h+var_CDC]
 * 000000014006F15A: add     rcx, [rbp+1170h+var_CDC+4]
 * 000000014006F161: lea     rax, [rdi+8]
 * 000000014006F165: cmp     rax, rcx
 * 000000014006F168: ja      loc_140071B6B
 * 000000014006F16E: mov     rax, [rbp+1170h+var_C98]
 * 000000014006F175: mov     dword ptr [rdi], 4
 * 000000014006F17B: mov     dword ptr [rax], 4
 * 000000014006F181: mov     eax, [rbp+1170h+var_CE0]
 * 000000014006F187: inc     eax
 * 000000014006F189: mov     [rbp+1170h+var_CE0], eax
 * 000000014006F18F: test    r15, r15
 * 000000014006F192: jnz     short loc_14006F19F
 * 000000014006F194: test    r11d, r11d
 * 000000014006F197: jnz     loc_140071B6B
 * 000000014006F19D: jmp     short loc_14006F1A8
 * 000000014006F19F: test    r11d, r11d
 * 000000014006F1A2: jz      loc_140071B6B
 * 000000014006F1A8: cmp     [rbp+1170h+var_CDC+4], 0
 * 000000014006F1B0: jnz     short loc_14006F1F7
 * 000000014006F1B2: mov     edx, r11d
 * 000000014006F1B5: lea     r8, [rbp+1170h+var_108C]
 * 000000014006F1BC: mov     r11d, 4
 * 000000014006F1C2: mov     ecx, r11d
 * 000000014006F1C5: call    RtlUIntAdd
 * 000000014006F1CA: test    eax, eax
 * 000000014006F1CC: js      loc_140071B71
 * 000000014006F1D2: mov     edx, [rbp+1170h+var_108C]
 * 000000014006F1D8: lea     r8, [rbp+1170h+var_CDC]
 * 000000014006F1DF: mov     ecx, dword ptr [rbp+1170h+var_CDC]
 * 000000014006F1E5: call    RtlUIntAdd
 * 000000014006F1EA: test    eax, eax
 * 000000014006F1EC: jns     loc_14006F2CF
 * 000000014006F1F2: jmp     loc_140071B71
 * 000000014006F1F7: mov     r10, [rbp+1170h+var_CDC+4]
 * 000000014006F1FE: mov     [rbp+1170h+var_E58], r10
 * 000000014006F205: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006F209: test    eax, eax
 * 000000014006F20B: jz      short loc_14006F272
 * 000000014006F20D: mov     edi, [rbp+1170h+var_CE0]
 * 000000014006F213: mov     edx, [r10]
 * 000000014006F216: lea     r8, [rbp+1170h+var_1088]
 * 000000014006F21D: mov     ecx, 4
 * 000000014006F222: mov     dword ptr [rbp+1170h+lpMem], r9d
 * 000000014006F226: call    RtlUIntAdd
 * 000000014006F22B: test    eax, eax
 * 000000014006F22D: js      loc_140071B6B
 * 000000014006F233: mov     edx, [rbp+1170h+var_1088]
 * 000000014006F239: lea     r8, [rbp+1170h+var_E58]
 * 000000014006F240: mov     rcx, r10
 * 000000014006F243: call    RtlULongLongAdd
 * 000000014006F248: mov     rdx, r13
 * 000000014006F24B: mov     rcx, r15
 * 000000014006F24E: test    eax, eax
 * 000000014006F250: js      loc_140071B6B
 * 000000014006F256: mov     eax, dword ptr [rbp+1170h+Src]
 * 000000014006F259: mov     r10, [rbp+1170h+var_E58]
 * 000000014006F260: inc     eax
 * 000000014006F262: mov     dword ptr [rbp+1170h+Src], eax
 * 000000014006F265: mov     [rsp+1270h+var_1210], rdx
 * 000000014006F26A: mov     [rbp+1170h+var_11B8], rcx
 * 000000014006F26E: cmp     eax, edi
 * 000000014006F270: jb      short loc_14006F213
 * 000000014006F272: lea     r8, [rbp+1170h+var_D88]
 * 000000014006F279: mov     edx, 4
 * 000000014006F27E: mov     rcx, r10
 * 000000014006F281: call    RtlULongLongAdd
 * 000000014006F286: test    eax, eax
 * 000000014006F288: js      loc_140071B6B
 * 000000014006F28E: mov     ecx, dword ptr [rbp+1170h+var_CDC]
 * 000000014006F294: add     rcx, [rbp+1170h+var_CDC+4]
 * 000000014006F29B: mov     r8d, r11d; Size
 * 000000014006F29E: lea     rax, [r8+4]
 * 000000014006F2A2: add     rax, r10
 * 000000014006F2A5: cmp     rax, rcx
 * 000000014006F2A8: ja      loc_140071B6B
 * 000000014006F2AE: mov     [r10], r11d
 * 000000014006F2B1: test    r15, r15
 * 000000014006F2B4: jz      short loc_14006F2C9
 * 000000014006F2B6: mov     rcx, [rbp+1170h+var_D88]; void *
 * 000000014006F2BD: mov     rdx, r15; Src
 * 000000014006F2C0: call    memcpy_0
 * 000000014006F2C5: mov     r9d, dword ptr [rbp+1170h+lpMem]
 * 000000014006F2C9: mov     r11d, 4
 * 000000014006F2CF: mov     edi, [rbp+1170h+var_CE0]
 * 000000014006F2D5: inc     edi
 * 000000014006F2D7: mov     [rbp+1170h+var_CE0], edi
 * 000000014006F2DD: test    r13, r13
 * 000000014006F2E0: jnz     short loc_14006F2ED
 * 000000014006F2E2: test    r9d, r9d
 * 000000014006F2E5: jnz     loc_140071B71
 * 000000014006F2EB: jmp     short loc_14006F2F6
 * 000000014006F2ED: test    r9d, r9d
 * 000000014006F2F0: jz      loc_140071B71
 * 000000014006F2F6: cmp     [rbp+1170h+var_CDC+4], 0
 * 000000014006F2FE: jnz     short loc_14006F33F
 * 000000014006F300: lea     r8, [rbp+1170h+var_1084]
 * 000000014006F307: mov     edx, r9d
 * 000000014006F30A: mov     ecx, r11d
 * 000000014006F30D: call    RtlUIntAdd
 * 000000014006F312: test    eax, eax
 * 000000014006F314: js      loc_140071B71
 * 000000014006F31A: mov     edx, [rbp+1170h+var_1084]
 * 000000014006F320: lea     r8, [rbp+1170h+var_CDC]
 * 000000014006F327: mov     ecx, dword ptr [rbp+1170h+var_CDC]
 * 000000014006F32D: call    RtlUIntAdd
 * 000000014006F332: test    eax, eax
 * 000000014006F334: jns     loc_14006F40A
 * 000000014006F33A: jmp     loc_140071B71
 * 000000014006F33F: mov     r10, [rbp+1170h+var_CDC+4]
 * 000000014006F346: mov     [rbp+1170h+var_E50], r10
 * 000000014006F34D: mov     dword ptr [rbp+1170h+lpMem], r14d
 * 000000014006F351: test    edi, edi
 * 000000014006F353: jz      short loc_14006F3B3
 * 000000014006F355: mov     edx, [r10]
 * 000000014006F358: lea     r8, [rbp+1170h+var_1080]
 * 000000014006F35F: mov     ecx, 4
 * 000000014006F364: call    RtlUIntAdd
 * 000000014006F369: test    eax, eax
 * 000000014006F36B: js      loc_140071B6B
 * 000000014006F371: mov     edx, [rbp+1170h+var_1080]
 * 000000014006F377: lea     r8, [rbp+1170h+var_E50]
 * 000000014006F37E: mov     rcx, r10
 * 000000014006F381: call    RtlULongLongAdd
 * 000000014006F386: mov     rcx, r13
 * 000000014006F389: test    eax, eax
 * 000000014006F38B: js      loc_140071B6B
 * 000000014006F391: mov     eax, dword ptr [rbp+1170h+lpMem]
 * 000000014006F394: mov     r10, [rbp+1170h+var_E50]
 * 000000014006F39B: inc     eax
 * 000000014006F39D: mov     dword ptr [rbp+1170h+lpMem], eax
 * 000000014006F3A0: mov     [rsp+1270h+var_1210], rcx
 * 000000014006F3A5: mov     [rbp+1170h+var_11B8], r15
 * 000000014006F3A9: cmp     eax, edi
 * 000000014006F3AB: jb      short loc_14006F355
 * 000000014006F3AD: mov     r11d, 4
 * 000000014006F3B3: lea     r8, [rbp+1170h+var_D48]
 * 000000014006F3BA: mov     rdx, r11
 * 000000014006F3BD: mov     rcx, r10
 * 000000014006F3C0: call    RtlULongLongAdd
 * 000000014006F3C5: test    eax, eax
 * 000000014006F3C7: js      loc_140071B71
 * 000000014006F3CD: mov     ecx, dword ptr [rbp+1170h+var_CDC]
 * 000000014006F3D3: add     rcx, [rbp+1170h+var_CDC+4]
 * 000000014006F3DA: mov     r8d, r9d; Size
 * 000000014006F3DD: lea     rax, [r8+4]
 * 000000014006F3E1: add     rax, r10
 * 000000014006F3E4: cmp     rax, rcx
 * 000000014006F3E7: ja      loc_140071B71
 * 000000014006F3ED: mov     [r10], r9d
 * 000000014006F3F0: test    r13, r13
 * 000000014006F3F3: jz      short loc_14006F40A
 * 000000014006F3F5: mov     rcx, [rbp+1170h+var_D48]; void *
 * 000000014006F3FC: mov     rdx, r13; Src
 * 000000014006F3FF: call    memcpy_0
 * 000000014006F404: mov     r11d, 4
 * 000000014006F40A: mov     edi, [rbp+1170h+var_CE0]
 * 000000014006F410: inc     edi
 * 000000014006F412: mov     [rbp+1170h+var_CE0], edi
 * 000000014006F418: cmp     [rbp+1170h+var_CDC+4], 0
 * 000000014006F420: jnz     short loc_14006F463
 * 000000014006F422: lea     r8, [rbp+1170h+var_107C]
 * 000000014006F429: mov     edx, 8
 * 000000014006F42E: mov     ecx, r11d
 * 000000014006F431: call    RtlUIntAdd
 * 000000014006F436: test    eax, eax
 * 000000014006F438: js      loc_140071B71
 * 000000014006F43E: mov     edx, [rbp+1170h+var_107C]
 * 000000014006F444: lea     r8, [rbp+1170h+var_CDC]
 * 000000014006F44B: mov     ecx, dword ptr [rbp+1170h+var_CDC]
 * 000000014006F451: call    RtlUIntAdd
 * 000000014006F456: test    eax, eax
 * 000000014006F458: jns     loc_14006F51E
 * 000000014006F45E: jmp     loc_140071B71
 * 000000014006F463: mov     r9, [rbp+1170h+var_CDC+4]
 * 000000014006F46A: mov     [rbp+1170h+var_E48], r9
 * 000000014006F471: mov     dword ptr [rbp+1170h+lpMem], r14d
 * 000000014006F475: test    edi, edi
 * 000000014006F477: jz      short loc_14006F4D4
 * 000000014006F479: mov     edx, [r9]
 * 000000014006F47C: lea     r8, [rbp+1170h+var_1078]
 * 000000014006F483: mov     ecx, 4
 * 000000014006F488: call    RtlUIntAdd
 * 000000014006F48D: test    eax, eax
 * 000000014006F48F: js      loc_140071B6B
 * 000000014006F495: mov     edx, [rbp+1170h+var_1078]
 * 000000014006F49B: lea     r8, [rbp+1170h+var_E48]
 * 000000014006F4A2: mov     rcx, r9
 * 000000014006F4A5: call    RtlULongLongAdd
 * 000000014006F4AA: test    eax, eax
 * 000000014006F4AC: js      loc_140071B6B
 * 000000014006F4B2: mov     eax, dword ptr [rbp+1170h+lpMem]
 * 000000014006F4B5: mov     r9, [rbp+1170h+var_E48]
 * 000000014006F4BC: inc     eax
 * 000000014006F4BE: mov     dword ptr [rbp+1170h+lpMem], eax
 * 000000014006F4C1: mov     [rsp+1270h+var_1210], r13
 * 000000014006F4C6: mov     [rbp+1170h+var_11B8], r15
 * 000000014006F4CA: cmp     eax, edi
 * 000000014006F4CC: jb      short loc_14006F479
 * 000000014006F4CE: mov     r11d, 4
 * 000000014006F4D4: lea     r8, [rbp+1170h+var_D78]
 * 000000014006F4DB: mov     rdx, r11
 * 000000014006F4DE: mov     rcx, r9
 * 000000014006F4E1: call    RtlULongLongAdd
 * 000000014006F4E6: test    eax, eax
 * 000000014006F4E8: js      loc_140071B71
 * 000000014006F4EE: mov     ecx, dword ptr [rbp+1170h+var_CDC]
 * 000000014006F4F4: lea     rax, [r9+0Ch]
 * 000000014006F4F8: add     rcx, [rbp+1170h+var_CDC+4]
 * 000000014006F4FF: cmp     rax, rcx
 * 000000014006F502: ja      loc_140071B71
 * 000000014006F508: mov     rax, [rbp+1170h+var_D78]
 * 000000014006F50F: mov     rcx, [rsp+1270h+var_1208]
 * 000000014006F514: mov     dword ptr [r9], 8
 * 000000014006F51B: mov     [rax], rcx
 * 000000014006F51E: inc     [rbp+1170h+var_CE0]
 * 000000014006F524: lea     r8, [rbp+1170h+var_1014]
 * 000000014006F52B: mov     edx, r11d
 * 000000014006F52E: mov     ecx, r11d
 * 000000014006F531: call    RtlUIntAdd
 * 000000014006F536: test    eax, eax
 * 000000014006F538: js      loc_140071B71
 * 000000014006F53E: mov     edi, [rbp+1170h+var_1014]
 * 000000014006F544: lea     r8, [rbp+1170h+var_106C]
 * 000000014006F54B: mov     [rbp+1170h+var_1070], edi
 * 000000014006F551: mov     edx, 8
 * 000000014006F556: call    RtlUIntAdd
 * 000000014006F55B: test    eax, eax
 * 000000014006F55D: js      loc_140071B71
 * 000000014006F563: mov     edx, [rbp+1170h+var_106C]
 * 000000014006F569: lea     r8, [rbp+1170h+var_1070]
 * 000000014006F570: mov     ecx, edi
 * 000000014006F572: call    RtlUIntAdd
 * 000000014006F577: test    eax, eax
 * 000000014006F579: js      loc_140071B71
 * 000000014006F57F: mov     eax, [rbp+1170h+var_1070]
 * 000000014006F585: mov     r9, r14
 * 000000014006F588: mov     dword ptr [rbp+1170h+lpMem], eax
 * 000000014006F58B: mov     r10, r14
 * 000000014006F58E: mov     [rbp+1170h+var_11E8], r14
 * 000000014006F592: mov     r11, r14
 * 000000014006F595: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006F599: mov     [rbp+1170h+dwBytes], r14
 * 000000014006F59D: mov     [rbp+1170h+var_1160], r14
 * 000000014006F5A1: mov     dword ptr [rsp+1270h+var_11F8], r14d
 * 000000014006F5A6: mov     [rbp+1170h+var_1150], r14
 * 000000014006F5AA: mov     dword ptr [rbp+1170h+var_11C0], r14d
 * 000000014006F5AE: mov     [rbp+1170h+var_1138], r14
 * 000000014006F5B2: rdtsc
 * 000000014006F5B4: shl     rdx, 20h
 * 000000014006F5B8: or      rax, rdx
 * 000000014006F5BB: mov     [rbp+1170h+var_11A8], rax
 * 000000014006F5BF: mov     [rbp+1170h+var_1068], 8
 * 000000014006F5C9: mov     edx, dword ptr [rbp+1170h+var_CDC]
 * 000000014006F5CF: lea     r8, [rbp+1170h+var_1068]
 * 000000014006F5D6: mov     ecx, 8
 * 000000014006F5DB: call    RtlUIntAdd
 * 000000014006F5E0: mov     edi, eax
 * 000000014006F5E2: test    eax, eax
 * 000000014006F5E4: js      loc_14006F71A
 * 000000014006F5EA: mov     ecx, [rbp+1170h+var_1068]
 * 000000014006F5F0: lea     rdx, [rcx+7]
 * 000000014006F5F4: and     edx, 0FFFFFFF8h
 * 000000014006F5F7: cmp     edx, ecx
 * 000000014006F5F9: jb      loc_140071B6B
 * 000000014006F5FF: mov     [rbp+1170h+var_1068], edx
 * 000000014006F605: mov     edi, edx
 * 000000014006F607: mov     [rbp+1170h+var_11B8], r15
 * 000000014006F60B: mov     [rsp+1270h+var_1210], r13
 * 000000014006F610: call    cs:__imp_GetProcessHeap
 * 000000014006F617: nop     dword ptr [rax+rax+00h]
 * 000000014006F61C: mov     r8d, edi; dwBytes
 * 000000014006F61F: mov     edx, 8; dwFlags
 * 000000014006F624: mov     rcx, rax; hHeap
 * 000000014006F627: call    cs:__imp_HeapAlloc
 * 000000014006F62E: nop     dword ptr [rax+rax+00h]
 * 000000014006F633: mov     [rbp+1170h+var_1170], rax
 * 000000014006F637: mov     r9, rax
 * 000000014006F63A: test    rax, rax
 * 000000014006F63D: jz      loc_140071B6B
 * 000000014006F643: mov     [rbp+1170h+var_E40], rax
 * 000000014006F64A: lea     r8, [rbp+1170h+var_E40]
 * 000000014006F651: mov     eax, [rbp+1170h+var_CE0]
 * 000000014006F657: mov     r10d, 4
 * 000000014006F65D: mov     edx, r10d
 * 000000014006F660: mov     [r9], eax
 * 000000014006F663: mov     rcx, r9
 * 000000014006F666: call    RtlULongLongAdd
 * 000000014006F66B: mov     edi, eax
 * 000000014006F66D: test    eax, eax
 * 000000014006F66F: js      short loc_14006F6E3
 * 000000014006F671: mov     rcx, [rbp+1170h+var_E40]
 * 000000014006F678: lea     r8, [rbp+1170h+var_E40]
 * 000000014006F67F: mov     eax, dword ptr [rbp+1170h+var_CDC]
 * 000000014006F685: mov     edx, r10d
 * 000000014006F688: mov     [rcx], eax
 * 000000014006F68A: call    RtlULongLongAdd
 * 000000014006F68F: mov     edi, eax
 * 000000014006F691: test    eax, eax
 * 000000014006F693: js      short loc_14006F6F0
 * 000000014006F695: mov     eax, [rbp+1170h+var_1068]
 * 000000014006F69B: mov     rcx, [rbp+1170h+var_11A8]
 * 000000014006F69F: mov     [rax+r9-8], rcx
 * 000000014006F6A4: mov     r8d, dword ptr [rbp+1170h+var_CDC]; Size
 * 000000014006F6AB: mov     rdx, [rbp+1170h+var_CDC+4]; Src
 * 000000014006F6B2: mov     rcx, [rbp+1170h+var_E40]; void *
 * 000000014006F6B9: call    memcpy_0
 * 000000014006F6BE: mov     rax, [rbp+1170h+var_1170]
 * 000000014006F6C2: mov     r9, r14
 * 000000014006F6C5: mov     [rbp+1170h+var_11E8], rax
 * 000000014006F6C9: mov     r10, r14
 * 000000014006F6CC: mov     eax, [rbp+1170h+var_1068]
 * 000000014006F6D2: mov     r11, r14
 * 000000014006F6D5: mov     dword ptr [rbp+1170h+Src], eax
 * 000000014006F6D8: mov     [rsp+1270h+var_1210], r13
 * 000000014006F6DD: mov     [rbp+1170h+var_11B8], r15
 * 000000014006F6E1: jmp     short loc_14006F71D
 * 000000014006F6E3: mov     [rbp+1170h+var_1170], r9
 * 000000014006F6E7: mov     [rsp+1270h+var_1210], r13
 * 000000014006F6EC: mov     [rbp+1170h+var_11B8], r15
 * 000000014006F6F0: call    cs:__imp_GetProcessHeap
 * 000000014006F6F7: nop     dword ptr [rax+rax+00h]
 * 000000014006F6FC: mov     r8, [rbp+1170h+var_1170]; lpMem
 * 000000014006F700: xor     edx, edx; dwFlags
 * 000000014006F702: mov     rcx, rax; hHeap
 * 000000014006F705: call    cs:__imp_HeapFree
 * 000000014006F70C: nop     dword ptr [rax+rax+00h]
 * 000000014006F711: mov     r9, r14
 * 000000014006F714: mov     r10, r14
 * 000000014006F717: mov     r11, r14
 * 000000014006F71A: mov     eax, dword ptr [rbp+1170h+Src]
 * 000000014006F71D: or      edi, 10000000h
 * 000000014006F723: jl      loc_140071911
 * 000000014006F729: mov     rdi, [rbp+1170h+var_11E8]
 * 000000014006F72D: mov     [rsp+1270h+var_1208], r14
 * 000000014006F732: test    rdi, rdi
 * 000000014006F735: jz      loc_140071B6B
 * 000000014006F73B: mov     [rsp+1270h+lpModuleName], rax
 * 000000014006F740: test    rax, rax
 * 000000014006F743: jz      loc_140071900
 * 000000014006F749: add     rax, 8
 * 000000014006F74D: mov     rcx, rax
 * 000000014006F750: mov     [rbp+1170h+var_11A8], rax
 * 000000014006F754: call    WlSecureDesktop_midl_user_allocate
 * 000000014006F759: mov     [rbp+1170h+var_1170], rax
 * 000000014006F75D: mov     r8, rax
 * 000000014006F760: test    rax, rax
 * 000000014006F763: jz      loc_140071900
 * 000000014006F769: mov     edx, dword ptr [rbp+1170h+Src]
 * 000000014006F76C: xor     cl, cl
 * 000000014006F76E: mov     dword ptr [rbp+1170h+var_1188], ecx
 * 000000014006F771: mov     rax, r14
 * 000000014006F774: mov     r10d, edx
 * 000000014006F777: test    edx, edx
 * 000000014006F779: jz      loc_14006F803
 * 000000014006F77F: cmp     rdx, 20h ; ' '
 * 000000014006F783: jb      short loc_14006F7F5
 * 000000014006F785: mov     ecx, edx
 * 000000014006F787: xorps   xmm1, xmm1
 * 000000014006F78A: and     rcx, 0FFFFFFFFFFFFFFE0h
 * 000000014006F78E: xorps   xmm2, xmm2
 * 000000014006F791: movdqu  xmm0, xmmword ptr [rax+rdi]
 * 000000014006F796: pxor    xmm1, xmm0
 * 000000014006F79A: movdqu  xmm0, xmmword ptr [rax+rdi+10h]
 * 000000014006F7A0: add     rax, 20h ; ' '
 * 000000014006F7A4: pxor    xmm0, xmm2
 * 000000014006F7A8: movdqa  xmm2, xmm0
 * 000000014006F7AC: cmp     rax, rcx
 * 000000014006F7AF: jb      short loc_14006F791
 * 000000014006F7B1: pxor    xmm1, xmm0
 * 000000014006F7B5: movdqa  xmm0, xmm1
 * 000000014006F7B9: psrldq  xmm0, 8
 * 000000014006F7BE: pxor    xmm1, xmm0
 * 000000014006F7C2: movdqa  xmm0, xmm1
 * 000000014006F7C6: psrldq  xmm0, 4
 * 000000014006F7CB: pxor    xmm1, xmm0
 * 000000014006F7CF: movdqa  xmm0, xmm1
 * 000000014006F7D3: psrldq  xmm0, 2
 * 000000014006F7D8: pxor    xmm1, xmm0
 * 000000014006F7DC: movdqa  xmm0, xmm1
 * 000000014006F7E0: psrldq  xmm0, 1
 * 000000014006F7E5: pxor    xmm1, xmm0
 * 000000014006F7E9: movd    ecx, xmm1
 * 000000014006F7ED: mov     dword ptr [rbp+1170h+var_1188], ecx
 * 000000014006F7F0: cmp     rax, r10
 * 000000014006F7F3: jnb     short loc_14006F803
 * 000000014006F7F5: xor     cl, [rax+rdi]
 * 000000014006F7F8: inc     rax
 * 000000014006F7FB: cmp     rax, r10
 * 000000014006F7FE: jb      short loc_14006F7F5
 * 000000014006F800: mov     dword ptr [rbp+1170h+var_1188], ecx
 * 000000014006F803: mov     rcx, r8
 * 000000014006F806: mov     [rbp+1170h+var_7F0], rbx
 * 000000014006F80D: mov     rax, r10
 * 000000014006F810: mov     [rbp+1170h+dwBytes], rcx
 * 000000014006F814: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006F818: mov     rdx, rdi
 * 000000014006F81B: mov     dword ptr [rbp+1170h+var_11D8], r14d
 * 000000014006F81F: mov     r9d, r14d
 * 000000014006F822: mov     r8d, 0FFFFFFFFh
 * 000000014006F828: and     eax, 7
 * 000000014006F82B: jz      loc_14006F929
 * 000000014006F831: mov     ecx, r14d
 * 000000014006F834: mov     r8d, r14d
 * 000000014006F837: mov     dword ptr [rbp+1170h+var_11B0], ecx
 * 000000014006F83A: test    eax, eax
 * 000000014006F83C: jz      loc_14006F907
 * 000000014006F842: mov     esi, 38h ; '8'
 * 000000014006F847: movzx   r11d, byte ptr [rdx]
 * 000000014006F84B: inc     rdx
 * 000000014006F84E: cmp     ecx, 4
 * 000000014006F851: jnb     short loc_14006F85E
 * 000000014006F853: lea     ecx, [rsi-20h]
 * 000000014006F856: shl     r11d, cl
 * 000000014006F859: or      r9d, r11d
 * 000000014006F85C: jmp     short loc_14006F866
 * 000000014006F85E: mov     ecx, esi
 * 000000014006F860: shl     r11d, cl
 * 000000014006F863: or      r8d, r11d
 * 000000014006F866: mov     ecx, dword ptr [rbp+1170h+var_11B0]
 * 000000014006F869: sub     esi, 8
 * 000000014006F86C: inc     ecx
 * 000000014006F86E: mov     dword ptr [rbp+1170h+Src], r8d
 * 000000014006F872: mov     dword ptr [rbp+1170h+var_11D8], r9d
 * 000000014006F876: mov     dword ptr [rbp+1170h+var_11B0], ecx
 * 000000014006F879: cmp     ecx, eax
 * 000000014006F87B: jl      short loc_14006F847
 * 000000014006F87D: mov     rbx, [rbp+1170h+dwBytes]
 * 000000014006F881: xor     r9d, 0B17A307Ah
 * 000000014006F888: xor     r8d, 42F6B18Dh
 * 000000014006F88F: mov     [rbp+1170h+var_11E8], rdi
 * 000000014006F893: mov     r11d, r8d
 * 000000014006F896: mov     [rsp+1270h+var_1210], r13
 * 000000014006F89B: mov     ecx, r9d
 * 000000014006F89E: mov     [rbp+1170h+var_11B8], r15
 * 000000014006F8A2: mov     edi, r14d
 * 000000014006F8A5: lea     r12, [rbx+1]
 * 000000014006F8A9: mov     [rbp+1170h+dwBytes], r12
 * 000000014006F8AD: cmp     edi, 4
 * 000000014006F8B0: jge     short loc_14006F8BA
 * 000000014006F8B2: rol     ecx, 8
 * 000000014006F8B5: mov     r12d, ecx
 * 000000014006F8B8: jmp     short loc_14006F8C1
 * 000000014006F8BA: rol     r11d, 8
 * 000000014006F8BE: mov     r12d, r11d
 * 000000014006F8C1: mov     [rbx], r12b
 * 000000014006F8C4: inc     edi
 * 000000014006F8C6: mov     r12, [rbp+1170h+dwBytes]
 * 000000014006F8CA: mov     rbx, r12
 * 000000014006F8CD: cmp     edi, eax
 * 000000014006F8CF: jl      short loc_14006F8A5
 * 000000014006F8D1: mov     rcx, r12
 * 000000014006F8D4: mov     r12d, [rbp+1170h+var_10C0]
 * 000000014006F8DB: mov     [rbp+1170h+dwBytes], rcx
 * 000000014006F8DF: mov     rbx, 0C81ECB17B1B54A58h
 * 000000014006F8E9: cmp     eax, 4
 * 000000014006F8EC: jbe     short loc_14006F900
 * 000000014006F8EE: mov     ecx, 8
 * 000000014006F8F3: sub     ecx, eax
 * 000000014006F8F5: shl     ecx, 3
 * 000000014006F8F8: shr     r8d, cl
 * 000000014006F8FB: shl     r8d, cl
 * 000000014006F8FE: jmp     short loc_14006F925
 * 000000014006F900: mov     r8d, r14d
 * 000000014006F903: jb      short loc_14006F915
 * 000000014006F905: jmp     short loc_14006F929
 * 000000014006F907: mov     r9d, 0B17A307Ah
 * 000000014006F90D: mov     dword ptr [rbp+1170h+var_11D8], r14d
 * 000000014006F911: mov     dword ptr [rbp+1170h+Src], r14d
 * 000000014006F915: mov     ecx, 4
 * 000000014006F91A: sub     ecx, eax
 * 000000014006F91C: shl     ecx, 3
 * 000000014006F91F: shr     r9d, cl
 * 000000014006F922: shl     r9d, cl
 * 000000014006F925: mov     rcx, [rbp+1170h+dwBytes]
 * 000000014006F929: mov     r11, r10
 * 000000014006F92C: shr     r11, 3
 * 000000014006F930: test    r11, r11
 * 000000014006F933: jz      loc_14006FC21
 * 000000014006F939: mov     edi, dword ptr [rbp+1170h+var_7F0+4]
 * 000000014006F93F: lea     r13, [rcx+7]
 * 000000014006F943: movzx   r14d, word ptr [rbp+1170h+var_7F0+2]
 * 000000014006F94B: lea     r15, [rdx+2]
 * 000000014006F94F: mov     eax, edi
 * 000000014006F951: shr     eax, 10h
 * 000000014006F954: mov     dword ptr [rbp+1170h+var_11B0], eax
 * 000000014006F957: mov     esi, dword ptr [rbp+1170h+var_11B0]
 * 000000014006F95A: movzx   eax, bx
 * 000000014006F95D: mov     dword ptr [rbp+1170h+var_1178], eax
 * 000000014006F960: mov     r12d, dword ptr [rbp+1170h+var_1178]
 * 000000014006F964: movzx   eax, di
 * 000000014006F967: mov     r10d, eax
 * 000000014006F96A: movzx   eax, byte ptr [r15-1]
 * 000000014006F96F: movzx   edi, byte ptr [r15-2]
 * 000000014006F974: movzx   edx, byte ptr [r15+2]
 * 000000014006F979: lea     r15, [r15+8]
 * 000000014006F97D: shl     edi, 8
 * 000000014006F980: or      edi, eax
 * 000000014006F982: shl     edx, 8
 * 000000014006F985: movzx   eax, byte ptr [r15-8]
 * 000000014006F98A: shl     edi, 8
 * 000000014006F98D: or      edi, eax
 * 000000014006F98F: movzx   eax, byte ptr [r15-7]
 * 000000014006F994: shl     edi, 8
 * 000000014006F997: or      edi, eax
 * 000000014006F999: movzx   eax, byte ptr [r15-5]
 * 000000014006F99E: or      edx, eax
 * 000000014006F9A0: movzx   eax, byte ptr [r15-4]
 * 000000014006F9A5: shl     edx, 8
 * 000000014006F9A8: or      edx, eax
 * 000000014006F9AA: movzx   eax, byte ptr [r15-3]
 * 000000014006F9AF: shl     edx, 8
 * 000000014006F9B2: or      edx, eax
 * 000000014006F9B4: xor     r8d, edx
 * 000000014006F9B7: mov     ecx, r8d
 * 000000014006F9BA: sub     ecx, r12d
 * 000000014006F9BD: xor     ecx, edi
 * 000000014006F9BF: xor     ecx, r9d
 * 000000014006F9C2: mov     r9d, ecx
 * 000000014006F9C5: ror     ecx, 0Fh
 * 000000014006F9C8: xor     r9d, dword ptr [rbp+1170h+var_7F0+4]
 * 000000014006F9CF: imul    ecx, r14d
 * 000000014006F9D3: mov     eax, r9d
 * 000000014006F9D6: ror     eax, 7
 * 000000014006F9D9: add     ecx, eax
 * 000000014006F9DB: xor     r8d, ecx
 * 000000014006F9DE: mov     eax, r8d
 * 000000014006F9E1: ror     eax, 0Ah
 * 000000014006F9E4: lea     ecx, [r8+rbx]
 * 000000014006F9E8: ror     ecx, 9
 * 000000014006F9EB: imul    ecx, r10d
 * 000000014006F9EF: sub     ecx, eax
 * 000000014006F9F1: xor     r9d, ecx
 * 000000014006F9F4: mov     ecx, r9d
 * 000000014006F9F7: mov     eax, r9d
 * 000000014006F9FA: rol     eax, 5
 * 000000014006F9FD: xor     ecx, r10d
 * 000000014006FA00: rol     ecx, 4
 * 000000014006FA03: imul    ecx, esi
 * 000000014006FA06: add     ecx, eax
 * 000000014006FA08: mov     eax, dword ptr [rbp+1170h+var_7F0+4]
 * 000000014006FA0E: xor     r8d, ecx
 * 000000014006FA11: mov     ecx, r8d
 * 000000014006FA14: xor     ecx, ebx
 * 000000014006FA16: sub     eax, ecx
 * 000000014006FA18: xor     r9d, eax
 * 000000014006FA1B: mov     ecx, r9d
 * 000000014006FA1E: mov     eax, r9d
 * 000000014006FA21: shr     eax, 6
 * 000000014006FA24: sub     ecx, r12d
 * 000000014006FA27: imul    ecx, r14d
 * 000000014006FA2B: sub     ecx, eax
 * 000000014006FA2D: xor     r8d, ecx
 * 000000014006FA30: mov     eax, r8d
 * 000000014006FA33: ror     eax, 0Fh
 * 000000014006FA36: xor     eax, r10d
 * 000000014006FA39: imul    eax, r12d
 * 000000014006FA3D: xor     r9d, eax
 * 000000014006FA40: mov     eax, r9d
 * 000000014006FA43: not     eax
 * 000000014006FA45: ror     eax, 3
 * 000000014006FA48: add     eax, esi
 * 000000014006FA4A: imul    eax, r10d
 * 000000014006FA4E: xor     r8d, eax
 * 000000014006FA51: mov     eax, r8d
 * 000000014006FA54: sub     eax, dword ptr [rbp+1170h+var_7F0+4]
 * 000000014006FA5A: sub     eax, r12d
 * 000000014006FA5D: xor     r9d, eax
 * 000000014006FA60: mov     ecx, r9d
 * 000000014006FA63: mov     eax, r9d
 * 000000014006FA66: ror     ecx, 0Ah
 * 000000014006FA69: xor     eax, esi
 * 000000014006FA6B: imul    eax, r14d
 * 000000014006FA6F: xor     ecx, eax
 * 000000014006FA71: xor     r8d, ecx
 * 000000014006FA74: mov     ecx, r8d
 * 000000014006FA77: mov     eax, r8d
 * 000000014006FA7A: xor     ecx, r12d
 * 000000014006FA7D: ror     eax, 3
 * 000000014006FA80: rol     ecx, 6
 * 000000014006FA83: imul    ecx, r10d
 * 000000014006FA87: xor     ecx, eax
 * 000000014006FA89: xor     r9d, ecx
 * 000000014006FA8C: mov     eax, r9d
 * 000000014006FA8F: ror     eax, 0Fh
 * 000000014006FA92: sub     eax, esi
 * 000000014006FA94: imul    eax, r12d
 * 000000014006FA98: xor     r8d, eax
 * 000000014006FA9B: mov     ecx, r8d
 * 000000014006FA9E: mov     eax, r8d
 * 000000014006FAA1: xor     ecx, esi
 * 000000014006FAA3: shr     eax, 1
 * 000000014006FAA5: imul    ecx, r12d
 * 000000014006FAA9: xor     ecx, eax
 * 000000014006FAAB: mov     eax, r8d
 * 000000014006FAAE: xor     r9d, ecx
 * 000000014006FAB1: shr     eax, 0Fh
 * 000000014006FAB4: mov     ecx, r8d
 * 000000014006FAB7: sub     ecx, r10d
 * 000000014006FABA: rol     ecx, 3
 * 000000014006FABD: imul    ecx, r12d
 * 000000014006FAC1: xor     ecx, eax
 * 000000014006FAC3: xor     r9d, ecx
 * 000000014006FAC6: mov     ecx, r9d
 * 000000014006FAC9: mov     eax, r9d
 * 000000014006FACC: sub     ecx, r10d
 * 000000014006FACF: shr     eax, 0Dh
 * 000000014006FAD2: imul    ecx, r14d
 * 000000014006FAD6: sub     ecx, eax
 * 000000014006FAD8: xor     r8d, ecx
 * 000000014006FADB: mov     ecx, ebx
 * 000000014006FADD: sub     ecx, r8d
 * 000000014006FAE0: mov     eax, r8d
 * 000000014006FAE3: ror     ecx, 9
 * 000000014006FAE6: imul    ecx, r10d
 * 000000014006FAEA: ror     eax, 0Bh
 * 000000014006FAED: xor     ecx, eax
 * 000000014006FAEF: xor     r9d, ecx
 * 000000014006FAF2: mov     eax, r9d
 * 000000014006FAF5: sub     eax, ebx
 * 000000014006FAF7: sub     eax, esi
 * 000000014006FAF9: xor     r8d, eax
 * 000000014006FAFC: mov     eax, r8d
 * 000000014006FAFF: mov     ecx, r8d
 * 000000014006FB02: ror     ecx, 7
 * 000000014006FB05: xor     eax, r14d
 * 000000014006FB08: imul    eax, r12d
 * 000000014006FB0C: sub     eax, ecx
 * 000000014006FB0E: xor     r9d, eax
 * 000000014006FB11: mov     ecx, r9d
 * 000000014006FB14: mov     eax, r9d
 * 000000014006FB17: xor     ecx, esi
 * 000000014006FB19: ror     eax, 10h
 * 000000014006FB1C: rol     ecx, 4
 * 000000014006FB1F: imul    ecx, r14d
 * 000000014006FB23: sub     ecx, eax
 * 000000014006FB25: xor     r8d, ecx
 * 000000014006FB28: mov     ecx, ebx
 * 000000014006FB2A: sub     ecx, r8d
 * 000000014006FB2D: mov     eax, r8d
 * 000000014006FB30: ror     ecx, 0Ah
 * 000000014006FB33: imul    ecx, r10d
 * 000000014006FB37: ror     eax, 4
 * 000000014006FB3A: add     ecx, eax
 * 000000014006FB3C: xor     r9d, ecx
 * 000000014006FB3F: mov     ecx, r9d
 * 000000014006FB42: mov     eax, r9d
 * 000000014006FB45: sub     ecx, ebx
 * 000000014006FB47: ror     eax, 9
 * 000000014006FB4A: ror     ecx, 4
 * 000000014006FB4D: imul    ecx, esi
 * 000000014006FB50: xor     ecx, eax
 * 000000014006FB52: xor     r8d, ecx
 * 000000014006FB55: mov     ecx, dword ptr [rbp+1170h+var_7F0+4]
 * 000000014006FB5B: xor     ecx, r8d
 * 000000014006FB5E: lea     r13, [r13+8]
 * 000000014006FB62: rol     ecx, 8
 * 000000014006FB65: mov     eax, r8d
 * 000000014006FB68: imul    ecx, r12d
 * 000000014006FB6C: rol     eax, 2
 * 000000014006FB6F: sub     ecx, eax
 * 000000014006FB71: xor     r9d, ecx
 * 000000014006FB74: mov     ecx, dword ptr [rbp+1170h+var_7F0+4]
 * 000000014006FB7A: sub     ecx, r9d
 * 000000014006FB7D: mov     eax, r9d
 * 000000014006FB80: ror     ecx, 0Bh
 * 000000014006FB83: imul    ecx, r14d
 * 000000014006FB87: ror     eax, 0Ch
 * 000000014006FB8A: sub     ecx, eax
 * 000000014006FB8C: xor     r8d, ecx
 * 000000014006FB8F: mov     ecx, r14d
 * 000000014006FB92: xor     ecx, r8d
 * 000000014006FB95: mov     eax, r8d
 * 000000014006FB98: xor     r8d, ebx
 * 000000014006FB9B: imul    ecx, r10d
 * 000000014006FB9F: xor     r8d, dword ptr [rbp+1170h+var_7F0+4]
 * 000000014006FBA6: shr     eax, 8
 * 000000014006FBA9: xor     ecx, eax
 * 000000014006FBAB: xor     r9d, ecx
 * 000000014006FBAE: xor     r8d, r9d
 * 000000014006FBB1: xor     r9d, dword ptr [rbp+1170h+var_11D8]
 * 000000014006FBB5: xor     r8d, dword ptr [rbp+1170h+Src]
 * 000000014006FBB9: mov     [r13-0Ch], r9b
 * 000000014006FBBD: mov     [r13-8], r8b
 * 000000014006FBC1: ror     r9d, 8
 * 000000014006FBC5: mov     [r13-0Dh], r9b
 * 000000014006FBC9: ror     r8d, 8
 * 000000014006FBCD: mov     [r13-9], r8b
 * 000000014006FBD1: ror     r9d, 8
 * 000000014006FBD5: mov     [r13-0Eh], r9b
 * 000000014006FBD9: ror     r8d, 8
 * 000000014006FBDD: mov     [r13-0Ah], r8b
 * 000000014006FBE1: ror     r9d, 8
 * 000000014006FBE5: ror     r8d, 8
 * 000000014006FBE9: mov     [r13-0Fh], r9b
 * 000000014006FBED: mov     [r13-0Bh], r8b
 * 000000014006FBF1: ror     r8d, 8
 * 000000014006FBF5: ror     r9d, 8
 * 000000014006FBF9: mov     dword ptr [rbp+1170h+var_11D8], edi
 * 000000014006FBFC: mov     dword ptr [rbp+1170h+Src], edx
 * 000000014006FBFF: sub     r11, 1
 * 000000014006FC03: jnz     loc_14006F96A
 * 000000014006FC09: mov     r12d, [rbp+1170h+var_10C0]
 * 000000014006FC10: xor     r14d, r14d
 * 000000014006FC13: mov     r15, [rbp+1170h+var_11B8]
 * 000000014006FC17: mov     r13, [rsp+1270h+var_1210]
 * 000000014006FC1C: mov     r10, [rsp+1270h+lpModuleName]
 * 000000014006FC21: mov     rcx, [rbp+1170h+var_1170]
 * 000000014006FC25: lea     r8, [r10+8]
 * 000000014006FC29: movzx   eax, byte ptr [rbp+1170h+var_1188]
 * 000000014006FC2D: mov     rbx, [rbp+1170h+var_11E8]
 * 000000014006FC31: mov     [rbp+1170h+var_E30], r8
 * 000000014006FC38: mov     [rcx+r10], rax
 * 000000014006FC3C: mov     [rbp+1170h+var_E28], 8
 * 000000014006FC47: mov     [rbp+1170h+var_E20], 0A0h
 * 000000014006FC52: call    cs:__imp_GetProcessHeap
 * 000000014006FC59: nop     dword ptr [rax+rax+00h]
 * 000000014006FC5E: mov     edx, 8; dwFlags
 * 000000014006FC63: mov     rcx, rax; hHeap
 * 000000014006FC66: lea     r8d, [rdx+28h]; dwBytes
 * 000000014006FC6A: call    cs:__imp_HeapAlloc
 * 000000014006FC71: nop     dword ptr [rax+rax+00h]
 * 000000014006FC76: mov     [rbp+1170h+var_11E8], rax
 * 000000014006FC7A: mov     rdi, rax
 * 000000014006FC7D: test    rax, rax
 * 000000014006FC80: jnz     short loc_14006FC8F
 * 000000014006FC82: mov     edi, 0C0000017h
 * 000000014006FC87: mov     rax, r14
 * 000000014006FC8A: jmp     loc_14006FED1
 * 000000014006FC8F: mov     eax, dword ptr [rbp+1170h+var_11A8]
 * 000000014006FC92: mov     [rdi], eax
 * 000000014006FC94: call    cs:__imp_GetProcessHeap
 * 000000014006FC9B: nop     dword ptr [rax+rax+00h]
 * 000000014006FCA0: mov     r8, [rbp+1170h+var_11A8]
 * 000000014006FCA4: mov     edx, 8; dwFlags
 * 000000014006FCA9: mov     r8d, r8d; dwBytes
 * 000000014006FCAC: mov     rcx, rax; hHeap
 * 000000014006FCAF: call    cs:__imp_HeapAlloc
 * 000000014006FCB6: nop     dword ptr [rax+rax+00h]
 * 000000014006FCBB: test    rax, rax
 * 000000014006FCBE: jz      loc_14006FDEE
 * 000000014006FCC4: mov     r8, [rbp+1170h+var_11A8]
 * 000000014006FCC8: mov     rcx, rax; void *
 * 000000014006FCCB: mov     rdx, [rbp+1170h+var_1170]; Src
 * 000000014006FCCF: mov     r8d, r8d; Size
 * 000000014006FCD2: mov     [rdi+8], rax
 * 000000014006FCD6: mov     [rsp+1270h+var_1210], rdi
 * 000000014006FCDB: call    memcpy_0
 * 000000014006FCE0: mov     rax, rdi
 * 000000014006FCE3: mov     [rbp+1170h+var_11E8], rdi
 * 000000014006FCE7: mov     ecx, 10h
 * 000000014006FCEC: mov     dword ptr [rax+rcx], 0A0h
 * 000000014006FCF3: call    cs:__imp_GetProcessHeap
 * 000000014006FCFA: nop     dword ptr [rax+rax+00h]
 * 000000014006FCFF: mov     edx, 8; dwFlags
 * 000000014006FD04: mov     r8d, 0A0h; dwBytes
 * 000000014006FD0A: mov     rcx, rax; hHeap
 * 000000014006FD0D: call    cs:__imp_HeapAlloc
 * 000000014006FD14: nop     dword ptr [rax+rax+00h]
 * 000000014006FD19: test    rax, rax
 * 000000014006FD1C: jnz     short loc_14006FD2A
 * 000000014006FD1E: mov     rax, rdi
 * 000000014006FD21: mov     [rbp+1170h+var_11E8], rax
 * 000000014006FD25: jmp     loc_14006FDF2
 * 000000014006FD2A: mov     [rdi+18h], rax
 * 000000014006FD2E: mov     rcx, rax
 * 000000014006FD31: lea     rax, __ImageBase
 * 000000014006FD38: movups  xmm0, rva xmmword_1400E0AA0[rax]
 * 000000014006FD3F: lea     rax, rva xmmword_1400E0AA0[rax]
 * 000000014006FD46: movups  xmmword ptr [rcx], xmm0
 * 000000014006FD49: movups  xmm1, xmmword ptr [rax+10h]
 * 000000014006FD4D: movups  xmmword ptr [rcx+10h], xmm1
 * 000000014006FD51: movups  xmm0, xmmword ptr [rax+20h]
 * 000000014006FD55: movups  xmmword ptr [rcx+20h], xmm0
 * 000000014006FD59: movups  xmm1, xmmword ptr [rax+30h]
 * 000000014006FD5D: movups  xmmword ptr [rcx+30h], xmm1
 * 000000014006FD61: movups  xmm0, xmmword ptr [rax+40h]
 * 000000014006FD65: movups  xmmword ptr [rcx+40h], xmm0
 * 000000014006FD69: movups  xmm1, xmmword ptr [rax+50h]
 * 000000014006FD6D: movups  xmmword ptr [rcx+50h], xmm1
 * 000000014006FD71: movups  xmm0, xmmword ptr [rax+60h]
 * 000000014006FD75: movups  xmmword ptr [rcx+60h], xmm0
 * 000000014006FD79: movups  xmm1, xmmword ptr [rax+70h]
 * 000000014006FD7D: movups  xmmword ptr [rcx+70h], xmm1
 * 000000014006FD81: movups  xmm0, xmmword ptr [rax+80h]
 * 000000014006FD88: movups  xmmword ptr [rcx+80h], xmm0
 * 000000014006FD8F: movups  xmm1, xmmword ptr [rax+90h]
 * 000000014006FD96: mov     rax, rdi
 * 000000014006FD99: movups  xmmword ptr [rcx+90h], xmm1
 * 000000014006FDA0: mov     dword ptr [rax+20h], 8
 * 000000014006FDA7: call    cs:__imp_GetProcessHeap
 * 000000014006FDAE: nop     dword ptr [rax+rax+00h]
 * 000000014006FDB3: mov     edx, 8; dwFlags
 * 000000014006FDB8: mov     rcx, rax; hHeap
 * 000000014006FDBB: mov     r8d, edx; dwBytes
 * 000000014006FDBE: call    cs:__imp_HeapAlloc
 * 000000014006FDC5: nop     dword ptr [rax+rax+00h]
 * 000000014006FDCA: test    rax, rax
 * 000000014006FDCD: jz      short loc_14006FDEE
 * 000000014006FDCF: mov     rdx, rdi
 * 000000014006FDD2: mov     rcx, rax
 * 000000014006FDD5: mov     edi, r14d
 * 000000014006FDD8: mov     [rdx+28h], rax
 * 000000014006FDDC: mov     rax, cs:qword_1400E0B40
 * 000000014006FDE3: mov     [rcx], rax
 * 000000014006FDE6: mov     rax, rdx
 * 000000014006FDE9: jmp     loc_14006FECC
 * 000000014006FDEE: mov     rax, [rbp+1170h+var_11E8]
 * 000000014006FDF2: mov     edi, 0C0000017h
 * 000000014006FDF7: mov     rcx, [rax+8]
 * 000000014006FDFB: mov     [rsp+1270h+var_1208], r14
 * 000000014006FE00: mov     [rsp+1270h+var_1210], rcx
 * 000000014006FE05: test    rcx, rcx
 * 000000014006FE08: jz      short loc_14006FE34
 * 000000014006FE0A: call    cs:__imp_GetProcessHeap
 * 000000014006FE11: nop     dword ptr [rax+rax+00h]
 * 000000014006FE16: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 000000014006FE1B: xor     edx, edx; dwFlags
 * 000000014006FE1D: mov     rcx, rax; hHeap
 * 000000014006FE20: call    cs:__imp_HeapFree
 * 000000014006FE27: nop     dword ptr [rax+rax+00h]
 * 000000014006FE2C: mov     rax, [rbp+1170h+var_11E8]
 * 000000014006FE30: mov     [rax+8], r14
 * 000000014006FE34: mov     rcx, [rax+18h]
 * 000000014006FE38: mov     [rsp+1270h+var_1210], rcx
 * 000000014006FE3D: test    rcx, rcx
 * 000000014006FE40: jz      short loc_14006FE6C
 * 000000014006FE42: call    cs:__imp_GetProcessHeap
 * 000000014006FE49: nop     dword ptr [rax+rax+00h]
 * 000000014006FE4E: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 000000014006FE53: xor     edx, edx; dwFlags
 * 000000014006FE55: mov     rcx, rax; hHeap
 * 000000014006FE58: call    cs:__imp_HeapFree
 * 000000014006FE5F: nop     dword ptr [rax+rax+00h]
 * 000000014006FE64: mov     rax, [rbp+1170h+var_11E8]
 * 000000014006FE68: mov     [rax+18h], r14
 * 000000014006FE6C: mov     rax, [rax+28h]
 * 000000014006FE70: mov     [rsp+1270h+var_1210], rax
 * 000000014006FE75: test    rax, rax
 * 000000014006FE78: jz      short loc_14006FEA4
 * 000000014006FE7A: call    cs:__imp_GetProcessHeap
 * 000000014006FE81: nop     dword ptr [rax+rax+00h]
 * 000000014006FE86: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 000000014006FE8B: xor     edx, edx; dwFlags
 * 000000014006FE8D: mov     rcx, rax; hHeap
 * 000000014006FE90: call    cs:__imp_HeapFree
 * 000000014006FE97: nop     dword ptr [rax+rax+00h]
 * 000000014006FE9C: mov     rax, [rbp+1170h+var_11E8]
 * 000000014006FEA0: mov     [rax+28h], r14
 * 000000014006FEA4: call    cs:__imp_GetProcessHeap
 * 000000014006FEAB: nop     dword ptr [rax+rax+00h]
 * 000000014006FEB0: mov     r8, [rbp+1170h+var_11E8]; lpMem
 * 000000014006FEB4: xor     edx, edx; dwFlags
 * 000000014006FEB6: mov     rcx, rax; hHeap
 * 000000014006FEB9: call    cs:__imp_HeapFree
 * 000000014006FEC0: nop     dword ptr [rax+rax+00h]
 * 000000014006FEC5: mov     rax, r14
 * 000000014006FEC8: test    edi, edi
 * 000000014006FECA: js      short loc_14006FED1
 * 000000014006FECC: mov     [rsp+1270h+var_1208], r14
 * 000000014006FED1: mov     [rbp+1170h+dwBytes], rax
 * 000000014006FED5: call    cs:__imp_GetProcessHeap
 * 000000014006FEDC: nop     dword ptr [rax+rax+00h]
 * 000000014006FEE1: mov     r8, [rbp+1170h+var_1170]; lpMem
 * 000000014006FEE5: xor     edx, edx; dwFlags
 * 000000014006FEE7: mov     rcx, rax; hHeap
 * 000000014006FEEA: call    cs:__imp_HeapFree
 * 000000014006FEF1: nop     dword ptr [rax+rax+00h]
 * 000000014006FEF6: mov     rax, [rsp+1270h+var_1208]
 * 000000014006FEFB: test    rax, rax
 * 000000014006FEFE: jz      loc_14006FFDB
 * 000000014006FF04: mov     rcx, [rax+8]
 * 000000014006FF08: mov     [rsp+1270h+var_1210], rcx
 * 000000014006FF0D: test    rcx, rcx
 * 000000014006FF10: jz      short loc_14006FF3D
 * 000000014006FF12: call    cs:__imp_GetProcessHeap
 * 000000014006FF19: nop     dword ptr [rax+rax+00h]
 * 000000014006FF1E: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 000000014006FF23: xor     edx, edx; dwFlags
 * 000000014006FF25: mov     rcx, rax; hHeap
 * 000000014006FF28: call    cs:__imp_HeapFree
 * 000000014006FF2F: nop     dword ptr [rax+rax+00h]
 * 000000014006FF34: mov     rax, [rsp+1270h+var_1208]
 * 000000014006FF39: mov     [rax+8], r14
 * 000000014006FF3D: mov     rcx, [rax+18h]
 * 000000014006FF41: mov     [rsp+1270h+var_1210], rcx
 * 000000014006FF46: test    rcx, rcx
 * 000000014006FF49: jz      short loc_14006FF76
 * 000000014006FF4B: call    cs:__imp_GetProcessHeap
 * 000000014006FF52: nop     dword ptr [rax+rax+00h]
 * 000000014006FF57: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 000000014006FF5C: xor     edx, edx; dwFlags
 * 000000014006FF5E: mov     rcx, rax; hHeap
 * 000000014006FF61: call    cs:__imp_HeapFree
 * 000000014006FF68: nop     dword ptr [rax+rax+00h]
 * 000000014006FF6D: mov     rax, [rsp+1270h+var_1208]
 * 000000014006FF72: mov     [rax+18h], r14
 * 000000014006FF76: mov     rax, [rax+28h]
 * 000000014006FF7A: mov     [rsp+1270h+var_1210], rax
 * 000000014006FF7F: test    rax, rax
 * 000000014006FF82: jz      short loc_14006FFAF
 * 000000014006FF84: call    cs:__imp_GetProcessHeap
 * 000000014006FF8B: nop     dword ptr [rax+rax+00h]
 * 000000014006FF90: mov     r8, [rsp+1270h+var_1210]; lpMem
 * 000000014006FF95: xor     edx, edx; dwFlags
 * 000000014006FF97: mov     rcx, rax; hHeap
 * 000000014006FF9A: call    cs:__imp_HeapFree
 * 000000014006FFA1: nop     dword ptr [rax+rax+00h]
 * 000000014006FFA6: mov     rax, [rsp+1270h+var_1208]
 * 000000014006FFAB: mov     [rax+28h], r14
 * 000000014006FFAF: call    cs:__imp_GetProcessHeap
 * 000000014006FFB6: nop     dword ptr [rax+rax+00h]
 * 000000014006FFBB: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 000000014006FFC0: xor     edx, edx; dwFlags
 * 000000014006FFC2: mov     rcx, rax; hHeap
 * 000000014006FFC5: call    cs:__imp_HeapFree
 * 000000014006FFCC: nop     dword ptr [rax+rax+00h]
 * 000000014006FFD1: mov     r9, [rbp+1170h+dwBytes]
 * 000000014006FFD5: mov     [rbp+1170h+dwBytes], r9
 * 000000014006FFD9: jmp     short loc_14006FFDF
 * 000000014006FFDB: mov     r9, [rbp+1170h+dwBytes]
 * 000000014006FFDF: or      edi, 10000000h
 * 000000014006FFE5: mov     [rsp+1270h+lpModuleName], r9
 * 000000014006FFEA: jl      loc_1400700DE
 * 000000014006FFF0: mov     edx, [r9]
 * 000000014006FFF3: lea     r8, [rbp+1170h+var_1064]
 * 000000014006FFFA: mov     r10d, 4
 * 0000000140070000: mov     [rbp+1170h+var_11E8], r9
 * 0000000140070004: mov     ecx, r10d
 * 0000000140070007: mov     dword ptr [rbp+1170h+var_1064], r10d
 * 000000014007000E: call    RtlUIntAdd
 * 0000000140070013: mov     edi, eax
 * 0000000140070015: test    eax, eax
 * 0000000140070017: js      short loc_14007008F
 * 0000000140070019: mov     ecx, dword ptr [rbp+1170h+var_1064]
 * 000000014007001F: lea     r8, [rbp+1170h+var_1064]
 * 0000000140070026: mov     edx, r10d
 * 0000000140070029: call    RtlUIntAdd
 * 000000014007002E: mov     edi, eax
 * 0000000140070030: test    eax, eax
 * 0000000140070032: js      short loc_14007008F
 * 0000000140070034: mov     edx, [r9+10h]
 * 0000000140070038: lea     r8, [rbp+1170h+var_1064]
 * 000000014007003F: mov     ecx, dword ptr [rbp+1170h+var_1064]
 * 0000000140070045: call    RtlUIntAdd
 * 000000014007004A: mov     edi, eax
 * 000000014007004C: test    eax, eax
 * 000000014007004E: js      short loc_14007008F
 * 0000000140070050: mov     ecx, dword ptr [rbp+1170h+var_1064]
 * 0000000140070056: lea     r8, [rbp+1170h+var_1064]
 * 000000014007005D: mov     edx, r10d
 * 0000000140070060: call    RtlUIntAdd
 * 0000000140070065: mov     edi, eax
 * 0000000140070067: test    eax, eax
 * 0000000140070069: js      short loc_14007008F
 * 000000014007006B: mov     edx, [r9+20h]
 * 000000014007006F: lea     r8, [rbp+1170h+var_1064]
 * 0000000140070076: mov     ecx, dword ptr [rbp+1170h+var_1064]
 * 000000014007007C: call    RtlUIntAdd
 * 0000000140070081: mov     edi, eax
 * 0000000140070083: test    eax, eax
 * 0000000140070085: js      short loc_14007008F
 * 0000000140070087: mov     eax, dword ptr [rbp+1170h+var_1064]
 * 000000014007008D: jmp     short loc_14007009D
 * 000000014007008F: test    edi, edi
 * 0000000140070091: js      loc_140070377
 * 0000000140070097: mov     eax, dword ptr [rbp+1170h+var_1064+4]
 * 000000014007009D: mov     dword ptr [rbp+1170h+Src], eax
 * 00000001400700A0: mov     edi, eax
 * 00000001400700A2: call    cs:__imp_GetProcessHeap
 * 00000001400700A9: nop     dword ptr [rax+rax+00h]
 * 00000001400700AE: mov     r8d, edi; dwBytes
 * 00000001400700B1: mov     edx, 8; dwFlags
 * 00000001400700B6: mov     rcx, rax; hHeap
 * 00000001400700B9: call    cs:__imp_HeapAlloc
 * 00000001400700C0: nop     dword ptr [rax+rax+00h]
 * 00000001400700C5: mov     [rbp+1170h+var_11A8], rax
 * 00000001400700C9: mov     rcx, rax
 * 00000001400700CC: test    rax, rax
 * 00000001400700CF: jnz     loc_1400701C4
 * 00000001400700D5: mov     r9, [rbp+1170h+dwBytes]
 * 00000001400700D9: mov     edi, 0D0000017h
 * 00000001400700DE: mov     r10, r14
 * 00000001400700E1: mov     r11, r14
 * 00000001400700E4: mov     rax, r14
 * 00000001400700E7: mov     rsi, r14
 * 00000001400700EA: test    rbx, rbx
 * 00000001400700ED: jz      short loc_14007011F
 * 00000001400700EF: call    cs:__imp_GetProcessHeap
 * 00000001400700F6: nop     dword ptr [rax+rax+00h]
 * 00000001400700FB: mov     r8, rbx; lpMem
 * 00000001400700FE: xor     edx, edx; dwFlags
 * 0000000140070100: mov     rcx, rax; hHeap
 * 0000000140070103: call    cs:__imp_HeapFree
 * 000000014007010A: nop     dword ptr [rax+rax+00h]
 * 000000014007010F: mov     r9, [rbp+1170h+dwBytes]
 * 0000000140070113: mov     r10, [rbp+1170h+var_1160]
 * 0000000140070117: mov     r11, [rbp+1170h+var_1150]
 * 000000014007011B: mov     rax, [rbp+1170h+var_1138]
 * 000000014007011F: test    r9, r9
 * 0000000140070122: jz      loc_14007194A
 * 0000000140070128: mov     rbx, [r9+8]
 * 000000014007012C: test    rbx, rbx
 * 000000014007012F: jz      short loc_140070159
 * 0000000140070131: call    cs:__imp_GetProcessHeap
 * 0000000140070138: nop     dword ptr [rax+rax+00h]
 * 000000014007013D: mov     r8, rbx; lpMem
 * 0000000140070140: xor     edx, edx; dwFlags
 * 0000000140070142: mov     rcx, rax; hHeap
 * 0000000140070145: call    cs:__imp_HeapFree
 * 000000014007014C: nop     dword ptr [rax+rax+00h]
 * 0000000140070151: mov     r9, [rbp+1170h+dwBytes]
 * 0000000140070155: mov     [r9+8], r14
 * 0000000140070159: mov     rbx, [r9+18h]
 * 000000014007015D: test    rbx, rbx
 * 0000000140070160: jz      short loc_14007018A
 * 0000000140070162: call    cs:__imp_GetProcessHeap
 * 0000000140070169: nop     dword ptr [rax+rax+00h]
 * 000000014007016E: mov     r8, rbx; lpMem
 * 0000000140070171: xor     edx, edx; dwFlags
 * 0000000140070173: mov     rcx, rax; hHeap
 * 0000000140070176: call    cs:__imp_HeapFree
 * 000000014007017D: nop     dword ptr [rax+rax+00h]
 * 0000000140070182: mov     r9, [rbp+1170h+dwBytes]
 * 0000000140070186: mov     [r9+18h], r14
 * 000000014007018A: mov     rbx, [r9+28h]
 * 000000014007018E: test    rbx, rbx
 * 0000000140070191: jz      loc_14007191A
 * 0000000140070197: call    cs:__imp_GetProcessHeap
 * 000000014007019E: nop     dword ptr [rax+rax+00h]
 * 00000001400701A3: mov     r8, rbx; lpMem
 * 00000001400701A6: xor     edx, edx; dwFlags
 * 00000001400701A8: mov     rcx, rax; hHeap
 * 00000001400701AB: call    cs:__imp_HeapFree
 * 00000001400701B2: nop     dword ptr [rax+rax+00h]
 * 00000001400701B7: mov     rbx, [rbp+1170h+dwBytes]
 * 00000001400701BB: mov     [rbx+28h], r14
 * 00000001400701BF: jmp     loc_14007191E
 * 00000001400701C4: mov     rax, [rsp+1270h+lpModuleName]
 * 00000001400701C9: lea     r8, [rbp+1170h+var_E18]
 * 00000001400701D0: mov     [rbp+1170h+dwBytes], rax
 * 00000001400701D4: mov     r9, rax
 * 00000001400701D7: mov     edx, 4
 * 00000001400701DC: mov     [rbp+1170h+var_E18], rcx
 * 00000001400701E3: mov     eax, [rax]
 * 00000001400701E5: mov     [rcx], eax
 * 00000001400701E7: call    RtlULongLongAdd
 * 00000001400701EC: mov     edi, eax
 * 00000001400701EE: test    eax, eax
 * 00000001400701F0: js      loc_14007034E
 * 00000001400701F6: mov     r8d, [r9]; Size
 * 00000001400701F9: mov     rdx, [r9+8]; Src
 * 00000001400701FD: mov     rcx, [rbp+1170h+var_E18]; void *
 * 0000000140070204: call    memcpy_0
 * 0000000140070209: mov     r9, [rbp+1170h+var_11E8]
 * 000000014007020D: lea     r8, [rbp+1170h+var_E18]
 * 0000000140070214: mov     rcx, [rbp+1170h+var_E18]
 * 000000014007021B: mov     edx, [r9]
 * 000000014007021E: call    RtlULongLongAdd
 * 0000000140070223: mov     r10, [rbp+1170h+var_11A8]
 * 0000000140070227: mov     edi, eax
 * 0000000140070229: mov     [rbp+1170h+var_1170], r10
 * 000000014007022D: mov     rax, r9
 * 0000000140070230: mov     [rbp+1170h+dwBytes], rax
 * 0000000140070234: mov     r11, rbx
 * 0000000140070237: test    edi, edi
 * 0000000140070239: js      loc_140070352
 * 000000014007023F: mov     rcx, [rbp+1170h+var_E18]
 * 0000000140070246: lea     r8, [rbp+1170h+var_E18]
 * 000000014007024D: mov     eax, [r9+10h]
 * 0000000140070251: mov     edx, 4
 * 0000000140070256: mov     [rcx], eax
 * 0000000140070258: call    RtlULongLongAdd
 * 000000014007025D: mov     edi, eax
 * 000000014007025F: mov     [rbp+1170h+var_1170], r10
 * 0000000140070263: mov     rax, r9
 * 0000000140070266: mov     [rbp+1170h+dwBytes], rax
 * 000000014007026A: test    edi, edi
 * 000000014007026C: js      loc_140070352
 * 0000000140070272: mov     r8d, [r9+10h]; Size
 * 0000000140070276: mov     rdx, [r9+18h]; Src
 * 000000014007027A: mov     rcx, [rbp+1170h+var_E18]; void *
 * 0000000140070281: call    memcpy_0
 * 0000000140070286: mov     r9, [rbp+1170h+var_11E8]
 * 000000014007028A: lea     r8, [rbp+1170h+var_E18]
 * 0000000140070291: mov     rcx, [rbp+1170h+var_E18]
 * 0000000140070298: mov     edx, [r9+10h]
 * 000000014007029C: call    RtlULongLongAdd
 * 00000001400702A1: mov     r10, [rbp+1170h+var_11A8]
 * 00000001400702A5: mov     edi, eax
 * 00000001400702A7: mov     [rbp+1170h+var_1170], r10
 * 00000001400702AB: mov     rax, r9
 * 00000001400702AE: mov     [rbp+1170h+dwBytes], rax
 * 00000001400702B2: mov     r11, rbx
 * 00000001400702B5: test    edi, edi
 * 00000001400702B7: js      loc_140070352
 * 00000001400702BD: mov     rcx, [rbp+1170h+var_E18]
 * 00000001400702C4: lea     r8, [rbp+1170h+var_E18]
 * 00000001400702CB: mov     eax, [r9+20h]
 * 00000001400702CF: mov     edx, 4
 * 00000001400702D4: mov     [rcx], eax
 * 00000001400702D6: call    RtlULongLongAdd
 * 00000001400702DB: mov     edi, eax
 * 00000001400702DD: mov     [rbp+1170h+var_1170], r10
 * 00000001400702E1: mov     rax, r9
 * 00000001400702E4: mov     [rbp+1170h+dwBytes], rax
 * 00000001400702E8: test    edi, edi
 * 00000001400702EA: js      short loc_140070352
 * 00000001400702EC: mov     r8d, [r9+20h]; Size
 * 00000001400702F0: mov     rdx, [r9+28h]; Src
 * 00000001400702F4: mov     rcx, [rbp+1170h+var_E18]; void *
 * 00000001400702FB: call    memcpy_0
 * 0000000140070300: mov     rax, [rbp+1170h+var_11E8]
 * 0000000140070304: lea     r8, [rbp+1170h+var_E18]
 * 000000014007030B: mov     rcx, [rbp+1170h+var_E18]
 * 0000000140070312: mov     edx, [rax+20h]
 * 0000000140070315: call    RtlULongLongAdd
 * 000000014007031A: mov     r9, [rsp+1270h+lpModuleName]
 * 000000014007031F: mov     edi, eax
 * 0000000140070321: mov     rax, [rbp+1170h+var_11A8]
 * 0000000140070325: mov     r8, r13
 * 0000000140070328: mov     [rbp+1170h+var_1170], rax
 * 000000014007032C: mov     rdx, r15
 * 000000014007032F: mov     [rbp+1170h+dwBytes], r9
 * 0000000140070333: mov     rcx, rbx
 * 0000000140070336: test    edi, edi
 * 0000000140070338: js      short loc_140070352
 * 000000014007033A: mov     r10, rax
 * 000000014007033D: mov     [rbp+1170h+var_1160], rax
 * 0000000140070341: mov     eax, dword ptr [rbp+1170h+Src]
 * 0000000140070344: mov     dword ptr [rsp+1270h+var_11F8], eax
 * 0000000140070348: mov     [rbp+1170h+dwBytes], r9
 * 000000014007034C: jmp     short loc_14007037A
 * 000000014007034E: mov     [rbp+1170h+var_1170], rcx
 * 0000000140070352: call    cs:__imp_GetProcessHeap
 * 0000000140070359: nop     dword ptr [rax+rax+00h]
 * 000000014007035E: mov     r8, [rbp+1170h+var_1170]; lpMem
 * 0000000140070362: xor     edx, edx; dwFlags
 * 0000000140070364: mov     rcx, rax; hHeap
 * 0000000140070367: call    cs:__imp_HeapFree
 * 000000014007036E: nop     dword ptr [rax+rax+00h]
 * 0000000140070373: mov     r9, [rbp+1170h+dwBytes]
 * 0000000140070377: mov     r10, r14
 * 000000014007037A: or      edi, 10000000h
 * 0000000140070380: jl      loc_1400700E1
 * 0000000140070386: mov     [rbp+1170h+var_105C], 8
 * 0000000140070390: mov     edx, dword ptr [rbp+1170h+lpMem]
 * 0000000140070393: lea     r8, [rbp+1170h+var_105C]
 * 000000014007039A: mov     ecx, 8
 * 000000014007039F: call    RtlUIntAdd
 * 00000001400703A4: mov     edi, eax
 * 00000001400703A6: or      edi, 10000000h
 * 00000001400703AC: jl      loc_140070618
 * 00000001400703B2: mov     eax, [rbp+1170h+var_105C]
 * 00000001400703B8: lea     rcx, [rax+7]
 * 00000001400703BC: and     ecx, 0FFFFFFF8h
 * 00000001400703BF: cmp     ecx, eax
 * 00000001400703C1: jnb     short loc_1400703CD
 * 00000001400703C3: mov     edi, 0C0000095h
 * 00000001400703C8: jmp     loc_1400700E1
 * 00000001400703CD: mov     [rbp+1170h+var_1058], ecx
 * 00000001400703D3: mov     [rbp+1170h+var_1160], r10
 * 00000001400703D7: lea     r8, [rbp+1170h+var_1058]
 * 00000001400703DE: mov     [rbp+1170h+dwBytes], r9
 * 00000001400703E2: mov     edx, 8
 * 00000001400703E7: call    RtlUIntAdd
 * 00000001400703EC: mov     edi, eax
 * 00000001400703EE: test    eax, eax
 * 00000001400703F0: js      loc_1400700E1
 * 00000001400703F6: cmp     [rbp+1170h+var_CDC+4], 0
 * 00000001400703FE: mov     eax, dword ptr [rsp+1270h+var_11F8]
 * 0000000140070402: mov     dword ptr [rsp+1270h+var_11F8], eax
 * 0000000140070406: mov     [rbp+1170h+dwBytes], r9
 * 000000014007040A: mov     [rbp+1170h+var_1160], r10
 * 000000014007040E: jnz     short loc_14007041A
 * 0000000140070410: mov     edi, 0C000000Dh
 * 0000000140070415: jmp     loc_1400700E1
 * 000000014007041A: cmp     [rbp+1170h+var_CE0], 1
 * 0000000140070421: mov     [rbp+1170h+dwBytes], r9
 * 0000000140070425: mov     [rbp+1170h+var_1160], r10
 * 0000000140070429: ja      short loc_140070435
 * 000000014007042B: mov     edi, 0C000000Dh
 * 0000000140070430: jmp     loc_1400700E1
 * 0000000140070435: mov     rcx, [rbp+1170h+var_CDC+4]
 * 000000014007043C: mov     r11d, r14d
 * 000000014007043F: mov     [rbp+1170h+var_E10], rcx
 * 0000000140070446: mov     eax, [rcx]
 * 0000000140070448: lea     r8, [rbp+1170h+var_E10]
 * 000000014007044F: mov     edx, 4
 * 0000000140070454: mov     dword ptr [rbp+1170h+lpMem], eax
 * 0000000140070457: call    RtlULongLongAdd
 * 000000014007045C: mov     edi, eax
 * 000000014007045E: test    eax, eax
 * 0000000140070460: js      loc_1400700E1
 * 0000000140070466: mov     edx, dword ptr [rbp+1170h+lpMem]
 * 0000000140070469: lea     r8, [rbp+1170h+var_E10]
 * 0000000140070470: mov     rcx, [rbp+1170h+var_E10]
 * 0000000140070477: call    RtlULongLongAdd
 * 000000014007047C: mov     edi, eax
 * 000000014007047E: test    eax, eax
 * 0000000140070480: js      loc_1400700E1
 * 0000000140070486: mov     rcx, [rbp+1170h+var_E10]
 * 000000014007048D: inc     r11d
 * 0000000140070490: cmp     r11d, 1
 * 0000000140070494: jb      short loc_140070446
 * 0000000140070496: mov     eax, [rcx]
 * 0000000140070498: lea     r8, [rbp+1170h+var_E10]
 * 000000014007049F: mov     edx, 4
 * 00000001400704A4: mov     dword ptr [rbp+1170h+lpMem], eax
 * 00000001400704A7: call    RtlULongLongAdd
 * 00000001400704AC: mov     edi, eax
 * 00000001400704AE: test    eax, eax
 * 00000001400704B0: js      loc_1400700E1
 * 00000001400704B6: cmp     [rbp+1170h+var_CDC+4], 0
 * 00000001400704BE: jnz     short loc_1400704CA
 * 00000001400704C0: mov     edi, 0C000000Dh
 * 00000001400704C5: jmp     loc_1400700E1
 * 00000001400704CA: cmp     [rbp+1170h+var_CE0], 2
 * 00000001400704D1: ja      short loc_1400704DD
 * 00000001400704D3: mov     edi, 0C000000Dh
 * 00000001400704D8: jmp     loc_1400700E1
 * 00000001400704DD: mov     rcx, [rbp+1170h+var_CDC+4]
 * 00000001400704E4: mov     r11d, r14d
 * 00000001400704E7: mov     [rbp+1170h+var_E08], rcx
 * 00000001400704EE: mov     eax, [rcx]
 * 00000001400704F0: lea     r8, [rbp+1170h+var_E08]
 * 00000001400704F7: mov     edx, 4
 * 00000001400704FC: mov     dword ptr [rbp+1170h+Src], eax
 * 00000001400704FF: call    RtlULongLongAdd
 * 0000000140070504: mov     edi, eax
 * 0000000140070506: test    eax, eax
 * 0000000140070508: js      loc_1400700E1
 * 000000014007050E: mov     edx, dword ptr [rbp+1170h+Src]
 * 0000000140070511: lea     r8, [rbp+1170h+var_E08]
 * 0000000140070518: mov     rcx, [rbp+1170h+var_E08]
 * 000000014007051F: call    RtlULongLongAdd
 * 0000000140070524: mov     edi, eax
 * 0000000140070526: test    eax, eax
 * 0000000140070528: js      loc_1400700E1
 * 000000014007052E: mov     rcx, [rbp+1170h+var_E08]
 * 0000000140070535: inc     r11d
 * 0000000140070538: cmp     r11d, 2
 * 000000014007053C: jb      short loc_1400704EE
 * 000000014007053E: mov     r11d, [rcx]
 * 0000000140070541: lea     r8, [rbp+1170h+var_E08]
 * 0000000140070548: mov     edx, 4
 * 000000014007054D: call    RtlULongLongAdd
 * 0000000140070552: mov     edi, eax
 * 0000000140070554: test    eax, eax
 * 0000000140070556: js      loc_1400700E1
 * 000000014007055C: mov     edx, [rbp+1170h+var_1058]
 * 0000000140070562: lea     r8, [rbp+1170h+var_1054]
 * 0000000140070569: mov     eax, 4
 * 000000014007056E: mov     ecx, eax
 * 0000000140070570: mov     dword ptr [rbp+1170h+var_1054], eax
 * 0000000140070576: call    RtlUIntAdd
 * 000000014007057B: mov     edi, eax
 * 000000014007057D: test    eax, eax
 * 000000014007057F: js      short loc_1400705F6
 * 0000000140070581: mov     edx, ecx
 * 0000000140070583: lea     r8, [rbp+1170h+var_1054]
 * 000000014007058A: mov     ecx, dword ptr [rbp+1170h+var_1054]
 * 0000000140070590: call    RtlUIntAdd
 * 0000000140070595: mov     edi, eax
 * 0000000140070597: test    eax, eax
 * 0000000140070599: js      short loc_1400705F6
 * 000000014007059B: mov     edx, dword ptr [rbp+1170h+lpMem]
 * 000000014007059E: lea     r8, [rbp+1170h+var_1054]
 * 00000001400705A5: mov     ecx, dword ptr [rbp+1170h+var_1054]
 * 00000001400705AB: call    RtlUIntAdd
 * 00000001400705B0: mov     edi, eax
 * 00000001400705B2: test    eax, eax
 * 00000001400705B4: js      short loc_1400705F6
 * 00000001400705B6: mov     ecx, dword ptr [rbp+1170h+var_1054]
 * 00000001400705BC: lea     r8, [rbp+1170h+var_1054]
 * 00000001400705C3: mov     edx, 4
 * 00000001400705C8: call    RtlUIntAdd
 * 00000001400705CD: mov     edi, eax
 * 00000001400705CF: test    eax, eax
 * 00000001400705D1: js      short loc_1400705F6
 * 00000001400705D3: mov     ecx, dword ptr [rbp+1170h+var_1054]
 * 00000001400705D9: lea     r8, [rbp+1170h+var_1054]
 * 00000001400705E0: mov     edx, r11d
 * 00000001400705E3: call    RtlUIntAdd
 * 00000001400705E8: mov     edi, eax
 * 00000001400705EA: test    eax, eax
 * 00000001400705EC: js      short loc_1400705F6
 * 00000001400705EE: mov     eax, dword ptr [rbp+1170h+var_1054]
 * 00000001400705F4: jmp     short loc_140070604
 * 00000001400705F6: test    edi, edi
 * 00000001400705F8: js      loc_1400700E1
 * 00000001400705FE: mov     eax, dword ptr [rbp+1170h+var_1054+4]
 * 0000000140070604: mov     dword ptr [rbp+1170h+var_11C0], eax
 * 0000000140070607: cmp     eax, 400000h
 * 000000014007060C: jbe     short loc_140070623
 * 000000014007060E: mov     edi, 8000FFFFh
 * 0000000140070613: jmp     loc_1400700E1
 * 0000000140070618: test    edi, edi
 * 000000014007061A: js      loc_1400700E1
 * 0000000140070620: mov     eax, dword ptr [rbp+1170h+var_11C0]
 * 0000000140070623: mov     [rsp+1270h+var_1210], r10
 * 0000000140070628: mov     [rsp+1270h+var_1208], r15
 * 000000014007062D: mov     [rsp+1270h+lpModuleName], r13
 * 0000000140070632: mov     [rbp+1170h+var_11E8], r9
 * 0000000140070636: mov     edi, eax
 * 0000000140070638: call    cs:__imp_GetProcessHeap
 * 000000014007063F: nop     dword ptr [rax+rax+00h]
 * 0000000140070644: mov     r8d, edi; dwBytes
 * 0000000140070647: mov     edx, 8; dwFlags
 * 000000014007064C: mov     rcx, rax; hHeap
 * 000000014007064F: call    cs:__imp_HeapAlloc
 * 0000000140070656: nop     dword ptr [rax+rax+00h]
 * 000000014007065B: test    rax, rax
 * 000000014007065E: jnz     short loc_140070672
 * 0000000140070660: mov     r9, [rbp+1170h+dwBytes]
 * 0000000140070664: mov     edi, 0D0000017h
 * 0000000140070669: mov     r10, [rbp+1170h+var_1160]
 * 000000014007066D: jmp     loc_1400700E1
 * 0000000140070672: mov     r11, rax
 * 0000000140070675: mov     [rbp+1170h+var_1150], rax
 * 0000000140070679: mov     rax, [rsp+1270h+var_1210]
 * 000000014007067E: test    rax, rax
 * 0000000140070681: jnz     short loc_1400706A0
 * 0000000140070683: mov     r9, [rbp+1170h+var_11E8]
 * 0000000140070687: mov     edi, 80070057h
 * 000000014007068C: mov     [rbp+1170h+dwBytes], r9
 * 0000000140070690: mov     [rbp+1170h+var_1150], r11
 * 0000000140070694: mov     [rbp+1170h+var_1160], rax
 * 0000000140070698: mov     r10, rax
 * 000000014007069B: jmp     loc_1400700E4
 * 00000001400706A0: mov     [rbp+1170h+var_C70], rax
 * 00000001400706A7: lea     r8, [rbp+1170h+hModule]; phModule
 * 00000001400706AE: mov     eax, dword ptr [rsp+1270h+var_11F8]
 * 00000001400706B2: lea     rdx, ModuleName; "ntdll.dll"
 * 00000001400706B9: mov     [rbp+1170h+var_C60], eax
 * 00000001400706BF: mov     ecx, 1; dwFlags
 * 00000001400706C4: mov     eax, dword ptr [rbp+1170h+var_11C0]
 * 00000001400706C7: mov     [rbp+1170h+var_C5C], eax
 * 00000001400706CD: mov     [rbp+1170h+var_C68], r11
 * 00000001400706D4: mov     [rbp+1170h+var_C58], r14d
 * 00000001400706DB: call    cs:__imp_GetModuleHandleExW
 * 00000001400706E2: nop     dword ptr [rax+rax+00h]
 * 00000001400706E7: test    eax, eax
 * 00000001400706E9: jz      loc_140070787
 * 00000001400706EF: mov     rcx, [rbp+1170h+hModule]; hModule
 * 00000001400706F6: lea     rdx, aNtquerysystemi; "NtQuerySystemInformation"
 * 00000001400706FD: call    cs:__imp_GetProcAddress
 * 0000000140070704: nop     dword ptr [rax+rax+00h]
 * 0000000140070709: test    rax, rax
 * 000000014007070C: jz      short loc_140070787
 * 000000014007070E: mov     r10, 86712EA7345E2B70h
 * 0000000140070718: xor     r9d, r9d
 * 000000014007071B: lea     rdx, [rbp+1170h+var_C70]
 * 0000000140070722: lea     r8d, [r9+20h]
 * 0000000140070726: lea     ecx, [r8+66h]
 * 000000014007072A: call    cs:__guard_xfg_dispatch_icall_fptr
 * 0000000140070730: mov     edx, dword ptr [rbp+1170h+var_11C0]
 * 0000000140070733: mov     edi, eax
 * 0000000140070735: or      edi, 10000000h
 * 000000014007073B: jl      short loc_1400707AF
 * 000000014007073D: mov     edx, [rbp+1170h+var_C5C]
 * 0000000140070743: mov     r8, rbx
 * 0000000140070746: mov     rcx, [rsp+1270h+var_1210]
 * 000000014007074B: mov     rax, r15
 * 000000014007074E: mov     r11, [rbp+1170h+var_1150]
 * 0000000140070752: mov     r15, rax
 * 0000000140070755: mov     r13, [rsp+1270h+lpModuleName]
 * 000000014007075A: mov     rbx, r8
 * 000000014007075D: mov     [rbp+1170h+var_1170], r14
 * 0000000140070761: mov     r10, rcx
 * 0000000140070764: cmp     edx, 4
 * 0000000140070767: jnb     loc_1400707FD
 * 000000014007076D: mov     r9, [rbp+1170h+var_11E8]
 * 0000000140070771: mov     edi, 0D000003Eh
 * 0000000140070776: mov     [rbp+1170h+dwBytes], r9
 * 000000014007077A: mov     [rbp+1170h+var_1150], r11
 * 000000014007077E: mov     [rbp+1170h+var_1160], rcx
 * 0000000140070782: jmp     loc_1400700E4
 * 0000000140070787: call    cs:__imp_GetLastError
 * 000000014007078E: nop     dword ptr [rax+rax+00h]
 * 0000000140070793: mov     edi, eax
 * 0000000140070795: test    eax, eax
 * 0000000140070797: jle     short loc_1400707A2
 * 0000000140070799: movzx   edi, ax
 * 000000014007079C: or      edi, 80070000h
 * 00000001400707A2: mov     edx, dword ptr [rbp+1170h+var_11C0]
 * 00000001400707A5: test    edi, edi
 * 00000001400707A7: mov     eax, 80004005h
 * 00000001400707AC: cmovns  edi, eax
 * 00000001400707AF: mov     r9, [rbp+1170h+var_11E8]
 * 00000001400707B3: mov     [rbp+1170h+dwBytes], r9
 * 00000001400707B7: cmp     edi, 0D0000023h
 * 00000001400707BD: jnz     short loc_1400707DA
 * 00000001400707BF: mov     r11, [rbp+1170h+var_1150]
 * 00000001400707C3: mov     edi, 8007007Ah
 * 00000001400707C8: mov     r10, [rsp+1270h+var_1210]
 * 00000001400707CD: mov     [rbp+1170h+var_1150], r11
 * 00000001400707D1: mov     [rbp+1170h+var_1160], r10
 * 00000001400707D5: jmp     loc_1400700E4
 * 00000001400707DA: mov     rcx, [rsp+1270h+var_1210]
 * 00000001400707DF: mov     rax, r15
 * 00000001400707E2: mov     [rbp+1170h+var_1160], rcx
 * 00000001400707E6: mov     r10, rcx
 * 00000001400707E9: mov     r8, rbx
 * 00000001400707EC: test    edi, edi
 * 00000001400707EE: jns     loc_14007074E
 * 00000001400707F4: mov     r11, [rbp+1170h+var_1150]
 * 00000001400707F8: jmp     loc_1400700E4
 * 00000001400707FD: mov     edi, [r11]
 * 0000000140070800: lea     r9, [r11+4]
 * 0000000140070804: mov     [rbp+1170h+var_1140], r9
 * 0000000140070808: cmp     r9, r11
 * 000000014007080B: mov     r9, [rbp+1170h+var_11E8]
 * 000000014007080F: mov     [rbp+1170h+dwBytes], r9
 * 0000000140070813: mov     dword ptr [rbp+1170h+lpMem], edi
 * 0000000140070816: jb      short loc_14007083E
 * 0000000140070818: lea     eax, [rdx-4]
 * 000000014007081B: mov     [rbp+1170h+var_1160], r10
 * 000000014007081F: mov     [rbp+1170h+var_1150], r11
 * 0000000140070823: cmp     eax, edi
 * 0000000140070825: jnb     short loc_140070850
 * 0000000140070827: mov     edi, 0D000003Eh
 * 000000014007082C: jmp     short loc_140070833
 * 000000014007082E: mov     edi, 0D0000095h
 * 0000000140070833: mov     r15, [rsp+1270h+var_1208]
 * 0000000140070838: mov     [rbp+1170h+dwBytes], r9
 * 000000014007083C: jmp     short loc_140070843
 * 000000014007083E: mov     edi, 0D0000095h
 * 0000000140070843: mov     [rbp+1170h+var_1150], r11
 * 0000000140070847: mov     [rbp+1170h+var_1160], rcx
 * 000000014007084B: jmp     loc_1400700E4
 * 0000000140070850: mov     rsi, rdi
 * 0000000140070853: mov     [rbp+1170h+var_1130], rdi
 * 0000000140070857: add     rsi, [rbp+1170h+var_1140]
 * 000000014007085B: mov     [rbp+1170h+var_11D8], rsi
 * 000000014007085F: cmp     rsi, [rbp+1170h+var_1140]
 * 0000000140070863: jb      short loc_14007082E
 * 0000000140070865: lea     ecx, [rdi+4]
 * 0000000140070868: cmp     ecx, 4
 * 000000014007086B: jb      loc_140070A2B
 * 0000000140070871: mov     eax, edx
 * 0000000140070873: sub     eax, ecx
 * 0000000140070875: cmp     eax, 4
 * 0000000140070878: jnb     short loc_140070884
 * 000000014007087A: mov     edi, 0D000003Eh
 * 000000014007087F: jmp     loc_1400700E4
 * 0000000140070884: mov     rax, [rbp+1170h+var_11D8]
 * 0000000140070888: mov     r8d, [rax]
 * 000000014007088B: lea     rcx, [rax+4]
 * 000000014007088F: mov     dword ptr [rbp+1170h+Src], r8d
 * 0000000140070893: cmp     rcx, rax
 * 0000000140070896: jb      loc_140070A2B
 * 000000014007089C: lea     eax, [rdi+4]
 * 000000014007089F: lea     esi, [rax+4]
 * 00000001400708A2: mov     [rbp+1170h+var_1160], r10
 * 00000001400708A6: mov     dword ptr [rsp+1270h+var_11F8], esi
 * 00000001400708AA: mov     [rbp+1170h+dwBytes], r9
 * 00000001400708AE: mov     [rbp+1170h+var_1150], r11
 * 00000001400708B2: cmp     esi, eax
 * 00000001400708B4: jb      loc_140070A1C
 * 00000001400708BA: mov     eax, edx
 * 00000001400708BC: sub     eax, esi
 * 00000001400708BE: cmp     eax, r8d
 * 00000001400708C1: jnb     short loc_1400708CD
 * 00000001400708C3: mov     edi, 0D000003Eh
 * 00000001400708C8: jmp     loc_1400700E4
 * 00000001400708CD: mov     rax, r8
 * 00000001400708D0: mov     [rbp+1170h+var_11B0], rax
 * 00000001400708D4: add     rax, rcx
 * 00000001400708D7: mov     [rbp+1170h+var_1188], rax
 * 00000001400708DB: cmp     rax, rcx
 * 00000001400708DE: jb      loc_140070A2B
 * 00000001400708E4: mov     eax, dword ptr [rsp+1270h+var_11F8]
 * 00000001400708E8: mov     [rbp+1170h+var_1160], r10
 * 00000001400708EC: mov     [rbp+1170h+dwBytes], r9
 * 00000001400708F0: mov     [rbp+1170h+var_1150], r11
 * 00000001400708F4: lea     ecx, [r8+rax]
 * 00000001400708F8: mov     dword ptr [rsp+1270h+var_11F8], ecx
 * 00000001400708FC: cmp     ecx, eax
 * 00000001400708FE: jb      loc_140070A1C
 * 0000000140070904: mov     eax, edx
 * 0000000140070906: sub     eax, ecx
 * 0000000140070908: cmp     eax, 4
 * 000000014007090B: jnb     short loc_140070917
 * 000000014007090D: mov     edi, 0D000003Eh
 * 0000000140070912: jmp     loc_1400700E4
 * 0000000140070917: mov     rax, [rbp+1170h+var_1188]
 * 000000014007091B: mov     ecx, [rax]
 * 000000014007091D: add     rax, 4
 * 0000000140070921: mov     dword ptr [rbp+1170h+var_11C0], ecx
 * 0000000140070924: mov     [rbp+1170h+var_1178], rax
 * 0000000140070928: cmp     rax, [rbp+1170h+var_1188]
 * 000000014007092C: jb      loc_140070A2B
 * 0000000140070932: mov     eax, dword ptr [rsp+1270h+var_11F8]
 * 0000000140070936: add     eax, 4
 * 0000000140070939: mov     [rbp+1170h+var_1160], r10
 * 000000014007093D: mov     [rbp+1170h+dwBytes], r9
 * 0000000140070941: mov     [rbp+1170h+var_1150], r11
 * 0000000140070945: mov     dword ptr [rbp+1170h+var_1188], eax
 * 0000000140070948: cmp     eax, dword ptr [rsp+1270h+var_11F8]
 * 000000014007094C: jb      loc_140070A1C
 * 0000000140070952: mov     eax, edx
 * 0000000140070954: mov     [rsp+1270h+var_1208], r10
 * 0000000140070959: sub     eax, dword ptr [rbp+1170h+var_1188]
 * 000000014007095C: mov     [rbp+1170h+var_11A0], r9
 * 0000000140070960: mov     [rbp+1170h+var_1168], r11
 * 0000000140070964: cmp     eax, ecx
 * 0000000140070966: jnb     short loc_140070972
 * 0000000140070968: mov     edi, 0D000003Eh
 * 000000014007096D: jmp     loc_1400700E4
 * 0000000140070972: mov     eax, dword ptr [rbp+1170h+var_1188]
 * 0000000140070975: lea     esi, [rcx+rax]
 * 0000000140070978: mov     dword ptr [rsp+1270h+var_11F8], esi
 * 000000014007097C: cmp     esi, eax
 * 000000014007097E: mov     rsi, 7F1137FAB69605Eh
 * 0000000140070988: jb      loc_140070A2B
 * 000000014007098E: mov     r9, r10
 * 0000000140070991: mov     r9, [rbp+1170h+var_11A0]
 * 0000000140070995: mov     [rbp+1170h+dwBytes], r9
 * 0000000140070999: mov     [rbp+1170h+var_1160], r10
 * 000000014007099D: mov     [rbp+1170h+var_11E8], rbx
 * 00000001400709A1: mov     [rbp+1170h+var_11B8], r15
 * 00000001400709A5: mov     [rsp+1270h+var_1210], r13
 * 00000001400709AA: mov     [rbp+1170h+var_1150], r11
 * 00000001400709AE: cmp     edx, dword ptr [rsp+1270h+var_11F8]
 * 00000001400709B2: jnz     short loc_140070A15
 * 00000001400709B4: lea     eax, [r8+rdi]
 * 00000001400709B8: add     ecx, eax
 * 00000001400709BA: mov     eax, edx
 * 00000001400709BC: add     rcx, 0Ch
 * 00000001400709C0: cmp     rcx, rax
 * 00000001400709C3: jnz     short loc_140070A15
 * 00000001400709C5: call    cs:__imp_GetProcessHeap
 * 00000001400709CC: nop     dword ptr [rax+rax+00h]
 * 00000001400709D1: mov     edx, 8; dwFlags
 * 00000001400709D6: mov     rcx, rax; hHeap
 * 00000001400709D9: lea     r8d, [rdx+28h]; dwBytes
 * 00000001400709DD: call    cs:__imp_HeapAlloc
 * 00000001400709E4: nop     dword ptr [rax+rax+00h]
 * 00000001400709E9: mov     [rsp+1270h+var_11F8], rax
 * 00000001400709EE: test    rax, rax
 * 00000001400709F1: jnz     short loc_140070A41
 * 00000001400709F3: mov     rax, [rbp+1170h+var_1168]
 * 00000001400709F7: mov     edi, 0D0000017h
 * 00000001400709FC: mov     r10, [rsp+1270h+var_1208]
 * 0000000140070A01: mov     r11, rax
 * 0000000140070A04: mov     [rbp+1170h+var_1150], rax
 * 0000000140070A08: mov     rax, [rbp+1170h+var_11A0]
 * 0000000140070A0C: mov     r9, rax
 * 0000000140070A0F: mov     [rbp+1170h+dwBytes], rax
 * 0000000140070A13: jmp     short loc_140070A38
 * 0000000140070A15: mov     edi, 0D000003Eh
 * 0000000140070A1A: jmp     short loc_140070A21
 * 0000000140070A1C: mov     edi, 0D0000095h
 * 0000000140070A21: mov     [rbp+1170h+var_1150], r11
 * 0000000140070A25: mov     [rbp+1170h+dwBytes], r9
 * 0000000140070A29: jmp     short loc_140070A38
 * 0000000140070A2B: mov     edi, 0D0000095h
 * 0000000140070A30: mov     [rbp+1170h+var_1150], r11
 * 0000000140070A34: mov     [rbp+1170h+dwBytes], r9
 * 0000000140070A38: mov     [rbp+1170h+var_1160], r10
 * 0000000140070A3C: jmp     loc_1400700E4
 * 0000000140070A41: cmp     [rbp+1170h+var_1140], 0
 * 0000000140070A46: mov     edi, r14d
 * 0000000140070A49: jz      short loc_140070AA1
 * 0000000140070A4B: mov     ecx, dword ptr [rbp+1170h+lpMem]
 * 0000000140070A4E: mov     [rax], ecx
 * 0000000140070A50: call    cs:__imp_GetProcessHeap
 * 0000000140070A57: nop     dword ptr [rax+rax+00h]
 * 0000000140070A5C: mov     r8, [rbp+1170h+var_1130]; dwBytes
 * 0000000140070A60: mov     edx, 8; dwFlags
 * 0000000140070A65: mov     rcx, rax; hHeap
 * 0000000140070A68: call    cs:__imp_HeapAlloc
 * 0000000140070A6F: nop     dword ptr [rax+rax+00h]
 * 0000000140070A74: mov     rcx, rax; void *
 * 0000000140070A77: test    rax, rax
 * 0000000140070A7A: jz      loc_140070C06
 * 0000000140070A80: mov     rax, [rsp+1270h+var_11F8]
 * 0000000140070A85: mov     r8, [rbp+1170h+var_1130]; Size
 * 0000000140070A89: mov     rdx, [rbp+1170h+var_1140]; Src
 * 0000000140070A8D: mov     [rax+8], rcx
 * 0000000140070A91: call    memcpy_0
 * 0000000140070A96: mov     rax, [rsp+1270h+var_11F8]
 * 0000000140070A9B: mov     rcx, [rbp+1170h+var_1178]
 * 0000000140070A9F: jmp     short loc_140070AB0
 * 0000000140070AA1: mov     rcx, [rbp+1170h+var_1178]
 * 0000000140070AA5: mov     [rax], r14d
 * 0000000140070AA8: mov     [rbp+1170h+var_1178], rcx
 * 0000000140070AAC: mov     [rax+8], r14
 * 0000000140070AB0: mov     rdx, [rbp+1170h+var_11D8]
 * 0000000140070AB4: mov     r10, [rbp+1170h+var_1160]
 * 0000000140070AB8: mov     r9, [rbp+1170h+dwBytes]
 * 0000000140070ABC: mov     r11, [rbp+1170h+var_1150]
 * 0000000140070AC0: mov     [rbp+1170h+var_1160], r10
 * 0000000140070AC4: mov     [rbp+1170h+var_11E8], rbx
 * 0000000140070AC8: mov     [rbp+1170h+var_11B8], r15
 * 0000000140070ACC: mov     [rsp+1270h+var_1210], r13
 * 0000000140070AD1: mov     [rbp+1170h+dwBytes], r9
 * 0000000140070AD5: mov     [rbp+1170h+var_1150], r11
 * 0000000140070AD9: mov     [rsp+1270h+var_11F8], rax
 * 0000000140070ADE: add     rdx, 4
 * 0000000140070AE2: jz      loc_140070B74
 * 0000000140070AE8: mov     ecx, dword ptr [rbp+1170h+Src]
 * 0000000140070AEB: mov     [rax+10h], ecx
 * 0000000140070AEE: call    cs:__imp_GetProcessHeap
 * 0000000140070AF5: nop     dword ptr [rax+rax+00h]
 * 0000000140070AFA: mov     r8, [rbp+1170h+var_11B0]; dwBytes
 * 0000000140070AFE: mov     edx, 8; dwFlags
 * 0000000140070B03: mov     rcx, rax; hHeap
 * 0000000140070B06: call    cs:__imp_HeapAlloc
 * 0000000140070B0D: nop     dword ptr [rax+rax+00h]
 * 0000000140070B12: mov     rcx, rax; void *
 * 0000000140070B15: test    rax, rax
 * 0000000140070B18: jz      loc_140070C06
 * 0000000140070B1E: mov     rax, [rsp+1270h+var_11F8]
 * 0000000140070B23: mov     edi, r14d
 * 0000000140070B26: mov     rdx, [rbp+1170h+var_11D8]
 * 0000000140070B2A: mov     r8, [rbp+1170h+var_11B0]; Size
 * 0000000140070B2E: add     rdx, 4; Src
 * 0000000140070B32: mov     [rax+18h], rcx
 * 0000000140070B36: call    memcpy_0
 * 0000000140070B3B: mov     rax, [rsp+1270h+var_11F8]
 * 0000000140070B40: mov     rcx, [rbp+1170h+var_1178]
 * 0000000140070B44: mov     r11, [rbp+1170h+var_1150]
 * 0000000140070B48: mov     r9, [rbp+1170h+dwBytes]
 * 0000000140070B4C: mov     r10, [rbp+1170h+var_1160]
 * 0000000140070B50: mov     [rsp+1270h+var_11F8], rax
 * 0000000140070B55: mov     [rbp+1170h+var_1178], rcx
 * 0000000140070B59: mov     [rbp+1170h+var_1150], r11
 * 0000000140070B5D: mov     [rbp+1170h+dwBytes], r9
 * 0000000140070B61: mov     [rbp+1170h+var_1160], r10
 * 0000000140070B65: mov     [rsp+1270h+var_1210], r13
 * 0000000140070B6A: mov     [rbp+1170h+var_11B8], r15
 * 0000000140070B6E: mov     [rbp+1170h+var_11E8], rbx
 * 0000000140070B72: jmp     short loc_140070B7C
 * 0000000140070B74: mov     [rax+10h], r14d
 * 0000000140070B78: mov     [rax+18h], r14
 * 0000000140070B7C: test    rcx, rcx
 * 0000000140070B7F: jz      loc_140070CEE
 * 0000000140070B85: mov     ecx, dword ptr [rbp+1170h+var_11C0]
 * 0000000140070B88: mov     [rax+20h], ecx
 * 0000000140070B8B: mov     edi, ecx
 * 0000000140070B8D: mov     [rsp+1270h+var_1208], rcx
 * 0000000140070B92: call    cs:__imp_GetProcessHeap
 * 0000000140070B99: nop     dword ptr [rax+rax+00h]
 * 0000000140070B9E: mov     r8d, edi; dwBytes
 * 0000000140070BA1: mov     edx, 8; dwFlags
 * 0000000140070BA6: mov     rcx, rax; hHeap
 * 0000000140070BA9: call    cs:__imp_HeapAlloc
 * 0000000140070BB0: nop     dword ptr [rax+rax+00h]
 * 0000000140070BB5: mov     rcx, rax; void *
 * 0000000140070BB8: test    rax, rax
 * 0000000140070BBB: jz      short loc_140070C06
 * 0000000140070BBD: mov     rax, [rsp+1270h+var_11F8]
 * 0000000140070BC2: mov     edi, r14d
 * 0000000140070BC5: mov     r8, [rsp+1270h+var_1208]; Size
 * 0000000140070BCA: mov     rdx, [rbp+1170h+var_1178]; Src
 * 0000000140070BCE: mov     [rax+28h], rcx
 * 0000000140070BD2: call    memcpy_0
 * 0000000140070BD7: mov     r11, [rbp+1170h+var_1150]
 * 0000000140070BDB: mov     r9, [rbp+1170h+dwBytes]
 * 0000000140070BDF: mov     r10, [rbp+1170h+var_1160]
 * 0000000140070BE3: mov     rax, [rsp+1270h+var_11F8]
 * 0000000140070BE8: mov     [rbp+1170h+var_1150], r11
 * 0000000140070BEC: mov     [rbp+1170h+dwBytes], r9
 * 0000000140070BF0: mov     [rbp+1170h+var_1160], r10
 * 0000000140070BF4: mov     [rsp+1270h+var_1210], r13
 * 0000000140070BF9: mov     [rbp+1170h+var_11B8], r15
 * 0000000140070BFD: mov     [rbp+1170h+var_11E8], rbx
 * 0000000140070C01: jmp     loc_140070CF6
 * 0000000140070C06: mov     edi, 0C0000017h
 * 0000000140070C0B: mov     rax, [rsp+1270h+var_11F8]
 * 0000000140070C10: mov     rcx, [rax+8]
 * 0000000140070C14: mov     [rsp+1270h+var_1208], rcx
 * 0000000140070C19: test    rcx, rcx
 * 0000000140070C1C: jz      short loc_140070C49
 * 0000000140070C1E: call    cs:__imp_GetProcessHeap
 * 0000000140070C25: nop     dword ptr [rax+rax+00h]
 * 0000000140070C2A: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 0000000140070C2F: xor     edx, edx; dwFlags
 * 0000000140070C31: mov     rcx, rax; hHeap
 * 0000000140070C34: call    cs:__imp_HeapFree
 * 0000000140070C3B: nop     dword ptr [rax+rax+00h]
 * 0000000140070C40: mov     rax, [rsp+1270h+var_11F8]
 * 0000000140070C45: mov     [rax+8], r14
 * 0000000140070C49: mov     rcx, [rax+18h]
 * 0000000140070C4D: mov     [rsp+1270h+var_1208], rcx
 * 0000000140070C52: test    rcx, rcx
 * 0000000140070C55: jz      short loc_140070C82
 * 0000000140070C57: call    cs:__imp_GetProcessHeap
 * 0000000140070C5E: nop     dword ptr [rax+rax+00h]
 * 0000000140070C63: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 0000000140070C68: xor     edx, edx; dwFlags
 * 0000000140070C6A: mov     rcx, rax; hHeap
 * 0000000140070C6D: call    cs:__imp_HeapFree
 * 0000000140070C74: nop     dword ptr [rax+rax+00h]
 * 0000000140070C79: mov     rax, [rsp+1270h+var_11F8]
 * 0000000140070C7E: mov     [rax+18h], r14
 * 0000000140070C82: mov     rax, [rax+28h]
 * 0000000140070C86: mov     [rsp+1270h+var_1208], rax
 * 0000000140070C8B: test    rax, rax
 * 0000000140070C8E: jz      short loc_140070CBB
 * 0000000140070C90: call    cs:__imp_GetProcessHeap
 * 0000000140070C97: nop     dword ptr [rax+rax+00h]
 * 0000000140070C9C: mov     r8, [rsp+1270h+var_1208]; lpMem
 * 0000000140070CA1: xor     edx, edx; dwFlags
 * 0000000140070CA3: mov     rcx, rax; hHeap
 * 0000000140070CA6: call    cs:__imp_HeapFree
 * 0000000140070CAD: nop     dword ptr [rax+rax+00h]
 * 0000000140070CB2: mov     rax, [rsp+1270h+var_11F8]
 * 0000000140070CB7: mov     [rax+28h], r14
 * 0000000140070CBB: call    cs:__imp_GetProcessHeap
 * 0000000140070CC2: nop     dword ptr [rax+rax+00h]
 * 0000000140070CC7: mov     r8, [rsp+1270h+var_11F8]; lpMem
 * 0000000140070CCC: xor     edx, edx; dwFlags
 * 0000000140070CCE: mov     rcx, rax; hHeap
 * 0000000140070CD1: call    cs:__imp_HeapFree
 * 0000000140070CD8: nop     dword ptr [rax+rax+00h]
 * 0000000140070CDD: mov     r9, [rbp+1170h+dwBytes]
 * 0000000140070CE1: mov     rax, r14
 * 0000000140070CE4: mov     r10, [rbp+1170h+var_1160]
 * 0000000140070CE8: mov     r11, [rbp+1170h+var_1150]
 * 0000000140070CEC: jmp     short loc_140070CFA
 * 0000000140070CEE: mov     [rax+20h], r14d
 * 0000000140070CF2: mov     [rax+28h], r14
 * 0000000140070CF6: mov     [rbp+1170h+var_1170], rax
 * 0000000140070CFA: mov     rcx, r10
 * 0000000140070CFD: mov     [rsp+1270h+lpModuleName], rbx
 * 0000000140070D02: mov     [rsp+1270h+var_1208], rcx
 * 0000000140070D07: mov     [rbp+1170h+var_1130], r9
 * 0000000140070D0B: mov     [rbp+1170h+Src], r11
 * 0000000140070D0F: mov     dword ptr [rbp+1170h+lpMem], edi
 * 0000000140070D12: test    edi, edi
 * 0000000140070D14: js      short loc_140070D1F
 * 0000000140070D16: mov     [rbp+1170h+var_1138], rax
 * 0000000140070D1A: jmp     loc_140070E1D
 * 0000000140070D1F: mov     [rbp+1170h+var_11B8], r15
 * 0000000140070D23: mov     [rbp+1170h+var_1150], r11
 * 0000000140070D27: mov     [rbp+1170h+dwBytes], r9
 * 0000000140070D2B: mov     [rsp+1270h+var_1210], r13
 * 0000000140070D30: mov     [rbp+1170h+var_11E8], rbx
 * 0000000140070D34: mov     [rbp+1170h+var_1160], rcx
 * 0000000140070D38: test    rax, rax
 * 0000000140070D3B: jz      loc_140070E1A
 * 0000000140070D41: mov     rdi, [rbp+1170h+var_1170]
 * 0000000140070D45: mov     rbx, [rdi+8]
 * 0000000140070D49: test    rbx, rbx
 * 0000000140070D4C: jz      short loc_140070D72
 * 0000000140070D4E: call    cs:__imp_GetProcessHeap
 * 0000000140070D55: nop     dword ptr [rax+rax+00h]
 * 0000000140070D5A: mov     r8, rbx; lpMem
 * 0000000140070D5D: xor     edx, edx; dwFlags
 * 0000000140070D5F: mov     rcx, rax; hHeap
 * 0000000140070D62: call    cs:__imp_HeapFree
 * 0000000140070D69: nop     dword ptr [rax+rax+00h]
 * 0000000140070D6E: mov     [rdi+8], r14
 * 0000000140070D72: mov     rbx, [rdi+18h]
 * 0000000140070D76: test    rbx, rbx
 * 0000000140070D79: jz      short loc_140070D9F
 * 0000000140070D7B: call    cs:__imp_GetProcessHeap
 * 0000000140070D82: nop     dword ptr [rax+rax+00h]
 * 0000000140070D87: mov     r8, rbx; lpMem
 * 0000000140070D8A: xor     edx, edx; dwFlags
 * 0000000140070D8C: mov     rcx, rax; hHeap
 * 0000000140070D8F: call    cs:__imp_HeapFree
 * 0000000140070D96: nop     dword ptr [rax+rax+00h]
 * 0000000140070D9B: mov     [rdi+18h], r14
 * 0000000140070D9F: mov     rbx, [rdi+28h]
 * 0000000140070DA3: test    rbx, rbx
 * 0000000140070DA6: jz      short loc_140070DCC
 * 0000000140070DA8: call    cs:__imp_GetProcessHeap
 * 0000000140070DAF: nop     dword ptr [rax+rax+00h]
 * 0000000140070DB4: mov     r8, rbx; lpMem
 * 0000000140070DB7: xor     edx, edx; dwFlags
 * 0000000140070DB9: mov     rcx, rax; hHeap
 * 0000000140070DBC: call    cs:__imp_HeapFree
 * 0000000140070DC3: nop     dword ptr [rax+rax+00h]
 * 0000000140070DC8: mov     [rdi+28h], r14
 * 0000000140070DCC: call    cs:__imp_GetProcessHeap
 * 0000000140070DD3: nop     dword ptr [rax+rax+00h]
 * 0000000140070DD8: mov     r8, rdi; lpMem
 * 0000000140070DDB: xor     edx, edx; dwFlags
 * 0000000140070DDD: mov     rcx, rax; hHeap
 * 0000000140070DE0: call    cs:__imp_HeapFree
 * 0000000140070DE7: nop     dword ptr [rax+rax+00h]
 * 0000000140070DEC: mov     r11, [rbp+1170h+Src]
 * 0000000140070DF0: mov     r9, [rbp+1170h+var_1130]
 * 0000000140070DF4: mov     r10, [rsp+1270h+var_1208]
 * 0000000140070DF9: mov     rbx, [rsp+1270h+lpModuleName]
 * 0000000140070DFE: mov     edi, dword ptr [rbp+1170h+lpMem]
 * 0000000140070E01: mov     [rbp+1170h+var_1150], r11
 * 0000000140070E05: mov     [rbp+1170h+dwBytes], r9
 * 0000000140070E09: mov     [rbp+1170h+var_1160], r10
 * 0000000140070E0D: mov     [rsp+1270h+var_1210], r13
 * 0000000140070E12: mov     [rbp+1170h+var_11B8], r15
 * 0000000140070E16: mov     [rbp+1170h+var_11E8], rbx
 * 0000000140070E1A: mov     rax, r14
 * 0000000140070E1D: or      edi, 10000000h
 * 0000000140070E23: jl      loc_1400700E7
 * 0000000140070E29: test    rax, rax
 * 0000000140070E2C: jnz     short loc_140070E38
 * 0000000140070E2E: mov     edi, 0D000000Dh
 * 0000000140070E33: jmp     loc_1400700E7
 * 0000000140070E38: mov     rdi, [rax+8]
 * 0000000140070E3C: mov     [rsp+1270h+var_1208], rdi
 * 0000000140070E41: test    rdi, rdi
 * 0000000140070E44: jnz     short loc_140070E50
 * 0000000140070E46: mov     edi, 0D000000Dh
 * 0000000140070E4B: jmp     loc_1400700E7
 * 0000000140070E50: mov     ecx, [rax]
 * 0000000140070E52: test    ecx, ecx
 * 0000000140070E54: jnz     short loc_140070E60
 * 0000000140070E56: mov     edi, 0D000000Dh
 * 0000000140070E5B: jmp     loc_1400700E7
 * 0000000140070E60: lea     rax, [rcx-8]
 * 0000000140070E64: mov     rcx, rax
 * 0000000140070E67: mov     [rsp+1270h+lpModuleName], rax
 * 0000000140070E6C: call    WlSecureDesktop_midl_user_allocate
 * 0000000140070E71: mov     [rbp+1170h+var_11A8], rax
 * 0000000140070E75: test    rax, rax
 * 0000000140070E78: jz      loc_1400713F6
 * 0000000140070E7E: mov     r8, [rsp+1270h+lpModuleName]
 * 0000000140070E83: mov     r11, rdi
 * 0000000140070E86: mov     r9, [rbp+1170h+var_1160]
 * 0000000140070E8A: mov     rcx, r8
 * 0000000140070E8D: mov     r10, [rbp+1170h+var_1150]
 * 0000000140070E91: and     ecx, 7
 * 0000000140070E94: mov     [rbp+1170h+var_1170], rdi
 * 0000000140070E98: mov     rdi, [rbp+1170h+var_1138]
 * 0000000140070E9C: mov     [rbp+1170h+var_1140], rax
 * 0000000140070EA0: mov     rax, [rbp+1170h+dwBytes]
 * 0000000140070EA4: mov     [rbp+1170h+var_1130], rcx
 * 0000000140070EA8: mov     byte ptr [rbp+1170h+lpMem], 0
 * 0000000140070EAC: mov     [rbp+1170h+var_7E8], rsi
 * 0000000140070EB3: jz      loc_140070FD1
 * 0000000140070EB9: mov     [rbp+1170h+var_1120], r14d
 * 0000000140070EBD: test    ecx, ecx
 * 0000000140070EBF: jz      loc_140070FAB
 * 0000000140070EC5: mov     r12d, r14d
 * 0000000140070EC8: movzx   edx, byte ptr [r11]
 * 0000000140070ECC: inc     r11
 * 0000000140070ECF: mov     ecx, [rbp+1170h+var_1180]
 * 0000000140070ED2: cmp     r12d, 4
 * 0000000140070ED6: jnb     short loc_140070EE5
 * 0000000140070ED8: add     ecx, 0FFFFFFE0h
 * 0000000140070EDB: shl     edx, cl
 * 0000000140070EDD: mov     ecx, [rbp+1170h+var_1180]
 * 0000000140070EE0: or      r14d, edx
 * 0000000140070EE3: jmp     short loc_140070EEA
 * 0000000140070EE5: shl     edx, cl
 * 0000000140070EE7: or      [rbp+1170h+var_1120], edx
 * 0000000140070EEA: sub     ecx, 8
 * 0000000140070EED: inc     r12d
 * 0000000140070EF0: mov     [rbp+1170h+var_1180], ecx
 * 0000000140070EF3: mov     rcx, [rbp+1170h+var_1130]
 * 0000000140070EF7: cmp     r12d, ecx
 * 0000000140070EFA: jl      short loc_140070EC8
 * 0000000140070EFC: mov     edx, [rbp+1170h+var_1120]
 * 0000000140070EFF: mov     [rbp+1170h+var_1170], r11
 * 0000000140070F03: xor     edx, 699A899Ch
 * 0000000140070F09: mov     r11d, r14d
 * 0000000140070F0C: mov     dword ptr [rbp+1170h+Src], r14d
 * 0000000140070F10: xor     r11d, 92F65A5h
 * 0000000140070F17: mov     [rbp+1170h+var_1138], rdi
 * 0000000140070F1B: xor     r14d, r14d
 * 0000000140070F1E: mov     [rbp+1170h+var_1150], r10
 * 0000000140070F22: mov     r10, [rbp+1170h+var_1140]
 * 0000000140070F26: mov     r8d, r11d
 * 0000000140070F29: mov     [rbp+1170h+dwBytes], rax
 * 0000000140070F2D: mov     edi, edx
 * 0000000140070F2F: mov     eax, r14d
 * 0000000140070F32: mov     [rsp+1270h+var_1210], r13
 * 0000000140070F37: mov     [rbp+1170h+var_11B8], r15
 * 0000000140070F3B: mov     [rbp+1170h+var_11E8], rbx
 * 0000000140070F3F: mov     [rbp+1170h+var_1160], r9
 * 0000000140070F43: lea     r9, [r10+1]
 * 0000000140070F47: mov     [rbp+1170h+var_1140], r9
 * 0000000140070F4B: cmp     eax, 4
 * 0000000140070F4E: jge     short loc_140070F59
 * 0000000140070F50: rol     r8d, 8
 * 0000000140070F54: mov     r9d, r8d
 * 0000000140070F57: jmp     short loc_140070F5F
 * 0000000140070F59: rol     edi, 8
 * 0000000140070F5C: mov     r9d, edi
 * 0000000140070F5F: mov     [r10], r9b
 * 0000000140070F62: inc     eax
 * 0000000140070F64: mov     r9, [rbp+1170h+var_1140]
 * 0000000140070F68: mov     r10, r9
 * 0000000140070F6B: cmp     eax, ecx
 * 0000000140070F6D: jl      short loc_140070F43
 * 0000000140070F6F: mov     rax, [rbp+1170h+dwBytes]
 * 0000000140070F73: mov     r10, [rbp+1170h+var_1150]
 * 0000000140070F77: mov     rdi, [rbp+1170h+var_1138]
 * 0000000140070F7B: mov     r8, [rsp+1270h+lpModuleName]
 * 0000000140070F80: mov     [rbp+1170h+var_1140], r9
 * 0000000140070F84: mov     r9, [rbp+1170h+var_1160]
 * 0000000140070F88: cmp     ecx, 4
 * 0000000140070F8B: jbe     short loc_140070FA2
 * 0000000140070F8D: mov     ecx, 8
 * 0000000140070F92: sub     ecx, dword ptr [rbp+1170h+var_1130]
 * 0000000140070F95: shl     ecx, 3
 * 0000000140070F98: shr     edx, cl
 * 0000000140070F9A: shl     edx, cl
 * 0000000140070F9C: mov     dword ptr [rsp+1270h+var_11F8], edx
 * 0000000140070FA0: jmp     short loc_140070FDD
 * 0000000140070FA2: mov     dword ptr [rsp+1270h+var_11F8], r14d
 * 0000000140070FA7: jb      short loc_140070FBE
 * 0000000140070FA9: jmp     short loc_140070FDD
 * 0000000140070FAB: mov     r11d, 92F65A5h
 * 0000000140070FB1: mov     dword ptr [rbp+1170h+Src], r14d
 * 0000000140070FB5: mov     [rbp+1170h+var_1120], r14d
 * 0000000140070FB9: mov     dword ptr [rsp+1270h+var_11F8], r14d
 * 0000000140070FBE: mov     ecx, 4
 * 0000000140070FC3: sub     ecx, dword ptr [rbp+1170h+var_1130]
 * 0000000140070FC6: shl     ecx, 3
 * 0000000140070FC9: shr     r11d, cl
 * 0000000140070FCC: shl     r11d, cl
 * 0000000140070FCF: jmp     short loc_140070FDD
 * 0000000140070FD1: mov     dword ptr [rbp+1170h+Src], r14d
 * 0000000140070FD5: mov     r11d, r14d
 * 0000000140070FD8: mov     dword ptr [rsp+1270h+var_11F8], r14d
 * 0000000140070FDD: mov     rcx, r8
 * 0000000140070FE0: shr     rcx, 3
 * 0000000140070FE4: mov     [rbp+1170h+var_1130], rcx
 * 0000000140070FE8: test    rcx, rcx
 * 0000000140070FEB: jz      loc_14007130B
 * 0000000140070FF1: mov     ebx, dword ptr [rbp+1170h+var_7E8+4]
 * 0000000140070FF7: mov     eax, ebx
 * 0000000140070FF9: mov     r15, [rbp+1170h+var_1140]
 * 0000000140070FFD: mov     r14, [rbp+1170h+var_1170]
 * 0000000140071001: add     r15, 7
 * 0000000140071005: mov     r10d, dword ptr [rsp+1270h+var_11F8]
 * 000000014007100A: mov     r9d, dword ptr [rbp+1170h+Src]
 * 000000014007100E: mov     r12, [rbp+1170h+var_1130]
 * 0000000140071012: shr     eax, 10h
 * 0000000140071015: mov     dword ptr [rbp+1170h+var_11C0], eax
 * 0000000140071018: add     r14, 2
 * 000000014007101C: movzx   eax, word ptr [rbp+1170h+var_7E8+2]
 * 0000000140071023: mov     r13d, dword ptr [rbp+1170h+var_11C0]
 * 0000000140071027: mov     dword ptr [rbp+1170h+var_11D8], eax
 * 000000014007102A: movzx   eax, si
 * 000000014007102D: movzx   ecx, bx
 * 0000000140071030: mov     dword ptr [rbp+1170h+var_11B0], eax
 * 0000000140071033: mov     dword ptr [rbp+1170h+var_1188], ecx
 * 0000000140071036: movzx   eax, byte ptr [r14-1]
 * 000000014007103B: movzx   r8d, byte ptr [r14-2]
 * 0000000140071040: movzx   edi, byte ptr [r14+2]
 * 0000000140071045: lea     r14, [r14+8]
 * 0000000140071049: shl     r8d, 8
 * 000000014007104D: or      r8d, eax
 * 0000000140071050: shl     edi, 8
 * 0000000140071053: movzx   eax, byte ptr [r14-8]
 * 0000000140071058: shl     r8d, 8
 * 000000014007105C: or      r8d, eax
 * 000000014007105F: movzx   eax, byte ptr [r14-7]
 * 0000000140071064: shl     r8d, 8
 * 0000000140071068: or      r8d, eax
 * 000000014007106B: movzx   eax, byte ptr [r14-5]
 * 0000000140071070: or      edi, eax
 * 0000000140071072: xor     r11d, r8d
 * 0000000140071075: movzx   eax, byte ptr [r14-4]
 * 000000014007107A: shl     edi, 8
 * 000000014007107D: or      edi, eax
 * 000000014007107F: movzx   eax, byte ptr [r14-3]
 * 0000000140071084: shl     edi, 8
 * 0000000140071087: or      edi, eax
 * 0000000140071089: xor     r10d, edi
 * 000000014007108C: xor     r10d, r11d
 * 000000014007108F: xor     r10d, esi
 * 0000000140071092: xor     r10d, ebx
 * 0000000140071095: mov     eax, r10d
 * 0000000140071098: mov     edx, r10d
 * 000000014007109B: sub     eax, esi
 * 000000014007109D: rol     r10d, 0Ah
 * 00000001400710A1: rol     eax, 5
 * 00000001400710A4: imul    eax, ecx
 * 00000001400710A7: add     eax, r10d
 * 00000001400710AA: mov     r10d, dword ptr [rbp+1170h+var_1188]
 * 00000001400710AE: xor     r11d, eax
 * 00000001400710B1: movzx   eax, word ptr [rbp+1170h+var_7E8+2]
 * 00000001400710B8: lea     ecx, [rbx+r11]
 * 00000001400710BC: ror     ecx, 9
 * 00000001400710BF: imul    ecx, eax
 * 00000001400710C2: mov     eax, r11d
 * 00000001400710C5: rol     eax, 2
 * 00000001400710C8: sub     ecx, eax
 * 00000001400710CA: xor     edx, ecx
 * 00000001400710CC: mov     ecx, edx
 * 00000001400710CE: mov     eax, edx
 * 00000001400710D0: sub     ecx, r10d
 * 00000001400710D3: shr     eax, 0Dh
 * 00000001400710D6: imul    ecx, dword ptr [rbp+1170h+var_11B0]
 * 00000001400710DA: sub     ecx, eax
 * 00000001400710DC: xor     r11d, ecx
 * 00000001400710DF: movzx   ecx, word ptr [rbp+1170h+var_7E8+2]
 * 00000001400710E6: xor     ecx, r11d
 * 00000001400710E9: mov     eax, r11d
 * 00000001400710EC: rol     ecx, 6
 * 00000001400710EF: imul    ecx, r13d
 * 00000001400710F3: rol     eax, 2
 * 00000001400710F6: sub     ecx, eax
 * 00000001400710F8: mov     eax, ebx
 * 00000001400710FA: xor     edx, ecx
 * 00000001400710FC: mov     ecx, edx
 * 00000001400710FE: xor     ecx, esi
 * 0000000140071100: sub     eax, ecx
 * 0000000140071102: xor     r11d, eax
 * 0000000140071105: mov     eax, r10d
 * 0000000140071108: xor     eax, r11d
 * 000000014007110B: mov     ecx, r11d
 * 000000014007110E: imul    eax, dword ptr [rbp+1170h+var_11D8]
 * 0000000140071112: ror     ecx, 6
 * 0000000140071115: xor     ecx, eax
 * 0000000140071117: xor     edx, ecx
 * 0000000140071119: mov     eax, edx
 * 000000014007111B: rol     eax, 2
 * 000000014007111E: lea     ecx, [rbx+rdx]
 * 0000000140071121: ror     ecx, 0Fh
 * 0000000140071124: imul    ecx, dword ptr [rbp+1170h+var_11B0]
 * 0000000140071128: add     ecx, eax
 * 000000014007112A: xor     r11d, ecx
 * 000000014007112D: mov     ecx, r11d
 * 0000000140071130: sub     ecx, esi
 * 0000000140071132: ror     ecx, 0Eh
 * 0000000140071135: imul    ecx, r13d
 * 0000000140071139: mov     eax, r11d
 * 000000014007113C: rol     eax, 8
 * 000000014007113F: sub     ecx, eax
 * 0000000140071141: xor     edx, ecx
 * 0000000140071143: mov     ecx, esi
 * 0000000140071145: xor     ecx, edx
 * 0000000140071147: mov     eax, edx
 * 0000000140071149: ror     ecx, 0Ch
 * 000000014007114C: imul    ecx, r10d
 * 0000000140071150: ror     eax, 0Ah
 * 0000000140071153: xor     ecx, eax
 * 0000000140071155: movzx   eax, word ptr [rbp+1170h+var_7E8+2]
 * 000000014007115C: xor     r11d, ecx
 * 000000014007115F: mov     ecx, r13d
 * 0000000140071162: xor     ecx, r11d
 * 0000000140071165: imul    ecx, eax
 * 0000000140071168: mov     eax, r11d
 * 000000014007116B: shr     eax, 0Ah
 * 000000014007116E: xor     ecx, eax
 * 0000000140071170: xor     edx, ecx
 * 0000000140071172: mov     eax, edx
 * 0000000140071174: not     eax
 * 0000000140071176: ror     eax, 5
 * 0000000140071179: add     eax, dword ptr [rbp+1170h+var_11B0]
 * 000000014007117C: imul    eax, r13d
 * 0000000140071180: xor     r11d, eax
 * 0000000140071183: mov     r10d, r11d
 * 0000000140071186: sub     r10d, r13d
 * 0000000140071189: xor     r10d, edx
 * 000000014007118C: xor     r10d, esi
 * 000000014007118F: mov     ecx, r10d
 * 0000000140071192: mov     eax, r10d
 * 0000000140071195: xor     ecx, r13d
 * 0000000140071198: shr     eax, 2
 * 000000014007119B: rol     ecx, 2
 * 000000014007119E: imul    ecx, dword ptr [rbp+1170h+var_1188]
 * 00000001400711A2: add     ecx, eax
 * 00000001400711A4: movzx   eax, word ptr [rbp+1170h+var_7E8+2]
 * 00000001400711AB: xor     r11d, ecx
 * 00000001400711AE: mov     ecx, r11d
 * 00000001400711B1: sub     ecx, ebx
 * 00000001400711B3: ror     ecx, 6
 * 00000001400711B6: imul    ecx, eax
 * 00000001400711B9: mov     eax, r11d
 * 00000001400711BC: rol     eax, 7
 * 00000001400711BF: add     ecx, eax
 * 00000001400711C1: xor     r10d, ecx
 * 00000001400711C4: mov     eax, r10d
 * 00000001400711C7: mov     ecx, r10d
 * 00000001400711CA: xor     eax, dword ptr [rbp+1170h+var_1188]
 * 00000001400711CD: imul    eax, dword ptr [rbp+1170h+var_11B0]
 * 00000001400711D1: ror     ecx, 9
 * 00000001400711D4: add     ecx, eax
 * 00000001400711D6: movzx   eax, word ptr [rbp+1170h+var_7E8+2]
 * 00000001400711DD: xor     r11d, ecx
 * 00000001400711E0: mov     ecx, r11d
 * 00000001400711E3: xor     ecx, eax
 * 00000001400711E5: mov     eax, r11d
 * 00000001400711E8: rol     ecx, 5
 * 00000001400711EB: imul    ecx, r13d
 * 00000001400711EF: rol     eax, 7
 * 00000001400711F2: add     ecx, eax
 * 00000001400711F4: xor     r10d, ecx
 * 00000001400711F7: movzx   ecx, word ptr [rbp+1170h+var_7E8+2]
 * 00000001400711FE: mov     edx, r10d
 * 0000000140071201: xor     edx, r11d
 * 0000000140071204: xor     edx, esi
 * 0000000140071206: xor     edx, ebx
 * 0000000140071208: mov     eax, edx
 * 000000014007120A: ror     eax, 3
 * 000000014007120D: sub     eax, ecx
 * 000000014007120F: imul    eax, dword ptr [rbp+1170h+var_1188]
 * 0000000140071213: xor     r10d, eax
 * 0000000140071216: mov     ecx, r10d
 * 0000000140071219: mov     eax, r10d
 * 000000014007121C: sub     ecx, ebx
 * 000000014007121E: ror     eax, 6
 * 0000000140071221: ror     ecx, 1
 * 0000000140071223: imul    ecx, dword ptr [rbp+1170h+var_11B0]
 * 0000000140071227: sub     ecx, eax
 * 0000000140071229: xor     edx, ecx
 * 000000014007122B: lea     ecx, [rdx+rsi]
 * 000000014007122E: mov     eax, edx
 * 0000000140071230: rol     ecx, 3
 * 0000000140071233: lea     r15, [r15+8]
 * 0000000140071237: imul    ecx, r13d
 * 000000014007123B: rol     eax, 0Eh
 * 000000014007123E: add     ecx, eax
 * 0000000140071240: xor     r10d, ecx
 * 0000000140071243: mov     eax, r10d
 * 0000000140071246: ror     eax, 0Eh
 * 0000000140071249: lea     ecx, [r10+rsi]
 * 000000014007124D: rol     ecx, 0Fh
 * 0000000140071250: imul    ecx, dword ptr [rbp+1170h+var_1188]
 * 0000000140071254: sub     ecx, eax
 * 0000000140071256: movzx   eax, word ptr [rbp+1170h+var_7E8+2]
 * 000000014007125D: xor     edx, ecx
 * 000000014007125F: mov     ecx, edx
 * 0000000140071261: xor     ecx, dword ptr [rbp+1170h+var_11B0]
 * 0000000140071264: imul    ecx, eax
 * 0000000140071267: mov     eax, edx
 * 0000000140071269: shr     eax, 3
 * 000000014007126C: xor     ecx, eax
 * 000000014007126E: xor     r10d, ecx
 * 0000000140071271: mov     ecx, dword ptr [rbp+1170h+var_1188]
 * 0000000140071274: mov     r11d, r10d
 * 0000000140071277: mov     eax, r10d
 * 000000014007127A: xor     r10d, [rbp+1170h+var_1120]
 * 000000014007127E: xor     r11d, ebx
 * 0000000140071281: rol     r11d, 4
 * 0000000140071285: imul    r11d, dword ptr [rbp+1170h+var_11B0]
 * 000000014007128A: rol     eax, 2
 * 000000014007128D: mov     [rbp+1170h+var_1120], edi
 * 0000000140071290: xor     r11d, eax
 * 0000000140071293: xor     r11d, edx
 * 0000000140071296: xor     r11d, r9d
 * 0000000140071299: mov     r9d, r8d
 * 000000014007129C: mov     [r15-0Ch], r11b
 * 00000001400712A0: mov     [r15-8], r10b
 * 00000001400712A4: ror     r11d, 8
 * 00000001400712A8: mov     [r15-0Dh], r11b
 * 00000001400712AC: ror     r10d, 8
 * 00000001400712B0: mov     [r15-9], r10b
 * 00000001400712B4: ror     r11d, 8
 * 00000001400712B8: mov     [r15-0Eh], r11b
 * 00000001400712BC: ror     r10d, 8
 * 00000001400712C0: mov     [r15-0Ah], r10b
 * 00000001400712C4: ror     r11d, 8
 * 00000001400712C8: ror     r10d, 8
 * 00000001400712CC: mov     [r15-0Fh], r11b
 * 00000001400712D0: mov     [r15-0Bh], r10b
 * 00000001400712D4: ror     r10d, 8
 * 00000001400712D8: ror     r11d, 8
 * 00000001400712DC: sub     r12, 1
 * 00000001400712E0: jnz     loc_140071036
 * 00000001400712E6: mov     r15, [rbp+1170h+var_11B8]
 * 00000001400712EA: xor     r14d, r14d
 * 00000001400712ED: mov     r13, [rsp+1270h+var_1210]
 * 00000001400712F2: mov     rbx, [rbp+1170h+var_11E8]
 * 00000001400712F6: mov     rax, [rbp+1170h+dwBytes]
 * 00000001400712FA: mov     r9, [rbp+1170h+var_1160]
 * 00000001400712FE: mov     r10, [rbp+1170h+var_1150]
 * 0000000140071302: mov     rdi, [rbp+1170h+var_1138]
 * 0000000140071306: mov     r8, [rsp+1270h+lpModuleName]
 * 000000014007130B: mov     rsi, [rbp+1170h+var_11A8]
 * 000000014007130F: mov     rcx, r14
 * 0000000140071312: test    r8, r8
 * 0000000140071315: jz      loc_1400713A5
 * 000000014007131B: cmp     r8, 20h ; ' '
 * 000000014007131F: jb      short loc_140071394
 * 0000000140071321: mov     rdx, r8
 * 0000000140071324: xorps   xmm1, xmm1
 * 0000000140071327: and     rdx, 0FFFFFFFFFFFFFFE0h
 * 000000014007132B: xorps   xmm2, xmm2
 * 000000014007132E: movdqu  xmm0, xmmword ptr [rcx+rsi]
 * 0000000140071333: pxor    xmm1, xmm0
 * 0000000140071337: movdqu  xmm0, xmmword ptr [rcx+rsi+10h]
 * 000000014007133D: add     rcx, 20h ; ' '
 * 0000000140071341: pxor    xmm0, xmm2
 * 0000000140071345: movdqa  xmm2, xmm0
 * 0000000140071349: cmp     rcx, rdx
 * 000000014007134C: jb      short loc_14007132E
 * 000000014007134E: pxor    xmm1, xmm0
 * 0000000140071352: movdqa  xmm0, xmm1
 * 0000000140071356: psrldq  xmm0, 8
 * 000000014007135B: pxor    xmm1, xmm0
 * 000000014007135F: movdqa  xmm0, xmm1
 * 0000000140071363: psrldq  xmm0, 4
 * 0000000140071368: pxor    xmm1, xmm0
 * 000000014007136C: movdqa  xmm0, xmm1
 * 0000000140071370: psrldq  xmm0, 2
 * 0000000140071375: pxor    xmm1, xmm0
 * 0000000140071379: movdqa  xmm0, xmm1
 * 000000014007137D: psrldq  xmm0, 1
 * 0000000140071382: pxor    xmm1, xmm0
 * 0000000140071386: movd    edx, xmm1
 * 000000014007138A: mov     dword ptr [rbp+1170h+lpMem], edx
 * 000000014007138D: cmp     rcx, r8
 * 0000000140071390: jb      short loc_140071397
 * 0000000140071392: jmp     short loc_1400713A5
 * 0000000140071394: mov     edx, dword ptr [rbp+1170h+lpMem]
 * 0000000140071397: xor     dl, [rcx+rsi]
 * 000000014007139A: inc     rcx
 * 000000014007139D: cmp     rcx, r8
 * 00000001400713A0: jb      short loc_140071397
 * 00000001400713A2: mov     dword ptr [rbp+1170h+lpMem], edx
 * 00000001400713A5: mov     r12, [rsp+1270h+var_1208]
 * 00000001400713AA: mov     rcx, r9
 * 00000001400713AD: mov     r11, rdi
 * 00000001400713B0: mov     [rbp+1170h+var_1130], rdi
 * 00000001400713B4: mov     rdi, [rsp+1270h+lpModuleName]
 * 00000001400713B9: mov     r9, rax
 * 00000001400713BC: mov     [rbp+1170h+var_1170], rax
 * 00000001400713C0: movzx   eax, byte ptr [rbp+1170h+lpMem]
 * 00000001400713C4: mov     [rsp+1270h+var_1210], rcx
 * 00000001400713C9: cmp     rax, [rdi+r12]
 * 00000001400713CD: mov     r12d, [rbp+1170h+var_10C0]
 * 00000001400713D4: jz      short loc_140071410
 * 00000001400713D6: call    cs:__imp_GetProcessHeap
 * 00000001400713DD: nop     dword ptr [rax+rax+00h]
 * 00000001400713E2: mov     r8, rsi; lpMem
 * 00000001400713E5: xor     edx, edx; dwFlags
 * 00000001400713E7: mov     rcx, rax; hHeap
 * 00000001400713EA: call    cs:__imp_HeapFree
 * 00000001400713F1: nop     dword ptr [rax+rax+00h]
 * 00000001400713F6: mov     r9, [rbp+1170h+dwBytes]
 * 00000001400713FA: mov     edi, 0D0000001h
 * 00000001400713FF: mov     r10, [rbp+1170h+var_1160]
 * 0000000140071403: mov     r11, [rbp+1170h+var_1150]
 * 0000000140071407: mov     rax, [rbp+1170h+var_1138]
 * 000000014007140B: jmp     loc_1400700E7
 * 0000000140071410: mov     [rbp+1170h+var_DF8], rdi
 * 0000000140071417: mov     [rbp+1170h+var_104C], r14d
 * 000000014007141E: mov     [rbp+1170h+var_DF0], rsi
 * 0000000140071425: cmp     edi, 4
 * 0000000140071428: jnb     short loc_14007144D
 * 000000014007142A: mov     rax, r11
 * 000000014007142D: mov     [rbp+1170h+var_1150], r10
 * 0000000140071431: mov     r11, r10
 * 0000000140071434: mov     [rbp+1170h+var_1138], rax
 * 0000000140071438: mov     r10, rcx
 * 000000014007143B: mov     [rbp+1170h+dwBytes], r9
 * 000000014007143F: mov     edi, 0C000003Eh
 * 0000000140071444: mov     [rbp+1170h+var_1160], rcx
 * 0000000140071448: jmp     loc_1400718F7
 * 000000014007144D: mov     eax, [rsi]
 * 000000014007144F: lea     r8, [rbp+1170h+var_DF0]
 * 0000000140071456: mov     edx, 4
 * 000000014007145B: mov     dword ptr [rbp+1170h+lpMem], eax
 * 000000014007145E: mov     rcx, rsi
 * 0000000140071461: call    RtlULongLongAdd
 * 0000000140071466: mov     edi, eax
 * 0000000140071468: mov     [rbp+1170h+var_1150], r10
 * 000000014007146C: mov     [rbp+1170h+dwBytes], r9
 * 0000000140071470: mov     rax, r11
 * 0000000140071473: mov     [rbp+1170h+var_1138], rax
 * 0000000140071477: mov     r11, r10
 * 000000014007147A: mov     r10, [rsp+1270h+var_1210]
 * 000000014007147F: mov     [rbp+1170h+var_1160], r10
 * 0000000140071483: test    edi, edi
 * 0000000140071485: js      loc_1400718F4
 * 000000014007148B: lea     r8, [rbp+1170h+var_104C]
 * 0000000140071492: mov     edx, 4
 * 0000000140071497: xor     ecx, ecx
 * 0000000140071499: call    RtlUIntAdd
 * 000000014007149E: mov     edi, eax
 * 00000001400714A0: mov     [rbp+1170h+var_1150], r11
 * 00000001400714A4: mov     rax, [rbp+1170h+var_1130]
 * 00000001400714A8: mov     rcx, r10
 * 00000001400714AB: mov     [rbp+1170h+var_1138], rax
 * 00000001400714AF: mov     [rbp+1170h+dwBytes], r9
 * 00000001400714B3: mov     r8, r15
 * 00000001400714B6: mov     [rbp+1170h+var_1160], rcx
 * 00000001400714BA: mov     rdx, rbx
 * 00000001400714BD: test    edi, edi
 * 00000001400714BF: js      loc_1400718F7
 * 00000001400714C5: mov     eax, dword ptr [rsp+1270h+lpModuleName]
 * 00000001400714C9: sub     eax, [rbp+1170h+var_104C]
 * 00000001400714CF: cmp     eax, 4
 * 00000001400714D2: jnb     short loc_1400714F2
 * 00000001400714D4: mov     rax, [rbp+1170h+var_1130]
 * 00000001400714D8: mov     edi, 0C000003Eh
 * 00000001400714DD: mov     [rbp+1170h+var_1138], rax
 * 00000001400714E1: mov     [rbp+1170h+var_1150], r11
 * 00000001400714E5: mov     [rbp+1170h+dwBytes], r9
 * 00000001400714E9: mov     [rbp+1170h+var_1160], rcx
 * 00000001400714ED: jmp     loc_1400718F7
 * 00000001400714F2: mov     rcx, [rbp+1170h+var_DF0]
 * 00000001400714F9: lea     r8, [rbp+1170h+var_DF0]
 * 0000000140071500: mov     edx, 4
 * 0000000140071505: mov     eax, [rcx]
 * 0000000140071507: mov     dword ptr [rbp+1170h+Src], eax
 * 000000014007150A: call    RtlULongLongAdd
 * 000000014007150F: mov     edi, eax
 * 0000000140071511: mov     rax, [rbp+1170h+var_1130]
 * 0000000140071515: mov     [rbp+1170h+var_1138], rax
 * 0000000140071519: mov     [rbp+1170h+var_1150], r11
 * 000000014007151D: mov     [rbp+1170h+dwBytes], r9
 * 0000000140071521: mov     [rbp+1170h+var_1160], r10
 * 0000000140071525: test    edi, edi
 * 0000000140071527: js      loc_1400718F7
 * 000000014007152D: mov     ecx, [rbp+1170h+var_104C]
 * 0000000140071533: lea     r8, [rbp+1170h+var_104C]
 * 000000014007153A: mov     edx, 4
 * 000000014007153F: call    RtlUIntAdd
 * 0000000140071544: mov     edi, eax
 * 0000000140071546: mov     [rbp+1170h+var_1150], r11
 * 000000014007154A: mov     rax, [rbp+1170h+var_1130]
 * 000000014007154E: mov     rcx, r10
 * 0000000140071551: mov     [rbp+1170h+var_1138], rax
 * 0000000140071555: mov     [rbp+1170h+dwBytes], r9
 * 0000000140071559: mov     r8, r15
 * 000000014007155C: mov     [rbp+1170h+var_1160], rcx
 * 0000000140071560: mov     rdx, rbx
 * 0000000140071563: test    edi, edi
 * 0000000140071565: js      loc_1400718F7
 * 000000014007156B: mov     eax, dword ptr [rsp+1270h+lpModuleName]
 * 000000014007156F: mov     r9d, [rbp+1170h+var_104C]
 * 0000000140071576: sub     eax, r9d
 * 0000000140071579: mov     edi, dword ptr [rbp+1170h+Src]
 * 000000014007157C: cmp     eax, edi
 * 000000014007157E: jnb     short loc_1400715A2
 * 0000000140071580: mov     rax, [rbp+1170h+var_1130]
 * 0000000140071584: mov     edi, 0C000003Eh
 * 0000000140071589: mov     r9, [rbp+1170h+var_1170]
 * 000000014007158D: mov     [rbp+1170h+var_1138], rax
 * 0000000140071591: mov     [rbp+1170h+dwBytes], r9
 * 0000000140071595: mov     [rbp+1170h+var_1150], r11
 * 0000000140071599: mov     [rbp+1170h+var_1160], rcx
 * 000000014007159D: jmp     loc_1400718F7
 * 00000001400715A2: lea     r8, [rbp+1170h+var_104C]
 * 00000001400715A9: mov     edx, edi
 * 00000001400715AB: mov     ecx, r9d
 * 00000001400715AE: call    RtlUIntAdd
 * 00000001400715B3: mov     r9, [rbp+1170h+var_1170]
 * 00000001400715B7: mov     edi, eax
 * 00000001400715B9: mov     rax, [rbp+1170h+var_1130]
 * 00000001400715BD: mov     [rbp+1170h+var_1138], rax
 * 00000001400715C1: mov     rdx, r10
 * 00000001400715C4: mov     [rbp+1170h+var_1150], r11
 * 00000001400715C8: mov     [rbp+1170h+dwBytes], r9
 * 00000001400715CC: mov     [rbp+1170h+var_1160], rdx
 * 00000001400715D0: mov     r8, rbx
 * 00000001400715D3: test    edi, edi
 * 00000001400715D5: js      loc_1400718F7
 * 00000001400715DB: mov     r9d, dword ptr [rsp+1270h+lpModuleName]
 * 00000001400715E0: mov     edi, dword ptr [rbp+1170h+Src]
 * 00000001400715E3: mov     rax, [rbp+1170h+var_DF0]
 * 00000001400715EA: add     rax, rdi
 * 00000001400715ED: mov     [rsp+1270h+lpModuleName], rdi
 * 00000001400715F2: lea     rcx, [rsi+r9]
 * 00000001400715F6: cmp     rcx, rax
 * 00000001400715F9: jb      loc_1400718D5
 * 00000001400715FF: mov     rcx, [rbp+1170h+var_DF0]
 * 0000000140071606: mov     rax, rsi
 * 0000000140071609: sub     rax, rcx
 * 000000014007160C: sub     rax, rdi
 * 000000014007160F: add     rax, r9
 * 0000000140071612: cmp     rax, 8
 * 0000000140071616: jnb     loc_1400718D5
 * 000000014007161C: mov     rax, [rbp+1170h+var_1130]
 * 0000000140071620: mov     edi, r14d
 * 0000000140071623: mov     r9, [rbp+1170h+var_1170]
 * 0000000140071627: mov     [rbp+1170h+var_1138], rax
 * 000000014007162B: mov     [rbp+1170h+dwBytes], r9
 * 000000014007162F: mov     [rbp+1170h+var_11C0], r14
 * 0000000140071633: mov     dword ptr [rsp+1270h+var_11F8], r14d
 * 0000000140071638: mov     [rsp+1270h+var_1208], rsi
 * 000000014007163D: mov     [rbp+1170h+var_1150], r11
 * 0000000140071641: mov     [rbp+1170h+var_1160], rdx
 * 0000000140071645: test    rcx, rcx
 * 0000000140071648: jz      loc_140071815
 * 000000014007164E: mov     rdx, [rsp+1270h+lpModuleName]
 * 0000000140071653: lea     r8, [rbp+1170h+var_DE8]
 * 000000014007165A: mov     [rbp+1170h+var_1188], rcx
 * 000000014007165E: call    RtlULongLongAdd
 * 0000000140071663: mov     edi, eax
 * 0000000140071665: mov     [rbp+1170h+var_1150], r11
 * 0000000140071669: mov     rax, [rbp+1170h+var_1130]
 * 000000014007166D: mov     rcx, r10
 * 0000000140071670: mov     [rbp+1170h+var_1138], rax
 * 0000000140071674: mov     [rbp+1170h+dwBytes], r9
 * 0000000140071678: mov     r8, r15
 * 000000014007167B: mov     [rbp+1170h+var_1160], rcx
 * 000000014007167F: mov     rdx, rbx
 * 0000000140071682: test    edi, edi
 * 0000000140071684: js      loc_1400718BF
 * 000000014007168A: mov     [rbp+1170h+var_1160], rcx
 * 000000014007168E: mov     rcx, [rbp+1170h+var_DE8]
 * 0000000140071695: cmp     [rbp+1170h+var_1188], rcx
 * 0000000140071699: mov     rcx, r10
 * 000000014007169C: mov     [rsp+1270h+var_1208], rsi
 * 00000001400716A1: mov     [rbp+1170h+var_1138], rax
 * 00000001400716A5: mov     [rbp+1170h+var_1150], r11
 * 00000001400716A9: mov     [rbp+1170h+dwBytes], r9
 * 00000001400716AD: jnb     loc_1400717E6
 * 00000001400716B3: mov     [rsp+1270h+var_1208], rsi
 * 00000001400716B8: mov     rsi, [rbp+1170h+var_1188]
 * 00000001400716BC: mov     [rbp+1170h+var_1138], rax
 * 00000001400716C0: mov     [rbp+1170h+var_1150], r11
 * 00000001400716C4: mov     [rbp+1170h+dwBytes], r9
 * 00000001400716C8: mov     [rbp+1170h+var_1160], rcx
 * 00000001400716CC: mov     [rbp+1170h+var_1130], rax
 * 00000001400716D0: lea     r8, [rbp+1170h+var_DE0]
 * 00000001400716D7: mov     rax, [rsp+1270h+var_1208]
 * 00000001400716DC: mov     edx, 4
 * 00000001400716E1: mov     rcx, rsi
 * 00000001400716E4: mov     [rbp+1170h+var_1188], rax
 * 00000001400716E8: call    RtlULongLongAdd
 * 00000001400716ED: mov     edi, eax
 * 00000001400716EF: test    eax, eax
 * 00000001400716F1: js      loc_140071805
 * 00000001400716F7: mov     rax, [rbp+1170h+var_DE8]
 * 00000001400716FE: cmp     [rbp+1170h+var_DE0], rax
 * 0000000140071705: ja      loc_1400717D3
 * 000000014007170B: mov     edx, [rsi]
 * 000000014007170D: lea     r8, [rbp+1170h+var_1048]
 * 0000000140071714: mov     ecx, 4
 * 0000000140071719: call    RtlUIntAdd
 * 000000014007171E: mov     edi, eax
 * 0000000140071720: test    eax, eax
 * 0000000140071722: js      loc_1400717D8
 * 0000000140071728: mov     edx, [rbp+1170h+var_1048]
 * 000000014007172E: lea     r8, [rbp+1170h+var_DD8]
 * 0000000140071735: mov     rcx, rsi
 * 0000000140071738: call    RtlULongLongAdd
 * 000000014007173D: mov     rsi, [rbp+1170h+var_1188]
 * 0000000140071741: mov     edi, eax
 * 0000000140071743: mov     rax, [rbp+1170h+var_1130]
 * 0000000140071747: mov     [rbp+1170h+var_1138], rax
 * 000000014007174B: mov     [rbp+1170h+var_1150], r11
 * 000000014007174F: mov     rdx, r10
 * 0000000140071752: mov     [rbp+1170h+dwBytes], r9
 * 0000000140071756: mov     [rbp+1170h+var_1160], rdx
 * 000000014007175A: mov     r8, rbx
 * 000000014007175D: test    edi, edi
 * 000000014007175F: js      loc_1400718F7
 * 0000000140071765: mov     rsi, [rbp+1170h+var_DD8]
 * 000000014007176C: mov     rcx, [rbp+1170h+var_DE8]
 * 0000000140071773: mov     [rbp+1170h+var_1160], rdx
 * 0000000140071777: mov     [rbp+1170h+var_1150], r11
 * 000000014007177B: mov     [rbp+1170h+dwBytes], r9
 * 000000014007177F: cmp     rsi, rcx
 * 0000000140071782: ja      short loc_1400717C1
 * 0000000140071784: mov     rax, [rbp+1170h+var_1188]
 * 0000000140071788: inc     dword ptr [rsp+1270h+var_11F8]
 * 000000014007178C: mov     [rsp+1270h+var_1208], rax
 * 0000000140071791: mov     rax, [rbp+1170h+var_1130]
 * 0000000140071795: mov     [rbp+1170h+var_1138], rax
 * 0000000140071799: cmp     rsi, rcx
 * 000000014007179C: jb      loc_1400716CC
 * 00000001400717A2: mov     rax, [rbp+1170h+var_1188]
 * 00000001400717A6: mov     [rsp+1270h+var_1208], rax
 * 00000001400717AB: mov     rax, [rbp+1170h+var_1130]
 * 00000001400717AF: mov     [rbp+1170h+var_1138], rax
 * 00000001400717B3: mov     [rbp+1170h+var_1150], r11
 * 00000001400717B7: mov     [rbp+1170h+dwBytes], r9
 * 00000001400717BB: mov     [rbp+1170h+var_1160], rdx
 * 00000001400717BF: jmp     short loc_1400717F1
 * 00000001400717C1: mov     rsi, [rbp+1170h+var_1188]
 * 00000001400717C5: mov     [rbp+1170h+var_1138], rax
 * 00000001400717C9: mov     edi, 0C000000Dh
 * 00000001400717CE: jmp     loc_1400718F7
 * 00000001400717D3: mov     edi, 0C000000Dh
 * 00000001400717D8: mov     rax, [rbp+1170h+var_1138]
 * 00000001400717DC: mov     rsi, [rsp+1270h+var_1208]
 * 00000001400717E1: jmp     loc_1400718F7
 * 00000001400717E6: mov     rsi, [rbp+1170h+var_1188]
 * 00000001400717EA: mov     rcx, [rbp+1170h+var_DE8]
 * 00000001400717F1: cmp     rsi, rcx
 * 00000001400717F4: jz      short loc_14007180E
 * 00000001400717F6: mov     rsi, [rsp+1270h+var_1208]
 * 00000001400717FB: mov     edi, 0C000000Dh
 * 0000000140071800: jmp     loc_1400718F7
 * 0000000140071805: mov     rax, [rbp+1170h+var_1138]
 * 0000000140071809: jmp     loc_1400718BA
 * 000000014007180E: mov     rcx, [rbp+1170h+var_DF0]
 * 0000000140071815: cmp     dword ptr [rbp+1170h+Src], 0
 * 0000000140071819: jz      short loc_140071877
 * 000000014007181B: call    cs:__imp_GetProcessHeap
 * 0000000140071822: nop     dword ptr [rax+rax+00h]
 * 0000000140071827: mov     rsi, [rsp+1270h+lpModuleName]
 * 000000014007182C: mov     edx, 8; dwFlags
 * 0000000140071831: mov     rcx, rax; hHeap
 * 0000000140071834: mov     r8, rsi; dwBytes
 * 0000000140071837: call    cs:__imp_HeapAlloc
 * 000000014007183E: nop     dword ptr [rax+rax+00h]
 * 0000000140071843: mov     r9, [rbp+1170h+dwBytes]
 * 0000000140071847: test    rax, rax
 * 000000014007184A: mov     r10, [rbp+1170h+var_1160]
 * 000000014007184E: mov     r11, [rbp+1170h+var_1150]
 * 0000000140071852: mov     [rbp+1170h+var_11C0], rax
 * 0000000140071856: mov     rax, [rbp+1170h+var_1138]
 * 000000014007185A: jnz     short loc_14007186B
 * 000000014007185C: mov     rsi, [rsp+1270h+var_1208]
 * 0000000140071861: mov     edi, 0C0000017h
 * 0000000140071866: jmp     loc_1400718F7
 * 000000014007186B: mov     rcx, [rbp+1170h+var_DF0]
 * 0000000140071872: mov     edi, r14d
 * 0000000140071875: jmp     short loc_14007187C
 * 0000000140071877: mov     rsi, [rsp+1270h+lpModuleName]
 * 000000014007187C: test    rcx, rcx
 * 000000014007187F: jz      short loc_1400718A5
 * 0000000140071881: mov     r8, rsi; Size
 * 0000000140071884: mov     rdx, rcx; Src
 * 0000000140071887: mov     rsi, [rbp+1170h+var_11C0]
 * 000000014007188B: mov     rcx, rsi; void *
 * 000000014007188E: call    memcpy_0
 * 0000000140071893: mov     r9, [rbp+1170h+dwBytes]
 * 0000000140071897: mov     r10, [rbp+1170h+var_1160]
 * 000000014007189B: mov     r11, [rbp+1170h+var_1150]
 * 000000014007189F: mov     rax, [rbp+1170h+var_1138]
 * 00000001400718A3: jmp     short loc_1400718A9
 * 00000001400718A5: mov     rsi, [rbp+1170h+var_11C0]
 * 00000001400718A9: mov     ecx, dword ptr [rsp+1270h+var_11F8]
 * 00000001400718AD: mov     dword ptr [rbp+1170h+var_CB0], ecx
 * 00000001400718B3: mov     [rbp+1170h+var_CB0+8], rsi
 * 00000001400718BA: mov     rsi, [rsp+1270h+var_1208]
 * 00000001400718BF: test    edi, edi
 * 00000001400718C1: js      short loc_1400718F7
 * 00000001400718C3: mov     ecx, dword ptr [rbp+1170h+lpMem]
 * 00000001400718C6: cmp     ecx, dword ptr [rbp+1170h+var_CB0]
 * 00000001400718CC: jz      short loc_1400718F7
 * 00000001400718CE: mov     edi, 0C000003Eh
 * 00000001400718D3: jmp     short loc_1400718F7
 * 00000001400718D5: mov     rax, [rbp+1170h+var_1130]
 * 00000001400718D9: mov     r9, [rbp+1170h+var_1170]
 * 00000001400718DD: mov     edi, 0C000003Eh
 * 00000001400718E2: mov     [rbp+1170h+var_1138], rax
 * 00000001400718E6: mov     [rbp+1170h+var_1150], r11
 * 00000001400718EA: mov     [rbp+1170h+dwBytes], r9
 * 00000001400718EE: mov     [rbp+1170h+var_1160], rdx
 * 00000001400718F2: jmp     short loc_1400718F7
 * 00000001400718F4: mov     rsi, rcx
 * 00000001400718F7: bts     edi, 1Ch
 * 00000001400718FB: jmp     loc_1400700EA
 * 0000000140071900: mov     rbx, [rbp+1170h+var_11E8]
 * 0000000140071904: mov     edi, 0D0000001h
 * 0000000140071909: mov     rsi, r14
 * 000000014007190C: jmp     loc_1400700EF
 * 0000000140071911: mov     rbx, [rbp+1170h+var_11E8]
 * 0000000140071915: jmp     loc_1400700E4
 * 000000014007191A: mov     rbx, [rbp+1170h+dwBytes]
 * 000000014007191E: call    cs:__imp_GetProcessHeap
 * 0000000140071925: nop     dword ptr [rax+rax+00h]
 * 000000014007192A: mov     r8, rbx; lpMem
 * 000000014007192D: xor     edx, edx; dwFlags
 * 000000014007192F: mov     rcx, rax; hHeap
 * 0000000140071932: call    cs:__imp_HeapFree
 * 0000000140071939: nop     dword ptr [rax+rax+00h]
 * 000000014007193E: mov     r10, [rbp+1170h+var_1160]
 * 0000000140071942: mov     r11, [rbp+1170h+var_1150]
 * 0000000140071946: mov     rax, [rbp+1170h+var_1138]
 * 000000014007194A: test    r10, r10
 * 000000014007194D: jz      short loc_140071978
 * 000000014007194F: call    cs:__imp_GetProcessHeap
 * 0000000140071956: nop     dword ptr [rax+rax+00h]
 * 000000014007195B: mov     r8, [rbp+1170h+var_1160]; lpMem
 * 000000014007195F: xor     edx, edx; dwFlags
 * 0000000140071961: mov     rcx, rax; hHeap
 * 0000000140071964: call    cs:__imp_HeapFree
 * 000000014007196B: nop     dword ptr [rax+rax+00h]
 * 0000000140071970: mov     r11, [rbp+1170h+var_1150]
 * 0000000140071974: mov     rax, [rbp+1170h+var_1138]
 * 0000000140071978: test    r11, r11
 * 000000014007197B: jz      short loc_1400719A2
 * 000000014007197D: call    cs:__imp_GetProcessHeap
 * 0000000140071984: nop     dword ptr [rax+rax+00h]
 * 0000000140071989: mov     r8, [rbp+1170h+var_1150]; lpMem
 * 000000014007198D: xor     edx, edx; dwFlags
 * 000000014007198F: mov     rcx, rax; hHeap
 * 0000000140071992: call    cs:__imp_HeapFree
 * 0000000140071999: nop     dword ptr [rax+rax+00h]
 * 000000014007199E: mov     rax, [rbp+1170h+var_1138]
 * 00000001400719A2: test    rax, rax
 * 00000001400719A5: jz      loc_140071A64
 * 00000001400719AB: mov     rbx, [rax+8]
 * 00000001400719AF: test    rbx, rbx
 * 00000001400719B2: jz      short loc_1400719DC
 * 00000001400719B4: call    cs:__imp_GetProcessHeap
 * 00000001400719BB: nop     dword ptr [rax+rax+00h]
 * 00000001400719C0: mov     r8, rbx; lpMem
 * 00000001400719C3: xor     edx, edx; dwFlags
 * 00000001400719C5: mov     rcx, rax; hHeap
 * 00000001400719C8: call    cs:__imp_HeapFree
 * 00000001400719CF: nop     dword ptr [rax+rax+00h]
 * 00000001400719D4: mov     rax, [rbp+1170h+var_1138]
 * 00000001400719D8: mov     [rax+8], r14
 * 00000001400719DC: mov     rbx, [rax+18h]
 * 00000001400719E0: test    rbx, rbx
 * 00000001400719E3: jz      short loc_140071A0D
 * 00000001400719E5: call    cs:__imp_GetProcessHeap
 * 00000001400719EC: nop     dword ptr [rax+rax+00h]
 * 00000001400719F1: mov     r8, rbx; lpMem
 * 00000001400719F4: xor     edx, edx; dwFlags
 * 00000001400719F6: mov     rcx, rax; hHeap
 * 00000001400719F9: call    cs:__imp_HeapFree
 * 0000000140071A00: nop     dword ptr [rax+rax+00h]
 * 0000000140071A05: mov     rax, [rbp+1170h+var_1138]
 * 0000000140071A09: mov     [rax+18h], r14
 * 0000000140071A0D: mov     rbx, [rax+28h]
 * 0000000140071A11: test    rbx, rbx
 * 0000000140071A14: jz      short loc_140071A40
 * 0000000140071A16: call    cs:__imp_GetProcessHeap
 * 0000000140071A1D: nop     dword ptr [rax+rax+00h]
 * 0000000140071A22: mov     r8, rbx; lpMem
 * 0000000140071A25: xor     edx, edx; dwFlags
 * 0000000140071A27: mov     rcx, rax; hHeap
 * 0000000140071A2A: call    cs:__imp_HeapFree
 * 0000000140071A31: nop     dword ptr [rax+rax+00h]
 * 0000000140071A36: mov     rbx, [rbp+1170h+var_1138]
 * 0000000140071A3A: mov     [rbx+28h], r14
 * 0000000140071A3E: jmp     short loc_140071A44
 * 0000000140071A40: mov     rbx, [rbp+1170h+var_1138]
 * 0000000140071A44: call    cs:__imp_GetProcessHeap
 * 0000000140071A4B: nop     dword ptr [rax+rax+00h]
 * 0000000140071A50: mov     r8, rbx; lpMem
 * 0000000140071A53: xor     edx, edx; dwFlags
 * 0000000140071A55: mov     rcx, rax; hHeap
 * 0000000140071A58: call    cs:__imp_HeapFree
 * 0000000140071A5F: nop     dword ptr [rax+rax+00h]
 * 0000000140071A64: test    rsi, rsi
 * 0000000140071A67: jz      short loc_140071A89
 * 0000000140071A69: call    cs:__imp_GetProcessHeap
 * 0000000140071A70: nop     dword ptr [rax+rax+00h]
 * 0000000140071A75: mov     r8, rsi; lpMem
 * 0000000140071A78: xor     edx, edx; dwFlags
 * 0000000140071A7A: mov     rcx, rax; hHeap
 * 0000000140071A7D: call    cs:__imp_HeapFree
 * 0000000140071A84: nop     dword ptr [rax+rax+00h]
 * 0000000140071A89: test    edi, edi
 * 0000000140071A8B: js      loc_140071B6B
 * 0000000140071A91: mov     eax, dword ptr [rbp+1170h+var_CB0]
 * 0000000140071A97: cmp     eax, 1
 * 0000000140071A9A: jb      loc_140071B6B
 * 0000000140071AA0: mov     rdi, [rbp+1170h+var_CB0+8]
 * 0000000140071AA7: test    rdi, rdi
 * 0000000140071AAA: jz      loc_140071B6B
 * 0000000140071AB0: test    eax, eax
 * 0000000140071AB2: jz      loc_140071B6B
 * 0000000140071AB8: mov     r11d, [rdi]
 * 0000000140071ABB: lea     r8, [rbp+1170h+var_DD0]
 * 0000000140071AC2: mov     edx, 4
 * 0000000140071AC7: mov     [rbp+1170h+var_DD0], rdi
 * 0000000140071ACE: mov     rcx, rdi
 * 0000000140071AD1: call    RtlULongLongAdd
 * 0000000140071AD6: test    eax, eax
 * 0000000140071AD8: js      loc_140071B6B
 * 0000000140071ADE: mov     rax, [rbp+1170h+var_DD0]
 * 0000000140071AE5: test    r11d, r11d
 * 0000000140071AE8: cmovz   rax, r14
 * 0000000140071AEC: mov     [rbp+1170h+var_DD0], rax
 * 0000000140071AF3: cmp     r11d, 4
 * 0000000140071AF7: jnz     short loc_140071B6B
 * 0000000140071AF9: cmp     dword ptr [rax], 0
 * 0000000140071AFC: jl      short loc_140071B6B
 * 0000000140071AFE: test    rdi, rdi
 * 0000000140071B01: jz      short loc_140071B6B
 * 0000000140071B03: cmp     dword ptr [rbp+1170h+var_CB0], 1
 * 0000000140071B0A: mov     r11d, 4
 * 0000000140071B10: jbe     short loc_140071B71
 * 0000000140071B12: mov     [rbp+1170h+var_DC8], rcx
 * 0000000140071B19: mov     edi, r14d
 * 0000000140071B1C: mov     r9d, [rcx]
 * 0000000140071B1F: lea     r8, [rbp+1170h+var_DC8]
 * 0000000140071B26: mov     rdx, r11
 * 0000000140071B29: call    RtlULongLongAdd
 * 0000000140071B2E: test    eax, eax
 * 0000000140071B30: js      short loc_140071B71
 * 0000000140071B32: mov     rcx, [rbp+1170h+var_DC8]
 * 0000000140071B39: lea     r8, [rbp+1170h+var_DC8]
 * 0000000140071B40: mov     edx, r9d
 * 0000000140071B43: call    RtlULongLongAdd
 * 0000000140071B48: test    eax, eax
 * 0000000140071B4A: js      short loc_140071B71
 * 0000000140071B4C: mov     rcx, [rbp+1170h+var_DC8]
 * 0000000140071B53: inc     edi
 * 0000000140071B55: cmp     edi, 1
 * 0000000140071B58: jb      short loc_140071B1C
 * 0000000140071B5A: lea     r8, [rbp+1170h+var_DC8]
 * 0000000140071B61: mov     rdx, r11
 * 0000000140071B64: call    RtlULongLongAdd
 * 0000000140071B69: jmp     short loc_140071B71
 * 0000000140071B6B: mov     r11d, 4
 * 0000000140071B71: mov     rdi, [rbp+1170h+var_CDC+4]
 * 0000000140071B78: mov     dword ptr [rbp+1170h+var_CDC], r14d
 * 0000000140071B7F: mov     [rbp+1170h+var_CE0], r14d
 * 0000000140071B86: test    rdi, rdi
 * 0000000140071B89: jz      short loc_140071BB8
 * 0000000140071B8B: call    cs:__imp_GetProcessHeap
 * 0000000140071B92: nop     dword ptr [rax+rax+00h]
 * 0000000140071B97: mov     r8, rdi; lpMem
 * 0000000140071B9A: xor     edx, edx; dwFlags
 * 0000000140071B9C: mov     rcx, rax; hHeap
 * 0000000140071B9F: call    cs:__imp_HeapFree
 * 0000000140071BA6: nop     dword ptr [rax+rax+00h]
 * 0000000140071BAB: mov     [rbp+1170h+var_CDC+4], r14
 * 0000000140071BB2: mov     r11d, 4
 * 0000000140071BB8: mov     rdi, [rbp+1170h+var_CB0+8]
 * 0000000140071BBF: mov     dword ptr [rbp+1170h+var_CB0+4], r14d
 * 0000000140071BC6: mov     dword ptr [rbp+1170h+var_CB0], r14d
 * 0000000140071BCD: test    rdi, rdi
 * 0000000140071BD0: jz      short loc_140071BFF
 * 0000000140071BD2: call    cs:__imp_GetProcessHeap
 * 0000000140071BD9: nop     dword ptr [rax+rax+00h]
 * 0000000140071BDE: mov     r8, rdi; lpMem
 * 0000000140071BE1: xor     edx, edx; dwFlags
 * 0000000140071BE3: mov     rcx, rax; hHeap
 * 0000000140071BE6: call    cs:__imp_HeapFree
 * 0000000140071BED: nop     dword ptr [rax+rax+00h]
 * 0000000140071BF2: mov     [rbp+1170h+var_CB0+8], r14
 * 0000000140071BF9: mov     r11d, 4
 * 0000000140071BFF: test    r15, r15
 * 0000000140071C02: jz      short loc_140071C2A
 * 0000000140071C04: call    cs:__imp_GetProcessHeap
 * 0000000140071C0B: nop     dword ptr [rax+rax+00h]
 * 0000000140071C10: mov     r8, r15; lpMem
 * 0000000140071C13: xor     edx, edx; dwFlags
 * 0000000140071C15: mov     rcx, rax; hHeap
 * 0000000140071C18: call    cs:__imp_HeapFree
 * 0000000140071C1F: nop     dword ptr [rax+rax+00h]
 * 0000000140071C24: mov     r11d, 4
 * 0000000140071C2A: test    r13, r13
 * 0000000140071C2D: jz      short loc_140071C55
 * 0000000140071C2F: call    cs:__imp_GetProcessHeap
 * 0000000140071C36: nop     dword ptr [rax+rax+00h]
 * 0000000140071C3B: mov     r8, r13; lpMem
 * 0000000140071C3E: xor     edx, edx; dwFlags
 * 0000000140071C40: mov     rcx, rax; hHeap
 * 0000000140071C43: call    cs:__imp_HeapFree
 * 0000000140071C4A: nop     dword ptr [rax+rax+00h]
 * 0000000140071C4F: mov     r11d, 4
 * 0000000140071C55: mov     r9d, 1
 * 0000000140071C5B: mov     rax, [rbp+1170h+var_FE0]
 * 0000000140071C62: lea     r13, unk_1400E3BE0
 * 0000000140071C69: mov     ebx, [rbp+1170h+var_1148]
 * 0000000140071C6C: mov     [rbp+1170h+var_F88], rax
 * 0000000140071C73: mov     [rbp+1170h+var_1130], r14
 * 0000000140071C77: jmp     short loc_140071C87
 * 0000000140071C79: mov     ebx, [rbp+1170h+var_1148]
 * 0000000140071C7C: lea     r13, unk_1400E3BE0
 * 0000000140071C83: mov     r12d, [rbp+1170h+Buffer]
 * 0000000140071C87: xor     eax, eax
 * 0000000140071C89: lock cmpxchg cs:dword_1400E41E0, r9d
 * 0000000140071C92: jnz     short loc_140071C87
 * 0000000140071C94: mov     eax, cs:dword_1400E35C8
 * 0000000140071C9A: test    eax, eax
 * 0000000140071C9C: jle     loc_140071F6B
 * 0000000140071CA2: sub     eax, 1
 * 0000000140071CA5: mov     cs:dword_1400E35C8, eax
 * 0000000140071CAB: jnz     loc_140071F6B
 * 0000000140071CB1: mov     rdi, r13
 * 0000000140071CB4: mov     rcx, [rdi]; hLibModule
 * 0000000140071CB7: test    rcx, rcx
 * 0000000140071CBA: jz      short loc_140071CCF
 * 0000000140071CBC: call    cs:__imp_FreeLibrary
 * 0000000140071CC3: nop     dword ptr [rax+rax+00h]
 * 0000000140071CC8: mov     r11, [rbp+1170h+var_1010]
 * 0000000140071CCF: add     rdi, 18h
 * 0000000140071CD3: sub     r11, 1
 * 0000000140071CD7: mov     [rbp+1170h+var_1010], r11
 * 0000000140071CDE: jnz     short loc_140071CB4
 * 0000000140071CE0: xor     edx, edx; Val
 * 0000000140071CE2: mov     rcx, r13; void *
 * 0000000140071CE5: lea     r8d, [rdx+60h]; Size
 * 0000000140071CE9: call    memset_0
 * 0000000140071CEE: lea     rax, sub_1400A57B0
 * 0000000140071CF5: mov     cs:qword_1400DE0D0, r14
 * 0000000140071CFC: mov     cs:off_1400DE000, rax
 * 0000000140071D03: lea     rax, sub_1400A57E0
 * 0000000140071D0A: mov     cs:off_1400DE008, rax
 * 0000000140071D11: lea     rax, sub_1400A5810
 * 0000000140071D18: mov     cs:off_1400DE010, rax
 * 0000000140071D1F: lea     rax, sub_1400A5840
 * 0000000140071D26: mov     cs:off_1400DE018, rax
 * 0000000140071D2D: lea     rax, sub_1400A5870
 * 0000000140071D34: mov     cs:off_1400DE020, rax
 * 0000000140071D3B: lea     rax, sub_1400A58A0
 * 0000000140071D42: mov     cs:off_1400DE028, rax
 * 0000000140071D49: lea     rax, sub_1400A58D0
 * 0000000140071D50: mov     cs:off_1400DE030, rax
 * 0000000140071D57: lea     rax, sub_1400A5900
 * 0000000140071D5E: mov     cs:off_1400DE038, rax
 * 0000000140071D65: lea     rax, sub_140040300
 * 0000000140071D6C: mov     cs:off_1400DE040, rax
 * 0000000140071D73: lea     rax, sub_140040310
 * 0000000140071D7A: mov     cs:off_1400DE048, rax
 * 0000000140071D81: lea     rax, sub_1400A5990
 * 0000000140071D88: mov     cs:off_1400DE050, rax
 * 0000000140071D8F: lea     rax, sub_1400A5A20
 * 0000000140071D96: mov     cs:off_1400DE058, rax
 * 0000000140071D9D: lea     rax, sub_1400A5A80
 * 0000000140071DA4: mov     cs:off_1400DE060, rax
 * 0000000140071DAB: lea     rax, sub_1400A5AE0
 * 0000000140071DB2: mov     cs:off_1400DE068, rax
 * 0000000140071DB9: lea     rax, sub_1400A5B40
 * 0000000140071DC0: mov     cs:off_1400DE070, rax
 * 0000000140071DC7: lea     rax, sub_1400A5DD0
 * 0000000140071DCE: mov     cs:off_1400DE078, rax
 * 0000000140071DD5: lea     rax, sub_140040380
 * 0000000140071DDC: mov     cs:off_1400DE080, rax
 * 0000000140071DE3: lea     rax, sub_1400A5E00
 * 0000000140071DEA: mov     cs:off_1400DE088, rax
 * 0000000140071DF1: lea     rax, sub_1400A5AB0
 * 0000000140071DF8: mov     cs:off_1400DE090, rax
 * 0000000140071DFF: lea     rax, sub_1400A5C00
 * 0000000140071E06: mov     cs:off_1400DE098, rax
 * 0000000140071E0D: lea     rax, sub_1400A5C60
 * 0000000140071E14: mov     cs:off_1400DE0A0, rax
 * 0000000140071E1B: lea     rax, sub_1400A5CC0
 * 0000000140071E22: mov     cs:off_1400DE0A8, rax
 * 0000000140071E29: lea     rax, sub_1400A5CF0
 * 0000000140071E30: mov     cs:off_1400DE0B0, rax
 * 0000000140071E37: lea     rax, sub_140040350
 * 0000000140071E3E: mov     cs:off_1400DE0B8, rax
 * 0000000140071E45: lea     rax, sub_1400A5D20
 * 0000000140071E4C: mov     cs:off_1400DE0C0, rax
 * 0000000140071E53: lea     rax, sub_1400A5E30
 * 0000000140071E5A: mov     cs:off_1400DE0C8, rax
 * 0000000140071E61: lea     rax, sub_1400402F0
 * 0000000140071E68: mov     cs:off_1400DE0D8, rax
 * 0000000140071E6F: lea     rax, sub_1400A5930
 * 0000000140071E76: mov     cs:off_1400DE0E0, rax
 * 0000000140071E7D: lea     rax, sub_1400A5960
 * 0000000140071E84: mov     cs:off_1400DE0E8, rax
 * 0000000140071E8B: lea     rax, sub_1400A59C0
 * 0000000140071E92: mov     cs:off_1400DE0F0, rax
 * 0000000140071E99: lea     rax, sub_1400A59F0
 * 0000000140071EA0: mov     cs:off_1400DE0F8, rax
 * 0000000140071EA7: lea     rax, sub_1400A5A50
 * 0000000140071EAE: mov     cs:off_1400DE100, rax
 * 0000000140071EB5: lea     rax, sub_140040320
 * 0000000140071EBC: mov     cs:off_1400DE108, rax
 * 0000000140071EC3: lea     rax, sub_1400A5B10
 * 0000000140071ECA: mov     cs:off_1400DE110, rax
 * 0000000140071ED1: lea     rax, sub_1400A5B70
 * 0000000140071ED8: mov     cs:off_1400DE118, rax
 * 0000000140071EDF: lea     rax, sub_1400A5BA0
 * 0000000140071EE6: mov     cs:off_1400DE120, rax
 * 0000000140071EED: lea     rax, sub_1400A5BD0
 * 0000000140071EF4: mov     cs:off_1400DE128, rax
 * 0000000140071EFB: lea     rax, sub_1400A5C30
 * 0000000140071F02: mov     cs:off_1400DE130, rax
 * 0000000140071F09: lea     rax, sub_1400A5C90
 * 0000000140071F10: mov     cs:off_1400DE138, rax
 * 0000000140071F17: lea     rax, sub_140040330
 * 0000000140071F1E: mov     cs:off_1400DE140, rax
 * 0000000140071F25: lea     rax, sub_140040340
 * 0000000140071F2C: mov     cs:off_1400DE148, rax
 * 0000000140071F33: lea     rax, sub_140040360
 * 0000000140071F3A: mov     cs:off_1400DE150, rax
 * 0000000140071F41: lea     rax, sub_140040370
 * 0000000140071F48: mov     cs:off_1400DE158, rax
 * 0000000140071F4F: lea     rax, sub_1400A5D50
 * 0000000140071F56: mov     cs:off_1400DE160, rax
 * 0000000140071F5D: lea     rax, sub_1400A5E60
 * 0000000140071F64: mov     cs:off_1400DE168, rax
 * 0000000140071F6B: mov     eax, r14d
 * 0000000140071F6E: lea     rcx, [rbp+1170h+var_1130]
 * 0000000140071F72: xchg    eax, cs:dword_1400E41E0
 * 0000000140071F78: call    ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ; CAutoPtr<ushort *,&DeleteSidString(ushort *)>::Free(void)
 * 0000000140071F7D: test    ebx, ebx
 * 0000000140071F7F: jns     loc_1400052B6
 * 0000000140071F85: cmp     ebx, 0D0000034h
 * 0000000140071F8B: jz      short loc_140071FB1
 * 0000000140071F8D: cmp     ebx, 0D00000E5h
 * 0000000140071F93: jz      short loc_140071FB1
 * 0000000140071F95: cmp     ebx, 0C004D501h
 * 0000000140071F9B: jz      short loc_140071FB1
 * 0000000140071F9D: cmp     ebx, 0D000003Eh
 * 0000000140071FA3: jz      short loc_140071FB1
 * 0000000140071FA5: cmp     ebx, 8007007Ah
 * 0000000140071FAB: jz      loc_1400052CD
 * 0000000140071FB1: lea     rcx, [rbp+1170h+var_F88]
 * 0000000140071FB8: call    ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ; CAutoPtr<ushort *,&DeleteSidString(ushort *)>::Free(void)
 * 0000000140071FBD: mov     dl, 1
 * 0000000140071FBF: lea     rcx, ?impl@?1??GetImpl@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CAAEAV?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@3@XZ@4V453@A; wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions> `wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl(void)'::`2'::impl
 * 0000000140071FC6: call    ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z; wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsage(bool,wil::ReportingKind,unsigned __int64)
 * 0000000140071FCB: nop
 * 0000000140071FCC: jmp     loc_1400052F9
 */
