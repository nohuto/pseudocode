/*
 * XREFs of GetData
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

/*
 * Hex-Rays decompilation failed for GetData
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * push    rbx
 * sub     rsp, 50h
 * mov     rax, cs:gpxsGlobals
 * lea     rdx, [rsp+58h+arg_8]
 * xor     ebx, ebx
 * mov     [rsp+58h+arg_8], rbx
 * mov     ecx, [rax+20h]
 * call    cs:__imp_PsTlsGetValue
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jns     short loc_1C012755C
 * mov     [rsp+58h+arg_0], 20000h
 * lea     rcx, aIxptelassert; "IXPTelAssert"
 * mov     edx, [rsp+58h+arg_0]
 * mov     r8d, 895h
 * call    MicrosoftTelemetryAssertTriggeredArgsKM
 * jmp     short loc_1C0127574
 * cmp     [rsp+58h+arg_8], rbx
 * jnz     short loc_1C01275D5
 * call    cs:__imp_PsGetCurrentThreadWin32Thread
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      short loc_1C01275D5
 * mov     eax, cs:gdwExtraInstrumentations
 * xor     r9d, r9d; BugCheckParameter3
 * test    al, 1
 * jz      short loc_1C012759F
 * xor     r8d, r8d; BugCheckParameter2
 * mov     [rsp+58h+BugCheckParameter4], rbx; BugCheckParameter4
 * lea     edx, [r9+2Ch]; BugCheckParameter1
 * mov     ecx, 164h; BugCheckCode
 * call    cs:__imp_KeBugCheckEx
 * mov     [rsp+58h+var_18], ebx
 * lea     rcx, aNtuser; "NTUSER"
 * mov     [rsp+58h+var_20], rbx
 * mov     edx, 190h
 * mov     [rsp+58h+var_28], rbx
 * mov     r8d, 2Ch ; ','
 * mov     [rsp+58h+var_30], rbx
 * mov     [rsp+58h+BugCheckParameter4], rbx
 * call    cs:__imp_DbgkWerCaptureLiveKernelDump
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rsp+58h+arg_8]
 * add     rsp, 50h
 * pop     rbx
 * retn
 */
