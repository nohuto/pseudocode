/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x1C000CF84
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00028A0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_PrepareForControllerResetCallback @ 0x1C000C930 (UsbDevice_PrepareForControllerResetCallback.c)
 *     _UcxUsbDeviceCreate @ 0x1C000CA40 (_UcxUsbDeviceCreate.c)
 *     RootHub_EvtUSBDInterfaceRequest @ 0x1C000D900 (RootHub_EvtUSBDInterfaceRequest.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C000F780 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     Controller_Address0OwnershipRelease @ 0x1C00103B0 (Controller_Address0OwnershipRelease.c)
 *     UsbDevice_RemoteWakeNotificationRequest @ 0x1C0010814 (UsbDevice_RemoteWakeNotificationRequest.c)
 *     RootHub_AddEndpoint @ 0x1C00146A4 (RootHub_AddEndpoint.c)
 *     RootHub_AddUsbDeviceContext @ 0x1C0014B5C (RootHub_AddUsbDeviceContext.c)
 *     UsbDevice_EnableForwardProgress @ 0x1C0017D68 (UsbDevice_EnableForwardProgress.c)
 *     Endpoint_ProcessResetNotificationRequest @ 0x1C0018E7C (Endpoint_ProcessResetNotificationRequest.c)
 *     _UcxControllerCreate @ 0x1C001C1C0 (_UcxControllerCreate.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x1C00205A0 (Xrb_SelectConfigAllocateAndBuild.c)
 *     Xrb_SelectInterfaceAllocateAndBuild @ 0x1C0020A70 (Xrb_SelectInterfaceAllocateAndBuild.c)
 *     Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x1C0020E80 (Xrb_SelectInterfaceWithEndpointOffloadAllocate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qq @ 0x1C000CF84
 * Reason: Hex-Rays returned no pseudocode for 0x1C000CF84
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000CF84: mov     [rsp+arg_0], rbx
 * 00000001C000CF89: mov     [rsp+arg_8], rbp
 * 00000001C000CF8E: mov     [rsp+arg_10], rsi
 * 00000001C000CF93: push    rdi
 * 00000001C000CF94: push    r14
 * 00000001C000CF96: push    r15
 * 00000001C000CF98: sub     rsp, 50h
 * 00000001C000CF9C: mov     r14d, r8d
 * 00000001C000CF9F: mov     r15, rcx
 * 00000001C000CFA2: mov     edi, r8d
 * 00000001C000CFA5: shr     rdi, 10h
 * 00000001C000CFA9: movzx   esi, dl
 * 00000001C000CFAC: lea     ebx, [r14-1]
 * 00000001C000CFB0: movzx   ebp, r9w
 * 00000001C000CFB4: mov     r10d, ebx
 * 00000001C000CFB7: and     ebx, 1Fh
 * 00000001C000CFBA: shr     r10, 5
 * 00000001C000CFBE: lea     rax, [rdi+rdi*4]
 * 00000001C000CFC2: and     r10d, 7FFh
 * 00000001C000CFC9: mov     edx, ebx
 * 00000001C000CFCB: mov     ebx, 8
 * 00000001C000CFD0: lea     r11, [r10+rax*4]
 * 00000001C000CFD4: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000CFDB: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000CFE0: bt      eax, edx
 * 00000001C000CFE3: jb      short loc_1C000D04B
 * 00000001C000CFE5: and     [rsp+68h+var_20], 0
 * 00000001C000CFEB: lea     rax, [rsp+68h+arg_30]
 * 00000001C000CFF3: mov     r9, [rsp+68h+arg_20]
 * 00000001C000CFFB: mov     r8d, r14d
 * 00000001C000CFFE: mov     [rsp+68h+var_28], rbx
 * 00000001C000D003: mov     edx, esi
 * 00000001C000D005: mov     [rsp+68h+var_30], rax
 * 00000001C000D00A: mov     rcx, r15
 * 00000001C000D00D: lea     rax, [rsp+68h+arg_28]
 * 00000001C000D015: mov     [rsp+68h+var_38], rbx
 * 00000001C000D01A: mov     [rsp+68h+var_40], rax
 * 00000001C000D01F: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C000D024: call    cs:__imp_WppAutoLogTrace
 * 00000001C000D02B: nop     dword ptr [rax+rax+00h]
 * 00000001C000D030: lea     r11, [rsp+68h+var_18]
 * 00000001C000D035: mov     rbx, [r11+20h]
 * 00000001C000D039: mov     rbp, [r11+28h]
 * 00000001C000D03D: mov     rsi, [r11+30h]
 * 00000001C000D041: mov     rsp, r11
 * 00000001C000D044: pop     r15
 * 00000001C000D046: pop     r14
 * 00000001C000D048: pop     rdi
 * 00000001C000D049: retn
 * 00000001C000D04B: lea     rcx, [rdi+rdi*4]
 * 00000001C000D04F: add     rcx, rcx
 * 00000001C000D052: cmp     [r10+rcx*8+29h], sil
 * 00000001C000D057: jb      short loc_1C000CFE5
 * 00000001C000D059: and     [rsp+68h+var_28], 0
 * 00000001C000D05F: lea     rdx, [rsp+68h+arg_30]
 * 00000001C000D067: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000D06E: mov     r9d, ebp
 * 00000001C000D071: mov     r8, [rsp+68h+arg_20]
 * 00000001C000D079: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000D07E: mov     [rsp+68h+var_30], rbx
 * 00000001C000D083: mov     [rsp+68h+var_38], rdx
 * 00000001C000D088: lea     rdx, [rsp+68h+arg_28]
 * 00000001C000D090: mov     [rsp+68h+var_40], rbx
 * 00000001C000D095: mov     [rsp+68h+var_48], rdx
 * 00000001C000D09A: mov     edx, 2Bh ; '+'
 * 00000001C000D09F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000D0A5: jmp     loc_1C000CFE5
 */
