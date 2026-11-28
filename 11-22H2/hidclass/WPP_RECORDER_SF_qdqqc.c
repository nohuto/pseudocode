/*
 * XREFs of WPP_RECORDER_SF_qdqqc @ 0x1C00198B8
 * Callers:
 *     HidpMajorHandler @ 0x1C0001DE0 (HidpMajorHandler.c)
 *     HidpFdoQueryDeviceRelations @ 0x1C0010E74 (HidpFdoQueryDeviceRelations.c)
 *     HidpIrpMajorDefault @ 0x1C0018A6C (HidpIrpMajorDefault.c)
 *     HidpIrpMajorWrite @ 0x1C001E9F0 (HidpIrpMajorWrite.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqc @ 0x1C00198B8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00198B8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00198B8: mov     r11, rsp
 * 00000001C00198BB: mov     [r11+8], rbx
 * 00000001C00198BF: mov     [r11+10h], rbp
 * 00000001C00198C3: mov     [r11+18h], rsi
 * 00000001C00198C7: push    rdi
 * 00000001C00198C8: sub     rsp, 80h
 * 00000001C00198CF: mov     rsi, rcx
 * 00000001C00198D2: movzx   edi, r9w
 * 00000001C00198D6: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00198DD: mov     ebp, 8
 * 00000001C00198E2: movzx   ebx, dl
 * 00000001C00198E5: mov     eax, [rcx+2Ch]
 * 00000001C00198E8: test    bpl, al
 * 00000001C00198EB: jz      short loc_1C001995A
 * 00000001C00198ED: cmp     [rcx+29h], bl
 * 00000001C00198F0: jb      short loc_1C001995A
 * 00000001C00198F2: and     qword ptr [r11-18h], 0
 * 00000001C00198F7: lea     rdx, [r11+50h]
 * 00000001C00198FB: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0019902: mov     r9d, edi
 * 00000001C0019905: mov     r8, [rsp+88h+arg_20]
 * 00000001C001990D: mov     rcx, [rcx+18h]
 * 00000001C0019911: mov     qword ptr [r11-20h], 1
 * 00000001C0019919: mov     [r11-28h], rdx
 * 00000001C001991D: lea     rdx, [r11+48h]
 * 00000001C0019921: mov     [r11-30h], rbp
 * 00000001C0019925: mov     [r11-38h], rdx
 * 00000001C0019929: lea     rdx, [r11+40h]
 * 00000001C001992D: mov     [r11-40h], rbp
 * 00000001C0019931: mov     [r11-48h], rdx
 * 00000001C0019935: lea     rdx, [r11+38h]
 * 00000001C0019939: mov     qword ptr [r11-50h], 4
 * 00000001C0019941: mov     [r11-58h], rdx
 * 00000001C0019945: lea     rdx, [r11+30h]
 * 00000001C0019949: mov     [r11-60h], rbp
 * 00000001C001994D: mov     [r11-68h], rdx
 * 00000001C0019951: lea     edx, [rbp+23h]
 * 00000001C0019954: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001995A: and     [rsp+88h+var_10], 0
 * 00000001C0019960: lea     rax, [rsp+88h+arg_48]
 * 00000001C0019968: mov     r9, [rsp+88h+arg_20]
 * 00000001C0019970: mov     r8d, 4
 * 00000001C0019976: mov     [rsp+88h+var_18], 1
 * 00000001C001997F: mov     edx, ebx
 * 00000001C0019981: mov     [rsp+88h+var_20], rax
 * 00000001C0019986: mov     rcx, rsi
 * 00000001C0019989: mov     [rsp+88h+var_28], rbp
 * 00000001C001998E: lea     rax, [rsp+88h+arg_40]
 * 00000001C0019996: mov     [rsp+88h+var_30], rax
 * 00000001C001999B: lea     rax, [rsp+88h+arg_38]
 * 00000001C00199A3: mov     [rsp+88h+var_38], rbp
 * 00000001C00199A8: mov     [rsp+88h+var_40], rax
 * 00000001C00199AD: lea     rax, [rsp+88h+arg_30]
 * 00000001C00199B5: mov     [rsp+88h+var_48], 4
 * 00000001C00199BE: mov     [rsp+88h+var_50], rax
 * 00000001C00199C3: lea     rax, [rsp+88h+arg_28]
 * 00000001C00199CB: mov     [rsp+88h+var_58], rbp
 * 00000001C00199D0: mov     [rsp+88h+var_60], rax
 * 00000001C00199D5: mov     [rsp+88h+var_68], di
 * 00000001C00199DA: call    cs:__imp_WppAutoLogTrace
 * 00000001C00199E1: nop     dword ptr [rax+rax+00h]
 * 00000001C00199E6: lea     r11, [rsp+88h+var_8]
 * 00000001C00199EE: mov     rbx, [r11+10h]
 * 00000001C00199F2: mov     rbp, [r11+18h]
 * 00000001C00199F6: mov     rsi, [r11+20h]
 * 00000001C00199FA: mov     rsp, r11
 * 00000001C00199FD: pop     rdi
 * 00000001C00199FE: retn
 */
