/*
 * XREFs of sub_1800A7B84 @ 0x1800A7B84
 * Callers:
 *     IncrementPackageStatusVersion_0 @ 0x1800A9A2C (IncrementPackageStatusVersion_0.c)
 *     sub_18016229C @ 0x18016229C (sub_18016229C.c)
 *     sub_180162318 @ 0x180162318 (sub_180162318.c)
 *     sub_1801623DC @ 0x1801623DC (sub_1801623DC.c)
 *     sub_180162458 @ 0x180162458 (sub_180162458.c)
 *     sub_1801624F4 @ 0x1801624F4 (sub_1801624F4.c)
 *     sub_1801625D0 @ 0x1801625D0 (sub_1801625D0.c)
 *     sub_180162690 @ 0x180162690 (sub_180162690.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for sub_1800A7B84 @ 0x1800A7B84
 * Reason: Hex-Rays returned no pseudocode for 0x1800A7B84
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001800A7B84: mov     [rsp+arg_0], rbx
 * 00000001800A7B89: mov     [rsp+arg_8], rsi
 * 00000001800A7B8E: push    rdi
 * 00000001800A7B8F: sub     rsp, 20h
 * 00000001800A7B93: mov     rbx, r8
 * 00000001800A7B96: lea     r9, [rsp+28h+RegHandle]; RegHandle
 * 00000001800A7B9B: mov     edi, edx
 * 00000001800A7B9D: mov     rsi, rcx
 * 00000001800A7BA0: xor     r8d, r8d; CallbackContext
 * 00000001800A7BA3: lea     rcx, stru_18029C3E8; ProviderId
 * 00000001800A7BAA: xor     edx, edx; EnableCallback
 * 00000001800A7BAC: call    cs:EtwEventRegister
 * 00000001800A7BB3: nop     dword ptr [rax+rax+00h]
 * 00000001800A7BB8: test    eax, eax
 * 00000001800A7BBA: jnz     short loc_1800A7C0E
 * 00000001800A7BBC: movzx   r9d, cs:word_18029C3F8
 * 00000001800A7BC4: lea     r8, word_18029C3F8
 * 00000001800A7BCB: mov     rcx, [rsp+28h+RegHandle]
 * 00000001800A7BD0: lea     edx, [rax+2]
 * 00000001800A7BD3: call    cs:EventSetInformation_0
 * 00000001800A7BDA: nop     dword ptr [rax+rax+00h]
 * 00000001800A7BDF: test    eax, eax
 * 00000001800A7BE1: jnz     short loc_1800A7C0E
 * 00000001800A7BE3: mov     rcx, [rsp+28h+RegHandle]; RegHandle
 * 00000001800A7BE8: mov     r9, rbx; UserData
 * 00000001800A7BEB: mov     r8d, edi; UserDataCount
 * 00000001800A7BEE: mov     rdx, rsi; EventDescriptor
 * 00000001800A7BF1: call    cs:EtwEventWrite
 * 00000001800A7BF8: nop     dword ptr [rax+rax+00h]
 * 00000001800A7BFD: mov     rcx, [rsp+28h+RegHandle]; RegHandle
 * 00000001800A7C02: call    cs:EtwEventUnregister
 * 00000001800A7C09: nop     dword ptr [rax+rax+00h]
 * 00000001800A7C0E: mov     rbx, [rsp+28h+arg_0]
 * 00000001800A7C13: mov     rsi, [rsp+28h+arg_8]
 * 00000001800A7C18: add     rsp, 20h
 * 00000001800A7C1C: pop     rdi
 * 00000001800A7C1D: retn
 */
