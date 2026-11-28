/*
 * XREFs of ??$_Resize@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18014CC70
 * Callers:
 *     ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA?AUThrottleProducerInfo@23@AEBU_GUID@@@Z @ 0x180115654 (-GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA-AUThrottleProducerInf.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800BE55C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@PEAU10@_KAEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@@Z @ 0x1800BE63C (--$_Uninitialized_value_construct_n@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@0@@Z @ 0x1800F9740 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

/*
 * Hex-Rays decompilation failed for ??$_Resize@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18014CC70
 * Reason: Hex-Rays returned no pseudocode for 0x18014CC70
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018014CC70: mov     [rsp+arg_0], rbx
 * 000000018014CC75: push    rdi
 * 000000018014CC76: sub     rsp, 20h
 * 000000018014CC7A: mov     rdi, rcx
 * 000000018014CC7D: mov     r10, 0CCCCCCCCCCCCCCCDh
 * 000000018014CC87: mov     rcx, [rcx+8]
 * 000000018014CC8B: mov     r8, rcx
 * 000000018014CC8E: mov     r9, [rdi]
 * 000000018014CC91: sub     r8, r9
 * 000000018014CC94: sar     r8, 3
 * 000000018014CC98: imul    r8, r10
 * 000000018014CC9C: cmp     rdx, r8
 * 000000018014CC9F: jnb     short loc_18014CCBA
 * 000000018014CCA1: lea     rax, [rdx+rdx*4]
 * 000000018014CCA5: mov     rdx, rcx
 * 000000018014CCA8: lea     rbx, [r9+rax*8]
 * 000000018014CCAC: mov     rcx, rbx; this
 * 000000018014CCAF: call    ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@0@@Z; std::_Destroy_range<std::allocator<std::pair<std::wstring,long>>>(std::pair<std::wstring,long> *,std::pair<std::wstring,long> * const,std::allocator<std::pair<std::wstring,long>> &)
 * 000000018014CCB4: mov     [rdi+8], rbx
 * 000000018014CCB8: jmp     short loc_18014CCE6
 * 000000018014CCBA: jbe     short loc_18014CCE6
 * 000000018014CCBC: mov     rax, [rdi+10h]
 * 000000018014CCC0: sub     rax, r9
 * 000000018014CCC3: sar     rax, 3
 * 000000018014CCC7: imul    rax, r10
 * 000000018014CCCB: cmp     rdx, rax
 * 000000018014CCCE: jbe     short loc_18014CCDA
 * 000000018014CCD0: mov     rcx, rdi
 * 000000018014CCD3: call    ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z; std::vector<std::pair<std::wstring,ulong>>::_Resize_reallocate<std::_Value_init_tag>(unsigned __int64,std::_Value_init_tag const &)
 * 000000018014CCD8: jmp     short loc_18014CCE6
 * 000000018014CCDA: sub     rdx, r8
 * 000000018014CCDD: call    ??$_Uninitialized_value_construct_n@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@PEAU10@_KAEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@@Z; std::_Uninitialized_value_construct_n<std::allocator<std::pair<std::wstring,ulong>>>(std::pair<std::wstring,ulong> *,unsigned __int64,std::allocator<std::pair<std::wstring,ulong>> &)
 * 000000018014CCE2: mov     [rdi+8], rax
 * 000000018014CCE6: mov     rbx, [rsp+28h+arg_0]
 * 000000018014CCEB: add     rsp, 20h
 * 000000018014CCEF: pop     rdi
 * 000000018014CCF0: retn
 */
