/*
 * XREFs of ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x18012C7CC
 * Callers:
 *     ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z @ 0x18012C610 (-EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x18012C68C (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 *     ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z @ 0x18012C750 (-EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z.c)
 *     ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z @ 0x18012C870 (-EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z.c)
 *     ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x18012C90C (-EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z.c)
 *     ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z @ 0x18012C9E8 (-EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z.c)
 *     ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z @ 0x18012CAA8 (-EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x18012CB38 (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x18012C7CC
 * Reason: Hex-Rays returned no pseudocode for 0x18012C7CC
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018012C7CC: mov     [rsp+arg_0], rbx
 * 000000018012C7D1: mov     [rsp+arg_8], rsi
 * 000000018012C7D6: push    rdi
 * 000000018012C7D7: sub     rsp, 20h
 * 000000018012C7DB: mov     rbx, r8
 * 000000018012C7DE: lea     r9, [rsp+28h+RegHandle]; RegHandle
 * 000000018012C7E3: mov     edi, edx
 * 000000018012C7E5: mov     rsi, rcx
 * 000000018012C7E8: xor     r8d, r8d; CallbackContext
 * 000000018012C7EB: lea     rcx, AppModelRuntimeProviderId; ProviderId
 * 000000018012C7F2: xor     edx, edx; EnableCallback
 * 000000018012C7F4: call    cs:__imp_EtwEventRegister
 * 000000018012C7FB: nop     dword ptr [rax+rax+00h]
 * 000000018012C800: test    eax, eax
 * 000000018012C802: jnz     short loc_18012C856
 * 000000018012C804: movzx   r9d, cs:?Traits@?1??EnableManifestedProviderForMicrosoftTelemetry@@YAK_K@Z@4QBEB; uchar const near * const `EnableManifestedProviderForMicrosoftTelemetry(unsigned __int64)'::`2'::Traits
 * 000000018012C80C: lea     r8, ?Traits@?1??EnableManifestedProviderForMicrosoftTelemetry@@YAK_K@Z@4QBEB; uchar const near * const `EnableManifestedProviderForMicrosoftTelemetry(unsigned __int64)'::`2'::Traits
 * 000000018012C813: mov     rcx, [rsp+28h+RegHandle]
 * 000000018012C818: lea     edx, [rax+2]
 * 000000018012C81B: call    cs:__imp_EventSetInformation
 * 000000018012C822: nop     dword ptr [rax+rax+00h]
 * 000000018012C827: test    eax, eax
 * 000000018012C829: jnz     short loc_18012C856
 * 000000018012C82B: mov     rcx, [rsp+28h+RegHandle]; RegHandle
 * 000000018012C830: mov     r9, rbx; UserData
 * 000000018012C833: mov     r8d, edi; UserDataCount
 * 000000018012C836: mov     rdx, rsi; EventDescriptor
 * 000000018012C839: call    cs:__imp_EtwEventWrite
 * 000000018012C840: nop     dword ptr [rax+rax+00h]
 * 000000018012C845: mov     rcx, [rsp+28h+RegHandle]; RegHandle
 * 000000018012C84A: call    cs:__imp_EtwEventUnregister
 * 000000018012C851: nop     dword ptr [rax+rax+00h]
 * 000000018012C856: mov     rbx, [rsp+28h+arg_0]
 * 000000018012C85B: mov     rsi, [rsp+28h+arg_8]
 * 000000018012C860: add     rsp, 20h
 * 000000018012C864: pop     rdi
 * 000000018012C865: retn
 */
