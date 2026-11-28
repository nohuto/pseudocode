/*
 * XREFs of WPP_RECORDER_SF_qdqqc @ 0x1C0019010
 * Callers:
 *     HidpMajorHandler @ 0x1C0001AA0 (HidpMajorHandler.c)
 *     HidpFdoQueryDeviceRelations @ 0x1C0010BE4 (HidpFdoQueryDeviceRelations.c)
 *     HidpIrpMajorDefault @ 0x1C00181BC (HidpIrpMajorDefault.c)
 *     HidpIrpMajorWrite @ 0x1C001E274 (HidpIrpMajorWrite.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqc @ 0x1C0019010
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019010
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019010: mov     r11, rsp
 * 00000001C0019013: mov     [r11+8], rbx
 * 00000001C0019017: mov     [r11+10h], rbp
 * 00000001C001901B: mov     [r11+18h], rsi
 * 00000001C001901F: push    rdi
 * 00000001C0019020: sub     rsp, 80h
 * 00000001C0019027: mov     rsi, rcx
 * 00000001C001902A: movzx   edi, r9w
 * 00000001C001902E: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0019035: mov     ebp, 8
 * 00000001C001903A: movzx   ebx, dl
 * 00000001C001903D: mov     eax, [rcx+2Ch]
 * 00000001C0019040: test    bpl, al
 * 00000001C0019043: jz      short loc_1C00190B2
 * 00000001C0019045: cmp     [rcx+29h], bl
 * 00000001C0019048: jb      short loc_1C00190B2
 * 00000001C001904A: and     qword ptr [r11-18h], 0
 * 00000001C001904F: lea     rdx, [r11+50h]
 * 00000001C0019053: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001905A: mov     r9d, edi
 * 00000001C001905D: mov     r8, [rsp+88h+arg_20]
 * 00000001C0019065: mov     rcx, [rcx+18h]
 * 00000001C0019069: mov     qword ptr [r11-20h], 1
 * 00000001C0019071: mov     [r11-28h], rdx
 * 00000001C0019075: lea     rdx, [r11+48h]
 * 00000001C0019079: mov     [r11-30h], rbp
 * 00000001C001907D: mov     [r11-38h], rdx
 * 00000001C0019081: lea     rdx, [r11+40h]
 * 00000001C0019085: mov     [r11-40h], rbp
 * 00000001C0019089: mov     [r11-48h], rdx
 * 00000001C001908D: lea     rdx, [r11+38h]
 * 00000001C0019091: mov     qword ptr [r11-50h], 4
 * 00000001C0019099: mov     [r11-58h], rdx
 * 00000001C001909D: lea     rdx, [r11+30h]
 * 00000001C00190A1: mov     [r11-60h], rbp
 * 00000001C00190A5: mov     [r11-68h], rdx
 * 00000001C00190A9: lea     edx, [rbp+23h]
 * 00000001C00190AC: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00190B2: and     [rsp+88h+var_10], 0
 * 00000001C00190B8: lea     rax, [rsp+88h+arg_48]
 * 00000001C00190C0: mov     r9, [rsp+88h+arg_20]
 * 00000001C00190C8: mov     r8d, 4
 * 00000001C00190CE: mov     [rsp+88h+var_18], 1
 * 00000001C00190D7: mov     edx, ebx
 * 00000001C00190D9: mov     [rsp+88h+var_20], rax
 * 00000001C00190DE: mov     rcx, rsi
 * 00000001C00190E1: mov     [rsp+88h+var_28], rbp
 * 00000001C00190E6: lea     rax, [rsp+88h+arg_40]
 * 00000001C00190EE: mov     [rsp+88h+var_30], rax
 * 00000001C00190F3: lea     rax, [rsp+88h+arg_38]
 * 00000001C00190FB: mov     [rsp+88h+var_38], rbp
 * 00000001C0019100: mov     [rsp+88h+var_40], rax
 * 00000001C0019105: lea     rax, [rsp+88h+arg_30]
 * 00000001C001910D: mov     [rsp+88h+var_48], 4
 * 00000001C0019116: mov     [rsp+88h+var_50], rax
 * 00000001C001911B: lea     rax, [rsp+88h+arg_28]
 * 00000001C0019123: mov     [rsp+88h+var_58], rbp
 * 00000001C0019128: mov     [rsp+88h+var_60], rax
 * 00000001C001912D: mov     [rsp+88h+var_68], di
 * 00000001C0019132: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019139: nop     dword ptr [rax+rax+00h]
 * 00000001C001913E: lea     r11, [rsp+88h+var_8]
 * 00000001C0019146: mov     rbx, [r11+10h]
 * 00000001C001914A: mov     rbp, [r11+18h]
 * 00000001C001914E: mov     rsi, [r11+20h]
 * 00000001C0019152: mov     rsp, r11
 * 00000001C0019155: pop     rdi
 * 00000001C0019156: retn
 */
