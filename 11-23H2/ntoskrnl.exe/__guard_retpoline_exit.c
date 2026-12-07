/*
 * XREFs of __guard_retpoline_exit
 * Callers:
 *     __guard_retpoline_exit
 *     __guard_retpoline_exit_indirect_rax
 *     __guard_retpoline_import_r10
 *     KeExitRetpoline
 * Callees:
 *     __guard_retpoline_exit
 */

/*
 * Hex-Rays decompilation failed for __guard_retpoline_exit
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * pushfq
 * sub     rsp, 18h
 * mov     [rsp+20h+var_20], rax
 * mov     [rsp+20h+var_18], rcx
 * mov     [rsp+20h+var_10], rdx
 * cli
 * movzx   eax, word ptr gs:852h
 * cmp     gs:864h, ax
 * jz      short loc_140AFB5BB
 * mov     gs:864h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:854h
 * test    edx, 10h
 * jz      short loc_140AFB5E3
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:854h
 * test    edx, 40h
 * jz      loc_140AFB726
 * call    loc_140AFB702
 * add     rsp, 8
 * call    loc_140AFB70B
 * add     rsp, 8
 * call    loc_140AFB5F4
 * add     rsp, 8
 * call    loc_140AFB5FD
 * add     rsp, 8
 * call    loc_140AFB606
 * add     rsp, 8
 * call    loc_140AFB60F
 * add     rsp, 8
 * call    loc_140AFB618
 * add     rsp, 8
 * call    loc_140AFB621
 * add     rsp, 8
 * call    loc_140AFB62A
 * add     rsp, 8
 * call    loc_140AFB633
 * add     rsp, 8
 * call    loc_140AFB63C
 * add     rsp, 8
 * call    loc_140AFB645
 * add     rsp, 8
 * call    loc_140AFB64E
 * add     rsp, 8
 * call    loc_140AFB657
 * add     rsp, 8
 * call    loc_140AFB660
 * add     rsp, 8
 * call    loc_140AFB669
 * add     rsp, 8
 * call    loc_140AFB672
 * add     rsp, 8
 * call    loc_140AFB67B
 * add     rsp, 8
 * call    loc_140AFB684
 * add     rsp, 8
 * call    loc_140AFB68D
 * add     rsp, 8
 * call    loc_140AFB696
 * add     rsp, 8
 * call    loc_140AFB69F
 * add     rsp, 8
 * call    loc_140AFB6A8
 * add     rsp, 8
 * call    loc_140AFB6B1
 * add     rsp, 8
 * call    loc_140AFB6BA
 * add     rsp, 8
 * call    loc_140AFB6C3
 * add     rsp, 8
 * call    loc_140AFB6CC
 * add     rsp, 8
 * call    loc_140AFB6D5
 * add     rsp, 8
 * call    loc_140AFB6DE
 * add     rsp, 8
 * call    loc_140AFB6E7
 * add     rsp, 8
 * call    loc_140AFB6F0
 * add     rsp, 8
 * call    loc_140AFB6F9
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:862h, 8
 * jz      short loc_140AFB726
 * mov     al, 20h ; ' '
 * incsspq rax
 * lfence
 * or      byte ptr gs:856h, 2
 * bt      [rsp-0E0h+arg_F0], 9
 * jnb     short loc_140AFB73C
 * sti
 * mov     rax, [rsp-0E0h+arg_D8]
 * mov     rcx, [rsp-0E0h+arg_E0]
 * mov     rdx, [rsp-0E0h+arg_E8]
 * add     rsp, 20h
 * retn
 */
