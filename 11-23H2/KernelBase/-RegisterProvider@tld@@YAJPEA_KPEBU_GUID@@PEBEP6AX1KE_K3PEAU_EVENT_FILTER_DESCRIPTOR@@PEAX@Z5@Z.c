/*
 * XREFs of ?RegisterProvider@tld@@YAJPEA_KPEBU_GUID@@PEBEP6AX1KE_K3PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z5@Z @ 0x1800D914C
 * Callers:
 *     ??$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z @ 0x1800BC288 (--$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?RegisterProvider@tld@@YAJPEA_KPEBU_GUID@@PEBEP6AX1KE_K3PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z5@Z @ 0x1800D914C
 * Reason: Hex-Rays returned no pseudocode for 0x1800D914C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001800D914C: mov     r11, rsp
 * 00000001800D914F: mov     [r11+8], rbx
 * 00000001800D9153: mov     [r11+10h], rsi
 * 00000001800D9157: mov     [r11+20h], r9
 * 00000001800D915B: push    rdi
 * 00000001800D915C: sub     rsp, 20h
 * 00000001800D9160: mov     rax, rdx
 * 00000001800D9163: lea     r9, [r11+20h]; RegHandle
 * 00000001800D9167: mov     rdi, r8
 * 00000001800D916A: lea     rdx, ?EnableCallback@Provider@tld@@CAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z; EnableCallback
 * 00000001800D9171: mov     rsi, rcx
 * 00000001800D9174: lea     r8, ?instance@?1??getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ@4V56@B; CallbackContext
 * 00000001800D917B: xor     ebx, ebx
 * 00000001800D917D: mov     rcx, rax; ProviderId
 * 00000001800D9180: mov     [r11+20h], rbx
 * 00000001800D9184: call    cs:__imp_EventRegister
 * 00000001800D918B: nop     dword ptr [rax+rax+00h]
 * 00000001800D9190: test    eax, eax
 * 00000001800D9192: jnz     short loc_1800D91B1
 * 00000001800D9194: movzx   r9d, word ptr [rdi]
 * 00000001800D9198: lea     edx, [rbx+2]
 * 00000001800D919B: mov     rcx, [rsp+28h+arg_18]
 * 00000001800D91A0: mov     r8, rdi
 * 00000001800D91A3: call    cs:__imp_EventSetInformation
 * 00000001800D91AA: nop     dword ptr [rax+rax+00h]
 * 00000001800D91AF: jmp     short loc_1800D91C0
 * 00000001800D91B1: jg      short loc_1800D91B7
 * 00000001800D91B3: mov     ebx, eax
 * 00000001800D91B5: jmp     short loc_1800D91C0
 * 00000001800D91B7: movzx   ebx, ax
 * 00000001800D91BA: or      ebx, 80070000h
 * 00000001800D91C0: mov     rcx, [rsp+28h+arg_18]
 * 00000001800D91C5: mov     eax, ebx
 * 00000001800D91C7: mov     rbx, [rsp+28h+arg_0]
 * 00000001800D91CC: mov     [rsi], rcx
 * 00000001800D91CF: mov     rsi, [rsp+28h+arg_8]
 * 00000001800D91D4: add     rsp, 20h
 * 00000001800D91D8: pop     rdi
 * 00000001800D91D9: retn
 */
