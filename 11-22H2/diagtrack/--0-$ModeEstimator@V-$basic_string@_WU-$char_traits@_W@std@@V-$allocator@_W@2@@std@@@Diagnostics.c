/*
 * XREFs of ??0?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x1800EBFB0
 * Callers:
 *     ??0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1800EC5CC (--0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1802E70B8 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800BE55C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_.c)
 */

/*
 * Hex-Rays decompilation failed for ??0?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x1800EBFB0
 * Reason: Hex-Rays returned no pseudocode for 0x1800EBFB0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001800EBFB0: mov     [rsp+arg_0], rcx
 * 00000001800EBFB5: push    rbx
 * 00000001800EBFB6: sub     rsp, 20h
 * 00000001800EBFBA: mov     rbx, rcx
 * 00000001800EBFBD: xor     r8d, r8d
 * 00000001800EBFC0: mov     [rcx], r8d
 * 00000001800EBFC3: lea     rax, [rdx+0Fh]
 * 00000001800EBFC7: lea     rax, [rdx+rax*8]
 * 00000001800EBFCB: shr     rax, 3
 * 00000001800EBFCF: mov     [rcx+4], eax
 * 00000001800EBFD2: mov     dword ptr [rcx+8], 1
 * 00000001800EBFD9: add     rcx, 10h
 * 00000001800EBFDD: mov     [rcx], r8
 * 00000001800EBFE0: mov     [rcx+8], r8
 * 00000001800EBFE4: mov     [rcx+10h], r8
 * 00000001800EBFE8: test    rdx, rdx
 * 00000001800EBFEB: jz      short loc_1800EBFF3
 * 00000001800EBFED: call    ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z; std::vector<std::pair<std::wstring,ulong>>::_Resize_reallocate<std::_Value_init_tag>(unsigned __int64,std::_Value_init_tag const &)
 * 00000001800EBFF2: nop
 * 00000001800EBFF3: mov     rax, rbx
 * 00000001800EBFF6: add     rsp, 20h
 * 00000001800EBFFA: pop     rbx
 * 00000001800EBFFB: retn
 */
