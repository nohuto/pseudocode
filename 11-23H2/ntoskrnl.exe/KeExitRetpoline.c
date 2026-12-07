/*
 * XREFs of KeExitRetpoline
 * Callers:
 *     CcBcbProfiler
 *     FsRtlTruncateSmallMcb
 *     KeUserModeCallback
 *     KiDispatchCallout
 *     KiLockServiceTable
 *     KiOptimizeSpecCtrlSettingsWorker
 *     KiSwInterruptDispatch
 *     RtlpComputeEpilogueOffset
 *     sub_1403E76A0
 *     sub_1403E8680
 *     sub_1403F49F0
 *     sub_14066E250
 *     sub_140680010
 * Callees:
 *     __guard_retpoline_exit
 *     KiRemoveSystemWorkPriorityKick
 */

/*
 * Hex-Rays decompilation failed for KeExitRetpoline
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp+arg_0], rbx
 * pushfq
 * sub     rsp, 20h
 * mov     rax, qword ptr cs:KiSpeculationFeatures
 * bt      rax, 29h ; ')'
 * jb      loc_14045B882
 * lfence
 * mov     rbx, [rsp+28h+arg_0]
 * add     rsp, 20h
 * pop     rcx
 * retn
 * mov     ebx, [rsp+28h+var_8]
 * cli
 * mov     rax, gs:20h
 * mov     rcx, [rax+88B8h]
 * test    rcx, rcx
 * jz      short loc_14045B8A3
 * lock or dword ptr [rcx], 200000h
 * mov     rax, gs:20h
 * shr     ebx, 9
 * and     bl, 1
 * or      byte ptr [rax+6D6h], 1
 * test    byte ptr [rax+6D6h], 2
 * jnz     short loc_14045B8C7
 * call    __guard_retpoline_exit
 * test    bl, bl
 * jz      loc_14035A919
 * mov     rcx, gs:20h
 * mov     r8, [rcx+88B8h]
 * test    r8, r8
 * jz      short loc_14045B903
 * prefetchw byte ptr [r8]
 * mov     eax, [r8]
 * mov     edx, eax
 * btr     edx, 15h
 * lock cmpxchg [r8], edx
 * jnz     short loc_14045B8EB
 * bt      eax, 15h
 * jnb     short loc_14045B903
 * call    KiRemoveSystemWorkPriorityKick
 * sti
 * jmp     loc_14035A919
 */
