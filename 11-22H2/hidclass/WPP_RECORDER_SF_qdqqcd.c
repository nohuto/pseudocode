/*
 * XREFs of WPP_RECORDER_SF_qdqqcd @ 0x1C0019D8C
 * Callers:
 *     HidpMajorHandler @ 0x1C0001DE0 (HidpMajorHandler.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqcd @ 0x1C0019D8C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019D8C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019D8C: mov     r11, rsp
 * 00000001C0019D8F: mov     [r11+8], rbx
 * 00000001C0019D93: mov     [r11+10h], rsi
 * 00000001C0019D97: mov     [r11+18h], rdi
 * 00000001C0019D9B: mov     [r11+20h], r15
 * 00000001C0019D9F: push    rbp
 * 00000001C0019DA0: lea     rbp, [r11-27h]
 * 00000001C0019DA4: sub     rsp, 90h
 * 00000001C0019DAB: mov     edi, 4
 * 00000001C0019DB0: mov     rbx, rcx
 * 00000001C0019DB3: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0019DBA: lea     esi, [rdi+4]
 * 00000001C0019DBD: mov     eax, [rcx+2Ch]
 * 00000001C0019DC0: lea     r15d, [rdi+0Fh]
 * 00000001C0019DC4: test    sil, al
 * 00000001C0019DC7: jz      short loc_1C0019E3E
 * 00000001C0019DC9: cmp     [rcx+29h], dil
 * 00000001C0019DCD: jb      short loc_1C0019E3E
 * 00000001C0019DCF: and     qword ptr [r11-18h], 0
 * 00000001C0019DD4: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0019DD8: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0019DDF: lea     r8, WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids
 * 00000001C0019DE6: mov     rcx, [rcx+18h]
 * 00000001C0019DEA: mov     r9d, r15d
 * 00000001C0019DED: mov     [r11-20h], rdi
 * 00000001C0019DF1: mov     [r11-28h], rdx
 * 00000001C0019DF5: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0019DF9: mov     qword ptr [r11-30h], 1
 * 00000001C0019E01: mov     [r11-38h], rdx
 * 00000001C0019E05: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0019E09: mov     [r11-40h], rsi
 * 00000001C0019E0D: mov     [r11-48h], rdx
 * 00000001C0019E11: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0019E15: mov     [r11-50h], rsi
 * 00000001C0019E19: mov     [r11-58h], rdx
 * 00000001C0019E1D: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0019E21: mov     [r11-60h], rdi
 * 00000001C0019E25: mov     [r11-68h], rdx
 * 00000001C0019E29: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0019E2D: mov     [r11-70h], rsi
 * 00000001C0019E31: mov     [r11-78h], rdx
 * 00000001C0019E35: lea     edx, [rdi+27h]
 * 00000001C0019E38: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019E3E: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0019E47: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0019E4B: mov     [rsp+90h+var_10], rdi
 * 00000001C0019E53: lea     r9, WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids
 * 00000001C0019E5A: mov     [rsp+90h+var_18], rax
 * 00000001C0019E5F: mov     r8d, edi
 * 00000001C0019E62: mov     [rsp+90h+var_20], 1
 * 00000001C0019E6B: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0019E6F: mov     [rsp+90h+var_28], rax
 * 00000001C0019E74: mov     edx, edi
 * 00000001C0019E76: mov     [rsp+90h+var_30], rsi
 * 00000001C0019E7B: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0019E7F: mov     [rsp+90h+var_38], rax
 * 00000001C0019E84: mov     rcx, rbx
 * 00000001C0019E87: mov     [rsp+90h+var_40], rsi
 * 00000001C0019E8C: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0019E90: mov     [rsp+90h+var_48], rax
 * 00000001C0019E95: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0019E99: mov     [rsp+90h+var_50], rdi
 * 00000001C0019E9E: mov     [rsp+90h+var_58], rax
 * 00000001C0019EA3: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0019EA7: mov     [rsp+90h+var_60], rsi
 * 00000001C0019EAC: mov     [rsp+90h+var_68], rax
 * 00000001C0019EB1: mov     word ptr [rsp+90h+var_70], r15w
 * 00000001C0019EB7: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019EBE: nop     dword ptr [rax+rax+00h]
 * 00000001C0019EC3: lea     r11, [rsp+90h+var_s0]
 * 00000001C0019ECB: mov     rbx, [r11+10h]
 * 00000001C0019ECF: mov     rsi, [r11+18h]
 * 00000001C0019ED3: mov     rdi, [r11+20h]
 * 00000001C0019ED7: mov     r15, [r11+28h]
 * 00000001C0019EDB: mov     rsp, r11
 * 00000001C0019EDE: pop     rbp
 * 00000001C0019EDF: retn
 */
