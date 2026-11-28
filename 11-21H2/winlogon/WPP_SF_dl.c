/*
 * XREFs of WPP_SF_dl @ 0x140069E44
 * Callers:
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140067B10 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140067C04 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_dl @ 0x140069E44
 * Reason: Hex-Rays returned no pseudocode for 0x140069E44
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140069E44: mov     r11, rsp
 * 0000000140069E47: mov     [r11+20h], r9d
 * 0000000140069E4B: sub     rsp, 58h
 * 0000000140069E4F: and     qword ptr [r11-18h], 0
 * 0000000140069E54: lea     rax, [r11+28h]
 * 0000000140069E58: mov     r8d, 4
 * 0000000140069E5E: movzx   r9d, dx
 * 0000000140069E62: mov     [r11-20h], r8
 * 0000000140069E66: mov     edx, 2Bh ; '+'
 * 0000000140069E6B: mov     [r11-28h], rax
 * 0000000140069E6F: lea     rax, [r11+20h]
 * 0000000140069E73: mov     [r11-30h], r8
 * 0000000140069E77: lea     r8, WPP_9c18ab671221381626cab8868253e78d_Traceguids
 * 0000000140069E7E: mov     [r11-38h], rax
 * 0000000140069E82: call    cs:__imp_EtwTraceMessage
 * 0000000140069E89: nop     dword ptr [rax+rax+00h]
 * 0000000140069E8E: add     rsp, 58h
 * 0000000140069E92: retn
 */
