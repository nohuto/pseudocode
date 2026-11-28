/*
 * XREFs of WPP_SF_SSS @ 0x14000F090
 * Callers:
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14000C570 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x14000F190 (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SSS @ 0x14000F090
 * Reason: Hex-Rays returned no pseudocode for 0x14000F090
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014000F090: mov     [rsp+arg_0], rbx
 * 000000014000F095: mov     [rsp+arg_8], rbp
 * 000000014000F09A: mov     [rsp+arg_10], rsi
 * 000000014000F09F: push    rdi
 * 000000014000F0A0: sub     rsp, 60h
 * 000000014000F0A4: mov     rbx, [rsp+68h+arg_28]
 * 000000014000F0AC: lea     rbp, aNull_1; "NULL"
 * 000000014000F0B3: movzx   edi, dx
 * 000000014000F0B6: mov     r11d, 0Ah
 * 000000014000F0BC: mov     rsi, rcx
 * 000000014000F0BF: lea     rax, [r11-0Bh]
 * 000000014000F0C3: test    rbx, rbx
 * 000000014000F0C6: jnz     loc_14004717A
 * 000000014000F0CC: mov     r10d, r11d
 * 000000014000F0CF: mov     rbx, rbp
 * 000000014000F0D2: mov     rdx, [rsp+68h+arg_20]
 * 000000014000F0DA: test    rdx, rdx
 * 000000014000F0DD: jz      loc_140047197
 * 000000014000F0E3: mov     rcx, rax
 * 000000014000F0E6: nop     word ptr [rax+rax+00000000h]
 * 000000014000F0F0: cmp     word ptr [rdx+rcx*2+2], 0
 * 000000014000F0F6: lea     rcx, [rcx+1]
 * 000000014000F0FA: jnz     short loc_14000F0F0
 * 000000014000F0FC: lea     rcx, ds:2[rcx*2]
 * 000000014000F104: test    r9, r9
 * 000000014000F107: jz      short loc_14000F128
 * 000000014000F109: nop     dword ptr [rax+00000000h]
 * 000000014000F110: cmp     word ptr [r9+rax*2+2], 0
 * 000000014000F117: lea     rax, [rax+1]
 * 000000014000F11B: jnz     short loc_14000F110
 * 000000014000F11D: lea     r11, ds:2[rax*2]
 * 000000014000F125: test    r9, r9
 * 000000014000F128: mov     [rsp+68h+var_18], 0
 * 000000014000F131: cmovz   r9, rbp
 * 000000014000F135: mov     [rsp+68h+var_20], r10
 * 000000014000F13A: mov     [rsp+68h+var_28], rbx
 * 000000014000F13F: mov     [rsp+68h+var_30], rcx
 * 000000014000F144: mov     rcx, rsi
 * 000000014000F147: mov     [rsp+68h+var_38], rdx
 * 000000014000F14C: mov     edx, 2Bh ; '+'
 * 000000014000F151: mov     [rsp+68h+var_40], r11
 * 000000014000F156: mov     [rsp+68h+var_48], r9
 * 000000014000F15B: mov     r9d, edi
 * 000000014000F15E: call    cs:__imp_EtwTraceMessage
 * 000000014000F165: nop     dword ptr [rax+rax+00h]
 * 000000014000F16A: mov     rbx, [rsp+68h+arg_0]
 * 000000014000F16F: mov     rbp, [rsp+68h+arg_8]
 * 000000014000F174: mov     rsi, [rsp+68h+arg_10]
 * 000000014000F17C: add     rsp, 60h
 * 000000014000F180: pop     rdi
 * 000000014000F181: retn
 * 000000014004717A: mov     r10, rax
 * 000000014004717D: cmp     word ptr [rbx+r10*2+2], 0
 * 0000000140047184: lea     r10, [r10+1]
 * 0000000140047188: jnz     short loc_14004717D
 * 000000014004718A: lea     r10, ds:2[r10*2]
 * 0000000140047192: jmp     loc_14000F0D2
 * 0000000140047197: mov     rcx, r11
 * 000000014004719A: mov     rdx, rbp
 * 000000014004719D: jmp     loc_14000F104
 */
