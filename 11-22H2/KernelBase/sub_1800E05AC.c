/*
 * XREFs of sub_1800E05AC @ 0x1800E05AC
 * Callers:
 *     sub_1800BBF48 @ 0x1800BBF48 (sub_1800BBF48.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for sub_1800E05AC @ 0x1800E05AC
 * Reason: Hex-Rays returned no pseudocode for 0x1800E05AC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001800E05AC: mov     r11, rsp
 * 00000001800E05AF: mov     [r11+8], rbx
 * 00000001800E05B3: mov     [r11+10h], rsi
 * 00000001800E05B7: mov     [r11+20h], r9
 * 00000001800E05BB: push    rdi
 * 00000001800E05BC: sub     rsp, 20h
 * 00000001800E05C0: mov     rax, rdx
 * 00000001800E05C3: lea     r9, [r11+20h]; RegHandle
 * 00000001800E05C7: mov     rdi, r8
 * 00000001800E05CA: lea     rdx, sub_1800D9110; EnableCallback
 * 00000001800E05D1: mov     rsi, rcx
 * 00000001800E05D4: lea     r8, dword_180383790; CallbackContext
 * 00000001800E05DB: xor     ebx, ebx
 * 00000001800E05DD: mov     rcx, rax; ProviderId
 * 00000001800E05E0: mov     [r11+20h], rbx
 * 00000001800E05E4: call    cs:EventRegister_0
 * 00000001800E05EB: nop     dword ptr [rax+rax+00h]
 * 00000001800E05F0: test    eax, eax
 * 00000001800E05F2: jnz     short loc_1800E0611
 * 00000001800E05F4: movzx   r9d, word ptr [rdi]
 * 00000001800E05F8: lea     edx, [rbx+2]
 * 00000001800E05FB: mov     rcx, [rsp+28h+arg_18]
 * 00000001800E0600: mov     r8, rdi
 * 00000001800E0603: call    cs:EventSetInformation_0
 * 00000001800E060A: nop     dword ptr [rax+rax+00h]
 * 00000001800E060F: jmp     short loc_1800E0620
 * 00000001800E0611: jg      short loc_1800E0617
 * 00000001800E0613: mov     ebx, eax
 * 00000001800E0615: jmp     short loc_1800E0620
 * 00000001800E0617: movzx   ebx, ax
 * 00000001800E061A: or      ebx, 80070000h
 * 00000001800E0620: mov     rcx, [rsp+28h+arg_18]
 * 00000001800E0625: mov     eax, ebx
 * 00000001800E0627: mov     rbx, [rsp+28h+arg_0]
 * 00000001800E062C: mov     [rsi], rcx
 * 00000001800E062F: mov     rsi, [rsp+28h+arg_8]
 * 00000001800E0634: add     rsp, 20h
 * 00000001800E0638: pop     rdi
 * 00000001800E0639: retn
 */
