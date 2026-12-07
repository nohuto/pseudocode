/*
 * XREFs of FsRtlMdlReadCompleteDevEx
 * Callers:
 *     FsRtlUninitializeSmallMcb
 *     KiDecodeMcaFault
 *     sub_1403F4AA0
 * Callees:
 *     $$ba
 *     KeBugCheckEx
 *     KeGuardCheckICall
 *     KeGuardDispatchICall
 *     KiErrata361Present
 *     KiErrata704Present
 *     KiErrataSkx55Present
 *     KiGetGdtIdt
 *     KiGetLdtr
 *     KiGetSs
 *     KiGetTr
 *     RtlInitMinimalBarrier
 *     SdbpCheckDll
 *     sub_1403F4CBC
 *     sub_1403F4D9C
 *     sub_1403F5CD0
 *     sub_140B0F7A8
 *     sub_140B11838
 *     sub_140B13020
 *     sub_140B13A74
 *     sub_140B140E0
 *     sub_140B1A070
 */

/*
 * Hex-Rays decompilation failed for FsRtlMdlReadCompleteDevEx
 * Reason: too big function
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp-8+arg_0], rcx
 * push    rbp
 * push    rbx
 * push    rsi
 * push    rdi
 * push    r12
 * push    r13
 * push    r14
 * push    r15
 * lea     rbp, [rsp-0A38h]
 * sub     rsp, 0B38h
 * mov     eax, [rcx+990h]
 * xor     r9d, r9d
 * mov     r13, rcx
 * mov     edi, 0FFFFFFF8h
 * mov     ecx, 110000h
 * mov     esi, 0FFFFFFFFh
 * and     eax, ecx
 * mov     r11d, 12Fh
 * lea     r10d, [r9+1]
 * cmp     eax, ecx
 * jz      loc_140AFC10F
 * mov     rdx, [r13+8E0h]
 * lea     ecx, [r11+1]
 * mov     rax, rdx
 * lea     r8d, [r9+26h]
 * mov     [rax], r9
 * add     ecx, edi
 * add     rax, 8
 * sub     r8, r10
 * jnz     short loc_140AFC071
 * test    ecx, ecx
 * jz      short loc_140AFC08D
 * mov     [rax], r9b
 * add     rax, r10
 * add     ecx, esi
 * jnz     short loc_140AFC083
 * movups  xmm0, xmmword ptr [r13+848h]
 * lea     rax, [r13+878h]
 * mov     rcx, rax
 * movdqu  xmmword ptr [rdx+10h], xmm0
 * shr     rcx, 10h
 * movups  xmm1, xmmword ptr [r13+858h]
 * movdqu  xmmword ptr [rdx+20h], xmm1
 * movups  xmm0, xmmword ptr [r13+868h]
 * movdqu  xmmword ptr [rdx+120h], xmm0
 * mov     [rbp+212h], rdx
 * mov     word ptr [rbp+0A70h+var_860], r11w
 * mov     [rdx+10h], ax
 * shr     rax, 20h
 * mov     [rdx+16h], cx
 * mov     [rdx+18h], eax
 * cli
 * xor     eax, eax
 * cmp     [r13+990h], eax
 * jge     short loc_140AFC0F5
 * mov     dr7, rax
 * sti
 * jmp     short loc_140AFC111
 * sidt    fword ptr [rbp+0A70h+var_730]
 * lidt    fword ptr [rbp+0A70h+var_860]
 * mov     dr7, rax
 * lidt    fword ptr [rbp+0A70h+var_730]
 * jmp     short loc_140AFC0F2
 * xor     eax, eax
 * test    dword ptr [r13+994h], 100h
 * mov     [rbp+0A70h+var_A78], rax
 * jz      short loc_140AFC137
 * lea     rcx, [rbp+0A78h]
 * mov     rax, [rcx]
 * mov     [rbp+0A70h+var_A78], rax
 * xor     eax, eax
 * mov     [rcx], rax
 * jmp     short loc_140AFC139
 * xor     eax, eax
 * mov     r12d, 20h ; ' '
 * mov     [r13+828h], eax
 * test    dword ptr [r13+990h], 40000000h
 * mov     rbx, 7010008004002001h
 * lea     r15d, [r12-1Ch]
 * jz      short loc_140AFC171
 * xor     eax, eax
 * cmp     [r13+0A78h], rax
 * jnz     loc_140AFC55B
 * mov     r14, [r13+7B8h]
 * lea     rbx, [r13+798h]
 * mov     [rbp+0A70h+arg_8], r14
 * lea     rdx, [rbp+0A70h+var_110]
 * mov     rcx, rbx
 * mov     r8d, r12d
 * mov     r9, r15
 * mov     rax, [rcx]
 * add     r8d, edi
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r10
 * jnz     short loc_140AFC196
 * xor     eax, eax
 * test    r8d, r8d
 * jz      short loc_140AFC1C4
 * mov     al, [rcx]
 * add     rcx, r10
 * mov     [rdx], al
 * add     rdx, r10
 * add     r8d, esi
 * jnz     short loc_140AFC1B3
 * xor     eax, eax
 * mov     [r13+7B8h], rax
 * mov     ecx, r12d
 * mov     [r13+828h], eax
 * mov     rdx, r15
 * mov     rax, rbx
 * xor     r8d, r8d
 * mov     [rax], r8
 * add     ecx, edi
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140AFC1DE
 * test    ecx, ecx
 * jz      short loc_140AFC1FA
 * mov     [rax], r8b
 * add     rax, r10
 * add     ecx, esi
 * jnz     short loc_140AFC1F0
 * mov     r10d, [r13+7E4h]
 * mov     r9, r13
 * add     [r13+828h], r10d
 * mov     rax, r13
 * mov     r11d, [r13+814h]
 * mov     rsi, [r13+818h]
 * lea     rcx, [r10+r13]
 * cmp     r13, rcx
 * jnb     short loc_140AFC235
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140AFC22A
 * mov     edi, r10d
 * mov     r8, rsi
 * shr     edi, 7
 * mov     edx, 1
 * test    edi, edi
 * jz      short loc_140AFC2B8
 * mov     ebx, 0FFFFFFFFh
 * mov     r14, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, rdx
 * jnz     short loc_140AFC25B
 * mov     rcx, r9
 * sub     rcx, r13
 * xor     rcx, rsi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * xor     eax, edx
 * mov     [rbp+0A70h+var_3E8], rdx
 * xor     r11d, eax
 * mov     edx, 1
 * and     r11d, 3Fh
 * cmovz   r11d, edx
 * add     edi, ebx
 * jnz     short loc_140AFC256
 * mov     r14, [rbp+0A70h+arg_8]
 * lea     rbx, [r13+798h]
 * and     r10d, 7Fh
 * cmp     r10d, 8
 * jb      short loc_140AFC2DF
 * mov     eax, r10d
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r9, 8
 * add     r10d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140AFC2C9
 * mov     esi, 0FFFFFFFFh
 * test    r10d, r10d
 * jz      short loc_140AFC2FE
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r9, rdx
 * rol     r8, cl
 * add     r10d, esi
 * jnz     short loc_140AFC2E9
 * mov     edx, r12d
 * mov     [r13+7B8h], r14
 * mov     r12d, 1
 * lea     rcx, [rbp+0A70h+var_110]
 * mov     r9, r15
 * mov     rax, [rcx]
 * add     edx, 0FFFFFFF8h
 * mov     [rbx], rax
 * add     rcx, 8
 * add     rbx, 8
 * sub     r9, r12
 * jnz     short loc_140AFC318
 * test    edx, edx
 * jz      short loc_140AFC340
 * mov     al, [rcx]
 * add     rcx, r12
 * mov     [rbx], al
 * add     rbx, r12
 * add     edx, esi
 * jnz     short loc_140AFC332
 * cmp     [r13+7B8h], r8
 * jz      short loc_140AFC3C8
 * mov     rax, [r13+588h]
 * mov     ecx, [r13+7E4h]
 * mov     [rax], r13
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [r13+7B8h]
 * cmp     [r13+8F8h], eax
 * jnz     short loc_140AFC3C8
 * mov     rax, [r13+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     eax, eax
 * cmp     [r13+8F8h], eax
 * jnz     short loc_140AFC3C8
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, r13
 * mov     rcx, r13
 * mov     [r13+900h], rax
 * xor     eax, eax
 * mov     [r13+908h], rax
 * mov     qword ptr [r13+910h], 101h
 * mov     [r13+918h], r8
 * mov     [r13+8F8h], r12d
 * call    $$ba
 * mov     rbx, 7010008004002001h
 * mov     eax, [r13+990h]
 * mov     rdi, 0FFFFFFFFB8797400h
 * or      eax, r15d
 * mov     r8, 0ABCC77118461CEFDh
 * mov     [r13+990h], eax
 * mov     r14d, 2
 * add     [r13+834h], r12d
 * test    al, 8
 * jz      loc_140AFC7FC
 * bt      eax, 17h
 * jb      loc_140AFC7FC
 * mov     eax, [r13+994h]
 * mov     r10, [r13+0A70h]
 * mov     esi, [r13+7E4h]
 * mov     r11, [r13+9F8h]
 * mov     r15d, [r13+808h]
 * mov     [rbp+0A70h+arg_8], r10
 * and     eax, r12d
 * jz      short loc_140AFC449
 * mov     r11, [r13+5D0h]
 * mov     rax, [r13+2C8h]
 * mov     r12, [r13+160h]
 * mov     [rbp+0A70h+var_A80], rax
 * mov     rax, [r13+340h]
 * mov     [rbp+0A70h+var_AC0], rax
 * mov     [rbp+0A70h+var_A28], r12
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+0A70h+var_3A0], rdx
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * mov     r8, rdi
 * shr     rdx, 1Ah
 * imul    rax, rdx, 5F5E100h
 * sub     rcx, rax
 * sub     r8, rcx
 * mov     [rbp+0A70h+var_9A8], r8
 * mov     r9d, [r13+990h]
 * bt      r9d, 1Ah
 * jnb     loc_140AFC566
 * rdtsc
 * shl     rdx, 20h
 * mov     r13, 0CCCCCCCCCCCCCCCDh
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+0A70h+var_398], rdx
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, r14
 * jnb     short loc_140AFC566
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+0A70h+var_390], rdx
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * mov     edx, 1
 * add     rax, rax
 * sub     rcx, rax
 * add     rcx, rdx
 * imul    rcx, r8
 * mov     [rbp+0A70h+var_9A8], rcx
 * jmp     short loc_140AFC56B
 * mov     r12d, 1
 * jmp     loc_140AFC3D2
 * mov     edx, 1
 * xor     eax, eax
 * mov     ebx, eax
 * mov     r14d, eax
 * lea     ecx, [rax+2]
 * test    cl, r9b
 * cmovz   esi, r15d
 * test    r9b, r9b
 * js      short loc_140AFC589
 * mov     r13d, eax
 * jmp     loc_140AFC66B
 * mov     r13d, edx
 * rdtsc
 * shl     rdx, 20h
 * mov     r12d, 1
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     ecx, 154h
 * mov     rbx, rdx
 * mov     [rbp+0A70h+var_388], rdx
 * mov     rdx, [rbp+0A70h+arg_0]
 * xor     rbx, rax
 * mov     r14, rbx
 * mov     r8, rbx
 * xor     r14, rdx
 * lea     rax, [rdx+0A98h]
 * xor     [rax], r8
 * lea     rax, [rax-8]
 * ror     r8, cl
 * sub     ecx, r12d
 * jnz     short loc_140AFC5DB
 * lea     r9, [r15-0AA0h]
 * mov     r12, r15
 * shr     r9, 3
 * test    r9d, r9d
 * jz      short loc_140AFC63B
 * movsxd  r10, r9d
 * lea     edi, [rcx+1]
 * add     r10, 153h
 * lea     r10, [rdx+r10*8]
 * mov     rdx, [r10]
 * lea     rax, [r14+r14]
 * mov     ecx, r9d
 * lea     r10, [r10-8]
 * ror     rdx, cl
 * mov     r14, rdx
 * xor     r14, rax
 * sub     r9d, edi
 * jnz     short loc_140AFC60E
 * mov     r10, [rbp+0A70h+arg_8]
 * mov     r12, r15
 * mov     rdx, [rbp+0A70h+arg_0]
 * mov     ecx, esi
 * add     rdx, r12
 * sub     ecx, r15d
 * shr     ecx, 3
 * test    ecx, ecx
 * jz      short loc_140AFC667
 * lea     rdx, [rdx+rcx*8]
 * mov     r9d, 1
 * add     rdx, 0FFFFFFFFFFFFFFF8h
 * xor     [rdx], r8
 * lea     rdx, [rdx-8]
 * ror     r8, cl
 * sub     ecx, r9d
 * jnz     short loc_140AFC658
 * mov     r12, [rbp+0A70h+var_A28]
 * test    r10, r10
 * jz      short loc_140AFC693
 * mov     rcx, [rbp+0A70h+arg_0]
 * lea     r8, [rbp+0A70h+var_9A8]
 * mov     rax, [rbp+0A70h+var_AC0]
 * mov     r9, r12
 * mov     edx, esi
 * mov     [rsp+0B70h+BugCheckParameter4], r10
 * call    KeGuardDispatchICall
 * jmp     short loc_140AFC6CB
 * xor     edx, edx
 * test    r11, r11
 * jnz     short loc_140AFC6AD
 * lea     r8, [rbp+0A70h+var_9A8]
 * xor     ecx, ecx
 * mov     rax, r12
 * call    KeGuardDispatchICall
 * jmp     short loc_140AFC6CB
 * lea     rax, [rbp+0A70h+var_9A8]
 * xor     r9d, r9d
 * mov     [rsp+0B70h+BugCheckParameter4], rax
 * xor     r8d, r8d
 * mov     rax, [rbp+0A70h+var_A80]
 * mov     rcx, r11
 * call    KeGuardDispatchICall
 * xor     eax, eax
 * test    r13d, r13d
 * mov     r13, [rbp+0A70h+arg_0]
 * lea     r12d, [rax+1]
 * jz      loc_140AFCBDF
 * mov     r8, rbx
 * lea     rax, [r13+0A98h]
 * xor     r8, r13
 * mov     ecx, 154h
 * xor     [rax], rbx
 * lea     rax, [rax-8]
 * ror     rbx, cl
 * sub     ecx, r12d
 * jnz     short loc_140AFC6F3
 * lea     r9, [r15-0AA0h]
 * mov     r11, r15
 * shr     r9, 3
 * test    r9d, r9d
 * jz      short loc_140AFC742
 * movsxd  rax, r9d
 * lea     r10, [r13+0A98h]
 * lea     r10, [r10+rax*8]
 * mov     rdx, [r10]
 * lea     rax, [r8+r8]
 * mov     ecx, r9d
 * lea     r10, [r10-8]
 * ror     rdx, cl
 * mov     r8, rdx
 * xor     r8, rax
 * sub     r9d, r12d
 * jnz     short loc_140AFC723
 * mov     r11, r15
 * sub     esi, r15d
 * lea     rcx, [r11+r13]
 * shr     esi, 3
 * test    esi, esi
 * jz      short loc_140AFC76A
 * mov     eax, esi
 * dec     rax
 * lea     rdx, [rcx+rax*8]
 * xor     [rdx], rbx
 * mov     ecx, esi
 * ror     rbx, cl
 * lea     rdx, [rdx-8]
 * sub     esi, r12d
 * jnz     short loc_140AFC759
 * cmp     r8, r14
 * jz      loc_140AFC7F6
 * mov     rax, [r13+588h]
 * mov     ecx, [r13+7E4h]
 * mov     [rax], r13
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * cmp     [r13+8F8h], eax
 * jnz     loc_140AFCBDF
 * mov     rax, [r13+588h]
 * mov     rcx, r8
 * xor     rcx, r14
 * mov     [rax+18h], rcx
 * xor     eax, eax
 * cmp     [r13+8F8h], eax
 * jnz     loc_140AFCBDF
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, r13
 * mov     rcx, r13
 * mov     [r13+900h], rax
 * xor     eax, eax
 * mov     [r13+908h], rax
 * mov     qword ptr [r13+910h], 10Eh
 * mov     [r13+918h], r8
 * mov     [r13+8F8h], r12d
 * call    $$ba
 * mov     r15d, 4
 * xor     eax, eax
 * mov     esi, [r13+0C4h]
 * lea     rcx, [r13+628h]
 * mov     [r13+0C4h], eax
 * mov     r9, r13
 * add     dword ptr [r13+828h], 628h
 * mov     rax, r13
 * mov     r10d, [r13+814h]
 * mov     r11, [r13+818h]
 * mov     dword ptr [rbp+0A70h+arg_8], esi
 * cmp     r13, rcx
 * jnb     short loc_140AFC84D
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140AFC842
 * mov     r8, r11
 * mov     ebx, 0Ch
 * mov     rsi, 7010008004002001h
 * mov     r14d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r12
 * jnz     short loc_140AFC86A
 * mov     rcx, r9
 * sub     rcx, r13
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r10d, eax
 * mov     [rbp+0A70h+var_380], rdx
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, r12d
 * add     ebx, r14d
 * jnz     short loc_140AFC865
 * mov     esi, dword ptr [rbp+0A70h+arg_8]
 * lea     eax, [rbx+5]
 * mov     [rbp+0A70h+var_A28], rax
 * lea     edx, [rbx+28h]
 * mov     rdi, 0FFFFFFFFB8797400h
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140AFC8CD
 * test    edx, edx
 * jz      short loc_140AFC8FB
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     r8, rax
 * add     r9, r12
 * rol     r8, cl
 * add     edx, r14d
 * jnz     short loc_140AFC8E6
 * mov     [r13+0C4h], esi
 * cmp     [r13+0A20h], r8
 * jz      loc_140AFC991
 * mov     rax, [r13+588h]
 * mov     ecx, [r13+7E4h]
 * mov     [rax], r13
 * mov     [rax+10h], ecx
 * xor     ecx, ecx
 * mov     rax, [r13+0A20h]
 * cmp     [r13+8F8h], ecx
 * jnz     short loc_140AFC991
 * mov     rcx, r8
 * xor     rcx, rax
 * mov     rax, [r13+588h]
 * mov     [rax+18h], rcx
 * xor     eax, eax
 * cmp     [r13+8F8h], eax
 * jnz     short loc_140AFC991
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, r13
 * mov     rcx, r13
 * mov     [r13+900h], rax
 * xor     eax, eax
 * mov     [r13+908h], rax
 * mov     qword ptr [r13+910h], 109h
 * mov     [r13+918h], r8
 * mov     [r13+8F8h], r12d
 * call    $$ba
 * xor     edx, edx
 * mov     rcx, r13
 * call    $$ba
 * mov     ecx, [r13+970h]
 * xor     eax, eax
 * mov     [rsp+0B70h+var_B10], r13
 * mov     rsi, r13
 * mov     [rbp+0A70h+var_A68], eax
 * mov     [rbp+0A70h+var_AE0], eax
 * cmp     ecx, r14d
 * jz      short loc_140AFCA0E
 * mov     rax, [r13+278h]
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jnz     short loc_140AFC9E1
 * mov     rax, [r13+280h]
 * xor     ecx, ecx
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      short loc_140AFCA0E
 * mov     rax, [r13+290h]
 * lea     rdx, [rbp+0A70h+var_680]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jns     loc_140AFCBEA
 * mov     rax, [r13+288h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     eax, [r13+994h]
 * test    al, 8
 * jz      loc_140AFCB36
 * bt      eax, 0Ch
 * jb      loc_140AFCB36
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     [rbp+0A70h+var_378], rdx
 * xor     dl, al
 * test    dl, 3
 * jnz     loc_140AFCB36
 * mov     rax, [r13+0F0h]
 * mov     ecx, 40h ; '@'
 * mov     r8d, [r13+810h]
 * mov     rdx, [r13+770h]
 * call    KeGuardDispatchICall
 * mov     r15, rax
 * xor     eax, eax
 * test    r15, r15
 * jz      loc_140AFCB38
 * mov     rax, [r13+1A8h]
 * mov     rcx, r15
 * movzx   edx, word ptr [r13+778h]
 * call    KeGuardDispatchICall
 * mov     rcx, [r13+6F0h]
 * mov     rax, [r13+510h]
 * mov     r14d, [rcx+rax]
 * test    r14d, r14d
 * jz      short loc_140AFCAE2
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     [rbp+0A70h+var_370], rdx
 * xor     rax, rdx
 * xor     edx, edx
 * div     r14
 * mov     r14, rdx
 * mov     rax, [r13+3B0h]
 * xor     ecx, ecx
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      short loc_140AFCB21
 * mov     r12d, 0FFFFFFFFh
 * mov     rcx, rbx
 * test    r14d, r14d
 * jz      loc_140AFCC5E
 * mov     rax, [r13+3B0h]
 * add     r14d, r12d
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jnz     short loc_140AFCAFE
 * mov     rax, [r13+0F8h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r14d, 0FFFFFFFFh
 * xor     eax, eax
 * mov     r11d, 1
 * mov     [rbp+0A70h+var_A68], eax
 * mov     [rbp+0A70h+var_9F0], rax
 * mov     ecx, 4
 * lea     rax, [rbp+0A70h+var_9E8]
 * xor     edx, edx
 * mov     [rax], dl
 * add     rax, r11
 * add     ecx, r14d
 * jnz     short loc_140AFCB56
 * mov     ecx, [r13+820h]
 * lea     r12, [r13+82Ch]
 * mov     eax, [r12]
 * mov     edx, 6
 * mov     r14d, 8000h
 * mov     [rbp+0A70h+var_A4C], ecx
 * mov     [rbp+0A70h+var_AB8], r12
 * cmp     [r13+828h], eax
 * jge     loc_140B08256
 * mov     rbx, [rbp+0A70h+var_360]
 * mov     r14, [rbp+0A70h+var_358]
 * mov     r15d, [rbp+0A70h+var_810]
 * mov     r10d, [rbp+0A70h+var_794]
 * mov     [rbp+0A70h+var_A80], rbx
 * mov     [rbp+0A70h+var_AC0], r14
 * mov     [rbp+0A70h+var_AD0], r15d
 * mov     [rbp+0A70h+var_A50], r10d
 * mov     eax, [rsi+990h]
 * mov     r8d, 110000h
 * and     eax, r8d
 * cmp     eax, r8d
 * jz      loc_140AFCDAD
 * xor     eax, eax
 * mov     dr7, rax
 * jmp     loc_140AFCDAF
 * mov     r15d, 4
 * jmp     loc_140AFC7FE
 * mov     [r13+980h], rbx
 * mov     rax, [r13+2B8h]
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * mov     rax, [r13+2D8h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     rdx, rax
 * test    rax, rax
 * jnz     short loc_140AFCC1C
 * mov     ecx, r15d
 * jmp     short loc_140AFCC2F
 * mov     rax, [r13+2E8h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * xor     eax, eax
 * mov     ecx, eax
 * mov     eax, [r13+994h]
 * mov     r11d, 1
 * and     eax, 0FFFFFFFBh
 * mov     [rbp+0A70h+var_AE0], r11d
 * or      eax, ecx
 * mov     [r13+994h], eax
 * add     dword ptr [r13+828h], 10000h
 * xor     eax, eax
 * jmp     loc_140AFCB41
 * mov     rax, [r13+3A0h]
 * call    KeGuardDispatchICall
 * xor     r14d, r14d
 * mov     rcx, rbx
 * test    eax, eax
 * jns     short loc_140AFCC85
 * mov     rax, [r13+3B8h]
 * call    KeGuardDispatchICall
 * jmp     loc_140AFCB21
 * mov     rax, [r13+438h]
 * lea     rdx, [rbp+0A70h+var_680]
 * call    KeGuardDispatchICall
 * mov     rax, [r13+1C8h]
 * xor     r9d, r9d
 * xor     r8d, r8d
 * mov     [rsp+0B70h+BugCheckParameter4], r14
 * mov     rdx, r15
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     rcx, r15
 * mov     rbx, rdx
 * mov     [rbp+0A70h+var_368], rdx
 * xor     rbx, rax
 * mov     rax, [r13+1C0h]
 * call    KeGuardDispatchICall
 * mov     ecx, eax
 * xor     edx, edx
 * mov     rax, rbx
 * div     rcx
 * mov     rbx, rdx
 * cli
 * sti
 * mov     rax, [r13+1A0h]
 * lea     rcx, [rbp+0A70h+var_690]
 * xor     edx, edx
 * call    KeGuardDispatchICall
 * mov     rax, [r13+1B0h]
 * lea     rcx, [rbp+0A70h+var_228]
 * mov     rdx, r15
 * call    KeGuardDispatchICall
 * jmp     short loc_140AFCD34
 * test    ebx, ebx
 * jz      short loc_140AFCD54
 * add     ebx, r12d
 * mov     rax, [r13+1B8h]
 * lea     rdx, [rbp+0A70h+var_228]
 * lea     rcx, [rbp+0A70h+var_9E0]
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jns     short loc_140AFCD2D
 * jmp     short loc_140AFCD6D
 * mov     rax, [r13+1A0h]
 * lea     rcx, [rbp+0A70h+var_690]
 * mov     edx, [rbp+0A70h+var_9E0]
 * call    KeGuardDispatchICall
 * mov     rax, [r13+1D0h]
 * lea     rdx, [rbp+0A70h+var_248]
 * lea     rcx, [rbp+0A70h+var_690]
 * call    KeGuardDispatchICall
 * mov     rax, [r13+0F8h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r11d, 1
 * xor     eax, eax
 * mov     [rbp+0A70h+var_A68], r11d
 * mov     r14d, 0FFFFFFFFh
 * jmp     loc_140AFCB41
 * xor     eax, eax
 * cmp     ecx, [rsi+80Ch]
 * jnz     short loc_140AFCDF9
 * add     [rsi+830h], r11d
 * mov     ecx, eax
 * cmp     dword ptr [rsi+958h], 0Bh
 * mov     [rbp+0A70h+var_A4C], eax
 * jnz     short loc_140AFCDF9
 * mov     eax, [rsi+990h]
 * test    r11b, al
 * jnz     short loc_140AFCDF9
 * mov     r8d, 0FFFFFFFFh
 * cmp     [rsi+970h], r8d
 * jnz     short loc_140AFCDF0
 * xor     eax, eax
 * mov     [rsi+970h], eax
 * jmp     short loc_140AFCDF9
 * or      eax, r11d
 * mov     [rsi+990h], eax
 * mov     rax, [rsi+0A78h]
 * xor     r9d, r9d
 * test    rax, rax
 * mov     r8, rsi
 * cmovnz  r8, rax
 * xor     eax, eax
 * mov     r13d, [r8+808h]
 * add     r13, r8
 * mov     [rsp+0B70h+var_B20], r13
 * cmp     dword ptr [rbp+0A70h+var_9F0], eax
 * jz      short loc_140AFCE44
 * cmp     dword ptr [rbp+0A70h+var_9F0+4], ecx
 * ja      short loc_140AFCE44
 * mov     r13d, [rbp+0A70h+var_9E8]
 * mov     r9d, dword ptr [rbp+0A70h+var_9F0+4]
 * add     r13, r8
 * mov     [rsp+0B70h+var_B20], r13
 * cmp     r9d, ecx
 * jz      loc_140AFCF64
 * mov     r10d, ecx
 * mov     r12d, 2
 * sub     r10d, r9d
 * mov     r15, 0AAAAAAAAAAAAAAABh
 * mov     r9d, ecx
 * mov     ecx, [r13+0]
 * cmp     ecx, 1Ch
 * jg      short loc_140AFCEC1
 * jz      short loc_140AFCEBA
 * sub     ecx, 1
 * jz      short loc_140AFCEDC
 * sub     ecx, edx
 * jz      short loc_140AFCEA8
 * sub     ecx, 1
 * jz      short loc_140AFCE98
 * sub     ecx, r12d
 * jz      short loc_140AFCE89
 * cmp     ecx, r12d
 * jmp     short loc_140AFCED3
 * mov     eax, [r13+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     loc_140AFCF4B
 * movzx   eax, word ptr [r13+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     loc_140AFCF4B
 * mov     eax, [r13+18h]
 * add     eax, r12d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     loc_140AFCF4B
 * movzx   eax, word ptr [r13+28h]
 * jmp     short loc_140AFCE9D
 * sub     ecx, 1Eh
 * jz      short loc_140AFCF1B
 * sub     ecx, 3
 * jz      short loc_140AFCEF3
 * sub     ecx, 1
 * jz      short loc_140AFCEF3
 * cmp     ecx, 9
 * jz      short loc_140AFCEDC
 * mov     eax, 30h ; '0'
 * jmp     short loc_140AFCF4B
 * mov     ecx, [r13+10h]
 * mov     rax, r15
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * jmp     short loc_140AFCF46
 * mov     ecx, [r13+20h]
 * mov     edx, [r13+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140AFCF46
 * mov     eax, [r13+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, r15
 * mul     rcx
 * movzx   eax, word ptr [r13+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, r12d
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * mov     edx, 6
 * add     r13, rax
 * sub     r10, r11
 * jnz     loc_140AFCE66
 * mov     r12, [rbp+0A70h+var_AB8]
 * mov     r15d, [rbp+0A70h+var_AD0]
 * mov     [rsp+0B70h+var_B20], r13
 * mov     eax, r13d
 * mov     dword ptr [rbp+0A70h+var_9F0], r11d
 * sub     eax, r8d
 * mov     dword ptr [rbp+0A70h+var_9F0+4], r9d
 * mov     [rbp+0A70h+var_9E8], eax
 * mov     r10d, [r13+0]
 * mov     dword ptr [rbp+0A70h+arg_8], r10d
 * cmp     r10d, 1Dh
 * jg      loc_140B02D49
 * jz      loc_140B02910
 * cmp     r10d, 0Dh
 * jg      loc_140AFE826
 * jz      loc_140B024A2
 * xor     eax, eax
 * mov     ecx, r10d
 * test    r10d, r10d
 * jz      loc_140AFE608
 * sub     ecx, 1
 * jz      short loc_140AFCFFB
 * sub     ecx, 3
 * jz      loc_140AFE0A7
 * sub     ecx, 1
 * jz      loc_140AFDD70
 * lea     r14d, [rax+2]
 * sub     ecx, r14d
 * jz      loc_140AFDC05
 * sub     ecx, 1
 * jz      loc_140AFD7AA
 * sub     ecx, r14d
 * jz      loc_140AFD437
 * sub     ecx, 1
 * jz      short loc_140AFD041
 * cmp     ecx, 1
 * jnz     loc_140B050E7
 * mov     ebx, 0Ch
 * cmp     r10d, ebx
 * jnz     loc_140B07468
 * cmp     [rsi+980h], rax
 * jz      short loc_140AFD04A
 * mov     r8d, [rsi+824h]
 * mov     edx, [rsi+994h]
 * test    r8d, r8d
 * jnz     loc_140AFE340
 * lea     ecx, ds:0[rdx*8]
 * xor     ecx, edx
 * and     ecx, 20h
 * xor     ecx, edx
 * mov     [rsi+994h], ecx
 * jmp     loc_140AFE351
 * cmp     [rsi+980h], rax
 * jnz     short loc_140AFD05B
 * mov     [rsi+824h], eax
 * mov     r12d, 1
 * jmp     loc_140AFD14A
 * cmp     [rsi+824h], eax
 * jnz     loc_140AFD1A9
 * mov     eax, [rsi+994h]
 * lea     ecx, ds:0[rax*8]
 * xor     ecx, eax
 * and     ecx, 20h
 * xor     ecx, eax
 * mov     [rsi+994h], ecx
 * test    cl, 4
 * jz      loc_140AFD1C5
 * mov     ecx, [r13+8]
 * xor     eax, eax
 * mov     r14d, [r13+10h]
 * and     ecx, 0FFFh
 * mov     rbx, [r13+8]
 * add     r14, 0FFFh
 * add     r14, rcx
 * and     rbx, 0FFFFFFFFFFFFF000h
 * shr     r14, 0Ch
 * lea     r12d, [rax+1]
 * test    r14, r14
 * jz      loc_140AFD14A
 * xor     edi, edi
 * mov     rax, [rsi+2B0h]
 * mov     rcx, rbx
 * sub     r14, r12
 * call    KeGuardDispatchICall
 * test    al, al
 * jz      short loc_140AFD12B
 * cmp     [rsi+8F8h], edi
 * jnz     short loc_140AFD12B
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rbx
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * add     dword ptr [rsi+828h], 100h
 * add     rbx, 1000h
 * test    r14, r14
 * jnz     short loc_140AFD0C2
 * mov     rdi, 0FFFFFFFFB8797400h
 * xor     eax, eax
 * mov     r14d, 8000h
 * mov     ecx, [rbp+0A70h+var_A4C]
 * cmp     [rsi+824h], eax
 * jz      short loc_140AFD162
 * mov     edx, 0FFFFFFFFh
 * add     ecx, edx
 * add     ecx, r12d
 * mov     [rbp+0A70h+var_A4C], ecx
 * cmp     [rsi+8F8h], eax
 * jnz     loc_140B0825E
 * lea     r12, [rsi+82Ch]
 * mov     eax, [r12]
 * mov     [rbp+0A70h+var_AB8], r12
 * cmp     [rsi+828h], eax
 * jge     loc_140B08256
 * mov     rbx, [rbp+0A70h+var_A80]
 * mov     edx, 6
 * mov     r14, [rbp+0A70h+var_AC0]
 * mov     r15d, [rbp+0A70h+var_AD0]
 * lea     r11d, [rdx-5]
 * jmp     loc_140AFCBBD
 * mov     ecx, [rsi+994h]
 * mov     eax, ecx
 * shr     eax, 3
 * xor     eax, ecx
 * test    al, 4
 * jz      loc_140AFD081
 * xor     eax, eax
 * jmp     loc_140AFD04A
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+828h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+814h]
 * mov     r15, [rsi+818h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140AFD201
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140AFD1F6
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     r12d, 1
 * test    r11d, r11d
 * jz      short loc_140AFD284
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140AFD225
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r10d, eax
 * mov     [rbp+0A70h+var_350], rdx
 * xor     r10d, edx
 * mov     edx, 0FFFFFFFFh
 * and     r10d, 3Fh
 * cmovz   r10d, r12d
 * add     r11d, edx
 * jnz     short loc_140AFD220
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * jmp     short loc_140AFD289
 * mov     edx, 0FFFFFFFFh
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140AFD2B0
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140AFD29A
 * test    r8d, r8d
 * jz      short loc_140AFD2CA
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, r12
 * rol     rbx, cl
 * add     r8d, edx
 * jnz     short loc_140AFD2B5
 * mov     rax, rbx
 * jmp     short loc_140AFD2D1
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140AFD2CF
 * mov     edx, [r13+14h]
 * btr     ebx, 1Fh
 * cmp     ebx, edx
 * jz      loc_140AFD148
 * mov     ecx, [r13+10h]
 * mov     r8, [r13+8]
 * test    rcx, rcx
 * jz      loc_140AFD3AF
 * mov     eax, [rsi+994h]
 * mov     r9d, 40h ; '@'
 * test    r9b, al
 * jz      loc_140AFD3AF
 * mov     r12, cr8
 * lea     eax, [r9-3Eh]
 * mov     cr8, rax
 * mov     r14, r8
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, r8
 * or      rax, 0FFFh
 * mov     [rbp+0A70h+arg_8], rax
 * lea     r13, [r14-1]
 * movzx   r15d, r12b
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140AFD37E
 * mov     eax, 1
 * cmp     r12b, al
 * ja      short loc_140AFD382
 * movzx   r15d, r12b
 * mov     cr8, r15
 * mov     al, [r14]
 * mov     rax, cr8
 * mov     eax, 2
 * mov     cr8, rax
 * jmp     short loc_140AFD342
 * test    eax, eax
 * js      short loc_140AFD3A2
 * mov     r8d, 1000h
 * add     r14, r8
 * add     r13, r8
 * cmp     r13, [rbp+0A70h+arg_8]
 * jnz     short loc_140AFD33E
 * mov     cr8, r15
 * xor     eax, eax
 * jmp     loc_140AFD050
 * mov     cr8, r15
 * mov     r13, [rsp+0B70h+var_B20]
 * mov     edx, [r13+14h]
 * xor     eax, eax
 * cmp     [rsi+8F8h], eax
 * jnz     loc_140AFD050
 * mov     ecx, ebx
 * mov     eax, edx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     rcx, [r13+8]
 * mov     r12d, 1
 * xor     eax, eax
 * cmp     [rsi+8F8h], eax
 * jnz     loc_140AFD14A
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rcx
 * xor     edx, edx
 * mov     rcx, rsi
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * jmp     loc_140AFD148
 * cmp     [r13+18h], eax
 * jz      short loc_140AFD493
 * cmp     [rsi+980h], rax
 * jz      short loc_140AFD484
 * mov     ecx, [rsi+994h]
 * test    cl, 4
 * jnz     short loc_140AFD484
 * lea     rax, [rsi+824h]
 * xor     r8d, r8d
 * mov     edx, [rax]
 * test    edx, edx
 * jnz     short loc_140AFD477
 * lea     eax, ds:0[rcx*8]
 * xor     eax, ecx
 * and     eax, 20h
 * xor     eax, ecx
 * mov     [rsi+994h], eax
 * jmp     short loc_140AFD499
 * test    cl, 20h
 * jz      short loc_140AFD499
 * mov     r14d, r8d
 * jmp     loc_140AFD7A2
 * mov     r14d, eax
 * lea     rax, [rsi+824h]
 * jmp     loc_140AFD7A2
 * mov     edx, [rsi+824h]
 * mov     r14d, edx
 * lea     rcx, [r13+30h]
 * mov     edx, [r13+1Ch]
 * lea     rax, [rsi+824h]
 * shl     r14, 4
 * add     r14, rcx
 * shl     rdx, 4
 * add     rdx, rcx
 * mov     [rsp+0B70h+var_B08], rax
 * mov     [rbp+0A70h+arg_8], rdx
 * mov     [rsp+0B70h+var_B18], r14
 * xor     eax, eax
 * cmp     [r14], eax
 * jl      loc_140AFD757
 * mov     rdi, [r14+8]
 * mov     r8d, [r14+4]
 * mov     r9, rdi
 * add     [rsi+828h], r8d
 * mov     rax, rdi
 * mov     r11d, [rsi+814h]
 * mov     r12d, r8d
 * mov     r15, [rsi+818h]
 * lea     rcx, [rdi+r8]
 * cmp     rdi, rcx
 * jnb     short loc_140AFD515
 * mov     r10d, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, r10
 * cmp     rax, rcx
 * jb      short loc_140AFD50A
 * mov     r10d, r8d
 * mov     rbx, r15
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140AFD59D
 * mov     esi, 1
 * mov     r12d, 0FFFFFFFFh
 * mov     r14, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rsi
 * jnz     short loc_140AFD53E
 * mov     rcx, r9
 * sub     rcx, rdi
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * xor     eax, edx
 * mov     [rbp+0A70h+var_348], rdx
 * xor     r11d, eax
 * and     r11d, 3Fh
 * cmovz   r11d, esi
 * add     r10d, r12d
 * jnz     short loc_140AFD539
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     r12, r8
 * mov     r14, [rsp+0B70h+var_B18]
 * mov     rdx, [rbp+0A70h+arg_8]
 * and     r8d, 7Fh
 * mov     r10d, 1
 * cmp     r8d, 8
 * jb      short loc_140AFD5CA
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140AFD5B4
 * test    r8d, r8d
 * jz      short loc_140AFD5EE
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     rbx, rax
 * add     r9, r10
 * rol     rbx, cl
 * add     r8d, esi
 * jnz     short loc_140AFD5D4
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rax, rbx
 * jmp     short loc_140AFD5F5
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140AFD5F3
 * mov     ecx, [r14]
 * btr     ebx, 1Fh
 * mov     eax, ecx
 * btr     eax, 1Fh
 * cmp     ebx, eax
 * jz      loc_140AFD753
 * test    r12, r12
 * jz      loc_140AFD6D3
 * mov     eax, [rsi+994h]
 * mov     edx, 40h ; '@'
 * test    dl, al
 * jz      loc_140AFD6D3
 * mov     r13, cr8
 * lea     eax, [rdx-3Eh]
 * mov     cr8, rax
 * mov     r15, rdi
 * lea     rax, [r12-1]
 * and     r15, 0FFFFFFFFFFFFF000h
 * add     rax, rdi
 * or      rax, 0FFFh
 * mov     [rbp+0A70h+var_AE8], rax
 * lea     rax, [r15-1]
 * mov     [rsp+0B70h+var_B18], rax
 * movzx   r12d, r13b
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140AFD69F
 * mov     eax, 1
 * cmp     r13b, al
 * ja      short loc_140AFD6A3
 * movzx   r12d, r13b
 * mov     cr8, r12
 * mov     al, [r15]
 * mov     rax, cr8
 * mov     eax, 2
 * mov     cr8, rax
 * jmp     short loc_140AFD663
 * test    eax, eax
 * js      short loc_140AFD6C7
 * mov     rax, [rsp+0B70h+var_B18]
 * mov     ecx, 1000h
 * add     rax, rcx
 * add     r15, rcx
 * mov     [rsp+0B70h+var_B18], rax
 * cmp     rax, [rbp+0A70h+var_AE8]
 * jnz     short loc_140AFD65F
 * mov     cr8, r12
 * jmp     loc_140AFD74C
 * mov     cr8, r12
 * mov     ecx, [r14]
 * mov     r13, [rsp+0B70h+var_B20]
 * mov     eax, ecx
 * xor     ecx, ecx
 * btr     eax, 1Fh
 * cmp     [rsi+8F8h], ecx
 * jnz     short loc_140AFD74C
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * xor     eax, eax
 * cmp     [rsi+8F8h], eax
 * jnz     short loc_140AFD74C
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     eax, 1
 * mov     [rsi+918h], rdi
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * mov     rdx, [rbp+0A70h+arg_8]
 * mov     r12, [rbp+0A70h+var_AB8]
 * add     r14, 10h
 * mov     [rsp+0B70h+var_B18], r14
 * cmp     r14, rdx
 * jnb     short loc_140AFD77D
 * mov     eax, [r12]
 * mov     r13, [rsp+0B70h+var_B20]
 * cmp     [rsi+828h], eax
 * jl      loc_140AFD4CA
 * cmp     r14, rdx
 * mov     rdi, 0FFFFFFFFB8797400h
 * jnz     short loc_140AFD78D
 * xor     eax, eax
 * mov     r14d, eax
 * jmp     short loc_140AFD79D
 * mov     rax, [rsp+0B70h+var_B20]
 * add     rax, 30h ; '0'
 * sub     r14, rax
 * sar     r14, 4
 * mov     rax, [rsp+0B70h+var_B08]
 * mov     [rax], r14d
 * jmp     loc_140AFD39B
 * mov     rbx, [r13+18h]
 * mov     r14, 0B3B74BDEE4453415h
 * mov     rcx, [rsi+6F8h]
 * mov     r15, 0A3A03F5891C8B4E8h
 * mov     rax, [rsi+728h]
 * add     rcx, rbx
 * movzx   edx, word ptr [r13+22h]
 * cmp     [rcx+rax], dx
 * jz      short loc_140AFD82C
 * xor     eax, eax
 * cmp     [rsi+8F8h], eax
 * jnz     short loc_140AFD82C
 * lea     rax, [rsi+r15]
 * xor     edx, edx
 * mov     [rsi+900h], rax
 * mov     rcx, rsi
 * lea     rax, [r14+r13]
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rbx
 * mov     [rsi+8F8h], r11d
 * call    $$ba
 * movzx   edx, word ptr [r13+22h]
 * mov     r11d, 1
 * test    [rsi+730h], dx
 * jnz     short loc_140AFD887
 * mov     rcx, [rsi+700h]
 * add     rcx, rbx
 * cmp     [rcx], rcx
 * jz      short loc_140AFD887
 * xor     eax, eax
 * cmp     [rsi+8F8h], eax
 * jnz     short loc_140AFD887
 * lea     rax, [rsi+r15]
 * xor     edx, edx
 * mov     [rsi+900h], rax
 * mov     rcx, rsi
 * lea     rax, [r14+r13]
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rbx
 * mov     [rsi+8F8h], r11d
 * call    $$ba
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+828h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+814h]
 * mov     r15, [rsi+818h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140AFD8C3
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140AFD8B8
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * mov     r12d, 0FFFFFFFFh
 * test    r11d, r11d
 * jz      short loc_140AFD949
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140AFD8EC
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+0A70h+var_340], rdx
 * xor     r10d, eax
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, r12d
 * jnz     short loc_140AFD8E7
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140AFD970
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140AFD95A
 * test    r8d, r8d
 * jz      short loc_140AFD98A
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, r12d
 * jnz     short loc_140AFD975
 * mov     rax, rbx
 * jmp     short loc_140AFD991
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140AFD98F
 * btr     ebx, 1Fh
 * mov     r12d, eax
 * cmp     ebx, [r13+14h]
 * jz      loc_140AFDA8C
 * cmp     [r13+0], eax
 * jnz     short loc_140AFD9B9
 * cmp     [r13+18h], eax
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140AFDB7B
 * mov     eax, [rsi+994h]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140AFDB7B
 * mov     r13, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+0B70h+var_B18], rax
 * lea     rax, [r14-1]
 * mov     [rbp+0A70h+arg_8], rax
 * movzx   r15d, r13b
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140AFDA5B
 * test    r12d, r12d
 * jnz     loc_140AFDB72
 * lea     eax, [r12+1]
 * cmp     r13b, al
 * ja      short loc_140AFDA63
 * movzx   r15d, r13b
 * mov     cr8, r15
 * mov     al, [r14]
 * mov     rax, cr8
 * lea     eax, [r12+2]
 * mov     cr8, rax
 * jmp     short loc_140AFDA16
 * test    eax, eax
 * js      loc_140AFDB72
 * mov     rax, [rbp+0A70h+arg_8]
 * mov     ecx, 1000h
 * add     rax, rcx
 * add     r14, rcx
 * mov     [rbp+0A70h+arg_8], rax
 * cmp     rax, [rsp+0B70h+var_B18]
 * jnz     short loc_140AFDA12
 * mov     cr8, r15
 * mov     r13, [rsp+0B70h+var_B20]
 * mov     r15, 0B3B74BDEE4453415h
 * mov     r12d, 1
 * mov     rbx, 0A3A03F5891C8B4E8h
 * lea     rax, [r13+30h]
 * xor     r9d, r9d
 * mov     [rbp+0A70h+var_7B8], rax
 * lea     rcx, [rbp+0A70h+var_7C0]
 * movzx   eax, word ptr [r13+20h]
 * xor     r8d, r8d
 * mov     [rbp+0A70h+var_7C0], ax
 * xor     edx, edx
 * mov     [rbp+0A70h+var_7BE], ax
 * lea     rax, [rbp+0A70h+var_8B8]
 * mov     [rsp+0B70h+var_B38], rax
 * xor     eax, eax
 * mov     [rsp+0B70h+var_B40], rax
 * mov     byte ptr [rsp+0B70h+var_B48], al
 * mov     rax, [rsi+500h]
 * mov     [rsp+0B70h+BugCheckParameter4], rax
 * mov     rax, [rsi+1E8h]
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      loc_140AFD148
 * mov     rcx, [rbp+0A70h+var_8B8]
 * cmp     rcx, [r13+18h]
 * jz      short loc_140AFDB61
 * xor     eax, eax
 * cmp     [rsi+8F8h], eax
 * jnz     short loc_140AFDB61
 * lea     rax, [rsi+rbx]
 * xor     edx, edx
 * mov     [rsi+900h], rax
 * lea     rax, [r15+r13]
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rcx
 * mov     rcx, rsi
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * mov     rcx, [rbp+0A70h+var_8B8]
 * mov     rax, [rsi+1E0h]
 * call    KeGuardDispatchICall
 * jmp     loc_140AFD148
 * mov     cr8, r15
 * mov     r13, [rsp+0B70h+var_B20]
 * mov     eax, [r13+14h]
 * xor     ecx, ecx
 * mov     r15, 0B3B74BDEE4453415h
 * lea     r12d, [rcx+1]
 * cmp     [rsi+8F8h], ecx
 * jnz     loc_140AFDA9C
 * mov     ecx, ebx
 * mov     rbx, 0A3A03F5891C8B4E8h
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * xor     eax, eax
 * mov     rcx, [r13+8]
 * cmp     [rsi+8F8h], eax
 * jnz     loc_140AFDAA6
 * lea     rax, [rsi+rbx]
 * xor     edx, edx
 * mov     [rsi+900h], rax
 * lea     rax, [r15+r13]
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rcx
 * mov     rcx, rsi
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * jmp     loc_140AFDAA6
 * mov     rax, [rsi+1A0h]
 * lea     rcx, [rbp+0A70h+var_310]
 * mov     edx, [r13+1Ch]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1D0h]
 * lea     rdx, [rbp+0A70h+var_300]
 * lea     rcx, [rbp+0A70h+var_310]
 * call    KeGuardDispatchICall
 * xor     eax, eax
 * mov     ebx, eax
 * lea     r12d, [rax+1]
 * cmp     [r13+18h], eax
 * jbe     loc_140AFDD4B
 * xor     edi, edi
 * mov     eax, ebx
 * lea     r8, [rax+rax*2]
 * mov     r9d, [r13+r8*8+40h]
 * test    [rsi+87Bh], r14b
 * jz      short loc_140AFDC81
 * mov     eax, 0C0000082h
 * cmp     r9d, eax
 * jnz     short loc_140AFDC81
 * mov     eax, gs:1A4h
 * cmp     eax, [rsi+8F0h]
 * jnz     short loc_140AFDC81
 * mov     rdx, [rsi+8E8h]
 * jmp     short loc_140AFDC8D
 * mov     ecx, r9d
 * rdmsr
 * shl     rdx, 20h
 * or      rdx, rax
 * mov     rcx, [r13+r8*8+30h]
 * mov     r8, [r13+r8*8+38h]
 * and     rdx, rcx
 * cmp     rdx, r8
 * jz      short loc_140AFDD19
 * mov     ecx, [r13+1Ch]
 * shl     rcx, 20h
 * or      rcx, r9
 * cmp     [rsi+8F8h], edi
 * jnz     loc_140AFDD37
 * mov     rax, [rsi+588h]
 * xor     r8, rdx
 * mov     [rax+18h], r8
 * cmp     [rsi+8F8h], edi
 * jnz     short loc_140AFDD37
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rcx
 * mov     rcx, rsi
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * jmp     short loc_140AFDD37
 * test    dword ptr [rsi+994h], 200h
 * jz      short loc_140AFDD37
 * cmp     rcx, 0FFFFFFFFFFFFFFFFh
 * jnz     short loc_140AFDD37
 * mov     rax, rdx
 * mov     ecx, r9d
 * shr     rdx, 20h
 * wrmsr
 * add     ebx, r12d
 * cmp     ebx, [r13+18h]
 * jb      loc_140AFDC4A
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     rax, [rsi+198h]
 * lea     rcx, [rbp+0A70h+var_300]
 * call    KeGuardDispatchICall
 * mov     eax, [r13+18h]
 * shl     eax, 0Fh
 * add     [rsi+828h], eax
 * jmp     loc_140AFD148
 * mov     ecx, [rsi+830h]
 * mov     r12d, 1
 * test    r12b, cl
 * jz      loc_140AFD14A
 * bt      dword ptr [rsi+990h], 1Eh
 * jb      short loc_140AFDDA5
 * mov     r14d, eax
 * and     ecx, 3
 * cmp     cl, 3
 * setz    r14b
 * mov     dword ptr [rbp+0A70h+arg_8], r14d
 * jmp     short loc_140AFDDF9
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+0A70h+var_338], rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * mov     eax, 0
 * setz    al
 * mov     dword ptr [rbp+0A70h+arg_8], eax
 * xor     eax, eax
 * mov     rbx, [rsi+540h]
 * mov     r15d, eax
 * mov     dword ptr [rbp+0A70h+var_AD8], eax
 * mov     rax, [rsi+178h]
 * call    KeGuardDispatchICall
 * bt      dword ptr [rsi+990h], 1Eh
 * jb      short loc_140AFDE2F
 * mov     ecx, [rsi+950h]
 * cmp     ecx, 7
 * jnb     short loc_140AFDE2F
 * mov     r14d, r12d
 * shl     r14b, cl
 * jmp     short loc_140AFDE47
 * mov     rax, [rsi+128h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A00h]
 * call    KeGuardDispatchICall
 * mov     r14b, 80h
 * mov     rax, [rsi+138h]
 * xor     edx, edx
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     r8, [rsi+518h]
 * mov     rdx, [r8]
 * cmp     rdx, r8
 * jz      short loc_140AFDE8C
 * mov     rax, [rsi+6C0h]
 * mov     rcx, rdx
 * sub     rcx, [rsi+6D8h]
 * lock or [rcx+rax], r14b
 * mov     rdx, [rdx]
 * add     r15d, r12d
 * cmp     rdx, r8
 * jnz     short loc_140AFDE67
 * mov     dword ptr [rbp+0A70h+var_AD8], r15d
 * mov     rax, [rsi+548h]
 * mov     r15d, 4
 * mov     edi, dword ptr [rbp+0A70h+arg_8]
 * mov     r13, [rax]
 * mov     rax, [rsi+738h]
 * mov     ebx, [rax+r13]
 * mov     [rsp+0B70h+var_B18], rbx
 * mov     rax, [rsi+100h]
 * mov     rdx, r15
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * mov     r12, rax
 * test    rax, rax
 * jz      loc_140AFE040
 * mov     rax, [rsi+108h]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * mov     al, [rax]
 * and     al, 7Fh
 * cmp     al, 3
 * jnz     loc_140AFDF82
 * mov     r8, [rsi+6C0h]
 * mov     rdx, r8
 * test    [rbx+r8], r14b
 * jnz     short loc_140AFDF74
 * mov     rax, [rsi+6C8h]
 * mov     ecx, [rbx+rax]
 * test    [rsi+6E0h], ecx
 * jz      short loc_140AFDF74
 * xor     eax, eax
 * cmp     [rsi+8F8h], eax
 * jnz     short loc_140AFDF74
 * mov     rcx, [rsp+0B70h+var_B20]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * xor     edx, edx
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     rcx, rsi
 * mov     [rsi+910h], rax
 * mov     eax, 1
 * mov     [rsi+918h], rbx
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * mov     rdx, [rsi+6C0h]
 * mov     al, r14b
 * not     al
 * lock and [rbx+rdx], al
 * jmp     loc_140AFE029
 * cmp     al, 6
 * jnz     short loc_140AFDFC8
 * test    edi, edi
 * jz      loc_140AFE029
 * mov     rcx, [rsi+688h]
 * mov     rax, [rbx+rcx+20h]
 * cmp     rax, [rsi+320h]
 * jz      short loc_140AFDFAC
 * cmp     rax, [rsi+328h]
 * jnz     short loc_140AFDFCC
 * mov     rax, [rsi+330h]
 * cmp     [rbx+rcx+30h], rax
 * jnz     short loc_140AFDFCC
 * mov     rax, [rsi+338h]
 * cmp     [rbx+rcx+28h], rax
 * jmp     short loc_140AFDFCA
 * test    al, al
 * jz      short loc_140AFE029
 * xor     eax, eax
 * cmp     [rsi+8F8h], eax
 * jnz     short loc_140AFE029
 * mov     rcx, [rsp+0B70h+var_B20]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * xor     edx, edx
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     rcx, rsi
 * mov     [rsi+910h], rax
 * mov     eax, 1
 * mov     [rsi+918h], rbx
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * mov     rax, [rsi+120h]
 * mov     rdx, r12
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * mov     rbx, [rsp+0B70h+var_B18]
 * add     r15, 4
 * cmp     r15, rbx
 * jb      loc_140AFDEB2
 * mov     rdi, 0FFFFFFFFB8797400h
 * cmp     r14b, 80h
 * jnz     short loc_140AFE06F
 * mov     rax, [rsi+130h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A00h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+540h]
 * xor     edx, edx
 * mov     rax, [rsi+140h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+180h]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rbp+0A70h+var_AD8]
 * shr     rbx, 2
 * add     eax, ebx
 * shl     eax, 8
 * add     [rsi+828h], eax
 * jmp     loc_140AFD39B
 * mov     eax, [rsi+830h]
 * mov     r12d, 1
 * test    r12b, al
 * jnz     loc_140AFD148
 * mov     rbx, [rsi+540h]
 * xor     eax, eax
 * mov     r13d, eax
 * mov     dword ptr [rbp+0A70h+var_AD8], eax
 * mov     rax, [rsi+178h]
 * call    KeGuardDispatchICall
 * test    dword ptr [rsi+990h], 40000000h
 * jnz     short loc_140AFE0F6
 * mov     ecx, [rsi+950h]
 * cmp     ecx, 7
 * jnb     short loc_140AFE0F6
 * mov     r14d, r12d
 * shl     r14b, cl
 * jmp     short loc_140AFE10E
 * mov     rax, [rsi+128h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A00h]
 * call    KeGuardDispatchICall
 * mov     r14b, 80h
 * mov     rax, [rsi+138h]
 * xor     edx, edx
 * mov     rcx, rbx
 * mov     dword ptr [rbp+0A70h+arg_8], r14d
 * call    KeGuardDispatchICall
 * mov     r12, [rsi+518h]
 * mov     r15, [r12]
 * cmp     r15, r12
 * jz      loc_140AFE1F2
 * mov     rdi, [rsp+0B70h+var_B20]
 * mov     rbx, r15
 * sub     rbx, [rsi+6D8h]
 * cmp     r14b, 80h
 * jz      short loc_140AFE1CC
 * mov     rax, [rsi+6C0h]
 * test    [rbx+rax], r14b
 * jz      short loc_140AFE1CC
 * mov     rax, [rsi+6C8h]
 * mov     ecx, [rbx+rax]
 * test    [rsi+6E0h], ecx
 * jz      short loc_140AFE1CC
 * xor     eax, eax
 * cmp     [rsi+8F8h], eax
 * jnz     short loc_140AFE1CC
 * mov     ecx, 1
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * xor     edx, edx
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rdi
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rdi]
 * mov     [rsi+910h], rax
 * mov     rax, rbx
 * or      rax, rcx
 * mov     [rsi+918h], rax
 * mov     [rsi+8F8h], ecx
 * mov     rcx, rsi
 * call    $$ba
 * mov     rax, [rsi+6C0h]
 * lock or [rbx+rax], r14b
 * mov     r15, [r15]
 * inc     r13d
 * cmp     r15, r12
 * jnz     loc_140AFE13F
 * mov     dword ptr [rbp+0A70h+var_AD8], r13d
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     rcx, [rsi+4F8h]
 * mov     rax, cr8
 * mov     [rsp+0B70h+var_B18], rax
 * mov     eax, 0Ch
 * mov     cr8, rax
 * mov     rax, [rsi+148h]
 * lea     rdx, [rbp+0A70h+var_170]
 * call    KeGuardDispatchICall
 * mov     r13, [rsi+4F0h]
 * mov     r15, [r13+0]
 * cmp     r15, r13
 * jz      loc_140AFE2E0
 * mov     rdi, [rsp+0B70h+var_B20]
 * mov     r12b, r14b
 * movzx   edx, r14b
 * not     r12b
 * mov     dword ptr [rbp+0A70h+var_AC8], edx
 * xor     r14d, r14d
 * mov     rcx, [rsi+6C0h]
 * mov     rbx, r15
 * sub     rbx, [rsi+6B8h]
 * movsx   eax, byte ptr [rbx+rcx]
 * test    edx, eax
 * jnz     short loc_140AFE2C1
 * cmp     [rsi+8F8h], r14d
 * jnz     short loc_140AFE2C1
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rdi
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rdi]
 * mov     [rsi+910h], rax
 * mov     eax, 1
 * mov     [rsi+918h], rbx
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * mov     rcx, [rsi+6C0h]
 * mov     edx, dword ptr [rbp+0A70h+var_AC8]
 * lock and [rbx+rcx], r12b
 * mov     r15, [r15]
 * cmp     r15, r13
 * jnz     loc_140AFE247
 * mov     r14d, dword ptr [rbp+0A70h+arg_8]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     rax, [rsi+188h]
 * lea     rcx, [rbp+0A70h+var_170]
 * call    KeGuardDispatchICall
 * movzx   eax, byte ptr [rsp+0B70h+var_B18]
 * mov     cr8, rax
 * cmp     r14b, 80h
 * jnz     short loc_140AFE317
 * mov     rax, [rsi+130h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A00h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+540h]
 * xor     edx, edx
 * mov     rax, [rsi+140h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+180h]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rbp+0A70h+var_AD8]
 * jmp     loc_140AFE099
 * mov     eax, edx
 * mov     ecx, edx
 * shr     eax, 3
 * xor     eax, edx
 * test    al, 4
 * jnz     loc_140AFD1BE
 * test    cl, 4
 * jz      loc_140B07468
 * mov     r15, [r13+20h]
 * mov     eax, [r13+28h]
 * test    r15, r15
 * jz      short loc_140AFE376
 * sub     eax, r8d
 * lea     ecx, [r8+r15]
 * mov     ebx, eax
 * lea     r14, [r15+r8]
 * jmp     short loc_140AFE382
 * mov     ecx, [r13+8]
 * mov     ebx, [r13+10h]
 * mov     r14, [r13+8]
 * add     rbx, 0FFFh
 * and     ecx, 0FFFh
 * add     rbx, rcx
 * and     r14, 0FFFFFFFFFFFFF000h
 * shr     rbx, 0Ch
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140AFE457
 * mov     rax, [rsi+2B0h]
 * mov     rcx, r14
 * sub     rbx, r11
 * call    KeGuardDispatchICall
 * test    al, al
 * jz      short loc_140AFE417
 * xor     eax, eax
 * cmp     [rsi+8F8h], eax
 * jnz     short loc_140AFE417
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     eax, 1
 * mov     [rsi+918h], r14
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * mov     eax, [rsi+828h]
 * mov     r8d, 1000h
 * add     eax, 100h
 * add     r14, r8
 * mov     [rsi+828h], eax
 * test    r15, r15
 * jz      short loc_140AFE443
 * add     [rsi+824h], r8d
 * cmp     eax, [r12]
 * jge     short loc_140AFE453
 * xor     eax, eax
 * test    rbx, rbx
 * jz      short loc_140AFE457
 * lea     r11d, [rax+1]
 * jmp     loc_140AFE3A8
 * xor     eax, eax
 * jmp     short loc_140AFE45C
 * test    r15, r15
 * jz      short loc_140AFE467
 * test    rbx, rbx
 * jnz     short loc_140AFE467
 * mov     [rsi+824h], eax
 * cmp     [rsi+824h], eax
 * jnz     loc_140AFD39B
 * mov     rcx, [rsi+538h]
 * mov     r15, cr8
 * mov     eax, 0Fh
 * mov     cr8, rax
 * mov     rax, [rsi+150h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+618h]
 * mov     r14, [rsp+0B70h+var_B20]
 * mov     rcx, [rax]
 * mov     eax, [rcx]
 * lea     rbx, [rcx+10h]
 * mov     r12b, [rcx+0Ch]
 * lea     rcx, [rax+rax*2]
 * lea     r13, [rbx+rcx*8]
 * mov     r8d, 18h
 * lea     r9, [r14+18h]
 * mov     r10, rbx
 * mov     rcx, [r10]
 * add     r10, 8
 * mov     rax, [r9]
 * add     r9, 8
 * cmp     rcx, rax
 * jnz     short loc_140AFE508
 * add     r8d, 0FFFFFFF8h
 * cmp     r8d, 8
 * jnb     short loc_140AFE4C1
 * test    r8d, r8d
 * jz      short loc_140AFE511
 * mov     r11d, 1
 * movzx   edx, byte ptr [r10]
 * add     r10, r11
 * movzx   eax, byte ptr [r9]
 * add     r9, r11
 * cmp     rdx, rax
 * jnz     short loc_140AFE508
 * mov     eax, 0FFFFFFFFh
 * add     r8d, eax
 * jz      short loc_140AFE511
 * jmp     short loc_140AFE4E9
 * add     rbx, 18h
 * cmp     rbx, r13
 * jb      short loc_140AFE4B4
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rcx, [rsi+538h]
 * mov     rax, [rsi+190h]
 * call    KeGuardDispatchICall
 * movzx   eax, r15b
 * mov     cr8, rax
 * xor     eax, eax
 * test    r12b, r12b
 * lea     r12d, [rax+1]
 * jz      short loc_140AFE5B0
 * mov     eax, [rsi+994h]
 * lea     ecx, [r12+0Fh]
 * test    cl, al
 * jz      short loc_140AFE5A4
 * xor     eax, eax
 * cmp     [rsi+8F8h], eax
 * jnz     short loc_140AFE5A4
 * mov     rcx, [rsp+0B70h+var_B20]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * xor     edx, edx
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     rcx, rsi
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], r12
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * xor     eax, eax
 * cmp     [r14+18h], r12
 * jz      loc_140AFD14A
 * cmp     rbx, r13
 * jnz     loc_140AFD148
 * cmp     [rsi+8F8h], eax
 * jnz     loc_140AFD148
 * mov     rcx, [rsp+0B70h+var_B20]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rbx
 * jmp     loc_140AFD421
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+828h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+814h]
 * mov     r15, [rsi+818h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140AFE644
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140AFE639
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * mov     r12d, 0FFFFFFFFh
 * test    r11d, r11d
 * jz      short loc_140AFE6CA
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140AFE66D
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+0A70h+var_330], rdx
 * xor     r10d, eax
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, r12d
 * jnz     short loc_140AFE668
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140AFE6F1
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140AFE6DB
 * test    r8d, r8d
 * jz      short loc_140AFE70B
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, r12d
 * jnz     short loc_140AFE6F6
 * mov     rax, rbx
 * jmp     short loc_140AFE712
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140AFE710
 * btr     ebx, 1Fh
 * mov     r12d, eax
 * cmp     ebx, [r13+14h]
 * jz      loc_140AFD050
 * cmp     [r13+0], eax
 * jnz     short loc_140AFE73A
 * cmp     [r13+18h], eax
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140AFE80B
 * mov     eax, [rsi+994h]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140AFE80B
 * mov     r13, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+0B70h+var_B18], rax
 * lea     rax, [r14-1]
 * mov     [rbp+0A70h+arg_8], rax
 * movzx   r15d, r13b
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140AFE7D8
 * test    r12d, r12d
 * jnz     short loc_140AFE802
 * lea     eax, [r12+1]
 * cmp     r13b, al
 * ja      short loc_140AFE7DC
 * movzx   r15d, r13b
 * mov     cr8, r15
 * mov     al, [r14]
 * mov     rax, cr8
 * lea     eax, [r12+2]
 * mov     cr8, rax
 * jmp     short loc_140AFE797
 * test    eax, eax
 * js      short loc_140AFE802
 * mov     rax, [rbp+0A70h+arg_8]
 * mov     r8d, 1000h
 * add     rax, r8
 * add     r14, r8
 * mov     [rbp+0A70h+arg_8], rax
 * cmp     rax, [rsp+0B70h+var_B18]
 * jnz     short loc_140AFE793
 * jmp     loc_140AFD397
 * mov     cr8, r15
 * mov     r13, [rsp+0B70h+var_B20]
 * mov     eax, [r13+14h]
 * xor     ecx, ecx
 * cmp     [rsi+8F8h], ecx
 * jnz     loc_140AFD39B
 * mov     ecx, eax
 * mov     eax, ebx
 * jmp     loc_140AFD3C1
 * mov     ecx, r10d
 * sub     ecx, 0Eh
 * jz      loc_140B02446
 * sub     ecx, 1
 * jz      loc_140B022E3
 * sub     ecx, edx
 * jz      loc_140B0224D
 * sub     ecx, 3
 * jz      loc_140AFFB30
 * sub     ecx, 1
 * jz      loc_140AFF6F1
 * sub     ecx, 1
 * jz      loc_140AFF4D0
 * sub     ecx, 1
 * jz      loc_140AFF20F
 * cmp     ecx, 1
 * jnz     loc_140B050E1
 * mov     r8d, [r13+10h]
 * test    r8d, r8d
 * jnz     loc_140AFEDC8
 * lea     rax, [r13+30h]
 * xor     r9d, r9d
 * mov     [rbp+0A70h+var_7E8], rax
 * lea     rcx, [rbp+0A70h+var_7F0]
 * movzx   eax, word ptr [r13+28h]
 * xor     r8d, r8d
 * mov     [rbp+0A70h+var_7F0], ax
 * xor     edx, edx
 * mov     [rbp+0A70h+var_7EE], ax
 * lea     rax, [rbp+0A70h+var_A20]
 * mov     [rsp+0B70h+var_B38], rax
 * xor     eax, eax
 * mov     [rsp+0B70h+var_B40], rax
 * mov     byte ptr [rsp+0B70h+var_B48], al
 * mov     rax, [rsi+508h]
 * mov     [rsp+0B70h+BugCheckParameter4], rax
 * mov     rax, [rsi+1E8h]
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      loc_140AFD39B
 * mov     rax, [rbp+0A70h+var_A20]
 * mov     ecx, [rax+10h]
 * mov     eax, 10h
 * test    al, cl
 * jnz     short loc_140AFE903
 * mov     rcx, [rbp+0A70h+var_A20]
 * mov     rax, [rsi+1E0h]
 * call    KeGuardDispatchICall
 * jmp     loc_140AFD39B
 * mov     rcx, [rsi+1E8h]
 * lea     rdx, [rbp+0A70h+var_158]
 * mov     rax, [rsi+200h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rbp+0A70h+var_150]
 * test    rcx, rcx
 * jz      short loc_140AFE949
 * mov     rax, [rsi+1F8h]
 * mov     rbx, rcx
 * mov     [rbp+0A70h+var_A80], rcx
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      short loc_140AFE949
 * mov     r15d, [rax+50h]
 * mov     [rbp+0A70h+var_AD0], r15d
 * mov     rcx, [r13+18h]
 * lea     rdx, [rbp+0A70h+var_140]
 * mov     rax, [rsi+200h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rbp+0A70h+var_138]
 * test    rcx, rcx
 * jz      short loc_140AFE98E
 * mov     rax, [rsi+1F8h]
 * mov     r14, rcx
 * mov     [rbp+0A70h+var_AC0], rcx
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      short loc_140AFE98E
 * mov     r10d, [rax+50h]
 * mov     [rbp+0A70h+var_A50], r10d
 * jmp     short loc_140AFE992
 * mov     r10d, [rbp+0A70h+var_A50]
 * bt      dword ptr [rsi+990h], 1Eh
 * jb      short loc_140AFE9B0
 * mov     rax, [rbp+0A70h+var_A20]
 * add     rax, 70h ; 'p'
 * mov     [r13+8], rax
 * mov     dword ptr [r13+10h], 0E0h
 * mov     rcx, [rbp+0A70h+var_A20]
 * xor     eax, eax
 * mov     r12d, r15d
 * mov     dl, al
 * mov     [rbp+0A70h+arg_8], r12
 * movzx   eax, dl
 * mov     r9, [rcx+rax*8+70h]
 * test    r15d, r15d
 * jz      short loc_140AFE9E0
 * lea     rax, [rbx-1]
 * add     rax, r12
 * cmp     r9, rbx
 * jb      short loc_140AFE9E0
 * cmp     r9, rax
 * jbe     short loc_140AFEA05
 * mov     eax, r10d
 * test    r10d, r10d
 * jz      loc_140AFED4D
 * lea     r8, [r14-1]
 * add     r8, rax
 * cmp     r9, r14
 * jb      loc_140AFED4D
 * cmp     r9, r8
 * ja      loc_140AFED4D
 * add     dl, 1
 * cmp     dl, 1Ch
 * jb      short loc_140AFE9C2
 * bt      dword ptr [rsi+990h], 1Eh
 * jb      loc_140AFE8F2
 * mov     r14, [r13+8]
 * mov     r9d, [r13+10h]
 * mov     r10, r14
 * add     [rsi+828h], r9d
 * mov     rax, r14
 * mov     r11d, [rsi+814h]
 * mov     r15, [rsi+818h]
 * lea     rcx, [r14+r9]
 * cmp     r14, rcx
 * jnb     short loc_140AFEA57
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140AFEA4C
 * mov     ebx, r9d
 * mov     r8, r15
 * shr     ebx, 7
 * mov     edx, 1
 * test    ebx, ebx
 * jz      short loc_140AFEAE0
 * mov     edi, 0FFFFFFFFh
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rdx
 * jnz     short loc_140AFEA7D
 * mov     rcx, r10
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     r11d, edx
 * mov     [rbp+0A70h+var_328], rdx
 * xor     r11d, eax
 * mov     edx, 1
 * and     r11d, 3Fh
 * cmovz   r11d, edx
 * add     ebx, edi
 * jnz     short loc_140AFEA78
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r12, [rbp+0A70h+arg_8]
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140AFEB07
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140AFEAF1
 * test    r9d, r9d
 * jz      short loc_140AFEB2B
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r10, rdx
 * rol     r8, cl
 * add     r9d, esi
 * jnz     short loc_140AFEB11
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rax, r8
 * jmp     short loc_140AFEB33
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140AFEB30
 * btr     r8d, 1Fh
 * mov     [r13+14h], r8d
 * mov     rax, [rbp+0A70h+var_A20]
 * mov     r14, [rax+50h]
 * xor     eax, eax
 * mov     r10d, eax
 * test    r14, r14
 * jz      short loc_140AFEBC8
 * mov     r10d, [r14]
 * mov     dl, al
 * lea     r9d, [r10-8]
 * shr     r9d, 3
 * test    r9d, r9d
 * jz      short loc_140AFEBC8
 * mov     r11, [rbp+0A70h+var_A80]
 * mov     rbx, [rbp+0A70h+var_AC0]
 * mov     r15d, [rbp+0A70h+var_A50]
 * movzx   eax, dl
 * mov     rcx, [r14+rax*8+8]
 * test    rcx, rcx
 * jz      short loc_140AFEBBD
 * test    r12, r12
 * jz      short loc_140AFEB98
 * lea     rax, [r11-1]
 * add     rax, r12
 * cmp     rcx, r11
 * jb      short loc_140AFEB98
 * cmp     rcx, rax
 * jbe     short loc_140AFEBBD
 * mov     rax, r15
 * test    r15d, r15d
 * jz      loc_140AFEC82
 * lea     r8, [rbx-1]
 * add     r8, rax
 * cmp     rcx, rbx
 * jb      loc_140AFEC82
 * cmp     rcx, r8
 * ja      loc_140AFEC82
 * add     dl, 1
 * movzx   eax, dl
 * cmp     eax, r9d
 * jb      short loc_140AFEB75
 * add     [rsi+828h], r10d
 * mov     r9, r14
 * mov     r11d, [rsi+814h]
 * mov     rax, r14
 * mov     r15, [rsi+818h]
 * mov     ecx, r10d
 * add     rcx, r14
 * cmp     r14, rcx
 * jnb     short loc_140AFEBFE
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140AFEBF3
 * mov     ebx, r10d
 * mov     r8, r15
 * shr     ebx, 7
 * mov     r12d, 1
 * test    ebx, ebx
 * jz      loc_140AFECE8
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r12
 * jnz     short loc_140AFEC24
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r11d, edx
 * mov     [rbp+0A70h+var_320], rdx
 * xor     r11d, eax
 * mov     edx, 0FFFFFFFFh
 * and     r11d, 3Fh
 * cmovz   r11d, r12d
 * add     ebx, edx
 * jnz     short loc_140AFEC1F
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * jmp     short loc_140AFECED
 * mov     [r13+20h], rcx
 * mov     rax, [rsi+588h]
 * mov     [rax], r13
 * mov     dword ptr [rax+10h], 30h ; '0'
 * xor     eax, eax
 * lea     r12d, [rax+1]
 * cmp     [rsi+8F8h], eax
 * jnz     loc_140AFD14A
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], r14
 * jmp     loc_140AFD421
 * mov     edx, 0FFFFFFFFh
 * and     r10d, 7Fh
 * cmp     r10d, 8
 * jb      short loc_140AFED14
 * mov     eax, r10d
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r9, 8
 * add     r10d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140AFECFE
 * test    r10d, r10d
 * jz      short loc_140AFED2E
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r9, r12
 * rol     r8, cl
 * add     r10d, edx
 * jnz     short loc_140AFED19
 * mov     rax, r8
 * jmp     short loc_140AFED36
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140AFED33
 * btr     r8d, 1Fh
 * mov     [r13+2Ch], r8d
 * jmp     loc_140AFD148
 * bt      dword ptr [rsi+990h], 1Eh
 * mov     r12d, 1
 * jnb     short loc_140AFEDAA
 * mov     rcx, [rsi+0A80h]
 * lea     edx, [r12+2Fh]
 * lea     r8d, [r12+5]
 * mov     rax, [r13+0]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r13, 8
 * add     rcx, 8
 * sub     r8, r12
 * jnz     short loc_140AFED6E
 * test    edx, edx
 * jz      short loc_140AFEDA3
 * mov     esi, 0FFFFFFFFh
 * mov     al, [r13+0]
 * add     r13, r12
 * mov     [rcx], al
 * add     rcx, r12
 * add     edx, esi
 * jnz     short loc_140AFED8E
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     r13, [rsi+0A80h]
 * mov     [r13+20h], r9
 * mov     rax, [rsi+588h]
 * mov     [rax], r13
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rcx, [r13+8]
 * jmp     loc_140AFD3D9
 * mov     r14, [r13+8]
 * add     [rsi+828h], r8d
 * mov     r9, r14
 * mov     r10d, [rsi+814h]
 * mov     rax, r14
 * mov     r15, [rsi+818h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140AFEE00
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140AFEDF5
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * mov     r12d, 0FFFFFFFFh
 * test    r11d, r11d
 * jz      short loc_140AFEE86
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140AFEE29
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+0A70h+var_318], rdx
 * xor     r10d, eax
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, r12d
 * jnz     short loc_140AFEE24
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140AFEEAD
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140AFEE97
 * test    r8d, r8d
 * jz      short loc_140AFEEC7
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, r12d
 * jnz     short loc_140AFEEB2
 * mov     rax, rbx
 * jmp     short loc_140AFEECE
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140AFEECC
 * btr     ebx, 1Fh
 * mov     r12d, eax
 * cmp     ebx, [r13+14h]
 * jz      loc_140AFEFC9
 * cmp     [r13+0], eax
 * jnz     short loc_140AFEEF6
 * cmp     [r13+18h], eax
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140AFF0AC
 * mov     eax, [rsi+994h]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140AFF0AC
 * mov     r13, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+0B70h+var_B18], rax
 * lea     rax, [r14-1]
 * mov     [rbp+0A70h+arg_8], rax
 * movzx   r15d, r13b
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140AFEF98
 * test    r12d, r12d
 * jnz     loc_140AFF0A3
 * lea     eax, [r12+1]
 * cmp     r13b, al
 * ja      short loc_140AFEFA0
 * movzx   r15d, r13b
 * mov     cr8, r15
 * mov     al, [r14]
 * mov     rax, cr8
 * lea     eax, [r12+2]
 * mov     cr8, rax
 * jmp     short loc_140AFEF53
 * test    eax, eax
 * js      loc_140AFF0A3
 * mov     rax, [rbp+0A70h+arg_8]
 * mov     ecx, 1000h
 * add     rax, rcx
 * add     r14, rcx
 * mov     [rbp+0A70h+arg_8], rax
 * cmp     rax, [rsp+0B70h+var_B18]
 * jnz     short loc_140AFEF4F
 * mov     cr8, r15
 * mov     r13, [rsp+0B70h+var_B20]
 * mov     r12d, 1
 * mov     rax, [r13+8]
 * sub     rax, 70h ; 'p'
 * mov     [rbp+0A70h+var_A20], rax
 * mov     r15, [rax+50h]
 * xor     eax, eax
 * mov     r9d, eax
 * test    r15, r15
 * jz      short loc_140AFEFEC
 * mov     r9d, [r15]
 * add     [rsi+828h], r9d
 * mov     r10, r15
 * mov     r11d, [rsi+814h]
 * mov     rax, r15
 * mov     r14, [rsi+818h]
 * mov     ecx, r9d
 * add     rcx, r15
 * cmp     r15, rcx
 * jnb     short loc_140AFF022
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140AFF017
 * mov     ebx, r9d
 * mov     r8, r14
 * shr     ebx, 7
 * test    ebx, ebx
 * jz      loc_140AFF136
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, r12
 * jnz     short loc_140AFF042
 * mov     rcx, r10
 * sub     rcx, r15
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r11d, edx
 * mov     [rbp+0A70h+var_238], rdx
 * xor     r11d, eax
 * mov     edx, 0FFFFFFFFh
 * and     r11d, 3Fh
 * cmovz   r11d, r12d
 * add     ebx, edx
 * jnz     short loc_140AFF03D
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * jmp     loc_140AFF13B
 * mov     cr8, r15
 * mov     r13, [rsp+0B70h+var_B20]
 * mov     eax, [r13+14h]
 * xor     ecx, ecx
 * cmp     [rsi+8F8h], ecx
 * jnz     loc_140AFEFC9
 * mov     ecx, eax
 * mov     eax, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * xor     eax, eax
 * mov     rcx, [r13+8]
 * lea     r12d, [rax+1]
 * cmp     [rsi+8F8h], eax
 * jnz     loc_140AFEFCF
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rcx
 * mov     rcx, rsi
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * jmp     loc_140AFEFCF
 * mov     edx, 0FFFFFFFFh
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140AFF162
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140AFF14C
 * test    r9d, r9d
 * jz      short loc_140AFF17C
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r10, r12
 * rol     r8, cl
 * add     r9d, edx
 * jnz     short loc_140AFF167
 * mov     rax, r8
 * shr     rax, 1Fh
 * xor     ecx, ecx
 * jmp     short loc_140AFF18E
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140AFF187
 * mov     eax, [r13+2Ch]
 * btr     r8d, 1Fh
 * cmp     r8d, eax
 * jz      loc_140AFD148
 * cmp     [rsi+8F8h], ecx
 * jnz     loc_140AFD148
 * mov     ecx, r8d
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * xor     eax, eax
 * cmp     [rsi+8F8h], eax
 * jnz     loc_140AFD14A
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], r15
 * jmp     loc_140AFD421
 * mov     eax, [rsi+830h]
 * mov     r12d, 1
 * test    r12b, al
 * jz      loc_140AFD148
 * mov     r14, [rsi+5A0h]
 * xor     eax, eax
 * mov     r13, [rsi+5A8h]
 * mov     rbx, [rsi+540h]
 * mov     [rsp+0B70h+var_B00], eax
 * mov     rax, [rsi+178h]
 * mov     [rbp+0A70h+var_AE8], r14
 * mov     [rsp+0B70h+var_B18], r13
 * call    KeGuardDispatchICall
 * test    dword ptr [rsi+990h], 40000000h
 * jnz     short loc_140AFF273
 * mov     ecx, [rsi+950h]
 * cmp     ecx, 7
 * jnb     short loc_140AFF273
 * mov     r15d, r12d
 * shl     r15b, cl
 * jmp     short loc_140AFF28B
 * mov     rax, [rsi+128h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A00h]
 * call    KeGuardDispatchICall
 * mov     r15b, 80h
 * mov     rax, [rsi+138h]
 * xor     edx, edx
 * mov     rcx, rbx
 * mov     dword ptr [rbp+0A70h+var_AD8], r15d
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+138h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     r9, [rsi+598h]
 * xor     eax, eax
 * mov     r10d, eax
 * mov     [rsp+0B70h+var_B08], rax
 * mov     r8, [r9]
 * cmp     r8, r9
 * jz      short loc_140AFF31D
 * lea     rdx, [r8-18h]
 * cmp     rdx, r13
 * jz      short loc_140AFF309
 * mov     rax, [rsi+740h]
 * mov     rdx, [rdx+rax]
 * mov     rax, [rsi+6C8h]
 * mov     ecx, [rdx+rax]
 * test    [rsi+6E0h], ecx
 * jnz     short loc_140AFF2FD
 * test    r10, r10
 * mov     rax, rdx
 * cmovnz  rax, r12
 * mov     r10, rax
 * mov     rax, [rsi+6C0h]
 * lock or [rdx+rax], r15b
 * mov     r8, [r8]
 * cmp     r8, r9
 * jnz     short loc_140AFF2CA
 * mov     [rsp+0B70h+var_B08], r10
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r12, [rsi+518h]
 * mov     r14, [r12]
 * cmp     r14, r12
 * jz      loc_140AFF416
 * mov     rdi, [rsp+0B70h+var_B18]
 * mov     r13b, r15b
 * movzx   r8d, r15b
 * not     r13b
 * mov     r15d, [rsp+0B70h+var_B00]
 * mov     dword ptr [rbp+0A70h+arg_8], r8d
 * mov     rdx, [rsi+6C0h]
 * mov     rbx, r14
 * sub     rbx, [rsi+6D8h]
 * mov     rcx, rdx
 * movsx   eax, byte ptr [rbx+rdx]
 * test    r8d, eax
 * jnz     loc_140AFF3ED
 * mov     rax, [rsi+6D0h]
 * mov     r8, [rbx+rax]
 * xor     eax, eax
 * test    r8, r8
 * jz      short loc_140AFF3E6
 * cmp     r8, rdi
 * jz      short loc_140AFF3E6
 * cmp     [rsi+8F8h], eax
 * jnz     short loc_140AFF3E6
 * mov     rcx, [rsp+0B70h+var_B20]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * xor     edx, edx
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     rcx, rsi
 * mov     [rsi+910h], rax
 * mov     eax, 1
 * mov     [rsi+918h], rbx
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * mov     rcx, [rsi+6C0h]
 * mov     r8d, dword ptr [rbp+0A70h+arg_8]
 * lock and [rbx+rcx], r13b
 * mov     r14, [r14]
 * inc     r15d
 * cmp     r14, r12
 * jnz     loc_140AFF34C
 * mov     r13, [rsp+0B70h+var_B18]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     [rsp+0B70h+var_B00], r15d
 * mov     r15d, dword ptr [rbp+0A70h+var_AD8]
 * mov     rdx, [rsp+0B70h+var_B08]
 * mov     r12d, 1
 * test    rdx, rdx
 * jz      short loc_140AFF476
 * cmp     rdx, r12
 * jz      short loc_140AFF43D
 * mov     rax, [rsi+6C0h]
 * mov     cl, r15b
 * not     cl
 * lock and [rdx+rax], cl
 * jmp     short loc_140AFF476
 * mov     r10, [rsi+598h]
 * mov     r9, [r10]
 * jmp     short loc_140AFF471
 * lea     r8, [r9-18h]
 * cmp     r8, r13
 * jz      short loc_140AFF46E
 * mov     rax, [rsi+740h]
 * mov     dl, r15b
 * not     dl
 * mov     r8, [r8+rax]
 * mov     rax, [rsi+6C0h]
 * lock and [r8+rax], dl
 * mov     r9, [r9]
 * cmp     r9, r10
 * jnz     short loc_140AFF449
 * mov     rax, [rsi+140h]
 * xor     edx, edx
 * mov     rcx, [rbp+0A70h+var_AE8]
 * call    KeGuardDispatchICall
 * cmp     r15b, 80h
 * jnz     short loc_140AFF4A3
 * mov     rax, [rsi+130h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A00h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+540h]
 * xor     edx, edx
 * mov     rax, [rsi+140h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+180h]
 * call    KeGuardDispatchICall
 * mov     eax, [rsp+0B70h+var_B00]
 * shl     eax, 8
 * jmp     loc_140AFDD65
 * mov     eax, [rsi+830h]
 * mov     r12d, 1
 * test    r12b, al
 * jnz     loc_140AFD148
 * mov     r14, [rsi+5A0h]
 * xor     eax, eax
 * mov     rbx, [rsi+540h]
 * mov     r13d, eax
 * mov     dword ptr [rbp+0A70h+arg_8], eax
 * mov     rax, [rsi+5A8h]
 * mov     [rsp+0B70h+var_B18], rax
 * mov     rax, [rsi+178h]
 * mov     [rsp+0B70h+var_B08], r14
 * call    KeGuardDispatchICall
 * test    dword ptr [rsi+990h], 40000000h
 * jnz     short loc_140AFF53A
 * mov     ecx, [rsi+950h]
 * cmp     ecx, 7
 * jnb     short loc_140AFF53A
 * mov     r15d, r12d
 * shl     r15b, cl
 * jmp     short loc_140AFF552
 * mov     rax, [rsi+128h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A00h]
 * call    KeGuardDispatchICall
 * mov     r15b, 80h
 * mov     rax, [rsi+138h]
 * xor     edx, edx
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     r8, [rsi+518h]
 * mov     rdx, [r8]
 * cmp     rdx, r8
 * jz      short loc_140AFF59A
 * mov     rax, [rsi+6C0h]
 * mov     rcx, rdx
 * sub     rcx, [rsi+6D8h]
 * lock or [rcx+rax], r15b
 * mov     rdx, [rdx]
 * add     r13d, r12d
 * cmp     rdx, r8
 * jnz     short loc_140AFF572
 * mov     dword ptr [rbp+0A70h+arg_8], r13d
 * mov     rax, [rsi+138h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     r12, [rsi+598h]
 * mov     r14, [r12]
 * cmp     r14, r12
 * jz      loc_140AFF692
 * mov     rax, [rsp+0B70h+var_B18]
 * xor     r13d, r13d
 * mov     rdi, [rsp+0B70h+var_B20]
 * mov     rcx, r14
 * sub     rcx, [rsi+748h]
 * cmp     rcx, rax
 * jz      loc_140AFF678
 * mov     r8, [rsi+6C0h]
 * mov     rax, [rsi+740h]
 * mov     rdx, r8
 * mov     rbx, [rcx+rax]
 * test    [rbx+r8], r15b
 * jnz     short loc_140AFF66A
 * mov     rax, [rsi+6C8h]
 * mov     ecx, [rbx+rax]
 * test    [rsi+6E0h], ecx
 * jz      short loc_140AFF66A
 * cmp     [rsi+8F8h], r13d
 * jnz     short loc_140AFF66A
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rdi
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rdi]
 * mov     [rsi+910h], rax
 * mov     eax, 1
 * mov     [rsi+918h], rbx
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * mov     rdx, [rsi+6C0h]
 * mov     al, r15b
 * not     al
 * lock and [rbx+rdx], al
 * mov     rax, [rsp+0B70h+var_B18]
 * mov     r14, [r14]
 * cmp     r14, r12
 * jnz     loc_140AFF5CC
 * mov     r13d, dword ptr [rbp+0A70h+arg_8]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     rax, [rsi+140h]
 * xor     edx, edx
 * mov     rcx, [rsp+0B70h+var_B08]
 * call    KeGuardDispatchICall
 * cmp     r15b, 80h
 * jnz     short loc_140AFF6C0
 * mov     rax, [rsi+130h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A00h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+540h]
 * xor     edx, edx
 * mov     rax, [rsi+140h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+180h]
 * call    KeGuardDispatchICall
 * shl     r13d, 8
 * add     [rsi+828h], r13d
 * jmp     loc_140AFD39B
 * mov     r12, [rsi+528h]
 * xor     eax, eax
 * mov     [rsp+0B70h+var_B00], eax
 * mov     rax, [rsi+378h]
 * call    KeGuardDispatchICall
 * mov     [rbp+0A70h+var_AE8], rax
 * cli
 * mov     rcx, gs:20h
 * mov     rax, [rsi+650h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [rsi+168h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+530h]
 * mov     ebx, 1
 * mov     rax, [rsi+0E8h]
 * mov     dl, bl
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+618h]
 * mov     rcx, [rax]
 * mov     r13d, [rcx]
 * lea     rdx, [rcx+10h]
 * mov     [rsp+0B70h+var_B18], rdx
 * lea     rax, ds:0[r13*2]
 * add     rax, r13
 * lea     rax, [rdx+rax*8]
 * mov     [rsp+0B70h+var_B08], rax
 * xor     eax, eax
 * mov     dword ptr [rbp+0A70h+arg_8], eax
 * cmp     [rcx+0Ch], al
 * jz      short loc_140AFF795
 * mov     r13d, eax
 * mov     rax, [r12]
 * jmp     short loc_140AFF790
 * mov     rax, [rax]
 * add     r13d, ebx
 * cmp     rax, r12
 * jnz     short loc_140AFF78A
 * mov     r8d, [rsi+810h]
 * lea     r15d, ds:0[r13*8]
 * rdtsc
 * shl     rdx, 20h
 * mov     r9, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r9
 * mul     rcx
 * mov     rbx, rdx
 * mov     [rbp+0A70h+var_230], rdx
 * xor     ebx, eax
 * and     ebx, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r9
 * mul     rcx
 * lea     r9d, [rbx+1]
 * mov     ecx, 42h ; 'B'
 * xor     rax, rdx
 * mov     [rbp+0A70h+var_1C8], rdx
 * xor     edx, edx
 * div     r9
 * mov     rax, [rsi+0F0h]
 * mov     r14, rdx
 * lea     edx, [rbx+r15]
 * call    KeGuardDispatchICall
 * mov     r11, rax
 * xor     eax, eax
 * test    r11, r11
 * jnz     short loc_140AFF835
 * lea     ecx, [rax+1]
 * add     [rsi+0A18h], ecx
 * jmp     loc_140AFF987
 * mov     r10d, r14d
 * mov     r9, r11
 * cmp     r14d, 8
 * jb      short loc_140AFF896
 * mov     r8d, r14d
 * mov     esi, 1
 * shr     r8, 3
 * mov     rdi, 7010008004002001h
 * rdtsc
 * shl     rdx, 20h
 * add     r10d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * mov     [rbp+0A70h+var_1C0], rdx
 * xor     rdx, rax
 * mov     [r9], rdx
 * add     r9, 8
 * sub     r8, rsi
 * jnz     short loc_140AFF857
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * test    r10d, r10d
 * jz      short loc_140AFF8DE
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     ecx, 0FFFFFFFFh
 * mov     [rbp+0A70h+var_1B8], rdx
 * xor     rdx, rax
 * mov     eax, 1
 * mov     [r9], dl
 * add     r9, rax
 * shr     rdx, 8
 * add     r10d, ecx
 * jnz     short loc_140AFF8CF
 * mov     r10d, r14d
 * sub     ebx, r14d
 * mov     r8d, r15d
 * mov     r14d, 1
 * add     r8, r10
 * mov     r15, 7010008004002001h
 * add     r8, r11
 * cmp     ebx, 8
 * jb      short loc_140AFF93B
 * mov     r9d, ebx
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     ebx, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * mov     [rbp+0A70h+var_1B0], rdx
 * xor     rdx, rax
 * mov     [r8], rdx
 * add     r8, 8
 * sub     r9, r14
 * jnz     short loc_140AFF909
 * test    ebx, ebx
 * jz      short loc_140AFF975
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * mov     [rbp+0A70h+var_1A8], rdx
 * xor     rdx, rax
 * mov     eax, 0FFFFFFFFh
 * mov     [r8], dl
 * add     r8, r14
 * shr     rdx, 8
 * add     ebx, eax
 * jnz     short loc_140AFF967
 * lea     r15, [r10+r11]
 * mov     [rbp+0A70h+var_940], r11
 * test    r15, r15
 * jnz     short loc_140AFF993
 * xor     eax, eax
 * mov     [rbp+0A70h+var_940], rax
 * jmp     loc_140AFFAD2
 * mov     rbx, [r12]
 * cmp     rbx, r12
 * jz      short loc_140AFF9E9
 * mov     edi, dword ptr [rbp+0A70h+arg_8]
 * mov     rax, [rsi+758h]
 * mov     rcx, rbx
 * sub     rcx, [rsi+750h]
 * mov     r14, [rcx+rax]
 * mov     rax, [rsi+2A8h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jnz     short loc_140AFF9D7
 * cmp     edi, r13d
 * jnb     short loc_140AFF9D7
 * mov     eax, edi
 * inc     edi
 * mov     [r15+rax*8], r14
 * mov     rbx, [rbx]
 * inc     [rsp+0B70h+var_B00]
 * cmp     rbx, r12
 * jnz     short loc_140AFF9A2
 * mov     dword ptr [rbp+0A70h+arg_8], edi
 * mov     r14d, dword ptr [rbp+0A70h+arg_8]
 * mov     rcx, r15
 * mov     rax, [rsi+398h]
 * mov     edx, r14d
 * call    KeGuardDispatchICall
 * mov     r12, [rsp+0B70h+var_B18]
 * mov     r13, [rsp+0B70h+var_B08]
 * mov     rdi, [rsp+0B70h+var_B20]
 * mov     rbx, [r12+8]
 * mov     rax, [rsi+2A8h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jnz     loc_140AFFABE
 * xor     eax, eax
 * lea     edx, [r14-1]
 * mov     r8d, eax
 * test    edx, edx
 * js      short loc_140AFFA68
 * lea     ecx, [rdx+r8]
 * sar     ecx, 1
 * movsxd  rax, ecx
 * cmp     rbx, [r15+rax*8]
 * jnb     short loc_140AFFA54
 * xor     eax, eax
 * test    ecx, ecx
 * jz      short loc_140AFFA68
 * lea     edx, [rcx-1]
 * jmp     short loc_140AFFA5A
 * jbe     short loc_140AFFA61
 * lea     r8d, [rcx+1]
 * cmp     edx, r8d
 * jge     short loc_140AFFA3A
 * jmp     short loc_140AFFA66
 * cmp     edx, r8d
 * jge     short loc_140AFFABE
 * xor     eax, eax
 * cmp     [rsi+8F8h], eax
 * jnz     short loc_140AFFABE
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rdi
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rdi]
 * mov     [rsi+910h], rax
 * mov     eax, 1
 * mov     [rsi+918h], rbx
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * add     r12, 18h
 * cmp     r12, r13
 * jb      loc_140AFFA11
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     rcx, [rsi+530h]
 * mov     rax, [rsi+118h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+170h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+380h]
 * mov     rcx, [rbp+0A70h+var_AE8]
 * call    KeGuardDispatchICall
 * xor     eax, eax
 * cmp     [rbp+0A70h+var_940], rax
 * jz      loc_140AFD050
 * mov     eax, [rsp+0B70h+var_B00]
 * shl     eax, 9
 * add     [rsi+828h], eax
 * mov     rax, [rsi+0F8h]
 * mov     rcx, [rbp+0A70h+var_940]
 * jmp     loc_140AFE8F9
 * mov     r11d, 40000000h
 * test    [rsi+990h], r11d
 * jz      short loc_140AFFB96
 * test    dword ptr [rsi+994h], 1000h
 * jnz     short loc_140AFFB96
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+0A70h+var_650], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 2
 * lea     rax, [rdx+rdx*4]
 * sub     rcx, rax
 * mov     [rsi+824h], ecx
 * mov     r12d, 1
 * mov     ecx, [rsi+824h]
 * xor     eax, eax
 * test    ecx, ecx
 * jz      loc_140B020C7
 * sub     ecx, 1
 * jz      loc_140B01F59
 * sub     ecx, 1
 * jz      loc_140B01DB9
 * sub     ecx, 1
 * jz      loc_140AFFEF0
 * sub     ecx, 1
 * jz      loc_140AFFD40
 * cmp     ecx, 1
 * jnz     loc_140B0223D
 * mov     rbx, r13
 * mov     [rbp+0A70h+arg_10], 0FFh
 * mov     r13d, eax
 * mov     r14d, eax
 * mov     r15d, eax
 * mov     [rbp+0A70h+var_8A8], rax
 * jmp     loc_140AFFCFA
 * mov     rax, [rsi+208h]
 * lea     rdx, [rbp+0A70h+var_648]
 * mov     rcx, [rbp+0A70h+var_9A0]
 * add     r13d, r12d
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140AFFCFA
 * test    dword ptr [rsi+990h], 40000000h
 * jz      short loc_140AFFC71
 * mov     rcx, [rsi+0A80h]
 * lea     edx, [rax+30h]
 * lea     r8d, [rax+6]
 * mov     rax, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rbx, 8
 * add     rcx, 8
 * sub     r8, r12
 * jnz     short loc_140AFFC38
 * test    edx, edx
 * jz      short loc_140AFFC6A
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rbx]
 * add     rbx, r12
 * mov     [rcx], al
 * add     rcx, r12
 * add     edx, esi
 * jnz     short loc_140AFFC57
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rbx, [rsi+0A80h]
 * mov     rax, [rbp+0A70h+var_9A0]
 * mov     [rbx+18h], rax
 * mov     rax, [rsi+588h]
 * mov     [rax], rbx
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rax, [rbp+0A70h+var_9A0]
 * mov     rcx, [rsi+588h]
 * mov     [rcx+8], rax
 * xor     eax, eax
 * mov     dword ptr [rcx+14h], 1000h
 * cmp     [rsi+8F8h], eax
 * jnz     short loc_140AFFCFA
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rbx
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rbx]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], r15
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * mov     rax, [rsi+430h]
 * lea     r9, [rbp+0A70h+var_9A0]
 * lea     r8, [rbp+0A70h+arg_10]
 * mov     ecx, r14d
 * lea     rdx, [rbp+0A70h+var_8A8]
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jnz     loc_140AFFBF8
 * add     r14d, r12d
 * add     r15, r12
 * mov     eax, 0
 * cmp     r14d, 3
 * jb      loc_140AFFBEC
 * jmp     loc_140B02206
 * mov     r13d, eax
 * mov     [rbp+0A70h+var_A8C], eax
 * mov     rax, [rsi+318h]
 * xor     ecx, ecx
 * call    KeGuardDispatchICall
 * mov     r15, rax
 * xor     eax, eax
 * test    r15, r15
 * jz      loc_140B01DAE
 * mov     rdi, [rsp+0B70h+var_B20]
 * mov     [rbp+0A70h+var_8A0], rax
 * lea     rdx, [rbp+0A70h+var_8A0]
 * mov     rax, [rsi+310h]
 * mov     rcx, r15
 * mov     rbx, rdi
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140AFFEBC
 * mov     edi, 6
 * xor     r13d, r13d
 * mov     rax, [rsi+208h]
 * lea     rdx, [rbp+0A70h+var_640]
 * mov     rcx, r14
 * inc     r12d
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140AFFE91
 * test    dword ptr [rsi+990h], 40000000h
 * lea     r9d, [rax+1]
 * jz      short loc_140AFFE13
 * mov     rcx, [rsi+0A80h]
 * lea     edx, [rax+30h]
 * mov     r8, rdi
 * mov     rax, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rbx, 8
 * add     rcx, 8
 * sub     r8, r9
 * jnz     short loc_140AFFDDA
 * test    edx, edx
 * jz      short loc_140AFFE0C
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rbx]
 * add     rbx, r9
 * mov     [rcx], al
 * add     rcx, r9
 * add     edx, esi
 * jnz     short loc_140AFFDF9
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rbx, [rsi+0A80h]
 * mov     [rbx+18h], r14
 * mov     [rbx+20h], r15
 * mov     rax, [rsi+588h]
 * mov     [rax], rbx
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rax, [rsi+588h]
 * mov     [rax+8], r14
 * mov     dword ptr [rax+14h], 1000h
 * cmp     [rsi+8F8h], r13d
 * jnz     short loc_140AFFE91
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rbx
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rbx]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rdi
 * mov     [rsi+8F8h], r9d
 * call    $$ba
 * mov     rax, [rsi+310h]
 * lea     rdx, [rbp+0A70h+var_8A0]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jnz     loc_140AFFD9B
 * mov     r13d, [rbp+0A70h+var_A8C]
 * mov     rdi, [rsp+0B70h+var_B20]
 * mov     rax, [rsi+318h]
 * add     r13d, r12d
 * mov     rcx, r15
 * mov     [rbp+0A70h+var_A8C], r13d
 * call    KeGuardDispatchICall
 * mov     r15, rax
 * xor     eax, eax
 * lea     r12d, [rax+1]
 * test    r15, r15
 * jnz     loc_140AFFD67
 * mov     rdi, 0FFFFFFFFB8797400h
 * jmp     loc_140B01DAE
 * mov     r13d, eax
 * mov     rax, [rsi+4E8h]
 * mov     [rbp+0A70h+var_A30], rsi
 * mov     rbx, [rax]
 * mov     [rbp+0A70h+var_AB8], rbx
 * test    [rsi+990h], r11d
 * jz      short loc_140AFFF15
 * xor     eax, eax
 * jmp     loc_140B0220D
 * mov     rcx, [rsp+0B70h+var_B20]
 * xor     edx, edx
 * mov     rax, [rcx+28h]
 * test    rax, rax
 * jz      loc_140AFFFB9
 * mov     r13d, r12d
 * cmp     rbx, rax
 * jz      loc_140B01DAE
 * mov     [rcx+18h], rbx
 * mov     rax, [rsi+588h]
 * mov     [rax], rcx
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rax, [rsi+588h]
 * mov     [rax+8], rbx
 * mov     dword ptr [rax+14h], 1000h
 * cmp     [rsi+8F8h], edx
 * jnz     loc_140B01DAE
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     rcx, rsi
 * mov     [rsi+910h], rax
 * mov     qword ptr [rsi+918h], 5
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * jmp     loc_140B01DAE
 * test    rbx, rbx
 * jz      loc_140B01DAE
 * mov     rax, [rsi+200h]
 * lea     rdx, [rbp+0A70h+var_210]
 * mov     rcx, rbx
 * mov     [rbp+0A70h+var_A8C], r12d
 * mov     [rbp+0A70h+var_A48], rsi
 * call    KeGuardDispatchICall
 * mov     r12, [rbp+0A70h+BugCheckParameter2]
 * mov     r13, rax
 * mov     r15d, [rbp+0A70h+var_1FC]
 * mov     [rbp+0A70h+var_A98], rax
 * xor     eax, eax
 * mov     [rbp+0A70h+var_A90], r15d
 * mov     [rbp+0A70h+var_AF0], r12
 * test    r12, r12
 * jnz     short loc_140B0001E
 * test    dword ptr [rsi+990h], 200000h
 * jz      loc_140B0F0B7
 * mov     ecx, 0C000007Bh
 * jmp     loc_140B01D72
 * mov     ecx, 4
 * mov     [rbp+0A70h+var_9D8], rax
 * lea     rax, [rbp+0A70h+var_9D0]
 * xor     edx, edx
 * mov     r9d, 0FFFFFFFFh
 * lea     r8d, [rcx-3]
 * mov     [rax], dl
 * add     rax, r8
 * add     ecx, r9d
 * jnz     short loc_140B0003D
 * xor     eax, eax
 * mov     r14d, eax
 * cmp     [rsi+80Ch], eax
 * jbe     loc_140B00234
 * mov     edx, [rbp+0A70h+var_9D0]
 * mov     r9d, dword ptr [rbp+0A70h+var_9D8+4]
 * mov     r10d, dword ptr [rbp+0A70h+var_9D8]
 * mov     rax, [rsi+0A78h]
 * mov     rbx, rsi
 * test    rax, rax
 * cmovnz  rbx, rax
 * xor     eax, eax
 * mov     r11d, eax
 * mov     r8d, [rbx+808h]
 * add     r8, rbx
 * test    r10d, r10d
 * jz      short loc_140B0009F
 * cmp     r9d, r14d
 * ja      short loc_140B0009F
 * mov     r8d, edx
 * mov     r11d, r9d
 * add     r8, rbx
 * cmp     r11d, r14d
 * jz      loc_140B001C1
 * mov     r9d, r14d
 * mov     rsi, 0AAAAAAAAAAAAAAABh
 * sub     r9d, r11d
 * mov     r13d, 2
 * mov     r11d, r14d
 * mov     ecx, [r8]
 * cmp     ecx, 1Ch
 * jg      short loc_140B0011C
 * jz      short loc_140B00115
 * sub     ecx, 1
 * jz      short loc_140B00137
 * sub     ecx, 6
 * jz      short loc_140B00103
 * sub     ecx, 1
 * jz      short loc_140B000F3
 * sub     ecx, r13d
 * jz      short loc_140B000E4
 * cmp     ecx, r13d
 * jmp     short loc_140B0012E
 * mov     eax, [r8+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     loc_140B001A1
 * movzx   eax, word ptr [r8+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     loc_140B001A1
 * mov     eax, [r8+18h]
 * add     eax, r13d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     loc_140B001A1
 * movzx   eax, word ptr [r8+28h]
 * jmp     short loc_140B000F8
 * sub     ecx, 1Eh
 * jz      short loc_140B00176
 * sub     ecx, 3
 * jz      short loc_140B0014E
 * sub     ecx, 1
 * jz      short loc_140B0014E
 * cmp     ecx, 9
 * jz      short loc_140B00137
 * mov     eax, 30h ; '0'
 * jmp     short loc_140B001A1
 * mov     ecx, [r8+10h]
 * mov     rax, rsi
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * jmp     short loc_140B001A1
 * mov     ecx, [r8+20h]
 * mov     edx, [r8+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140B001A1
 * mov     eax, [r8+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, rsi
 * mul     rcx
 * movzx   eax, word ptr [r8+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, r13d
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * add     r8, rax
 * mov     eax, 1
 * sub     r9, rax
 * jnz     loc_140B000C1
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     r12, [rbp+0A70h+var_AF0]
 * mov     r13, [rbp+0A70h+var_A98]
 * jmp     short loc_140B001C6
 * mov     eax, 1
 * mov     edx, r8d
 * mov     dword ptr [rbp+0A70h+var_9D8], eax
 * sub     edx, ebx
 * mov     dword ptr [rbp+0A70h+var_9D8+4], r11d
 * mov     [rbp+0A70h+var_9D0], edx
 * mov     r10d, eax
 * movsxd  rcx, dword ptr [r8]
 * mov     r9d, r11d
 * cmp     ecx, 2Bh ; '+'
 * ja      short loc_140B0020C
 * mov     r11, 80000001002h
 * bt      r11, rcx
 * jnb     short loc_140B0020C
 * cmp     [r8+8], r13
 * jnz     short loc_140B0020C
 * cmp     [r8+10h], r15d
 * jz      loc_140B002DB
 * lea     eax, [rcx-21h]
 * mov     ecx, 1
 * cmp     eax, ecx
 * ja      short loc_140B00222
 * cmp     [r8+20h], r12
 * jz      loc_140B002DB
 * add     r14d, ecx
 * cmp     r14d, [rsi+80Ch]
 * jb      loc_140B0006C
 * xor     eax, eax
 * mov     [rbp+0A70h+var_A38], rax
 * mov     rax, [rsi+2A8h]
 * mov     rcx, [rbp+0A70h+var_AB8]
 * call    KeGuardDispatchICall
 * mov     rbx, [rsi+528h]
 * mov     r14d, eax
 * mov     [rbp+0A70h+var_ACC], eax
 * mov     eax, [rbp+0A70h+var_A90]
 * mov     dword ptr [rbp+0A70h+var_AD8], eax
 * cli
 * mov     rcx, gs:20h
 * mov     rax, [rsi+650h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [rsi+168h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+530h]
 * mov     r13d, 1
 * mov     rax, [rsi+0E8h]
 * mov     dl, r13b
 * call    KeGuardDispatchICall
 * mov     r8, [rbx]
 * cmp     r8, rbx
 * jz      short loc_140B00301
 * mov     r9, [rsi+750h]
 * mov     r10, [rsi+758h]
 * mov     r11, [rsi+760h]
 * mov     rcx, r8
 * sub     rcx, r9
 * mov     rax, [r10+rcx]
 * mov     edx, [r11+rcx]
 * add     rdx, rax
 * cmp     r12, rax
 * jb      short loc_140B002D1
 * cmp     r12, rdx
 * jb      short loc_140B002F2
 * mov     r8, [r8]
 * cmp     r8, rbx
 * jz      short loc_140B00301
 * jmp     short loc_140B002B6
 * mov     [rbp+0A70h+var_A38], r8
 * test    r8, r8
 * jz      loc_140B00238
 * mov     ecx, 0C000010Eh
 * jmp     loc_140B01D6E
 * mov     rax, [rsi+0D8h]
 * mov     edx, r13d
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+530h]
 * mov     rax, [rsi+118h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+170h]
 * call    KeGuardDispatchICall
 * test    dword ptr [rsi+990h], 40000000h
 * jz      short loc_140B00343
 * mov     r8d, 9
 * lea     rcx, [rbp+0A70h+var_A30]
 * mov     rdx, r12
 * call    sub_140B1A070
 * jmp     loc_140B01D6C
 * xor     eax, eax
 * lea     r9, [rbp+0A70h+var_A90]
 * mov     [rbp+0A70h+var_770], rax
 * xor     r8d, r8d
 * mov     [rbp+0A70h+var_900], eax
 * mov     dl, r13b
 * mov     rax, [rsi+1F0h]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     rdx, rax
 * lea     r9, [rbp+0A70h+var_A90]
 * neg     rax
 * mov     [rbp+0A70h+var_788], rdx
 * mov     r8d, 0Ch
 * mov     dl, r13b
 * sbb     ecx, ecx
 * and     ecx, [rbp+0A70h+var_A90]
 * mov     [rbp+0A70h+var_A90], ecx
 * mov     rax, [rsi+1F0h]
 * mov     [rbp+0A70h+var_90C], ecx
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     rdx, rax
 * mov     [rbp+0A70h+var_AB0], rax
 * neg     rax
 * mov     [rbp+0A70h+var_780], rdx
 * mov     r15d, 0Ah
 * lea     r9, [rbp+0A70h+var_A90]
 * sbb     ecx, ecx
 * mov     r8d, r15d
 * and     ecx, [rbp+0A70h+var_A90]
 * mov     dl, r13b
 * mov     [rbp+0A70h+var_A90], ecx
 * mov     rax, [rsi+1F0h]
 * mov     [rsp+0B70h+var_B00], ecx
 * mov     [rbp+0A70h+var_908], ecx
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     rdx, rax
 * neg     rax
 * mov     [rbp+0A70h+var_778], rdx
 * sbb     ecx, ecx
 * and     ecx, [rbp+0A70h+var_A90]
 * mov     [rbp+0A70h+var_A90], ecx
 * mov     rax, [rsi+1F8h]
 * mov     [rbp+0A70h+var_904], ecx
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jnz     short loc_140B0047A
 * test    dword ptr [rsi+990h], 200000h
 * jz      loc_140B0F0E2
 * cmp     [rsi+8F8h], eax
 * jnz     short loc_140B00470
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     rcx, rsi
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * xor     eax, eax
 * mov     [rsi+908h], rax
 * mov     qword ptr [rsi+910h], 10Fh
 * mov     [rsi+918h], r12
 * mov     [rsi+8F8h], r13d
 * xor     edx, edx
 * call    $$ba
 * mov     ecx, 0C000007Bh
 * jmp     loc_140B01D6E
 * mov     rax, [rsi+4A0h]
 * lea     rdx, [rbp+0A70h+var_808]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     r8d, [rsi+924h]
 * mov     [rbp+0A70h+var_768], rax
 * mov     eax, [rbp+0A70h+var_808]
 * mov     [rbp+0A70h+var_8FC], eax
 * mov     eax, [rbx+54h]
 * mov     [rbp+0A70h+var_910], eax
 * mov     eax, r14d
 * mov     r14d, [rsi+7E4h]
 * neg     eax
 * mov     [rbp+0A70h+var_790], r12
 * sbb     r9d, r9d
 * and     r9d, 0Bh
 * lea     eax, [r14+120h]
 * mov     dword ptr [rbp+0A70h+arg_8], r9d
 * cmp     eax, [rsi+0A1Ch]
 * jbe     loc_140B005DD
 * mov     edx, eax
 * mov     rcx, rsi
 * call    sub_140B13020
 * mov     r15, rax
 * mov     [rsp+0B70h+var_B18], rax
 * xor     eax, eax
 * test    r15, r15
 * jnz     short loc_140B0050E
 * mov     [rbp+0A70h+var_A48], rax
 * mov     ecx, 0C000009Ah
 * jmp     loc_140B01D6E
 * mov     ecx, [rsi+990h]
 * test    cl, 4
 * jnz     loc_140B005CC
 * mov     eax, [rsi+7E4h]
 * and     ecx, 20000000h
 * mov     r9, [rsi+7C8h]
 * neg     ecx
 * mov     rcx, rsi
 * sbb     r8d, r8d
 * and     r8d, [rsi+924h]
 * cmp     eax, 8
 * jb      short loc_140B0055C
 * mov     edx, eax
 * shr     rdx, 3
 * xor     r10d, r10d
 * mov     [rcx], r10
 * add     eax, 0FFFFFFF8h
 * add     rcx, 8
 * sub     rdx, r13
 * jnz     short loc_140B0054D
 * xor     edx, edx
 * test    eax, eax
 * jz      short loc_140B00572
 * mov     r10d, 0FFFFFFFFh
 * mov     [rcx], dl
 * add     rcx, r13
 * add     eax, r10d
 * jnz     short loc_140B00568
 * mov     ebx, [r15+924h]
 * mov     [r15+924h], r8d
 * cmp     r8d, 3
 * jz      short loc_140B005B6
 * test    dword ptr [r15+990h], 10000000h
 * jnz     short loc_140B005AD
 * test    r8d, r8d
 * jz      short loc_140B005AD
 * mov     rax, [r15+228h]
 * lea     rcx, [r9-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B005C5
 * mov     rax, [r15+0F8h]
 * jmp     short loc_140B005BD
 * mov     rax, [r15+368h]
 * mov     rcx, r9
 * call    KeGuardDispatchICall
 * mov     [r15+924h], ebx
 * and     dword ptr [r15+990h], 0FFFFFFFBh
 * mov     r9d, dword ptr [rbp+0A70h+arg_8]
 * jmp     short loc_140B005EB
 * mov     r15, rsi
 * mov     [rsp+0B70h+var_B18], rsi
 * mov     [rsi+7E4h], eax
 * mov     eax, 6
 * lea     r12, [r15+r14]
 * add     [r15+80Ch], eax
 * lea     rdi, [rbp+0A70h+var_790]
 * xor     r10d, r10d
 * mov     [rbp+0A70h+var_898], r12
 * mov     [rbp+0A70h+var_A38], r12
 * lea     rsi, [rbp+0A70h+var_910]
 * mov     [rsp+0B70h+var_B08], rdi
 * mov     rbx, r13
 * mov     [rbp+0A70h+var_AE8], rax
 * mov     r13d, [rsi]
 * mov     rdx, rax
 * mov     r14, [rdi]
 * mov     ecx, 30h ; '0'
 * mov     dword ptr [rbp+0A70h+var_AC8], r13d
 * mov     rax, r12
 * mov     [rax], r10
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140B00638
 * test    ecx, ecx
 * jz      short loc_140B0065A
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r10b
 * add     rax, rbx
 * add     ecx, edx
 * jnz     short loc_140B00650
 * mov     [r12], r9d
 * lea     rcx, [r14+r13]
 * mov     [r12+8], r14
 * mov     r9, r14
 * mov     [r12+10h], r13d
 * mov     rax, r14
 * add     [r15+828h], r13d
 * mov     r11d, [r15+814h]
 * mov     rbx, [r15+818h]
 * cmp     r14, rcx
 * jnb     short loc_140B0069C
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B00691
 * mov     r10d, r13d
 * mov     r8, rbx
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140B00720
 * mov     rdi, 7010008004002001h
 * mov     r15d, 1
 * mov     r13d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r15
 * jnz     short loc_140B006C6
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, rbx
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r11d, edx
 * mov     [rbp+0A70h+var_638], rdx
 * xor     r11d, eax
 * and     r11d, 3Fh
 * cmovz   r11d, r15d
 * add     r10d, r13d
 * jnz     short loc_140B006C1
 * mov     r15, [rsp+0B70h+var_B18]
 * mov     r13d, dword ptr [rbp+0A70h+var_AC8]
 * mov     rdi, [rsp+0B70h+var_B08]
 * mov     edx, r13d
 * mov     ebx, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B0074B
 * mov     eax, edx
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, rbx
 * jnz     short loc_140B00736
 * test    edx, edx
 * jz      short loc_140B0076F
 * mov     r15d, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r9, rbx
 * rol     r8, cl
 * add     edx, r15d
 * jnz     short loc_140B00755
 * mov     r15, [rsp+0B70h+var_B18]
 * mov     rax, r8
 * shr     rax, 1Fh
 * xor     r10d, r10d
 * jmp     short loc_140B00782
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B0077B
 * mov     r9d, dword ptr [rbp+0A70h+arg_8]
 * btr     r8d, 1Fh
 * mov     [r12+14h], r8d
 * add     rdi, 8
 * add     [r15+828h], r13d
 * lea     r13d, [rax+4]
 * mov     r12, [rbp+0A70h+var_898]
 * lea     eax, [r13+2]
 * add     r12, 30h ; '0'
 * mov     [rsp+0B70h+var_B08], rdi
 * add     rsi, r13
 * mov     [rbp+0A70h+var_898], r12
 * sub     [rbp+0A70h+var_AE8], rbx
 * jnz     loc_140B00623
 * mov     rbx, [rbp+0A70h+var_A38]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r12, [rbp+0A70h+var_AF0]
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     r14d, [rbp+0A70h+var_ACC]
 * mov     dword ptr [rbx], 2Ch ; ','
 * mov     [rbx+18h], r12
 * test    dword ptr [r15+990h], 10200000h
 * jnz     short loc_140B0082C
 * test    r14d, r14d
 * jnz     short loc_140B00831
 * test    dword ptr [r15+994h], 8000h
 * jz      short loc_140B00839
 * lea     eax, [r13-3]
 * mov     rdx, r12
 * or      [rbx+20h], eax
 * mov     rcx, r15
 * call    sub_140B140E0
 * test    eax, eax
 * jz      short loc_140B00839
 * or      [rbx+20h], r13d
 * jmp     short loc_140B00839
 * test    r14d, r14d
 * jz      short loc_140B00839
 * mov     eax, 2
 * or      [rbx+20h], eax
 * mov     r8d, dword ptr [rbp+0A70h+var_AD8]
 * lea     rax, [rbp+0A70h+var_914]
 * mov     rdx, [rbp+0A70h+var_A98]
 * lea     rcx, [rbp+0A70h+var_A48]
 * mov     [rsp+0B70h+var_B38], rax
 * mov     r9, r12
 * lea     rax, [rbp+0A70h+var_A18]
 * mov     [rbp+0A70h+var_A48], r15
 * mov     [rsp+0B70h+var_B40], rax
 * mov     dword ptr [rsp+0B70h+var_B48], 9
 * mov     dword ptr [rsp+0B70h+BugCheckParameter4], r14d
 * mov     [rbp+0A70h+var_A30], r15
 * call    sub_140B11838
 * mov     ecx, eax
 * test    eax, eax
 * js      loc_140B01D6E
 * mov     r14, [rbp+0A70h+var_A48]
 * mov     rcx, [rbp+0A70h+var_A38]
 * mov     rax, r14
 * mov     r9d, [rbp+0A70h+var_914]
 * sub     rax, r15
 * mov     r15d, [rbp+0A70h+var_A18]
 * add     rcx, rax
 * sub     r9d, [rbp+0A70h+var_A18]
 * add     r15, r12
 * mov     [rbp+0A70h+var_A38], rcx
 * xor     r8d, r8d
 * mov     [rbp+0A70h+var_A30], r14
 * lea     r13, [rcx+0C0h]
 * mov     ecx, 30h ; '0'
 * mov     [rsp+0B70h+var_B18], r13
 * mov     rax, r13
 * lea     edx, [rcx-2Ah]
 * lea     r10d, [rcx-2Fh]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140B008CA
 * mov     rdx, r10
 * test    ecx, ecx
 * jz      short loc_140B008F1
 * mov     r10d, 0FFFFFFFFh
 * mov     [rax], r8b
 * add     rax, rdx
 * add     ecx, r10d
 * jnz     short loc_140B008E6
 * mov     eax, dword ptr [rbp+0A70h+arg_8]
 * mov     r10, r15
 * mov     [r13+0], eax
 * mov     rax, r15
 * mov     [r13+8], r15
 * mov     [r13+10h], r9d
 * add     [r14+828h], r9d
 * mov     r11d, [r14+814h]
 * mov     r12, [r14+818h]
 * mov     ecx, r9d
 * add     rcx, r15
 * cmp     r15, rcx
 * jnb     short loc_140B0093A
 * mov     r8d, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, r8
 * cmp     rax, rcx
 * jb      short loc_140B0092F
 * mov     ebx, r9d
 * mov     r8, r12
 * shr     ebx, 7
 * test    ebx, ebx
 * jz      short loc_140B009BC
 * mov     edi, 0FFFFFFFFh
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rdx
 * jnz     short loc_140B0095B
 * mov     rcx, r10
 * sub     rcx, r15
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r11d, edx
 * mov     [rbp+0A70h+var_630], rdx
 * xor     r11d, eax
 * mov     edx, 1
 * and     r11d, 3Fh
 * cmovz   r11d, edx
 * add     ebx, edi
 * jnz     short loc_140B00956
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r13, [rsp+0B70h+var_B18]
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140B009E3
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140B009CD
 * test    r9d, r9d
 * jz      short loc_140B00A07
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r10, rdx
 * rol     r8, cl
 * add     r9d, esi
 * jnz     short loc_140B009ED
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rax, r8
 * shr     rax, 1Fh
 * xor     ecx, ecx
 * jmp     short loc_140B00A19
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B00A12
 * mov     r15d, [rbp+0A70h+var_ACC]
 * btr     r8d, 1Fh
 * mov     [r13+14h], r8d
 * mov     rdx, [rbp+0A70h+var_A38]
 * mov     dword ptr [rdx+0F0h], 30h ; '0'
 * cmp     [rdx+100h], eax
 * jz      short loc_140B00A58
 * mov     eax, [rdx+108h]
 * test    r15d, r15d
 * setnz   cl
 * and     eax, 0FFFFFFFEh
 * or      ecx, eax
 * mov     [rdx+108h], ecx
 * mov     rcx, [rbp+0A70h+var_A38]
 * mov     eax, r15d
 * add     rcx, 60h ; '`'
 * mov     [rbp+0A70h+var_A30], r14
 * neg     eax
 * mov     [rbp+0A70h+var_998], rcx
 * sbb     r12d, r12d
 * neg     r12d
 * add     r12d, 0Dh
 * test    rcx, rcx
 * jnz     loc_140B00D23
 * mov     r15d, [r14+7E4h]
 * mov     r8d, [r14+924h]
 * lea     eax, [r15+30h]
 * cmp     eax, [r14+0A1Ch]
 * jbe     loc_140B00B82
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140B13020
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140B00500
 * mov     ecx, [r14+990h]
 * test    cl, 4
 * jnz     loc_140B00B79
 * mov     eax, [r14+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [r14+7C8h]
 * neg     ecx
 * mov     r10d, 1
 * sbb     edx, edx
 * and     edx, [r14+924h]
 * cmp     eax, 8
 * jb      short loc_140B00B0C
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [r14], r9
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, r10
 * jnz     short loc_140B00AFD
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B00B23
 * mov     r9d, 0FFFFFFFFh
 * mov     [r14], cl
 * add     r14, r10
 * add     eax, r9d
 * jnz     short loc_140B00B18
 * mov     r14d, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B00B63
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B00B5A
 * test    edx, edx
 * jz      short loc_140B00B5A
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B00B72
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B00B6A
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], r14d
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B00B8C
 * mov     rbx, r14
 * mov     [r14+7E4h], eax
 * add     r15, rbx
 * mov     r9d, 1
 * add     [rbx+80Ch], r9d
 * mov     rax, r15
 * mov     [rbp+0A70h+var_800], r15
 * xor     r8d, r8d
 * lea     ecx, [r9+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r9
 * jnz     short loc_140B00BB0
 * test    ecx, ecx
 * jz      short loc_140B00BD2
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r8b
 * add     rax, r9
 * add     ecx, edx
 * jnz     short loc_140B00BC8
 * mov     r13, [rbp+0A70h+var_AB0]
 * mov     [r15], r12d
 * mov     r9, r13
 * mov     r12d, [rsp+0B70h+var_B00]
 * mov     [r15+8], r13
 * mov     [r15+10h], r12d
 * add     [rbx+828h], r12d
 * mov     r11d, [rbx+814h]
 * lea     rcx, [r12+r13]
 * mov     r14, [rbx+818h]
 * cmp     r13, rcx
 * jnb     short loc_140B00C1A
 * mov     rax, r13
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B00C0F
 * mov     r10d, r12d
 * mov     r8, r14
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140B00CA0
 * mov     esi, 1
 * mov     rdi, 7010008004002001h
 * mov     r12d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, rsi
 * jnz     short loc_140B00C43
 * mov     rcx, r9
 * sub     rcx, r13
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r11d, edx
 * mov     [rbp+0A70h+var_628], rdx
 * xor     r11d, eax
 * and     r11d, 3Fh
 * cmovz   r11d, esi
 * add     r10d, r12d
 * jnz     short loc_140B00C3E
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r12d, [rsp+0B70h+var_B00]
 * mov     edx, r12d
 * mov     r10d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B00CCC
 * mov     eax, edx
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140B00CB7
 * test    edx, edx
 * jz      short loc_140B00CEE
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r9, r10
 * rol     r8, cl
 * add     edx, esi
 * jnz     short loc_140B00CD5
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rax, r8
 * jmp     short loc_140B00CF6
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B00CF3
 * btr     r8d, 1Fh
 * mov     [r15+14h], r8d
 * mov     rax, [rbp+0A70h+var_800]
 * mov     r15d, [rbp+0A70h+var_ACC]
 * mov     [rbp+0A70h+var_998], rax
 * add     [rbx+828h], r12d
 * jmp     short loc_140B00D32
 * mov     r13, [rbp+0A70h+var_AB0]
 * mov     rbx, r14
 * mov     [rcx], r12d
 * mov     r12d, [rsp+0B70h+var_B00]
 * test    dword ptr [rbx+990h], 40000000h
 * jz      short loc_140B00D5C
 * test    r12d, r12d
 * jz      short loc_140B00D5C
 * mov     r9, [rbp+0A70h+var_998]
 * mov     r8d, r12d
 * add     r9, 1Ch
 * mov     rdx, r13
 * mov     rcx, rbx
 * call    sub_1403F4CBC
 * mov     rax, [rbp+0A70h+var_998]
 * xor     ecx, ecx
 * mov     [rbp+0A70h+var_A30], rbx
 * mov     [rax+18h], ecx
 * lea     r12d, [rcx+1]
 * mov     rax, [rbp+0A70h+var_998]
 * or      [rax+18h], r12d
 * xor     eax, eax
 * mov     r14, [rbp+0A70h+var_A38]
 * test    r15d, r15d
 * setnz   cl
 * mov     dword ptr [r14+90h], 23h ; '#'
 * mov     eax, [r14+0B8h]
 * and     eax, 0FFFFFFFEh
 * or      ecx, eax
 * mov     [r14+0B8h], ecx
 * cmp     dword ptr [r14+0A0h], 94h
 * jb      loc_140B00E44
 * mov     r12, [rbp+0A70h+var_AF0]
 * mov     rax, [rbx+1F8h]
 * mov     rcx, r12
 * mov     r15, [r14+98h]
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * test    rax, rax
 * jnz     short loc_140B00DE0
 * mov     [rbp+0A70h+var_A48], rcx
 * jmp     loc_140B00504
 * mov     r8d, [rax+50h]
 * mov     edx, [r14+0B8h]
 * add     r8, r12
 * or      edx, 2
 * mov     [r14+0B8h], edx
 * mov     ecx, edx
 * mov     rax, [r15+70h]
 * cmp     rax, r12
 * jb      short loc_140B00E1C
 * cmp     rax, r8
 * jnb     short loc_140B00E1C
 * mov     rax, [rax]
 * or      ecx, 4
 * mov     [r14+0A8h], rax
 * mov     [r14+0B8h], ecx
 * mov     rax, [r15+78h]
 * cmp     rax, r12
 * mov     r12d, 1
 * jb      short loc_140B00E44
 * cmp     rax, r8
 * jnb     short loc_140B00E44
 * mov     rax, [rax]
 * or      ecx, 8
 * mov     [r14+0B0h], rax
 * mov     [r14+0B8h], ecx
 * test    dword ptr [rbx+990h], 400000h
 * mov     [rbp+0A70h+var_A48], rbx
 * jz      loc_140B01D66
 * mov     r14, [rbp+0A70h+var_AF0]
 * mov     rax, [rbx+1F8h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     [rsp+0B70h+var_AF8], rax
 * mov     r15, rax
 * test    rax, rax
 * jz      loc_140B00470
 * movzx   r10d, word ptr [r15+6]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mov     ecx, dword ptr [rbp+0A70h+var_AD8]
 * mul     rcx
 * xor     eax, eax
 * mov     word ptr [rbp+0A70h+arg_8], r10w
 * mov     r9, rdx
 * shr     r9, 3
 * mov     [rbp+0A70h+var_AE8], r9
 * test    r10w, r10w
 * jnz     short loc_140B00F06
 * test    dword ptr [rbx+990h], 200000h
 * jz      loc_140B0F10C
 * cmp     [rbx+8F8h], eax
 * jnz     loc_140B00470
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rbx
 * mov     [rbx+900h], rax
 * xor     eax, eax
 * mov     [rbx+908h], rax
 * mov     qword ptr [rbx+910h], 10Fh
 * mov     [rbx+918h], r14
 * mov     [rbx+8F8h], r12d
 * mov     rcx, rbx
 * jmp     loc_140B00469
 * mov     rdx, [rbp+0A70h+var_A98]
 * lea     r11, [r15+18h]
 * mov     eax, r9d
 * mov     r13, rdx
 * lea     rcx, [rax+rax*2]
 * movzx   eax, word ptr [r15+14h]
 * lea     r12, [rdx+rcx*4]
 * add     r11, rax
 * xor     edx, edx
 * mov     [rbp+0A70h+var_AB0], r12
 * mov     [rsp+0B70h+var_B18], r11
 * mov     ecx, edx
 * mov     [rsp+0B70h+var_B00], edx
 * mov     eax, r10d
 * test    r10d, r10d
 * jz      loc_140B0116F
 * mov     r8, r11
 * mov     [rsp+0B70h+var_B08], r11
 * lea     r15d, [rdx+1]
 * mov     edx, [r8+10h]
 * mov     eax, [r8+8]
 * cmp     edx, eax
 * mov     r9d, [r8+0Ch]
 * cmovbe  edx, eax
 * mov     dword ptr [rbp+0A70h+var_AC8], r9d
 * add     edx, r9d
 * mov     dword ptr [rbp+0A70h+var_A70], edx
 * test    ecx, ecx
 * jz      short loc_140B00F82
 * lea     eax, [rcx-1]
 * lea     rax, [rax+rax*4]
 * cmp     edx, [r11+rax*8+0Ch]
 * jb      loc_140B0118C
 * mov     ecx, [rsp+0B70h+var_B00]
 * cmp     r13, r12
 * jz      loc_140B01148
 * mov     ecx, [r13+0]
 * mov     eax, [r13+4]
 * cmp     ecx, edx
 * jnb     loc_140B01131
 * cmp     eax, r9d
 * jbe     loc_140B01131
 * cmp     ecx, r9d
 * jb      loc_140B011E5
 * cmp     eax, edx
 * ja      loc_140B011E5
 * mov     eax, [r13+8]
 * mov     ecx, 1
 * mov     [rbp+0A70h+var_620], r13
 * test    cl, al
 * jnz     short loc_140B00FD5
 * mov     al, [rax+r14]
 * test    al, 20h
 * jz      loc_140B01124
 * mov     eax, [r8+8]
 * mov     rdx, r14
 * mov     r15d, [r8+10h]
 * mov     rcx, r13
 * mov     r12d, [r8+0Ch]
 * cmp     r15d, eax
 * cmovbe  r15d, eax
 * mov     rax, [rbx+418h]
 * add     r15d, r12d
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * cmp     [rax], r12d
 * jb      short loc_140B0100B
 * cmp     [rax+4], r15d
 * jbe     short loc_140B0107A
 * mov     r8, [rbp+0A70h+var_AF0]; BugCheckParameter2
 * mov     eax, 80000000h
 * mov     edx, r14d
 * sub     edx, r8d
 * or      edx, eax
 * xor     eax, eax
 * test    dword ptr [rbx+990h], 200000h
 * jz      loc_140B0F186
 * cmp     [rbx+8F8h], eax
 * jnz     short loc_140B0107A
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rbx
 * mov     rcx, rbx
 * mov     [rbx+900h], rax
 * xor     eax, eax
 * mov     [rbx+908h], rax
 * mov     eax, 1
 * mov     qword ptr [rbx+910h], 10Fh
 * mov     [rbx+918h], r8
 * mov     [rbx+8F8h], eax
 * call    $$ba
 * mov     r8d, [r14]
 * mov     rcx, r14
 * add     r8, [rbp+0A70h+var_AF0]
 * mov     rax, [rbx+420h]
 * mov     rdx, [rbp+0A70h+var_AF0]
 * call    KeGuardDispatchICall
 * mov     rdx, rax
 * cmp     [rax], r12d
 * jb      short loc_140B010A2
 * cmp     [rax+4], r15d
 * jbe     short loc_140B01110
 * mov     r14, [rbp+0A70h+var_AF0]
 * mov     eax, 80000000h
 * sub     edx, r14d
 * or      edx, eax
 * xor     eax, eax
 * test    dword ptr [rbx+990h], 200000h
 * jz      loc_140B0F15D
 * cmp     [rbx+8F8h], eax
 * jnz     short loc_140B01114
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rbx
 * mov     rcx, rbx
 * mov     [rbx+900h], rax
 * xor     eax, eax
 * mov     [rbx+908h], rax
 * mov     eax, 1
 * mov     qword ptr [rbx+910h], 10Fh
 * mov     [rbx+918h], r14
 * mov     [rbx+8F8h], eax
 * call    $$ba
 * jmp     short loc_140B01114
 * mov     r14, [rbp+0A70h+var_AF0]
 * mov     edx, dword ptr [rbp+0A70h+var_A70]
 * mov     r8, [rsp+0B70h+var_B08]
 * mov     r9d, dword ptr [rbp+0A70h+var_AC8]
 * mov     r12, [rbp+0A70h+var_AB0]
 * add     r13, 0Ch
 * cmp     r13, r12
 * jnz     loc_140B00F8B
 * mov     ecx, [rsp+0B70h+var_B00]
 * mov     r15d, 1
 * movzx   r10d, word ptr [rbp+0A70h+arg_8]
 * mov     r11, [rsp+0B70h+var_B18]
 * add     ecx, r15d
 * movzx   eax, r10w
 * add     r8, 28h ; '('
 * mov     [rsp+0B70h+var_B00], ecx
 * mov     [rsp+0B70h+var_B08], r8
 * cmp     ecx, eax
 * jb      loc_140B00F4D
 * mov     r9, [rbp+0A70h+var_AE8]
 * xor     edx, edx
 * mov     r15, [rsp+0B70h+var_AF8]
 * cmp     r13, r12
 * jz      loc_140B01242
 * test    dword ptr [rbx+990h], 200000h
 * jz      loc_140B0F1D7
 * xor     eax, eax
 * jmp     short loc_140B011F7
 * xor     eax, eax
 * test    dword ptr [rbx+990h], 200000h
 * jz      loc_140B0F134
 * cmp     [rbx+8F8h], eax
 * jnz     loc_140B00470
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rbx
 * mov     [rbx+900h], rax
 * xor     eax, eax
 * mov     [rbx+908h], rax
 * mov     qword ptr [rbx+910h], 10Fh
 * mov     [rbx+918h], r14
 * mov     [rbx+8F8h], r15d
 * jmp     loc_140B00EFE
 * xor     eax, eax
 * test    dword ptr [rbx+990h], 200000h
 * jz      loc_140B0F1AC
 * cmp     [rbx+8F8h], eax
 * jnz     loc_140B00470
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rbx
 * mov     [rbx+900h], rax
 * xor     eax, eax
 * mov     [rbx+908h], rax
 * mov     eax, 1
 * mov     qword ptr [rbx+910h], 10Fh
 * mov     [rbx+918h], r14
 * mov     [rbx+8F8h], eax
 * jmp     loc_140B00EFE
 * test    r9d, r9d
 * jz      short loc_140B01250
 * lea     ecx, [r9+6]
 * and     ecx, 0FFFFFFF8h
 * jmp     short loc_140B01252
 * mov     ecx, edx
 * mov     r14d, [rbx+7E4h]
 * lea     eax, [rax+rax*2]
 * mov     r8d, [rbx+924h]
 * lea     eax, [rax+6]
 * lea     eax, [rcx+rax*8]
 * add     eax, r14d
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B01369
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * mov     [rbp+0A70h+var_AC8], rax
 * mov     r11, rax
 * test    rax, rax
 * jz      loc_140B00504
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B01353
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * mov     r10d, 1
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B012E1
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r10
 * jnz     short loc_140B012D2
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B012F7
 * mov     r9d, 0FFFFFFFFh
 * mov     [rbx], cl
 * add     rbx, r10
 * add     eax, r9d
 * jnz     short loc_140B012ED
 * mov     ebx, [r11+924h]
 * mov     [r11+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B01339
 * test    dword ptr [r11+990h], 10000000h
 * jnz     short loc_140B01330
 * test    edx, edx
 * jz      short loc_140B01330
 * mov     rax, [r11+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B01348
 * mov     rax, [r11+0F8h]
 * jmp     short loc_140B01340
 * mov     rax, [r11+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r11, [rbp+0A70h+var_AC8]
 * mov     [r11+924h], ebx
 * and     dword ptr [r11+990h], 0FFFFFFFBh
 * mov     r9, [rbp+0A70h+var_AE8]
 * movzx   r10d, word ptr [rbp+0A70h+arg_8]
 * jmp     short loc_140B01376
 * mov     r11, rbx
 * mov     [rbp+0A70h+var_AC8], rbx
 * mov     [rbx+7E4h], eax
 * mov     r13d, 1
 * lea     rdx, [r11+r14]
 * add     [r11+80Ch], r13d
 * mov     rax, rdx
 * mov     [rbp+0A70h+var_7E0], rdx
 * xor     ebx, ebx
 * lea     ecx, [r13+2Fh]
 * lea     r8d, [r13+5]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     r8, r13
 * jnz     short loc_140B0139B
 * test    ecx, ecx
 * jz      short loc_140B013BE
 * mov     r8d, 0FFFFFFFFh
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, r8d
 * jnz     short loc_140B013B4
 * mov     r13, [rbp+0A70h+var_A98]
 * mov     dword ptr [rdx], 1Eh
 * mov     [rdx+8], r13
 * mov     [rdx+10h], ebx
 * mov     rcx, [r11+818h]
 * mov     rax, rcx
 * jmp     short loc_140B013DD
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B013DB
 * btr     ecx, 1Fh
 * mov     r8d, 0FFFEh
 * mov     [rdx+14h], ecx
 * mov     rbx, r11
 * mov     rax, [rbp+0A70h+var_7E0]
 * mov     rcx, [rbp+0A70h+var_AF0]
 * mov     [rbp+0A70h+var_A08], rax
 * mov     [rbp+0A70h+var_A48], rbx
 * mov     [rax+18h], rcx
 * mov     ecx, [r15+50h]
 * mov     rax, [rbp+0A70h+var_A08]
 * mov     [rax+20h], ecx
 * mov     rax, [rbp+0A70h+var_A08]
 * mov     ecx, dword ptr [rbp+0A70h+var_AD8]
 * mov     [rax+24h], ecx
 * mov     rax, [rbp+0A70h+var_A08]
 * mov     [rax+28h], r10w
 * xor     eax, eax
 * cmp     [rbp+0A70h+var_ACC], eax
 * mov     ecx, eax
 * mov     rdx, [rbp+0A70h+var_A08]
 * setnz   cl
 * movzx   eax, word ptr [rdx+2Ah]
 * and     ax, r8w
 * or      cx, ax
 * mov     [rdx+2Ah], cx
 * mov     rcx, [rbp+0A70h+var_A08]
 * lea     rdx, [rcx+30h]
 * mov     [rbp+0A70h+var_AE8], rdx
 * test    r9d, r9d
 * jz      short loc_140B0146A
 * lea     r14d, [r9-1]
 * add     r14, 7
 * and     r14, 0FFFFFFFFFFFFFFF8h
 * add     r14, rdx
 * jmp     short loc_140B0146D
 * mov     r14, rdx
 * movzx   eax, word ptr [rcx+28h]
 * mov     [rbp+0A70h+var_A70], r14
 * lea     rcx, [rax+rax*2]
 * lea     r8, [r14+rcx*8]
 * mov     [rsp+0B70h+var_AF8], r8
 * test    r9d, r9d
 * jz      short loc_140B01492
 * lea     rax, [r13+0Ch]
 * mov     [rsp+0B70h+var_B08], rax
 * jmp     short loc_140B01497
 * mov     [rsp+0B70h+var_B08], r12
 * xor     eax, eax
 * lea     r15d, [rax+1]
 * cmp     ax, r10w
 * jnb     short loc_140B014DB
 * movzx   edx, r10w
 * lea     rax, [r14+8]
 * mov     r10d, 80000000h
 * lea     esi, [r15+1]
 * xor     r9d, r9d
 * mov     rcx, rsi
 * mov     [rax-8], r9d
 * mov     [rax-4], r9d
 * mov     [rax], r10d
 * add     rax, 0Ch
 * sub     rcx, r15
 * jnz     short loc_140B014BB
 * sub     rdx, r15
 * jnz     short loc_140B014B8
 * mov     rsi, [rsp+0B70h+var_B10]
 * xor     eax, eax
 * cmp     r14, r8
 * jz      loc_140B01D66
 * mov     r13, [rsp+0B70h+var_B18]
 * jmp     short loc_140B014ED
 * xor     eax, eax
 * test    dword ptr [r13+24h], 2000000h
 * mov     r12d, eax
 * mov     [rbp+0A70h+var_ACC], eax
 * jnz     short loc_140B01512
 * mov     eax, [r13+0]
 * cmp     eax, 54494E49h
 * jnz     short loc_140B0151E
 * cmp     dword ptr [r13+4], 4742444Bh
 * jnz     short loc_140B0154A
 * mov     r12d, r15d
 * mov     [rbp+0A70h+var_ACC], r15d
 * jmp     loc_140B0164B
 * cmp     eax, 45474150h
 * jnz     short loc_140B0154A
 * movzx   eax, word ptr [r13+4]
 * mov     ecx, 7877h
 * cmp     ax, cx
 * jz      short loc_140B01512
 * mov     ecx, 7277h
 * cmp     ax, cx
 * jz      short loc_140B01512
 * mov     ecx, 7777h
 * cmp     ax, cx
 * jnz     short loc_140B0155D
 * jmp     short loc_140B01512
 * cmp     eax, 41525245h
 * jnz     short loc_140B0155D
 * mov     eax, 4154h
 * cmp     [r13+4], ax
 * jz      short loc_140B01512
 * mov     rax, [rbp+0A70h+var_AC8]
 * mov     r10d, 7
 * mov     r11, [r11+938h]
 * mov     r8, r13
 * mov     rbx, [rax+940h]
 * mov     r14, [rax+948h]
 * mov     r9, [rax+930h]
 * movzx   edx, byte ptr [r8]
 * add     r8, r15
 * movzx   eax, byte ptr [r9]
 * add     r9, r15
 * cmp     rdx, rax
 * jnz     short loc_140B015A8
 * mov     eax, 0FFFFFFFFh
 * add     r10d, eax
 * jnz     short loc_140B01586
 * jmp     loc_140B0163C
 * mov     r8d, 8
 * mov     r9, r13
 * mov     rcx, [r9]
 * add     r9, 8
 * mov     rax, [r11]
 * add     r11, 8
 * cmp     rcx, rax
 * jnz     short loc_140B015F3
 * add     r8d, 0FFFFFFF8h
 * cmp     r8d, 8
 * jnb     short loc_140B015B1
 * test    r8d, r8d
 * jz      short loc_140B0163C
 * mov     r10d, 0FFFFFFFFh
 * movzx   edx, byte ptr [r9]
 * add     r9, r15
 * movzx   eax, byte ptr [r11]
 * add     r11, r15
 * cmp     rdx, rax
 * jnz     short loc_140B015F3
 * add     r8d, r10d
 * jnz     short loc_140B015D9
 * jmp     short loc_140B0163C
 * mov     r9d, 4
 * mov     r8, r13
 * mov     r10d, 0FFFFFFFFh
 * movzx   edx, byte ptr [r8]
 * add     r8, r15
 * movzx   eax, byte ptr [rbx]
 * add     rbx, r15
 * cmp     rdx, rax
 * jnz     short loc_140B0161B
 * add     r9d, r10d
 * jnz     short loc_140B01602
 * jmp     short loc_140B0163C
 * mov     r9d, 6
 * mov     r8, r13
 * movzx   edx, byte ptr [r8]
 * add     r8, r15
 * movzx   eax, byte ptr [r14]
 * add     r14, r15
 * cmp     rdx, rax
 * jnz     short loc_140B01643
 * add     r9d, r10d
 * jnz     short loc_140B01624
 * mov     r12d, r15d
 * mov     [rbp+0A70h+var_ACC], r15d
 * mov     r14, [rbp+0A70h+var_A70]
 * mov     r11, [rbp+0A70h+var_AC8]
 * mov     ecx, [r13+24h]
 * xor     eax, eax
 * test    ecx, ecx
 * jns     short loc_140B0165E
 * mov     r12d, r15d
 * mov     [rbp+0A70h+var_ACC], r15d
 * jmp     short loc_140B01663
 * test    r12d, r12d
 * jz      short loc_140B0168A
 * cmp     dword ptr [r13+0], 54494E49h
 * jnz     short loc_140B0168A
 * cmp     dword ptr [r13+4], 4742444Bh
 * jnz     short loc_140B0168A
 * test    dword ptr [r11+994h], 2000h
 * cmovnz  r12d, eax
 * mov     [rbp+0A70h+var_ACC], r12d
 * test    dword ptr [r11+994h], 4000h
 * mov     r9, [rbp+0A70h+var_AF0]
 * jz      short loc_140B016BA
 * bt      ecx, 1Dh
 * jnb     short loc_140B016BA
 * cmp     r9, [r11+5E0h]
 * jz      short loc_140B016B3
 * cmp     r9, [r11+5E8h]
 * jnz     short loc_140B016BA
 * mov     r12d, r15d
 * mov     [rbp+0A70h+var_ACC], r15d
 * mov     edx, [r13+0Ch]
 * mov     r15d, [r13+10h]
 * mov     eax, [r13+8]
 * cmp     r15d, eax
 * mov     r8, [rbp+0A70h+var_AB0]
 * mov     r10, [rbp+0A70h+var_A98]
 * cmovbe  r15d, eax
 * add     r15d, edx
 * mov     dword ptr [rbp+0A70h+var_AD8], edx
 * xor     ebx, ebx
 * mov     [rsp+0B70h+var_B00], r15d
 * mov     dword ptr [rbp+0A70h+arg_8], edx
 * cmp     r10, r8
 * jz      loc_140B018B0
 * mov     eax, [r10]
 * mov     ecx, [r10+4]
 * mov     r13d, ecx
 * cmp     eax, edx
 * jbe     loc_140B018B5
 * mov     dword ptr [rbp+0A70h+arg_8], edx
 * cmp     ecx, r15d
 * ja      loc_140B018C1
 * mov     dword ptr [rbp+0A70h+arg_8], edx
 * test    r12d, r12d
 * jnz     loc_140B018F5
 * mov     [r14], edx
 * lea     r8, [rbp+0A70h+var_790]
 * mov     [r14+4], eax
 * lea     r14, [r9+rdx]
 * mov     r9d, eax
 * mov     dword ptr [rbp+0A70h+arg_8], eax
 * sub     r9d, edx
 * lea     rdx, [rbp+0A70h+var_910]
 * mov     r11d, r9d
 * add     r11, r14
 * xor     eax, eax
 * mov     r10d, eax
 * mov     rcx, [r8]
 * mov     eax, [rdx]
 * add     rax, rcx
 * cmp     r14, rax
 * jnb     short loc_140B01767
 * cmp     r11, rcx
 * ja      loc_140B018A0
 * inc     r10d
 * add     r8, 8
 * add     rdx, 4
 * cmp     r10d, 6
 * jb      short loc_140B01751
 * mov     rax, [rbp+0A70h+var_AC8]
 * mov     rbx, r14
 * add     [rax+828h], r9d
 * mov     r12d, [rax+814h]
 * mov     r15, [rax+818h]
 * mov     rax, r14
 * cmp     r14, r11
 * jnb     short loc_140B017AC
 * mov     ecx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rcx
 * cmp     rax, r11
 * jb      short loc_140B017A1
 * mov     r10d, r9d
 * mov     r8, r15
 * shr     r10d, 7
 * mov     r11d, 1
 * test    r10d, r10d
 * jz      short loc_140B0182E
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [rbx]
 * mov     ecx, r12d
 * rol     r8, cl
 * xor     r8, [rbx+8]
 * add     rbx, 10h
 * rol     r8, cl
 * sub     rax, r11
 * jnz     short loc_140B017D0
 * mov     rcx, rbx
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * mov     [rbp+0A70h+var_618], rdx
 * xor     edx, eax
 * xor     r12d, edx
 * mov     edx, 0FFFFFFFFh
 * and     r12d, 3Fh
 * cmovz   r12d, r11d
 * add     r10d, edx
 * jnz     short loc_140B017CB
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * jmp     short loc_140B01833
 * mov     edx, 0FFFFFFFFh
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140B0185A
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [rbx]
 * mov     ecx, r12d
 * rol     r8, cl
 * add     rbx, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140B01844
 * test    r9d, r9d
 * jz      short loc_140B01873
 * movzx   eax, byte ptr [rbx]
 * mov     ecx, r12d
 * xor     r8, rax
 * add     rbx, r11
 * rol     r8, cl
 * add     r9d, edx
 * jnz     short loc_140B0185F
 * mov     rax, r8
 * shr     rax, 1Fh
 * xor     ebx, ebx
 * jmp     short loc_140B01885
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B0187E
 * mov     rax, [rbp+0A70h+var_A70]
 * btr     r8d, 1Fh
 * mov     r15d, [rsp+0B70h+var_B00]
 * mov     r12d, [rbp+0A70h+var_ACC]
 * mov     [rax+8], r8d
 * mov     ecx, dword ptr [rbp+0A70h+arg_8]
 * mov     r11, [rbp+0A70h+var_AC8]
 * mov     r8, [rbp+0A70h+var_AB0]
 * jmp     short loc_140B018C3
 * mov     eax, ebx
 * mov     r13d, ebx
 * mov     ecx, edx
 * cmp     eax, edx
 * jb      loc_140B01B50
 * jmp     short loc_140B018C3
 * mov     ecx, edx
 * cmp     r13d, r15d
 * mov     r13, [rbp+0A70h+var_A98]
 * ja      loc_140B01B5F
 * cmp     r13, r8
 * jz      loc_140B01B5F
 * mov     r10, r13
 * mov     rax, [rsp+0B70h+var_B08]
 * mov     r13d, [rax+4]
 * cmp     r13d, r15d
 * ja      loc_140B01B5B
 * mov     ecx, 0Ch
 * jmp     short loc_140B018FD
 * mov     ecx, edx
 * jmp     short loc_140B018DC
 * mov     r11, [rbp+0A70h+var_AC8]
 * cmp     rax, r8
 * jz      loc_140B01B55
 * test    r12d, r12d
 * jz      short loc_140B01913
 * mov     r8b, 80h
 * jmp     loc_140B01B15
 * mov     r15d, [rax]
 * mov     ebx, [r10+4]
 * mov     dword ptr [rbp+0A70h+arg_8], r15d
 * cmp     r15d, ebx
 * jnb     short loc_140B0198B
 * xor     eax, eax
 * test    dword ptr [r11+990h], 200000h
 * jz      loc_140B0F202
 * cmp     [r11+8F8h], eax
 * jnz     short loc_140B0198B
 * mov     rcx, [rbp+0A70h+var_AF0]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, r11
 * xor     edx, edx
 * mov     [r11+900h], rax
 * xor     eax, eax
 * mov     [r11+908h], rax
 * mov     eax, 1
 * mov     qword ptr [r11+910h], 10Fh
 * mov     [r11+918h], rcx
 * mov     rcx, r11
 * mov     [r11+8F8h], eax
 * call    $$ba
 * mov     r14, rbx
 * lea     rdx, [rbp+0A70h+var_910]
 * add     r14, [rbp+0A70h+var_AF0]
 * lea     r8, [rbp+0A70h+var_790]
 * mov     r9d, r15d
 * sub     r9d, ebx
 * mov     ebx, r9d
 * add     rbx, r14
 * xor     eax, eax
 * mov     r10d, eax
 * mov     rcx, [r8]
 * mov     eax, [rdx]
 * add     rax, rcx
 * cmp     r14, rax
 * jnb     short loc_140B019C7
 * cmp     rbx, rcx
 * ja      loc_140B01B02
 * mov     eax, 4
 * inc     r10d
 * add     rdx, rax
 * add     r8, 8
 * cmp     r10d, 6
 * jb      short loc_140B019B1
 * cmp     r9d, eax
 * jb      loc_140B01B02
 * mov     rax, [rbp+0A70h+var_AC8]
 * mov     r11, r14
 * add     [rax+828h], r9d
 * mov     r15d, [rax+814h]
 * mov     r12, [rax+818h]
 * mov     rax, r14
 * cmp     r14, rbx
 * jnb     short loc_140B01A19
 * mov     ecx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rcx
 * cmp     rax, rbx
 * jb      short loc_140B01A0E
 * mov     r10d, r9d
 * mov     r8, r12
 * shr     r10d, 7
 * mov     ebx, 1
 * test    r10d, r10d
 * jz      short loc_140B01A9B
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r11]
 * mov     ecx, r15d
 * rol     r8, cl
 * xor     r8, [r11+8]
 * add     r11, 10h
 * rol     r8, cl
 * sub     rax, rbx
 * jnz     short loc_140B01A3C
 * mov     rcx, r11
 * sub     rcx, r14
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r15d, edx
 * mov     [rbp+0A70h+var_610], rdx
 * xor     r15d, eax
 * mov     edx, 0FFFFFFFFh
 * and     r15d, 3Fh
 * cmovz   r15d, ebx
 * add     r10d, edx
 * jnz     short loc_140B01A37
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * jmp     short loc_140B01AA0
 * mov     edx, 0FFFFFFFFh
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140B01AC7
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r11]
 * mov     ecx, r15d
 * rol     r8, cl
 * add     r11, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, rbx
 * jnz     short loc_140B01AB1
 * test    r9d, r9d
 * jz      short loc_140B01AE1
 * movzx   eax, byte ptr [r11]
 * mov     ecx, r15d
 * xor     r8, rax
 * add     r11, rbx
 * rol     r8, cl
 * add     r9d, edx
 * jnz     short loc_140B01ACC
 * mov     rax, r8
 * shr     rax, 7
 * xor     ebx, ebx
 * jmp     short loc_140B01AF3
 * xor     r8b, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140B01AEC
 * mov     r12d, [rbp+0A70h+var_ACC]
 * and     r8b, 7Fh
 * jmp     short loc_140B01B07
 * xor     ebx, ebx
 * mov     r8b, 80h
 * mov     r10, [rbp+0A70h+var_A98]
 * mov     ecx, 0Ch
 * mov     r15d, [rsp+0B70h+var_B00]
 * mov     rax, [rbp+0A70h+var_AE8]
 * add     r10, rcx
 * inc     [rbp+0A70h+var_AE8]
 * mov     [rbp+0A70h+var_A98], r10
 * mov     [rax], r8b
 * mov     rax, [rsp+0B70h+var_B08]
 * mov     r8, [rbp+0A70h+var_AB0]
 * add     rax, rcx
 * mov     [rsp+0B70h+var_B08], rax
 * cmp     rax, r8
 * jz      short loc_140B01B41
 * mov     r13d, [rax+4]
 * cmp     r13d, r15d
 * jbe     loc_140B018F9
 * mov     ecx, dword ptr [rbp+0A70h+arg_8]
 * mov     r13, r10
 * jmp     short loc_140B01B5F
 * mov     ecx, dword ptr [rbp+0A70h+arg_8]
 * mov     r13, [rbp+0A70h+var_A98]
 * mov     r14, [rbp+0A70h+var_A70]
 * test    r12d, r12d
 * jnz     loc_140B01CE9
 * cmp     ecx, r15d
 * jz      loc_140B01CE9
 * mov     rbx, [rbp+0A70h+var_AF0]
 * lea     rdx, [rbp+0A70h+var_910]
 * mov     [r14+0Ch], ecx
 * lea     r8, [rbp+0A70h+var_790]
 * mov     [r14+10h], r15d
 * mov     r9d, r15d
 * mov     eax, [r14+0Ch]
 * sub     r9d, eax
 * add     rbx, rax
 * mov     r11d, r9d
 * add     r11, rbx
 * xor     eax, eax
 * mov     r10d, eax
 * lea     r12d, [rax+1]
 * mov     rcx, [r8]
 * mov     eax, [rdx]
 * add     rax, rcx
 * cmp     rbx, rax
 * jnb     short loc_140B01BC1
 * cmp     r11, rcx
 * ja      loc_140B01CE9
 * add     r10d, r12d
 * add     r8, 8
 * add     rdx, 4
 * cmp     r10d, 6
 * jb      short loc_140B01BAB
 * mov     rax, [rbp+0A70h+var_AC8]
 * mov     r10, rbx
 * add     [rax+828h], r9d
 * mov     r14d, [rax+814h]
 * mov     r15, [rax+818h]
 * mov     rax, rbx
 * cmp     rbx, r11
 * jnb     short loc_140B01C06
 * mov     ecx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rcx
 * cmp     rax, r11
 * jb      short loc_140B01BFB
 * mov     r11d, r9d
 * mov     r8, r15
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140B01C80
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r14d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, r12
 * jnz     short loc_140B01C24
 * mov     rcx, r10
 * sub     rcx, rbx
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r14d, edx
 * mov     [rbp+0A70h+var_608], rdx
 * xor     r14d, eax
 * mov     edx, 0FFFFFFFFh
 * and     r14d, 3Fh
 * cmovz   r14d, r12d
 * add     r11d, edx
 * jnz     short loc_140B01C1F
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     r13, [rbp+0A70h+var_A98]
 * jmp     short loc_140B01C85
 * mov     edx, 0FFFFFFFFh
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140B01CAC
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r14d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140B01C96
 * test    r9d, r9d
 * jz      short loc_140B01CC6
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r14d
 * xor     r8, rax
 * add     r10, r12
 * rol     r8, cl
 * add     r9d, edx
 * jnz     short loc_140B01CB1
 * mov     rax, r8
 * jmp     short loc_140B01CCE
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B01CCB
 * mov     r14, [rbp+0A70h+var_A70]
 * btr     r8d, 1Fh
 * mov     r15d, [rsp+0B70h+var_B00]
 * mov     [r14+14h], r8d
 * mov     rdx, [rbp+0A70h+var_AB0]
 * cmp     r13, rdx
 * jz      short loc_140B01D37
 * mov     eax, [r13+0]
 * mov     ecx, [r13+4]
 * cmp     eax, dword ptr [rbp+0A70h+var_AD8]
 * jb      short loc_140B01D37
 * cmp     ecx, r15d
 * ja      short loc_140B01D37
 * mov     r8, [rsp+0B70h+var_B08]
 * cmp     r8, rdx
 * jz      short loc_140B01D2B
 * mov     rax, [rbp+0A70h+var_AE8]
 * mov     byte ptr [rax], 80h
 * inc     rax
 * mov     [rbp+0A70h+var_AE8], rax
 * mov     eax, 0Ch
 * add     r8, rax
 * mov     [rsp+0B70h+var_B08], r8
 * jmp     short loc_140B01D30
 * mov     eax, 0Ch
 * add     r13, rax
 * mov     [rbp+0A70h+var_A98], r13
 * mov     r13, [rsp+0B70h+var_B18]
 * add     r14, 18h
 * mov     r11, [rbp+0A70h+var_AC8]
 * add     r13, 28h ; '('
 * mov     r15d, 1
 * mov     [rbp+0A70h+var_A70], r14
 * mov     [rsp+0B70h+var_B18], r13
 * cmp     r14, [rsp+0B70h+var_AF8]
 * jnz     loc_140B014EB
 * mov     rbx, [rbp+0A70h+var_A48]
 * mov     [rbp+0A70h+var_A30], rbx
 * xor     eax, eax
 * mov     ecx, eax
 * mov     rbx, [rbp+0A70h+var_AB8]
 * mov     rdx, [rsp+0B70h+var_B20]
 * mov     r8d, 80000000h
 * mov     rax, [rbp+0A70h+var_A30]
 * sub     rax, rsi
 * mov     rsi, [rbp+0A70h+var_A30]
 * add     rdx, rax
 * mov     [rsp+0B70h+var_B10], rsi
 * lea     eax, [rcx+r8]
 * mov     [rsp+0B70h+var_B20], rdx
 * test    r8d, eax
 * jnz     short loc_140B01DA6
 * cmp     ecx, 0C000010Eh
 * jnz     short loc_140B01DAA
 * mov     [rdx+28h], rbx
 * mov     r13d, [rbp+0A70h+var_A8C]
 * mov     r12d, 1
 * jmp     loc_140B0220D
 * mov     rbx, r13
 * mov     [rbp+0A70h+var_A8C], eax
 * mov     r13, rax
 * mov     r15d, eax
 * mov     r12d, eax
 * mov     [rbp+0A70h+var_A14], eax
 * mov     rax, [rsi+2F8h]
 * lea     r8, [rbp+0A70h+var_938]
 * lea     rdx, [rbp+0A70h+var_A14]
 * mov     ecx, r12d
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jz      loc_140B01F2F
 * mov     rax, [rsi+2D8h]
 * mov     rcx, [rbp+0A70h+var_938]
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jz      short loc_140B01DCB
 * mov     rax, [rsi+2E0h]
 * mov     edi, 1
 * add     r15d, edi
 * mov     rcx, r14
 * mov     [rbp+0A70h+var_A8C], r15d
 * call    KeGuardDispatchICall
 * mov     r15, rax
 * lea     rdx, [rbp+0A70h+var_600]
 * mov     rax, [rsi+208h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      short loc_140B01E60
 * mov     rax, [rsi+2E8h]
 * mov     rdx, r14
 * mov     rcx, [rbp+0A70h+var_938]
 * call    KeGuardDispatchICall
 * mov     r15d, [rbp+0A70h+var_A8C]
 * jmp     loc_140B01DCB
 * test    dword ptr [rsi+990h], 40000000h
 * jz      short loc_140B01EB5
 * mov     rcx, [rsi+0A80h]
 * mov     edx, 30h ; '0'
 * lea     r8d, [rdx-2Ah]
 * mov     rax, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rbx, 8
 * add     rcx, 8
 * sub     r8, rdi
 * jnz     short loc_140B01E7C
 * test    edx, edx
 * jz      short loc_140B01EAE
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rbx]
 * add     rbx, rdi
 * mov     [rcx], al
 * add     rcx, rdi
 * add     edx, esi
 * jnz     short loc_140B01E9B
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rbx, [rsi+0A80h]
 * mov     [rbx+18h], r15
 * mov     rax, [rsi+588h]
 * mov     [rax], rbx
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rax, [rsi+588h]
 * mov     [rax+8], r15
 * mov     dword ptr [rax+14h], 1000h
 * xor     eax, eax
 * cmp     [rsi+8F8h], eax
 * jnz     short loc_140B01F2F
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rbx
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rbx]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], r13
 * mov     [rsi+8F8h], edi
 * call    $$ba
 * mov     r15d, [rbp+0A70h+var_A8C]
 * mov     eax, 1
 * add     r12d, eax
 * add     r13, rax
 * mov     eax, 0
 * cmp     r12d, 3
 * jb      loc_140B01DC8
 * mov     r13d, r15d
 * lea     r12d, [rax+1]
 * jmp     loc_140B02206
 * mov     rbx, r13
 * mov     [rbp+0A70h+var_890], rax
 * mov     r13d, eax
 * mov     r15, cr8
 * mov     [rbp+0A70h+arg_8], r15
 * mov     eax, 0Ch
 * mov     cr8, rax
 * mov     rax, [rsi+308h]
 * lea     rcx, [rbp+0A70h+var_890]
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140B020BA
 * mov     rax, [rsi+208h]
 * lea     rdx, [rbp+0A70h+var_5F8]
 * mov     rcx, r14
 * add     r13d, r12d
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140B0208D
 * test    dword ptr [rsi+990h], 40000000h
 * jz      short loc_140B0200E
 * mov     rcx, [rsi+0A80h]
 * lea     edx, [rax+30h]
 * lea     r8d, [rax+6]
 * mov     rax, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rbx, 8
 * add     rcx, 8
 * sub     r8, r12
 * jnz     short loc_140B01FD5
 * test    edx, edx
 * jz      short loc_140B02007
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rbx]
 * add     rbx, r12
 * mov     [rcx], al
 * add     rcx, r12
 * add     edx, esi
 * jnz     short loc_140B01FF4
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rbx, [rsi+0A80h]
 * mov     [rbx+18h], r14
 * mov     rax, [rsi+588h]
 * mov     [rax], rbx
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rax, [rsi+588h]
 * mov     [rax+8], r14
 * mov     dword ptr [rax+14h], 1000h
 * xor     eax, eax
 * cmp     [rsi+8F8h], eax
 * jnz     short loc_140B0208D
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rbx
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rbx]
 * mov     [rsi+910h], rax
 * mov     qword ptr [rsi+918h], 4
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * mov     rax, [rsi+308h]
 * lea     rcx, [rbp+0A70h+var_890]
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jnz     loc_140B01F99
 * mov     r15, [rbp+0A70h+arg_8]
 * mov     rdi, 0FFFFFFFFB8797400h
 * movzx   eax, r15b
 * mov     cr8, rax
 * jmp     loc_140B0220D
 * mov     [rbp+0A70h+var_8D0], rax
 * lea     rcx, [rbp+0A70h+var_8D0]
 * mov     rbx, r13
 * mov     r13d, eax
 * mov     rax, [rsi+300h]
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140B0220D
 * mov     rax, [rsi+208h]
 * lea     rdx, [rbp+0A70h+var_5F0]
 * mov     rcx, r14
 * add     r13d, r12d
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140B021E7
 * test    dword ptr [rsi+990h], 40000000h
 * jz      short loc_140B02168
 * mov     rcx, [rsi+0A80h]
 * lea     edx, [rax+30h]
 * lea     r8d, [rax+6]
 * mov     rax, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rbx, 8
 * add     rcx, 8
 * sub     r8, r12
 * jnz     short loc_140B0212F
 * test    edx, edx
 * jz      short loc_140B02161
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rbx]
 * add     rbx, r12
 * mov     [rcx], al
 * add     rcx, r12
 * add     edx, esi
 * jnz     short loc_140B0214E
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rbx, [rsi+0A80h]
 * mov     [rbx+18h], r14
 * mov     rax, [rsi+588h]
 * mov     [rax], rbx
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rax, [rsi+588h]
 * mov     [rax+8], r14
 * mov     dword ptr [rax+14h], 1000h
 * xor     eax, eax
 * cmp     [rsi+8F8h], eax
 * jnz     short loc_140B021E7
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rbx
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rbx]
 * mov     [rsi+910h], rax
 * mov     qword ptr [rsi+918h], 3
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * mov     rax, [rsi+300h]
 * lea     rcx, [rbp+0A70h+var_8D0]
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jnz     loc_140B020F3
 * mov     rdi, 0FFFFFFFFB8797400h
 * shl     r13d, 0Ch
 * add     [rsi+828h], r13d
 * mov     eax, [rsi+828h]
 * add     [rsi+824h], r12d
 * cmp     eax, [rsi+82Ch]
 * jge     short loc_140B02243
 * mov     r13, [rsp+0B70h+var_B20]
 * mov     r11d, 40000000h
 * jmp     loc_140AFFB9C
 * mov     [rsi+824h], eax
 * mov     [rsp+0B70h+var_B10], rsi
 * jmp     loc_140AFD148
 * mov     edx, [r13+2Ch]
 * lea     rcx, [rbp+0A70h+var_2F0]
 * mov     rax, [rsi+1A0h]
 * mov     ebx, [r13+28h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1D0h]
 * lea     rdx, [rbp+0A70h+var_1A0]
 * lea     rcx, [rbp+0A70h+var_2F0]
 * call    KeGuardDispatchICall
 * test    ebx, ebx
 * mov     rbx, cr4
 * jnz     short loc_140B0228C
 * mov     rbx, cr0
 * lea     rcx, [rbp+0A70h+var_1A0]
 * mov     rax, [rsi+198h]
 * call    KeGuardDispatchICall
 * mov     r8, [r13+18h]
 * mov     rdx, [r13+20h]
 * and     r8, rbx
 * cmp     r8, rdx
 * jz      loc_140AFD39B
 * mov     eax, [r13+28h]
 * mov     ecx, [r13+2Ch]
 * shl     rcx, 20h
 * or      rcx, rax
 * xor     eax, eax
 * cmp     [rsi+8F8h], eax
 * jnz     loc_140AFD050
 * mov     rax, [rsi+588h]
 * xor     rdx, r8
 * mov     [rax+18h], rdx
 * jmp     loc_140AFD3D3
 * cmp     dword ptr [rsi+958h], 0Bh
 * jnz     loc_140AFD39B
 * add     dword ptr [rsi+828h], 100h
 * mov     r15, [rsi+580h]
 * mov     rax, [rsi+2D8h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140AFD050
 * mov     rax, [rsi+2E0h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * xor     r8d, r8d
 * mov     rax, [r13+18h]
 * test    rax, rax
 * jz      short loc_140B023A6
 * lea     r12d, [r8+1]
 * cmp     rax, rbx
 * jz      loc_140B0242F
 * cmp     [rsi+8F8h], r8d
 * jnz     loc_140B0242F
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rbx
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * jmp     loc_140B0242F
 * mov     eax, [rsi+974h]
 * mov     rcx, [rsi+978h]
 * test    rax, rax
 * jz      short loc_140B023C9
 * lea     rdx, [rax-1]
 * add     rdx, rcx
 * cmp     rbx, rcx
 * jb      short loc_140B023C9
 * cmp     rbx, rdx
 * jbe     short loc_140B02425
 * mov     r12d, 1
 * cmp     [rsi+8F8h], r8d
 * jnz     short loc_140B0242B
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rbx
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * jmp     short loc_140B0242B
 * mov     r12d, 1
 * mov     [r13+18h], rbx
 * mov     rax, [rsi+2E8h]
 * mov     rdx, r14
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * jmp     loc_140AFD148
 * xor     eax, eax
 * lea     r12d, [rax+1]
 * cmp     [rsi+980h], rax
 * jz      loc_140B02905
 * mov     ecx, [rsi+994h]
 * mov     eax, ecx
 * shr     eax, 2
 * and     eax, r12d
 * jnz     loc_140B02903
 * xor     edx, edx
 * cmp     [rsi+824h], edx
 * jnz     short loc_140B0248D
 * lea     eax, ds:0[rcx*8]
 * xor     eax, ecx
 * and     eax, 20h
 * xor     eax, ecx
 * mov     [rsi+994h], eax
 * jmp     short loc_140B024A8
 * shr     ecx, 5
 * and     ecx, r12d
 * cmp     eax, ecx
 * jz      short loc_140B024A8
 * mov     [rsi+824h], edx
 * jmp     loc_140AFD148
 * mov     r12d, 1
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+828h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+814h]
 * mov     r15, [rsi+818h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140B024E4
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B024D9
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140B02561
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140B02502
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+0A70h+var_5E8], rdx
 * xor     r10d, eax
 * mov     edx, 0FFFFFFFFh
 * and     r10d, 3Fh
 * cmovz   r10d, r12d
 * add     r11d, edx
 * jnz     short loc_140B024FD
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * jmp     short loc_140B02566
 * mov     edx, 0FFFFFFFFh
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140B0258D
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140B02577
 * test    r8d, r8d
 * jz      short loc_140B025A7
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, r12
 * rol     rbx, cl
 * add     r8d, edx
 * jnz     short loc_140B02592
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     ecx, ecx
 * jmp     short loc_140B025B8
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B025B2
 * btr     ebx, 1Fh
 * cmp     ebx, [r13+14h]
 * jz      loc_140B0272C
 * lock or [rsp+0B70h+var_B70], ecx
 * mov     eax, [r13+18h]
 * test    r12b, al
 * jz      short loc_140B025E9
 * mov     rax, [rsi+578h]
 * mov     cl, [rax]
 * test    cl, cl
 * jnz     loc_140B0272C
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140B026B3
 * mov     eax, [rsi+994h]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140B026B3
 * mov     r12, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rbp+0A70h+arg_8], rax
 * lea     r13, [r14-1]
 * movzx   r15d, r12b
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140B0267D
 * mov     eax, 1
 * cmp     r12b, al
 * ja      short loc_140B02681
 * movzx   r15d, r12b
 * mov     cr8, r15
 * mov     al, [r14]
 * mov     rax, cr8
 * mov     eax, 2
 * mov     cr8, rax
 * jmp     short loc_140B02641
 * test    eax, eax
 * js      short loc_140B026A4
 * mov     r8d, 1000h
 * add     r14, r8
 * add     r13, r8
 * cmp     r13, [rbp+0A70h+arg_8]
 * jnz     short loc_140B0263D
 * mov     cr8, r15
 * mov     r13, [rsp+0B70h+var_B20]
 * jmp     loc_140B0272C
 * mov     cr8, r15
 * mov     r13, [rsp+0B70h+var_B20]
 * mov     r12d, 1
 * mov     eax, [r13+14h]
 * xor     r14d, r14d
 * cmp     [rsi+8F8h], r14d
 * jnz     short loc_140B0272C
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * xor     eax, eax
 * mov     rcx, [r13+8]
 * cmp     [rsi+8F8h], eax
 * jnz     short loc_140B0272C
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rcx
 * mov     rcx, rsi
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * xor     eax, eax
 * test    dword ptr [rsi+990h], 40000000h
 * jz      loc_140AFD050
 * mov     r8d, [r13+10h]
 * test    r8d, r8d
 * jz      loc_140AFD050
 * mov     rdx, [r13+8]
 * lea     r9, [rbp+0A70h+var_2D8]
 * mov     rcx, rsi
 * call    sub_1403F4CBC
 * mov     r8d, 10h
 * lea     r9, [r13+1Ch]
 * lea     r10, [rbp+0A70h+var_2D8]
 * mov     rcx, [r10]
 * add     r10, 8
 * mov     rax, [r9]
 * add     r9, 8
 * cmp     rcx, rax
 * jnz     short loc_140B027BD
 * add     r8d, 0FFFFFFF8h
 * cmp     r8d, 8
 * jnb     short loc_140B0276F
 * test    r8d, r8d
 * jz      loc_140B028F3
 * mov     r11d, 1
 * movzx   edx, byte ptr [r10]
 * add     r10, r11
 * movzx   eax, byte ptr [r9]
 * add     r9, r11
 * cmp     rdx, rax
 * jnz     short loc_140B027C3
 * mov     eax, 0FFFFFFFFh
 * add     r8d, eax
 * jnz     short loc_140B0279B
 * jmp     loc_140B028F3
 * mov     r11d, 1
 * xor     eax, eax
 * lock or [rsp+0B70h+var_B70], eax
 * mov     eax, [r13+18h]
 * test    r11b, al
 * jz      short loc_140B027E3
 * mov     rax, [rsi+578h]
 * mov     cl, [rax]
 * test    cl, cl
 * jnz     loc_140B028F3
 * mov     edx, [r13+10h]
 * mov     rcx, [r13+8]
 * test    rdx, rdx
 * jz      loc_140B0289E
 * mov     eax, [rsi+994h]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140B0289E
 * mov     r15, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     rbx, rcx
 * lea     r13, [rdx-1]
 * and     rbx, 0FFFFFFFFFFFFF000h
 * add     r13, rcx
 * or      r13, 0FFFh
 * lea     r12, [rbx-1]
 * movzx   r14d, r15b
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140B02870
 * mov     eax, 1
 * cmp     r15b, al
 * ja      short loc_140B02874
 * movzx   r14d, r15b
 * mov     cr8, r14
 * mov     al, [rbx]
 * mov     rax, cr8
 * mov     eax, 2
 * mov     cr8, rax
 * jmp     short loc_140B02835
 * test    eax, eax
 * js      short loc_140B0288B
 * mov     r8d, 1000h
 * add     rbx, r8
 * add     r12, r8
 * cmp     r12, r13
 * jnz     short loc_140B02831
 * mov     cr8, r14
 * jmp     short loc_140B028F3
 * mov     cr8, r14
 * mov     r13, [rsp+0B70h+var_B20]
 * mov     r11d, 1
 * mov     rcx, [r13+8]
 * xor     eax, eax
 * cmp     [rsi+8F8h], eax
 * jnz     short loc_140B028F3
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rcx
 * mov     rcx, rsi
 * mov     [rsi+8F8h], r11d
 * call    $$ba
 * mov     rax, [rsp+0B70h+var_B20]
 * mov     eax, [rax+10h]
 * shl     eax, 4
 * jmp     loc_140AFE09C
 * xor     eax, eax
 * mov     [rsi+824h], eax
 * jmp     loc_140AFD148
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+828h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+814h]
 * mov     r15, [rsi+818h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140B0294C
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B02941
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * mov     r12d, 0FFFFFFFFh
 * test    r11d, r11d
 * jz      short loc_140B029D2
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140B02975
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+0A70h+var_5E0], rdx
 * xor     r10d, eax
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, r12d
 * jnz     short loc_140B02970
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140B029F9
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140B029E3
 * test    r8d, r8d
 * jz      short loc_140B02A13
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, r12d
 * jnz     short loc_140B029FE
 * mov     rax, rbx
 * jmp     short loc_140B02A1A
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B02A18
 * btr     ebx, 1Fh
 * mov     r12d, eax
 * cmp     ebx, [r13+14h]
 * jz      loc_140B02B97
 * cmp     [r13+0], eax
 * jnz     short loc_140B02A42
 * cmp     [r13+18h], eax
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140B02B1C
 * mov     eax, [rsi+994h]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140B02B1C
 * mov     r13, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+0B70h+var_AF8], rax
 * lea     rax, [r14-1]
 * mov     [rbp+0A70h+arg_8], rax
 * movzx   r15d, r13b
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140B02AE0
 * test    r12d, r12d
 * jnz     short loc_140B02B13
 * lea     eax, [r12+1]
 * cmp     r13b, al
 * ja      short loc_140B02AE4
 * movzx   r15d, r13b
 * mov     cr8, r15
 * mov     al, [r14]
 * mov     rax, cr8
 * lea     eax, [r12+2]
 * mov     cr8, rax
 * jmp     short loc_140B02A9F
 * test    eax, eax
 * js      short loc_140B02B13
 * mov     rax, [rbp+0A70h+arg_8]
 * mov     r8d, 1000h
 * add     rax, r8
 * add     r14, r8
 * mov     [rbp+0A70h+arg_8], rax
 * cmp     rax, [rsp+0B70h+var_AF8]
 * jnz     short loc_140B02A9B
 * mov     cr8, r15
 * mov     r13, [rsp+0B70h+var_B20]
 * jmp     loc_140B02B97
 * mov     cr8, r15
 * mov     r13, [rsp+0B70h+var_B20]
 * mov     eax, [r13+14h]
 * xor     ecx, ecx
 * cmp     [rsi+8F8h], ecx
 * jnz     short loc_140B02B97
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * xor     eax, eax
 * mov     rcx, [r13+8]
 * cmp     [rsi+8F8h], eax
 * jnz     short loc_140B02B97
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     eax, 1
 * mov     [rsi+918h], rcx
 * mov     rcx, rsi
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * mov     eax, [r13+10h]
 * mov     r12, [r13+8]
 * shr     eax, 4
 * mov     [rbp+0A70h+arg_8], r12
 * test    eax, eax
 * jz      loc_140AFD39B
 * mov     rdi, [rsp+0B70h+var_B20]
 * mov     r13d, eax
 * mov     [rsp+0B70h+var_B18], r13
 * mov     rax, [r12]
 * lea     rdx, [rbp+0A70h+var_8B0]
 * mov     rbx, rdi
 * mov     r15, [rax]
 * xor     eax, eax
 * mov     [rbp+0A70h+var_8B0], rax
 * mov     rcx, r15
 * mov     rax, [rsi+310h]
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140B02D23
 * mov     r13d, 6
 * xor     r12d, r12d
 * mov     rdi, 0B3B74BDEE4453415h
 * mov     rax, [rsi+208h]
 * lea     rdx, [rbp+0A70h+var_5D8]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140B02CF0
 * test    dword ptr [rsi+990h], 40000000h
 * lea     r9d, [rax+1]
 * jz      short loc_140B02C7B
 * mov     rcx, [rsi+0A80h]
 * lea     edx, [rax+30h]
 * mov     r8, r13
 * mov     rax, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rbx, 8
 * add     rcx, 8
 * sub     r8, r9
 * jnz     short loc_140B02C42
 * test    edx, edx
 * jz      short loc_140B02C74
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rbx]
 * add     rbx, r9
 * mov     [rcx], al
 * add     rcx, r9
 * add     edx, esi
 * jnz     short loc_140B02C61
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rbx, [rsi+0A80h]
 * mov     [rbx+18h], r14
 * mov     [rbx+20h], r15
 * mov     rax, [rsi+588h]
 * mov     [rax], rbx
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rax, [rsi+588h]
 * mov     [rax+8], r14
 * mov     dword ptr [rax+14h], 1000h
 * cmp     [rsi+8F8h], r12d
 * jnz     short loc_140B02CF0
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * lea     rax, [rbx+rdi]
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rbx]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], r13
 * mov     [rsi+8F8h], r9d
 * call    $$ba
 * mov     rax, [rsi+310h]
 * lea     rdx, [rbp+0A70h+var_8B0]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jnz     loc_140B02C06
 * mov     r12, [rbp+0A70h+arg_8]
 * mov     r13, [rsp+0B70h+var_B18]
 * mov     rdi, [rsp+0B70h+var_B20]
 * add     r12, 10h
 * sub     r13, 1
 * mov     [rbp+0A70h+arg_8], r12
 * mov     [rsp+0B70h+var_B18], r13
 * jnz     loc_140B02BBE
 * mov     rdi, 0FFFFFFFFB8797400h
 * jmp     loc_140AFD39B
 * mov     eax, 28h ; '('
 * cmp     r10d, eax
 * jg      loc_140B0502E
 * jz      short loc_140B02DB1
 * mov     ecx, r10d
 * sub     ecx, 1Eh
 * jz      loc_140B04893
 * sub     ecx, 1
 * jz      loc_140B03C4D
 * sub     ecx, 1
 * jz      loc_140B03C3D
 * sub     ecx, 1
 * jz      loc_140B03C2D
 * lea     r14d, [rax-26h]
 * sub     ecx, r14d
 * jz      loc_140B034D5
 * sub     ecx, 1
 * jz      loc_140B02FBF
 * sub     ecx, 1
 * jz      loc_140B02F49
 * sub     ecx, 1
 * jz      loc_140B02EFD
 * cmp     ecx, 1
 * jnz     loc_140B050E7
 * mov     eax, [r13+24h]
 * add     [rsi+828h], eax
 * mov     ebx, [r13+20h]
 * mov     r9d, [r13+24h]
 * add     rbx, rsi
 * mov     r11d, [rsi+814h]
 * mov     r10, rbx
 * mov     r15, [rsi+818h]
 * mov     rax, rbx
 * lea     rcx, [rbx+r9]
 * cmp     rbx, rcx
 * jnb     short loc_140B02DF3
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B02DE8
 * mov     r14d, r9d
 * mov     r8, r15
 * shr     r14d, 7
 * mov     r12d, 1
 * test    r14d, r14d
 * jz      short loc_140B02E79
 * mov     edi, 0FFFFFFFFh
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, r12
 * jnz     short loc_140B02E1C
 * mov     rcx, r10
 * sub     rcx, rbx
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r11d, edx
 * mov     [rbp+0A70h+var_540], rdx
 * xor     r11d, eax
 * and     r11d, 3Fh
 * cmovz   r11d, r12d
 * add     r14d, edi
 * jnz     short loc_140B02E17
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r13, [rsp+0B70h+var_B20]
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140B02EA0
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140B02E8A
 * test    r9d, r9d
 * jz      short loc_140B02EC4
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r10, r12
 * rol     r8, cl
 * add     r9d, esi
 * jnz     short loc_140B02EAA
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rcx, [r13+18h]
 * cmp     r8, rcx
 * jz      loc_140AFD148
 * mov     eax, [rsi+8F8h]
 * test    eax, eax
 * jnz     short loc_140B02EEF
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * mov     eax, [rsi+8F8h]
 * mov     ecx, [r13+20h]
 * add     rcx, rsi
 * test    eax, eax
 * jmp     loc_140B06797
 * mov     edx, [r13+2Ch]
 * lea     rcx, [rbp+0A70h+var_2C8]
 * mov     rax, [rsi+1A0h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1D0h]
 * lea     rdx, [rbp+0A70h+var_2B8]
 * lea     rcx, [rbp+0A70h+var_2C8]
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * xgetbv
 * shl     rdx, 20h
 * lea     rcx, [rbp+0A70h+var_2B8]
 * or      rdx, rax
 * mov     rbx, rdx
 * jmp     loc_140B02293
 * mov     eax, [rsi+994h]
 * test    r14b, al
 * jnz     loc_140AFD39B
 * mov     rax, [rsi+428h]
 * call    KeGuardDispatchICall
 * test    al, al
 * jz      loc_140AFD39B
 * xor     eax, eax
 * lea     r12d, [rax+1]
 * cmp     [rsi+8F8h], eax
 * jnz     loc_140AFD14A
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * xor     eax, eax
 * mov     [rsi+918h], rax
 * jmp     loc_140AFD421
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+828h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+814h]
 * mov     r15, [rsi+818h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140B02FFB
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B02FF0
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * mov     r12d, 0FFFFFFFFh
 * test    r11d, r11d
 * jz      short loc_140B03081
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140B03024
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+0A70h+var_5D0], rdx
 * xor     r10d, eax
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, r12d
 * jnz     short loc_140B0301F
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140B030A8
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140B03092
 * test    r8d, r8d
 * jz      short loc_140B030C2
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, r12d
 * jnz     short loc_140B030AD
 * mov     rax, rbx
 * jmp     short loc_140B030C9
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B030C7
 * btr     ebx, 1Fh
 * mov     r12d, eax
 * cmp     ebx, [r13+14h]
 * jz      loc_140B03242
 * cmp     [r13+0], eax
 * jnz     short loc_140B030F1
 * cmp     [r13+18h], eax
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140B031C5
 * mov     eax, [rsi+994h]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140B031C5
 * mov     r13, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+0B70h+var_AF8], rax
 * lea     rax, [r14-1]
 * mov     [rbp+0A70h+arg_8], rax
 * movzx   r15d, r13b
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140B0318F
 * test    r12d, r12d
 * jnz     short loc_140B031BC
 * lea     eax, [r12+1]
 * cmp     r13b, al
 * ja      short loc_140B03193
 * movzx   r15d, r13b
 * mov     cr8, r15
 * mov     al, [r14]
 * mov     rax, cr8
 * lea     eax, [r12+2]
 * mov     cr8, rax
 * jmp     short loc_140B0314E
 * test    eax, eax
 * js      short loc_140B031BC
 * mov     rax, [rbp+0A70h+arg_8]
 * mov     ecx, 1000h
 * add     rax, rcx
 * add     r14, rcx
 * mov     [rbp+0A70h+arg_8], rax
 * cmp     rax, [rsp+0B70h+var_AF8]
 * jnz     short loc_140B0314A
 * mov     cr8, r15
 * jmp     loc_140B03242
 * mov     cr8, r15
 * mov     r13, [rsp+0B70h+var_B20]
 * mov     eax, [r13+14h]
 * xor     r14d, r14d
 * cmp     [rsi+8F8h], r14d
 * jnz     short loc_140B03242
 * mov     ecx, eax
 * mov     eax, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     rcx, [r13+8]
 * cmp     [rsi+8F8h], r14d
 * jnz     short loc_140B03242
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * lea     eax, [r14+1]
 * mov     [rsi+918h], rcx
 * mov     rcx, rsi
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * mov     rcx, [rsi+538h]
 * mov     r15, cr8
 * mov     eax, 0Fh
 * mov     cr8, rax
 * mov     rax, [rsi+150h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+618h]
 * mov     r14, [rsp+0B70h+var_B20]
 * mov     rcx, [rax]
 * mov     eax, [rcx]
 * lea     rbx, [rcx+10h]
 * mov     r12b, [rcx+0Ch]
 * lea     rcx, [rax+rax*2]
 * lea     r13, [rbx+rcx*8]
 * mov     r8d, 18h
 * lea     r9, [r14+18h]
 * mov     r10, rbx
 * mov     rcx, [r10]
 * add     r10, 8
 * mov     rax, [r9]
 * add     r9, 8
 * cmp     rcx, rax
 * jnz     short loc_140B032D7
 * add     r8d, 0FFFFFFF8h
 * cmp     r8d, 8
 * jnb     short loc_140B03290
 * test    r8d, r8d
 * jz      short loc_140B032E0
 * mov     r11d, 1
 * movzx   edx, byte ptr [r10]
 * add     r10, r11
 * movzx   eax, byte ptr [r9]
 * add     r9, r11
 * cmp     rdx, rax
 * jnz     short loc_140B032D7
 * mov     eax, 0FFFFFFFFh
 * add     r8d, eax
 * jz      short loc_140B032E0
 * jmp     short loc_140B032B8
 * add     rbx, 18h
 * cmp     rbx, r13
 * jb      short loc_140B03283
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rcx, [rsi+538h]
 * mov     rax, [rsi+190h]
 * call    KeGuardDispatchICall
 * movzx   eax, r15b
 * mov     cr8, rax
 * xor     ecx, ecx
 * test    r12b, r12b
 * jz      loc_140B033C6
 * mov     eax, [rsi+994h]
 * lea     edx, [rcx+10h]
 * test    dl, al
 * jz      short loc_140B03373
 * cmp     [rsi+8F8h], ecx
 * jnz     short loc_140B03373
 * mov     rcx, [rsp+0B70h+var_B20]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     rcx, rsi
 * mov     [rsi+910h], rax
 * lea     eax, [rdx-0Fh]
 * mov     [rsi+918h], rax
 * xor     edx, edx
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * xor     ecx, ecx
 * mov     edx, 1
 * cmp     [r14+18h], rdx
 * jnz     short loc_140B033CB
 * mov     r12, [rsp+0B70h+var_B20]
 * mov     rcx, [rsi+538h]
 * mov     r15, cr8
 * mov     eax, 0Fh
 * mov     cr8, rax
 * mov     rax, [rsi+150h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+618h]
 * xor     r13d, r13d
 * mov     edx, r13d
 * mov     rcx, [rax]
 * mov     eax, [rcx]
 * lea     rbx, [rcx+10h]
 * lea     rcx, [rax+rax*2]
 * lea     r14, [rbx+rcx*8]
 * jmp     loc_140B03456
 * mov     edx, 1
 * cmp     rbx, r13
 * jnz     short loc_140B0337E
 * mov     r12, [rsp+0B70h+var_B20]
 * cmp     [rsi+8F8h], ecx
 * jnz     short loc_140B03383
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     rcx, rsi
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r12
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r12]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rbx
 * mov     [rsi+8F8h], edx
 * xor     edx, edx
 * call    $$ba
 * jmp     loc_140B03383
 * mov     rcx, [rbx+8]
 * cmp     rcx, rdx
 * jb      short loc_140B0345F
 * mov     rax, rcx
 * and     rax, 0FFFFFFFFFFFFF000h
 * cmp     rax, rcx
 * jnz     short loc_140B0345F
 * mov     eax, [rbx+10h]
 * add     rax, rcx
 * cmp     rax, rcx
 * jbe     short loc_140B0345F
 * cmp     rax, rdx
 * jz      short loc_140B0345F
 * mov     rdx, rax
 * add     rbx, 18h
 * cmp     rbx, r14
 * jb      short loc_140B0342C
 * mov     rcx, [rsi+538h]
 * mov     rax, [rsi+190h]
 * call    KeGuardDispatchICall
 * movzx   eax, r15b
 * mov     cr8, rax
 * cmp     rbx, r14
 * jz      loc_140AFD39B
 * cmp     [rsi+8F8h], r13d
 * jnz     loc_140AFD39B
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r12
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r12]
 * mov     r12d, 1
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rbx
 * jmp     loc_140AFD421
 * mov     ecx, [r13+28h]
 * and     ecx, r11d
 * jz      loc_140B038D3
 * xor     r12d, r12d
 * cmp     [rsi+980h], r12
 * jz      short loc_140B03557
 * mov     eax, [rsi+994h]
 * test    al, 4
 * jnz     short loc_140B03557
 * test    ecx, ecx
 * jz      loc_140B038D6
 * mov     r8d, [rsi+824h]
 * mov     edx, eax
 * test    r8d, r8d
 * jnz     short loc_140B0354A
 * lea     ecx, ds:0[rax*8]
 * xor     ecx, eax
 * and     ecx, 20h
 * xor     ecx, eax
 * mov     [rsi+994h], ecx
 * cmp     [rsi+980h], r12
 * jz      loc_140B038C7
 * test    r8d, r8d
 * jnz     short loc_140B03563
 * lea     edx, ds:0[rcx*8]
 * xor     edx, ecx
 * and     edx, 20h
 * xor     edx, ecx
 * mov     [rsi+994h], edx
 * jmp     short loc_140B03574
 * mov     eax, edx
 * mov     ecx, edx
 * shr     eax, 3
 * xor     eax, edx
 * test    al, 4
 * jz      short loc_140B03522
 * mov     [rsi+824h], r12d
 * jmp     loc_140AFD39B
 * mov     eax, ecx
 * mov     edx, ecx
 * shr     eax, 3
 * xor     eax, ecx
 * test    al, 4
 * jnz     loc_140B038C7
 * test    dl, 4
 * jz      loc_140B03647
 * mov     ecx, [r13+8]
 * mov     r14d, [r13+10h]
 * and     ecx, 0FFFh
 * mov     rbx, [r13+8]
 * add     r14, 0FFFh
 * add     r14, rcx
 * and     rbx, 0FFFFFFFFFFFFF000h
 * shr     r14, 0Ch
 * test    r14, r14
 * jz      loc_140B03AFD
 * mov     rax, [rsi+2B0h]
 * mov     rcx, rbx
 * sub     r14, r11
 * call    KeGuardDispatchICall
 * test    al, al
 * jz      short loc_140B0361B
 * cmp     [rsi+8F8h], r12d
 * jnz     short loc_140B0361B
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     edi, 1
 * add     rax, rsi
 * xor     edx, edx
 * mov     [rsi+900h], rax
 * mov     rcx, rsi
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rbx
 * mov     [rsi+8F8h], edi
 * call    $$ba
 * add     dword ptr [rsi+828h], 100h
 * add     rbx, 1000h
 * mov     r11d, 1
 * test    r14, r14
 * jnz     loc_140B035AD
 * mov     rdi, 0FFFFFFFFB8797400h
 * jmp     loc_140B03AFD
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+828h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+814h]
 * mov     r15, [rsi+818h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140B03683
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B03678
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140B03705
 * mov     esi, 1
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rsi
 * jnz     short loc_140B036A6
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+0A70h+var_5C8], rdx
 * xor     r10d, eax
 * mov     edx, 0FFFFFFFFh
 * and     r10d, 3Fh
 * cmovz   r10d, esi
 * add     r11d, edx
 * jnz     short loc_140B036A1
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * jmp     short loc_140B0370A
 * mov     edx, 0FFFFFFFFh
 * and     r8d, 7Fh
 * mov     r11d, 1
 * cmp     r8d, 8
 * jb      short loc_140B03737
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140B03721
 * test    r8d, r8d
 * jz      short loc_140B03751
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, r11
 * rol     rbx, cl
 * add     r8d, edx
 * jnz     short loc_140B0373C
 * mov     rax, rbx
 * jmp     short loc_140B03758
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B03756
 * mov     edx, [r13+14h]
 * btr     ebx, 1Fh
 * cmp     ebx, edx
 * jz      loc_140B03AFD
 * mov     ecx, [r13+10h]
 * mov     r8, [r13+8]
 * test    rcx, rcx
 * jz      loc_140B03840
 * mov     eax, [rsi+994h]
 * mov     r9d, 40h ; '@'
 * test    r9b, al
 * jz      loc_140B03840
 * mov     r12, cr8
 * lea     eax, [r9-3Eh]
 * mov     cr8, rax
 * mov     r14, r8
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, r8
 * or      rax, 0FFFh
 * mov     [rbp+0A70h+arg_8], rax
 * lea     r13, [r14-1]
 * movzx   r15d, r12b
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140B03805
 * mov     r11d, 1
 * cmp     r12b, r11b
 * ja      short loc_140B0380F
 * movzx   r15d, r12b
 * mov     cr8, r15
 * mov     al, [r14]
 * mov     rax, cr8
 * lea     eax, [r11+1]
 * mov     cr8, rax
 * jmp     short loc_140B037C9
 * test    eax, eax
 * js      short loc_140B03830
 * mov     r11d, 1
 * mov     r8d, 1000h
 * add     r14, r8
 * add     r13, r8
 * cmp     r13, [rbp+0A70h+arg_8]
 * jnz     short loc_140B037C5
 * mov     cr8, r15
 * xor     r12d, r12d
 * jmp     loc_140B03AFD
 * mov     cr8, r15
 * mov     r13, [rsp+0B70h+var_B20]
 * xor     r12d, r12d
 * mov     edx, [r13+14h]
 * cmp     [rsi+8F8h], r12d
 * jnz     loc_140B03AF7
 * mov     eax, edx
 * mov     ecx, ebx
 * mov     r15, 0B3B74BDEE4453415h
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     rcx, [r13+8]
 * cmp     [rsi+8F8h], r12d
 * jnz     short loc_140B038BC
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * lea     rax, [r15+r13]
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     eax, 1
 * mov     [rsi+918h], rcx
 * mov     rcx, rsi
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * mov     r11d, 1
 * jmp     loc_140B03B07
 * mov     [rsi+824h], r12d
 * jmp     loc_140B03AFD
 * xor     r12d, r12d
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+828h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+814h]
 * mov     r15, [rsi+818h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140B03912
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B03907
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140B03994
 * mov     esi, 1
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rsi
 * jnz     short loc_140B03935
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+0A70h+var_5C0], rdx
 * xor     r10d, eax
 * mov     edx, 0FFFFFFFFh
 * and     r10d, 3Fh
 * cmovz   r10d, esi
 * add     r11d, edx
 * jnz     short loc_140B03930
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * jmp     short loc_140B03999
 * mov     edx, 0FFFFFFFFh
 * and     r8d, 7Fh
 * mov     r11d, 1
 * cmp     r8d, 8
 * jb      short loc_140B039C6
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140B039B0
 * test    r8d, r8d
 * jz      short loc_140B039E0
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, r11
 * rol     rbx, cl
 * add     r8d, edx
 * jnz     short loc_140B039CB
 * mov     rax, rbx
 * jmp     short loc_140B039E7
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B039E5
 * btr     ebx, 1Fh
 * cmp     ebx, [r13+14h]
 * jz      loc_140B03828
 * cmp     [r13+0], eax
 * jnz     short loc_140B03A0C
 * cmp     [r13+18h], eax
 * cmovnz  r12d, r11d
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140B03AE3
 * mov     eax, [rsi+994h]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140B03AE3
 * mov     r13, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+0B70h+var_AF8], rax
 * lea     rax, [r14-1]
 * mov     [rbp+0A70h+arg_8], rax
 * movzx   r15d, r13b
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140B03AAA
 * test    r12d, r12d
 * jnz     short loc_140B03ADA
 * lea     r11d, [r12+1]
 * cmp     r13b, r11b
 * ja      short loc_140B03AB4
 * movzx   r15d, r13b
 * mov     cr8, r15
 * mov     al, [r14]
 * mov     rax, cr8
 * lea     eax, [r12+2]
 * mov     cr8, rax
 * jmp     short loc_140B03A69
 * test    eax, eax
 * js      short loc_140B03ADA
 * mov     r11d, 1
 * mov     rax, [rbp+0A70h+arg_8]
 * mov     r8d, 1000h
 * add     rax, r8
 * add     r14, r8
 * mov     [rbp+0A70h+arg_8], rax
 * cmp     rax, [rsp+0B70h+var_AF8]
 * jnz     short loc_140B03A65
 * jmp     loc_140B03824
 * mov     cr8, r15
 * mov     r13, [rsp+0B70h+var_B20]
 * mov     eax, [r13+14h]
 * xor     r12d, r12d
 * cmp     [rsi+8F8h], r12d
 * jz      loc_140B0384F
 * mov     r11d, 1
 * mov     r15, 0B3B74BDEE4453415h
 * mov     r14, [rsp+0B70h+var_B20]
 * mov     ecx, 2
 * mov     eax, [r14+28h]
 * test    cl, al
 * jz      loc_140AFD39B
 * mov     rbx, [r14+8]
 * mov     r13, 0A3A03F5891C8B4E8h
 * test    al, 4
 * jz      short loc_140B03BAC
 * mov     rax, [rbx+70h]
 * mov     rdx, [r14+18h]
 * mov     rcx, [rax]
 * cmp     rcx, rdx
 * jz      short loc_140B03BAC
 * mov     rax, [rsi+588h]
 * mov     [rax], rcx
 * mov     dword ptr [rax+10h], 100h
 * cmp     [rsi+8F8h], r12d
 * jnz     short loc_140B03BAC
 * mov     rax, [rsi+588h]
 * xor     rcx, rdx
 * mov     [rax+18h], rcx
 * mov     rcx, [rbx+70h]
 * cmp     [rsi+8F8h], r12d
 * jnz     short loc_140B03BAC
 * lea     rax, [rsi+r13]
 * xor     edx, edx
 * mov     [rsi+900h], rax
 * lea     rax, [r14+r15]
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r14]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rcx
 * mov     rcx, rsi
 * mov     [rsi+8F8h], r11d
 * call    $$ba
 * mov     eax, [r14+28h]
 * test    al, 8
 * jz      loc_140AFD39B
 * mov     rax, [rbx+78h]
 * mov     rdx, [r14+20h]
 * mov     rcx, [rax]
 * cmp     rcx, rdx
 * jz      loc_140AFD39B
 * mov     rax, [rsi+588h]
 * mov     [rax], rcx
 * mov     dword ptr [rax+10h], 100h
 * cmp     [rsi+8F8h], r12d
 * jnz     loc_140AFD39B
 * mov     rax, [rsi+588h]
 * xor     rcx, rdx
 * mov     [rax+18h], rcx
 * cmp     [rsi+8F8h], r12d
 * mov     r12d, 1
 * mov     rcx, [rbx+78h]
 * jnz     loc_140AFD148
 * lea     rax, [rsi+r13]
 * mov     [rsi+900h], rax
 * lea     rax, [r14+r15]
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r14]
 * jmp     loc_140AFD413
 * mov     rdx, r13
 * mov     rcx, rsi
 * call    sub_1403F4D9C
 * jmp     loc_140AFD39B
 * mov     rdx, r13
 * mov     rcx, rsi
 * call    sub_1403F5CD0
 * jmp     loc_140AFD39B
 * mov     eax, [rsi+830h]
 * mov     r12d, 1
 * test    r12b, al
 * jz      loc_140AFD148
 * xor     r14d, r14d
 * cmp     [rsi+980h], r14
 * jz      short loc_140B03CA5
 * mov     eax, [rsi+994h]
 * test    al, 4
 * jnz     short loc_140B03CA5
 * mov     rax, [rsi+3D0h]
 * lea     rdx, [rbp+0A70h+var_7D8]
 * xor     r9d, r9d
 * lea     ecx, [r12+19h]
 * xor     r8d, r8d
 * call    KeGuardDispatchICall
 * mov     rbx, [rbp+0A70h+var_7D8]
 * test    eax, eax
 * cmovs   rbx, r14
 * jmp     short loc_140B03CA8
 * mov     rbx, r14
 * mov     rax, [rsi+3B0h]
 * xor     ecx, ecx
 * mov     [rsp+0B70h+var_B18], rbx
 * mov     r15d, r14d
 * mov     [rsp+0B70h+var_B00], r14d
 * call    KeGuardDispatchICall
 * mov     r12, rax
 * test    rax, rax
 * jz      loc_140B0448C
 * mov     rcx, r12
 * cmp     rbx, r12
 * jnz     loc_140B0407B
 * mov     rax, [rsi+3A0h]
 * mov     r14, r13
 * call    KeGuardDispatchICall
 * xor     edi, edi
 * test    eax, eax
 * js      loc_140B0445F
 * mov     rax, [rsi+3E0h]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * movzx   ebx, al
 * lea     rdx, [rbp+0A70h+arg_18]
 * mov     rax, [rsi+3E8h]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     [rbp+0A70h+var_A9E], al
 * mov     rcx, r12
 * mov     rax, [rsi+3F0h]
 * call    KeGuardDispatchICall
 * mov     [rsp+0B70h+var_AF8], rax
 * cmp     bl, 61h ; 'a'
 * jz      short loc_140B03DA6
 * cmp     [rsi+8F8h], edi
 * jnz     short loc_140B03DA6
 * mov     rax, [rsi+588h]
 * mov     ecx, ebx
 * xor     rcx, 61h
 * mov     [rax+18h], rcx
 * cmp     [rsi+8F8h], edi
 * jnz     short loc_140B03DA6
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * lea     eax, [rdi+1]
 * mov     [rsi+918h], r12
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * mov     ecx, ebx
 * mov     byte ptr [rbp+0A70h+arg_8], dil
 * and     ecx, 7
 * mov     r15b, dil
 * sub     ecx, 1
 * jz      short loc_140B03E2D
 * cmp     ecx, 1
 * jz      short loc_140B03E1D
 * test    bl, 7
 * jz      short loc_140B03E30
 * cmp     [rsi+8F8h], edi
 * jnz     short loc_140B03E30
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r14
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     eax, 1
 * mov     [rsi+918h], r12
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * jmp     short loc_140B03E30
 * mov     eax, 10h
 * mov     r15b, al
 * mov     byte ptr [rbp+0A70h+arg_8], al
 * jmp     short loc_140B03E30
 * mov     r15b, 30h ; '0'
 * mov     r13, [rsi+5C0h]
 * xor     ecx, ecx
 * mov     dil, [rbp+0A70h+var_A9E]
 * shr     rbx, 4
 * or      r15b, [r13+rbx*2+0]
 * cmp     r15b, dil
 * mov     r15, [rsp+0B70h+var_B20]
 * jz      short loc_140B03EA6
 * cmp     [rsi+8F8h], ecx
 * jnz     short loc_140B03EA6
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r14
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r15]
 * mov     [rsi+910h], rax
 * lea     eax, [rcx+1]
 * mov     [rsi+918h], r12
 * mov     rcx, rsi
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * xor     ecx, ecx
 * mov     al, byte ptr [rbp+0A70h+arg_8]
 * or      al, [r13+rbx*2+1]
 * mov     ebx, 1
 * cmp     al, [rbp+0A70h+arg_18]
 * jz      short loc_140B03F0F
 * cmp     [rsi+8F8h], ecx
 * jnz     short loc_140B03F0F
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r14
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r15]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], r12
 * mov     [rsi+8F8h], ebx
 * call    $$ba
 * cmp     r12, [rsi+4D8h]
 * jz      loc_140B04436
 * mov     rax, [rsi+3D8h]
 * mov     edx, ebx
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B04436
 * mov     rcx, [rax]
 * mov     r13, rax
 * test    rcx, rcx
 * jz      loc_140B04427
 * mov     r13, [rsp+0B70h+var_AF8]
 * mov     [rbp+0A70h+arg_8], rax
 * and     rcx, 0FFFFFFFFFFFFFFFCh
 * mov     [rbx], rcx
 * mov     rax, [rsi+1E0h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rbx+8]
 * movzx   edx, [rbp+0A70h+arg_18]
 * mov     r15, rcx
 * movzx   eax, dil
 * and     r15, 0FFFFFFFFFFFF0000h
 * cmp     r15, r13
 * cmovz   edx, eax
 * mov     rax, [rsi+3F8h]
 * shr     rcx, 6
 * and     cl, 0Fh
 * call    KeGuardDispatchICall
 * xor     r9d, r9d
 * test    eax, eax
 * jnz     loc_140B04066
 * test    dword ptr [rsi+990h], 40000000h
 * lea     r10d, [r9+1]
 * jz      short loc_140B03FFB
 * mov     rcx, [rsi+0A80h]
 * lea     edx, [rax+30h]
 * lea     r8d, [r9+6]
 * mov     rax, [r14]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r14, 8
 * add     rcx, 8
 * sub     r8, r10
 * jnz     short loc_140B03FC2
 * test    edx, edx
 * jz      short loc_140B03FF4
 * mov     edi, 0FFFFFFFFh
 * mov     al, [r14]
 * add     r14, r10
 * mov     [rcx], al
 * add     rcx, r10
 * add     edx, edi
 * jnz     short loc_140B03FE1
 * mov     dil, [rbp+0A70h+var_A9E]
 * mov     r14, [rsi+0A80h]
 * mov     [r14+18h], r15
 * mov     rax, [rbx]
 * mov     [r14+20h], rax
 * mov     eax, [rbx+8]
 * shr     rax, 6
 * and     al, 0Fh
 * mov     [r14+28h], al
 * cmp     [rsi+8F8h], r9d
 * jnz     short loc_140B04066
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r14
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r14]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], r12
 * mov     [rsi+8F8h], r10d
 * call    $$ba
 * add     rbx, 30h ; '0'
 * mov     rcx, [rbx]
 * test    rcx, rcx
 * jnz     loc_140B03F54
 * jmp     loc_140B04420
 * mov     rax, [rsi+3C8h]
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jz      loc_140B04462
 * mov     rax, [rsi+3A0h]
 * mov     rcx, r12
 * mov     r14, r13
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      loc_140B0445F
 * mov     rax, [rsi+3E0h]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * movzx   ebx, al
 * lea     rdx, [rbp+0A70h+var_AA0]
 * mov     rax, [rsi+3E8h]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * movzx   edi, al
 * mov     rcx, r12
 * mov     rax, [rsi+3F0h]
 * call    KeGuardDispatchICall
 * xor     edx, edx
 * mov     [rsp+0B70h+var_B08], rax
 * cmp     bl, 61h ; 'a'
 * jz      short loc_140B0415A
 * cmp     [rsi+8F8h], edx
 * jnz     short loc_140B0415A
 * mov     rax, [rsi+588h]
 * mov     ecx, ebx
 * xor     rcx, 61h
 * mov     [rax+18h], rcx
 * cmp     [rsi+8F8h], edx
 * jnz     short loc_140B0415A
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     rcx, rsi
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * lea     eax, [rdx+1]
 * mov     [rsi+918h], r12
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * xor     edx, edx
 * mov     ecx, ebx
 * mov     byte ptr [rbp+0A70h+arg_8], dl
 * and     ecx, 7
 * mov     r15b, dl
 * sub     ecx, 1
 * jz      short loc_140B041E2
 * cmp     ecx, 1
 * jz      short loc_140B041D2
 * test    bl, 7
 * jz      short loc_140B041E5
 * cmp     [rsi+8F8h], edx
 * jnz     short loc_140B041E5
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r14
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     eax, 1
 * mov     [rsi+918h], r12
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * xor     edx, edx
 * jmp     short loc_140B041E5
 * mov     eax, 10h
 * mov     r15b, al
 * mov     byte ptr [rbp+0A70h+arg_8], al
 * jmp     short loc_140B041E5
 * mov     r15b, 30h ; '0'
 * mov     r13, [rsi+5C0h]
 * shr     rbx, 4
 * or      r15b, [r13+rbx*2+0]
 * cmp     r15b, dil
 * mov     r15, [rsp+0B70h+var_B20]
 * jz      short loc_140B04255
 * cmp     [rsi+8F8h], edx
 * jnz     short loc_140B04255
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r14
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r15]
 * mov     [rsi+910h], rax
 * mov     eax, 1
 * mov     [rsi+918h], r12
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * mov     al, byte ptr [rbp+0A70h+arg_8]
 * or      al, [r13+rbx*2+1]
 * mov     ebx, 1
 * cmp     al, [rbp+0A70h+var_AA0]
 * jz      short loc_140B042BD
 * xor     eax, eax
 * cmp     [rsi+8F8h], eax
 * jnz     short loc_140B042BD
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r14
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r15]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], r12
 * mov     [rsi+8F8h], ebx
 * call    $$ba
 * cmp     r12, [rsi+4D8h]
 * jz      loc_140B04436
 * mov     rax, [rsi+3D8h]
 * mov     edx, ebx
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B04436
 * mov     rcx, [rax]
 * mov     r13, rax
 * test    rcx, rcx
 * jz      loc_140B04427
 * mov     r13, [rsp+0B70h+var_B08]
 * mov     [rbp+0A70h+arg_8], rax
 * and     rcx, 0FFFFFFFFFFFFFFFCh
 * mov     [rbx], rcx
 * mov     rax, [rsi+1E0h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rbx+8]
 * movzx   edx, [rbp+0A70h+var_AA0]
 * mov     r15, rcx
 * mov     rax, [rsi+3F8h]
 * and     r15, 0FFFFFFFFFFFF0000h
 * cmp     r15, r13
 * cmovz   edx, edi
 * shr     rcx, 6
 * and     cl, 0Fh
 * call    KeGuardDispatchICall
 * xor     r9d, r9d
 * test    eax, eax
 * jnz     loc_140B04410
 * test    dword ptr [rsi+990h], 40000000h
 * lea     r10d, [r9+1]
 * jz      short loc_140B043A5
 * mov     rcx, [rsi+0A80h]
 * lea     edx, [rax+30h]
 * lea     r8d, [r9+6]
 * mov     rax, [r14]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r14, 8
 * add     rcx, 8
 * sub     r8, r10
 * jnz     short loc_140B04369
 * test    edx, edx
 * jz      short loc_140B0439E
 * mov     r13d, 0FFFFFFFFh
 * mov     al, [r14]
 * add     r14, r10
 * mov     [rcx], al
 * add     rcx, r10
 * add     edx, r13d
 * jnz     short loc_140B04389
 * mov     r13, [rsp+0B70h+var_B08]
 * mov     r14, [rsi+0A80h]
 * mov     [r14+18h], r15
 * mov     rax, [rbx]
 * mov     [r14+20h], rax
 * mov     eax, [rbx+8]
 * shr     rax, 6
 * and     al, 0Fh
 * mov     [r14+28h], al
 * cmp     [rsi+8F8h], r9d
 * jnz     short loc_140B04410
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r14
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r14]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], r12
 * mov     [rsi+8F8h], r10d
 * call    $$ba
 * add     rbx, 30h ; '0'
 * mov     rcx, [rbx]
 * test    rcx, rcx
 * jnz     loc_140B04302
 * mov     r13, [rbp+0A70h+arg_8]
 * mov     rax, [rsi+0F8h]
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+3A8h]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     r13, [rsp+0B70h+var_B20]
 * mov     eax, 8000h
 * add     [rsi+828h], eax
 * mov     r15d, [rsp+0B70h+var_B00]
 * mov     rbx, [rsp+0B70h+var_B18]
 * xor     r14d, r14d
 * mov     rax, [rsi+3B0h]
 * inc     r15d
 * mov     rcx, r12
 * mov     [rsp+0B70h+var_B00], r15d
 * call    KeGuardDispatchICall
 * mov     r12, rax
 * test    rax, rax
 * jnz     loc_140B03CCF
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r13, [rsi+4D8h]
 * mov     rax, [rsi+3A0h]
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      loc_140B0486D
 * mov     rax, [rsi+3E0h]
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * movzx   ebx, al
 * lea     rdx, [rbp+0A70h+var_A9F]
 * mov     rax, [rsi+3E8h]
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * mov     byte ptr [rbp+0A70h+arg_8], al
 * mov     rcx, r13
 * mov     rax, [rsi+3F0h]
 * call    KeGuardDispatchICall
 * mov     [rsp+0B70h+var_AF8], rax
 * cmp     bl, 72h ; 'r'
 * jz      short loc_140B04566
 * cmp     [rsi+8F8h], r14d
 * jnz     short loc_140B04566
 * mov     rax, [rsi+588h]
 * mov     ecx, ebx
 * mov     r15, [rsp+0B70h+var_B20]
 * xor     rcx, 72h
 * mov     [rax+18h], rcx
 * cmp     [rsi+8F8h], r14d
 * jnz     short loc_140B0456B
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r15
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r15]
 * mov     [rsi+910h], rax
 * mov     eax, 1
 * mov     [rsi+918h], r13
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * jmp     short loc_140B0456B
 * mov     r15, [rsp+0B70h+var_B20]
 * xor     edx, edx
 * mov     ecx, ebx
 * and     ecx, 7
 * mov     r12b, dl
 * sub     ecx, 1
 * jz      short loc_140B045E7
 * cmp     ecx, 1
 * jz      short loc_140B045DA
 * test    bl, 7
 * jz      short loc_140B045EA
 * cmp     [rsi+8F8h], edx
 * jnz     short loc_140B045EA
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     rcx, rsi
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r15
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r15]
 * mov     [rsi+910h], rax
 * lea     eax, [rdx+1]
 * mov     [rsi+918h], r13
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * xor     edx, edx
 * jmp     short loc_140B045EA
 * mov     eax, 10h
 * mov     r14b, al
 * mov     r12b, al
 * jmp     short loc_140B045EA
 * mov     r14b, 30h ; '0'
 * mov     r15, [rsi+5C0h]
 * shr     rbx, 4
 * or      r14b, [r15+rbx*2]
 * cmp     r14b, byte ptr [rbp+0A70h+arg_8]
 * mov     r14, [rsp+0B70h+var_B20]
 * jz      short loc_140B0465D
 * cmp     [rsi+8F8h], edx
 * jnz     short loc_140B0465D
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r14
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r14]
 * mov     [rsi+910h], rax
 * mov     eax, 1
 * mov     [rsi+918h], r13
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * or      r12b, [r15+rbx*2+1]
 * mov     ebx, 1
 * cmp     r12b, [rbp+0A70h+var_A9F]
 * jz      short loc_140B046C2
 * xor     r12d, r12d
 * cmp     [rsi+8F8h], r12d
 * jnz     short loc_140B046C2
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r14
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r14]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], r13
 * mov     [rsi+8F8h], ebx
 * call    $$ba
 * cmp     r13, [rsi+4D8h]
 * jz      loc_140B0484E
 * mov     rax, [rsi+3D8h]
 * mov     edx, ebx
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B0484E
 * mov     rcx, [rax]
 * mov     r15, rax
 * test    rcx, rcx
 * jz      loc_140B0483F
 * mov     dil, byte ptr [rbp+0A70h+arg_8]
 * mov     r12, [rsp+0B70h+var_AF8]
 * mov     r15, [rsp+0B70h+var_B20]
 * mov     [rsp+0B70h+var_B08], rax
 * and     rcx, 0FFFFFFFFFFFFFFFCh
 * mov     [rbx], rcx
 * mov     rax, [rsi+1E0h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rbx+8]
 * movzx   edx, [rbp+0A70h+var_A9F]
 * mov     r14, rcx
 * movzx   eax, dil
 * and     r14, 0FFFFFFFFFFFF0000h
 * cmp     r14, r12
 * cmovz   edx, eax
 * mov     rax, [rsi+3F8h]
 * shr     rcx, 6
 * and     cl, 0Fh
 * call    KeGuardDispatchICall
 * xor     r9d, r9d
 * test    eax, eax
 * jnz     loc_140B04823
 * test    dword ptr [rsi+990h], 40000000h
 * lea     r10d, [r9+1]
 * jz      short loc_140B047B8
 * mov     rcx, [rsi+0A80h]
 * lea     edx, [rax+30h]
 * lea     r8d, [r9+6]
 * mov     rax, [r15]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r15, 8
 * add     rcx, 8
 * sub     r8, r10
 * jnz     short loc_140B0477C
 * test    edx, edx
 * jz      short loc_140B047B1
 * mov     edi, 0FFFFFFFFh
 * mov     al, [r15]
 * add     r15, r10
 * mov     [rcx], al
 * add     rcx, r10
 * add     edx, edi
 * jnz     short loc_140B0479B
 * mov     dil, byte ptr [rbp+0A70h+arg_8]
 * mov     r15, [rsi+0A80h]
 * mov     [r15+18h], r14
 * mov     rax, [rbx]
 * mov     [r15+20h], rax
 * mov     eax, [rbx+8]
 * shr     rax, 6
 * and     al, 0Fh
 * mov     [r15+28h], al
 * cmp     [rsi+8F8h], r9d
 * jnz     short loc_140B04823
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r15
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r15]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], r13
 * mov     [rsi+8F8h], r10d
 * call    $$ba
 * add     rbx, 30h ; '0'
 * mov     rcx, [rbx]
 * test    rcx, rcx
 * jnz     loc_140B04711
 * mov     r15, [rsp+0B70h+var_B08]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     rax, [rsi+0F8h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+3A8h]
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * mov     r15d, [rsp+0B70h+var_B00]
 * mov     eax, 8000h
 * add     [rsi+828h], eax
 * mov     rcx, [rsp+0B70h+var_B18]
 * test    rcx, rcx
 * jz      short loc_140B04883
 * mov     rax, [rsi+1E0h]
 * call    KeGuardDispatchICall
 * shl     r15d, 8
 * add     [rsi+828h], r15d
 * jmp     loc_140AFD39B
 * xor     r14d, r14d
 * test    [r13+2Ah], r11b
 * jz      short loc_140B048D9
 * cmp     [rsi+980h], r14
 * jz      loc_140B04963
 * mov     ecx, [rsi+994h]
 * test    cl, 4
 * jnz     loc_140B04963
 * cmp     [rsi+824h], r14d
 * jnz     loc_140B0495A
 * lea     eax, ds:0[rcx*8]
 * xor     eax, ecx
 * and     eax, 20h
 * xor     eax, ecx
 * mov     [rsi+994h], eax
 * mov     r10, [r13+8]
 * mov     r8d, [rsi+824h]
 * mov     [rbp+0A70h+var_A98], r10
 * lea     rax, [r8+r8*2]
 * lea     rcx, [r10+rax*4]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * lea     r11, [rcx+0Ch]
 * mov     [rsp+0B70h+var_AF8], rcx
 * mov     ecx, [r13+24h]
 * mul     rcx
 * mov     [rsp+0B70h+var_B08], r11
 * mov     r9, rdx
 * shr     r9, 3
 * mov     eax, r9d
 * mov     [rbp+0A70h+var_AC8], r9
 * lea     rcx, [rax+rax*2]
 * lea     rax, [r10+rcx*4]
 * mov     [rbp+0A70h+var_AF0], rax
 * lea     rax, [r13+30h]
 * lea     r15, [rax+r8]
 * mov     [rsp+0B70h+var_B18], r15
 * lea     r10d, [r9-1]
 * mov     dword ptr [rbp+0A70h+arg_8], r10d
 * test    r9d, r9d
 * jz      short loc_140B0496F
 * mov     edx, r10d
 * add     rdx, 7
 * and     rdx, 0FFFFFFFFFFFFFFF8h
 * add     rdx, rax
 * mov     [rbp+0A70h+var_AE8], rdx
 * jmp     short loc_140B0497D
 * test    cl, 20h
 * jz      loc_140B048D9
 * mov     [rsi+824h], r14d
 * jmp     loc_140AFD39B
 * mov     rdx, rax
 * mov     [rbp+0A70h+var_AE8], rax
 * mov     dword ptr [rbp+0A70h+arg_8], r10d
 * movzx   eax, word ptr [r13+28h]
 * lea     rcx, [rax+rax*2]
 * lea     rax, [rdx+rcx*8]
 * mov     [rbp+0A70h+var_A70], rax
 * test    r9d, r9d
 * jz      loc_140B04CC3
 * cmp     r8d, r10d
 * jnb     loc_140B04CC3
 * mov     rdi, [rsp+0B70h+var_AF8]
 * mov     edx, 1
 * lea     ebx, [rdx+0Bh]
 * cmp     [r15], r14b
 * jl      loc_140B04C54
 * mov     eax, [rdi+4]
 * mov     r9d, [r11]
 * mov     r13d, eax
 * sub     r9d, eax
 * mov     rax, [rsp+0B70h+var_B20]
 * mov     r12d, r9d
 * mov     [rsp+0B70h+var_AF8], r12
 * add     r13, [rax+18h]
 * add     [rsi+828h], r9d
 * mov     r10, r13
 * mov     ebx, [rsi+814h]
 * mov     rax, r13
 * mov     r14, [rsi+818h]
 * lea     rcx, [r9+r13]
 * mov     [rbp+0A70h+var_AB0], r13
 * cmp     r13, rcx
 * jnb     short loc_140B04A0B
 * mov     r8d, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, r8
 * cmp     rax, rcx
 * jb      short loc_140B04A00
 * mov     r11d, r9d
 * mov     r8, r14
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140B04A89
 * mov     esi, 0FFFFFFFFh
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, ebx
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rdx
 * jnz     short loc_140B04A2E
 * mov     rcx, r10
 * sub     rcx, r13
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     ebx, eax
 * mov     [rbp+0A70h+var_5B8], rdx
 * xor     ebx, edx
 * mov     edx, 1
 * and     ebx, 3Fh
 * cmovz   ebx, edx
 * add     r11d, esi
 * jnz     short loc_140B04A29
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     r12, [rsp+0B70h+var_AF8]
 * mov     r15, [rsp+0B70h+var_B18]
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140B04AAF
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, ebx
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140B04A9A
 * xor     r14d, r14d
 * test    r9d, r9d
 * jz      short loc_140B04AD5
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r10]
 * mov     ecx, ebx
 * xor     r8, rax
 * add     r10, rdx
 * rol     r8, cl
 * add     r9d, esi
 * jnz     short loc_140B04ABC
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rax, r8
 * jmp     short loc_140B04ADD
 * xor     r8b, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140B04ADA
 * movzx   ecx, byte ptr [r15]
 * mov     eax, ecx
 * movzx   edx, r8b
 * and     edx, 7Fh
 * and     eax, 7Fh
 * mov     dword ptr [rbp+0A70h+var_AD8], edx
 * cmp     edx, eax
 * jz      loc_140B04C35
 * test    r12, r12
 * jz      loc_140B04BBA
 * mov     eax, [rsi+994h]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140B04BBA
 * mov     r15, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     rbx, r13
 * dec     r12
 * and     rbx, 0FFFFFFFFFFFFF000h
 * add     r13, r12
 * or      r13, 0FFFh
 * lea     r12, [rbx-1]
 * movzx   r14d, r15b
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140B04B85
 * mov     eax, 1
 * cmp     r15b, al
 * ja      short loc_140B04B89
 * movzx   r14d, r15b
 * mov     cr8, r14
 * mov     al, [rbx]
 * mov     rax, cr8
 * mov     eax, 2
 * mov     cr8, rax
 * jmp     short loc_140B04B4A
 * test    eax, eax
 * js      short loc_140B04BA5
 * mov     eax, 1000h
 * add     rbx, rax
 * add     r12, rax
 * cmp     r12, r13
 * jnz     short loc_140B04B46
 * mov     cr8, r14
 * xor     r14d, r14d
 * jmp     loc_140B04C35
 * mov     cr8, r14
 * mov     rax, [rsp+0B70h+var_B18]
 * xor     r14d, r14d
 * mov     edx, dword ptr [rbp+0A70h+var_AD8]
 * mov     r13, [rbp+0A70h+var_AB0]
 * mov     cl, [rax]
 * movzx   eax, cl
 * and     eax, 7Fh
 * cmp     [rsi+8F8h], r14d
 * jnz     short loc_140B04C35
 * mov     ecx, edx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * cmp     [rsi+8F8h], r14d
 * jnz     short loc_140B04C35
 * mov     rcx, [rsp+0B70h+var_B20]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * xor     edx, edx
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     rcx, rsi
 * mov     [rsi+910h], rax
 * mov     eax, 1
 * mov     [rsi+918h], r13
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * mov     r15, [rsp+0B70h+var_B18]
 * mov     eax, 40h ; '@'
 * add     [rsi+828h], eax
 * mov     r11, [rsp+0B70h+var_B08]
 * mov     r12, [rbp+0A70h+var_AB8]
 * lea     edx, [rax-3Fh]
 * lea     ebx, [rax-34h]
 * add     r15, rdx
 * add     r11, rbx
 * add     rdi, rbx
 * mov     [rsp+0B70h+var_B18], r15
 * mov     [rsp+0B70h+var_B08], r11
 * cmp     r11, [rbp+0A70h+var_AF0]
 * jnb     short loc_140B04C7D
 * mov     eax, [r12]
 * cmp     [rsi+828h], eax
 * jl      loc_140B049AD
 * sub     rdi, [rbp+0A70h+var_A98]
 * mov     rax, 2AAAAAAAAAAAAAABh
 * mov     r10d, dword ptr [rbp+0A70h+arg_8]
 * mov     r9, [rbp+0A70h+var_AC8]
 * imul    rdi
 * mov     rdi, 0FFFFFFFFB8797400h
 * sar     rdx, 1
 * mov     rax, rdx
 * shr     rax, 3Fh
 * add     rdx, rax
 * mov     r8d, edx
 * mov     [rsi+824h], edx
 * mov     rdx, [rbp+0A70h+var_AE8]
 * cmp     r8d, r10d
 * jb      loc_140AFD39B
 * mov     eax, [rsi+82Ch]
 * cmp     [rsi+828h], eax
 * jge     loc_140AFD39B
 * test    r9d, r9d
 * jz      short loc_140B04CE6
 * sub     r8d, r9d
 * inc     r8d
 * lea     rcx, [r8+r8*2]
 * jmp     short loc_140B04CED
 * mov     eax, r8d
 * lea     rcx, [rax+rax*2]
 * lea     rcx, [rdx+rcx*8]
 * mov     ebx, 0Ch
 * mov     [rsp+0B70h+var_B08], rcx
 * mov     rdi, [rsp+0B70h+var_B20]
 * lea     rdx, [rcx+8]
 * mov     eax, 2
 * mov     [rbp+0A70h+arg_8], rdx
 * mov     r12d, eax
 * mov     [rsp+0B70h+var_B18], rax
 * lea     eax, [r12-1]
 * cmp     [rdx], r14d
 * jl      loc_140B04FCB
 * mov     eax, [rdx-8]
 * mov     r8d, [rdx-4]
 * mov     r15d, eax
 * add     r15, [rdi+18h]
 * sub     r8d, eax
 * add     [rsi+828h], r8d
 * mov     r9, r15
 * mov     r10d, [rsi+814h]
 * mov     rax, r15
 * mov     r14, [rsi+818h]
 * lea     rcx, [r15+r8]
 * mov     r13d, r8d
 * mov     [rbp+0A70h+var_AE8], r15
 * mov     [rsp+0B70h+var_AF8], r13
 * cmp     r15, rcx
 * jnb     short loc_140B04D78
 * mov     r11d, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, r11
 * cmp     rax, rcx
 * jb      short loc_140B04D6D
 * mov     r11d, r8d
 * mov     rbx, r14
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140B04E03
 * mov     esi, 0FFFFFFFFh
 * mov     r12d, 1
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140B04DA1
 * mov     rcx, r9
 * sub     rcx, r15
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+0A70h+var_5B0], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, r12d
 * add     r11d, esi
 * jnz     short loc_140B04D9C
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     r13, [rsp+0B70h+var_AF8]
 * mov     rdx, [rbp+0A70h+arg_8]
 * mov     r12, [rsp+0B70h+var_B18]
 * and     r8d, 7Fh
 * mov     r11d, 1
 * cmp     r8d, 8
 * jb      short loc_140B04E30
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140B04E1A
 * xor     r14d, r14d
 * test    r8d, r8d
 * jz      short loc_140B04E57
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, r11
 * rol     rbx, cl
 * add     r8d, esi
 * jnz     short loc_140B04E3D
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rax, rbx
 * jmp     short loc_140B04E5E
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B04E5C
 * mov     ecx, [rdx]
 * btr     ebx, 1Fh
 * mov     eax, ecx
 * btr     eax, 1Fh
 * cmp     ebx, eax
 * jz      loc_140B04FC3
 * test    r13, r13
 * jz      loc_140B04F46
 * mov     eax, [rsi+994h]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140B04F46
 * mov     r12, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * lea     rax, [r13-1]
 * mov     r14, r15
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, r15
 * or      rax, 0FFFh
 * mov     [rsp+0B70h+var_AF8], rax
 * lea     r13, [r14-1]
 * movzx   r15d, r12b
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140B04F05
 * mov     eax, 1
 * cmp     r12b, al
 * ja      short loc_140B04F09
 * movzx   r15d, r12b
 * mov     cr8, r15
 * mov     al, [r14]
 * mov     rax, cr8
 * mov     eax, 2
 * mov     cr8, rax
 * jmp     short loc_140B04EC9
 * test    eax, eax
 * js      short loc_140B04F2D
 * mov     r8d, 1000h
 * add     r14, r8
 * add     r13, r8
 * cmp     r13, [rsp+0B70h+var_AF8]
 * jnz     short loc_140B04EC5
 * mov     cr8, r15
 * mov     r12, [rsp+0B70h+var_B18]
 * xor     r14d, r14d
 * jmp     loc_140B04FBC
 * mov     cr8, r15
 * mov     rdx, [rbp+0A70h+arg_8]
 * xor     r14d, r14d
 * mov     r15, [rbp+0A70h+var_AE8]
 * mov     r12, [rsp+0B70h+var_B18]
 * mov     ecx, [rdx]
 * mov     eax, ecx
 * btr     eax, 1Fh
 * cmp     [rsi+8F8h], r14d
 * jnz     short loc_140B04FC3
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * cmp     [rsi+8F8h], r14d
 * jnz     short loc_140B04FC3
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rdi
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rdi]
 * mov     [rsi+910h], rax
 * mov     eax, 1
 * mov     [rsi+918h], r15
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * mov     rdx, [rbp+0A70h+arg_8]
 * mov     eax, 1
 * lea     ebx, [rax+0Bh]
 * add     rdx, rbx
 * sub     r12, rax
 * mov     [rbp+0A70h+arg_8], rdx
 * mov     [rsp+0B70h+var_B18], r12
 * jnz     loc_140B04D1D
 * mov     rcx, [rsp+0B70h+var_B08]
 * mov     r12d, 1
 * add     [rsi+824h], r12d
 * add     rcx, 18h
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     [rsp+0B70h+var_B08], rcx
 * cmp     rcx, [rbp+0A70h+var_A70]
 * jz      short loc_140B05022
 * mov     eax, [rsi+82Ch]
 * cmp     [rsi+828h], eax
 * jl      loc_140B04CFB
 * jmp     loc_140AFD148
 * mov     [rsi+824h], r14d
 * jmp     loc_140AFD148
 * mov     ecx, r10d
 * sub     ecx, 29h ; ')'
 * jz      loc_140B02DB1
 * sub     ecx, 1
 * jz      loc_140B02DB1
 * sub     ecx, 1
 * jz      loc_140B07463
 * sub     ecx, 1
 * jz      loc_140B06893
 * mov     r14d, 2
 * sub     ecx, r14d
 * jz      loc_140B067A2
 * sub     ecx, 1
 * jz      loc_140B065B9
 * sub     ecx, 1
 * jz      loc_140B05F50
 * cmp     ecx, 1
 * jnz     short loc_140B050E7
 * mov     rax, [rsi+470h]
 * xor     ecx, ecx
 * call    KeGuardDispatchICall
 * xor     edx, edx
 * test    eax, eax
 * jns     loc_140AFD39B
 * lea     r12d, [r14-1]
 * movsxd  rcx, eax
 * cmp     [rsi+8F8h], edx
 * jnz     loc_140AFD148
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * mov     [rsi+910h], rcx
 * mov     [rsi+918h], rdx
 * jmp     loc_140AFD423
 * mov     r14d, 2
 * sub     r10d, r14d
 * jz      loc_140B058DD
 * sub     r10d, 1
 * jz      loc_140B054BB
 * cmp     r10d, 14h
 * jz      short loc_140B0514A
 * xor     ecx, ecx
 * lea     r12d, [rcx+1]
 * cmp     [rsi+8F8h], ecx
 * jnz     loc_140AFD148
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * mov     qword ptr [rsi+910h], 101h
 * jmp     loc_140AFD41A
 * mov     edx, [r13+28h]
 * lea     rcx, [rbp+0A70h+var_2A8]
 * mov     rax, [rsi+1A0h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1D0h]
 * lea     rdx, [rbp+0A70h+var_298]
 * lea     rcx, [rbp+0A70h+var_2A8]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+0A10h]
 * xor     r15d, r15d
 * test    rax, rax
 * jz      short loc_140B051A5
 * mov     ebx, [rax+320h]
 * mov     rax, [rsi+0A10h]
 * test    rax, rax
 * jz      short loc_140B051B6
 * mov     r14d, [rax+340h]
 * jmp     short loc_140B051C7
 * mov     ecx, 832h
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rbx, rax
 * mov     ecx, 834h
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     r14, rax
 * mov     rax, [rsi+198h]
 * lea     rcx, [rbp+0A70h+var_298]
 * call    KeGuardDispatchICall
 * mov     ecx, 10h
 * test    [rsi+87Bh], cl
 * jz      loc_140B05330
 * cli
 * mov     rdx, [rsi+8E0h]
 * mov     r8d, 26h ; '&'
 * mov     ecx, 130h
 * mov     rax, rdx
 * lea     r12d, [r8-25h]
 * mov     [rax], r15
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     r8, r12
 * jnz     short loc_140B05205
 * test    ecx, ecx
 * jz      short loc_140B05229
 * mov     r8d, 0FFFFFFFFh
 * mov     [rax], r15b
 * add     rax, r12
 * add     ecx, r8d
 * jnz     short loc_140B0521E
 * movups  xmm0, xmmword ptr [rsi+848h]
 * mov     eax, 12Fh
 * movdqu  xmmword ptr [rdx+10h], xmm0
 * movups  xmm1, xmmword ptr [rsi+858h]
 * movdqu  xmmword ptr [rdx+20h], xmm1
 * movups  xmm0, xmmword ptr [rsi+868h]
 * movdqu  xmmword ptr [rdx+120h], xmm0
 * mov     word ptr [rbp+0A70h+var_850], ax
 * lea     rax, [rsi+878h]
 * mov     [rbp+222h], rdx
 * mov     rcx, rax
 * mov     [rdx+10h], ax
 * shr     rcx, 10h
 * mov     [rbp+0A70h+var_5A8], rax
 * shr     rax, 20h
 * mov     [rdx+16h], cx
 * mov     [rdx+18h], eax
 * sidt    fword ptr [rbp+0A70h+var_720]
 * lidt    fword ptr [rbp+0A70h+var_850]
 * test    dword ptr [rsi+994h], 20000h
 * jnz     short loc_140B052E3
 * mov     rdx, gs:20h
 * mov     rcx, 0A3A03F5891C8B4E8h
 * mov     rax, [rsi+4B8h]
 * add     rcx, rsi
 * mov     [rax], rcx
 * mov     rax, [rsi+4C0h]
 * mov     [rax], rdx
 * mov     rax, [rsi+4C8h]
 * mov     [rax], r15
 * mov     rax, [rsi+4D0h]
 * mov     qword ptr [rax], 115h
 * call    KiErrata361Present
 * test    dword ptr [rsi+994h], 20000h
 * jnz     short loc_140B05326
 * mov     rax, [rsi+4B8h]
 * mov     rcx, 0A3A03F5891C8B4E8h
 * mov     [rax], rcx
 * mov     rax, [rsi+4C0h]
 * mov     [rax], r15
 * mov     rax, [rsi+4C8h]
 * mov     [rax], r15
 * mov     rax, [rsi+4D0h]
 * mov     [rax], r15
 * lidt    fword ptr [rbp+0A70h+var_720]
 * sti
 * jmp     short loc_140B05336
 * mov     r12d, 1
 * mov     eax, [r13+1Ch]
 * mov     r8d, [r13+18h]
 * and     eax, ebx
 * cmp     eax, r8d
 * jnz     short loc_140B05370
 * bt      ebx, 10h
 * jb      loc_140B053FB
 * movzx   ecx, bl
 * sub     ecx, 0D1h
 * jz      loc_140B053FB
 * sub     ecx, 2Ch ; ','
 * jz      loc_140B053FB
 * cmp     ecx, 1
 * jz      loc_140B053FB
 * mov     edx, [r13+28h]
 * mov     rax, 32000000000h
 * shl     rdx, 30h
 * or      rdx, r8
 * or      rdx, rax
 * cmp     [rsi+8F8h], r15d
 * jnz     short loc_140B053FB
 * mov     eax, ebx
 * mov     rcx, r8
 * xor     rcx, rax
 * mov     rbx, 0B3B74BDEE4453415h
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * cmp     [rsi+8F8h], r15d
 * jnz     short loc_140B05405
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     rcx, rsi
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * lea     rax, [rbx+r13]
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rdx
 * xor     edx, edx
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * jmp     short loc_140B05405
 * mov     rbx, 0B3B74BDEE4453415h
 * mov     eax, [r13+24h]
 * mov     r8d, [r13+20h]
 * and     eax, r14d
 * cmp     eax, r8d
 * jnz     short loc_140B05442
 * bt      r14d, 10h
 * jb      loc_140B058C9
 * movzx   ecx, r14b
 * sub     ecx, 0D1h
 * jz      loc_140B058C9
 * sub     ecx, 2Ch ; ','
 * jz      loc_140B058C9
 * cmp     ecx, 1
 * jz      loc_140B058C9
 * mov     edx, [r13+28h]
 * mov     rax, 34000000000h
 * shl     rdx, 30h
 * or      rdx, r8
 * or      rdx, rax
 * cmp     [rsi+8F8h], r15d
 * jnz     loc_140B058C9
 * mov     rax, [rsi+588h]
 * mov     ecx, r14d
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * cmp     [rsi+8F8h], r15d
 * jnz     loc_140B058C9
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * lea     rax, [rbx+r13]
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rdx
 * jmp     loc_140B058B0
 * mov     edx, [r13+28h]
 * lea     rcx, [rbp+0A70h+var_288]
 * mov     rax, [rsi+1A0h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1D0h]
 * lea     rdx, [rbp+0A70h+var_278]
 * lea     rcx, [rbp+0A70h+var_288]
 * call    KeGuardDispatchICall
 * lea     rdx, [rbp+0A70h+var_190]
 * lea     rcx, [rbp+0A70h+var_8E0]
 * call    KiGetGdtIdt
 * mov     r15, [rbp+0A70h+var_8DE]
 * mov     ecx, 2
 * mov     r14d, [r13+10h]
 * test    [rsi+87Bh], cl
 * jz      loc_140B05647
 * mov     rdx, [rsi+8E0h]
 * mov     r8d, 26h ; '&'
 * mov     ecx, 130h
 * mov     rax, rdx
 * xor     r12d, r12d
 * lea     r9d, [r8-25h]
 * mov     [rax], r12
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     r8, r9
 * jnz     short loc_140B05537
 * test    ecx, ecx
 * jz      short loc_140B0555B
 * mov     r8d, 0FFFFFFFFh
 * mov     [rax], r12b
 * add     rax, r9
 * add     ecx, r8d
 * jnz     short loc_140B05550
 * movups  xmm0, xmmword ptr [rsi+848h]
 * mov     eax, 12Fh
 * movdqu  xmmword ptr [rdx+10h], xmm0
 * movups  xmm1, xmmword ptr [rsi+858h]
 * movdqu  xmmword ptr [rdx+20h], xmm1
 * movups  xmm0, xmmword ptr [rsi+868h]
 * movdqu  xmmword ptr [rdx+120h], xmm0
 * mov     word ptr [rbp+0A70h+var_840], ax
 * lea     rax, [rsi+878h]
 * mov     [rbp+232h], rdx
 * mov     rcx, rax
 * mov     [rdx+10h], ax
 * shr     rcx, 10h
 * mov     [rbp+0A70h+var_5A0], rax
 * shr     rax, 20h
 * mov     [rdx+16h], cx
 * mov     [rdx+18h], eax
 * cli
 * sidt    fword ptr [rbp+0A70h+var_710]
 * lidt    fword ptr [rbp+0A70h+var_840]
 * mov     dr7, r12
 * lea     rax, [rsi+87Eh]
 * mov     [rdx+10h], ax
 * mov     rcx, rax
 * shr     rcx, 10h
 * shr     rax, 20h
 * mov     [rdx+16h], cx
 * mov     [rdx+18h], eax
 * test    byte ptr [rsi+87Bh], 20h
 * jnz     short loc_140B05600
 * call    KiErrata704Present
 * mov     [rsi+8E8h], rax
 * jmp     short loc_140B05631
 * lea     rbx, [rsi+8AAh]
 * call    KiGetSs
 * mov     [rbx], ax
 * mov     dr0, rbx
 * mov     eax, 70001h
 * mov     dr7, rax
 * mov     rcx, rbx
 * call    KiErrataSkx55Present
 * mov     [rsi+8E8h], rax
 * mov     dr7, r12
 * mov     dr0, r12
 * mov     eax, gs:1A4h
 * mov     [rsi+8F0h], eax
 * lidt    fword ptr [rbp+0A70h+var_710]
 * sti
 * call    KiGetLdtr
 * movzx   r12d, ax
 * call    KiGetTr
 * add     [rsi+828h], r14d
 * lea     rcx, [r15+r14]
 * mov     r10d, [rsi+814h]
 * movzx   r13d, ax
 * mov     r11, [rsi+818h]
 * mov     r8, r15
 * mov     word ptr [rbp+0A70h+arg_8], ax
 * mov     rax, r15
 * cmp     r15, rcx
 * jnb     short loc_140B05694
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B05689
 * mov     r9d, r14d
 * mov     rbx, r11
 * shr     r9d, 7
 * mov     edx, 1
 * test    r9d, r9d
 * jz      short loc_140B05721
 * mov     edi, 0FFFFFFFFh
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140B056BC
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+0A70h+var_598], rdx
 * xor     r10d, eax
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r9d, edi
 * jnz     short loc_140B056B7
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * movzx   r13d, word ptr [rbp+0A70h+arg_8]
 * and     r14d, 7Fh
 * cmp     r14d, 8
 * jb      short loc_140B05748
 * mov     eax, r14d
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     r14d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140B05732
 * test    r14d, r14d
 * jz      short loc_140B0576C
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, rdx
 * rol     rbx, cl
 * add     r14d, esi
 * jnz     short loc_140B05752
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rax, rbx
 * jmp     short loc_140B05773
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B05771
 * mov     rax, [rsi+198h]
 * lea     rcx, [rbp+0A70h+var_278]
 * btr     ebx, 1Fh
 * call    KeGuardDispatchICall
 * mov     r9, [rsp+0B70h+var_B20]
 * mov     r11d, 40h ; '@'
 * cmp     ebx, [r9+14h]
 * jnz     short loc_140B057C2
 * movzx   eax, word ptr [r9+2Ch]
 * cmp     [rbp+0A70h+var_8E0], ax
 * jnz     short loc_140B057C2
 * test    r12w, r12w
 * jnz     short loc_140B057C2
 * cmp     r13w, r11w
 * jz      loc_140B058C3
 * test    dword ptr [rsi+990h], 40000000h
 * jz      short loc_140B0581C
 * mov     rcx, [rsi+0A80h]
 * mov     edx, 30h ; '0'
 * lea     r8d, [rdx-2Ah]
 * lea     r10d, [rdx-2Fh]
 * mov     rax, [r9]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r9, 8
 * add     rcx, 8
 * sub     r8, r10
 * jnz     short loc_140B057E2
 * test    edx, edx
 * jz      short loc_140B05815
 * mov     esi, 0FFFFFFFFh
 * mov     al, [r9]
 * add     r9, r10
 * mov     [rcx], al
 * add     rcx, r10
 * add     edx, esi
 * jnz     short loc_140B05801
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     r9, [rsi+0A80h]
 * mov     rax, [rbp+0A70h+var_8DE]
 * mov     edx, ebx
 * mov     [r9+18h], rax
 * mov     [r9+20h], rdx
 * test    r12w, r12w
 * jz      short loc_140B05839
 * mov     [r9+18h], r12
 * jmp     short loc_140B05847
 * cmp     r13w, r11w
 * jz      short loc_140B05847
 * movzx   eax, r13w
 * mov     [r9+18h], rax
 * mov     eax, [rsi+8F8h]
 * mov     ecx, [r9+14h]
 * test    eax, eax
 * jnz     short loc_140B05869
 * mov     rax, [rsi+588h]
 * xor     rcx, rdx
 * mov     [rax+18h], rcx
 * mov     eax, [rsi+8F8h]
 * mov     rcx, [r9+8]
 * mov     r12d, 1
 * test    eax, eax
 * jnz     short loc_140B058C9
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r9
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r9]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rcx
 * xor     edx, edx
 * mov     [rsi+8F8h], r12d
 * mov     rcx, rsi
 * call    $$ba
 * jmp     short loc_140B058C9
 * mov     r12d, 1
 * mov     r14d, 8000h
 * add     [rsi+828h], r14d
 * xor     eax, eax
 * jmp     loc_140AFD150
 * mov     edx, [r13+28h]
 * lea     rcx, [rbp+0A70h+var_268]
 * xor     eax, eax
 * mov     [rbp+0A70h+var_ACC], eax
 * mov     rax, [rsi+1A0h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1D0h]
 * lea     rdx, [rbp+0A70h+var_258]
 * lea     rcx, [rbp+0A70h+var_268]
 * call    KeGuardDispatchICall
 * lea     rdx, [rbp+0A70h+var_830]
 * lea     rcx, [rbp+0A70h+var_180]
 * call    KiGetGdtIdt
 * mov     rcx, [rbp+0A70h+var_82E]
 * xor     r13d, r13d
 * mov     [rsp+0B70h+var_AF8], rcx
 * mov     edi, r13d
 * add     rcx, 4
 * mov     [rsp+0B70h+var_B18], rcx
 * mov     rax, [rsi+8C8h]
 * mov     r9, r13
 * mov     [rbp+0A70h+var_A00], rax
 * mov     r14, r13
 * mov     r8, [rsi+8D0h]
 * xor     eax, eax
 * mov     r12d, [rsi+8ACh]
 * mov     [rbp+0A70h+var_AD8], r13
 * mov     r13d, [rsi+8B0h]
 * mov     [rsp+0B70h+var_B08], r8
 * mov     [rbp+0A70h+var_AE8], rax
 * mov     r15, cr8
 * mov     eax, 0Fh
 * mov     cr8, rax
 * movzx   eax, word ptr [rcx-4]
 * movzx   r10d, word ptr [rcx]
 * mov     word ptr [rbp+0A70h+var_AA8], ax
 * movzx   eax, word ptr [rcx+2]
 * mov     word ptr [rbp+0A70h+var_AA8+2], ax
 * mov     eax, [rcx+4]
 * mov     rcx, [rsi+620h]
 * mov     dword ptr [rbp+0A70h+var_AA8+4], eax
 * mov     rbx, [rbp+0A70h+var_AA8]
 * mov     eax, edi
 * mov     word ptr [rbp+0A70h+arg_8], r10w
 * lea     rdx, [rcx+rax*8]
 * cmp     rbx, rdx
 * jnz     short loc_140B05A1F
 * mov     eax, 6000h
 * test    ax, r10w
 * jz      short loc_140B059D3
 * movzx   eax, r15b
 * mov     cr8, rax
 * jmp     loc_140B05D95
 * mov     rax, [rsi+478h]
 * mov     ecx, edi
 * call    KeGuardDispatchICall
 * mov     r14, [rax]
 * xor     eax, eax
 * test    r14, r14
 * jz      short loc_140B05A11
 * mov     r12, [r12+r14]
 * mov     [rbp+0A70h+var_AD8], r12
 * cmp     edi, 30h ; '0'
 * jnb     short loc_140B05A05
 * movzx   eax, r15b
 * mov     cr8, rax
 * jmp     loc_140B05D91
 * mov     r13, [r13+r14+0]
 * mov     r8, [rsp+0B70h+var_B08]
 * jmp     short loc_140B05A27
 * mov     r8, [rsp+0B70h+var_B08]
 * or      r14, 0FFFFFFFFFFFFFFFFh
 * mov     r13, rax
 * jmp     short loc_140B05A23
 * mov     r13, [rbp+0A70h+var_AE8]
 * mov     r12, [rbp+0A70h+var_AD8]
 * movzx   eax, r15b
 * mov     cr8, rax
 * test    r14, r14
 * jnz     short loc_140B05A7A
 * mov     rdx, [rbp+0A70h+var_A00]
 * cmp     rbx, rdx
 * jb      loc_140B05D91
 * cmp     rbx, r8
 * ja      loc_140B05D91
 * mov     r8d, dword ptr [rbp+0A70h+var_AA8]
 * mov     rcx, [rsi+8D8h]
 * sub     r8d, edx
 * mov     rax, [rsi+210h]
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      loc_140B05D91
 * mov     eax, [rax+24h]
 * bt      eax, 19h
 * jb      loc_140B05D91
 * mov     rax, [rsp+0B70h+var_B18]
 * mov     ecx, 10h
 * cmp     [rax-2], cx
 * jnz     loc_140B05D91
 * movzx   ecx, word ptr [rax]
 * mov     edx, 1F00h
 * movzx   eax, cx
 * and     ax, dx
 * mov     edx, 0E00h
 * cmp     ax, dx
 * jnz     loc_140B05D91
 * bt      cx, 0Fh
 * jnb     loc_140B05D91
 * mov     rax, [rsi+260h]
 * lea     rdx, [rbp+0A70h+var_A00]
 * xor     r8d, r8d
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      loc_140B05CFE
 * mov     eax, [rax]
 * mov     rcx, [rbp+0A70h+var_A00]
 * add     rax, rcx
 * cmp     rax, rbx
 * jnz     loc_140B05CFE
 * cmp     rcx, [rsi+8C8h]
 * jnz     loc_140B05CFE
 * test    r14, r14
 * jnz     loc_140B05D07
 * xor     r13d, r13d
 * mov     rcx, [rsp+0B70h+var_B18]
 * inc     edi
 * add     rcx, 10h
 * mov     [rsp+0B70h+var_B18], rcx
 * cmp     edi, 0FFh
 * jbe     loc_140B05941
 * mov     ecx, 1
 * test    [rsi+87Bh], cl
 * jz      loc_140B05BF6
 * cli
 * mov     r14d, 0C0000082h
 * mov     ecx, r14d
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * lea     rdx, [rsi+87Ah]
 * mov     rbx, rax
 * mov     rax, rdx
 * shr     rdx, 20h
 * wrmsr
 * bt      dword ptr [rsi+994h], 11h
 * jb      short loc_140B05B9E
 * mov     rdx, gs:20h
 * mov     rcx, 0A3A03F5891C8B4E8h
 * mov     rax, [rsi+4B8h]
 * add     rcx, rsi
 * mov     [rax], rcx
 * mov     rax, [rsi+4C0h]
 * mov     [rax], rdx
 * mov     rax, [rsi+4C8h]
 * mov     [rax], r14
 * mov     rax, [rsi+4D0h]
 * mov     qword ptr [rax], 112h
 * lea     rax, [rsi+87Ch]
 * call    KeGuardDispatchICall
 * bt      dword ptr [rsi+994h], 11h
 * jb      short loc_140B05BE6
 * mov     rax, [rsi+4B8h]
 * mov     rcx, 0A3A03F5891C8B4E8h
 * mov     [rax], rcx
 * mov     rax, [rsi+4C0h]
 * mov     [rax], r13
 * mov     rax, [rsi+4C8h]
 * mov     [rax], r13
 * mov     rax, [rsi+4D0h]
 * mov     [rax], r13
 * mov     rdx, rbx
 * mov     rax, rbx
 * shr     rdx, 20h
 * mov     ecx, r14d
 * wrmsr
 * sti
 * mov     r15, [rsp+0B70h+var_AF8]
 * add     dword ptr [rsi+828h], 350h
 * mov     r8, r15
 * mov     ebx, [rsi+828h]
 * mov     rax, r15
 * mov     r9d, [rsi+814h]
 * mov     r11, [rsi+818h]
 * lea     rcx, [r15+350h]
 * cmp     r15, rcx
 * jnb     short loc_140B05C3B
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B05C30
 * mov     r10d, 6
 * mov     r14, r11
 * mov     esi, 0FFFFFFFFh
 * mov     rdi, 7010008004002001h
 * lea     r12d, [r10-5]
 * mov     eax, 8
 * xor     r14, [r8]
 * mov     ecx, r9d
 * rol     r14, cl
 * xor     r14, [r8+8]
 * add     r8, 10h
 * rol     r14, cl
 * sub     rax, r12
 * jnz     short loc_140B05C5C
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * mov     [rbp+0A70h+var_590], rdx
 * xor     edx, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r12d
 * add     r10d, esi
 * jnz     short loc_140B05C57
 * mov     rsi, [rsp+0B70h+var_B10]
 * lea     edx, [r10+50h]
 * mov     r12d, [rbp+0A70h+var_ACC]
 * lea     eax, [rdx-46h]
 * lea     r10d, [rdx-4Fh]
 * mov     rdi, 0FFFFFFFFB8797400h
 * xor     r14, [r8]
 * mov     ecx, r9d
 * rol     r14, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140B05CC2
 * mov     r11d, 0FFFFFFFFh
 * test    edx, edx
 * jz      short loc_140B05CF6
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     r14, rax
 * add     r8, r10
 * rol     r14, cl
 * add     edx, r11d
 * jnz     short loc_140B05CE1
 * mov     rax, r14
 * jmp     loc_140B05DCF
 * test    r14, r14
 * jz      loc_140B05D91
 * mov     eax, 6000h
 * test    word ptr [rbp+0A70h+arg_8], ax
 * jnz     short loc_140B05D91
 * cmp     r14, 0FFFFFFFFFFFFFFFFh
 * jz      loc_140B05AFC
 * mov     rax, [rsi+260h]
 * lea     rdx, [rbp+0A70h+var_A00]
 * xor     r8d, r8d
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      short loc_140B05D91
 * mov     eax, [rax]
 * mov     rdx, [rbp+0A70h+var_A00]
 * add     rax, rdx
 * cmp     rax, r12
 * jnz     short loc_140B05D91
 * cmp     rdx, [rsi+8C8h]
 * jnz     short loc_140B05D91
 * mov     rcx, [rsi+8D8h]
 * mov     r8d, r12d
 * mov     rax, [rsi+210h]
 * sub     r8d, edx
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      short loc_140B05D91
 * mov     eax, [rax+24h]
 * bt      eax, 19h
 * jb      short loc_140B05D91
 * cmp     edi, 0FEh
 * jnz     loc_140B05AFC
 * cmp     r13, [rsi+8B8h]
 * jz      loc_140B05AFC
 * mov     r9, [rbp+0A70h+var_AD8]
 * mov     rax, [rsi+588h]
 * xor     r13d, r13d
 * mov     [rax], rbx
 * mov     dword ptr [rax+10h], 80h
 * test    r9, r9
 * jz      short loc_140B05DC0
 * mov     rax, [rsi+588h]
 * mov     [rax+8], r9
 * mov     dword ptr [rax+14h], 80h
 * mov     [rbp+0A70h+var_ACC], 1
 * jmp     loc_140B05AFF
 * xor     r14d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B05DCC
 * lea     eax, [rbx+10h]
 * btr     r14d, 1Fh
 * mov     [rsi+828h], eax
 * lea     rdx, [r15+0E10h]
 * mov     r9d, [rsi+814h]
 * lea     rcx, [r15+0E20h]
 * mov     rbx, [rsi+818h]
 * mov     rax, rdx
 * cmp     rdx, rcx
 * jnb     short loc_140B05E1B
 * mov     r8d, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, r8
 * cmp     rax, rcx
 * jb      short loc_140B05E10
 * mov     eax, 2
 * lea     r8d, [rax+0Eh]
 * xor     rbx, [rdx]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     rdx, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140B05E24
 * test    r8d, r8d
 * jz      short loc_140B05E53
 * movzx   eax, byte ptr [rdx]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     rdx, r10
 * rol     rbx, cl
 * add     r8d, r11d
 * jnz     short loc_140B05E3F
 * mov     rax, rbx
 * jmp     short loc_140B05E5A
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B05E58
 * mov     rax, [rsi+198h]
 * lea     rcx, [rbp+0A70h+var_258]
 * btr     ebx, 1Fh
 * call    KeGuardDispatchICall
 * mov     rdx, [rsp+0B70h+var_B20]
 * mov     ecx, [rdx+14h]
 * cmp     r14d, ecx
 * jnz     short loc_140B05EA5
 * mov     eax, ebx
 * cmp     rax, [rdx+18h]
 * jnz     short loc_140B05EA5
 * movzx   eax, word ptr [rdx+2Ch]
 * cmp     [rbp+0A70h+var_830], ax
 * jnz     short loc_140B05EA5
 * test    r12d, r12d
 * jz      loc_140B05F3B
 * test    r12d, r12d
 * jnz     short loc_140B05EDC
 * mov     eax, ebx
 * cmp     rax, [rdx+18h]
 * jnz     short loc_140B05EC0
 * cmp     [rsi+8F8h], r13d
 * jnz     short loc_140B05EDC
 * mov     eax, r14d
 * jmp     short loc_140B05ECE
 * mov     eax, [rdx+18h]
 * cmp     [rsi+8F8h], r13d
 * jnz     short loc_140B05EDC
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     r12d, 1
 * mov     rcx, [rdx+8]
 * cmp     [rsi+8F8h], r13d
 * jnz     short loc_140B05F41
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rdx
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rdx]
 * xor     edx, edx
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rcx
 * mov     rcx, rsi
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * jmp     short loc_140B05F41
 * mov     r12d, 1
 * add     dword ptr [rsi+828h], 10000h
 * jmp     loc_140AFD148
 * xor     r12d, r12d
 * cmp     [r13+10h], r12d
 * jz      loc_140AFD39B
 * test    dword ptr [rsi+994h], 4000h
 * jz      short loc_140B05F88
 * mov     rcx, [rsi+4D8h]
 * cli
 * mov     eax, [rsi+990h]
 * shr     eax, 0Ah
 * and     eax, 1Fh
 * lock bts [rcx], eax
 * jnb     short loc_140B05F88
 * sti
 * pause
 * jmp     short loc_140B05F70
 * mov     eax, [r13+18h]
 * test    r11b, al
 * jnz     loc_140B0623D
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+828h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+814h]
 * mov     r15, [rsi+818h]
 * lea     rcx, [r14+r8]
 * mov     dword ptr [rbp+0A70h+arg_8], r8d
 * cmp     r14, rcx
 * jnb     short loc_140B05FD8
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B05FCD
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * test    r11d, r11d
 * jz      short loc_140B06064
 * mov     edi, 0FFFFFFFFh
 * mov     r8, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140B06000
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+0A70h+var_588], rdx
 * xor     r10d, eax
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, edi
 * jnz     short loc_140B05FFB
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r8d, dword ptr [rbp+0A70h+arg_8]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140B0608B
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140B06075
 * test    r8d, r8d
 * jz      short loc_140B060AF
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, esi
 * jnz     short loc_140B06095
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rax, rbx
 * jmp     short loc_140B060B6
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B060B4
 * btr     ebx, 1Fh
 * cmp     ebx, [r13+14h]
 * jz      loc_140B0657F
 * xor     r8d, r8d
 * cmp     [r13+0], r8d
 * jnz     short loc_140B060DE
 * cmp     [r13+18h], r8d
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140B061B3
 * mov     eax, [rsi+994h]
 * mov     r9d, 40h ; '@'
 * test    r9b, al
 * jz      loc_140B061B3
 * mov     r13, cr8
 * lea     eax, [r9-3Eh]
 * mov     cr8, rax
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+0B70h+var_AF8], rax
 * lea     rax, [r14-1]
 * mov     [rbp+0A70h+arg_8], rax
 * movzx   r15d, r13b
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * xor     r8d, r8d
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140B0617D
 * test    r12d, r12d
 * jnz     short loc_140B061AA
 * lea     eax, [r8+1]
 * cmp     r13b, al
 * ja      short loc_140B06181
 * movzx   r15d, r13b
 * mov     cr8, r15
 * mov     al, [r14]
 * mov     rax, cr8
 * lea     eax, [r8+2]
 * mov     cr8, rax
 * jmp     short loc_140B0613B
 * test    eax, eax
 * js      short loc_140B061AA
 * mov     rax, [rbp+0A70h+arg_8]
 * mov     edx, 1000h
 * add     rax, rdx
 * add     r14, rdx
 * mov     [rbp+0A70h+arg_8], rax
 * cmp     rax, [rsp+0B70h+var_AF8]
 * jnz     short loc_140B06137
 * mov     cr8, r15
 * jmp     loc_140B0657F
 * mov     cr8, r15
 * mov     r13, [rsp+0B70h+var_B20]
 * mov     eax, [r13+14h]
 * cmp     [rsi+8F8h], r8d
 * jnz     loc_140B0657F
 * mov     ecx, eax
 * mov     eax, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * cmp     [rsi+8F8h], r8d
 * mov     rcx, [r13+8]
 * jnz     loc_140B0657F
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     r12d, 1
 * add     rax, rsi
 * xor     edx, edx
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rcx
 * mov     rcx, rsi
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * jmp     loc_140B06585
 * cmp     [rsi+980h], r12
 * jz      loc_140B06578
 * mov     edx, [rsi+994h]
 * cmp     [rsi+824h], r12d
 * jnz     short loc_140B0626F
 * lea     ecx, ds:0[rdx*8]
 * xor     ecx, edx
 * and     ecx, 20h
 * xor     ecx, edx
 * mov     [rsi+994h], ecx
 * jmp     short loc_140B06280
 * mov     eax, edx
 * mov     ecx, edx
 * shr     eax, 3
 * xor     eax, edx
 * test    al, 4
 * jnz     loc_140B06578
 * test    cl, 4
 * jz      loc_140B06356
 * mov     ecx, [r13+8]
 * mov     r14d, [r13+10h]
 * and     ecx, 0FFFh
 * mov     rbx, [r13+8]
 * add     r14, 0FFFh
 * add     r14, rcx
 * and     rbx, 0FFFFFFFFFFFFF000h
 * shr     r14, 0Ch
 * test    r14, r14
 * jz      loc_140B0657F
 * mov     rax, [rsi+2B0h]
 * mov     rcx, rbx
 * sub     r14, r11
 * call    KeGuardDispatchICall
 * test    al, al
 * jz      short loc_140B06327
 * cmp     [rsi+8F8h], r12d
 * jnz     short loc_140B06327
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     edi, 1
 * add     rax, rsi
 * xor     edx, edx
 * mov     [rsi+900h], rax
 * mov     rcx, rsi
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rbx
 * mov     [rsi+8F8h], edi
 * call    $$ba
 * add     dword ptr [rsi+828h], 100h
 * add     rbx, 1000h
 * mov     r11d, 1
 * test    r14, r14
 * jnz     loc_140B062B9
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r12d, r11d
 * jmp     loc_140B06585
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+828h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+814h]
 * mov     r15, [rsi+818h]
 * lea     rcx, [r14+r8]
 * mov     dword ptr [rbp+0A70h+arg_8], r8d
 * cmp     r14, rcx
 * jnb     short loc_140B06399
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B0638E
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * test    r11d, r11d
 * jz      short loc_140B06425
 * mov     edi, 0FFFFFFFFh
 * mov     r8, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140B063C1
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+0A70h+var_580], rdx
 * xor     r10d, eax
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, edi
 * jnz     short loc_140B063BC
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r8d, dword ptr [rbp+0A70h+arg_8]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140B0644C
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140B06436
 * test    r8d, r8d
 * jz      short loc_140B06470
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, esi
 * jnz     short loc_140B06456
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rax, rbx
 * jmp     short loc_140B06477
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B06475
 * mov     edx, [r13+14h]
 * btr     ebx, 1Fh
 * cmp     ebx, edx
 * jz      loc_140B0657F
 * mov     ecx, [r13+10h]
 * mov     r8, [r13+8]
 * test    rcx, rcx
 * jz      loc_140B06551
 * mov     eax, [rsi+994h]
 * mov     r9d, 40h ; '@'
 * test    r9b, al
 * jz      loc_140B06551
 * mov     r12, cr8
 * lea     eax, [r9-3Eh]
 * mov     cr8, rax
 * mov     r14, r8
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, r8
 * or      rax, 0FFFh
 * mov     [rbp+0A70h+arg_8], rax
 * lea     r13, [r14-1]
 * movzx   r15d, r12b
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140B06524
 * mov     eax, 1
 * cmp     r12b, al
 * ja      short loc_140B06528
 * movzx   r15d, r12b
 * mov     cr8, r15
 * mov     al, [r14]
 * mov     rax, cr8
 * mov     eax, 2
 * mov     cr8, rax
 * jmp     short loc_140B064E8
 * test    eax, eax
 * js      short loc_140B06541
 * mov     edx, 1000h
 * add     r14, rdx
 * add     r13, rdx
 * cmp     r13, [rbp+0A70h+arg_8]
 * jnz     short loc_140B064E4
 * jmp     loc_140B061A1
 * mov     cr8, r15
 * mov     r13, [rsp+0B70h+var_B20]
 * xor     r12d, r12d
 * mov     edx, [r13+14h]
 * cmp     [rsi+8F8h], r12d
 * jnz     short loc_140B0657F
 * mov     eax, edx
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * cmp     [rsi+8F8h], r12d
 * jmp     loc_140B061DD
 * mov     [rsi+824h], r12d
 * mov     r12d, 1
 * test    dword ptr [rsi+994h], 4000h
 * jz      loc_140AFD148
 * mov     ecx, [rsi+990h]
 * mov     edx, r12d
 * mov     r8, [rsi+4D8h]
 * shr     ecx, 0Ah
 * and     ecx, 1Fh
 * shl     edx, cl
 * not     edx
 * lock and [r8], edx
 * sti
 * jmp     loc_140AFD148
 * mov     rcx, gs:20h
 * mov     rax, [rsi+650h]
 * mov     rcx, [rax+rcx]
 * mov     rax, [rsi+690h]
 * add     rcx, [rsi+6B0h]
 * mov     rcx, [rcx+rax]
 * mov     [rbp+0A70h+var_A60], rcx
 * mov     rax, [rsi+498h]
 * call    KeGuardDispatchICall
 * mov     r9d, 0FFFFFFFFh
 * xor     r15d, r15d
 * mov     r14, rax
 * cmp     rax, r9
 * jnz     loc_140B06733
 * mov     [rbp+0A70h+var_A60], r15
 * mov     rcx, [rsi+988h]
 * test    rcx, rcx
 * jz      short loc_140B06637
 * mov     rax, [rsi+488h]
 * lea     rdx, [rbp+0A70h+var_A60]
 * call    KeGuardDispatchICall
 * mov     rcx, [rbp+0A70h+var_A60]
 * test    eax, eax
 * cmovs   rcx, r15
 * mov     [rbp+0A70h+var_A60], rcx
 * test    rcx, rcx
 * jnz     short loc_140B06649
 * mov     rax, [rsi+3C0h]
 * xor     ecx, ecx
 * call    KeGuardDispatchICall
 * mov     [rbp+0A70h+var_A60], rax
 * mov     [rsi+988h], r15
 * mov     ebx, r15d
 * mov     rcx, [rbp+0A70h+var_A60]
 * mov     r12d, 1
 * test    rcx, rcx
 * jz      loc_140B06725
 * mov     rax, [rsi+3A0h]
 * add     ebx, r12d
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      short loc_140B066D4
 * mov     rax, [rsi+438h]
 * lea     rdx, [rbp+0A70h+var_70]
 * mov     rcx, [rbp+0A70h+var_A60]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+498h]
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * lea     rcx, [rbp+0A70h+var_70]
 * mov     rax, [rsi+440h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+3A8h]
 * mov     rcx, [rbp+0A70h+var_A60]
 * call    KeGuardDispatchICall
 * mov     eax, 0FFFFFFFFh
 * cmp     r14, rax
 * jnz     short loc_140B066F3
 * cmp     ebx, 100h
 * ja      short loc_140B066F3
 * mov     rax, [rsi+3C0h]
 * mov     rcx, [rbp+0A70h+var_A60]
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * mov     [rbp+0A70h+var_A60], rax
 * test    rax, rax
 * jmp     loc_140B06660
 * mov     rax, [rsi+490h]
 * mov     rcx, [rbp+0A70h+var_A60]
 * call    KeGuardDispatchICall
 * mov     [rsi+988h], rax
 * mov     rax, [rsi+1E0h]
 * mov     rcx, [rbp+0A70h+var_A60]
 * call    KeGuardDispatchICall
 * mov     r9d, 0FFFFFFFFh
 * cmp     r14, r9
 * jnz     short loc_140B06739
 * shl     ebx, 0Ch
 * add     [rsi+828h], ebx
 * jmp     loc_140AFD148
 * mov     r12d, 1
 * test    dword ptr [rsi+990h], 40000000h
 * jz      short loc_140B06788
 * mov     rcx, [rsi+0A80h]
 * mov     edx, 30h ; '0'
 * lea     r8d, [rdx-2Ah]
 * mov     rax, [r13+0]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r13, 8
 * add     rcx, 8
 * sub     r8, r12
 * jnz     short loc_140B06755
 * test    edx, edx
 * jz      short loc_140B06781
 * mov     al, [r13+0]
 * add     r13, r12
 * mov     [rcx], al
 * add     rcx, r12
 * add     edx, r9d
 * jnz     short loc_140B06770
 * mov     r13, [rsi+0A80h]
 * mov     [r13+18h], r14
 * mov     rcx, [rbp+0A70h+var_A60]
 * cmp     [rsi+8F8h], r15d
 * jnz     loc_140AFD148
 * jmp     loc_140AFD3E7
 * mov     eax, [rsi+830h]
 * mov     r12d, 1
 * test    r12b, al
 * jnz     loc_140AFD148
 * mov     r15, [rsi+540h]
 * xor     eax, eax
 * mov     r14d, eax
 * mov     rax, [rsi+178h]
 * call    KeGuardDispatchICall
 * test    dword ptr [rsi+990h], 40000000h
 * jnz     short loc_140B067ED
 * mov     ecx, [rsi+950h]
 * cmp     ecx, 7
 * jnb     short loc_140B067ED
 * mov     ebx, r12d
 * shl     bl, cl
 * jmp     short loc_140B06804
 * mov     rax, [rsi+128h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A00h]
 * call    KeGuardDispatchICall
 * mov     bl, 80h
 * mov     rax, [rsi+138h]
 * xor     edx, edx
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * cmp     bl, 80h
 * jz      short loc_140B0684D
 * mov     r8, [rsi+518h]
 * mov     rdx, [r8]
 * cmp     rdx, r8
 * jz      short loc_140B06862
 * not     bl
 * mov     rax, [rsi+6C0h]
 * mov     rcx, rdx
 * sub     rcx, [rsi+6D8h]
 * lock and [rcx+rax], bl
 * mov     rdx, [rdx]
 * add     r14d, r12d
 * cmp     rdx, r8
 * jnz     short loc_140B0682B
 * jmp     short loc_140B06862
 * mov     rax, [rsi+130h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A00h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+540h]
 * xor     edx, edx
 * mov     rax, [rsi+140h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+180h]
 * call    KeGuardDispatchICall
 * shl     r14d, 7
 * add     [rsi+828h], r14d
 * jmp     loc_140AFD148
 * mov     ecx, [r13+20h]
 * mov     edx, 2
 * mov     [rbp+0A70h+var_AF0], rsi
 * test    dl, cl
 * jz      loc_140B06DAE
 * xor     r14d, r14d
 * cmp     [rsi+980h], r14
 * jz      loc_140B04963
 * mov     eax, [rsi+994h]
 * test    al, 4
 * jnz     loc_140B04963
 * test    dl, cl
 * jz      loc_140B06DAE
 * mov     r8d, [rsi+824h]
 * mov     edx, eax
 * test    r8d, r8d
 * jnz     short loc_140B068F2
 * lea     ecx, ds:0[rax*8]
 * xor     ecx, eax
 * and     ecx, 20h
 * xor     ecx, eax
 * mov     [rsi+994h], ecx
 * jmp     short loc_140B06903
 * mov     eax, edx
 * mov     ecx, edx
 * shr     eax, 3
 * xor     eax, edx
 * test    al, 4
 * jnz     loc_140B04963
 * cmp     [rsi+980h], r14
 * jz      loc_140B06DA2
 * test    r8d, r8d
 * jnz     short loc_140B0692B
 * lea     edx, ds:0[rcx*8]
 * xor     edx, ecx
 * and     edx, 20h
 * xor     edx, ecx
 * mov     [rsi+994h], edx
 * jmp     short loc_140B0693C
 * mov     eax, ecx
 * mov     edx, ecx
 * shr     eax, 3
 * xor     eax, ecx
 * test    al, 4
 * jnz     loc_140B06DA2
 * test    dl, 4
 * jz      loc_140B06A0C
 * mov     ecx, [r13+8]
 * xor     r15d, r15d
 * mov     r14d, [r13+10h]
 * and     ecx, 0FFFh
 * mov     rbx, [r13+8]
 * add     r14, 0FFFh
 * add     r14, rcx
 * and     rbx, 0FFFFFFFFFFFFF000h
 * shr     r14, 0Ch
 * lea     r12d, [r15+1]
 * test    r14, r14
 * jz      loc_140B06A04
 * mov     rdi, 0B3B74BDEE4453415h
 * mov     rax, [rsi+2B0h]
 * mov     rcx, rbx
 * sub     r14, r12
 * call    KeGuardDispatchICall
 * test    al, al
 * jz      short loc_140B069E7
 * cmp     [rsi+8F8h], r15d
 * jnz     short loc_140B069E7
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * lea     rax, [rdi+r13]
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rbx
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * add     dword ptr [rsi+828h], 100h
 * add     rbx, 1000h
 * test    r14, r14
 * jnz     short loc_140B06986
 * mov     rdi, 0FFFFFFFFB8797400h
 * xor     r14d, r14d
 * jmp     loc_140B06BF1
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+828h], r8d
 * mov     rax, r14
 * mov     r11d, [rsi+814h]
 * mov     r15, [rsi+818h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140B06A48
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B06A3D
 * mov     r10d, r8d
 * mov     rbx, r15
 * shr     r10d, 7
 * mov     r12d, 1
 * test    r10d, r10d
 * jz      short loc_140B06ACB
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140B06A6C
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r11d, edx
 * mov     [rbp+0A70h+var_578], rdx
 * xor     r11d, eax
 * mov     edx, 0FFFFFFFFh
 * and     r11d, 3Fh
 * cmovz   r11d, r12d
 * add     r10d, edx
 * jnz     short loc_140B06A67
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * jmp     short loc_140B06AD0
 * mov     edx, 0FFFFFFFFh
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140B06AF7
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140B06AE1
 * xor     r14d, r14d
 * test    r8d, r8d
 * jz      short loc_140B06B14
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     rbx, rax
 * add     r9, r12
 * rol     rbx, cl
 * add     r8d, edx
 * jnz     short loc_140B06AFF
 * mov     rax, rbx
 * jmp     short loc_140B06B1B
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B06B19
 * mov     edx, [r13+14h]
 * btr     ebx, 1Fh
 * cmp     ebx, edx
 * jz      loc_140B06BF1
 * mov     ecx, [r13+10h]
 * mov     r8, [r13+8]
 * test    rcx, rcx
 * jz      loc_140B06D1C
 * mov     eax, [rsi+994h]
 * mov     r9d, 40h ; '@'
 * test    r9b, al
 * jz      loc_140B06D1C
 * mov     r12, cr8
 * lea     eax, [r9-3Eh]
 * mov     cr8, rax
 * mov     r14, r8
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, r8
 * or      rax, 0FFFh
 * mov     [rbp+0A70h+arg_8], rax
 * lea     r13, [r14-1]
 * movzx   r15d, r12b
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140B06BC8
 * mov     eax, 1
 * cmp     r12b, al
 * ja      short loc_140B06BD0
 * movzx   r15d, r12b
 * mov     cr8, r15
 * mov     al, [r14]
 * mov     rax, cr8
 * mov     eax, 2
 * mov     cr8, rax
 * jmp     short loc_140B06B8C
 * test    eax, eax
 * js      loc_140B06D0C
 * mov     edx, 1000h
 * add     r14, rdx
 * add     r13, rdx
 * cmp     r13, [rbp+0A70h+arg_8]
 * jnz     short loc_140B06B88
 * mov     cr8, r15
 * xor     r14d, r14d
 * mov     r12d, 1
 * mov     rcx, [rsp+0B70h+var_B20]
 * mov     eax, [rcx+20h]
 * test    r12b, al
 * jz      loc_140AFD148
 * mov     rbx, [rcx+18h]
 * mov     rax, [rsi+1F8h]
 * mov     rcx, rbx
 * mov     [rsp+0B70h+var_B18], rbx
 * call    KeGuardDispatchICall
 * movzx   r15d, word ptr [rax+14h]
 * add     r15, 18h
 * add     r15, rax
 * movzx   eax, word ptr [rax+6]
 * lea     rcx, [rax+rax*4]
 * lea     rax, [r15+rcx*8]
 * cmp     r15, rax
 * jz      loc_140AFD148
 * mov     r12d, [rsi+824h]
 * test    r12d, r12d
 * jnz     short loc_140B06C57
 * mov     dword ptr [rsi+824h], 1000h
 * mov     r12d, 1000h
 * cmp     rbx, [rsi+5E0h]
 * jz      short loc_140B06C70
 * mov     dword ptr [rbp+0A70h+arg_8], r14d
 * cmp     rbx, [rsi+5E8h]
 * jnz     short loc_140B06C7A
 * mov     dword ptr [rbp+0A70h+arg_8], 1
 * mov     esi, dword ptr [rbp+0A70h+arg_8]
 * mov     rdi, rax
 * mov     ecx, [r15+10h]
 * mov     eax, [r15+8]
 * cmp     ecx, eax
 * mov     r11d, [r15+0Ch]
 * cmovbe  ecx, eax
 * lea     r13d, [r11+0FFFh]
 * add     r13d, ecx
 * and     r13d, 0FFFFF000h
 * cmp     r12d, r13d
 * jnb     short loc_140B06CD3
 * test    dword ptr [r15+24h], 2000000h
 * jnz     short loc_140B06CD0
 * mov     eax, [r15]
 * cmp     eax, 54494E49h
 * jnz     loc_140B06FF5
 * cmp     dword ptr [r15+4], 4742444Bh
 * jnz     loc_140B0702C
 * mov     r12d, r13d
 * mov     r8, [rbp+0A70h+var_AF0]
 * add     r15, 28h ; '('
 * cmp     r15, rdi
 * jnz     short loc_140B06C83
 * mov     rsi, [rsp+0B70h+var_B10]
 * cmp     r15, rdi
 * mov     rdi, 0FFFFFFFFB8797400h
 * jnz     loc_140B07457
 * cmp     r12d, r13d
 * jb      loc_140B07457
 * xor     eax, eax
 * mov     [r8+824h], eax
 * jmp     loc_140AFD050
 * mov     cr8, r15
 * mov     r13, [rsp+0B70h+var_B20]
 * xor     r14d, r14d
 * mov     edx, [r13+14h]
 * cmp     [rsi+8F8h], r14d
 * jnz     loc_140B06BEB
 * mov     eax, edx
 * mov     r12d, 1
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     rcx, [r13+8]
 * cmp     [rsi+8F8h], r14d
 * jnz     loc_140B06BF1
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rcx
 * mov     rcx, rsi
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * jmp     loc_140B06BF1
 * mov     [rsi+824h], r14d
 * jmp     loc_140B06BEB
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+828h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+814h]
 * mov     r15, [rsi+818h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140B06DEA
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B06DDF
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * mov     r12d, 0FFFFFFFFh
 * test    r11d, r11d
 * jz      short loc_140B06E70
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140B06E13
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+0A70h+var_570], rdx
 * xor     r10d, eax
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, r12d
 * jnz     short loc_140B06E0E
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140B06E97
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140B06E81
 * xor     r14d, r14d
 * test    r8d, r8d
 * jz      short loc_140B06EB4
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, r12d
 * jnz     short loc_140B06E9F
 * mov     rax, rbx
 * jmp     short loc_140B06EBB
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B06EB9
 * btr     ebx, 1Fh
 * mov     r12d, r14d
 * cmp     ebx, [r13+14h]
 * jz      loc_140B06BEB
 * cmp     [r13+0], r14d
 * jnz     short loc_140B06EE3
 * cmp     [r13+18h], r14d
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140B06FB6
 * mov     eax, [rsi+994h]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140B06FB6
 * mov     r13, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+0B70h+var_AF8], rax
 * lea     rax, [r14-1]
 * mov     [rbp+0A70h+arg_8], rax
 * movzx   r15d, r13b
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140B06F81
 * test    r12d, r12d
 * jnz     short loc_140B06FAA
 * lea     eax, [r12+1]
 * cmp     r13b, al
 * ja      short loc_140B06F85
 * movzx   r15d, r13b
 * mov     cr8, r15
 * mov     al, [r14]
 * mov     rax, cr8
 * lea     eax, [r12+2]
 * mov     cr8, rax
 * jmp     short loc_140B06F40
 * test    eax, eax
 * js      short loc_140B06FAA
 * mov     rax, [rbp+0A70h+arg_8]
 * mov     edx, 1000h
 * add     rax, rdx
 * add     r14, rdx
 * mov     [rbp+0A70h+arg_8], rax
 * cmp     rax, [rsp+0B70h+var_AF8]
 * jnz     short loc_140B06F3C
 * jmp     loc_140B06BE4
 * mov     cr8, r15
 * mov     r13, [rsp+0B70h+var_B20]
 * xor     r14d, r14d
 * mov     eax, [r13+14h]
 * cmp     [rsi+8F8h], r14d
 * jnz     loc_140B06BEB
 * mov     ecx, eax
 * mov     eax, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     rcx, [r13+8]
 * cmp     [rsi+8F8h], r14d
 * jnz     loc_140B06BEB
 * mov     r12d, 1
 * jmp     loc_140B06D52
 * cmp     eax, 45474150h
 * jnz     short loc_140B0702C
 * movzx   eax, word ptr [r15+4]
 * mov     ecx, 7877h
 * cmp     ax, cx
 * jz      loc_140B06CD0
 * mov     ecx, 7277h
 * cmp     ax, cx
 * jz      loc_140B06CD0
 * mov     ecx, 7777h
 * cmp     ax, cx
 * jnz     short loc_140B07043
 * jmp     loc_140B06CD0
 * cmp     eax, 41525245h
 * jnz     short loc_140B07043
 * mov     eax, 4154h
 * cmp     [r15+4], ax
 * jz      loc_140B06CD0
 * mov     rcx, [rbp+0A70h+var_AF0]
 * test    rcx, rcx
 * jz      short loc_140B07086
 * mov     rax, [rcx+938h]
 * mov     r8, [rcx+930h]
 * mov     qword ptr [rbp+0A70h+var_880+8], rax
 * mov     rax, [rcx+940h]
 * mov     qword ptr [rbp+0A70h+var_870], rax
 * mov     rax, [rcx+948h]
 * mov     qword ptr [rbp+0A70h+var_870+8], rax
 * mov     qword ptr [rbp+0A70h+var_880], r8
 * jmp     short loc_140B070A9
 * movups  xmm0, xmmword ptr cs:VfExcludeSections
 * movups  xmm1, xmmword ptr cs:off_140C094A8; "INIT"
 * movups  [rbp+0A70h+var_880], xmm0
 * mov     r8, qword ptr [rbp+0A70h+var_880]
 * movups  [rbp+0A70h+var_870], xmm1
 * mov     r10d, 7
 * mov     r9, r15
 * movzx   edx, byte ptr [r9]
 * inc     r9
 * movzx   eax, byte ptr [r8]
 * inc     r8
 * cmp     rdx, rax
 * jnz     short loc_140B070D4
 * mov     eax, 0FFFFFFFFh
 * add     r10d, eax
 * jnz     short loc_140B070B2
 * jmp     loc_140B06CD0
 * mov     r9, qword ptr [rbp+0A70h+var_880+8]
 * mov     r8d, 8
 * mov     r10, r15
 * mov     rcx, [r10]
 * add     r10, 8
 * mov     rax, [r9]
 * add     r9, 8
 * cmp     rcx, rax
 * jnz     short loc_140B0712C
 * add     r8d, 0FFFFFFF8h
 * cmp     r8d, 8
 * jnb     short loc_140B070E4
 * test    r8d, r8d
 * jz      loc_140B06CD0
 * movzx   edx, byte ptr [r10]
 * inc     r10
 * movzx   eax, byte ptr [r9]
 * inc     r9
 * cmp     rdx, rax
 * jnz     short loc_140B0712C
 * mov     eax, 0FFFFFFFFh
 * add     r8d, eax
 * jnz     short loc_140B0710A
 * jmp     loc_140B06CD0
 * mov     r8, qword ptr [rbp+0A70h+var_870]
 * mov     r10d, 4
 * mov     r9, r15
 * movzx   edx, byte ptr [r9]
 * inc     r9
 * movzx   eax, byte ptr [r8]
 * inc     r8
 * cmp     rdx, rax
 * jnz     short loc_140B0715E
 * mov     eax, 0FFFFFFFFh
 * add     r10d, eax
 * jnz     short loc_140B0713C
 * jmp     loc_140B06CD0
 * mov     r8, qword ptr [rbp+0A70h+var_870+8]
 * mov     r10d, 6
 * mov     r9, r15
 * movzx   edx, byte ptr [r9]
 * inc     r9
 * movzx   eax, byte ptr [r8]
 * inc     r8
 * cmp     rdx, rax
 * jnz     short loc_140B07190
 * mov     eax, 0FFFFFFFFh
 * add     r10d, eax
 * jnz     short loc_140B0716E
 * jmp     loc_140B06CD0
 * mov     eax, [r15+24h]
 * test    eax, eax
 * js      loc_140B06CD0
 * bt      eax, 1Dh
 * jnb     loc_140B06CD0
 * xor     r9d, r9d
 * mov     r10d, 1
 * mov     r14d, r10d
 * test    esi, esi
 * jz      short loc_140B071C9
 * mov     eax, [r15]
 * cmp     eax, 2E656461h
 * jz      short loc_140B071C9
 * cmp     eax, 45474150h
 * cmovnz  r14d, r9d
 * mov     r8, [rbp+0A70h+var_AF0]
 * cmp     r12d, r11d
 * cmovb   r12d, r11d
 * mov     eax, r12d
 * add     rbx, rax
 * test    byte ptr [r8+87Bh], 4
 * jz      short loc_140B07245
 * mov     ecx, 0FFFFFFFFh
 * mov     eax, ecx
 * xbegin  $+6
 * cmp     eax, ecx
 * jnz     short loc_140B071FC
 * mov     al, [rbx]
 * xend
 * jmp     short loc_140B0722E
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     [rbp+0A70h+var_568], rdx
 * xor     dl, al
 * mov     eax, 0Fh
 * test    al, dl
 * jz      short loc_140B07245
 * add     [r8+83Ch], r10d
 * add     dword ptr [r8+828h], 100h
 * jmp     loc_140B072F1
 * test    r14d, r14d
 * jz      loc_140B0731F
 * mov     rax, [r8+450h]
 * lea     rcx, [rbp+0A70h+var_6C8]
 * mov     rdx, rbx
 * call    KeGuardDispatchICall
 * xor     r9d, r9d
 * test    eax, eax
 * jns     loc_140B07390
 * cmp     eax, 0C0000005h
 * jnz     short loc_140B072E7
 * mov     rcx, [rsp+0B70h+var_B20]
 * mov     eax, [rcx+20h]
 * test    al, 4
 * jz      short loc_140B07288
 * cmp     [r15+24h], r9d
 * jge     short loc_140B072E7
 * mov     r8, [rbp+0A70h+var_AF0]
 * cmp     [r8+8F8h], r9d
 * jnz     short loc_140B072EB
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, r8
 * mov     [r8+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [r8+908h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     rcx, r8
 * mov     [r8+910h], rax
 * mov     eax, 1
 * mov     [r8+918h], rbx
 * mov     [r8+8F8h], eax
 * call    $$ba
 * xor     r9d, r9d
 * mov     r8, [rbp+0A70h+var_AF0]
 * mov     r10d, 1
 * mov     eax, [r8+82Ch]
 * add     r12d, 1000h
 * cmp     r12d, r13d
 * jnb     loc_140B0743D
 * cmp     [r8+828h], eax
 * jge     loc_140B06CE0
 * mov     rbx, [rsp+0B70h+var_B18]
 * jmp     loc_140B071D4
 * mov     edx, 0FFFh
 * mov     [rbp+0A70h+var_6C8], r9
 * mov     [rbp+0A70h+var_6BE], r9w
 * mov     rax, rbx
 * and     rax, rdx
 * mov     [rbp+0A70h+var_6A0], 1000h
 * add     rax, 1FFFh
 * mov     rcx, rbx
 * shr     rax, 0Ch
 * add     ax, 6
 * shl     ax, 3
 * mov     [rbp+0A70h+var_6C0], ax
 * mov     rax, rbx
 * and     rax, 0FFFFFFFFFFFFF000h
 * mov     [rbp+0A70h+var_6A8], rax
 * mov     eax, ebx
 * and     eax, edx
 * mov     [rbp+0A70h+var_69C], eax
 * mov     rax, [r8+458h]
 * call    KeGuardDispatchICall
 * shr     rax, 0Ch
 * mov     [rbp+0A70h+var_698], rax
 * mov     rcx, [rbp+0A70h+var_AF0]
 * mov     eax, 1
 * add     [rcx+840h], eax
 * mov     eax, [rbp+0A70h+var_69C]
 * add     rax, [rbp+0A70h+var_6A8]
 * mov     [rcx+0A68h], rax
 * mov     rax, [rsp+0B70h+var_B20]
 * mov     [rcx+0A60h], rax
 * mov     rbx, cr8
 * mov     eax, 2
 * mov     cr8, rax
 * mov     rax, [rcx+5F0h]
 * xor     r8d, r8d
 * add     rcx, 0A40h
 * mov     edx, [rax]
 * call    RtlInitMinimalBarrier
 * mov     rdx, [rbp+0A70h+var_AF0]
 * mov     ecx, [rdx+7F4h]
 * mov     rax, [rdx+448h]
 * add     rcx, rdx
 * call    KeGuardDispatchICall
 * mov     r8, rax
 * mov     [rbp+0A70h+var_AF0], rax
 * movzx   eax, bl
 * mov     cr8, rax
 * xor     r9d, r9d
 * test    r14d, r14d
 * jz      short loc_140B0742D
 * mov     rax, [r8+460h]
 * lea     rcx, [rbp+0A70h+var_6C8]
 * call    KeGuardDispatchICall
 * mov     r8, [rbp+0A70h+var_AF0]
 * xor     r9d, r9d
 * add     dword ptr [r8+828h], 14000h
 * jmp     loc_140B072EB
 * cmp     [r8+828h], eax
 * jge     loc_140B06CE0
 * mov     rbx, [rsp+0B70h+var_B18]
 * xor     r14d, r14d
 * jmp     loc_140B06CD7
 * mov     [r8+824h], r12d
 * jmp     loc_140AFD39B
 * mov     ebx, 0Ch
 * xor     r11d, r11d
 * cmp     [rsi+824h], r11d
 * jnz     short loc_140B07491
 * cmp     r10d, ebx
 * jnz     loc_140B079B2
 * cmp     [rsi+980h], r11
 * jnz     loc_140B0762F
 * mov     [rsi+824h], r11d
 * mov     r12d, 1
 * mov     rbx, [rsp+0B70h+var_B20]
 * mov     r8d, [rsi+824h]
 * mov     r9, [rbx+8]
 * mov     ecx, [rbx+10h]
 * lea     rax, [r8+r8*2]
 * mov     [rbp+0A70h+var_AF0], r9
 * lea     r14, [r9+rax*4]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * mov     [rbp+0A70h+var_AB0], r14
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*2]
 * lea     r15, [r9+rax*4]
 * mov     [rsp+0B70h+var_B18], r15
 * lea     r15, [rbx+30h]
 * lea     r15, [r15+r8*4]
 * mov     [rbp+0A70h+var_AE8], r15
 * cmp     r14, [rsp+0B70h+var_B18]
 * jz      loc_140B080B7
 * mov     rdi, [rsp+0B70h+var_B18]
 * cmp     [r15], r11d
 * jl      loc_140B08052
 * mov     edx, [r14]
 * mov     r13, [rbx+20h]
 * mov     r12d, [r14+4]
 * add     r13, rdx
 * sub     r12d, edx
 * mov     [rsp+0B70h+var_AF8], r13
 * cmp     r10d, 2Bh ; '+'
 * jz      loc_140B07C37
 * add     [rsi+828h], r12d
 * mov     r8, r13
 * mov     r10d, [rsi+814h]
 * mov     rax, r13
 * mov     r11, [rsi+818h]
 * mov     ecx, r12d
 * add     rcx, r13
 * cmp     r13, rcx
 * jnb     short loc_140B07553
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B07548
 * mov     r9d, r12d
 * mov     rbx, r11
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140B075D6
 * mov     edi, 1
 * mov     rsi, 7010008004002001h
 * mov     r15d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rdi
 * jnz     short loc_140B0757C
 * mov     rcx, r8
 * sub     rcx, r13
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+0A70h+var_550], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, edi
 * add     r9d, r15d
 * jnz     short loc_140B07577
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     r15, [rbp+0A70h+var_AE8]
 * mov     rdi, [rsp+0B70h+var_B18]
 * mov     edx, r12d
 * mov     r9d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B07602
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r9
 * jnz     short loc_140B075ED
 * xor     r11d, r11d
 * test    edx, edx
 * jz      short loc_140B07627
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r9
 * rol     rbx, cl
 * add     edx, edi
 * jnz     short loc_140B0760E
 * mov     rdi, [rsp+0B70h+var_B18]
 * mov     rax, rbx
 * jmp     loc_140B07C20
 * mov     eax, [rsi+994h]
 * lea     ecx, ds:0[rax*8]
 * xor     ecx, eax
 * and     ecx, 20h
 * xor     ecx, eax
 * mov     [rsi+994h], ecx
 * test    cl, 4
 * jz      loc_140B07722
 * mov     ecx, [r13+8]
 * mov     r12d, 1
 * mov     r14d, [r13+10h]
 * and     ecx, 0FFFh
 * mov     rbx, [r13+8]
 * add     r14, 0FFFh
 * add     r14, rcx
 * and     rbx, 0FFFFFFFFFFFFF000h
 * shr     r14, 0Ch
 * test    r14, r14
 * jz      loc_140B07497
 * mov     rdi, 0B3B74BDEE4453415h
 * mov     rax, [rsi+2B0h]
 * mov     rcx, rbx
 * sub     r14, r12
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    al, al
 * jz      short loc_140B076F9
 * cmp     [rsi+8F8h], r11d
 * jnz     short loc_140B076F9
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * lea     rax, [rdi+r13]
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rbx
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * xor     r11d, r11d
 * add     dword ptr [rsi+828h], 100h
 * add     rbx, 1000h
 * test    r14, r14
 * jnz     short loc_140B07692
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r10d, dword ptr [rbp+0A70h+arg_8]
 * jmp     loc_140B07497
 * mov     r11, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r11
 * add     [rsi+828h], r8d
 * mov     rax, r11
 * mov     r14d, [rsi+814h]
 * mov     r15, [rsi+818h]
 * lea     rcx, [r11+r8]
 * cmp     r11, rcx
 * jnb     short loc_140B0775E
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B07753
 * mov     r10d, r8d
 * mov     rbx, r15
 * shr     r10d, 7
 * mov     r12d, 1
 * test    r10d, r10d
 * jz      short loc_140B077E0
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r14d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140B07782
 * mov     rcx, r9
 * sub     rcx, r11
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * mov     [rbp+0A70h+var_560], rdx
 * xor     edx, eax
 * xor     r14d, edx
 * mov     edx, 0FFFFFFFFh
 * and     r14d, 3Fh
 * cmovz   r14d, r12d
 * add     r10d, edx
 * jnz     short loc_140B0777D
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * jmp     short loc_140B077E5
 * mov     edx, 0FFFFFFFFh
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140B0780C
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r14d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140B077F6
 * xor     r11d, r11d
 * test    r8d, r8d
 * jz      short loc_140B07829
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r14d
 * xor     rbx, rax
 * add     r9, r12
 * rol     rbx, cl
 * add     r8d, edx
 * jnz     short loc_140B07814
 * mov     rax, rbx
 * jmp     short loc_140B07830
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B0782E
 * mov     r8d, [r13+14h]
 * btr     ebx, 1Fh
 * cmp     ebx, r8d
 * jz      loc_140B07716
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140B078F8
 * mov     eax, [rsi+994h]
 * mov     r9d, 40h ; '@'
 * test    r9b, al
 * jz      loc_140B078F8
 * mov     r12, cr8
 * lea     eax, [r9-3Eh]
 * mov     cr8, rax
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+0B70h+var_AF8], rax
 * lea     r13, [r14-1]
 * movzx   r15d, r12b
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140B078E0
 * mov     eax, 1
 * cmp     r12b, al
 * ja      loc_140B07989
 * movzx   r15d, r12b
 * mov     cr8, r15
 * mov     al, [r14]
 * mov     rax, cr8
 * mov     eax, 2
 * mov     cr8, rax
 * jmp     short loc_140B078A0
 * xor     r11d, r11d
 * test    eax, eax
 * jns     loc_140B0798C
 * mov     cr8, r15
 * mov     r13, [rsp+0B70h+var_B20]
 * mov     r8d, [r13+14h]
 * cmp     [rsi+8F8h], r11d
 * jnz     loc_140B079A6
 * mov     eax, ebx
 * mov     r12d, 1
 * mov     ecx, r8d
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     rcx, [r13+8]
 * cmp     [rsi+8F8h], r11d
 * jnz     loc_140B07716
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+910h], rax
 * xor     edx, edx
 * mov     [rsi+918h], rcx
 * mov     rcx, rsi
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * mov     r10d, dword ptr [rbp+0A70h+arg_8]
 * xor     r11d, r11d
 * jmp     loc_140B07497
 * xor     r11d, r11d
 * mov     eax, 1000h
 * add     r14, rax
 * add     r13, rax
 * cmp     r13, [rsp+0B70h+var_AF8]
 * jnz     loc_140B0789C
 * mov     cr8, r15
 * mov     r10d, dword ptr [rbp+0A70h+arg_8]
 * jmp     loc_140B07491
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+828h], r8d
 * mov     rax, r14
 * mov     r11d, [rsi+814h]
 * mov     r15, [rsi+818h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140B079EE
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B079E3
 * mov     r10d, r8d
 * mov     rbx, r15
 * shr     r10d, 7
 * mov     r12d, 1
 * mov     r13d, 0FFFFFFFFh
 * test    r10d, r10d
 * jz      short loc_140B07A70
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140B07A18
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r11d, edx
 * mov     [rbp+0A70h+var_558], rdx
 * xor     r11d, eax
 * and     r11d, 3Fh
 * cmovz   r11d, r12d
 * add     r10d, r13d
 * jnz     short loc_140B07A13
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140B07A97
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140B07A81
 * test    r8d, r8d
 * jz      short loc_140B07AB1
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     rbx, rax
 * add     r9, r12
 * rol     rbx, cl
 * add     r8d, r13d
 * jnz     short loc_140B07A9C
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r11d, r11d
 * jmp     short loc_140B07AC3
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B07ABD
 * mov     r10, [rsp+0B70h+var_B20]
 * btr     ebx, 1Fh
 * mov     r13d, r11d
 * cmp     ebx, [r10+14h]
 * jz      loc_140B07716
 * cmp     [r10], r11d
 * jnz     short loc_140B07AEB
 * cmp     [r10+18h], r11d
 * cmovnz  r13d, r12d
 * mov     ecx, [r10+10h]
 * mov     rdx, [r10+8]
 * test    rcx, rcx
 * jz      loc_140B07BB6
 * mov     eax, [rsi+994h]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140B07BB6
 * mov     r12, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+0B70h+var_AF8], rax
 * lea     rax, [r14-1]
 * mov     [rsp+0B70h+var_B18], rax
 * movzx   r15d, r12b
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140B07B88
 * test    r13d, r13d
 * jnz     short loc_140B07BAD
 * lea     eax, [r11+1]
 * cmp     r12b, al
 * ja      short loc_140B07B8C
 * movzx   r15d, r12b
 * mov     cr8, r15
 * mov     al, [r14]
 * mov     rax, cr8
 * lea     eax, [r11+2]
 * mov     cr8, rax
 * jmp     short loc_140B07B46
 * test    eax, eax
 * js      short loc_140B07BAD
 * mov     rax, [rsp+0B70h+var_B18]
 * mov     ecx, 1000h
 * add     rax, rcx
 * add     r14, rcx
 * mov     [rsp+0B70h+var_B18], rax
 * cmp     rax, [rsp+0B70h+var_AF8]
 * jnz     short loc_140B07B42
 * jmp     loc_140B079A2
 * mov     cr8, r15
 * mov     r10, [rsp+0B70h+var_B20]
 * mov     eax, [r10+14h]
 * cmp     [rsi+8F8h], r11d
 * jnz     loc_140B079A6
 * mov     ecx, ebx
 * mov     r12d, 1
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     rcx, [r10+8]
 * cmp     [rsi+8F8h], r11d
 * jnz     loc_140B07716
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r10
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r10]
 * jmp     loc_140B0795B
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B07C1E
 * btr     ebx, 1Fh
 * mov     [rsp+0B70h+var_B08], rbx
 * jmp     loc_140B07EDA
 * mov     r8d, r12d
 * mov     rdx, r13
 * mov     rcx, rsi
 * call    sub_140B13A74
 * mov     ebx, eax
 * xor     r11d, r11d
 * lea     eax, ds:0[r12*8]
 * mov     [rsp+0B70h+var_B08], rbx
 * add     [rsi+828h], eax
 * test    dword ptr [rsi+994h], 800h
 * jz      loc_140B07EDA
 * lea     r15, [r13-6]
 * lea     r14, [r15+5]
 * mov     al, [r14]
 * cmp     byte ptr [r15], 4Ch ; 'L'
 * jnz     loc_140B07E73
 * cmp     byte ptr [r15+1], 87h
 * jnz     loc_140B07E73
 * cmp     [r15+2], r11b
 * jnz     loc_140B07E73
 * cmp     byte ptr [r15+3], 98h
 * jnz     loc_140B07E73
 * cmp     byte ptr [r15+4], 0C3h
 * jnz     loc_140B07E73
 * cmp     al, 90h
 * jz      short loc_140B07CB9
 * cmp     al, 0F1h
 * jnz     loc_140B07E73
 * mov     rcx, [rsi+4D8h]
 * cli
 * mov     eax, [rsi+990h]
 * shr     eax, 0Ah
 * and     eax, 1Fh
 * lock bts [rcx], eax
 * jnb     short loc_140B07CD8
 * sti
 * pause
 * jmp     short loc_140B07CC0
 * mov     rdx, [rsi+8E0h]
 * mov     r8d, 26h ; '&'
 * mov     ecx, 130h
 * mov     rax, rdx
 * lea     r9d, [r8-25h]
 * mov     [rax], r11
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     r8, r9
 * jnz     short loc_140B07CF1
 * test    ecx, ecx
 * jz      short loc_140B07D15
 * mov     r8d, 0FFFFFFFFh
 * mov     [rax], r11b
 * add     rax, r9
 * add     ecx, r8d
 * jnz     short loc_140B07D0A
 * movups  xmm0, xmmword ptr [rsi+848h]
 * mov     eax, 12Fh
 * movdqu  xmmword ptr [rdx+10h], xmm0
 * movups  xmm1, xmmword ptr [rsi+858h]
 * movdqu  xmmword ptr [rdx+20h], xmm1
 * movups  xmm0, xmmword ptr [rsi+868h]
 * movdqu  xmmword ptr [rdx+120h], xmm0
 * mov     word ptr [rbp+0A70h+var_820], ax
 * lea     rax, [rsi+88Ch]
 * mov     [rbp+252h], rdx
 * mov     rcx, rax
 * mov     [rdx+10h], ax
 * shr     rcx, 10h
 * mov     [rbp+0A70h+var_548], rax
 * shr     rax, 20h
 * mov     [rdx+16h], cx
 * mov     [rdx+18h], eax
 * sidt    fword ptr [rbp+0A70h+var_700]
 * lidt    fword ptr [rbp+0A70h+var_820]
 * mov     byte ptr [r14], 0F1h
 * mov     al, [r14]
 * cmp     al, 0F1h
 * jnz     loc_140B07E2E
 * test    dword ptr [rsi+994h], 20000h
 * jnz     short loc_140B07DDE
 * mov     rdx, gs:20h
 * mov     rcx, 0A3A03F5891C8B4E8h
 * mov     rax, [rsi+4B8h]
 * add     rcx, rsi
 * mov     [rax], rcx
 * mov     rax, [rsi+4C0h]
 * mov     [rax], rdx
 * mov     rax, [rsi+4C8h]
 * mov     [rax], r13
 * mov     rax, [rsi+4D0h]
 * mov     qword ptr [rax], 113h
 * mov     rax, r14
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    dword ptr [rsi+994h], 20000h
 * jnz     short loc_140B07E27
 * mov     rax, [rsi+4B8h]
 * mov     rcx, 0A3A03F5891C8B4E8h
 * mov     [rax], rcx
 * mov     rax, [rsi+4C0h]
 * mov     [rax], r11
 * mov     rax, [rsi+4C8h]
 * mov     [rax], r11
 * mov     rax, [rsi+4D0h]
 * mov     [rax], r11
 * mov     al, [r14]
 * cmp     al, 0F1h
 * jz      short loc_140B07E33
 * mov     r9d, r11d
 * jmp     short loc_140B07E46
 * mov     byte ptr [r14], 90h
 * mov     r9d, 1
 * mov     al, [r14]
 * cmp     al, 90h
 * cmovnz  r9d, r11d
 * lidt    fword ptr [rbp+0A70h+var_700]
 * mov     ecx, [rsi+990h]
 * mov     edx, 1
 * mov     r8, [rsi+4D8h]
 * shr     ecx, 0Ah
 * and     ecx, 1Fh
 * shl     edx, cl
 * not     edx
 * lock and [r8], edx
 * sti
 * test    r9d, r9d
 * jnz     short loc_140B07ED2
 * cmp     [rsi+8F8h], r11d
 * jnz     short loc_140B07ED2
 * mov     rcx, [rsp+0B70h+var_B20]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * xor     edx, edx
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     rcx, rsi
 * mov     [rsi+910h], rax
 * mov     eax, 1
 * mov     [rsi+918h], r15
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * xor     r11d, r11d
 * mov     r14, [rbp+0A70h+var_AB0]
 * mov     r15, [rbp+0A70h+var_AE8]
 * mov     ecx, [r15]
 * mov     eax, ecx
 * btr     eax, 1Fh
 * cmp     ebx, eax
 * jz      loc_140B08047
 * mov     edx, r12d
 * test    r12d, r12d
 * jz      loc_140B07F96
 * mov     eax, [rsi+994h]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140B07F96
 * mov     r15, cr8
 * lea     eax, [r8-3Eh]
 * mov     cr8, rax
 * mov     rbx, r13
 * dec     r13
 * and     rbx, 0FFFFFFFFFFFFF000h
 * add     r13, rdx
 * or      r13, 0FFFh
 * lea     r12, [rbx-1]
 * movzx   r14d, r15b
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140B07F76
 * mov     eax, 1
 * cmp     r15b, al
 * ja      loc_140B08024
 * movzx   r14d, r15b
 * mov     cr8, r14
 * mov     al, [rbx]
 * mov     rax, cr8
 * mov     eax, 2
 * mov     cr8, rax
 * jmp     short loc_140B07F37
 * xor     r11d, r11d
 * test    eax, eax
 * jns     loc_140B08027
 * mov     cr8, r14
 * mov     r15, [rbp+0A70h+var_AE8]
 * mov     rbx, [rsp+0B70h+var_B08]
 * mov     r13, [rsp+0B70h+var_AF8]
 * mov     ecx, [r15]
 * mov     eax, ecx
 * btr     eax, 1Fh
 * cmp     [rsi+8F8h], r11d
 * jnz     loc_140B08043
 * mov     ecx, ebx
 * mov     r12d, 1
 * mov     rbx, [rsp+0B70h+var_B20]
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * cmp     [rsi+8F8h], r11d
 * jnz     loc_140B080B1
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rbx
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rbx]
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], r13
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * mov     r14, [rbp+0A70h+var_AB0]
 * xor     r11d, r11d
 * jmp     short loc_140B08052
 * xor     r11d, r11d
 * mov     eax, 1000h
 * add     rbx, rax
 * add     r12, rax
 * cmp     r12, r13
 * jnz     loc_140B07F33
 * mov     cr8, r14
 * mov     r15, [rbp+0A70h+var_AE8]
 * mov     r14, [rbp+0A70h+var_AB0]
 * mov     rbx, [rsp+0B70h+var_B20]
 * mov     r12d, 1
 * add     r15, 4
 * add     r14, 0Ch
 * mov     [rbp+0A70h+var_AE8], r15
 * mov     [rbp+0A70h+var_AB0], r14
 * cmp     r14, rdi
 * jnb     short loc_140B08080
 * mov     rax, [rbp+0A70h+var_AB8]
 * mov     r10d, dword ptr [rbp+0A70h+arg_8]
 * mov     eax, [rax]
 * cmp     [rsi+828h], eax
 * jl      loc_140B074F4
 * mov     rdi, 0FFFFFFFFB8797400h
 * cmp     r14, [rsp+0B70h+var_B18]
 * jz      short loc_140B080B7
 * sub     r14, [rbp+0A70h+var_AF0]
 * mov     rax, 2AAAAAAAAAAAAAABh
 * imul    r14
 * sar     rdx, 1
 * mov     rax, rdx
 * shr     rax, 3Fh
 * add     rdx, rax
 * jmp     loc_140B02497
 * mov     r14, [rbp+0A70h+var_AB0]
 * jmp     short loc_140B08052
 * mov     rcx, [rsi+538h]
 * mov     r15, cr8
 * mov     eax, 0Fh
 * mov     cr8, rax
 * mov     rax, [rsi+150h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+618h]
 * mov     r14, [rsp+0B70h+var_B20]
 * mov     rcx, [rax]
 * mov     eax, [rcx]
 * lea     rbx, [rcx+10h]
 * mov     r12b, [rcx+0Ch]
 * lea     rcx, [rax+rax*2]
 * lea     r13, [rbx+rcx*8]
 * mov     r8d, 18h
 * lea     r9, [r14+18h]
 * mov     r10, rbx
 * mov     rcx, [r10]
 * add     r10, 8
 * mov     rax, [r9]
 * add     r9, 8
 * cmp     rcx, rax
 * jnz     short loc_140B0814C
 * add     r8d, 0FFFFFFF8h
 * cmp     r8d, 8
 * jnb     short loc_140B08105
 * test    r8d, r8d
 * jz      short loc_140B08155
 * mov     r11d, 1
 * movzx   edx, byte ptr [r10]
 * add     r10, r11
 * movzx   eax, byte ptr [r9]
 * add     r9, r11
 * cmp     rdx, rax
 * jnz     short loc_140B0814C
 * mov     eax, 0FFFFFFFFh
 * add     r8d, eax
 * jz      short loc_140B08155
 * jmp     short loc_140B0812D
 * add     rbx, 18h
 * cmp     rbx, r13
 * jb      short loc_140B080F8
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rcx, [rsi+538h]
 * mov     rax, [rsi+190h]
 * call    KeGuardDispatchICall
 * movzx   eax, r15b
 * mov     cr8, rax
 * xor     r15d, r15d
 * test    r12b, r12b
 * lea     r12d, [r15+1]
 * jz      short loc_140B081ED
 * mov     eax, [rsi+994h]
 * lea     ecx, [r15+10h]
 * test    cl, al
 * jz      short loc_140B081E7
 * cmp     [rsi+8F8h], r15d
 * jnz     short loc_140B081E7
 * mov     rcx, [rsp+0B70h+var_B20]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * xor     edx, edx
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     rcx, rsi
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], r12
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * cmp     [r14+18h], r12
 * jz      short loc_140B0824A
 * cmp     rbx, r13
 * jnz     short loc_140B0824A
 * cmp     [rsi+8F8h], r15d
 * jnz     short loc_140B0824A
 * mov     rcx, [rsp+0B70h+var_B20]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * xor     edx, edx
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     rcx, rsi
 * mov     [rsi+910h], rax
 * mov     [rsi+918h], rbx
 * mov     [rsi+8F8h], r12d
 * call    $$ba
 * mov     [rsi+824h], r15d
 * jmp     loc_140AFD148
 * mov     r12d, 1
 * xor     eax, eax
 * mov     [rsi+820h], ecx
 * cmp     [rbp+0A70h+var_A68], eax
 * jz      short loc_140B082D5
 * mov     rcx, gs:20h
 * mov     rax, [rsi+650h]
 * mov     rdx, [rax+rcx]
 * lea     rcx, [rbp+0A70h+var_248]
 * mov     rax, [rsi+690h]
 * add     rdx, [rsi+6B0h]
 * mov     rbx, [rdx+rax]
 * mov     rax, [rsi+198h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+440h]
 * lea     rcx, [rbp+0A70h+var_680]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+3A8h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+3B8h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * xor     eax, eax
 * cmp     [rbp+0A70h+var_AE0], eax
 * jz      loc_140B08383
 * test    [rsi+990h], r14d
 * jnz     short loc_140B082F9
 * xor     r14d, r14d
 * cmp     [rsi+8F8h], r14d
 * jnz     loc_140B08383
 * jmp     short loc_140B082FC
 * xor     r14d, r14d
 * mov     rbx, [rsi+980h]
 * lea     rdx, [rbp+0A70h+var_680]
 * mov     [rsi+980h], r14
 * mov     rcx, rbx
 * mov     rax, [rsi+298h]
 * call    KeGuardDispatchICall
 * mov     eax, [rsi+990h]
 * test    r12b, al
 * jz      short loc_140B0836F
 * and     eax, 0FFFFFFFEh
 * mov     rcx, rbx
 * mov     [rsi+990h], eax
 * mov     rax, [rsi+280h]
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      short loc_140B08362
 * mov     rax, [rsi+2A0h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     [rsi+970h], eax
 * jmp     short loc_140B08374
 * mov     eax, 0FFFFFFFFh
 * mov     [rsi+970h], eax
 * jmp     short loc_140B08383
 * test    rbx, rbx
 * jz      short loc_140B08383
 * mov     rax, [rsi+288h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     eax, [rsi+990h]
 * mov     ecx, 800008h
 * and     eax, ecx
 * cmp     eax, ecx
 * jnz     loc_140B08784
 * mov     eax, [rsi+994h]
 * mov     r10, [rsi+0A70h]
 * and     eax, r12d
 * mov     r12, [rsi+9F8h]
 * mov     r14d, [rsi+7E4h]
 * mov     r13d, [rsi+808h]
 * mov     [rsp+0B70h+var_AF8], r10
 * jz      short loc_140B083CB
 * mov     r12, [rsi+5D0h]
 * mov     rax, [rsi+2C8h]
 * mov     r11, [rsi+160h]
 * mov     [rbp+0A70h+var_AA8], rax
 * mov     rax, [rsi+340h]
 * mov     [rbp+0A70h+var_A80], rax
 * mov     [rbp+0A70h+var_AC0], r11
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     r9, rdi
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+0A70h+var_538], rdx
 * xor     rcx, rax
 * mov     rax, 0ABCC77118461CEFDh
 * mul     rcx
 * shr     rdx, 1Ah
 * imul    rax, rdx, 5F5E100h
 * sub     rcx, rax
 * sub     r9, rcx
 * mov     [rbp+0A70h+var_990], r9
 * mov     r8d, [rsi+990h]
 * bt      r8d, 1Ah
 * jnb     loc_140B084FA
 * rdtsc
 * shl     rdx, 20h
 * mov     r15, 0CCCCCCCCCCCCCCCDh
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+0A70h+var_530], rdx
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * mov     eax, 2
 * cmp     rcx, rax
 * jnb     short loc_140B084FA
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+0A70h+var_528], rdx
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * mov     eax, 1
 * add     rcx, rax
 * imul    rcx, r9
 * mov     [rbp+0A70h+var_990], rcx
 * mov     r8d, [rsi+990h]
 * jmp     short loc_140B084FF
 * mov     eax, 1
 * xor     r9d, r9d
 * mov     ebx, r9d
 * mov     r15d, r9d
 * lea     ecx, [r9+2]
 * test    cl, r8b
 * cmovz   r14d, r13d
 * test    r8b, r8b
 * js      short loc_140B08524
 * mov     dword ptr [rbp+0A70h+arg_8], r9d
 * jmp     loc_140B085FC
 * mov     dword ptr [rbp+0A70h+arg_8], eax
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     ecx, 154h
 * mov     rbx, rdx
 * mov     [rbp+0A70h+var_520], rdx
 * xor     rbx, rax
 * mov     edx, 1
 * mov     r15, rbx
 * lea     rax, [rsi+0A98h]
 * xor     r15, rsi
 * mov     r10, rbx
 * xor     [rax], r10
 * lea     rax, [rax-8]
 * ror     r10, cl
 * sub     ecx, edx
 * jnz     short loc_140B08571
 * lea     r8, [r13-0AA0h]
 * mov     r11, r13
 * shr     r8, 3
 * test    r8d, r8d
 * jz      short loc_140B085C7
 * add     rsi, 0A98h
 * movsxd  r9, r8d
 * lea     r9, [rsi+r9*8]
 * mov     rsi, rdx
 * mov     rdx, [r9]
 * lea     rax, [r15+r15]
 * mov     ecx, r8d
 * lea     r9, [r9-8]
 * ror     rdx, cl
 * mov     r15, rdx
 * xor     r15, rax
 * sub     r8d, esi
 * jnz     short loc_140B085A3
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     r11, r13
 * mov     ecx, r14d
 * lea     rdx, [rsi+r11]
 * sub     ecx, r13d
 * shr     ecx, 3
 * test    ecx, ecx
 * jz      short loc_140B085F3
 * lea     rdx, [rdx+rcx*8]
 * mov     eax, 1
 * add     rdx, 0FFFFFFFFFFFFFFF8h
 * xor     [rdx], r10
 * lea     rdx, [rdx-8]
 * ror     r10, cl
 * sub     ecx, eax
 * jnz     short loc_140B085E5
 * mov     r10, [rsp+0B70h+var_AF8]
 * mov     r11, [rbp+0A70h+var_AC0]
 * test    r10, r10
 * jz      short loc_140B08621
 * mov     rax, [rbp+0A70h+var_A80]
 * lea     r8, [rbp+0A70h+var_990]
 * mov     r9, r11
 * mov     [rsp+0B70h+BugCheckParameter4], r10
 * mov     edx, r14d
 * mov     rcx, rsi
 * call    KeGuardDispatchICall
 * jmp     short loc_140B08659
 * xor     edx, edx
 * test    r12, r12
 * jnz     short loc_140B0863B
 * lea     r8, [rbp+0A70h+var_990]
 * xor     ecx, ecx
 * mov     rax, r11
 * call    KeGuardDispatchICall
 * jmp     short loc_140B08659
 * lea     rax, [rbp+0A70h+var_990]
 * xor     r9d, r9d
 * mov     [rsp+0B70h+BugCheckParameter4], rax
 * xor     r8d, r8d
 * mov     rax, [rbp+0A70h+var_AA8]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * cmp     dword ptr [rbp+0A70h+arg_8], r11d
 * jz      loc_140B08787
 * mov     r9, rbx
 * lea     rax, [rsi+0A98h]
 * xor     r9, rsi
 * lea     r10d, [r11+1]
 * mov     ecx, 154h
 * xor     [rax], rbx
 * lea     rax, [rax-8]
 * ror     rbx, cl
 * sub     ecx, r10d
 * jnz     short loc_140B0867F
 * lea     r8, [r13-0AA0h]
 * mov     r11, r13
 * shr     r8, 3
 * test    r8d, r8d
 * jz      short loc_140B086D6
 * movsxd  r10, r8d
 * lea     r11d, [rcx+1]
 * add     r10, 153h
 * lea     r10, [rsi+r10*8]
 * mov     rdx, [r10]
 * lea     rax, [r9+r9]
 * mov     ecx, r8d
 * lea     r10, [r10-8]
 * ror     rdx, cl
 * mov     r9, rdx
 * xor     r9, rax
 * sub     r8d, r11d
 * jnz     short loc_140B086B3
 * mov     r11, r13
 * lea     r10d, [r8+1]
 * sub     r14d, r13d
 * lea     rcx, [rsi+r11]
 * shr     r14d, 3
 * xor     r11d, r11d
 * test    r14d, r14d
 * jz      short loc_140B08705
 * mov     edx, r14d
 * dec     rdx
 * lea     rdx, [rcx+rdx*8]
 * xor     [rdx], rbx
 * mov     ecx, r14d
 * ror     rbx, cl
 * lea     rdx, [rdx-8]
 * sub     r14d, r10d
 * jnz     short loc_140B086F3
 * cmp     r9, r15
 * jz      short loc_140B08787
 * mov     rax, [rsi+588h]
 * mov     r12, 0A3A03F5891C8B4E8h
 * mov     ecx, [rsi+7E4h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * cmp     [rsi+8F8h], r11d
 * jnz     short loc_140B08791
 * mov     rax, [rsi+588h]
 * mov     rcx, r9
 * xor     rcx, r15
 * mov     [rax+18h], rcx
 * cmp     [rsi+8F8h], r11d
 * jnz     short loc_140B08791
 * lea     rax, [rsi+r12]
 * xor     edx, edx
 * mov     [rsi+900h], rax
 * mov     rcx, rsi
 * mov     [rsi+908h], r11
 * mov     qword ptr [rsi+910h], 10Eh
 * mov     [rsi+918h], r9
 * mov     [rsi+8F8h], r10d
 * call    $$ba
 * xor     r11d, r11d
 * jmp     short loc_140B08791
 * xor     r11d, r11d
 * mov     r12, 0A3A03F5891C8B4E8h
 * mov     eax, [rsi+958h]
 * cmp     eax, 0Bh
 * jz      loc_140B0CE64
 * mov     r13d, 1
 * cmp     eax, r13d
 * jz      loc_140B0CE64
 * cmp     [rsi+8F8h], r11d
 * jnz     loc_140B0CE64
 * mov     rax, [rsi+960h]
 * mov     rcx, [rax]
 * cmp     rcx, [rsi+968h]
 * jz      loc_140B0CC47
 * mov     ecx, [rsi+970h]
 * mov     eax, 0FFFFFFFFh
 * mov     rbx, rsi
 * mov     [rbp+0A70h+var_A80], rbx
 * cmp     ecx, eax
 * jz      short loc_140B08802
 * mov     rax, [rsi+278h]
 * call    KeGuardDispatchICall
 * xor     r15d, r15d
 * mov     r14, rax
 * test    rax, rax
 * jnz     short loc_140B0881F
 * jmp     short loc_140B08805
 * xor     r15d, r15d
 * mov     rax, [rsi+280h]
 * xor     ecx, ecx
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140B0CE64
 * mov     rax, [rsi+290h]
 * lea     rdx, [rbp+0A70h+var_680]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jns     short loc_140B08841
 * mov     rcx, r14
 * jmp     loc_140B0CE58
 * mov     [rsi+980h], r14
 * mov     rax, [rsi+2B8h]
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * mov     rax, [rsi+2D8h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     rdx, rax
 * test    rax, rax
 * jnz     short loc_140B08873
 * lea     ecx, [rax+4]
 * jmp     short loc_140B08885
 * mov     rax, [rsi+2E8h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     ecx, r15d
 * mov     eax, [rsi+994h]
 * and     eax, 0FFFFFFFBh
 * or      eax, ecx
 * mov     [rsi+994h], eax
 * add     dword ptr [rsi+828h], 10000h
 * mov     rax, [rsi+2A0h]
 * mov     rcx, [rsi+980h]
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    eax, eax
 * jnz     loc_140B0A3FB
 * mov     rax, [rsi+570h]
 * lea     ecx, [r11+20h]
 * mov     rdx, [rsi+968h]
 * lea     rbx, [rbp+0A70h+var_7B0]
 * add     rax, rcx
 * mov     [rbp+0A70h+var_AA8], rdx
 * mov     [rbp+0A70h+var_7B0], rax
 * mov     r14d, r11d
 * mov     rax, [rsi+568h]
 * add     rax, rcx
 * mov     [rsp+0B70h+var_B18], rbx
 * mov     [rbp+0A70h+var_7A8], rax
 * mov     rax, [rsi+960h]
 * mov     [rbp+0A70h+arg_8], rax
 * mov     rsi, rax
 * mov     [rsp+0B70h+var_B08], 2
 * mov     r13, [rbx]
 * xor     r14, rsi
 * mov     r9d, r14d
 * mov     [rsp+0B70h+var_AF8], r13
 * and     r9d, 3Fh
 * mov     rdi, [r13+0]
 * mov     r15d, [r13+10h]
 * mov     r10, rdi
 * mov     [rbp+0A70h+var_AC0], rdi
 * mov     rax, rdi
 * lea     r11d, ds:0[r15*4]
 * mov     ecx, r11d
 * add     rcx, rdi
 * cmp     rdi, rcx
 * jnb     short loc_140B08960
 * mov     r8d, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, r8
 * cmp     rax, rcx
 * jb      short loc_140B08955
 * mov     r12d, r11d
 * mov     r8, r14
 * shr     r12d, 7
 * test    r12d, r12d
 * jz      short loc_140B089EA
 * mov     esi, 1
 * mov     rbx, 7010008004002001h
 * mov     r13d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r9d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rsi
 * jnz     short loc_140B08989
 * mov     rcx, r10
 * sub     rcx, rdi
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * xor     r9d, edx
 * mov     [rbp+0A70h+var_518], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, esi
 * add     r12d, r13d
 * jnz     short loc_140B08984
 * mov     r13, [rsp+0B70h+var_AF8]
 * mov     rbx, [rsp+0B70h+var_B18]
 * mov     rsi, [rbp+0A70h+arg_8]
 * mov     rdx, [rbp+0A70h+var_AA8]
 * and     r11d, 7Fh
 * mov     r14d, 1
 * cmp     r11d, 8
 * jb      short loc_140B08A17
 * mov     eax, r11d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r9d
 * rol     r8, cl
 * add     r10, 8
 * add     r11d, 0FFFFFFF8h
 * sub     rax, r14
 * jnz     short loc_140B08A01
 * test    r11d, r11d
 * jz      short loc_140B08A3A
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r9d
 * xor     r8, rax
 * add     r10, r14
 * rol     r8, cl
 * add     r11d, edi
 * jnz     short loc_140B08A21
 * mov     rdi, [rbp+0A70h+var_AC0]
 * mov     r12, [r13+18h]
 * mov     r11, rdx
 * xor     r11, r8
 * mov     r9, r12
 * mov     r8d, r11d
 * mov     rax, r12
 * and     r8d, 3Fh
 * mov     r13, r15
 * lea     rcx, [r12+r15]
 * cmp     r12, rcx
 * jnb     short loc_140B08A6E
 * mov     r10d, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, r10
 * cmp     rax, rcx
 * jb      short loc_140B08A63
 * mov     r10d, r15d
 * mov     r14, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140B08AF4
 * mov     esi, 1
 * mov     edi, 0FFFFFFFFh
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     r14, [r9]
 * mov     ecx, r8d
 * rol     r14, cl
 * xor     r14, [r9+8]
 * add     r9, 10h
 * rol     r14, cl
 * sub     rax, rsi
 * jnz     short loc_140B08A96
 * mov     rcx, r9
 * sub     rcx, r12
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r8d, eax
 * mov     [rbp+0A70h+var_510], rdx
 * xor     r8d, edx
 * and     r8d, 3Fh
 * cmovz   r8d, esi
 * add     r10d, edi
 * jnz     short loc_140B08A91
 * mov     rdi, [rbp+0A70h+var_AC0]
 * mov     r13, r15
 * mov     rsi, [rbp+0A70h+arg_8]
 * mov     rdx, [rbp+0A70h+var_AA8]
 * and     r15d, 7Fh
 * mov     r10d, 1
 * cmp     r15d, 8
 * jb      short loc_140B08B21
 * mov     eax, r15d
 * shr     rax, 3
 * xor     r14, [r9]
 * mov     ecx, r8d
 * rol     r14, cl
 * add     r9, 8
 * add     r15d, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140B08B0B
 * xor     r12d, r12d
 * test    r15d, r15d
 * jz      short loc_140B08B4A
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r8d
 * xor     r14, rax
 * add     r9, r10
 * rol     r14, cl
 * add     r15d, esi
 * jnz     short loc_140B08B2E
 * mov     rsi, [rbp+0A70h+arg_8]
 * xor     r14, rdi
 * add     rbx, 8
 * xor     r14, r13
 * mov     [rsp+0B70h+var_B18], rbx
 * mov     r13d, 1
 * sub     [rsp+0B70h+var_B08], r13
 * jnz     loc_140B08918
 * mov     rsi, [rsp+0B70h+var_B10]
 * lea     rdx, [rbp+0A70h+var_8C0]
 * mov     rcx, rdi
 * mov     [rsp+0B70h+var_AF8], r14
 * mov     rax, [rsi+208h]
 * call    KeGuardDispatchICall
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     rbx, [rbp+0A70h+var_A80]
 * cmp     [rbp+0A70h+var_8C0], r12
 * jz      loc_140B08EEF
 * mov     rax, [rsi+0F0h]
 * lea     edx, [r13+7Fh]
 * mov     r8d, [rsi+810h]
 * lea     ecx, [rdx-40h]
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * mov     [rbp+0A70h+var_AC0], rax
 * mov     r15, rax
 * test    rax, rax
 * jz      loc_140B0A3FB
 * mov     rax, [rbp+0A70h+var_8C0]
 * mov     ecx, r11d
 * mov     [rbp+0A70h+var_9F8], rax
 * mov     [r15], rax
 * mov     rax, r14
 * mov     [rbp+0A70h+var_AA8], rax
 * mov     dword ptr [rbp+0A70h+arg_8], r11d
 * mov     [rbp+0A70h+var_AE8], rcx
 * mov     rcx, [r15+rcx*8]
 * mov     [rbp+0A70h+var_9F8], rcx
 * test    rcx, rcx
 * jz      loc_140B08EBF
 * and     eax, 3Fh
 * mov     [rbp+0A70h+var_AE0], eax
 * mov     rax, [rsi+1F8h]
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * mov     [rsp+0B70h+var_B18], rax
 * test    rax, rax
 * jz      loc_140B09362
 * movzx   r12d, word ptr [rax+14h]
 * mov     ebx, [rbp+0A70h+var_AE0]
 * add     r12, 18h
 * mov     rdi, [rbp+0A70h+var_AA8]
 * add     r12, rax
 * movzx   eax, word ptr [rax+6]
 * lea     rcx, [rax+rax*4]
 * lea     rax, [r12+rcx*8]
 * mov     [rsp+0B70h+var_B08], rax
 * mov     r14, rax
 * test    dword ptr [r12+24h], 2000000h
 * mov     [rbp+0A70h+var_AD0], r11d
 * jnz     short loc_140B08C7A
 * mov     eax, [r12]
 * cmp     eax, 54494E49h
 * jnz     loc_140B091B4
 * cmp     dword ptr [r12+4], 4742444Bh
 * jnz     loc_140B091EC
 * mov     ecx, r13d
 * cmp     [r12+24h], r11d
 * mov     eax, [r12+8]
 * mov     r9d, [r12+10h]
 * cmovl   ecx, r13d
 * cmp     r9d, eax
 * cmovbe  r9d, eax
 * mov     eax, [r12+0Ch]
 * test    ecx, ecx
 * jnz     loc_140B08DA8
 * mov     r15d, eax
 * mov     ecx, r9d
 * add     r15, [rbp+0A70h+var_9F8]
 * mov     r11d, ebx
 * add     rcx, r15
 * mov     r10, r15
 * mov     rax, r15
 * cmp     r15, rcx
 * jnb     short loc_140B08CCF
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B08CC4
 * mov     r13d, r9d
 * mov     r8, rdi
 * shr     r13d, 7
 * test    r13d, r13d
 * jz      short loc_140B08D51
 * mov     esi, 0FFFFFFFFh
 * mov     rbx, 7010008004002001h
 * mov     r14d, 1
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, r14
 * jnz     short loc_140B08CF8
 * mov     rcx, r10
 * sub     rcx, r15
 * xor     rcx, rdi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * xor     r11d, eax
 * mov     [rbp+0A70h+var_508], rdx
 * xor     r11d, edx
 * and     r11d, 3Fh
 * cmovz   r11d, r14d
 * add     r13d, esi
 * jnz     short loc_140B08CF3
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     ebx, [rbp+0A70h+var_AE0]
 * mov     r14, [rsp+0B70h+var_B08]
 * and     r9d, 7Fh
 * mov     r13d, 1
 * cmp     r9d, 8
 * jb      short loc_140B08D7E
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B08D68
 * test    r9d, r9d
 * jz      short loc_140B08DA2
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r10, r13
 * rol     r8, cl
 * add     r9d, esi
 * jnz     short loc_140B08D88
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, r8
 * xor     r11d, r11d
 * add     r12, 28h ; '('
 * cmp     r12, r14
 * jnz     loc_140B08C4D
 * mov     r9d, dword ptr [rbp+0A70h+arg_8]
 * mov     r14, [rsp+0B70h+var_AF8]
 * mov     [rbp+0A70h+var_AA8], rdi
 * mov     rdi, 0FFFFFFFFB8797400h
 * test    r9d, r9d
 * jnz     loc_140B09332
 * mov     r8, [rsp+0B70h+var_B18]
 * mov     rdx, [rbp+0A70h+var_9F8]
 * mov     [rsp+0B70h+var_B08], rdx
 * mov     ecx, [r8+94h]
 * cmp     ecx, 14h
 * jb      loc_140B09332
 * mov     eax, [r8+90h]
 * lea     r12, [rdx+rcx]
 * add     r12, rax
 * lea     r13, [rdx+rax]
 * cmp     r13, r12
 * jz      loc_140B0932C
 * cmp     [r13+0Ch], r11d
 * jz      loc_140B09325
 * mov     eax, [r13+10h]
 * test    eax, eax
 * jz      loc_140B09325
 * mov     r15, [rax+rdx]
 * test    r15, r15
 * jz      loc_140B09318
 * cmp     r15, rdx
 * jb      short loc_140B08E46
 * mov     eax, [r8+50h]
 * add     rax, rdx
 * cmp     r15, rax
 * jb      loc_140B09318
 * mov     rax, [rsi+2A8h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    eax, eax
 * jz      loc_140B0930E
 * mov     rax, [rsi+208h]
 * lea     rdx, [rbp+0A70h+var_9F8]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r8, [rbp+0A70h+var_9F8]
 * xor     r11d, r11d
 * test    r8, r8
 * jz      loc_140B0930E
 * mov     r15, [rbp+0A70h+var_AC0]
 * mov     rcx, r15
 * mov     eax, r11d
 * mov     rdx, [rcx]
 * cmp     rdx, r8
 * jz      loc_140B0930E
 * test    rdx, rdx
 * jz      loc_140B0930A
 * inc     eax
 * add     rcx, 8
 * mov     edx, 10h
 * cmp     eax, edx
 * jb      short loc_140B08E8D
 * jnz     loc_140B0930E
 * mov     rax, [rbp+0A70h+var_AA8]
 * lea     r13d, [rdx-0Fh]
 * mov     r14, rax
 * xor     r12d, r12d
 * cmp     r14, [rsi+968h]
 * jz      short loc_140B08ED3
 * test    r14, r14
 * jnz     short loc_140B08EE0
 * mov     rax, 95EA5DE843D5D824h
 * xor     r14, rax
 * mov     rax, [rsi+0F8h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+960h]
 * mov     rcx, [rax]
 * cmp     r14, rcx
 * jz      short loc_140B08F75
 * mov     eax, [rsi+994h]
 * mov     ecx, 40h ; '@'
 * test    cl, al
 * jnz     short loc_140B08F75
 * mov     rax, [rsi+960h]
 * mov     rcx, [rax]
 * cmp     [rsi+8F8h], r12d
 * jnz     short loc_140B08F75
 * mov     rax, [rsi+588h]
 * xor     rcx, r14
 * mov     [rax+18h], rcx
 * cmp     [rsi+8F8h], r12d
 * jnz     short loc_140B08F75
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     [rsi+908h], r12
 * mov     qword ptr [rsi+910h], 102h
 * mov     [rsi+918h], r14
 * mov     [rsi+8F8h], r13d
 * call    $$ba
 * mov     r10d, r12d
 * lea     r15, [rbp+0A70h+var_7A8]
 * mov     r12d, 2
 * mov     r14d, 0FFFFFFFFh
 * mov     rax, [r15]
 * xor     esi, esi
 * mov     r9d, esi
 * mov     r11, [rax]
 * lea     r8d, [r10+rax]
 * mov     r13d, [rax+10h]
 * add     r8d, r11d
 * test    r13d, r13d
 * jz      short loc_140B08FD2
 * mov     r14, r11
 * movsxd  rdx, dword ptr [r14]
 * inc     r9d
 * mov     rax, rdx
 * lea     r14, [r14+4]
 * sar     rax, 4
 * mov     ecx, [rax+r11]
 * add     ecx, edx
 * xor     r8d, ecx
 * imul    r8d, r9d
 * cmp     r9d, r13d
 * jb      short loc_140B08FA9
 * mov     r14d, 0FFFFFFFFh
 * lea     r10d, [r10+r8*2]
 * sub     r15, 8
 * add     r8d, r8d
 * xor     r11d, r11d
 * add     r12d, r14d
 * jnz     short loc_140B08F8B
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rbx, [rbp+0A70h+var_A80]
 * mov     rax, [rsi+590h]
 * mov     edx, [rax]
 * cmp     r10d, edx
 * jz      short loc_140B09072
 * test    dword ptr [rsi+990h], 20000h
 * jz      short loc_140B09072
 * cmp     [rsi+8F8h], r11d
 * jnz     short loc_140B09072
 * mov     rax, [rsi+588h]
 * mov     ecx, r8d
 * xor     rcx, rdx
 * mov     [rax+18h], rcx
 * mov     ecx, r8d
 * cmp     [rsi+8F8h], r11d
 * jnz     short loc_140B09072
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * lea     eax, [r11+1]
 * mov     [rsi+908h], r11
 * mov     qword ptr [rsi+910h], 107h
 * mov     [rsi+918h], rcx
 * mov     rcx, rsi
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * xor     r11d, r11d
 * mov     ecx, [rsi+958h]
 * mov     eax, 6
 * cmp     ecx, eax
 * jg      loc_140B0A503
 * jz      short loc_140B09090
 * mov     edx, ecx
 * test    ecx, ecx
 * jz      short loc_140B09090
 * sub     edx, 2
 * mov     rdx, [rsi+570h]
 * mov     rax, [rsi+568h]
 * mov     [rsp+0B70h+var_B18], rdx
 * add     rdx, 20h ; ' '
 * mov     [rsp+0B70h+var_B08], rdx
 * mov     edx, 2
 * mov     [rbp+0A70h+var_AA8], rax
 * lea     r13, [rax+20h]
 * mov     [rbp+0A70h+var_AC0], r13
 * cmp     ecx, edx
 * jge     loc_140B0957A
 * mov     r12d, [rax+30h]
 * mov     r15, [r13+0]
 * mov     r13d, [rsi+7E4h]
 * mov     r8d, [rsi+924h]
 * shl     r12d, 2
 * mov     dword ptr [rbp+0A70h+arg_8], r12d
 * lea     eax, [r13+30h]
 * cmp     eax, [rsi+0A1Ch]
 * jbe     loc_140B093DF
 * mov     edx, eax
 * mov     rcx, rsi
 * call    sub_140B13020
 * xor     r11d, r11d
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140B0A3F2
 * mov     ecx, [rsi+990h]
 * test    cl, 4
 * jnz     loc_140B093D5
 * mov     eax, [rsi+7E4h]
 * lea     r9d, [r11+1]
 * mov     r8, [rsi+7C8h]
 * and     ecx, 20000000h
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rsi+924h]
 * cmp     eax, 8
 * jb      short loc_140B09159
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsi], r11
 * add     eax, 0FFFFFFF8h
 * add     rsi, 8
 * sub     rcx, r9
 * jnz     short loc_140B0914A
 * test    eax, eax
 * jz      short loc_140B0916C
 * mov     ecx, 0FFFFFFFFh
 * mov     [rsi], r11b
 * add     rsi, r9
 * add     eax, ecx
 * jnz     short loc_140B09162
 * mov     ebx, [r14+924h]
 * mov     [r14+924h], edx
 * cmp     edx, 3
 * jz      loc_140B093BF
 * test    dword ptr [r14+990h], 10000000h
 * jnz     loc_140B093B6
 * test    edx, edx
 * jz      loc_140B093B6
 * mov     rax, [r14+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     loc_140B093CE
 * cmp     eax, 45474150h
 * jnz     short loc_140B091EC
 * movzx   eax, word ptr [r12+4]
 * mov     ecx, 7877h
 * cmp     ax, cx
 * jz      loc_140B08C7A
 * mov     ecx, 7277h
 * cmp     ax, cx
 * jz      loc_140B08C7A
 * mov     ecx, 7777h
 * cmp     ax, cx
 * jnz     short loc_140B09204
 * jmp     loc_140B08C7A
 * cmp     eax, 41525245h
 * jnz     short loc_140B09204
 * mov     eax, 4154h
 * cmp     [r12+4], ax
 * jz      loc_140B08C7A
 * mov     r8, [rsi+930h]
 * mov     r9, r12
 * mov     r10, [rsi+938h]
 * sub     r9, r8
 * mov     r15, [rsi+940h]
 * mov     r11d, 7
 * mov     r13, [rsi+948h]
 * movzx   edx, byte ptr [r8+r9]
 * movzx   eax, byte ptr [r8]
 * inc     r8
 * cmp     rdx, rax
 * jnz     short loc_140B0924C
 * mov     eax, 0FFFFFFFFh
 * add     r11d, eax
 * jnz     short loc_140B0922C
 * jmp     loc_140B092F1
 * mov     r8d, 8
 * mov     r9, r12
 * mov     rcx, [r9]
 * add     r9, 8
 * mov     rax, [r10]
 * add     r10, 8
 * cmp     rcx, rax
 * jnz     short loc_140B09299
 * add     r8d, 0FFFFFFF8h
 * cmp     r8d, 8
 * jnb     short loc_140B09255
 * xor     r11d, r11d
 * test    r8d, r8d
 * jz      short loc_140B092F1
 * movzx   edx, byte ptr [r9]
 * inc     r9
 * movzx   eax, byte ptr [r10]
 * inc     r10
 * cmp     rdx, rax
 * jnz     short loc_140B0929C
 * mov     eax, 0FFFFFFFFh
 * add     r8d, eax
 * jnz     short loc_140B0927A
 * jmp     short loc_140B092F1
 * xor     r11d, r11d
 * mov     r9d, 4
 * mov     r8, r12
 * sub     r8, r15
 * lea     r10d, [r9-3]
 * movzx   edx, byte ptr [r8+r15]
 * movzx   eax, byte ptr [r15]
 * add     r15, r10
 * cmp     rdx, rax
 * jnz     short loc_140B092C9
 * mov     eax, 0FFFFFFFFh
 * add     r9d, eax
 * jnz     short loc_140B092AC
 * jmp     short loc_140B092F1
 * mov     r8, r12
 * mov     r9d, 6
 * sub     r8, r13
 * movzx   edx, byte ptr [r8+r13]
 * movzx   eax, byte ptr [r13+0]
 * add     r13, r10
 * cmp     rdx, rax
 * jnz     short loc_140B092FF
 * mov     eax, 0FFFFFFFFh
 * add     r9d, eax
 * jnz     short loc_140B092D5
 * mov     r13d, 1
 * xor     r11d, r11d
 * jmp     loc_140B08C7A
 * mov     ecx, [rbp+0A70h+var_AD0]
 * mov     r13, r10
 * jmp     loc_140B08C7D
 * mov     [r15+rax*8], r8
 * mov     rdx, [rsp+0B70h+var_B08]
 * mov     r8, [rsp+0B70h+var_B18]
 * add     r13, 14h
 * cmp     r13, r12
 * jnz     loc_140B08E0E
 * mov     r9d, dword ptr [rbp+0A70h+arg_8]
 * mov     r13d, 1
 * mov     rcx, [rbp+0A70h+var_AE8]
 * add     r9d, r13d
 * mov     r15, [rbp+0A70h+var_AC0]
 * add     rcx, r13
 * mov     eax, 10h
 * mov     dword ptr [rbp+0A70h+arg_8], r9d
 * cmp     r9d, eax
 * mov     [rbp+0A70h+var_AE8], rcx
 * mov     rax, [rbp+0A70h+var_AA8]
 * jb      loc_140B08BF2
 * jmp     loc_140B08EBF
 * cmp     [rsi+8F8h], r11d
 * jnz     loc_140B08EC2
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     [rsi+908h], r11
 * mov     qword ptr [rsi+910h], 102h
 * mov     qword ptr [rsi+918h], 0FFFFFFFFC000007Bh
 * mov     [rsi+8F8h], r13d
 * call    $$ba
 * jmp     loc_140B08EC2
 * mov     rax, [r14+0F8h]
 * jmp     short loc_140B093C6
 * mov     rax, [r14+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r14+924h], ebx
 * and     dword ptr [r14+990h], 0FFFFFFFBh
 * jmp     short loc_140B093E8
 * mov     r14, rsi
 * mov     [rsi+7E4h], eax
 * lea     rbx, [r14+r13]
 * mov     r8d, 1
 * add     [r14+80Ch], r8d
 * mov     rax, rbx
 * mov     [rsp+0B70h+var_AF8], rbx
 * xor     r13d, r13d
 * lea     ecx, [r8+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r13
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140B0940B
 * test    ecx, ecx
 * jz      short loc_140B0942D
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r13b
 * add     rax, r8
 * add     ecx, edx
 * jnz     short loc_140B09423
 * mov     dword ptr [rbx], 0Bh
 * mov     r9, r15
 * mov     [rbx+8], r15
 * mov     rax, r15
 * mov     [rbx+10h], r12d
 * add     [r14+828h], r12d
 * mov     r10d, [r14+814h]
 * mov     rsi, [r14+818h]
 * mov     ecx, r12d
 * add     rcx, r15
 * cmp     r15, rcx
 * jnb     short loc_140B09471
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B09466
 * mov     r11d, r12d
 * mov     r8, rsi
 * shr     r11d, 7
 * mov     r13d, 1
 * test    r11d, r11d
 * jz      short loc_140B094F9
 * mov     ebx, 0FFFFFFFFh
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r13
 * jnz     short loc_140B0949A
 * mov     rcx, r9
 * sub     rcx, r15
 * xor     rcx, rsi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     r10d, eax
 * mov     [rbp+0A70h+var_500], rdx
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, r13d
 * add     r11d, ebx
 * jnz     short loc_140B09495
 * mov     rbx, [rsp+0B70h+var_AF8]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r12d, dword ptr [rbp+0A70h+arg_8]
 * mov     edx, r12d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B0951F
 * mov     eax, edx
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B0950A
 * xor     r11d, r11d
 * test    edx, edx
 * jz      short loc_140B09546
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     r8, rax
 * add     r9, r13
 * rol     r8, cl
 * add     edx, edi
 * jnz     short loc_140B0952B
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     rax, r8
 * jmp     short loc_140B0954E
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B0954B
 * mov     r13, [rbp+0A70h+var_AC0]
 * btr     r8d, 1Fh
 * mov     [rbx+14h], r8d
 * mov     eax, 2
 * add     [r14+828h], r12d
 * mov     rbx, r14
 * mov     [r14+958h], eax
 * cmp     dword ptr [rbx+958h], 3
 * jge     loc_140B097B3
 * mov     r14d, [rbx+7E4h]
 * mov     r15d, 20h ; ' '
 * mov     r12d, [rbx+838h]
 * cmp     r12d, 7
 * mov     r8d, [rbx+924h]
 * cmovnz  r15d, r11d
 * lea     eax, [r14+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B09690
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * xor     r11d, r11d
 * mov     rsi, rax
 * test    rax, rax
 * jz      loc_140B0A3F2
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B09687
 * mov     eax, [rbx+7E4h]
 * lea     r9d, [r11+1]
 * mov     r8, [rbx+7C8h]
 * and     ecx, 20000000h
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B0961D
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r9
 * jnz     short loc_140B0960E
 * test    eax, eax
 * jz      short loc_140B09630
 * mov     ecx, 0FFFFFFFFh
 * mov     [rbx], r11b
 * add     rbx, r9
 * add     eax, ecx
 * jnz     short loc_140B09626
 * mov     ebx, [rsi+924h]
 * mov     [rsi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B0966F
 * test    dword ptr [rsi+990h], 10000000h
 * jnz     short loc_140B09666
 * test    edx, edx
 * jz      short loc_140B09666
 * mov     rax, [rsi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B0967E
 * mov     rax, [rsi+0F8h]
 * jmp     short loc_140B09676
 * mov     rax, [rsi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rsi+924h], ebx
 * xor     r11d, r11d
 * and     dword ptr [rsi+990h], 0FFFFFFFBh
 * jmp     short loc_140B09699
 * mov     rsi, rbx
 * mov     [rbx+7E4h], eax
 * mov     r8d, 1
 * lea     rbx, [rsi+r14]
 * add     [rsi+80Ch], r8d
 * mov     rax, rbx
 * mov     r14d, 0FFFFFFF8h
 * lea     ecx, [r8+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r11
 * add     ecx, r14d
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140B096BA
 * test    ecx, ecx
 * jz      short loc_140B096DC
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r11b
 * add     rax, r8
 * add     ecx, edx
 * jnz     short loc_140B096D2
 * mov     [rbx], r15d
 * mov     [rbx+8], r13
 * cmp     r12d, 7
 * jnz     short loc_140B096FD
 * lea     r9, [rbx+18h]
 * mov     rdx, r13
 * lea     r8d, [r12+19h]
 * mov     rcx, rsi
 * call    sub_1403F4CBC
 * mov     rcx, [rbp+0A70h+var_AA8]
 * mov     r11d, 20h ; ' '
 * mov     [rbx+10h], r11d
 * add     rcx, 40h ; '@'
 * add     [rsi+828h], r11d
 * mov     r8, r13
 * mov     r10d, [rsi+814h]
 * mov     rax, r13
 * mov     rdx, [rsi+818h]
 * cmp     r13, rcx
 * jnb     short loc_140B0973E
 * lea     r9d, [r11+20h]
 * prefetchnta byte ptr [rax]
 * add     rax, r9
 * cmp     rax, rcx
 * jb      short loc_140B09733
 * mov     eax, 4
 * mov     r9d, r11d
 * lea     r15d, [rax-3]
 * xor     rdx, [r8]
 * mov     ecx, r10d
 * rol     rdx, cl
 * add     r8, 8
 * add     r9d, r14d
 * sub     rax, r15
 * jnz     short loc_140B0974A
 * test    r9d, r9d
 * jz      short loc_140B09785
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rdx, rax
 * add     r8, r15
 * rol     rdx, cl
 * add     r9d, edi
 * jnz     short loc_140B09769
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     rax, rdx
 * jmp     short loc_140B0978C
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B0978A
 * btr     edx, 1Fh
 * mov     [rbx+14h], edx
 * mov     rbx, rsi
 * add     [rsi+828h], r11d
 * xor     r11d, r11d
 * mov     dword ptr [rsi+958h], 3
 * cmp     dword ptr [rbx+958h], 4
 * mov     r13, [rsp+0B70h+var_B08]
 * jge     loc_140B09A66
 * mov     rax, [rsp+0B70h+var_B18]
 * mov     r14d, [rbx+7E4h]
 * mov     r15, [r13+0]
 * mov     r8d, [rbx+924h]
 * mov     r12d, [rax+30h]
 * shl     r12d, 2
 * lea     eax, [r14+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B098C7
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * xor     r11d, r11d
 * mov     rsi, rax
 * test    rax, rax
 * jz      loc_140B0A3F2
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B098BE
 * mov     eax, [rbx+7E4h]
 * lea     r9d, [r11+1]
 * mov     r8, [rbx+7C8h]
 * and     ecx, 20000000h
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B09857
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r9
 * jnz     short loc_140B09848
 * test    eax, eax
 * jz      short loc_140B0986A
 * mov     ecx, 0FFFFFFFFh
 * mov     [rbx], r11b
 * add     rbx, r9
 * add     eax, ecx
 * jnz     short loc_140B09860
 * mov     ebx, [rsi+924h]
 * mov     [rsi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B098A9
 * test    dword ptr [rsi+990h], 10000000h
 * jnz     short loc_140B098A0
 * test    edx, edx
 * jz      short loc_140B098A0
 * mov     rax, [rsi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B098B8
 * mov     rax, [rsi+0F8h]
 * jmp     short loc_140B098B0
 * mov     rax, [rsi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rsi+924h], ebx
 * and     dword ptr [rsi+990h], 0FFFFFFFBh
 * jmp     short loc_140B098D0
 * mov     rsi, rbx
 * mov     [rbx+7E4h], eax
 * mov     r9d, 1
 * lea     rbx, [rsi+r14]
 * add     [rsi+80Ch], r9d
 * mov     rax, rbx
 * mov     [rbp+0A70h+arg_8], rbx
 * xor     r8d, r8d
 * lea     ecx, [r9+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r9
 * jnz     short loc_140B098F5
 * test    ecx, ecx
 * jz      short loc_140B09918
 * mov     r8d, 0FFFFFFFFh
 * mov     [rax], dl
 * add     rax, r9
 * add     ecx, r8d
 * jnz     short loc_140B0990E
 * mov     dword ptr [rbx], 0Bh
 * mov     r9, r15
 * mov     [rbx+8], r15
 * mov     rax, r15
 * mov     [rbx+10h], r12d
 * add     [rsi+828h], r12d
 * mov     r10d, [rsi+814h]
 * mov     r14, [rsi+818h]
 * mov     ecx, r12d
 * add     rcx, r15
 * cmp     r15, rcx
 * jnb     short loc_140B0995D
 * mov     r8d, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, r8
 * cmp     rax, rcx
 * jb      short loc_140B09952
 * mov     r11d, r12d
 * mov     r8, r14
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140B099E5
 * mov     edi, 0FFFFFFFFh
 * mov     rbx, 7010008004002001h
 * mov     r13d, 1
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r13
 * jnz     short loc_140B09986
 * mov     rcx, r9
 * sub     rcx, r15
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * xor     r10d, eax
 * mov     [rbp+0A70h+var_4F8], rdx
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, r13d
 * add     r11d, edi
 * jnz     short loc_140B09981
 * mov     rbx, [rbp+0A70h+arg_8]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r13, [rsp+0B70h+var_B08]
 * mov     edx, r12d
 * mov     r14d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B09A11
 * mov     eax, edx
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r14
 * jnz     short loc_140B099FC
 * xor     r11d, r11d
 * test    edx, edx
 * jz      short loc_140B09A38
 * mov     r13d, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     r8, rax
 * add     r9, r14
 * rol     r8, cl
 * add     edx, r13d
 * jnz     short loc_140B09A1E
 * mov     r13, [rsp+0B70h+var_B08]
 * mov     rax, r8
 * jmp     short loc_140B09A40
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B09A3D
 * btr     r8d, 1Fh
 * mov     [rbx+14h], r8d
 * mov     rbx, rsi
 * add     [rsi+828h], r12d
 * mov     dword ptr [rsi+958h], 4
 * cmp     dword ptr [rbx+958h], 5
 * jge     loc_140B09CA2
 * mov     r14d, [rbx+7E4h]
 * mov     r15d, 20h ; ' '
 * mov     r12d, [rbx+838h]
 * cmp     r12d, 7
 * mov     r8d, [rbx+924h]
 * cmovnz  r15d, r11d
 * lea     eax, [r14+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B09B7C
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * xor     r11d, r11d
 * mov     rsi, rax
 * test    rax, rax
 * jz      loc_140B0A3F2
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B09B73
 * mov     eax, [rbx+7E4h]
 * lea     r9d, [r11+1]
 * mov     r8, [rbx+7C8h]
 * and     ecx, 20000000h
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B09B09
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r9
 * jnz     short loc_140B09AFA
 * test    eax, eax
 * jz      short loc_140B09B1C
 * mov     ecx, 0FFFFFFFFh
 * mov     [rbx], r11b
 * add     rbx, r9
 * add     eax, ecx
 * jnz     short loc_140B09B12
 * mov     ebx, [rsi+924h]
 * mov     [rsi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B09B5B
 * test    dword ptr [rsi+990h], 10000000h
 * jnz     short loc_140B09B52
 * test    edx, edx
 * jz      short loc_140B09B52
 * mov     rax, [rsi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B09B6A
 * mov     rax, [rsi+0F8h]
 * jmp     short loc_140B09B62
 * mov     rax, [rsi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rsi+924h], ebx
 * xor     r11d, r11d
 * and     dword ptr [rsi+990h], 0FFFFFFFBh
 * jmp     short loc_140B09B85
 * mov     rsi, rbx
 * mov     [rbx+7E4h], eax
 * mov     r8d, 1
 * lea     rbx, [rsi+r14]
 * add     [rsi+80Ch], r8d
 * mov     rax, rbx
 * mov     r14d, 0FFFFFFF8h
 * lea     ecx, [r8+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r11
 * add     ecx, r14d
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140B09BA6
 * test    ecx, ecx
 * jz      short loc_140B09BC8
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r11b
 * add     rax, r8
 * add     ecx, edx
 * jnz     short loc_140B09BBE
 * mov     [rbx], r15d
 * mov     [rbx+8], r13
 * cmp     r12d, 7
 * jnz     short loc_140B09BE9
 * lea     r9, [rbx+18h]
 * mov     rdx, r13
 * lea     r8d, [r12+19h]
 * mov     rcx, rsi
 * call    sub_1403F4CBC
 * mov     rcx, [rsp+0B70h+var_B18]
 * mov     r11d, 20h ; ' '
 * mov     [rbx+10h], r11d
 * add     rcx, 40h ; '@'
 * add     [rsi+828h], r11d
 * mov     r8, r13
 * mov     r10d, [rsi+814h]
 * mov     rax, r13
 * mov     rdx, [rsi+818h]
 * cmp     r13, rcx
 * jnb     short loc_140B09C2B
 * lea     r9d, [r11+20h]
 * prefetchnta byte ptr [rax]
 * add     rax, r9
 * cmp     rax, rcx
 * jb      short loc_140B09C20
 * mov     eax, 4
 * mov     r9d, r11d
 * lea     r12d, [rax-3]
 * xor     rdx, [r8]
 * mov     ecx, r10d
 * rol     rdx, cl
 * add     r8, 8
 * add     r9d, r14d
 * sub     rax, r12
 * jnz     short loc_140B09C37
 * test    r9d, r9d
 * jz      short loc_140B09C72
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rdx, rax
 * add     r8, r12
 * rol     rdx, cl
 * add     r9d, edi
 * jnz     short loc_140B09C56
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     rax, rdx
 * jmp     short loc_140B09C79
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B09C77
 * btr     edx, 1Fh
 * mov     [rbx+14h], edx
 * mov     rbx, rsi
 * add     [rsi+828h], r11d
 * xor     r11d, r11d
 * mov     dword ptr [rsi+958h], 5
 * jmp     short loc_140B09CA8
 * mov     r12d, 1
 * mov     eax, [rbx+958h]
 * mov     r13d, 6
 * mov     [rbp+0A70h+var_AE8], rbx
 * mov     r14, rbx
 * cmp     eax, r13d
 * jge     loc_140B0A04F
 * test    dword ptr [rbx+990h], 40000000h
 * mov     r13d, r11d
 * mov     r15, [rbp+0A70h+var_AA8]
 * mov     rsi, rbx
 * mov     rax, [r15+20h]
 * mov     [rbp+0A70h+arg_8], rax
 * jnz     loc_140B0A03D
 * mov     r14d, r11d
 * mov     [rbp+0A70h+var_AE8], rbx
 * cmp     [r15+30h], r11d
 * jbe     loc_140B0A03D
 * mov     rdi, rax
 * mov     eax, r14d
 * lea     rdx, [rbp+0A70h+var_7D0]
 * xor     r8d, r8d
 * movsxd  rcx, dword ptr [rdi+rax*4]
 * mov     rax, [rbx+260h]
 * sar     rcx, 4
 * add     rcx, rdi
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    rax, rax
 * jnz     short loc_140B09D2C
 * add     r13d, r12d
 * add     r14d, r12d
 * cmp     r14d, [r15+30h]
 * jb      short loc_140B09CFD
 * mov     [rbp+0A70h+var_AE8], rbx
 * mov     rdi, 0FFFFFFFFB8797400h
 * test    r13d, r13d
 * jz      loc_140B0A03D
 * mov     r14d, [rbx+7E4h]
 * mov     ecx, r13d
 * mov     r8d, [rbx+924h]
 * shl     ecx, 4
 * add     ecx, 30h ; '0'
 * add     ecx, r14d
 * cmp     ecx, [rbx+0A1Ch]
 * jbe     loc_140B09E45
 * mov     edx, ecx
 * mov     rcx, rbx
 * call    sub_140B13020
 * xor     r11d, r11d
 * mov     [rbp+0A70h+var_AE8], rax
 * mov     rsi, rax
 * test    rax, rax
 * jz      loc_140B0A3F2
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B09E3C
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B09DD2
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r12
 * jnz     short loc_140B09DC3
 * test    eax, eax
 * jz      short loc_140B09DE5
 * mov     ecx, 0FFFFFFFFh
 * mov     [rbx], r11b
 * add     rbx, r12
 * add     eax, ecx
 * jnz     short loc_140B09DDB
 * mov     ebx, [rsi+924h]
 * mov     [rsi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B09E24
 * test    dword ptr [rsi+990h], 10000000h
 * jnz     short loc_140B09E1B
 * test    edx, edx
 * jz      short loc_140B09E1B
 * mov     rax, [rsi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B09E33
 * mov     rax, [rsi+0F8h]
 * jmp     short loc_140B09E2B
 * mov     rax, [rsi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rsi+924h], ebx
 * xor     r11d, r11d
 * and     dword ptr [rsi+990h], 0FFFFFFFBh
 * jmp     short loc_140B09E4F
 * mov     [rbp+0A70h+var_AE8], rbx
 * mov     [rbx+7E4h], ecx
 * add     [rsi+80Ch], r12d
 * lea     rbx, [rsi+r14]
 * mov     ecx, 30h ; '0'
 * mov     rax, rbx
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r11
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r12
 * jnz     short loc_140B09E65
 * test    ecx, ecx
 * jz      short loc_140B09E87
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r11b
 * add     rax, r12
 * add     ecx, edx
 * jnz     short loc_140B09E7D
 * mov     dword ptr [rbx], 0Ah
 * mov     [rbx+8], r11
 * mov     [rbx+10h], r11d
 * mov     rcx, [rsi+818h]
 * mov     rax, rcx
 * jmp     short loc_140B09EA3
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B09EA1
 * btr     ecx, 1Fh
 * lea     r15, [rbx+30h]
 * mov     [rbx+14h], ecx
 * mov     rcx, [rbp+0A70h+var_AA8]
 * mov     [rbx+18h], r12d
 * mov     r12d, r11d
 * mov     [rbx+1Ch], r13d
 * cmp     [rcx+30h], r11d
 * jbe     loc_140B09FC2
 * mov     rcx, [rbp+0A70h+arg_8]
 * lea     rdx, [rbp+0A70h+var_7D0]
 * mov     eax, r12d
 * xor     r8d, r8d
 * movsxd  r14, dword ptr [rcx+rax*4]
 * mov     rax, [rsi+260h]
 * sar     r14, 4
 * add     r14, rcx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    rax, rax
 * jnz     loc_140B09FA5
 * lea     r11d, [rax+4]
 * mov     r8, r14
 * add     [rsi+828h], r11d
 * lea     rcx, [r14+4]
 * mov     r10d, [rsi+814h]
 * mov     rax, r14
 * mov     rdx, [rsi+818h]
 * cmp     r14, rcx
 * jnb     short loc_140B09F41
 * lea     r9d, [r11+3Ch]
 * prefetchnta byte ptr [rax]
 * add     rax, r9
 * cmp     rax, rcx
 * jb      short loc_140B09F36
 * mov     r9d, r11d
 * mov     esi, 1
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rdx, rax
 * add     r8, rsi
 * rol     rdx, cl
 * add     r9d, edi
 * jnz     short loc_140B09F4E
 * mov     rsi, [rbp+0A70h+var_AE8]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     rax, rdx
 * jmp     short loc_140B09F75
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B09F73
 * xor     edx, [r15]
 * mov     eax, 0FFFFFFFFh
 * btr     edx, 1Fh
 * xor     [r15], edx
 * mov     [r15+4], r11d
 * mov     [r15+8], r14
 * add     r15, 10h
 * add     r13d, eax
 * jz      loc_140B0A03A
 * xor     r11d, r11d
 * mov     rax, [rbp+0A70h+var_AA8]
 * mov     edx, 1
 * add     r12d, edx
 * cmp     r12d, [rax+30h]
 * jb      loc_140B09ED0
 * test    r13d, r13d
 * jz      short loc_140B0A03D
 * jmp     short loc_140B09FC7
 * mov     edx, 1
 * cmp     [rsi+8F8h], r11d
 * jnz     short loc_140B0A032
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     rcx, 0B3B74BDEE4453415h
 * add     rax, rsi
 * add     rcx, rbx
 * mov     [rsi+900h], rax
 * mov     rax, rbx
 * neg     rax
 * sbb     rax, rax
 * and     rax, rcx
 * mov     [rsi+908h], rax
 * test    rbx, rbx
 * jz      short loc_140B0A00E
 * movsxd  rax, dword ptr [rbx]
 * jmp     short loc_140B0A011
 * mov     rax, r11
 * mov     [rsi+910h], rax
 * mov     rcx, rsi
 * mov     [rsi+918h], r11
 * mov     [rsi+8F8h], edx
 * xor     edx, edx
 * call    $$ba
 * xor     r11d, r11d
 * mov     rbx, rsi
 * jmp     loc_140B0A3F2
 * xor     r11d, r11d
 * mov     r13d, 6
 * mov     r14, rsi
 * mov     [rsi+958h], r13d
 * jmp     short loc_140B0A058
 * cmp     eax, 7
 * jge     loc_140B0A491
 * test    dword ptr [r14+990h], 40000000h
 * mov     r15d, r11d
 * mov     rdx, [rsp+0B70h+var_B08]
 * mov     rax, [rdx]
 * mov     [rbp+0A70h+var_AC0], rax
 * jnz     loc_140B0A483
 * mov     rax, [rsp+0B70h+var_B18]
 * mov     ebx, r11d
 * cmp     [rax+30h], r11d
 * jbe     loc_140B0A483
 * mov     rdi, [rbp+0A70h+var_AC0]
 * mov     rsi, rax
 * mov     eax, ebx
 * lea     rdx, [rbp+0A70h+var_7C8]
 * xor     r8d, r8d
 * movsxd  rcx, dword ptr [rdi+rax*4]
 * mov     rax, [r14+260h]
 * sar     rcx, 4
 * add     rcx, rdi
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    rax, rax
 * lea     eax, [r11+1]
 * jnz     short loc_140B0A0C3
 * add     r15d, eax
 * add     ebx, eax
 * cmp     ebx, [rsi+30h]
 * jb      short loc_140B0A091
 * mov     rsi, [rbp+0A70h+var_AE8]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     dword ptr [rbp+0A70h+arg_8], r15d
 * test    r15d, r15d
 * jz      loc_140B0A483
 * mov     r12d, [r14+7E4h]
 * mov     ecx, r15d
 * mov     r8d, [r14+924h]
 * shl     ecx, 4
 * add     ecx, 30h ; '0'
 * add     ecx, r12d
 * cmp     ecx, [r14+0A1Ch]
 * jbe     loc_140B0A1E5
 * mov     edx, ecx
 * mov     rcx, r14
 * call    sub_140B13020
 * xor     r11d, r11d
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B0A032
 * mov     ecx, [r14+990h]
 * test    cl, 4
 * jnz     loc_140B0A1DC
 * mov     eax, [r14+7E4h]
 * lea     r9d, [r11+1]
 * mov     r8, [r14+7C8h]
 * and     ecx, 20000000h
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+924h]
 * cmp     eax, 8
 * jb      short loc_140B0A172
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [r14], r11
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, r9
 * jnz     short loc_140B0A163
 * test    eax, eax
 * jz      short loc_140B0A185
 * mov     ecx, 0FFFFFFFFh
 * mov     [r14], r11b
 * add     r14, r9
 * add     eax, ecx
 * jnz     short loc_140B0A17B
 * mov     esi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B0A1C4
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B0A1BB
 * test    edx, edx
 * jz      short loc_140B0A1BB
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B0A1D3
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B0A1CB
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], esi
 * xor     r11d, r11d
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B0A1EF
 * mov     rbx, r14
 * mov     [r14+7E4h], ecx
 * mov     r8d, 1
 * lea     rsi, [rbx+r12]
 * add     [rbx+80Ch], r8d
 * mov     rax, rsi
 * mov     [rsp+0B70h+var_AF8], rsi
 * mov     rdx, r13
 * lea     ecx, [r8+2Fh]
 * mov     [rax], r11
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140B0A20F
 * test    ecx, ecx
 * jz      short loc_140B0A231
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r11b
 * add     rax, r8
 * add     ecx, edx
 * jnz     short loc_140B0A227
 * mov     dword ptr [rsi], 0Ah
 * mov     [rsi+8], r11
 * mov     [rsi+10h], r11d
 * mov     rcx, [rbx+818h]
 * mov     rax, rcx
 * jmp     short loc_140B0A24D
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B0A24B
 * mov     rax, [rsp+0B70h+var_B18]
 * lea     r13, [rsi+30h]
 * btr     ecx, 1Fh
 * mov     r14, rbx
 * mov     [rsi+14h], ecx
 * mov     r12d, r11d
 * mov     [rsi+18h], r8d
 * mov     [rsi+1Ch], r15d
 * cmp     [rax+30h], r11d
 * jbe     loc_140B0A37E
 * mov     rcx, [rbp+0A70h+var_AC0]
 * lea     rdx, [rbp+0A70h+var_7C8]
 * mov     eax, r12d
 * xor     r8d, r8d
 * movsxd  r15, dword ptr [rcx+rax*4]
 * mov     rax, [rbx+260h]
 * sar     r15, 4
 * add     r15, rcx
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    rax, rax
 * jnz     loc_140B0A3C5
 * lea     r11d, [rax+4]
 * mov     r8, r15
 * add     [rbx+828h], r11d
 * lea     rcx, [r15+4]
 * mov     r10d, [rbx+814h]
 * mov     rax, r15
 * mov     rdx, [rbx+818h]
 * cmp     r15, rcx
 * jnb     short loc_140B0A2EC
 * lea     r9d, [r11+3Ch]
 * prefetchnta byte ptr [rax]
 * add     rax, r9
 * cmp     rax, rcx
 * jb      short loc_140B0A2E1
 * mov     r9d, r11d
 * mov     edi, 1
 * mov     esi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rdx, rax
 * add     r8, rdi
 * rol     rdx, cl
 * add     r9d, esi
 * jnz     short loc_140B0A2F9
 * mov     rsi, [rsp+0B70h+var_AF8]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     rax, rdx
 * jmp     short loc_140B0A321
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B0A31F
 * xor     edx, [r13+0]
 * mov     ecx, 0FFFFFFFFh
 * mov     eax, dword ptr [rbp+0A70h+arg_8]
 * btr     edx, 1Fh
 * xor     [r13+0], edx
 * mov     [r13+4], r11d
 * mov     [r13+8], r15
 * add     r13, 10h
 * add     eax, ecx
 * mov     dword ptr [rbp+0A70h+arg_8], eax
 * jz      loc_140B0A483
 * xor     r11d, r11d
 * mov     rcx, [rsp+0B70h+var_B18]
 * mov     r8d, 1
 * add     r12d, r8d
 * cmp     r12d, [rcx+30h]
 * jb      loc_140B0A27E
 * test    eax, eax
 * jz      loc_140B0A483
 * cmp     [rbx+8F8h], r11d
 * jnz     short loc_140B0A3F2
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     rcx, 0B3B74BDEE4453415h
 * add     rax, rbx
 * add     rcx, rsi
 * mov     [rbx+900h], rax
 * mov     rax, rsi
 * neg     rax
 * sbb     rax, rax
 * and     rax, rcx
 * mov     [rbx+908h], rax
 * test    rsi, rsi
 * jz      short loc_140B0A3CD
 * movsxd  rax, dword ptr [rsi]
 * jmp     short loc_140B0A3D0
 * mov     eax, dword ptr [rbp+0A70h+arg_8]
 * jmp     short loc_140B0A35E
 * mov     rax, r11
 * mov     [rbx+910h], rax
 * xor     edx, edx
 * mov     [rbx+918h], r11
 * mov     rcx, rbx
 * mov     [rbx+8F8h], r8d
 * call    $$ba
 * xor     r11d, r11d
 * mov     rsi, rbx
 * mov     r13d, 1
 * bt      dword ptr [rbx+990h], 0Fh
 * jb      short loc_140B0A412
 * cmp     [rbx+8F8h], r11d
 * jnz     loc_140B0CE64
 * mov     r14, [rbx+980h]
 * lea     rdx, [rbp+0A70h+var_680]
 * mov     [rbx+980h], r11
 * mov     rcx, r14
 * mov     rax, [rbx+298h]
 * call    KeGuardDispatchICall
 * mov     eax, [rbx+990h]
 * test    r13b, al
 * jz      loc_140B0CC2F
 * and     eax, 0FFFFFFFEh
 * mov     rcx, r14
 * mov     [rbx+990h], eax
 * mov     rax, [rbx+280h]
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140B0CC1D
 * mov     rax, [rbx+2A0h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     [rbx+970h], eax
 * jmp     loc_140B0CC38
 * mov     rbx, r14
 * mov     dword ptr [r14+958h], 7
 * mov     r14d, 0FFFFFFFFh
 * mov     rax, [rbx+568h]
 * lea     rdx, [rbp+0A70h+var_1F8]
 * mov     rsi, rbx
 * mov     [rsp+0B70h+var_B10], rbx
 * mov     [rbp+0A70h+var_A58], rbx
 * mov     rcx, [rax+20h]
 * mov     rax, [rbx+200h]
 * mov     [rbp+0A70h+var_AC0], rcx
 * call    KeGuardDispatchICall
 * mov     r13d, [rbp+0A70h+var_1E4]
 * mov     r12, rax
 * mov     [rsp+0B70h+var_AF8], rax
 * xor     r11d, r11d
 * mov     rax, [rbp+0A70h+var_1F0]
 * mov     dword ptr [rbp+0A70h+arg_8], r13d
 * mov     [rbp+0A70h+var_A98], rax
 * test    rax, rax
 * jnz     short loc_140B0A51F
 * test    dword ptr [rbx+990h], 200000h
 * jz      loc_140B0F22E
 * jmp     loc_140B0A3F5
 * sub     ecx, 7
 * jz      short loc_140B0A497
 * sub     ecx, 1
 * jz      loc_140B0C522
 * cmp     ecx, 1
 * jz      loc_140B0C73C
 * jmp     loc_140B0CBC5
 * mov     ecx, 4
 * mov     [rbp+0A70h+var_9C8], r11
 * lea     rax, [rbp+0A70h+var_9C0]
 * lea     r15d, [rcx-3]
 * mov     [rax], r11b
 * add     rax, r15
 * add     ecx, r14d
 * jnz     short loc_140B0A536
 * xor     edx, edx
 * cmp     [rbx+80Ch], edx
 * jbe     loc_140B0A744
 * mov     ecx, [rbp+0A70h+var_9C0]
 * mov     r9d, dword ptr [rbp+0A70h+var_9C8+4]
 * mov     r10d, dword ptr [rbp+0A70h+var_9C8]
 * mov     rax, [rbx+0A78h]
 * mov     r14, rbx
 * test    rax, rax
 * mov     r15d, edx
 * cmovnz  r14, rax
 * mov     r8d, [r14+808h]
 * add     r8, r14
 * test    r10d, r10d
 * jz      short loc_140B0A594
 * cmp     r9d, r11d
 * ja      short loc_140B0A594
 * mov     r8d, ecx
 * mov     r15d, r9d
 * add     r8, r14
 * cmp     r15d, r11d
 * jz      loc_140B0A6BC
 * mov     r9d, r11d
 * mov     r13d, 2
 * sub     r9d, r15d
 * mov     r12, 0AAAAAAAAAAAAAAABh
 * mov     r15d, r11d
 * mov     ecx, [r8]
 * cmp     ecx, 1Ch
 * jg      short loc_140B0A611
 * jz      short loc_140B0A60A
 * sub     ecx, 1
 * jz      short loc_140B0A62C
 * sub     ecx, 6
 * jz      short loc_140B0A5F8
 * sub     ecx, 1
 * jz      short loc_140B0A5E8
 * sub     ecx, r13d
 * jz      short loc_140B0A5D9
 * cmp     ecx, r13d
 * jmp     short loc_140B0A623
 * mov     eax, [r8+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     loc_140B0A696
 * movzx   eax, word ptr [r8+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     loc_140B0A696
 * mov     eax, [r8+18h]
 * add     eax, r13d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     loc_140B0A696
 * movzx   eax, word ptr [r8+28h]
 * jmp     short loc_140B0A5ED
 * sub     ecx, 1Eh
 * jz      short loc_140B0A66B
 * sub     ecx, 3
 * jz      short loc_140B0A643
 * sub     ecx, 1
 * jz      short loc_140B0A643
 * cmp     ecx, 9
 * jz      short loc_140B0A62C
 * mov     eax, 30h ; '0'
 * jmp     short loc_140B0A696
 * mov     ecx, [r8+10h]
 * mov     rax, r12
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * jmp     short loc_140B0A696
 * mov     ecx, [r8+20h]
 * mov     edx, [r8+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140B0A696
 * mov     eax, [r8+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, r12
 * mul     rcx
 * movzx   eax, word ptr [r8+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, r13d
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * add     r8, rax
 * mov     eax, 1
 * sub     r9, rax
 * jnz     loc_140B0A5B6
 * mov     r12, [rsp+0B70h+var_AF8]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r13d, dword ptr [rbp+0A70h+arg_8]
 * jmp     short loc_140B0A6C1
 * mov     eax, 1
 * mov     ecx, r8d
 * mov     dword ptr [rbp+0A70h+var_9C8], eax
 * sub     ecx, r14d
 * mov     dword ptr [rbp+0A70h+var_9C8+4], r15d
 * mov     [rbp+0A70h+var_9C0], ecx
 * mov     r10d, eax
 * movsxd  rdx, dword ptr [r8]
 * mov     r9d, r15d
 * cmp     edx, 2Bh ; '+'
 * ja      short loc_140B0A704
 * mov     r14, 80000001002h
 * bt      r14, rdx
 * jnb     short loc_140B0A704
 * cmp     [r8+8], r12
 * jnz     short loc_140B0A704
 * cmp     [r8+10h], r13d
 * jz      short loc_140B0A72F
 * lea     eax, [rdx-21h]
 * mov     r15d, 1
 * cmp     eax, r15d
 * ja      short loc_140B0A71C
 * mov     rax, [rbp+0A70h+var_A98]
 * cmp     [r8+20h], rax
 * jz      short loc_140B0A735
 * add     r11d, r15d
 * cmp     r11d, [rbx+80Ch]
 * jnb     short loc_140B0A744
 * xor     edx, edx
 * jmp     loc_140B0A563
 * mov     r15d, 1
 * test    r8, r8
 * jz      short loc_140B0A744
 * mov     [rsp+0B70h+var_B10], rbx
 * jmp     loc_140B0C4BF
 * mov     r13, [rbp+0A70h+var_AC0]
 * lea     rdx, [rbp+0A70h+var_1E0]
 * mov     rax, [rbx+200h]
 * mov     rcx, r13
 * mov     [rbp+0A70h+var_A40], rbx
 * call    KeGuardDispatchICall
 * mov     r14, [rbp+0A70h+var_1D8]
 * xor     r11d, r11d
 * mov     r12d, [rbp+0A70h+var_1CC]
 * mov     [rsp+0B70h+var_B20], rax
 * mov     dword ptr [rbp+0A70h+arg_8], r12d
 * mov     [rbp+0A70h+var_A88], r12d
 * mov     [rbp+0A70h+var_AC8], r14
 * test    r14, r14
 * jnz     short loc_140B0A7AA
 * test    dword ptr [rbx+990h], 200000h
 * jz      loc_140B0F25A
 * mov     eax, 0C000007Bh
 * lea     r13d, [r14+1]
 * jmp     loc_140B0B95F
 * mov     [rbp+0A70h+var_9B8], r11
 * lea     rax, [rbp+0A70h+var_9B0]
 * mov     ecx, 4
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r11b
 * add     rax, r15
 * add     ecx, edx
 * jnz     short loc_140B0A7C2
 * xor     edx, edx
 * cmp     [rbx+80Ch], edx
 * jbe     loc_140B0A9CC
 * mov     ecx, [rbp+0A70h+var_9B0]
 * mov     r9d, dword ptr [rbp+0A70h+var_9B8+4]
 * mov     r10d, dword ptr [rbp+0A70h+var_9B8]
 * mov     rax, [rbx+0A78h]
 * mov     r14, rbx
 * test    rax, rax
 * mov     r15d, edx
 * cmovnz  r14, rax
 * mov     r8d, [r14+808h]
 * add     r8, r14
 * test    r10d, r10d
 * jz      short loc_140B0A81F
 * cmp     r9d, r11d
 * ja      short loc_140B0A81F
 * mov     r8d, ecx
 * mov     r15d, r9d
 * add     r8, r14
 * cmp     r15d, r11d
 * jz      loc_140B0A941
 * mov     r9d, r11d
 * mov     edi, 2
 * sub     r9d, r15d
 * mov     r12, 0AAAAAAAAAAAAAAABh
 * mov     r15d, r11d
 * mov     ecx, [r8]
 * cmp     ecx, 1Ch
 * jg      short loc_140B0A898
 * jz      short loc_140B0A891
 * sub     ecx, 1
 * jz      short loc_140B0A8B3
 * sub     ecx, 6
 * jz      short loc_140B0A880
 * sub     ecx, 1
 * jz      short loc_140B0A870
 * sub     ecx, edi
 * jz      short loc_140B0A861
 * cmp     ecx, edi
 * jmp     short loc_140B0A8AA
 * mov     eax, [r8+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     loc_140B0A91C
 * movzx   eax, word ptr [r8+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     loc_140B0A91C
 * mov     eax, [r8+18h]
 * add     eax, edi
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     loc_140B0A91C
 * movzx   eax, word ptr [r8+28h]
 * jmp     short loc_140B0A875
 * sub     ecx, 1Eh
 * jz      short loc_140B0A8F2
 * sub     ecx, 3
 * jz      short loc_140B0A8CA
 * sub     ecx, 1
 * jz      short loc_140B0A8CA
 * cmp     ecx, 9
 * jz      short loc_140B0A8B3
 * mov     eax, 30h ; '0'
 * jmp     short loc_140B0A91C
 * mov     ecx, [r8+10h]
 * mov     rax, r12
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * jmp     short loc_140B0A91C
 * mov     ecx, [r8+20h]
 * mov     edx, [r8+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140B0A91C
 * mov     eax, [r8+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, r12
 * mul     rcx
 * movzx   eax, word ptr [r8+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, edi
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * add     r8, rax
 * mov     eax, 1
 * sub     r9, rax
 * jnz     loc_140B0A840
 * mov     r12d, dword ptr [rbp+0A70h+arg_8]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r13, [rbp+0A70h+var_AC0]
 * jmp     short loc_140B0A946
 * mov     eax, 1
 * mov     ecx, r8d
 * mov     dword ptr [rbp+0A70h+var_9B8], eax
 * sub     ecx, r14d
 * mov     dword ptr [rbp+0A70h+var_9B8+4], r15d
 * mov     [rbp+0A70h+var_9B0], ecx
 * mov     r10d, eax
 * movsxd  rdx, dword ptr [r8]
 * mov     r9d, r15d
 * cmp     edx, 2Bh ; '+'
 * ja      short loc_140B0A98E
 * mov     r14, 80000001002h
 * bt      r14, rdx
 * jnb     short loc_140B0A98E
 * mov     rax, [rsp+0B70h+var_B20]
 * cmp     [r8+8], rax
 * jnz     short loc_140B0A98E
 * cmp     [r8+10h], r12d
 * jz      short loc_140B0A9B9
 * mov     r14, [rbp+0A70h+var_AC8]
 * lea     eax, [rdx-21h]
 * mov     r15d, 1
 * cmp     eax, r15d
 * ja      short loc_140B0A9A6
 * cmp     [r8+20h], r14
 * jz      short loc_140B0A9C3
 * add     r11d, r15d
 * cmp     r11d, [rbx+80Ch]
 * jnb     short loc_140B0A9CC
 * xor     edx, edx
 * jmp     loc_140B0A7EE
 * mov     r14, [rbp+0A70h+var_AC8]
 * mov     r15d, 1
 * test    r8, r8
 * jnz     loc_140B0C42B
 * mov     rax, [rbx+2A8h]
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * mov     ecx, [rbp+0A70h+var_A88]
 * xor     r13d, r13d
 * mov     [rbp+0A70h+var_AD0], eax
 * mov     dword ptr [rbp+0A70h+var_AD8], ecx
 * test    eax, eax
 * jz      loc_140B0C42E
 * mov     rsi, [rbx+528h]
 * cli
 * mov     rcx, gs:20h
 * mov     rax, [rbx+650h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [rbx+168h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rbx+530h]
 * mov     dl, r15b
 * mov     rax, [rbx+0E8h]
 * call    KeGuardDispatchICall
 * mov     rdx, [rsi]
 * cmp     rdx, rsi
 * jz      short loc_140B0AA7F
 * mov     r9, [rbx+750h]
 * mov     r10, [rbx+758h]
 * mov     r11, [rbx+760h]
 * mov     rcx, rdx
 * sub     rcx, r9
 * mov     rax, [rcx+r10]
 * mov     r8d, [rcx+r11]
 * add     r8, rax
 * cmp     r14, rax
 * jb      short loc_140B0AA66
 * cmp     r14, r8
 * jb      short loc_140B0AA70
 * mov     rdx, [rdx]
 * cmp     rdx, rsi
 * jz      short loc_140B0AA7F
 * jmp     short loc_140B0AA4B
 * mov     rax, [rbx+0D8h]
 * mov     edx, r15d
 * call    KeGuardDispatchICall
 * mov     rcx, [rbx+530h]
 * mov     rax, [rbx+118h]
 * call    KeGuardDispatchICall
 * mov     rax, [rbx+170h]
 * call    KeGuardDispatchICall
 * test    dword ptr [rbx+990h], 40000000h
 * jz      short loc_140B0AACD
 * mov     r8d, 0Fh
 * lea     rcx, [rbp+0A70h+var_A58]
 * mov     rdx, r14
 * call    sub_140B1A070
 * mov     rsi, [rbp+0A70h+var_A58]
 * xor     r11d, r11d
 * mov     [rsp+0B70h+var_B10], rsi
 * jmp     loc_140B0B943
 * mov     rax, [rbx+1F0h]
 * lea     r9, [rbp+0A70h+var_A88]
 * xor     r8d, r8d
 * mov     [rbp+0A70h+var_740], r13
 * mov     [rbp+0A70h+var_8E8], r13d
 * mov     rcx, r14
 * lea     r13d, [r8+1]
 * mov     dl, r13b
 * call    KeGuardDispatchICall
 * mov     rdx, rax
 * lea     r8d, [r13+0Bh]
 * neg     rax
 * mov     [rbp+0A70h+var_758], rdx
 * lea     r9, [rbp+0A70h+var_A88]
 * mov     dl, r13b
 * sbb     ecx, ecx
 * and     ecx, [rbp+0A70h+var_A88]
 * mov     [rbp+0A70h+var_A88], ecx
 * mov     rax, [rbx+1F0h]
 * mov     [rbp+0A70h+var_8F4], ecx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     rdx, rax
 * mov     [rbp+0A70h+var_AC0], rax
 * neg     rax
 * mov     [rbp+0A70h+var_750], rdx
 * lea     r15d, [r13+9]
 * mov     dl, r13b
 * sbb     ecx, ecx
 * lea     r9, [rbp+0A70h+var_A88]
 * and     ecx, [rbp+0A70h+var_A88]
 * mov     r8d, r15d
 * mov     [rbp+0A70h+var_A88], ecx
 * mov     rax, [rbx+1F0h]
 * mov     dword ptr [rbp+0A70h+arg_8], ecx
 * mov     [rbp+0A70h+var_8F0], ecx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     rdx, rax
 * neg     rax
 * mov     [rbp+0A70h+var_748], rdx
 * sbb     ecx, ecx
 * and     ecx, [rbp+0A70h+var_A88]
 * mov     [rbp+0A70h+var_A88], ecx
 * mov     rax, [rbx+1F8h]
 * mov     [rbp+0A70h+var_8EC], ecx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * mov     rsi, rax
 * test    rax, rax
 * jnz     short loc_140B0AC11
 * test    dword ptr [rbx+990h], 200000h
 * jz      loc_140B0F285
 * cmp     [rbx+8F8h], r11d
 * jnz     short loc_140B0ABFE
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rbx
 * mov     rcx, rbx
 * mov     [rbx+900h], rax
 * mov     [rbx+908h], r11
 * mov     qword ptr [rbx+910h], 10Fh
 * mov     [rbx+918h], r14
 * mov     [rbx+8F8h], r13d
 * call    $$ba
 * xor     r11d, r11d
 * mov     rsi, [rbp+0A70h+var_A58]
 * mov     eax, 0C000007Bh
 * mov     [rsp+0B70h+var_B10], rsi
 * jmp     loc_140B0B95F
 * mov     rax, [rbx+4A0h]
 * lea     rdx, [rbp+0A70h+var_7A0]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     r8d, [rbx+924h]
 * mov     [rbp+0A70h+var_738], rax
 * mov     eax, [rbp+0A70h+var_7A0]
 * mov     [rbp+0A70h+var_8E4], eax
 * mov     eax, [rsi+54h]
 * mov     [rbp+0A70h+var_760], r14
 * mov     r14d, [rbx+7E4h]
 * mov     [rbp+0A70h+var_8F8], eax
 * lea     eax, [r14+120h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B0AD52
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * xor     r11d, r11d
 * mov     [rsp+0B70h+var_B10], rax
 * mov     rsi, rax
 * test    rax, rax
 * jnz     short loc_140B0AC9C
 * mov     rsi, [rbp+0A70h+var_A58]
 * mov     [rsp+0B70h+var_B10], rsi
 * mov     [rbp+0A70h+var_A40], r11
 * mov     eax, 0C000009Ah
 * jmp     loc_140B0B95F
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B0AD49
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B0ACE2
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r13
 * jnz     short loc_140B0ACD3
 * test    eax, eax
 * jz      short loc_140B0ACF5
 * mov     ecx, 0FFFFFFFFh
 * mov     [rbx], r11b
 * add     rbx, r13
 * add     eax, ecx
 * jnz     short loc_140B0ACEB
 * mov     ebx, [rsi+924h]
 * mov     [rsi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B0AD34
 * test    dword ptr [rsi+990h], 10000000h
 * jnz     short loc_140B0AD2B
 * test    edx, edx
 * jz      short loc_140B0AD2B
 * mov     rax, [rsi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B0AD43
 * mov     rax, [rsi+0F8h]
 * jmp     short loc_140B0AD3B
 * mov     rax, [rsi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rsi+924h], ebx
 * and     dword ptr [rsi+990h], 0FFFFFFFBh
 * jmp     short loc_140B0AD60
 * mov     rsi, rbx
 * mov     [rsp+0B70h+var_B10], rbx
 * mov     [rbx+7E4h], eax
 * mov     edx, 6
 * lea     r11, [rsi+r14]
 * add     [rsi+80Ch], edx
 * lea     rdi, [rbp+0A70h+var_760]
 * lea     r12, [rbp+0A70h+var_8F8]
 * mov     [rsp+0B70h+var_B18], r11
 * xor     ebx, ebx
 * mov     [rbp+0A70h+var_AA8], rdi
 * mov     [rbp+0A70h+var_A80], r12
 * mov     [rsp+0B70h+var_B08], rdx
 * mov     r15d, [r12]
 * mov     ecx, 30h ; '0'
 * mov     r14, [rdi]
 * mov     rax, r11
 * mov     [rbp+0A70h+var_AE0], r15d
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B0ADA4
 * test    ecx, ecx
 * jz      short loc_140B0ADC5
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, edx
 * jnz     short loc_140B0ADBC
 * mov     dword ptr [r11], 0Bh
 * lea     rcx, [r14+r15]
 * mov     [r11+8], r14
 * mov     r9, r14
 * mov     [r11+10h], r15d
 * mov     rax, r14
 * add     [rsi+828h], r15d
 * mov     r10d, [rsi+814h]
 * mov     r13, [rsi+818h]
 * cmp     r14, rcx
 * jnb     short loc_140B0AE08
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B0ADFD
 * mov     ebx, r15d
 * mov     r8, r13
 * shr     ebx, 7
 * test    ebx, ebx
 * jz      short loc_140B0AE86
 * mov     edi, 0FFFFFFFFh
 * mov     r15d, 1
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r15
 * jnz     short loc_140B0AE2F
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r13
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     r10d, eax
 * mov     [rbp+0A70h+var_4E0], rdx
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, r15d
 * add     ebx, edi
 * jnz     short loc_140B0AE2A
 * mov     r15d, [rbp+0A70h+var_AE0]
 * mov     rdi, [rbp+0A70h+var_AA8]
 * mov     r12, [rbp+0A70h+var_A80]
 * mov     edx, r15d
 * mov     r13d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B0AEB2
 * mov     eax, edx
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B0AE9D
 * xor     ebx, ebx
 * test    edx, edx
 * jz      short loc_140B0AED7
 * mov     r15d, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     r8, rax
 * add     r9, r13
 * rol     r8, cl
 * add     edx, r15d
 * jnz     short loc_140B0AEBE
 * mov     r15d, [rbp+0A70h+var_AE0]
 * mov     rax, r8
 * jmp     short loc_140B0AEDF
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B0AEDC
 * btr     r8d, 1Fh
 * lea     edx, [rax+6]
 * mov     [r11+14h], r8d
 * add     r12, 4
 * add     [rsi+828h], r15d
 * add     rdi, 8
 * add     r11, 30h ; '0'
 * mov     [rbp+0A70h+var_A80], r12
 * sub     [rsp+0B70h+var_B08], r13
 * mov     [rbp+0A70h+var_AA8], rdi
 * jnz     loc_140B0AD91
 * mov     r12, [rsp+0B70h+var_B18]
 * lea     eax, [rdx-4]
 * mov     r14, [rbp+0A70h+var_AC8]
 * lea     rcx, [rbp+0A70h+var_A40]
 * mov     r8d, dword ptr [rbp+0A70h+var_AD8]
 * mov     r9, r14
 * mov     [rbp+0A70h+var_A40], rsi
 * mov     dword ptr [r12], 2Ch ; ','
 * mov     [r12+18h], r14
 * or      [r12+20h], eax
 * lea     rax, [rbp+0A70h+var_970]
 * mov     [rsp+0B70h+var_B38], rax
 * lea     rax, [rbp+0A70h+var_A10]
 * mov     [rsp+0B70h+var_B40], rax
 * lea     eax, [rdx+9]
 * mov     rdx, [rsp+0B70h+var_B20]
 * mov     dword ptr [rsp+0B70h+var_B48], eax
 * mov     eax, [rbp+0A70h+var_AD0]
 * mov     dword ptr [rsp+0B70h+BugCheckParameter4], eax
 * mov     [rbp+0A70h+var_A58], rsi
 * call    sub_140B11838
 * xor     r11d, r11d
 * mov     rdi, 0FFFFFFFFB8797400h
 * test    eax, eax
 * jns     short loc_140B0AF8E
 * mov     rbx, rsi
 * jmp     loc_140B0B954
 * mov     rbx, [rbp+0A70h+var_A40]
 * mov     ecx, 30h ; '0'
 * mov     r9d, [rbp+0A70h+var_970]
 * mov     rax, rbx
 * sub     r9d, [rbp+0A70h+var_A10]
 * sub     rax, rsi
 * mov     esi, [rbp+0A70h+var_A10]
 * add     r12, rax
 * mov     [rsp+0B70h+var_B18], r12
 * lea     edx, [rcx-2Ah]
 * mov     [rbp+0A70h+var_A58], rbx
 * lea     r8d, [rcx-2Fh]
 * add     rsi, r14
 * lea     r13, [r12+0C0h]
 * mov     rax, r13
 * mov     [rax], r11
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140B0AFCC
 * test    ecx, ecx
 * jz      short loc_140B0AFEE
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r11b
 * add     rax, r8
 * add     ecx, edx
 * jnz     short loc_140B0AFE4
 * mov     dword ptr [r13+0], 0Bh
 * mov     r10, rsi
 * mov     [r13+8], rsi
 * mov     rax, rsi
 * mov     [r13+10h], r9d
 * add     [rbx+828h], r9d
 * mov     r11d, [rbx+814h]
 * mov     r15, [rbx+818h]
 * mov     ecx, r9d
 * add     rcx, rsi
 * cmp     rsi, rcx
 * jnb     short loc_140B0B034
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B0B029
 * mov     r14d, r9d
 * mov     r8, r15
 * shr     r14d, 7
 * test    r14d, r14d
 * jz      short loc_140B0B0BE
 * mov     rdi, 7010008004002001h
 * mov     r13d, 1
 * mov     r12d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, r13
 * jnz     short loc_140B0B05E
 * mov     rcx, r10
 * sub     rcx, rsi
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r11d, eax
 * mov     [rbp+0A70h+var_4D8], rdx
 * xor     r11d, edx
 * and     r11d, 3Fh
 * cmovz   r11d, r13d
 * add     r14d, r12d
 * jnz     short loc_140B0B059
 * mov     r12, [rsp+0B70h+var_B18]
 * mov     rdi, 0FFFFFFFFB8797400h
 * lea     r13, [r12+0C0h]
 * and     r9d, 7Fh
 * mov     esi, 1
 * cmp     r9d, 8
 * jb      short loc_140B0B0EA
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, rsi
 * jnz     short loc_140B0B0D4
 * test    r9d, r9d
 * jz      short loc_140B0B10F
 * mov     r12d, 0FFFFFFFFh
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r10, rsi
 * rol     r8, cl
 * add     r9d, r12d
 * jnz     short loc_140B0B0F5
 * mov     r12, [rsp+0B70h+var_B18]
 * mov     rax, r8
 * shr     rax, 1Fh
 * xor     r11d, r11d
 * jmp     short loc_140B0B122
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B0B11B
 * btr     r8d, 1Fh
 * mov     [r13+14h], r8d
 * lea     r13d, [rax+1]
 * mov     dword ptr [r12+0F0h], 30h ; '0'
 * cmp     [r12+100h], r11d
 * jz      short loc_140B0B152
 * or      [r12+108h], r13d
 * lea     r15, [r12+60h]
 * mov     [rsp+0B70h+var_B10], rbx
 * mov     [rbp+0A70h+var_A58], rbx
 * mov     rsi, rbx
 * test    r15, r15
 * jnz     loc_140B0B3F8
 * mov     r15d, [rbx+7E4h]
 * mov     r8d, [rbx+924h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B0B261
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * xor     r11d, r11d
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140B0AC8E
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B0B257
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B0B1E9
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r13
 * jnz     short loc_140B0B1DA
 * test    eax, eax
 * jz      short loc_140B0B1FC
 * mov     ecx, 0FFFFFFFFh
 * mov     [rbx], r11b
 * add     rbx, r13
 * add     eax, ecx
 * jnz     short loc_140B0B1F2
 * mov     ebx, [r14+924h]
 * mov     [r14+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B0B23E
 * test    dword ptr [r14+990h], 10000000h
 * jnz     short loc_140B0B235
 * test    edx, edx
 * jz      short loc_140B0B235
 * mov     rax, [r14+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B0B24D
 * mov     rax, [r14+0F8h]
 * jmp     short loc_140B0B245
 * mov     rax, [r14+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r14+924h], ebx
 * xor     r11d, r11d
 * and     dword ptr [r14+990h], 0FFFFFFFBh
 * jmp     short loc_140B0B26A
 * mov     r14, rbx
 * mov     [rbx+7E4h], eax
 * add     [r14+80Ch], r13d
 * mov     ecx, 30h ; '0'
 * add     r15, r14
 * mov     [rsp+0B70h+var_AF8], r15
 * mov     rax, r15
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r11
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B0B284
 * test    ecx, ecx
 * jz      short loc_140B0B2A6
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r11b
 * add     rax, r13
 * add     ecx, edx
 * jnz     short loc_140B0B29C
 * mov     rax, [rbp+0A70h+var_AC0]
 * mov     r13d, dword ptr [rbp+0A70h+arg_8]
 * mov     r9, rax
 * mov     dword ptr [r15], 0Eh
 * mov     [r15+8], rax
 * mov     [r15+10h], r13d
 * add     [r14+828h], r13d
 * lea     rcx, [rax+r13]
 * mov     r10d, [r14+814h]
 * mov     rbx, [r14+818h]
 * cmp     rax, rcx
 * jnb     short loc_140B0B2F1
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B0B2E6
 * mov     r11d, r13d
 * mov     r8, rbx
 * shr     r11d, 7
 * mov     esi, 1
 * test    r11d, r11d
 * jz      short loc_140B0B381
 * mov     r13, [rbp+0A70h+var_AC0]
 * mov     r12d, 0FFFFFFFFh
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, rsi
 * jnz     short loc_140B0B31E
 * mov     rcx, r9
 * sub     rcx, r13
 * xor     rcx, rbx
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * xor     eax, edx
 * mov     [rbp+0A70h+var_4D0], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, esi
 * add     r11d, r12d
 * jnz     short loc_140B0B319
 * mov     r15, [rsp+0B70h+var_AF8]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r12, [rsp+0B70h+var_B18]
 * mov     r13d, dword ptr [rbp+0A70h+arg_8]
 * mov     edx, r13d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B0B3A7
 * mov     eax, edx
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, rsi
 * jnz     short loc_140B0B392
 * test    edx, edx
 * jz      short loc_140B0B3CD
 * mov     r13d, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     r8, rax
 * add     r9, rsi
 * rol     r8, cl
 * add     edx, r13d
 * jnz     short loc_140B0B3B1
 * mov     r13d, dword ptr [rbp+0A70h+arg_8]
 * mov     rax, r8
 * jmp     short loc_140B0B3D5
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B0B3D2
 * btr     r8d, 1Fh
 * mov     [rsp+0B70h+var_B10], r14
 * mov     [r15+14h], r8d
 * mov     rsi, r14
 * add     [r14+828h], r13d
 * jmp     short loc_140B0B40B
 * mov     r13d, dword ptr [rbp+0A70h+arg_8]
 * mov     [rsp+0B70h+var_B10], rbx
 * mov     dword ptr [r15], 0Eh
 * test    dword ptr [rsi+990h], 40000000h
 * jz      short loc_140B0B42F
 * test    r13d, r13d
 * jz      short loc_140B0B42F
 * mov     rdx, [rbp+0A70h+var_AC0]
 * lea     r9, [r15+1Ch]
 * mov     r8d, r13d
 * mov     rcx, rsi
 * call    sub_1403F4CBC
 * mov     r14, [rbp+0A70h+var_AC8]
 * mov     r13d, 1
 * mov     [r15+18h], r13d
 * mov     dword ptr [r12+90h], 23h ; '#'
 * or      [r12+0B8h], r13d
 * cmp     dword ptr [r12+0A0h], 94h
 * mov     [rbp+0A70h+var_A58], rsi
 * jb      loc_140B0B4FB
 * mov     rax, [rsi+1F8h]
 * mov     rcx, r14
 * mov     rbx, [r12+98h]
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    rax, rax
 * jnz     short loc_140B0B497
 * mov     [rbp+0A70h+var_A40], r11
 * mov     eax, 0C000009Ah
 * mov     rbx, rsi
 * jmp     loc_140B0B95F
 * mov     r8d, [rax+50h]
 * mov     edx, [r12+0B8h]
 * add     r8, r14
 * or      edx, 2
 * mov     [r12+0B8h], edx
 * mov     ecx, edx
 * mov     rax, [rbx+70h]
 * cmp     rax, r14
 * jb      short loc_140B0B4D7
 * cmp     rax, r8
 * jnb     short loc_140B0B4D7
 * mov     rax, [rax]
 * or      ecx, 4
 * mov     [r12+0A8h], rax
 * mov     [r12+0B8h], ecx
 * mov     rax, [rbx+78h]
 * cmp     rax, r14
 * jb      short loc_140B0B4FB
 * cmp     rax, r8
 * jnb     short loc_140B0B4FB
 * mov     rax, [rax]
 * or      ecx, 8
 * mov     [r12+0B0h], rax
 * mov     [r12+0B8h], ecx
 * test    dword ptr [rsi+990h], 400000h
 * mov     [rbp+0A70h+var_A40], rsi
 * jz      loc_140B0C424
 * mov     rax, [rsi+1F8h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * mov     [rsp+0B70h+var_AF8], rax
 * mov     r15, rax
 * test    rax, rax
 * jnz     short loc_140B0B538
 * mov     eax, 0C000007Bh
 * jmp     loc_140B0B943
 * movzx   r10d, word ptr [r15+6]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mov     ecx, dword ptr [rbp+0A70h+var_AD8]
 * mul     rcx
 * mov     word ptr [rbp+0A70h+arg_8], r10w
 * mov     r9, rdx
 * shr     r9, 3
 * mov     [rbp+0A70h+var_AC0], r9
 * test    r10w, r10w
 * jnz     short loc_140B0B5C5
 * test    dword ptr [rsi+990h], 200000h
 * jz      loc_140B0F2AF
 * cmp     [rsi+8F8h], r11d
 * jnz     short loc_140B0B52E
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     [rsi+908h], r11
 * mov     qword ptr [rsi+910h], 10Fh
 * mov     [rsi+918h], r14
 * mov     [rsi+8F8h], r13d
 * xor     edx, edx
 * mov     rcx, rsi
 * call    $$ba
 * xor     r11d, r11d
 * jmp     loc_140B0B52E
 * mov     rdx, [rsp+0B70h+var_B20]
 * lea     r12, [r15+18h]
 * mov     eax, r9d
 * mov     rbx, rdx
 * lea     rcx, [rax+rax*2]
 * movzx   eax, word ptr [r15+14h]
 * add     r12, rax
 * lea     r13, [rdx+rcx*4]
 * mov     [rbp+0A70h+var_AF0], r13
 * mov     ecx, r11d
 * mov     [rsp+0B70h+var_B08], r12
 * mov     eax, r10d
 * mov     [rsp+0B70h+var_B00], ecx
 * test    r10d, r10d
 * jz      loc_140B0B823
 * mov     r8, [rbp+0A70h+var_AF0]
 * lea     r13, [r12+8]
 * mov     r9d, 1; BugCheckParameter3
 * mov     r15d, [r13+8]
 * mov     eax, [r13+0]
 * cmp     r15d, eax
 * mov     edx, [r13+4]
 * cmovbe  r15d, eax
 * mov     [rbp+0A70h+var_AD0], edx
 * add     r15d, edx
 * test    ecx, ecx
 * jz      short loc_140B0B642
 * lea     eax, [rcx-1]
 * lea     rax, [rax+rax*4]
 * cmp     r15d, [r12+rax*8+0Ch]
 * jb      loc_140B0B83E
 * mov     ecx, [rsp+0B70h+var_B00]
 * cmp     rbx, r8
 * jz      loc_140B0B7FF
 * mov     ecx, [rbx]
 * mov     eax, [rbx+4]
 * cmp     ecx, r15d
 * jnb     loc_140B0B7E4
 * cmp     eax, edx
 * jbe     loc_140B0B7E4
 * cmp     ecx, edx
 * jb      loc_140B0B894
 * cmp     eax, r15d
 * ja      loc_140B0B894
 * mov     eax, [rbx+8]
 * mov     ecx, 1
 * test    cl, al
 * jnz     short loc_140B0B68A
 * mov     al, [rax+r14]
 * test    al, 20h
 * jz      loc_140B0B7D6
 * mov     eax, [r13+0]
 * mov     ecx, [r13+4]
 * mov     r14d, [r13+8]
 * cmp     r14d, eax
 * mov     rdx, [rbp+0A70h+var_AC8]
 * cmovbe  r14d, eax
 * mov     [rbp+0A70h+var_AE0], ecx
 * mov     rax, [rsi+418h]
 * add     r14d, ecx
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     r12, rax
 * mov     eax, [rbp+0A70h+var_AE0]
 * cmp     [r12], eax
 * jb      short loc_140B0B6C9
 * cmp     [r12+4], r14d
 * jbe     short loc_140B0B734
 * mov     r8, [rbp+0A70h+var_AC8]; BugCheckParameter2
 * mov     edx, r12d
 * sub     edx, r8d
 * mov     eax, 80000000h
 * or      edx, eax
 * test    dword ptr [rsi+990h], 200000h
 * jz      loc_140B0F351
 * xor     ecx, ecx
 * cmp     [rsi+8F8h], ecx
 * jnz     short loc_140B0B734
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * lea     eax, [rcx+1]
 * mov     [rsi+908h], rcx
 * mov     rcx, rsi
 * mov     qword ptr [rsi+910h], 10Fh
 * mov     [rsi+918h], r8
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * mov     r8d, [r12]
 * mov     rcx, r12
 * add     r8, [rbp+0A70h+var_AC8]
 * mov     rax, [rsi+420h]
 * mov     rdx, [rbp+0A70h+var_AC8]
 * call    KeGuardDispatchICall
 * mov     rdx, rax
 * mov     eax, [rbp+0A70h+var_AE0]
 * cmp     [rdx], eax
 * jb      short loc_140B0B75F
 * cmp     [rdx+4], r14d
 * jbe     short loc_140B0B7CC
 * mov     r14, [rbp+0A70h+var_AC8]
 * mov     eax, 80000000h
 * sub     edx, r14d
 * or      edx, eax
 * test    dword ptr [rsi+990h], 200000h
 * jz      loc_140B0F328
 * xor     r11d, r11d
 * cmp     [rsi+8F8h], r11d
 * jnz     short loc_140B0B7D3
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * lea     eax, [r11+1]
 * mov     [rsi+908h], r11
 * mov     qword ptr [rsi+910h], 10Fh
 * mov     [rsi+918h], r14
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * jmp     short loc_140B0B7D0
 * mov     r14, [rbp+0A70h+var_AC8]
 * xor     r11d, r11d
 * mov     edx, [rbp+0A70h+var_AD0]
 * add     rbx, 0Ch
 * cmp     rbx, [rbp+0A70h+var_AF0]
 * jnz     loc_140B0B64B
 * mov     ecx, [rsp+0B70h+var_B00]
 * mov     r9d, 1
 * movzx   r10d, word ptr [rbp+0A70h+arg_8]
 * mov     r12, [rsp+0B70h+var_B08]
 * mov     r8, [rbp+0A70h+var_AF0]
 * add     ecx, r9d
 * movzx   eax, r10w
 * add     r13, 28h ; '('
 * mov     [rsp+0B70h+var_B00], ecx
 * cmp     ecx, eax
 * jb      loc_140B0B60F
 * mov     r9, [rbp+0A70h+var_AC0]
 * mov     r15, [rsp+0B70h+var_AF8]
 * mov     r13, [rbp+0A70h+var_AF0]
 * cmp     rbx, r13
 * jz      loc_140B0B8EE
 * test    dword ptr [rsi+990h], 200000h
 * jz      loc_140B0F2D7
 * jmp     short loc_140B0B8A4
 * test    dword ptr [rsi+990h], 200000h
 * jz      loc_140B0F302
 * cmp     [rsi+8F8h], r11d
 * jnz     loc_140B0B52E
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     [rsi+908h], r11
 * mov     qword ptr [rsi+910h], 10Fh
 * mov     [rsi+918h], r14
 * mov     [rsi+8F8h], r9d
 * jmp     loc_140B0B5B3
 * test    dword ptr [rsi+990h], 200000h
 * jz      loc_140B0F377
 * cmp     [rsi+8F8h], r11d
 * jnz     loc_140B0B52E
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     eax, 1
 * mov     [rsi+908h], r11
 * mov     qword ptr [rsi+910h], 10Fh
 * mov     [rsi+918h], r14
 * mov     [rsi+8F8h], eax
 * jmp     loc_140B0B5B3
 * test    r9d, r9d
 * jz      short loc_140B0B8FC
 * lea     ecx, [r9+6]
 * and     ecx, 0FFFFFFF8h
 * jmp     short loc_140B0B8FF
 * mov     ecx, r11d
 * mov     r14d, [rsi+7E4h]
 * lea     eax, [rax+rax*2]
 * mov     r8d, [rsi+924h]
 * lea     eax, [rax+6]
 * lea     eax, [rcx+rax*8]
 * add     eax, r14d
 * cmp     eax, [rsi+0A1Ch]
 * jbe     loc_140B0BA47
 * mov     edx, eax
 * mov     rcx, rsi
 * call    sub_140B13020
 * xor     r11d, r11d
 * mov     [rbp+0A70h+var_AB0], rax
 * mov     rbx, rax
 * test    rax, rax
 * jnz     short loc_140B0B97C
 * mov     eax, 0C000009Ah
 * mov     rbx, rsi
 * test    eax, eax
 * jns     loc_140B0C42B
 * mov     r13d, 1
 * cmp     eax, 0C000010Eh
 * jz      loc_140B0C42B
 * test    eax, eax
 * jns     loc_140B0C4BF
 * mov     [rsp+0B70h+var_B10], rsi
 * cmp     eax, 0C000010Eh
 * jnz     loc_140B0A3FB
 * jmp     loc_140B0C4BF
 * mov     ecx, [rsi+990h]
 * test    cl, 4
 * jnz     loc_140B0BA32
 * mov     eax, [rsi+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rsi+7C8h]
 * neg     ecx
 * mov     r9d, 1
 * sbb     edx, edx
 * and     edx, [rsi+924h]
 * cmp     eax, 8
 * jb      short loc_140B0B9C8
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsi], r11
 * add     eax, 0FFFFFFF8h
 * add     rsi, 8
 * sub     rcx, r9
 * jnz     short loc_140B0B9B9
 * test    eax, eax
 * jz      short loc_140B0B9DB
 * mov     ecx, 0FFFFFFFFh
 * mov     [rsi], r11b
 * add     rsi, r9
 * add     eax, ecx
 * jnz     short loc_140B0B9D1
 * mov     esi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B0BA1A
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B0BA11
 * test    edx, edx
 * jz      short loc_140B0BA11
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B0BA29
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B0BA21
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], esi
 * xor     r11d, r11d
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * mov     r9, [rbp+0A70h+var_AC0]
 * movzx   r10d, word ptr [rbp+0A70h+arg_8]
 * jmp     short loc_140B0BA54
 * mov     rbx, rsi
 * mov     [rsi+7E4h], eax
 * mov     [rbp+0A70h+var_AB0], rbx
 * mov     esi, 1
 * lea     rcx, [rbx+r14]
 * add     [rbx+80Ch], esi
 * mov     rax, rcx
 * lea     edx, [rsi+2Fh]
 * lea     r8d, [rsi+5]
 * mov     [rax], r11
 * add     edx, 0FFFFFFF8h
 * add     rax, 8
 * sub     r8, rsi
 * jnz     short loc_140B0BA6D
 * test    edx, edx
 * jz      short loc_140B0BA91
 * mov     r8d, 0FFFFFFFFh
 * mov     [rax], r11b
 * add     rax, rsi
 * add     edx, r8d
 * jnz     short loc_140B0BA86
 * mov     rax, [rsp+0B70h+var_B20]
 * mov     dword ptr [rcx], 1Eh
 * mov     [rcx+8], rax
 * mov     [rcx+10h], r11d
 * mov     rdx, [rbx+818h]
 * mov     rax, rdx
 * jmp     short loc_140B0BAB2
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B0BAB0
 * mov     r14, [rbp+0A70h+var_AC8]
 * btr     edx, 1Fh
 * mov     [rcx+14h], edx
 * mov     rsi, rbx
 * mov     [rcx+18h], r14
 * mov     eax, [r15+50h]
 * mov     r15d, 1
 * mov     [rcx+20h], eax
 * mov     eax, dword ptr [rbp+0A70h+var_AD8]
 * mov     [rcx+24h], eax
 * mov     [rcx+28h], r10w
 * or      [rcx+2Ah], r15w
 * add     rcx, 30h ; '0'
 * mov     [rbp+0A70h+var_A40], rbx
 * mov     [rbp+0A70h+var_AE8], rcx
 * test    r9d, r9d
 * jz      short loc_140B0BB0C
 * lea     r11d, [r9-1]
 * add     r11, 7
 * and     r11, 0FFFFFFFFFFFFFFF8h
 * add     r11, rcx
 * jmp     short loc_140B0BB0F
 * mov     r11, rcx
 * movzx   eax, r10w
 * mov     [rbp+0A70h+var_AB8], r11
 * lea     rcx, [rax+rax*2]
 * lea     r8, [r11+rcx*8]
 * xor     ecx, ecx
 * mov     [rsp+0B70h+var_AF8], r8
 * test    r9d, r9d
 * jz      short loc_140B0BB3B
 * mov     rax, [rsp+0B70h+var_B20]
 * add     rax, 0Ch
 * mov     [rsp+0B70h+var_B18], rax
 * jmp     short loc_140B0BB40
 * mov     [rsp+0B70h+var_B18], r13
 * cmp     cx, r10w
 * jnb     short loc_140B0BB89
 * movzx   edx, r10w
 * lea     rax, [r11+8]
 * xor     r10d, r10d
 * mov     r12d, 80000000h
 * lea     r9d, [r10+0Ch]
 * lea     r13d, [r10+2]
 * mov     rcx, r13
 * mov     [rax-8], r10d
 * mov     [rax-4], r10d
 * mov     [rax], r12d
 * add     rax, r9
 * sub     rcx, r15
 * jnz     short loc_140B0BB62
 * lea     r13d, [rcx+2]
 * sub     rdx, r15
 * jnz     short loc_140B0BB5F
 * mov     r12, [rsp+0B70h+var_B08]
 * mov     r13, [rbp+0A70h+var_AF0]
 * jmp     short loc_140B0BB8C
 * xor     r10d, r10d
 * cmp     r11, r8
 * jz      loc_140B0C424
 * test    dword ptr [r12+24h], 2000000h
 * mov     dword ptr [rbp+0A70h+arg_8], r10d
 * jnz     short loc_140B0BBBD
 * mov     eax, [r12]
 * cmp     eax, 54494E49h
 * jnz     short loc_140B0BBCB
 * cmp     dword ptr [r12+4], 4742444Bh
 * jnz     short loc_140B0BBF8
 * mov     edx, r15d
 * mov     dword ptr [rbp+0A70h+arg_8], edx
 * jmp     loc_140B0BD05
 * cmp     eax, 45474150h
 * jnz     short loc_140B0BBF8
 * movzx   eax, word ptr [r12+4]
 * mov     ecx, 7877h
 * cmp     ax, cx
 * jz      short loc_140B0BBBD
 * mov     ecx, 7277h
 * cmp     ax, cx
 * jz      short loc_140B0BBBD
 * mov     ecx, 7777h
 * cmp     ax, cx
 * jnz     short loc_140B0BC0C
 * jmp     short loc_140B0BBBD
 * cmp     eax, 41525245h
 * jnz     short loc_140B0BC0C
 * mov     eax, 4154h
 * cmp     [r12+4], ax
 * jz      short loc_140B0BBBD
 * mov     r8, [rbx+930h]
 * mov     r9, r12
 * mov     r10, [rbx+938h]
 * sub     r9, r8
 * mov     r11, [rbx+940h]
 * mov     r14d, 7
 * mov     rsi, [rbx+948h]
 * movzx   edx, byte ptr [r8+r9]
 * movzx   eax, byte ptr [r8]
 * add     r8, r15
 * cmp     rdx, rax
 * jnz     short loc_140B0BC54
 * mov     eax, 0FFFFFFFFh
 * add     r14d, eax
 * jnz     short loc_140B0BC34
 * jmp     loc_140B0BCE9
 * mov     r8d, 8
 * mov     r9, r12
 * mov     rcx, [r9]
 * add     r9, 8
 * mov     rax, [r10]
 * add     r10, 8
 * cmp     rcx, rax
 * jnz     short loc_140B0BC9E
 * add     r8d, 0FFFFFFF8h
 * cmp     r8d, 8
 * jnb     short loc_140B0BC5D
 * test    r8d, r8d
 * jz      short loc_140B0BCE9
 * movzx   edx, byte ptr [r9]
 * add     r9, r15
 * movzx   eax, byte ptr [r10]
 * add     r10, r15
 * cmp     rdx, rax
 * jnz     short loc_140B0BC9E
 * mov     eax, 0FFFFFFFFh
 * add     r8d, eax
 * jnz     short loc_140B0BC7F
 * jmp     short loc_140B0BCE9
 * mov     r8, r12
 * mov     r9d, 4
 * sub     r8, r11
 * mov     r10d, 0FFFFFFFFh
 * movzx   edx, byte ptr [r11+r8]
 * movzx   eax, byte ptr [r11]
 * add     r11, r15
 * cmp     rdx, rax
 * jnz     short loc_140B0BCC8
 * add     r9d, r10d
 * jnz     short loc_140B0BCB0
 * jmp     short loc_140B0BCE9
 * mov     r8, r12
 * mov     r9d, 6
 * sub     r8, rsi
 * movzx   edx, byte ptr [rsi+r8]
 * movzx   eax, byte ptr [rsi]
 * add     rsi, r15
 * cmp     rdx, rax
 * jnz     short loc_140B0BCF4
 * add     r9d, r10d
 * jnz     short loc_140B0BCD4
 * mov     edx, r15d
 * mov     dword ptr [rbp+0A70h+arg_8], edx
 * jmp     short loc_140B0BCFA
 * mov     edx, dword ptr [rbp+0A70h+arg_8]
 * mov     r14, [rbp+0A70h+var_AC8]
 * xor     r10d, r10d
 * mov     r11, [rbp+0A70h+var_AB8]
 * mov     ecx, [r12+24h]
 * test    ecx, ecx
 * jns     short loc_140B0BD19
 * mov     edx, r15d
 * mov     dword ptr [rbp+0A70h+arg_8], edx
 * jmp     short loc_140B0BD1D
 * test    edx, edx
 * jz      short loc_140B0BD46
 * cmp     dword ptr [r12], 54494E49h
 * jnz     short loc_140B0BD46
 * cmp     dword ptr [r12+4], 4742444Bh
 * jnz     short loc_140B0BD46
 * test    dword ptr [rbx+994h], 2000h
 * cmovnz  edx, r10d
 * mov     dword ptr [rbp+0A70h+arg_8], edx
 * test    dword ptr [rbx+994h], 4000h
 * jz      short loc_140B0BD73
 * bt      ecx, 1Dh
 * jnb     short loc_140B0BD73
 * cmp     r14, [rbx+5E0h]
 * jz      short loc_140B0BD6A
 * cmp     r14, [rbx+5E8h]
 * jnz     short loc_140B0BD73
 * mov     edx, r15d
 * mov     dword ptr [rbp+0A70h+arg_8], edx
 * mov     r8d, [r12+0Ch]
 * mov     r15d, [r12+10h]
 * mov     eax, [r12+8]
 * cmp     r15d, eax
 * mov     r9, [rsp+0B70h+var_B20]
 * cmovbe  r15d, eax
 * mov     dword ptr [rbp+0A70h+var_AD8], r8d
 * add     r15d, r8d
 * cmp     r9, r13
 * mov     [rbp+0A70h+var_AD0], r15d
 * mov     r13d, r8d
 * jz      loc_140B0BF4B
 * mov     eax, [r9]
 * mov     ecx, [r9+4]
 * mov     r12d, ecx
 * cmp     eax, r8d
 * jbe     loc_140B0BF54
 * cmp     ecx, r15d
 * ja      loc_140B0C0E2
 * test    edx, edx
 * jnz     loc_140B0C130
 * lea     rsi, [r14+r8]
 * mov     [r11], r8d
 * mov     r9d, eax
 * mov     [r11+4], eax
 * sub     r9d, r8d
 * mov     [rbp+0A70h+var_AE0], ecx
 * mov     r14d, r9d
 * lea     rdx, [rbp+0A70h+var_8F8]
 * add     r14, rsi
 * lea     r8, [rbp+0A70h+var_760]
 * mov     r13d, eax
 * mov     rcx, [r8]
 * mov     eax, [rdx]
 * add     rax, rcx
 * cmp     rsi, rax
 * jnb     short loc_140B0BE0A
 * cmp     r14, rcx
 * ja      loc_140B0C0D9
 * inc     r10d
 * add     r8, 8
 * add     rdx, 4
 * cmp     r10d, 6
 * jb      short loc_140B0BDF4
 * add     [rbx+828h], r9d
 * mov     r10, rsi
 * mov     r11d, [rbx+814h]
 * mov     rax, rsi
 * mov     r15, [rbx+818h]
 * cmp     rsi, r14
 * jnb     short loc_140B0BE4B
 * mov     ecx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rcx
 * cmp     rax, r14
 * jb      short loc_140B0BE40
 * mov     r14d, r9d
 * mov     r8, r15
 * shr     r14d, 7
 * test    r14d, r14d
 * jz      short loc_140B0BECE
 * mov     edi, 1
 * mov     ebx, 0FFFFFFFFh
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rdi
 * jnz     short loc_140B0BE73
 * mov     rcx, r10
 * sub     rcx, rsi
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     r11d, edx
 * mov     [rbp+0A70h+var_4B8], rdx
 * xor     r11d, eax
 * and     r11d, 3Fh
 * cmovz   r11d, edi
 * add     r14d, ebx
 * jnz     short loc_140B0BE6E
 * mov     rbx, [rbp+0A70h+var_AB0]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r12d, [rbp+0A70h+var_AE0]
 * and     r9d, 7Fh
 * mov     esi, 1
 * cmp     r9d, 8
 * jb      short loc_140B0BEFA
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, rsi
 * jnz     short loc_140B0BEE4
 * test    r9d, r9d
 * jz      short loc_140B0BF1D
 * mov     ebx, 0FFFFFFFFh
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r10, rsi
 * rol     r8, cl
 * add     r9d, ebx
 * jnz     short loc_140B0BF04
 * mov     rbx, [rbp+0A70h+var_AB0]
 * mov     rax, r8
 * shr     rax, 1Fh
 * xor     r10d, r10d
 * jmp     short loc_140B0BF30
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B0BF29
 * mov     rax, [rbp+0A70h+var_AB8]
 * btr     r8d, 1Fh
 * mov     r15d, [rbp+0A70h+var_AD0]
 * mov     [rax+8], r8d
 * jmp     loc_140B0C0DC
 * mov     eax, r10d
 * mov     r12d, r10d
 * cmp     eax, r8d
 * jnb     loc_140B0C0E2
 * mov     r12, r9
 * mov     r11, [rbp+0A70h+var_AB8]
 * test    edx, edx
 * jnz     loc_140B0C3A4
 * cmp     r13d, r15d
 * jz      loc_140B0C3A4
 * mov     rsi, [rbp+0A70h+var_AC8]
 * lea     rcx, [rbp+0A70h+var_8F8]
 * mov     [r11+0Ch], r13d
 * lea     rdx, [rbp+0A70h+var_760]
 * mov     [r11+10h], r15d
 * mov     r9d, r15d
 * mov     eax, [r11+0Ch]
 * mov     r8d, r10d
 * sub     r9d, eax
 * add     rsi, rax
 * mov     r14d, r9d
 * mov     r13d, 1
 * add     r14, rsi
 * mov     r10, [rdx]
 * mov     eax, [rcx]
 * add     rax, r10
 * cmp     rsi, rax
 * jnb     short loc_140B0BFBE
 * cmp     r14, r10
 * ja      loc_140B0C3A1
 * add     r8d, r13d
 * add     rdx, 8
 * add     rcx, 4
 * cmp     r8d, 6
 * jb      short loc_140B0BFA8
 * add     [rbx+828h], r9d
 * mov     r10, rsi
 * mov     r11d, [rbx+814h]
 * mov     rax, rsi
 * mov     r15, [rbx+818h]
 * cmp     rsi, r14
 * jnb     short loc_140B0BFFF
 * mov     ecx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rcx
 * cmp     rax, r14
 * jb      short loc_140B0BFF4
 * mov     r14d, r9d
 * mov     r8, r15
 * shr     r14d, 7
 * test    r14d, r14d
 * jz      short loc_140B0C07E
 * mov     edi, 0FFFFFFFFh
 * mov     rbx, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, r13
 * jnz     short loc_140B0C022
 * mov     rcx, r10
 * sub     rcx, rsi
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * xor     r11d, edx
 * mov     [rbp+0A70h+var_4A8], rdx
 * xor     r11d, eax
 * and     r11d, 3Fh
 * cmovz   r11d, r13d
 * add     r14d, edi
 * jnz     short loc_140B0C01D
 * mov     rbx, [rbp+0A70h+var_AB0]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r12, [rsp+0B70h+var_B20]
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140B0C0A5
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B0C08F
 * test    r9d, r9d
 * jz      short loc_140B0C0CA
 * mov     r12d, 0FFFFFFFFh
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r10, r13
 * rol     r8, cl
 * add     r9d, r12d
 * jnz     short loc_140B0C0B0
 * mov     r12, [rsp+0B70h+var_B20]
 * mov     rax, r8
 * shr     rax, 1Fh
 * xor     r10d, r10d
 * jmp     loc_140B0C389
 * xor     r10d, r10d
 * mov     edx, dword ptr [rbp+0A70h+arg_8]
 * cmp     r12d, r15d
 * mov     r12, [rsp+0B70h+var_B20]
 * ja      loc_140B0BF5D
 * mov     r8, [rbp+0A70h+var_AF0]
 * cmp     r12, r8
 * jz      loc_140B0BF5D
 * mov     r9, r12
 * mov     rax, [rsp+0B70h+var_B18]
 * mov     r12d, [rax+4]
 * mov     [rbp+0A70h+var_AE0], r12d
 * cmp     r12d, r15d
 * ja      loc_140B0C378
 * mov     ecx, 0Ch
 * cmp     rax, r8
 * jz      loc_140B0C378
 * test    edx, edx
 * jz      short loc_140B0C136
 * mov     r8b, 80h
 * jmp     loc_140B0C339
 * mov     r8, [rbp+0A70h+var_AF0]
 * jmp     short loc_140B0C100
 * mov     r14d, [r9+4]
 * mov     r13d, [rax]
 * cmp     r13d, r14d
 * jnb     short loc_140B0C1A4
 * test    dword ptr [rbx+990h], 200000h
 * jz      loc_140B0F3A2
 * cmp     [rbx+8F8h], r10d
 * jnz     short loc_140B0C1A4
 * mov     rcx, [rbp+0A70h+var_AC8]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rbx
 * xor     edx, edx
 * mov     [rbx+900h], rax
 * mov     eax, 1
 * mov     [rbx+908h], r10
 * mov     qword ptr [rbx+910h], 10Fh
 * mov     [rbx+918h], rcx
 * mov     rcx, rbx
 * mov     [rbx+8F8h], eax
 * call    $$ba
 * xor     r10d, r10d
 * mov     rsi, r14
 * lea     rcx, [rbp+0A70h+var_8F8]
 * add     rsi, [rbp+0A70h+var_AC8]
 * lea     rdx, [rbp+0A70h+var_760]
 * mov     r9d, r13d
 * mov     r8d, r10d
 * sub     r9d, r14d
 * mov     r14d, r9d
 * add     r14, rsi
 * mov     r10, [rdx]
 * mov     eax, [rcx]
 * add     rax, r10
 * cmp     rsi, rax
 * jnb     short loc_140B0C1DE
 * cmp     r14, r10
 * ja      loc_140B0C323
 * mov     eax, 4
 * inc     r8d
 * add     rcx, rax
 * add     rdx, 8
 * cmp     r8d, 6
 * jb      short loc_140B0C1C8
 * cmp     r9d, eax
 * jb      loc_140B0C323
 * add     [rbx+828h], r9d
 * mov     r10, rsi
 * mov     r11d, [rbx+814h]
 * mov     rax, rsi
 * mov     r15, [rbx+818h]
 * cmp     rsi, r14
 * jnb     short loc_140B0C22C
 * mov     ecx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rcx
 * cmp     rax, r14
 * jb      short loc_140B0C221
 * mov     r14d, r9d
 * mov     r8, r15
 * shr     r14d, 7
 * test    r14d, r14d
 * jz      short loc_140B0C2AF
 * mov     edi, 1
 * mov     ebx, 0FFFFFFFFh
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rdi
 * jnz     short loc_140B0C254
 * mov     rcx, r10
 * sub     rcx, rsi
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     r11d, edx
 * mov     [rbp+0A70h+var_4B0], rdx
 * xor     r11d, eax
 * and     r11d, 3Fh
 * cmovz   r11d, edi
 * add     r14d, ebx
 * jnz     short loc_140B0C24F
 * mov     rbx, [rbp+0A70h+var_AB0]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r12d, [rbp+0A70h+var_AE0]
 * and     r9d, 7Fh
 * mov     esi, 1
 * cmp     r9d, 8
 * jb      short loc_140B0C2DB
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, rsi
 * jnz     short loc_140B0C2C5
 * test    r9d, r9d
 * jz      short loc_140B0C301
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r10, rsi
 * rol     r8, cl
 * add     r9d, edi
 * jnz     short loc_140B0C2E5
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     rax, r8
 * shr     rax, 7
 * xor     r10d, r10d
 * jmp     short loc_140B0C314
 * xor     r8b, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140B0C30D
 * mov     r15d, [rbp+0A70h+var_AD0]
 * and     r8b, 7Fh
 * jmp     short loc_140B0C329
 * xor     r10d, r10d
 * mov     r8b, 80h
 * mov     r9, [rsp+0B70h+var_B20]
 * mov     ecx, 0Ch
 * mov     edx, dword ptr [rbp+0A70h+arg_8]
 * mov     rax, [rbp+0A70h+var_AE8]
 * add     r9, rcx
 * inc     [rbp+0A70h+var_AE8]
 * mov     [rsp+0B70h+var_B20], r9
 * mov     [rax], r8b
 * mov     rax, [rsp+0B70h+var_B18]
 * mov     r8, [rbp+0A70h+var_AF0]
 * add     rax, rcx
 * mov     [rsp+0B70h+var_B18], rax
 * cmp     rax, r8
 * jz      short loc_140B0C36A
 * mov     r12d, [rax+4]
 * mov     [rbp+0A70h+var_AE0], r12d
 * cmp     r12d, r15d
 * jbe     loc_140B0C11B
 * jmp     loc_140B0BF5A
 * mov     r12, [rsp+0B70h+var_B20]
 * jmp     loc_140B0BF5D
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B0C382
 * mov     r11, [rbp+0A70h+var_AB8]
 * btr     r8d, 1Fh
 * mov     r15d, [rbp+0A70h+var_AD0]
 * mov     [r11+14h], r8d
 * jmp     short loc_140B0C3A4
 * xor     r10d, r10d
 * mov     r13, [rbp+0A70h+var_AF0]
 * cmp     r12, r13
 * jz      short loc_140B0C3F4
 * mov     eax, [r12]
 * mov     ecx, [r12+4]
 * cmp     eax, dword ptr [rbp+0A70h+var_AD8]
 * jb      short loc_140B0C3F4
 * cmp     ecx, r15d
 * ja      short loc_140B0C3F4
 * mov     r8, [rsp+0B70h+var_B18]
 * cmp     r8, r13
 * jz      short loc_140B0C3E7
 * mov     rax, [rbp+0A70h+var_AE8]
 * mov     byte ptr [rax], 80h
 * inc     rax
 * mov     [rbp+0A70h+var_AE8], rax
 * mov     eax, 0Ch
 * add     r8, rax
 * mov     [rsp+0B70h+var_B18], r8
 * jmp     short loc_140B0C3EC
 * mov     eax, 0Ch
 * add     r12, rax
 * mov     [rsp+0B70h+var_B20], r12
 * mov     r12, [rsp+0B70h+var_B08]
 * add     r11, 18h
 * add     r12, 28h ; '('
 * mov     [rbp+0A70h+var_AB8], r11
 * mov     [rsp+0B70h+var_B08], r12
 * cmp     r11, [rsp+0B70h+var_AF8]
 * jz      short loc_140B0C420
 * mov     r14, [rbp+0A70h+var_AC8]
 * mov     r15d, 1
 * jmp     loc_140B0BB95
 * mov     rsi, [rbp+0A70h+var_A40]
 * mov     [rbp+0A70h+var_A58], rsi
 * mov     rbx, rsi
 * xor     r13d, r13d
 * mov     r12, [rbp+0A70h+var_A98]
 * mov     rax, [rsi+1F8h]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     ecx, [rax+94h]
 * cmp     ecx, 14h
 * jnb     short loc_140B0C454
 * mov     rsi, rbx
 * jmp     loc_140B0A73A
 * mov     eax, [rax+90h]
 * lea     r15, [rax+rcx]
 * add     r15, r12
 * lea     r14, [rax+r12]
 * cmp     r14, r15
 * jz      short loc_140B0C4BA
 * cmp     [r14+0Ch], r13d
 * jz      short loc_140B0C4BA
 * mov     eax, [r14+10h]
 * test    eax, eax
 * jz      short loc_140B0C4BA
 * mov     rdx, [rax+r12]
 * test    rdx, rdx
 * jz      short loc_140B0C4AC
 * mov     r8d, 8000000Fh
 * lea     rcx, [rbp+0A70h+var_A58]
 * call    sub_140B0F7A8
 * mov     rsi, [rbp+0A70h+var_A58]
 * mov     edx, 80000000h
 * mov     ecx, eax
 * mov     rbx, rsi
 * add     eax, edx
 * test    edx, eax
 * jnz     short loc_140B0C4AC
 * cmp     ecx, 0C000010Eh
 * jnz     short loc_140B0C4B2
 * add     r14, 14h
 * jmp     short loc_140B0C465
 * xor     r11d, r11d
 * jmp     loc_140B0A3F5
 * mov     [rsp+0B70h+var_B10], rsi
 * mov     rax, [rbx+568h]
 * lea     rdx, [rbp+0A70h+var_128]
 * mov     rcx, [rax+20h]
 * mov     rax, [rbx+200h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rbp+0A70h+var_120]
 * xor     r11d, r11d
 * test    rcx, rcx
 * jz      loc_140B0CBD4
 * mov     [rbx+978h], rcx
 * mov     rax, [rbx+1F8h]
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    rax, rax
 * jz      loc_140B0CBD4
 * mov     eax, [rax+50h]
 * mov     [rbx+974h], eax
 * mov     dword ptr [rbx+958h], 8
 * mov     r15, [rbx+608h]
 * test    r15, r15
 * jz      loc_140B0C732
 * cmp     [r15], r11
 * jz      loc_140B0C732
 * mov     r9d, [rbx+838h]
 * mov     r12d, 20h ; ' '
 * mov     r13d, [rbx+7E4h]
 * cmp     r9d, 7
 * mov     r8d, [rbx+924h]
 * cmovnz  r12d, r11d
 * mov     dword ptr [rbp+0A70h+arg_8], r9d
 * lea     eax, [r13+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B0C65D
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * xor     r11d, r11d
 * mov     r14, rax
 * test    rax, rax
 * jnz     short loc_140B0C592
 * mov     rbx, rsi
 * jmp     loc_140B0A3F5
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B0C64C
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * mov     r9d, 1
 * sbb     ecx, ecx
 * and     ecx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B0C5DE
 * mov     edx, eax
 * shr     rdx, 3
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rdx, r9
 * jnz     short loc_140B0C5CF
 * test    eax, eax
 * jz      short loc_140B0C5F1
 * mov     edx, 0FFFFFFFFh
 * mov     [rbx], r11b
 * add     rbx, r9
 * add     eax, edx
 * jnz     short loc_140B0C5E7
 * mov     ebx, [r14+924h]
 * mov     [r14+924h], ecx
 * cmp     ecx, 3
 * jz      short loc_140B0C633
 * test    dword ptr [r14+990h], 10000000h
 * jnz     short loc_140B0C62A
 * test    ecx, ecx
 * jz      short loc_140B0C62A
 * mov     rax, [r14+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B0C642
 * mov     rax, [r14+0F8h]
 * jmp     short loc_140B0C63A
 * mov     rax, [r14+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r14+924h], ebx
 * xor     r11d, r11d
 * and     dword ptr [r14+990h], 0FFFFFFFBh
 * mov     r9d, dword ptr [rbp+0A70h+arg_8]
 * jmp     short loc_140B0C666
 * mov     r14, rbx
 * mov     [rbx+7E4h], eax
 * mov     r8d, 1
 * lea     rbx, [r14+r13]
 * add     [r14+80Ch], r8d
 * mov     rax, rbx
 * lea     ecx, [r8+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r11
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140B0C681
 * test    ecx, ecx
 * jz      short loc_140B0C6A3
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r11b
 * add     rax, r8
 * add     ecx, edx
 * jnz     short loc_140B0C699
 * mov     [rbx], r12d
 * mov     [rbx+8], r15
 * cmp     r9d, 7
 * jnz     short loc_140B0C6C8
 * lea     r9, [rbx+18h]
 * mov     r8d, 8
 * mov     rdx, r15
 * mov     rcx, r14
 * call    sub_1403F4CBC
 * xor     r11d, r11d
 * mov     dword ptr [rbx+10h], 8
 * lea     r8, [r15+8]
 * add     dword ptr [r14+828h], 8
 * mov     rdx, r15
 * mov     ecx, [r14+814h]
 * mov     rax, [r14+818h]
 * cmp     r15, r8
 * jnb     short loc_140B0C702
 * mov     r9d, 40h ; '@'
 * prefetchnta byte ptr [rdx]
 * add     rdx, r9
 * cmp     rdx, r8
 * jb      short loc_140B0C6F7
 * xor     rax, [r15]
 * rol     rax, cl
 * mov     rcx, rax
 * jmp     short loc_140B0C70F
 * xor     eax, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140B0C70D
 * btr     eax, 1Fh
 * mov     [rsp+0B70h+var_B10], r14
 * mov     [rbx+14h], eax
 * mov     rsi, r14
 * add     dword ptr [r14+828h], 8
 * mov     rbx, r14
 * mov     dword ptr [rbx+958h], 9
 * mov     r15, [rbx+608h]
 * test    r15, r15
 * jz      loc_140B0CBC5
 * mov     r15, [r15]
 * test    r15, r15
 * jz      loc_140B0CBC5
 * lock or [rsp+0B70h+var_B70], r11d
 * mov     r12d, [r15+7E4h]
 * mov     r9, r15
 * mov     r10d, [r15+814h]
 * mov     rax, r15
 * mov     r14, [r15+818h]
 * mov     dword ptr [rbp+0A70h+arg_8], r12d
 * lea     rcx, [r15+r12]
 * cmp     r15, rcx
 * jnb     short loc_140B0C798
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B0C78D
 * mov     r11d, r12d
 * mov     r8, r14
 * shr     r11d, 7
 * mov     r13d, 1
 * test    r11d, r11d
 * jz      short loc_140B0C821
 * mov     rsi, 7010008004002001h
 * mov     r12d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r13
 * jnz     short loc_140B0C7C2
 * mov     rcx, r9
 * sub     rcx, r15
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+0A70h+var_4A0], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, r13d
 * add     r11d, r12d
 * jnz     short loc_140B0C7BD
 * mov     rsi, [rsp+0B70h+var_B10]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r12d, dword ptr [rbp+0A70h+arg_8]
 * mov     edx, r12d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B0C847
 * mov     eax, edx
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B0C832
 * xor     r11d, r11d
 * test    edx, edx
 * jz      short loc_140B0C86E
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     r8, rax
 * add     r9, r13
 * rol     r8, cl
 * add     edx, edi
 * jnz     short loc_140B0C853
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     rax, [rbx+610h]
 * cmp     r8, [rax]
 * jz      loc_140B0C907
 * mov     rax, [rbx+588h]
 * mov     [rax], r15
 * mov     [rax+10h], r12d
 * mov     rax, [rbx+610h]
 * mov     rdx, [rax]
 * cmp     [rbx+8F8h], r11d
 * jnz     loc_140B0A3FB
 * mov     rax, [rbx+588h]
 * mov     rcx, r8
 * xor     rcx, rdx
 * mov     [rax+18h], rcx
 * cmp     [rbx+8F8h], r11d
 * jnz     loc_140B0A3FB
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rbx
 * mov     [rbx+900h], rax
 * mov     [rbx+908h], r11
 * mov     qword ptr [rbx+910h], 111h
 * mov     [rbx+918h], r8
 * xor     edx, edx
 * mov     [rbx+8F8h], r13d
 * mov     rcx, rbx
 * call    $$ba
 * xor     r11d, r11d
 * jmp     loc_140B0A3FB
 * mov     r9d, [rbx+838h]
 * mov     r13d, 20h ; ' '
 * mov     eax, [rbx+7E4h]
 * cmp     r9d, 7
 * mov     r8d, [rbx+924h]
 * cmovnz  r13d, r11d
 * mov     [rbp+0A70h+var_AD0], eax
 * add     eax, 30h ; '0'
 * mov     [rbp+0A70h+var_AE0], r9d
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B0CA1E
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * xor     r11d, r11d
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140B0C58A
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B0CA10
 * mov     eax, [rbx+7E4h]
 * lea     r9d, [r11+1]
 * mov     r8, [rbx+7C8h]
 * and     ecx, 20000000h
 * neg     ecx
 * sbb     ecx, ecx
 * and     ecx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B0C9A2
 * mov     edx, eax
 * shr     rdx, 3
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rdx, r9
 * jnz     short loc_140B0C993
 * test    eax, eax
 * jz      short loc_140B0C9B5
 * mov     edx, 0FFFFFFFFh
 * mov     [rbx], r11b
 * add     rbx, r9
 * add     eax, edx
 * jnz     short loc_140B0C9AB
 * mov     ebx, [r14+924h]
 * mov     [r14+924h], ecx
 * cmp     ecx, 3
 * jz      short loc_140B0C9F7
 * test    dword ptr [r14+990h], 10000000h
 * jnz     short loc_140B0C9EE
 * test    ecx, ecx
 * jz      short loc_140B0C9EE
 * mov     rax, [r14+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B0CA06
 * mov     rax, [r14+0F8h]
 * jmp     short loc_140B0C9FE
 * mov     rax, [r14+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r14+924h], ebx
 * xor     r11d, r11d
 * and     dword ptr [r14+990h], 0FFFFFFFBh
 * mov     r9d, [rbp+0A70h+var_AE0]
 * jmp     short loc_140B0CA27
 * mov     r14, rbx
 * mov     [rbx+7E4h], eax
 * mov     ebx, [rbp+0A70h+var_AD0]
 * mov     r8d, 1
 * add     [r14+80Ch], r8d
 * add     rbx, r14
 * mov     [rsp+0B70h+var_AF8], rbx
 * mov     rax, rbx
 * lea     ecx, [r8+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r11
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140B0CA49
 * test    ecx, ecx
 * jz      short loc_140B0CA6B
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r11b
 * add     rax, r8
 * add     ecx, edx
 * jnz     short loc_140B0CA61
 * mov     [rbx], r13d
 * mov     [rbx+8], r15
 * cmp     r9d, 7
 * jnz     short loc_140B0CA8F
 * test    r12d, r12d
 * jz      short loc_140B0CA8F
 * lea     r9, [rbx+18h]
 * mov     r8d, r12d
 * mov     rdx, r15
 * mov     rcx, r14
 * call    sub_1403F4CBC
 * mov     [rbx+10h], r12d
 * mov     r9, r15
 * add     [r14+828h], r12d
 * mov     rax, r15
 * mov     r10d, [r14+814h]
 * mov     rsi, [r14+818h]
 * mov     ecx, r12d
 * add     rcx, r15
 * cmp     r15, rcx
 * jnb     short loc_140B0CAC9
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B0CABE
 * mov     r11d, r12d
 * mov     r8, rsi
 * shr     r11d, 7
 * mov     r13d, 1
 * test    r11d, r11d
 * jz      short loc_140B0CB51
 * mov     ebx, 0FFFFFFFFh
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r13
 * jnz     short loc_140B0CAF2
 * mov     rcx, r9
 * sub     rcx, r15
 * xor     rcx, rsi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     r10d, edx
 * mov     [rbp+0A70h+var_498], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, r13d
 * add     r11d, ebx
 * jnz     short loc_140B0CAED
 * mov     r12d, dword ptr [rbp+0A70h+arg_8]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     rbx, [rsp+0B70h+var_AF8]
 * mov     edx, r12d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B0CB77
 * mov     eax, edx
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B0CB62
 * xor     r11d, r11d
 * test    edx, edx
 * jz      short loc_140B0CB9E
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     r8, rax
 * add     r9, r13
 * rol     r8, cl
 * add     edx, edi
 * jnz     short loc_140B0CB83
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     rax, r8
 * jmp     short loc_140B0CBA6
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B0CBA3
 * btr     r8d, 1Fh
 * mov     rsi, r14
 * mov     [rbx+14h], r8d
 * mov     rbx, r14
 * add     [r14+828h], r12d
 * mov     dword ptr [rbx+958h], 0Bh
 * jmp     loc_140B0A3F5
 * cmp     [rbx+8F8h], r11d
 * jnz     loc_140B0A3F5
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     r13d, 1
 * add     rax, rbx
 * mov     [rbx+900h], rax
 * mov     [rbx+908h], r11
 * mov     qword ptr [rbx+910h], 105h
 * mov     qword ptr [rbx+918h], 0FFFFFFFFC000007Bh
 * jmp     loc_140B0C8EE
 * mov     r15d, 0FFFFFFFFh
 * mov     [rbx+970h], r15d
 * jmp     loc_140B0CE64
 * test    r14, r14
 * jz      loc_140B0CE64
 * mov     rax, [rbx+288h]
 * mov     rcx, r14
 * jmp     loc_140B0CE5F
 * mov     eax, [rsi+830h]
 * test    r13b, al
 * jz      loc_140B0CE64
 * mov     ecx, [rsi+970h]
 * mov     r15d, 0FFFFFFFFh
 * cmp     ecx, r15d
 * jz      short loc_140B0CC80
 * mov     rax, [rsi+278h]
 * call    KeGuardDispatchICall
 * xor     r14d, r14d
 * mov     rbx, rax
 * test    rax, rax
 * jnz     short loc_140B0CC9D
 * jmp     short loc_140B0CC83
 * xor     r14d, r14d
 * mov     rax, [rsi+280h]
 * xor     ecx, ecx
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B0CE64
 * mov     rax, [rsi+290h]
 * lea     rdx, [rbp+0A70h+var_680]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      loc_140B0CE55
 * mov     [rsi+980h], rbx
 * mov     rax, [rsi+2B8h]
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * mov     rax, [rsi+2D8h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     rdx, rax
 * test    rax, rax
 * jnz     short loc_140B0CCED
 * lea     ecx, [rax+4]
 * jmp     short loc_140B0CCFF
 * mov     rax, [rsi+2E8h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     ecx, r14d
 * mov     eax, [rsi+994h]
 * and     eax, 0FFFFFFFBh
 * or      eax, ecx
 * mov     [rsi+994h], eax
 * add     dword ptr [rsi+828h], 10000h
 * mov     rax, [rsi+960h]
 * mov     rcx, [rax]
 * cmp     rcx, [rsi+968h]
 * jnz     loc_140B0CDC7
 * mov     rax, [rsi+568h]
 * cmp     [rax+30h], r14d
 * jz      loc_140B0CDC7
 * lock or [rsp+0B70h+var_B70], r14d
 * mov     rax, [rsi+960h]
 * mov     rcx, [rax]
 * cmp     rcx, [rsi+968h]
 * jnz     short loc_140B0CDC7
 * mov     rax, [rsi+960h]
 * mov     rdx, [rax]
 * mov     rcx, [rsi+968h]
 * cmp     [rsi+8F8h], r14d
 * jnz     short loc_140B0CDC7
 * mov     rax, [rsi+588h]
 * xor     rcx, rdx
 * mov     [rax+18h], rcx
 * mov     rcx, [rsi+968h]
 * cmp     [rsi+8F8h], r14d
 * jnz     short loc_140B0CDC7
 * lea     rax, [rsi+r12]
 * xor     edx, edx
 * mov     [rsi+900h], rax
 * mov     [rsi+908h], r14
 * mov     qword ptr [rsi+910h], 103h
 * mov     [rsi+918h], rcx
 * mov     rcx, rsi
 * mov     [rsi+8F8h], r13d
 * call    $$ba
 * xor     r11d, r11d
 * bt      dword ptr [rsi+990h], 0Fh
 * jb      short loc_140B0CDE1
 * cmp     [rsi+8F8h], r11d
 * jnz     loc_140B0CE64
 * mov     rbx, [rsi+980h]
 * lea     rdx, [rbp+0A70h+var_680]
 * mov     [rsi+980h], r11
 * mov     rcx, rbx
 * mov     rax, [rsi+298h]
 * call    KeGuardDispatchICall
 * mov     eax, [rsi+990h]
 * test    r13b, al
 * jz      short loc_140B0CE50
 * and     eax, 0FFFFFFFEh
 * mov     rcx, rbx
 * mov     [rsi+990h], eax
 * mov     rax, [rsi+280h]
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      short loc_140B0CE47
 * mov     rax, [rsi+2A0h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     [rsi+970h], eax
 * jmp     short loc_140B0CE55
 * mov     [rsi+970h], r15d
 * jmp     short loc_140B0CE64
 * test    rbx, rbx
 * jz      short loc_140B0CE64
 * mov     rcx, rbx
 * mov     rax, [rsi+288h]
 * call    KeGuardDispatchICall
 * test    dword ptr [rsi+990h], 2000000h
 * jz      loc_140B0CEF9
 * mov     rbx, [rsi+998h]
 * mov     rax, [rsi+390h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * xor     r13d, r13d
 * test    eax, eax
 * jz      short loc_140B0CEDB
 * cmp     [rsi+8F8h], r13d
 * jnz     short loc_140B0CEDB
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * lea     eax, [r13+1]
 * mov     [rsi+908h], r13
 * mov     qword ptr [rsi+910h], 110h
 * mov     [rsi+918h], r13
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * mov     rax, [rsi+388h]
 * lea     rdx, sub_140B15360
 * xor     r9d, r9d
 * mov     r8, rsi
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * jmp     short loc_140B0CEFC
 * xor     r13d, r13d
 * mov     ebx, 1
 * mov     rcx, rsi
 * mov     edx, ebx
 * call    $$ba
 * test    dword ptr [rsi+994h], 100h
 * jz      short loc_140B0CF22
 * mov     rax, [rbp+0A70h+var_A78]
 * mov     [rbp+0A78h], rax
 * mov     r9d, [rsi+990h]
 * mov     r8d, r9d
 * bt      r9d, 12h
 * jnb     loc_140B0CFD6
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+0A70h+var_490], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * mov     eax, 2
 * cmp     rcx, rax
 * jnb     short loc_140B0CFD6
 * cmp     [rsi+8F8h], r13d
 * jnz     short loc_140B0CFD6
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     rcx, rsi
 * mov     [rsi+900h], rax
 * mov     [rsi+908h], r13
 * mov     qword ptr [rsi+910h], 108h
 * mov     [rsi+918h], r13
 * mov     [rsi+8F8h], ebx
 * call    $$ba
 * mov     r8d, [rsi+990h]
 * mov     r11d, 8000h
 * bt      r8d, 1Eh
 * jb      short loc_140B0D05A
 * test    r11d, r8d
 * jnz     short loc_140B0D05A
 * lea     rdx, [rsi+8F8h]
 * cmp     [rdx], r13d
 * jz      short loc_140B0D05A
 * mov     rcx, [rbp+0A70h+arg_0]
 * test    [rcx+990h], r11d
 * jz      short loc_140B0D00D
 * add     rcx, 8F8h
 * jmp     short loc_140B0D019
 * add     rcx, 8F8h
 * cmp     [rcx], r13d
 * jnz     short loc_140B0D05A
 * mov     r8d, 28h ; '('
 * lea     r9d, [r8-23h]
 * mov     rax, [rdx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rdx, 8
 * add     rcx, 8
 * sub     r9, rbx
 * jnz     short loc_140B0D023
 * test    r8d, r8d
 * jz      short loc_140B0D05A
 * mov     edi, 0FFFFFFFFh
 * mov     al, [rdx]
 * add     rdx, rbx
 * mov     [rcx], al
 * add     rcx, rbx
 * add     r8d, edi
 * jnz     short loc_140B0D044
 * mov     rdi, 0FFFFFFFFB8797400h
 * test    [rsi+990h], r11d
 * jnz     short loc_140B0D070
 * cmp     [rsi+8F8h], r13d
 * jnz     loc_140B0DB56
 * mov     eax, [rsi+0A28h]
 * test    eax, eax
 * jz      loc_140B0DB56
 * lea     r14, [rsi+rax]
 * mov     r11, [r14+8]
 * mov     [rbp+0A70h+var_AF0], r14
 * test    r11, r11
 * jz      loc_140B0D35E
 * mov     r10d, [r14+10h]
 * mov     r8, r11
 * add     [rsi+828h], r10d
 * mov     rax, r11
 * mov     r9d, [rsi+814h]
 * mov     r12, [rsi+818h]
 * lea     rcx, [r11+r10]
 * mov     dword ptr [rbp+0A70h+arg_8], r10d
 * cmp     r11, rcx
 * jnb     short loc_140B0D0D2
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B0D0C7
 * mov     r15d, r10d
 * mov     rbx, r12
 * shr     r15d, 7
 * mov     edx, 1
 * test    r15d, r15d
 * jz      short loc_140B0D159
 * mov     edi, 0FFFFFFFFh
 * mov     r10, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140B0D0FA
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r10
 * mul     rcx
 * xor     r9d, edx
 * mov     [rbp+0A70h+var_488], rdx
 * xor     r9d, eax
 * mov     edx, 1
 * and     r9d, 3Fh
 * cmovz   r9d, edx
 * add     r15d, edi
 * jnz     short loc_140B0D0F5
 * mov     r10d, dword ptr [rbp+0A70h+arg_8]
 * mov     rdi, 0FFFFFFFFB8797400h
 * and     r10d, 7Fh
 * cmp     r10d, 8
 * jb      short loc_140B0D180
 * mov     eax, r10d
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     r10d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140B0D16A
 * test    r10d, r10d
 * jz      short loc_140B0D1A4
 * mov     r14d, 0FFFFFFFFh
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, rdx
 * rol     rbx, cl
 * add     r10d, r14d
 * jnz     short loc_140B0D18B
 * mov     r14, [rbp+0A70h+var_AF0]
 * mov     rax, rbx
 * jmp     short loc_140B0D1AB
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B0D1A9
 * btr     ebx, 1Fh
 * mov     r12d, r13d
 * cmp     ebx, [r14+14h]
 * jz      loc_140B0D327
 * cmp     [r14], r13d
 * jnz     short loc_140B0D1D2
 * cmp     [r14+18h], r13d
 * cmovnz  r12d, edx
 * mov     ecx, [r14+10h]
 * mov     rdx, [r14+8]
 * test    rcx, rcx
 * jz      loc_140B0D2AF
 * mov     eax, [rsi+994h]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140B0D2AF
 * mov     rax, cr8
 * mov     [rbp+0A70h+arg_8], rax
 * mov     r8d, 2
 * mov     cr8, r8
 * dec     rcx
 * mov     r15, rdx
 * and     r15, 0FFFFFFFFFFFFF000h
 * add     rcx, rdx
 * or      rcx, 0FFFh
 * mov     [rsp+0B70h+var_AF8], rcx
 * lea     rcx, [r15-1]
 * mov     [rbp+0A70h+var_A78], rcx
 * movzx   r13d, al
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140B0D27A
 * test    r12d, r12d
 * jnz     short loc_140B0D2A8
 * mov     rax, [rbp+0A70h+arg_8]
 * lea     ecx, [r12+1]
 * cmp     al, cl
 * ja      short loc_140B0D285
 * movzx   r13d, al
 * mov     cr8, r13
 * mov     al, [r15]
 * mov     rax, cr8
 * lea     eax, [rcx+1]
 * mov     cr8, rax
 * jmp     short loc_140B0D235
 * test    eax, eax
 * js      short loc_140B0D2A8
 * mov     rax, [rbp+0A70h+arg_8]
 * mov     rcx, [rbp+0A70h+var_A78]
 * mov     edx, 1000h
 * add     rcx, rdx
 * add     r15, rdx
 * mov     [rbp+0A70h+var_A78], rcx
 * cmp     rcx, [rsp+0B70h+var_AF8]
 * jnz     short loc_140B0D231
 * mov     cr8, r13
 * xor     r13d, r13d
 * jmp     short loc_140B0D327
 * mov     cr8, r13
 * xor     r13d, r13d
 * mov     eax, [r14+14h]
 * cmp     [rsi+8F8h], r13d
 * jnz     short loc_140B0D327
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     rcx, [r14+8]
 * cmp     [rsi+8F8h], r13d
 * jnz     short loc_140B0D327
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rsi
 * mov     [rsi+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r14
 * mov     [rsi+908h], rax
 * movsxd  rax, dword ptr [r14]
 * mov     [rsi+910h], rax
 * mov     eax, 1
 * mov     [rsi+918h], rcx
 * mov     rcx, rsi
 * mov     [rsi+8F8h], eax
 * call    $$ba
 * mov     rcx, [r14+18h]
 * mov     rax, [rsi+0F8h]
 * call    KeGuardDispatchICall
 * mov     [r14+8], r13
 * mov     [r14+10h], r13d
 * mov     rcx, [rsi+818h]
 * mov     rax, rcx
 * jmp     short loc_140B0D34D
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B0D34B
 * btr     ecx, 1Fh
 * mov     [r14+14h], ecx
 * rdtsc
 * shl     rdx, 20h
 * mov     r8, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+0A70h+var_480], rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * jnz     loc_140B0DB6F
 * lea     r12, [r14+18h]
 * mov     [rbp+0A70h+arg_8], r12
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * mov     rbx, rdx
 * mov     [rbp+0A70h+var_478], rdx
 * xor     ebx, eax
 * and     ebx, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * lea     r8d, [rbx+1]
 * xor     rax, rdx
 * mov     [rbp+0A70h+var_470], rdx
 * xor     edx, edx
 * div     r8
 * mov     eax, [rsi+990h]
 * mov     r8d, [rsi+810h]
 * and     eax, 10000000h
 * neg     eax
 * mov     r15, rdx
 * mov     rax, [rsi+0F0h]
 * lea     edx, [rbx+0AA0h]
 * sbb     rcx, rcx
 * and     rcx, 0FFFFFFFFFFFFFFC0h
 * add     rcx, 82h
 * call    KeGuardDispatchICall
 * mov     r11, rax
 * test    rax, rax
 * jnz     short loc_140B0D466
 * lea     r12d, [rax+1]
 * add     [rsi+0A18h], r12d
 * mov     r8, 7010008004002001h
 * jmp     loc_140B0DB75
 * mov     r9d, r15d
 * mov     r8, r11
 * cmp     r15d, 8
 * jb      short loc_140B0D4C7
 * mov     r10d, r15d
 * mov     r14d, 1
 * shr     r10, 3
 * mov     r12, 7010008004002001h
 * rdtsc
 * shl     rdx, 20h
 * add     r9d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * mov     [rbp+0A70h+var_468], rdx
 * xor     rdx, rax
 * mov     [r8], rdx
 * add     r8, 8
 * sub     r10, r14
 * jnz     short loc_140B0D489
 * mov     r14, [rbp+0A70h+var_AF0]
 * mov     r12, [rbp+0A70h+arg_8]
 * test    r9d, r9d
 * jz      short loc_140B0D50F
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     ecx, 0FFFFFFFFh
 * mov     [rbp+0A70h+var_460], rdx
 * xor     rdx, rax
 * mov     eax, 1
 * mov     [r8], dl
 * add     r8, rax
 * shr     rdx, 8
 * add     r9d, ecx
 * jnz     short loc_140B0D500
 * mov     r9d, r15d
 * sub     ebx, r15d
 * add     r9, r11
 * mov     r15d, 1
 * lea     r8, [r9+0AA0h]
 * cmp     ebx, 8
 * jb      short loc_140B0D571
 * mov     r10d, ebx
 * mov     r12, 7010008004002001h
 * shr     r10, 3
 * rdtsc
 * shl     rdx, 20h
 * add     ebx, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * mov     [rbp+0A70h+var_458], rdx
 * xor     rdx, rax
 * mov     [r8], rdx
 * add     r8, 8
 * sub     r10, r15
 * jnz     short loc_140B0D53B
 * lea     r12, [r14+18h]
 * test    ebx, ebx
 * jz      short loc_140B0D5B2
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     [rbp+0A70h+var_450], rdx
 * xor     rdx, rax
 * mov     eax, 0FFFFFFFFh
 * mov     [r8], dl
 * add     r8, r15
 * shr     rdx, 8
 * add     ebx, eax
 * jnz     short loc_140B0D5A4
 * test    r12, r12
 * jz      short loc_140B0D5BB
 * mov     [r12], r11
 * test    r9, r9
 * jz      loc_140B0DB65
 * mov     r10d, 0AA0h
 * mov     [r14+8], r9
 * mov     [r14+10h], r10d
 * mov     r8d, r10d
 * mov     r14d, 154h
 * mov     rcx, rsi
 * mov     rdx, r9
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r14, r15
 * jnz     short loc_140B0D5E1
 * test    r8d, r8d
 * jz      short loc_140B0D618
 * mov     r10d, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r15
 * mov     [rdx], al
 * add     rdx, r15
 * add     r8d, r10d
 * jnz     short loc_140B0D603
 * mov     r10d, 0AA0h
 * mov     eax, [r9+990h]
 * mov     rdi, 7010008004002001h
 * mov     [r9+7E4h], r10d
 * and     eax, 0FFFFFFFDh
 * mov     [r9+808h], r10d
 * bts     eax, 13h
 * mov     [r9+990h], eax
 * mov     [r9+0A2Ch], r10d
 * mov     dword ptr [rbp+0A70h+var_AD8], eax
 * mov     eax, [r9+954h]
 * mov     [rbp+0A70h+var_AD0], eax
 * mov     rax, [r9+4E0h]
 * mov     [rbp+0A70h+var_A80], rax
 * mov     rax, [r9+5B8h]
 * mov     [rbp+0A70h+var_AC0], rax
 * mov     dword ptr [r9+0C4h], 13Bh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * mov     rbx, rdx
 * mov     [rbp+0A70h+var_448], rdx
 * xor     rbx, rax
 * jz      short loc_140B0D67A
 * mov     rax, [r9+7B8h]
 * lea     r12, [r9+798h]
 * mov     r15d, 20h ; ' '
 * mov     [rbp+0A70h+var_A78], rax
 * mov     eax, [r9+828h]
 * lea     rdx, [rbp+0A70h+var_F0]
 * mov     [rbp+0A70h+var_AE0], eax
 * mov     r8d, r15d
 * mov     rcx, r12
 * mov     rdi, 0FFFFFFFFB8797400h
 * lea     r11d, [r15-1Ch]
 * mov     r10d, r11d
 * lea     r14d, [r15-1Fh]
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r10, r14
 * jnz     short loc_140B0D6E3
 * mov     r14, [rbp+0A70h+var_AF0]
 * mov     r10d, 1
 * test    r8d, r8d
 * jz      short loc_140B0D722
 * mov     r14d, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r10
 * mov     [rdx], al
 * add     rdx, r10
 * add     r8d, r14d
 * jnz     short loc_140B0D70F
 * mov     r14, [rbp+0A70h+var_AF0]
 * mov     [r9+7B8h], r13
 * mov     ecx, r15d
 * mov     [r9+828h], r13d
 * mov     rax, r12
 * mov     rdx, r11
 * mov     [rax], r13
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140B0D739
 * mov     edx, 1
 * test    ecx, ecx
 * jz      short loc_140B0D762
 * mov     r8d, 0FFFFFFFFh
 * mov     [rax], r13b
 * add     rax, rdx
 * add     ecx, r8d
 * jnz     short loc_140B0D757
 * mov     r11d, [r9+7E4h]
 * mov     r10, r9
 * add     [r9+828h], r11d
 * mov     rax, r9
 * mov     r15d, [r9+814h]
 * mov     r8, [r9+818h]
 * lea     rcx, [r9+r11]
 * mov     dword ptr [rbp+0A70h+arg_8], r11d
 * cmp     r9, rcx
 * jnb     short loc_140B0D7A0
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B0D794
 * mov     r13d, r11d
 * shr     r13d, 7
 * test    r13d, r13d
 * jz      loc_140B0D831
 * mov     rdi, r8
 * mov     r12d, 0FFFFFFFFh
 * mov     r11, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r15d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rdx
 * jnz     short loc_140B0D7C8
 * mov     rcx, r10
 * sub     rcx, r9
 * xor     rcx, rdi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r11
 * mul     rcx
 * mov     [rbp+0A70h+var_440], rdx
 * xor     edx, eax
 * xor     r15d, edx
 * mov     edx, 1
 * and     r15d, 3Fh
 * cmovz   r15d, edx
 * add     r13d, r12d
 * jnz     short loc_140B0D7C3
 * mov     r14, [rbp+0A70h+var_AF0]
 * lea     r12, [r9+798h]
 * mov     r11d, dword ptr [rbp+0A70h+arg_8]
 * mov     rdi, 0FFFFFFFFB8797400h
 * and     r11d, 7Fh
 * cmp     r11d, 8
 * jb      short loc_140B0D858
 * mov     eax, r11d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r15d
 * rol     r8, cl
 * add     r10, 8
 * add     r11d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140B0D842
 * xor     r13d, r13d
 * test    r11d, r11d
 * jz      short loc_140B0D87F
 * mov     r14d, 0FFFFFFFFh
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r15d
 * xor     r8, rax
 * add     r10, rdx
 * rol     r8, cl
 * add     r11d, r14d
 * jnz     short loc_140B0D866
 * mov     r14, [rbp+0A70h+var_AF0]
 * mov     rax, [rbp+0A70h+var_A78]
 * lea     rcx, [rbp+0A70h+var_F0]
 * mov     edx, 20h ; ' '
 * mov     [r9+7B8h], rax
 * mov     eax, [rbp+0A70h+var_AE0]
 * add     [r9+828h], eax
 * lea     r10d, [rdx-1Ch]
 * lea     r11d, [rdx-1Fh]
 * mov     rax, [rcx]
 * add     edx, 0FFFFFFF8h
 * mov     [r12], rax
 * add     rcx, 8
 * add     r12, 8
 * sub     r10, r11
 * jnz     short loc_140B0D8A8
 * test    edx, edx
 * jz      short loc_140B0D8DE
 * mov     r14d, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r11
 * mov     [r12], al
 * add     r12, r11
 * add     edx, r14d
 * jnz     short loc_140B0D8C9
 * mov     r14, [rbp+0A70h+var_AF0]
 * mov     [r9+7B8h], r8
 * test    dword ptr [r9+990h], 40000000h
 * jnz     loc_140B0DA28
 * mov     rax, r9
 * mov     ecx, r13d
 * xor     [rax], rbx
 * add     ecx, r11d
 * add     rax, 8
 * cmp     ecx, 19h
 * jb      short loc_140B0D8FC
 * add     rax, 9D0h
 * mov     ecx, 13Bh
 * xor     [rax], rbx
 * lea     rdx, [rbp+0A70h+var_888]
 * ror     rbx, cl
 * lea     rax, [rax-8]
 * mov     [rbp+0A70h+var_888], rbx
 * and     ebx, 3Fh
 * btc     [rdx], rbx
 * sub     ecx, r11d
 * jz      short loc_140B0D943
 * mov     rbx, [rbp+0A70h+var_888]
 * jmp     short loc_140B0D916
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+0A70h+var_438], rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * jnz     loc_140B0DA28
 * mov     r12d, [rbp+0A70h+var_AD0]
 * mov     ecx, r9d
 * mov     r15d, dword ptr [rbp+0A70h+var_AD8]
 * mov     r10, r9
 * mov     rdi, [rbp+0A70h+var_AC0]
 * mov     r11d, r13d
 * mov     r13, [rbp+0A70h+var_A80]
 * mov     rbx, r9
 * ror     r10, cl
 * mov     rdx, [rbx]
 * mov     eax, r11d
 * sub     rdx, rax
 * sub     rdx, r9
 * bt      r15d, 9
 * jb      short loc_140B0D9D2
 * xor     rdx, r13
 * mov     ecx, edi
 * bswap   rdx
 * xor     rdx, r10
 * ror     rdx, cl
 * xor     rdx, rdi
 * jmp     short loc_140B0D9D5
 * xor     rdx, r10
 * mov     [rbx], rdx
 * mov     ecx, edx
 * mov     r8d, edx
 * mov     eax, r11d
 * mov     edx, 0C8h
 * not     ecx
 * sub     edx, r11d
 * xor     r8d, 0F29h
 * xor     rdx, rax
 * add     rbx, 8
 * ror     rdx, cl
 * mov     cl, r8b
 * xor     r10, rdx
 * mov     edx, 1
 * rol     r10, cl
 * add     r11d, edx
 * add     r10, r9
 * xor     r10, r12
 * cmp     r11d, 19h
 * jb      short loc_140B0D9AC
 * mov     r14, [rbp+0A70h+var_AF0]
 * mov     rdi, 0FFFFFFFFB8797400h
 * xor     r13d, r13d
 * jmp     short loc_140B0DA2B
 * mov     rdx, r11
 * mov     r15, [r14+8]
 * mov     r10d, [r14+10h]
 * mov     r9, r15
 * add     [rsi+828h], r10d
 * mov     rax, r15
 * mov     r11d, [rsi+814h]
 * mov     r12, [rsi+818h]
 * lea     rcx, [r15+r10]
 * cmp     r15, rcx
 * jnb     short loc_140B0DA68
 * mov     r8d, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, r8
 * cmp     rax, rcx
 * jb      short loc_140B0DA5D
 * mov     ebx, r10d
 * mov     r8, r12
 * shr     ebx, 7
 * test    ebx, ebx
 * jz      short loc_140B0DAE6
 * mov     rdi, 7010008004002001h
 * mov     r14d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, rdx
 * jnz     short loc_140B0DA8A
 * mov     rcx, r9
 * sub     rcx, r15
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r11d, edx
 * mov     [rbp+0A70h+var_430], rdx
 * xor     r11d, eax
 * mov     edx, 1
 * and     r11d, 3Fh
 * cmovz   r11d, edx
 * add     ebx, r14d
 * jnz     short loc_140B0DA85
 * mov     r14, [rbp+0A70h+var_AF0]
 * mov     rdi, 0FFFFFFFFB8797400h
 * and     r10d, 7Fh
 * mov     r12d, 1
 * cmp     r10d, 8
 * jb      short loc_140B0DB13
 * mov     eax, r10d
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r9, 8
 * add     r10d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140B0DAFD
 * test    r10d, r10d
 * jz      short loc_140B0DB37
 * mov     r14d, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r9, r12
 * rol     r8, cl
 * add     r10d, r14d
 * jnz     short loc_140B0DB1E
 * mov     r14, [rbp+0A70h+var_AF0]
 * mov     rax, r8
 * jmp     short loc_140B0DB3F
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B0DB3C
 * btr     r8d, 1Fh
 * mov     [r14+14h], r8d
 * jmp     loc_140B0D457
 * mov     r12, rbx
 * mov     r8, 7010008004002001h
 * jmp     short loc_140B0DB7B
 * mov     r8, 7010008004002001h
 * mov     r12d, 1
 * mov     r11d, 8000h
 * mov     [rbp+0A70h+var_AE0], r13d
 * mov     [rbp+0A70h+var_AC0], r13
 * mov     r13d, [rsi+990h]
 * mov     dword ptr [rbp+0A70h+arg_8], r13d
 * bt      r13d, 1Eh
 * jb      loc_140B0E687
 * mov     r14, [rbp+0A70h+arg_0]
 * cmp     rsi, r14
 * jnz     loc_140B0E238
 * xor     r15d, r15d
 * test    r11d, r13d
 * jnz     short loc_140B0DBC1
 * cmp     [rsi+8F8h], r15d
 * jnz     loc_140B0DFF0
 * mov     r8d, [r14+924h]
 * mov     rcx, r14
 * mov     edx, [r14+7E4h]
 * call    sub_140B13020
 * mov     rsi, rax
 * test    rax, rax
 * jz      loc_140B0DFF0
 * mov     ecx, [rsi+954h]
 * mov     r12d, [rsi+0A2Ch]
 * mov     rax, [rax+7C8h]
 * add     r12d, 0FFFFFF38h
 * mov     dword ptr [rbp+0A70h+var_AD8], ecx
 * mov     ecx, [rsi+990h]
 * shr     r12d, 3
 * mov     [rbp+0A70h+var_AD0], ecx
 * mov     rcx, [rsi+4E0h]
 * mov     [rbp+0A70h+var_A80], rcx
 * mov     rcx, [rsi+5B8h]
 * mov     [rsi+0C4h], r12d
 * mov     dword ptr [rbp+0A70h+arg_8], r12d
 * mov     r12, 7010008004002001h
 * mov     [rbp+0A70h+var_A78], rcx
 * mov     [rbp+0A70h+var_AC0], rax
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * mov     r11, rdx
 * mov     [rbp+0A70h+var_428], rdx
 * xor     r11, rax
 * jz      short loc_140B0DC40
 * mov     rax, [rsi+7B8h]
 * lea     r14, [rsi+798h]
 * mov     r12d, dword ptr [rbp+0A70h+arg_8]
 * lea     rdx, [rbp+0A70h+var_D0]
 * mov     ebx, 20h ; ' '
 * mov     [rsp+0B70h+var_AF8], rax
 * mov     eax, [rsi+828h]
 * mov     r8d, ebx
 * mov     [rbp+0A70h+var_AE0], eax
 * mov     rcx, r14
 * lea     r10d, [rbx-1Ch]
 * mov     r9d, r10d
 * lea     r13d, [rbx-1Fh]
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r13
 * jnz     short loc_140B0DCA8
 * test    r8d, r8d
 * jz      short loc_140B0DCE0
 * mov     r12d, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rdx], al
 * add     rdx, r13
 * add     r8d, r12d
 * jnz     short loc_140B0DCCA
 * mov     r12d, dword ptr [rbp+0A70h+arg_8]
 * mov     [rsi+7B8h], r15
 * mov     ecx, ebx
 * mov     [rsi+828h], r15d
 * mov     rax, r14
 * mov     rdx, r10
 * mov     [rax], r15
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B0DCF6
 * mov     edx, 0FFFFFFFFh
 * test    ecx, ecx
 * jz      short loc_140B0DD18
 * mov     [rax], r15b
 * add     rax, r13
 * add     ecx, edx
 * jnz     short loc_140B0DD0E
 * mov     r10d, [rsi+7E4h]
 * mov     r9, rsi
 * add     [rsi+828h], r10d
 * mov     rax, rsi
 * mov     ebx, [rsi+814h]
 * mov     r13, [rsi+818h]
 * lea     rcx, [rsi+r10]
 * cmp     rsi, rcx
 * jnb     short loc_140B0DD53
 * mov     r8d, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, r8
 * cmp     rax, rcx
 * jb      short loc_140B0DD48
 * mov     r15d, r10d
 * mov     r8, r13
 * shr     r15d, 7
 * test    r15d, r15d
 * jz      short loc_140B0DDD0
 * mov     edi, 1
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, ebx
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, rdi
 * jnz     short loc_140B0DD76
 * mov     rcx, r9
 * sub     rcx, rsi
 * xor     rcx, r13
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     ebx, edx
 * mov     [rbp+0A70h+var_420], rdx
 * xor     ebx, eax
 * mov     edx, 0FFFFFFFFh
 * and     ebx, 3Fh
 * cmovz   ebx, edi
 * add     r15d, edx
 * jnz     short loc_140B0DD71
 * mov     r12d, dword ptr [rbp+0A70h+arg_8]
 * mov     rdi, 0FFFFFFFFB8797400h
 * and     r10d, 7Fh
 * mov     r15d, 1
 * cmp     r10d, 8
 * jb      short loc_140B0DDFC
 * mov     eax, r10d
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, ebx
 * rol     r8, cl
 * add     r9, 8
 * add     r10d, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140B0DDE7
 * xor     r13d, r13d
 * test    r10d, r10d
 * jz      short loc_140B0DE18
 * movzx   eax, byte ptr [r9]
 * mov     ecx, ebx
 * xor     r8, rax
 * add     r9, r15
 * rol     r8, cl
 * add     r10d, edx
 * jnz     short loc_140B0DE04
 * mov     rax, [rsp+0B70h+var_AF8]
 * lea     rcx, [rbp+0A70h+var_D0]
 * mov     [rsi+7B8h], rax
 * mov     edx, 4
 * mov     eax, [rbp+0A70h+var_AE0]
 * add     [rsi+828h], eax
 * lea     r9d, [rdx+1Ch]
 * mov     rax, [rcx]
 * add     r9d, 0FFFFFFF8h
 * mov     [r14], rax
 * add     rcx, 8
 * add     r14, 8
 * sub     rdx, r15
 * jnz     short loc_140B0DE3D
 * test    r9d, r9d
 * jz      short loc_140B0DE76
 * mov     r12d, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r15
 * mov     [r14], al
 * add     r14, r15
 * add     r9d, r12d
 * jnz     short loc_140B0DE5F
 * mov     r12d, dword ptr [rbp+0A70h+arg_8]
 * mov     [rsi+7B8h], r8
 * test    dword ptr [rsi+990h], 40000000h
 * jnz     loc_140B0E648
 * mov     rcx, rsi
 * mov     eax, r13d
 * mov     r10d, 19h
 * xor     [rcx], r11
 * add     eax, r15d
 * lea     rcx, [rcx+8]
 * cmp     eax, r10d
 * jb      short loc_140B0DE99
 * mov     [rbp+0A70h+var_950], r11
 * mov     r8d, r12d
 * test    r12d, r12d
 * jz      short loc_140B0DEF2
 * mov     edx, r12d
 * dec     rdx
 * lea     rdx, [rcx+rdx*8]
 * xor     [rdx], r11
 * lea     rax, [rbp+0A70h+var_950]
 * mov     ecx, r8d
 * lea     rdx, [rdx-8]
 * ror     r11, cl
 * mov     [rbp+0A70h+var_950], r11
 * and     r11d, 3Fh
 * btc     [rax], r11
 * sub     r8d, r15d
 * jz      short loc_140B0DEF2
 * mov     r11, [rbp+0A70h+var_950]
 * jmp     short loc_140B0DEC1
 * mov     r15d, [rbp+0A70h+var_AD0]
 * bt      r15d, 13h
 * jnb     short loc_140B0DF48
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+0A70h+var_418], rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * jz      short loc_140B0DF53
 * jmp     loc_140B0E648
 * bt      r15d, 8
 * jb      loc_140B0E648
 * mov     r14d, dword ptr [rbp+0A70h+var_AD8]
 * mov     ecx, esi
 * mov     rdi, [rbp+0A70h+var_A78]
 * mov     r9, rsi
 * mov     ebx, r10d
 * ror     r9, cl
 * mov     r10d, r13d
 * mov     r11, rsi
 * mov     r13, [rbp+0A70h+var_A80]
 * mov     rdx, [r11]
 * mov     eax, r10d
 * sub     rdx, rax
 * sub     rdx, rsi
 * bt      r15d, 9
 * jb      short loc_140B0DF96
 * xor     rdx, r13
 * mov     ecx, edi
 * bswap   rdx
 * xor     rdx, r9
 * ror     rdx, cl
 * xor     rdx, rdi
 * jmp     short loc_140B0DF99
 * xor     rdx, r9
 * mov     [r11], rdx
 * mov     ecx, edx
 * mov     r8d, edx
 * mov     eax, r10d
 * xor     r8d, 0F29h
 * mov     edx, 0C8h
 * sub     edx, r10d
 * not     ecx
 * xor     rdx, rax
 * add     r11, 8
 * ror     rdx, cl
 * mov     cl, r8b
 * xor     r9, rdx
 * rol     r9, cl
 * add     r9, rsi
 * xor     r9, r14
 * inc     r10d
 * cmp     r10d, 19h
 * jnz     short loc_140B0DFE6
 * bt      r15d, 13h
 * lea     eax, [r10-19h]
 * cmovnb  eax, r12d
 * add     ebx, eax
 * cmp     r10d, ebx
 * jb      short loc_140B0DF70
 * jmp     loc_140B0E641
 * mov     r11d, 20h ; ' '
 * mov     [r14+0C4h], r12d
 * mov     r12, [r14+7B8h]
 * lea     rbx, [r14+798h]
 * mov     r13d, [r14+828h]
 * lea     rdx, [rbp+0A70h+var_B0]
 * mov     [rbp+0A70h+var_A78], r12
 * mov     rsi, r14
 * lea     r10d, [r11-1Ch]
 * mov     dword ptr [rbp+0A70h+arg_8], r13d
 * mov     r9d, r10d
 * mov     [rsp+0B70h+var_AF8], rbx
 * mov     r8d, r11d
 * lea     r12d, [r11-1Fh]
 * mov     rcx, rbx
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r12
 * jnz     short loc_140B0E03D
 * mov     r12, [rbp+0A70h+var_A78]
 * mov     r9d, 1
 * test    r8d, r8d
 * jz      short loc_140B0E07F
 * mov     r13d, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r9
 * mov     [rdx], al
 * add     rdx, r9
 * add     r8d, r13d
 * jnz     short loc_140B0E069
 * mov     r13d, dword ptr [rbp+0A70h+arg_8]
 * mov     [r14+7B8h], r15
 * mov     ecx, r11d
 * mov     [r14+828h], r15d
 * mov     rax, rbx
 * mov     rdx, r10
 * mov     [rax], r15
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r9
 * jnz     short loc_140B0E096
 * test    ecx, ecx
 * jz      short loc_140B0E0B8
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r15b
 * add     rax, r9
 * add     ecx, edx
 * jnz     short loc_140B0E0AE
 * mov     r10d, [r14+7E4h]
 * mov     r9, r14
 * add     [r14+828h], r10d
 * mov     rax, r14
 * mov     r11d, [r14+814h]
 * mov     r15, [r14+818h]
 * lea     rcx, [r14+r10]
 * cmp     r14, rcx
 * jnb     short loc_140B0E0F3
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B0E0E8
 * mov     r14d, r10d
 * mov     r8, r15
 * shr     r14d, 7
 * test    r14d, r14d
 * jz      loc_140B0E18B
 * mov     rdi, [rbp+0A70h+arg_0]
 * mov     rbx, 7010008004002001h
 * mov     r12d, 1
 * mov     r13d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r12
 * jnz     short loc_140B0E128
 * mov     rcx, r9
 * sub     rcx, rdi
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * xor     r11d, edx
 * mov     [rbp+0A70h+var_410], rdx
 * xor     r11d, eax
 * and     r11d, 3Fh
 * cmovz   r11d, r12d
 * add     r14d, r13d
 * jnz     short loc_140B0E123
 * mov     rbx, [rsp+0B70h+var_AF8]
 * mov     rdi, 0FFFFFFFFB8797400h
 * mov     r12, [rbp+0A70h+var_A78]
 * mov     r13d, dword ptr [rbp+0A70h+arg_8]
 * and     r10d, 7Fh
 * mov     r14d, 1
 * cmp     r10d, 8
 * jb      short loc_140B0E1B8
 * mov     eax, r10d
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r9, 8
 * add     r10d, 0FFFFFFF8h
 * sub     rax, r14
 * jnz     short loc_140B0E1A2
 * mov     r15d, 0FFFFFFFFh
 * test    r10d, r10d
 * jz      short loc_140B0E1D8
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r9, r14
 * rol     r8, cl
 * add     r10d, r15d
 * jnz     short loc_140B0E1C3
 * mov     r9, [rbp+0A70h+arg_0]
 * lea     rcx, [rbp+0A70h+var_B0]
 * mov     edx, 4
 * mov     [r9+7B8h], r12
 * add     [r9+828h], r13d
 * lea     r12d, [rdx-3]
 * lea     r10d, [rdx+1Ch]
 * mov     rax, [rcx]
 * add     r10d, 0FFFFFFF8h
 * mov     [rbx], rax
 * add     rcx, 8
 * add     rbx, 8
 * sub     rdx, r12
 * jnz     short loc_140B0E201
 * test    r10d, r10d
 * jz      short loc_140B0E22C
 * mov     al, [rcx]
 * add     rcx, r12
 * mov     [rbx], al
 * add     rbx, r12
 * add     r10d, r15d
 * jnz     short loc_140B0E21D
 * mov     [r9+7B8h], r8
 * jmp     loc_140B0E689
 * mov     ecx, [rsi+954h]
 * mov     r12d, [rsi+0A2Ch]
 * mov     rax, [rsi+7C8h]
 * add     r12d, 0FFFFFF38h
 * mov     dword ptr [rbp+0A70h+var_AD8], ecx
 * mov     rcx, [rsi+4E0h]
 * shr     r12d, 3
 * mov     [rbp+0A70h+var_AA8], rcx
 * mov     rcx, [rsi+5B8h]
 * mov     [rbp+0A70h+var_A80], rcx
 * mov     [rbp+0A70h+var_AC0], rax
 * mov     [rbp+0A70h+var_AE0], r12d
 * mov     [rsi+0C4h], r12d
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * mov     r11, rdx
 * mov     [rbp+0A70h+var_408], rdx
 * xor     r11, rax
 * jz      short loc_140B0E27F
 * mov     rax, [rsi+7B8h]
 * lea     r14, [rsi+798h]
 * mov     ebx, 20h ; ' '
 * mov     [rbp+0A70h+var_A78], rax
 * mov     eax, [rsi+828h]
 * lea     rdx, [rbp+0A70h+var_90]
 * mov     [rbp+0A70h+var_AD0], eax
 * mov     r8d, ebx
 * mov     rcx, r14
 * lea     r10d, [rbx-1Ch]
 * mov     r9d, r10d
 * lea     r15d, [rbx-1Fh]
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r15
 * jnz     short loc_140B0E2DF
 * test    r8d, r8d
 * jz      short loc_140B0E317
 * mov     r13d, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r15
 * mov     [rdx], al
 * add     rdx, r15
 * add     r8d, r13d
 * jnz     short loc_140B0E301
 * mov     r13d, dword ptr [rbp+0A70h+arg_8]
 * mov     [rsi+7B8h], r9
 * mov     ecx, ebx
 * mov     [rsi+828h], r9d
 * mov     rax, r14
 * mov     rdx, r10
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r15
 * jnz     short loc_140B0E32D
 * test    ecx, ecx
 * jz      short loc_140B0E34F
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r9b
 * add     rax, r15
 * add     ecx, edx
 * jnz     short loc_140B0E345
 * mov     r10d, [rsi+7E4h]
 * mov     r9, rsi
 * add     [rsi+828h], r10d
 * mov     rax, rsi
 * mov     ebx, [rsi+814h]
 * mov     r8, [rsi+818h]
 * lea     rcx, [rsi+r10]
 * cmp     rsi, rcx
 * jnb     short loc_140B0E389
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140B0E37E
 * mov     r15d, r10d
 * mov     edx, 1
 * shr     r15d, 7
 * test    r15d, r15d
 * jz      short loc_140B0E417
 * mov     rdi, r8
 * mov     r12d, 0FFFFFFFFh
 * mov     r14, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, ebx
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, rdx
 * jnz     short loc_140B0E3B2
 * mov     rcx, r9
 * sub     rcx, rsi
 * xor     rcx, rdi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * xor     ebx, edx
 * mov     [rbp+0A70h+var_400], rdx
 * xor     ebx, eax
 * mov     edx, 1
 * and     ebx, 3Fh
 * cmovz   ebx, edx
 * add     r15d, r12d
 * jnz     short loc_140B0E3AD
 * mov     r12d, [rbp+0A70h+var_AE0]
 * lea     r14, [rsi+798h]
 * mov     r13d, dword ptr [rbp+0A70h+arg_8]
 * mov     rdi, 0FFFFFFFFB8797400h
 * and     r10d, 7Fh
 * cmp     r10d, 8
 * jb      short loc_140B0E43D
 * mov     eax, r10d
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, ebx
 * rol     r8, cl
 * add     r9, 8
 * add     r10d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140B0E428
 * xor     r15d, r15d
 * test    r10d, r10d
 * jz      short loc_140B0E466
 * mov     r13d, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, ebx
 * xor     r8, rax
 * add     r9, rdx
 * rol     r8, cl
 * add     r10d, r13d
 * jnz     short loc_140B0E44B
 * mov     r13d, dword ptr [rbp+0A70h+arg_8]
 * mov     rax, [rbp+0A70h+var_A78]
 * lea     rcx, [rbp+0A70h+var_90]
 * mov     edx, 4
 * mov     [rsi+7B8h], rax
 * mov     eax, [rbp+0A70h+var_AD0]
 * add     [rsi+828h], eax
 * lea     ebx, [rdx-3]
 * lea     r9d, [rdx+1Ch]
 * mov     rax, [rcx]
 * add     r9d, 0FFFFFFF8h
 * mov     [r14], rax
 * add     rcx, 8
 * add     r14, 8
 * sub     rdx, rbx
 * jnz     short loc_140B0E48D
 * test    r9d, r9d
 * jz      short loc_140B0E4C6
 * mov     r13d, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, rbx
 * mov     [r14], al
 * add     r14, rbx
 * add     r9d, r13d
 * jnz     short loc_140B0E4AF
 * mov     r13d, dword ptr [rbp+0A70h+arg_8]
 * mov     [rsi+7B8h], r8
 * test    dword ptr [rsi+990h], 40000000h
 * jnz     loc_140B0E648
 * mov     rcx, rsi
 * mov     eax, r15d
 * mov     r10d, 19h
 * xor     [rcx], r11
 * add     eax, ebx
 * lea     rcx, [rcx+8]
 * cmp     eax, r10d
 * jb      short loc_140B0E4E9
 * mov     [rbp+0A70h+var_930], r11
 * mov     r8d, r12d
 * test    r12d, r12d
 * jz      short loc_140B0E541
 * mov     edx, r12d
 * dec     rdx
 * lea     rdx, [rcx+rdx*8]
 * xor     [rdx], r11
 * lea     rax, [rbp+0A70h+var_930]
 * mov     ecx, r8d
 * lea     rdx, [rdx-8]
 * ror     r11, cl
 * mov     [rbp+0A70h+var_930], r11
 * and     r11d, 3Fh
 * btc     [rax], r11
 * sub     r8d, ebx
 * jz      short loc_140B0E541
 * mov     r11, [rbp+0A70h+var_930]
 * jmp     short loc_140B0E510
 * bt      r13d, 13h
 * jnb     short loc_140B0E593
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+0A70h+var_3F8], rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * jz      short loc_140B0E59E
 * jmp     loc_140B0E648
 * bt      r13d, 8
 * jb      loc_140B0E648
 * mov     r14d, dword ptr [rbp+0A70h+var_AD8]
 * mov     ecx, esi
 * mov     rdi, [rbp+0A70h+var_AA8]
 * mov     r9, rsi
 * mov     ebx, r10d
 * ror     r9, cl
 * mov     r10d, r15d
 * mov     r11, rsi
 * mov     r15, [rbp+0A70h+var_A80]
 * mov     rcx, [r11]
 * mov     eax, r10d
 * sub     rcx, rax
 * sub     rcx, rsi
 * bt      r13d, 9
 * jb      short loc_140B0E5E5
 * mov     rax, rdi
 * xor     rax, rcx
 * mov     ecx, r15d
 * bswap   rax
 * xor     rax, r9
 * ror     rax, cl
 * xor     rax, r15
 * jmp     short loc_140B0E5EB
 * mov     rax, r9
 * xor     rax, rcx
 * mov     edx, 0C8h
 * mov     [r11], rax
 * sub     edx, r10d
 * mov     ecx, eax
 * mov     r8d, eax
 * not     ecx
 * xor     r8d, 0F29h
 * mov     eax, r10d
 * xor     rdx, rax
 * add     r11, 8
 * ror     rdx, cl
 * mov     cl, r8b
 * xor     r9, rdx
 * rol     r9, cl
 * add     r9, rsi
 * xor     r9, r14
 * inc     r10d
 * cmp     r10d, 19h
 * jnz     short loc_140B0E638
 * bt      r13d, 13h
 * lea     eax, [r10-19h]
 * cmovnb  eax, r12d
 * add     ebx, eax
 * cmp     r10d, ebx
 * jb      loc_140B0E5BB
 * mov     rdi, 0FFFFFFFFB8797400h
 * rdtsc
 * shl     rdx, 20h
 * mov     r10, 7010008004002001h
 * or      rax, rdx
 * mov     r12d, 1
 * mov     rcx, rax
 * mov     [rbp+0A70h+var_AE0], r12d
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r10
 * mul     rcx
 * mov     r15, rax
 * mov     [rbp+0A70h+var_3F0], rdx
 * xor     r15, rdx
 * jmp     loc_140B0E765
 * xor     edx, edx
 * mov     r14d, [rsi+990h]
 * mov     r15, rdx
 * bt      r14d, 1Eh
 * jb      loc_140B0E75B
 * bt      r14d, 8
 * jb      loc_140B0E748
 * mov     eax, [rsi+954h]
 * mov     ecx, esi
 * mov     r12, [rsi+5B8h]
 * mov     r9, rsi
 * mov     r13, [rsi+4E0h]
 * mov     r10, rsi
 * ror     r9, cl
 * mov     ebx, edx
 * mov     [rbp+0A70h+arg_8], rax
 * mov     r11, rdx
 * mov     rcx, [r10]
 * sub     rcx, rsi
 * sub     rcx, r11
 * bt      r14d, 9
 * jb      short loc_140B0E6FB
 * mov     rax, r13
 * xor     rax, rcx
 * mov     ecx, r12d
 * bswap   rax
 * xor     rax, r9
 * ror     rax, cl
 * xor     rax, r12
 * jmp     short loc_140B0E701
 * mov     rax, r9
 * xor     rax, rcx
 * mov     [r10], rax
 * mov     edx, 0C8h
 * sub     edx, ebx
 * mov     ecx, eax
 * xor     rdx, r11
 * mov     r8d, eax
 * not     ecx
 * xor     r8d, 0F29h
 * ror     rdx, cl
 * mov     eax, 1
 * xor     r9, rdx
 * mov     cl, r8b
 * rol     r9, cl
 * add     r10, 8
 * add     r9, rsi
 * add     ebx, eax
 * xor     r9, [rbp+0A70h+arg_8]
 * add     r11, rax
 * cmp     ebx, 19h
 * jb      short loc_140B0E6D4
 * mov     r12d, eax
 * mov     rax, [rsi+268h]
 * lea     rcx, [rsi+800h]
 * call    KeGuardDispatchICall
 * mov     r10, 7010008004002001h
 * mov     r11, [rbp+0A70h+arg_0]
 * test    dword ptr [r11+990h], 10000000h
 * mov     r14, [r11+7D8h]
 * jz      short loc_140B0E7B5
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r10
 * mul     rcx
 * mov     r14, rdx
 * mov     [rbp+0A70h+var_2E0], rdx
 * xor     r14, rax
 * and     r14, 0Fh
 * shl     r14, 4
 * add     r14, [r11+5C8h]
 * mov     r8d, 28h ; '('
 * lea     rbx, [r11+8F8h]
 * mov     rcx, rbx
 * lea     rdx, [rbp+0A70h+var_6F0]
 * lea     r9d, [r8-23h]
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r12
 * jnz     short loc_140B0E7D0
 * xor     r13d, r13d
 * test    r8d, r8d
 * jz      short loc_140B0E80B
 * mov     r11d, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r12
 * mov     [rdx], al
 * add     rdx, r12
 * add     r8d, r11d
 * jnz     short loc_140B0E7F5
 * mov     r11, [rbp+0A70h+arg_0]
 * mov     eax, [r11+990h]
 * mov     ecx, 8000h
 * test    ecx, eax
 * jnz     short loc_140B0E824
 * cmp     [rbx], r13d
 * jnz     loc_140B0EE81
 * bt      eax, 1Eh
 * jb      loc_140B0F048
 * mov     al, [r11+920h]
 * mov     r8, r15
 * sub     al, r12b
 * xor     r8, rsi
 * movzx   r10d, al
 * mov     r11d, 3Fh ; '?'
 * sub     r11d, r10d
 * rdtsc
 * shl     rdx, 20h
 * mov     rsi, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+0A70h+var_3E0], rdx
 * xor     rax, rdx
 * xor     edx, edx
 * div     r11
 * lea     r9d, [r10+rdx]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     rax, rdx
 * mov     [rbp+0A70h+var_3D8], rdx
 * xor     edx, edx
 * div     r11
 * add     edx, r10d
 * cmp     edx, r9d
 * jz      short loc_140B0E881
 * mov     r11, [rbp+0A70h+arg_0]
 * mov     eax, r9d
 * bts     r8, rax
 * mov     eax, edx
 * btr     r8, rax
 * cmp     dword ptr [r11+924h], 3
 * mov     rsi, [r11+790h]
 * mov     r12, [r11+788h]
 * jnz     loc_140B0EA6B
 * mov     r13, [rbp+0A70h+var_AC0]
 * xor     ecx, ecx
 * test    r13, r13
 * jz      loc_140B0EA6B
 * mov     rax, [r11+370h]
 * lea     edx, [rcx+1]
 * mov     byte ptr [rsi], 13h
 * mov     [rsi+1], dl
 * mov     [rsi+2], cx
 * mov     [rsi+18h], rax
 * mov     [rsi+20h], r13
 * mov     [rsi+38h], rcx
 * mov     [rsi+10h], rcx
 * mov     [rsi+28h], r8
 * mov     rax, [r11+360h]
 * mov     r8, [r13+0]
 * mov     edx, [r13+10h]
 * mov     rcx, [r13+8]
 * call    KeGuardDispatchICall
 * mov     r9, [r13+0]
 * mov     rcx, r13
 * rol     rcx, 11h
 * mov     rax, 7010008004002001h
 * xor     rcx, r13
 * mov     r10d, 4
 * mul     rcx
 * lea     r11d, [r10-3]
 * mov     [rbp+0A70h+var_3D0], rdx
 * xor     rdx, rax
 * lea     rax, [r13+18h]
 * mov     r8, rdx
 * xor     r13d, r13d
 * xor     [rax], r8
 * mov     ecx, r10d
 * rol     r8, cl
 * lea     rax, [rax-8]
 * sub     r10d, r11d
 * jnz     short loc_140B0E969
 * and     dl, 0Fh
 * cmp     dl, 7
 * jnb     short loc_140B0E9F0
 * mov     rcx, r9
 * mov     rax, 7010008004002001h
 * rol     rcx, 11h
 * mov     r10d, 6
 * xor     rcx, r9
 * mul     rcx
 * mov     [rbp+0A70h+var_3C8], rdx
 * xor     rdx, rax
 * add     r8, rdx
 * lea     rax, [r9+28h]
 * movsx   edx, word ptr [r9+8]
 * xor     [rax], r8
 * mov     ecx, r10d
 * rol     r8, cl
 * lea     rax, [rax-8]
 * sub     r10d, r11d
 * jnz     short loc_140B0E9B6
 * sub     rdx, 30h ; '0'
 * shr     rdx, 3
 * test    edx, edx
 * jz      short loc_140B0E9F0
 * movsxd  r10, edx
 * add     r10, 5
 * lea     r10, [r9+r10*8]
 * xor     [r10], r8
 * mov     ecx, edx
 * rol     r8, cl
 * lea     r10, [r10-8]
 * sub     edx, r11d
 * jnz     short loc_140B0E9DF
 * mov     r11, [rbp+0A70h+arg_0]
 * mov     r10d, 1
 * mov     [rsi+40h], r15
 * test    dword ptr [r11+990h], 100h
 * jz      loc_140B0EA92
 * lea     r9, [r14-48h]
 * mov     [r9+40h], rsi
 * rdtsc
 * shl     rdx, 20h
 * mov     r14, 7010008004002001h
 * or      rax, rdx
 * mov     r8d, 19h
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * mov     [rbp+0A70h+var_3C0], rdx
 * xor     rdx, rax
 * lea     rax, [r9+48h]
 * xor     [rax], rdx
 * lea     rax, [rax+8]
 * sub     r8, r10
 * jnz     short loc_140B0EA51
 * mov     dword ptr [r9+48h], 48513148h
 * mov     [r9+20h], rdx
 * jmp     short loc_140B0EA9F
 * mov     byte ptr [rsi], 13h
 * mov     r10d, 1
 * mov     [rsi+1], r10b
 * mov     [rsi+2], r13w
 * mov     [rsi+18h], r14
 * mov     [rsi+20h], r8
 * mov     [rsi+38h], r13
 * mov     [rsi+10h], r13
 * jmp     loc_140B0E9FD
 * mov     r9, rsi
 * mov     r14, 7010008004002001h
 * mov     rdx, [r11+0A98h]
 * test    rdx, rdx
 * jz      loc_140B0EB33
 * mov     rdx, [rdx+20h]
 * mov     eax, 0E5D49100h
 * mov     rcx, rdx
 * mov     r14d, 0Fh
 * xor     rcx, rax
 * shr     rcx, 4
 * xor     rcx, rdx
 * shr     rcx, 4
 * xor     rcx, [r11+588h]
 * mov     r10b, cl
 * mov     r11, rcx
 * and     r10b, r14b
 * jnz     short loc_140B0EAE5
 * lea     r10d, [r14-0Eh]
 * mov     r8, rcx
 * and     r8, r14
 * add     r8, rdx
 * mov     rdx, [r8]
 * mov     rax, rdx
 * xor     rax, 1E5200h
 * shr     rax, 4
 * xor     rax, rdx
 * shr     rax, 4
 * xor     rcx, rax
 * add     r10b, 0FFh
 * jnz     short loc_140B0EAE5
 * mov     r14, 7010008004002001h
 * bt      r11, 0Ch
 * jnb     short loc_140B0EB22
 * xor     r9, r11
 * mov     r11, [rbp+0A70h+arg_0]
 * mov     [r8], r9
 * mov     r9, [r11+0A98h]
 * lock or [rsp+0B70h+var_B70], r13d
 * mov     ecx, [r11+838h]
 * test    ecx, ecx
 * jz      loc_140B0EDCD
 * sub     ecx, 1
 * jz      loc_140B0EDB6
 * sub     ecx, 1
 * jz      loc_140B0EDA3
 * sub     ecx, 1
 * jz      loc_140B0ECE1
 * cmp     ecx, 1
 * jz      loc_140B0EBEC
 * mov     r8, [r11+998h]
 * mov     [r8+48h], r9
 * lock or [rsp+0B70h+var_B70], r13d
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rbp+0A70h+var_3B8], rdx
 * xor     rcx, rax
 * mov     rax, 0ABCC77118461CEFDh
 * mul     rcx
 * shr     rdx, 1Ah
 * imul    rax, rdx, 5F5E100h
 * sub     rcx, rax
 * mov     rax, 0D6BF94D5E57A42BDh
 * add     rcx, 47868C00h
 * imul    rcx
 * add     rdx, rcx
 * sar     rdx, 17h
 * mov     rax, rdx
 * shr     rax, 3Fh
 * add     rdx, rax
 * mov     [r8], edx
 * jmp     loc_140B0EE7C
 * mov     r8, [r11+9E0h]
 * xor     r9d, r9d
 * mov     rcx, [r11+9F0h]
 * mov     rdx, rsi
 * mov     rax, [r11+9E8h]
 * mov     rdi, [r11+998h]
 * mov     byte ptr [r8], 12h
 * mov     byte ptr [r8+2], 58h ; 'X'
 * mov     [r8+50h], r13b
 * mov     [r8+8], rdi
 * mov     [r8+20h], rax
 * mov     [r8+28h], r13
 * mov     [r8+30h], rcx
 * mov     [r8+51h], r13b
 * mov     [r8+38h], r13
 * mov     [r8+52h], r13b
 * xor     r8d, r8d
 * mov     rax, [r11+2C0h]
 * mov     rcx, [r11+9E0h]
 * call    KeGuardDispatchICall
 * test    al, al
 * jnz     loc_140B0EE75
 * mov     r12d, 1
 * cmp     [rbx], r13d
 * jnz     short loc_140B0EC9E
 * mov     rcx, [rbp+0A70h+arg_0]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rcx
 * xor     edx, edx
 * mov     [rcx+900h], rax
 * mov     [rcx+908h], r13
 * mov     qword ptr [rcx+910h], 104h
 * mov     [rcx+918h], rdi
 * mov     [rbx], r12d
 * call    $$ba
 * lea     rcx, [rbp+0A70h+var_6F0]
 * mov     edx, 28h ; '('
 * mov     rax, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rbx, 8
 * add     rcx, 8
 * sub     [rbp+0A70h+var_A28], r12
 * jnz     short loc_140B0ECAA
 * test    edx, edx
 * jz      loc_140B0EE75
 * mov     al, [rbx]
 * add     rbx, r12
 * mov     [rcx], al
 * add     rcx, r12
 * mov     eax, 0FFFFFFFFh
 * add     edx, eax
 * jnz     short loc_140B0ECC9
 * jmp     loc_140B0EE75
 * mov     rdi, [r11+998h]
 * mov     rax, [r11+6A0h]
 * mov     rcx, [rdi+rax]
 * test    rcx, rcx
 * jz      loc_140B0ED8E
 * mov     r12d, 1
 * cmp     [rbx], r13d
 * jnz     short loc_140B0ED41
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, r11
 * mov     [r11+900h], rax
 * mov     [r11+908h], r13
 * mov     qword ptr [r11+910h], 104h
 * mov     [r11+918h], rcx
 * mov     rcx, r11
 * mov     [rbx], r12d
 * call    $$ba
 * mov     edx, 28h ; '('
 * lea     rcx, [rbp+0A70h+var_6F0]
 * lea     r11d, [rdx-23h]
 * mov     rax, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rbx, 8
 * add     rcx, 8
 * sub     r11, r12
 * jnz     short loc_140B0ED51
 * mov     r11, [rbp+0A70h+arg_0]
 * test    edx, edx
 * jz      short loc_140B0ED8E
 * mov     r11d, 0FFFFFFFFh
 * mov     al, [rbx]
 * add     rbx, r12
 * mov     [rcx], al
 * add     rcx, r12
 * add     edx, r11d
 * jnz     short loc_140B0ED78
 * mov     r11, [rbp+0A70h+arg_0]
 * lock or [rsp+0B70h+var_B70], r13d
 * mov     rax, [r11+6A0h]
 * mov     [rdi+rax], rsi
 * jmp     loc_140B0EE7C
 * mov     rax, [r11+7C0h]
 * mov     [rax+80h], r9
 * jmp     loc_140B0EE7C
 * mov     rcx, [r11+7C0h]
 * mov     rax, [r11+638h]
 * mov     [rcx+rax], r9
 * jmp     loc_140B0EE7C
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rbp+0A70h+var_3B0], rdx
 * xor     rcx, rax
 * mov     rax, 0ABCC77118461CEFDh
 * mul     rcx
 * shr     rdx, 1Ah
 * imul    rax, rdx, 5F5E100h
 * sub     rcx, rax
 * sub     rdi, rcx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     [rsp+0B70h+BugCheckParameter4], r9
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mov     rcx, r12
 * mul     rdx
 * mov     r8, rdx
 * mov     [rbp+0A70h+var_3A8], rdx
 * xor     r8, rax
 * mov     rax, 346DC5D63886594Bh
 * mul     r8
 * shr     rdx, 0Bh
 * imul    rax, rdx, 2710h
 * mov     rdx, rdi
 * sub     r8, rax
 * mov     rax, [r11+1D8h]
 * mov     r9d, r8d
 * xor     r8d, r8d
 * call    KeGuardDispatchICall
 * mov     r11, [rbp+0A70h+arg_0]
 * mov     ecx, 8000h
 * cmp     [rbp+0A70h+var_6F0], r13d
 * jz      loc_140B0F048
 * mov     r8d, [r11+990h]
 * test    ecx, r8d
 * jnz     loc_140B0F048
 * mov     r12, [rbp+0A70h+var_6D8]
 * mov     r13, [rbp+0A70h+var_6D0]
 * mov     rbx, [rbp+0A70h+var_6E0]
 * mov     rdi, [rbp+0A70h+var_6E8]
 * mov     [rbp+0A70h+arg_8], r12
 * mov     [rbp+0A70h+var_A28], r13
 * mov     [rbp+0A70h+var_A78], rbx
 * mov     [rbp+0A70h+var_AC0], rdi
 * mov     rax, cr8
 * mov     r9d, 2
 * cmp     al, r9b
 * jnb     short loc_140B0EEEB
 * mov     rax, cr8
 * mov     cr8, r9
 * mov     r8d, [r11+990h]
 * mov     rdx, gs:20h
 * xor     r10d, r10d
 * mov     rcx, gs:20h
 * mov     rax, [r11+640h]
 * mov     rsi, [rdx+rax]
 * mov     rax, [r11+650h]
 * mov     r14, [rcx+rax]
 * mov     rax, [r11+648h]
 * mov     [rsp+0B70h+var_AF8], r14
 * cmp     [rdx+rax], r10b
 * jz      short loc_140B0EF47
 * lea     rax, [rbp+0A70h+var_8C8]
 * cmp     rax, rsi
 * ja      short loc_140B0EF47
 * lea     rax, [rsi-6000h]
 * lea     rcx, [rbp+0A70h+var_8C8]
 * cmp     rcx, rax
 * jnb     short loc_140B0EF52
 * mov     rax, [r11+680h]
 * mov     rsi, [r14+rax]
 * bt      r8d, 1Bh
 * jb      loc_140B0F402
 * mov     r15, cr0
 * mov     rax, r15
 * btr     rax, 10h
 * mov     cr0, rax
 * mov     r9d, [r11+0AA0h]
 * lea     rdx, [r11+0AA8h]
 * shl     r9, 4
 * xor     eax, eax
 * add     r9, rdx
 * mov     r8, r9
 * cmp     [r11+0AA4h], eax
 * jbe     short loc_140B0EFDD
 * lea     r12d, [rax+1]
 * lea     r13d, [rax+10h]
 * mov     rcx, [r8]
 * mov     rax, [r8+8]
 * mov     [rcx], rax
 * mov     rcx, cr4
 * test    rcx, 20080h
 * jz      short loc_140B0EFBD
 * mov     rax, rcx
 * btc     rax, 7
 * mov     cr4, rax
 * mov     cr4, rcx
 * jmp     short loc_140B0EFC3
 * mov     rax, cr3
 * mov     cr3, rax
 * add     r8, r13
 * add     r10d, r12d
 * cmp     r10d, [r11+0AA4h]
 * jb      short loc_140B0EF97
 * mov     r12, [rbp+0A70h+arg_8]
 * mov     r13, [rbp+0A70h+var_A28]
 * cmp     rdx, r9
 * jnb     loc_140B0F3ED
 * mov     r13d, 1
 * mov     r14d, 0FFFFFFFFh
 * mov     edi, [rdx+8]
 * mov     rcx, r8
 * mov     r10, [rdx]
 * mov     r11d, edi
 * cmp     edi, 8
 * jb      short loc_140B0F020
 * mov     ebx, edi
 * shr     rbx, 3
 * mov     rax, [rcx]
 * add     r11d, 0FFFFFFF8h
 * mov     [r10], rax
 * add     rcx, 8
 * add     r10, 8
 * sub     rbx, r13
 * jnz     short loc_140B0F009
 * test    r11d, r11d
 * jz      short loc_140B0F036
 * sub     r10, rcx
 * mov     al, [rcx]
 * mov     [r10+rcx], al
 * add     rcx, r13
 * add     r11d, r14d
 * jnz     short loc_140B0F028
 * add     r8, rdi
 * add     rdx, 10h
 * cmp     rdx, r9
 * jnb     loc_140B0F3CE
 * jmp     short loc_140B0EFF2
 * test    dword ptr [r11+990h], 40000000h
 * jnz     short loc_140B0F09F
 * cmp     [rbp+0A70h+var_AE0], r13d
 * jz      short loc_140B0F09F
 * mov     ecx, [r11+924h]
 * sub     ecx, 1
 * jz      short loc_140B0F079
 * mov     eax, 2
 * cmp     ecx, eax
 * jnz     short loc_140B0F09F
 * mov     rax, [r11+368h]
 * jmp     short loc_140B0F098
 * add     qword ptr [r11+7C8h], 0FFFFFFFFFFFFFFF8h
 * mov     rax, [r11+7C8h]
 * mov     ecx, [rax]
 * mov     [r11+7D0h], ecx
 * mov     rax, [r11+228h]
 * mov     [r11+0F8h], rax
 * mov     rax, r11
 * add     rsp, 0B38h
 * pop     r15
 * pop     r14
 * pop     r13
 * pop     r12
 * pop     rdi
 * pop     rsi
 * pop     rbx
 * pop     rbp
 * retn
 * mov     r9d, 5; BugCheckParameter3
 * mov     [rbp+0A70h+var_958], 13Dh
 * mov     ecx, [rbp+0A70h+var_958]
 * mov     r8, rbx; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+0B70h+BugCheckParameter4], rax; BugCheckParameter4
 * lea     edx, [r9+5]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     [rbp+0A70h+var_954], 13Dh
 * mov     r9d, 7; BugCheckParameter3
 * mov     ecx, [rbp+0A70h+var_954]
 * mov     r8, r12; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     rdx, r15; BugCheckParameter1
 * mov     [rsp+0B70h+BugCheckParameter4], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rbp+0A70h+var_948], 13Dh
 * mov     ecx, [rbp+0A70h+var_948]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+0B70h+BugCheckParameter4], rax; BugCheckParameter4
 * lea     edx, [r9+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     [rbp+0A70h+var_91C], 13Dh
 * mov     r9, r15; BugCheckParameter3
 * mov     ecx, [rbp+0A70h+var_91C]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     edx, 0Ah; BugCheckParameter1
 * mov     [rsp+0B70h+BugCheckParameter4], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, edx; BugCheckParameter3
 * mov     r8, r14; BugCheckParameter2
 * mov     [rbp+0A70h+var_918], 13Dh
 * mov     edx, 0Ah; BugCheckParameter1
 * mov     ecx, [rbp+0A70h+var_918]
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+0B70h+BugCheckParameter4], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, edx; BugCheckParameter3
 * mov     edx, 0Ah; BugCheckParameter1
 * mov     [rbp+0A70h+var_974], 13Dh
 * mov     ecx, [rbp+0A70h+var_974]
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+0B70h+BugCheckParameter4], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, 2; BugCheckParameter3
 * mov     [rbp+0A70h+var_988], 13Dh
 * mov     ecx, [rbp+0A70h+var_988]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+0B70h+BugCheckParameter4], rax; BugCheckParameter4
 * lea     edx, [r9+8]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 3; BugCheckParameter3
 * mov     [rsp+0B70h+BugCheckParameter4], rdx; BugCheckParameter4
 * mov     [rbp+0A70h+var_984], 13Dh
 * mov     r8, r14; BugCheckParameter2
 * mov     ecx, [rbp+0A70h+var_984]
 * ror     ecx, 0A0h; BugCheckCode
 * lea     edx, [r9+7]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r8, [rbp+0A70h+var_AF0]; BugCheckParameter2
 * mov     r9d, 6; BugCheckParameter3
 * mov     [rbp+0A70h+var_980], 13Dh
 * mov     ecx, [rbp+0A70h+var_980]
 * ror     ecx, 0A0h; BugCheckCode
 * lea     edx, [r9+4]; BugCheckParameter1
 * mov     [rsp+0B70h+BugCheckParameter4], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rbp+0A70h+var_AC0]; BugCheckParameter2
 * mov     r9d, 5; BugCheckParameter3
 * mov     [rbp+0A70h+var_97C], 13Dh
 * mov     ecx, [rbp+0A70h+var_97C]
 * ror     ecx, 0A0h; BugCheckCode
 * lea     edx, [r9+5]; BugCheckParameter1
 * mov     [rsp+0B70h+BugCheckParameter4], r11; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, 5; BugCheckParameter3
 * mov     [rbp+0A70h+var_978], 13Dh
 * mov     ecx, [rbp+0A70h+var_978]
 * mov     r8, r13; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+0B70h+BugCheckParameter4], r11; BugCheckParameter4
 * lea     edx, [r9+5]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     [rbp+0A70h+var_920], 13Dh
 * mov     r9d, 7; BugCheckParameter3
 * mov     ecx, [rbp+0A70h+var_920]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     rdx, r15; BugCheckParameter1
 * mov     [rsp+0B70h+BugCheckParameter4], r11; BugCheckParameter4
 * call    KeBugCheckEx
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rbp+0A70h+var_96C], 13Dh
 * mov     ecx, [rbp+0A70h+var_96C]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+0B70h+BugCheckParameter4], r11; BugCheckParameter4
 * lea     edx, [r9+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 3; BugCheckParameter3
 * mov     [rbp+0A70h+var_924], 13Dh
 * mov     ecx, [rbp+0A70h+var_924]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+0B70h+BugCheckParameter4], r11; BugCheckParameter4
 * lea     edx, [r9+7]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     [rbp+0A70h+var_968], 13Dh
 * mov     r8, r14; BugCheckParameter2
 * mov     ecx, [rbp+0A70h+var_968]
 * mov     edx, 0Ah; BugCheckParameter1
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+0B70h+BugCheckParameter4], r11; BugCheckParameter4
 * call    KeBugCheckEx
 * xor     eax, eax
 * mov     r9d, edx; BugCheckParameter3
 * mov     [rbp+0A70h+var_964], 13Dh
 * mov     r8, r14; BugCheckParameter2
 * mov     ecx, [rbp+0A70h+var_964]
 * ror     ecx, 0A0h; BugCheckCode
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * mov     [rsp+0B70h+BugCheckParameter4], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * xor     eax, eax
 * mov     r9d, edx; BugCheckParameter3
 * mov     [rbp+0A70h+var_960], 13Dh
 * mov     ecx, [rbp+0A70h+var_960]
 * ror     ecx, 0A0h; BugCheckCode
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * mov     [rsp+0B70h+BugCheckParameter4], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, 2; BugCheckParameter3
 * mov     [rbp+0A70h+var_95C], 13Dh
 * mov     ecx, [rbp+0A70h+var_95C]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+0B70h+BugCheckParameter4], r11; BugCheckParameter4
 * lea     edx, [r9+8]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r8, [rbp+0A70h+var_AC8]; BugCheckParameter2
 * mov     r9d, 6; BugCheckParameter3
 * mov     [rbp+0A70h+var_928], 13Dh
 * mov     ecx, [rbp+0A70h+var_928]
 * ror     ecx, 0A0h; BugCheckCode
 * lea     edx, [r9+4]; BugCheckParameter1
 * mov     [rsp+0B70h+BugCheckParameter4], r10; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r14, [rsp+0B70h+var_AF8]
 * mov     r12, [rbp+0A70h+arg_8]
 * mov     r13, [rbp+0A70h+var_A28]
 * mov     rbx, [rbp+0A70h+var_A78]
 * mov     rdi, [rbp+0A70h+var_AC0]
 * mov     r11, [rbp+0A70h+arg_0]
 * mov     rax, [r11+218h]
 * mov     byte ptr [rax], 0C3h
 * mov     cr0, r15
 * xor     r10d, r10d
 * lea     r9d, [r10+2]
 * mov     ecx, [r11+928h]
 * test    ecx, ecx
 * jz      loc_140B0F4F1
 * mov     rax, cr8
 * cmp     al, r9b
 * jnb     short loc_140B0F429
 * mov     rax, cr8
 * mov     cr8, r9
 * mov     ecx, [r11+928h]
 * test    ecx, ecx
 * jz      loc_140B0F4F1
 * sub     ecx, 1
 * jz      loc_140B0F4E4
 * sub     ecx, 1
 * jz      loc_140B0F4DB
 * sub     ecx, 1
 * jz      loc_140B0F4D2
 * sub     ecx, 1
 * jz      short loc_140B0F496
 * cmp     ecx, 1
 * jz      short loc_140B0F46F
 * mov     rax, [r11+5B0h]
 * mov     ecx, 1
 * lock or [rax+340h], rcx
 * jmp     loc_140B0F4F1
 * mov     rcx, gs:20h
 * mov     rax, [r11+650h]
 * mov     edx, [r11+990h]
 * shr     edx, 0Ah
 * and     edx, 1Fh
 * mov     rcx, [rax+rcx]
 * lock bts [rcx], edx
 * jmp     short loc_140B0F4F1
 * mov     rcx, gs:20h
 * mov     rax, [r11+650h]
 * mov     r8d, [r11+990h]
 * shr     r8d, 0Ah
 * and     r8d, 1Fh
 * mov     rcx, [rax+rcx]
 * add     rcx, [r11+6B0h]
 * mov     rax, [r11+690h]
 * mov     rdx, [rcx+rax]
 * lock bts [rdx], r8d
 * jmp     short loc_140B0F4F1
 * mov     rax, [r11+558h]
 * jmp     short loc_140B0F4EB
 * mov     rax, [r11+550h]
 * jmp     short loc_140B0F4EB
 * mov     rax, [r11+540h]
 * lock bts qword ptr [rax], 0
 * mov     rax, [r11+698h]
 * mov     [r14+rax], r10
 * mov     rax, [r11+6A8h]
 * mov     [r14+rax], r10
 * mov     rcx, [r11+158h]; Target
 * call    KeGuardCheckICall
 * mov     rax, [rbp+0A70h+arg_0]
 * mov     r9, r13
 * mov     [rsp+0B70h+var_B40], rsi
 * mov     r8, rbx
 * mov     rdx, rdi
 * mov     ecx, 109h
 * mov     rax, [rax+158h]
 * mov     [rsp+0B70h+var_B48], rax
 * mov     [rsp+0B70h+BugCheckParameter4], r12
 * call    SdbpCheckDll
 */
