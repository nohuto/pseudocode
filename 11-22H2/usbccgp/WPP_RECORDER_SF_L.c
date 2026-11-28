/*
 * XREFs of WPP_RECORDER_SF_L @ 0x1C00088E0
 * Callers:
 *     CompletionFdoSystemSetPower @ 0x1C00037F0 (CompletionFdoSystemSetPower.c)
 *     CancelFdoIdleIrp @ 0x1C0005500 (CancelFdoIdleIrp.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0007DC0 (ParentIdleNotificationRequestComplete.c)
 *     PoCallbackIdleSetDx @ 0x1C0008170 (PoCallbackIdleSetDx.c)
 *     ParentIdleNotificationCallback @ 0x1C00081E0 (ParentIdleNotificationCallback.c)
 *     StartParentFdo @ 0x1C0025F10 (StartParentFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FC40 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_L @ 0x1C00088E0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00088E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00088E0: mov     [rsp+arg_0], rbx
 * 00000001C00088E5: mov     [rsp+arg_8], rbp
 * 00000001C00088EA: mov     [rsp+arg_10], rsi
 * 00000001C00088EF: mov     [rsp+arg_18], rdi
 * 00000001C00088F4: push    r15
 * 00000001C00088F6: sub     rsp, 40h
 * 00000001C00088FA: mov     ebx, r8d
 * 00000001C00088FD: mov     r15, rcx
 * 00000001C0008900: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0008907: mov     edi, r8d
 * 00000001C000890A: shr     rdi, 10h
 * 00000001C000890E: lea     r11d, [rbx-1]
 * 00000001C0008912: movzx   ebp, r9w
 * 00000001C0008916: mov     r8d, r11d
 * 00000001C0008919: movzx   esi, dl
 * 00000001C000891C: shr     r8, 5
 * 00000001C0008920: and     r11d, 1Fh
 * 00000001C0008924: and     r8d, 7FFh
 * 00000001C000892B: lea     rax, [rdi+rdi*4]
 * 00000001C000892F: lea     r10, [r8+rax*4]
 * 00000001C0008933: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0008938: bt      eax, r11d
 * 00000001C000893C: jb      loc_1C0010BBA
 * 00000001C0008942: mov     r9, [rsp+48h+arg_20]
 * 00000001C0008947: lea     rax, [rsp+48h+arg_28]
 * 00000001C000894C: mov     [rsp+48h+var_10], 0
 * 00000001C0008955: mov     r8d, ebx
 * 00000001C0008958: mov     [rsp+48h+var_18], 4
 * 00000001C0008961: mov     edx, esi
 * 00000001C0008963: mov     [rsp+48h+var_20], rax
 * 00000001C0008968: mov     rcx, r15
 * 00000001C000896B: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0008970: call    cs:__imp_WppAutoLogTrace
 * 00000001C0008977: nop     dword ptr [rax+rax+00h]
 * 00000001C000897C: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0008981: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0008986: mov     rsi, [rsp+48h+arg_10]
 * 00000001C000898B: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0008990: add     rsp, 40h
 * 00000001C0008994: pop     r15
 * 00000001C0008996: retn
 * 00000001C0010BBA: lea     rax, [rdi+rdi*4]
 * 00000001C0010BBE: shl     rax, 4
 * 00000001C0010BC2: add     rcx, rax
 * 00000001C0010BC5: cmp     [rcx+29h], sil
 * 00000001C0010BC9: jb      loc_1C0008942
 * 00000001C0010BCF: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0010BD6: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0010BDB: mov     r8, [rsp+48h+arg_20]
 * 00000001C0010BE0: mov     r9d, ebp
 * 00000001C0010BE3: mov     rcx, [rcx+18h]
 * 00000001C0010BE7: mov     [rsp+48h+var_18], 0
 * 00000001C0010BF0: mov     [rsp+48h+var_20], 4
 * 00000001C0010BF9: mov     [rsp+48h+var_28], rdx
 * 00000001C0010BFE: mov     edx, 2Bh ; '+'
 * 00000001C0010C03: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010C09: nop
 * 00000001C0010C0A: jmp     loc_1C0008942
 */
