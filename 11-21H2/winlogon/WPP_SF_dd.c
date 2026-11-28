/*
 * XREFs of WPP_SF_dd @ 0x140016578
 * Callers:
 *     SignalManagerGetSignal @ 0x140006A80 (SignalManagerGetSignal.c)
 *     SignalManagerSetSignal @ 0x140007180 (SignalManagerSetSignal.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140014FC0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x140022DA0 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400817FC (-ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     UserPresenceWNFCallback @ 0x1400864A0 (UserPresenceWNFCallback.c)
 *     ?ShouldSetupExecute@@YAHXZ @ 0x14009A430 (-ShouldSetupExecute@@YAHXZ.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_dd @ 0x140016578
 * Reason: Hex-Rays returned no pseudocode for 0x140016578
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140016578: mov     r11, rsp
 * 000000014001657B: mov     [r11+20h], r9d
 * 000000014001657F: sub     rsp, 58h
 * 0000000140016583: and     qword ptr [r11-18h], 0
 * 0000000140016588: lea     rax, [r11+28h]
 * 000000014001658C: mov     r9d, 4
 * 0000000140016592: mov     [r11-20h], r9
 * 0000000140016596: mov     [r11-28h], rax
 * 000000014001659A: lea     rax, [r11+20h]
 * 000000014001659E: mov     [r11-30h], r9
 * 00000001400165A2: movzx   r9d, dx
 * 00000001400165A6: mov     edx, 2Bh ; '+'
 * 00000001400165AB: mov     [r11-38h], rax
 * 00000001400165AF: call    cs:__imp_EtwTraceMessage
 * 00000001400165B6: nop     dword ptr [rax+rax+00h]
 * 00000001400165BB: add     rsp, 58h
 * 00000001400165BF: retn
 */
