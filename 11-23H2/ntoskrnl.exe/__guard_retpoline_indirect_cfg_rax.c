/*
 * XREFs of __guard_retpoline_indirect_cfg_rax
 * Callers:
 *     __guard_retpoline_indirect_cfg_rax
 * Callees:
 *     __guard_retpoline_exit_indirect_rax
 *     __guard_retpoline_indirect_cfg_rax
 */

/*
 * Hex-Rays decompilation failed for __guard_retpoline_indirect_cfg_rax
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * mov     r11, offset _guard_icall_bitmap
 * mov     r11, [r11]
 * test    rax, rax
 * jge     loc_140AFB358
 * test    r11, r11
 * jz      short __guard_retpoline_indirect_rax
 * mov     r10, rax
 * shr     r10, 9
 * mov     r11, [r11+r10*8]
 * mov     r10, rax
 * shr     r10, 3
 * test    al, 0Fh
 * jnz     loc_140AFB341
 * bt      r11, r10
 * jnb     loc_140AFB358
 * nop
 * mov     r11, offset _retpoline_image_bitmap
 * mov     r11, [r11]
 * test    r11, r11
 * jz      short loc_140AFB33B
 * mov     r10, rax
 * shr     r10, 10h
 * bt      [r11], r10
 * jnb     short loc_140AFB325
 * call    loc_140AFB320
 * int     3; Trap to Debugger
 * mov     [rsp+0], rax
 * retn
 * or      byte ptr gs:856h, 1
 * test    byte ptr gs:856h, 2
 * jnz     short loc_140AFB33B
 * jmp     short __guard_retpoline_exit_indirect_rax
 * lfence
 * jmp     rax
 * btr     r10, 0
 * bt      r11, r10
 * jnb     short loc_140AFB358
 * or      r10, 1
 * bt      r11, r10
 * jnb     short loc_140AFB358
 * jmp     short __guard_retpoline_indirect_rax
 * mov     rcx, rax
 * mov     rax, offset _guard_icall_bugcheck
 * call    loc_140AFB380
 * int     3; Trap to Debugger
 * mov     [rsp+0], rax
 * retn
 */
