/*
 * XREFs of __guard_retpoline_import_r10
 * Callers:
 *     <none>
 * Callees:
 *     __guard_retpoline_exit
 *     __guard_retpoline_import_r10_do_retpoline
 *     __guard_retpoline_import_r10_log_event
 */

/*
 * Hex-Rays decompilation failed for __guard_retpoline_import_r10
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * sub     rsp, 18h
 * mov     [rsp+18h+var_18], rax
 * mov     [rsp+18h+var_10], r11
 * mov     r11, offset _retpoline_image_bitmap
 * mov     r11, [r11]
 * test    r11, r11
 * jz      short loc_140AFB48F
 * mov     rax, r10
 * shr     rax, 10h
 * bt      [r11], rax
 * jnb     short loc_140AFB45B
 * mov     rax, [rsp+18h+var_18]
 * mov     r11, [rsp+18h+var_10]
 * add     rsp, 18h
 * jmp     short __guard_retpoline_import_r10_do_retpoline
 * or      byte ptr gs:856h, 1
 * test    byte ptr gs:856h, 2
 * jnz     short loc_140AFB48F
 * call    __guard_retpoline_exit
 * mov     r11, (offset xmmword_140D1EAD0+4)
 * mov     r11d, [r11]
 * test    r11d, 2
 * jz      short loc_140AFB48F
 * call    __guard_retpoline_import_r10_log_event
 * lfence
 * mov     rax, [rsp+18h+var_18]
 * mov     r11, [rsp+18h+var_10]
 * add     rsp, 18h
 * jmp     r10
 */
