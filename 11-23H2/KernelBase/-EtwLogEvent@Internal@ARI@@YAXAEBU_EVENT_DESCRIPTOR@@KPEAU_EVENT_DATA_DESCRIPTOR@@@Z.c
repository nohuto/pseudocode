/*
 * XREFs of ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x1800A7A74
 * Callers:
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x1800A991C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z @ 0x18015AC4C (-EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x18015ACC8 (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 *     ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z @ 0x18015AD8C (-EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z.c)
 *     ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z @ 0x18015AE08 (-EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z.c)
 *     ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x18015AEA4 (-EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z.c)
 *     ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z @ 0x18015AF80 (-EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z.c)
 *     ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z @ 0x18015B040 (-EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x1800A7A74
 * Reason: Hex-Rays returned no pseudocode for 0x1800A7A74
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001800A7A74: mov     [rsp+arg_0], rbx
 * 00000001800A7A79: mov     [rsp+arg_8], rsi
 * 00000001800A7A7E: push    rdi
 * 00000001800A7A7F: sub     rsp, 20h
 * 00000001800A7A83: mov     rbx, r8
 * 00000001800A7A86: lea     r9, [rsp+28h+RegHandle]; RegHandle
 * 00000001800A7A8B: mov     edi, edx
 * 00000001800A7A8D: mov     rsi, rcx
 * 00000001800A7A90: xor     r8d, r8d; CallbackContext
 * 00000001800A7A93: lea     rcx, AppModelRuntimeProviderId; ProviderId
 * 00000001800A7A9A: xor     edx, edx; EnableCallback
 * 00000001800A7A9C: call    cs:__imp_EtwEventRegister
 * 00000001800A7AA3: nop     dword ptr [rax+rax+00h]
 * 00000001800A7AA8: test    eax, eax
 * 00000001800A7AAA: jnz     short loc_1800A7AFE
 * 00000001800A7AAC: movzx   r9d, cs:?Traits@?1??EnableManifestedProviderForMicrosoftTelemetry@@YAK_K@Z@4QBEB; uchar const near * const `EnableManifestedProviderForMicrosoftTelemetry(unsigned __int64)'::`2'::Traits
 * 00000001800A7AB4: lea     r8, ?Traits@?1??EnableManifestedProviderForMicrosoftTelemetry@@YAK_K@Z@4QBEB; uchar const near * const `EnableManifestedProviderForMicrosoftTelemetry(unsigned __int64)'::`2'::Traits
 * 00000001800A7ABB: mov     rcx, [rsp+28h+RegHandle]
 * 00000001800A7AC0: lea     edx, [rax+2]
 * 00000001800A7AC3: call    cs:__imp_EventSetInformation
 * 00000001800A7ACA: nop     dword ptr [rax+rax+00h]
 * 00000001800A7ACF: test    eax, eax
 * 00000001800A7AD1: jnz     short loc_1800A7AFE
 * 00000001800A7AD3: mov     rcx, [rsp+28h+RegHandle]; RegHandle
 * 00000001800A7AD8: mov     r9, rbx; UserData
 * 00000001800A7ADB: mov     r8d, edi; UserDataCount
 * 00000001800A7ADE: mov     rdx, rsi; EventDescriptor
 * 00000001800A7AE1: call    cs:__imp_EtwEventWrite
 * 00000001800A7AE8: nop     dword ptr [rax+rax+00h]
 * 00000001800A7AED: mov     rcx, [rsp+28h+RegHandle]; RegHandle
 * 00000001800A7AF2: call    cs:__imp_EtwEventUnregister
 * 00000001800A7AF9: nop     dword ptr [rax+rax+00h]
 * 00000001800A7AFE: mov     rbx, [rsp+28h+arg_0]
 * 00000001800A7B03: mov     rsi, [rsp+28h+arg_8]
 * 00000001800A7B08: add     rsp, 20h
 * 00000001800A7B0C: pop     rdi
 * 00000001800A7B0D: retn
 */
