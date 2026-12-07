/*
 * XREFs of KiFlushCurrentRsb
 * Callers:
 *     KeFlushRsb
 *     KePrepareToDispatchVirtualProcessor
 *     KiFlushCurrentRsb
 *     KiFlushRsbTarget
 *     KiHandleMcheck
 *     KiProcessNMI
 *     KiUpdateSpeculationControl
 *     KiUpdateStibpPairing
 * Callees:
 *     KiFlushCurrentRsb
 */

/*
 * Hex-Rays decompilation failed for KiFlushCurrentRsb
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     rsp, 8
 * pushfq
 * cli
 * call    loc_140439919
 * add     rsp, 8
 * call    loc_140439922
 * add     rsp, 8
 * call    loc_14043980B
 * add     rsp, 8
 * call    loc_140439814
 * add     rsp, 8
 * call    loc_14043981D
 * add     rsp, 8
 * call    loc_140439826
 * add     rsp, 8
 * call    loc_14043982F
 * add     rsp, 8
 * call    loc_140439838
 * add     rsp, 8
 * call    loc_140439841
 * add     rsp, 8
 * call    loc_14043984A
 * add     rsp, 8
 * call    loc_140439853
 * add     rsp, 8
 * call    loc_14043985C
 * add     rsp, 8
 * call    loc_140439865
 * add     rsp, 8
 * call    loc_14043986E
 * add     rsp, 8
 * call    loc_140439877
 * add     rsp, 8
 * call    loc_140439880
 * add     rsp, 8
 * call    loc_140439889
 * add     rsp, 8
 * call    loc_140439892
 * add     rsp, 8
 * call    loc_14043989B
 * add     rsp, 8
 * call    loc_1404398A4
 * add     rsp, 8
 * call    loc_1404398AD
 * add     rsp, 8
 * call    loc_1404398B6
 * add     rsp, 8
 * call    loc_1404398BF
 * add     rsp, 8
 * call    loc_1404398C8
 * add     rsp, 8
 * call    loc_1404398D1
 * add     rsp, 8
 * call    loc_1404398DA
 * add     rsp, 8
 * call    loc_1404398E3
 * add     rsp, 8
 * call    loc_1404398EC
 * add     rsp, 8
 * call    loc_1404398F5
 * add     rsp, 8
 * call    loc_1404398FE
 * add     rsp, 8
 * call    loc_140439907
 * add     rsp, 8
 * call    loc_140439910
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_14043993D
 * mov     al, 20h ; ' '
 * incsspq rax
 * lfence
 * bt      [rsp-0F0h+arg_E8], 9
 * jnb     short loc_140439949
 * sti
 * add     rsp, 10h
 * retn
 */
