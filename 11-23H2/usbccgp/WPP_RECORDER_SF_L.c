/*
 * XREFs of WPP_RECORDER_SF_L @ 0x1C0008970
 * Callers:
 *     CompletionFdoSystemSetPower @ 0x1C0003880 (CompletionFdoSystemSetPower.c)
 *     CancelFdoIdleIrp @ 0x1C0005590 (CancelFdoIdleIrp.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0007E50 (ParentIdleNotificationRequestComplete.c)
 *     PoCallbackIdleSetDx @ 0x1C0008200 (PoCallbackIdleSetDx.c)
 *     ParentIdleNotificationCallback @ 0x1C0008270 (ParentIdleNotificationCallback.c)
 *     StartParentFdo @ 0x1C0026FD0 (StartParentFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00102A0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_L @ 0x1C0008970
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008970
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008970: mov     [rsp+arg_0], rbx
 * 00000001C0008975: mov     [rsp+arg_8], rbp
 * 00000001C000897A: mov     [rsp+arg_10], rsi
 * 00000001C000897F: mov     [rsp+arg_18], rdi
 * 00000001C0008984: push    r15
 * 00000001C0008986: sub     rsp, 40h
 * 00000001C000898A: mov     ebx, r8d
 * 00000001C000898D: mov     r15, rcx
 * 00000001C0008990: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0008997: mov     edi, r8d
 * 00000001C000899A: shr     rdi, 10h
 * 00000001C000899E: lea     r11d, [rbx-1]
 * 00000001C00089A2: movzx   ebp, r9w
 * 00000001C00089A6: mov     r8d, r11d
 * 00000001C00089A9: movzx   esi, dl
 * 00000001C00089AC: shr     r8, 5
 * 00000001C00089B0: and     r11d, 1Fh
 * 00000001C00089B4: and     r8d, 7FFh
 * 00000001C00089BB: lea     rax, [rdi+rdi*4]
 * 00000001C00089BF: lea     r10, [r8+rax*4]
 * 00000001C00089C3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00089C8: bt      eax, r11d
 * 00000001C00089CC: jb      loc_1C001123A
 * 00000001C00089D2: mov     r9, [rsp+48h+arg_20]
 * 00000001C00089D7: lea     rax, [rsp+48h+arg_28]
 * 00000001C00089DC: mov     [rsp+48h+var_10], 0
 * 00000001C00089E5: mov     r8d, ebx
 * 00000001C00089E8: mov     [rsp+48h+var_18], 4
 * 00000001C00089F1: mov     edx, esi
 * 00000001C00089F3: mov     [rsp+48h+var_20], rax
 * 00000001C00089F8: mov     rcx, r15
 * 00000001C00089FB: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0008A00: call    cs:__imp_WppAutoLogTrace
 * 00000001C0008A07: nop     dword ptr [rax+rax+00h]
 * 00000001C0008A0C: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0008A11: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0008A16: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0008A1B: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0008A20: add     rsp, 40h
 * 00000001C0008A24: pop     r15
 * 00000001C0008A26: retn
 * 00000001C001123A: lea     rax, [rdi+rdi*4]
 * 00000001C001123E: shl     rax, 4
 * 00000001C0011242: add     rcx, rax
 * 00000001C0011245: cmp     [rcx+29h], sil
 * 00000001C0011249: jb      loc_1C00089D2
 * 00000001C001124F: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0011256: lea     rdx, [rsp+48h+arg_28]
 * 00000001C001125B: mov     r8, [rsp+48h+arg_20]
 * 00000001C0011260: mov     r9d, ebp
 * 00000001C0011263: mov     rcx, [rcx+18h]
 * 00000001C0011267: mov     [rsp+48h+var_18], 0
 * 00000001C0011270: mov     [rsp+48h+var_20], 4
 * 00000001C0011279: mov     [rsp+48h+var_28], rdx
 * 00000001C001127E: mov     edx, 2Bh ; '+'
 * 00000001C0011283: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011289: nop
 * 00000001C001128A: jmp     loc_1C00089D2
 */
