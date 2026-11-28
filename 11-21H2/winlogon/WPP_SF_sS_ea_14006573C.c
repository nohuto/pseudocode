/*
 * XREFs of WPP_SF_sS @ 0x14006573C
 * Callers:
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x1400652F0 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_sS @ 0x14006573C
 * Reason: Hex-Rays returned no pseudocode for 0x14006573C
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014006573C: sub     rsp, 58h
 * 0000000140065740: mov     rdx, [rsp+58h+arg_20]
 * 0000000140065748: or      rax, 0FFFFFFFFFFFFFFFFh
 * 000000014006574C: xor     r11d, r11d
 * 000000014006574F: test    rdx, rdx
 * 0000000140065752: jz      short loc_14006576B
 * 0000000140065754: mov     r8, rax
 * 0000000140065757: inc     r8
 * 000000014006575A: cmp     [rdx+r8*2], r11w
 * 000000014006575F: jnz     short loc_140065757
 * 0000000140065761: lea     r8, ds:2[r8*2]
 * 0000000140065769: jmp     short loc_140065771
 * 000000014006576B: mov     r8d, 0Ah
 * 0000000140065771: test    rdx, rdx
 * 0000000140065774: lea     r10, aNull_1; "NULL"
 * 000000014006577B: cmovz   rdx, r10
 * 000000014006577F: test    r9, r9
 * 0000000140065782: jz      short loc_140065792
 * 0000000140065784: inc     rax
 * 0000000140065787: cmp     [r9+rax], r11b
 * 000000014006578B: jnz     short loc_140065784
 * 000000014006578D: inc     rax
 * 0000000140065790: jmp     short loc_140065797
 * 0000000140065792: mov     eax, 5
 * 0000000140065797: mov     [rsp+58h+var_18], r11
 * 000000014006579C: lea     r10, aNull; "NULL"
 * 00000001400657A3: mov     [rsp+58h+var_20], r8
 * 00000001400657A8: test    r9, r9
 * 00000001400657AB: mov     [rsp+58h+var_28], rdx
 * 00000001400657B0: lea     r8, WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids
 * 00000001400657B7: cmovz   r9, r10
 * 00000001400657BB: mov     [rsp+58h+var_30], rax
 * 00000001400657C0: mov     r10d, 27h ; '''
 * 00000001400657C6: mov     [rsp+58h+var_38], r9
 * 00000001400657CB: movzx   r9d, r10w
 * 00000001400657CF: lea     edx, [r10+4]
 * 00000001400657D3: call    cs:__imp_EtwTraceMessage
 * 00000001400657DA: nop     dword ptr [rax+rax+00h]
 * 00000001400657DF: add     rsp, 58h
 * 00000001400657E3: retn
 */
