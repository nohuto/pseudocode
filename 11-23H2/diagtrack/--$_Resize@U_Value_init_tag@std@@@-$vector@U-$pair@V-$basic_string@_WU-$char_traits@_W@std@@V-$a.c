/*
 * XREFs of ??$_Resize@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18014C5C0
 * Callers:
 *     ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA?AUThrottleProducerInfo@23@AEBU_GUID@@@Z @ 0x180115BD4 (-GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA-AUThrottleProducerInf.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800C1EAC (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@PEAU10@_KAEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@@Z @ 0x1800C1F8C (--$_Uninitialized_value_construct_n@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@0@@Z @ 0x1800F9AB0 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

/*
 * Hex-Rays decompilation failed for ??$_Resize@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18014C5C0
 * Reason: Hex-Rays returned no pseudocode for 0x18014C5C0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018014C5C0: mov     [rsp+arg_0], rbx
 * 000000018014C5C5: push    rdi
 * 000000018014C5C6: sub     rsp, 20h
 * 000000018014C5CA: mov     rdi, rcx
 * 000000018014C5CD: mov     r10, 0CCCCCCCCCCCCCCCDh
 * 000000018014C5D7: mov     rcx, [rcx+8]
 * 000000018014C5DB: mov     r8, rcx
 * 000000018014C5DE: mov     r9, [rdi]
 * 000000018014C5E1: sub     r8, r9
 * 000000018014C5E4: sar     r8, 3
 * 000000018014C5E8: imul    r8, r10
 * 000000018014C5EC: cmp     rdx, r8
 * 000000018014C5EF: jnb     short loc_18014C60A
 * 000000018014C5F1: lea     rax, [rdx+rdx*4]
 * 000000018014C5F5: mov     rdx, rcx
 * 000000018014C5F8: lea     rbx, [r9+rax*8]
 * 000000018014C5FC: mov     rcx, rbx; this
 * 000000018014C5FF: call    ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@0@@Z; std::_Destroy_range<std::allocator<std::pair<std::wstring,long>>>(std::pair<std::wstring,long> *,std::pair<std::wstring,long> * const,std::allocator<std::pair<std::wstring,long>> &)
 * 000000018014C604: mov     [rdi+8], rbx
 * 000000018014C608: jmp     short loc_18014C636
 * 000000018014C60A: jbe     short loc_18014C636
 * 000000018014C60C: mov     rax, [rdi+10h]
 * 000000018014C610: sub     rax, r9
 * 000000018014C613: sar     rax, 3
 * 000000018014C617: imul    rax, r10
 * 000000018014C61B: cmp     rdx, rax
 * 000000018014C61E: jbe     short loc_18014C62A
 * 000000018014C620: mov     rcx, rdi
 * 000000018014C623: call    ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z; std::vector<std::pair<std::wstring,ulong>>::_Resize_reallocate<std::_Value_init_tag>(unsigned __int64,std::_Value_init_tag const &)
 * 000000018014C628: jmp     short loc_18014C636
 * 000000018014C62A: sub     rdx, r8
 * 000000018014C62D: call    ??$_Uninitialized_value_construct_n@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@PEAU10@_KAEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@@Z; std::_Uninitialized_value_construct_n<std::allocator<std::pair<std::wstring,ulong>>>(std::pair<std::wstring,ulong> *,unsigned __int64,std::allocator<std::pair<std::wstring,ulong>> &)
 * 000000018014C632: mov     [rdi+8], rax
 * 000000018014C636: mov     rbx, [rsp+28h+arg_0]
 * 000000018014C63B: add     rsp, 20h
 * 000000018014C63F: pop     rdi
 * 000000018014C640: retn
 */
