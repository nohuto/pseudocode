/*
 * XREFs of sub_140B1B730
 * Callers:
 *     sub_140B36090
 * Callees:
 *     $$ba
 *     ExAllocatePool2
 *     ExAllocateTimer
 *     ExFreePool
 *     ExGenRandom
 *     ExProtectPool
 *     ExQueryPoolBlockSize
 *     ExSetTimer
 *     HvlIsHypercallOverlayLocked
 *     HvlIsHypervisorPresent
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KeComputeParallelSha256StateSize
 *     KeGetPrcb
 *     KeGuardCheckICall
 *     KeGuardDispatchICall
 *     KeInitializeEvent
 *     KeInitializeTimer
 *     KeKvaShadowingActive
 *     KeReleaseSpinLock
 *     KeSetEvent
 *     KiAreCodePatchesAllowed
 *     KiConnectSwInterrupt
 *     KiGetGdtIdt
 *     KiGetHalExtensionList
 *     KiGetHalExtensionModuleFromLinks
 *     KiGetLoadOptions
 *     KiIsKernelCfgActive
 *     KiSwInterruptPresent
 *     LdrResFindResource
 *     memmove
 *     memset
 *     MiIsRetpolineEnabled
 *     MmGetPhysicalAddress
 *     MmImageSectionPagable
 *     MmQueryApiSetSchema
 *     MmSetPageProtection
 *     MmStrongCodeGuaranteesEnforced
 *     PsEnumProcessThreads
 *     RtlCaptureImageExceptionValues
 *     RtlDecompressBufferEx
 *     RtlEqualUnicodeString
 *     RtlGetCompressionWorkSpaceSize
 *     RtlGetEnabledExtendedFeatures
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeader
 *     RtlLookupFunctionEntry
 *     RtlLookupFunctionTable
 *     RtlpConvertFunctionEntry
 *     RtlPcToFileHeader
 *     RtlpSameFunction
 *     RtlSectionTableFromVirtualAddress
 *     SdbpCheckDll
 *     SeMinTcbLowering
 *     strstr
 *     sub_1403F4CBC
 *     sub_140B0F7A8
 *     sub_140B11838
 *     sub_140B13020
 *     sub_140B140E0
 *     sub_140B1A070
 *     sub_140B360C4
 *     sub_140B36784
 *     sub_140B36828
 */

/*
 * Hex-Rays decompilation failed for sub_140B1B730
 * Reason: too big function
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp+arg_18], r9
 * mov     [rsp+arg_10], r8d
 * mov     [rsp+arg_0], ecx
 * push    rbx
 * push    rsi
 * push    rdi
 * push    r12
 * push    r13
 * push    r14
 * push    r15
 * sub     rsp, 2260h
 * mov     rax, r9
 * mov     esi, edx
 * cli
 * xor     ecx, ecx
 * cmp     byte ptr cs:KdDebuggerNotPresent, cl
 * jnz     short loc_140B1B762
 * jmp     short loc_140B1B760
 * sti
 * mov     r15d, 5
 * mov     [rsp+2298h+var_1C70], r15
 * lea     edx, [r15+24h]
 * lea     r13d, [r15-1]
 * test    rax, rax
 * jnz     short loc_140B1B795
 * lea     eax, [rsi-3]
 * test    eax, 0FFFFFFFDh
 * jnz     short loc_140B1B78C
 * xor     eax, eax
 * mov     esi, eax
 * mov     eax, dword ptr [rsp+2298h+arg_20]
 * jmp     short loc_140B1B7AD
 * cmp     esi, r15d
 * ja      short loc_140B1B79F
 * bt      edx, esi
 * jb      short loc_140B1B7A3
 * xor     eax, eax
 * mov     esi, eax
 * mov     eax, dword ptr [rsp+2298h+arg_20]
 * or      eax, r13d
 * mov     dword ptr [rsp+2298h+var_1F00], eax
 * cmp     esi, 7
 * jz      short loc_140B1B80C
 * call    KiAreCodePatchesAllowed
 * test    eax, eax
 * jz      short loc_140B1B80C
 * call    KiSwInterruptPresent
 * test    eax, eax
 * js      short loc_140B1B80C
 * call    sub_140B36828
 * test    eax, eax
 * jz      short loc_140B1B80C
 * call    KiGetLoadOptions
 * lea     rdx, aDisableIntegri; "DISABLE_INTEGRITY_CHECKS"
 * mov     rcx, rax; Str
 * mov     rbx, rax
 * call    strstr
 * test    rax, rax
 * jnz     short loc_140B1B80C
 * lea     rdx, aTestsigning; "TESTSIGNING"
 * mov     rcx, rbx; Str
 * call    strstr
 * test    rax, rax
 * jnz     short loc_140B1B80C
 * mov     al, 1
 * jmp     loc_140B36074
 * mov     eax, cs:$$29
 * bt      eax, esi
 * mov     eax, 0
 * cmovb   esi, eax
 * mov     [rsp+2298h+arg_8], esi
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B1B82F
 * jmp     short loc_140B1B82D
 * sti
 * mov     r9, cs:KiInitData; BugCheckParameter3
 * mov     edi, 0Ch
 * cmp     r9, rdi
 * jnz     loc_140B35531
 * lea     rcx, __ts_88
 * lea     rbx, __ts_z
 * lea     rdx, __ps_0
 * lea     r8, __ps_z
 * cmp     rcx, rbx
 * jz      short loc_140B1B872
 * add     eax, [rcx]
 * add     rcx, r13
 * cmp     rcx, rbx
 * jnz     short loc_140B1B866
 * jmp     short loc_140B1B877
 * cmp     rdx, r8
 * jz      short loc_140B1B88D
 * xor     ecx, ecx
 * mov     ebx, ecx
 * add     ebx, [rdx]
 * add     rdx, r13
 * cmp     rdx, r8
 * jnz     short loc_140B1B87B
 * cmp     eax, ebx
 * jnz     loc_140B35558
 * xor     eax, eax
 * lea     r14, cs:140000000h
 * cmp     cs:$$28, rax
 * mov     edi, 6
 * jnz     loc_140B1C1F0
 * mov     [rsp+2298h+Flags], eax; Flags
 * lea     r8, Name; "FUNCTIONEXTENTLIST"
 * mov     [rsp+2298h+CultureNameLength], rax; CultureNameLength
 * lea     edx, [rdi+4]; Type
 * mov     [rsp+2298h+CultureName], rax; CultureName
 * xor     r9d, r9d; Language
 * lea     rax, [rsp+2298h+var_1C60]
 * mov     [rsp+2298h+var_1250], r14
 * mov     [rsp+2298h+ResourceLength], rax; ResourceLength
 * mov     rcx, r14; DllHandle
 * lea     rax, [rsp+2298h+var_1C58]
 * mov     [rsp+2298h+ResourceBuffer], rax; ResourceBuffer
 * call    LdrResFindResource
 * xor     ebx, ebx
 * lea     r12d, [rdi-5]
 * test    eax, eax
 * js      loc_140B1B9A2
 * mov     rcx, [rsp+2298h+var_1C60]
 * mov     edx, 0FFFFFFF7h
 * lea     rax, [rcx-8]
 * cmp     rax, rdx
 * ja      loc_140B1B9A2
 * mov     [rsp+2298h+FinalUncompressedSize], ecx
 * mov     rcx, r14; BaseOfImage
 * call    RtlImageNtHeader
 * test    rax, rax
 * jz      short loc_140B1B9A2
 * lea     r8d, [rdi-3]; DirectoryEntry
 * mov     dl, r12b; MappedAsImage
 * lea     r9, [rsp+2298h+Size]; Size
 * mov     rcx, r14; BaseOfImage
 * call    RtlImageDirectoryEntryToData
 * mov     r12, rax
 * xor     eax, eax
 * test    r12, r12
 * jnz     short loc_140B1B950
 * lea     r12d, [rdi-5]
 * jmp     short loc_140B1B9A4
 * mov     rcx, [rsp+2298h+var_1C58]
 * mov     rsi, rax
 * mov     r14d, 0C0000001h
 * mov     edx, [rcx]
 * sub     edx, 45585443h
 * jz      short loc_140B1B979
 * cmp     edx, 9
 * jz      loc_140B1BEF0
 * jmp     loc_140B1BC57
 * mov     ecx, r13d; CompressionFormatAndEngine
 * lea     r8, [rsp+2298h+CompressFragmentWorkSpaceSize]; CompressFragmentWorkSpaceSize
 * lea     rdx, [rsp+2298h+CompressBufferWorkSpaceSize]; CompressBufferWorkSpaceSize
 * call    RtlGetCompressionWorkSpaceSize
 * test    eax, eax
 * jns     short loc_140B1B9F5
 * mov     esi, [rsp+2298h+arg_8]
 * mov     r12d, 1
 * xor     eax, eax
 * mov     [rsp+2298h+var_1248], rbx
 * lea     rdx, [rsp+2298h+var_1250]
 * mov     ebx, 18h
 * lea     rcx, $$28
 * lea     edi, [rbx-15h]
 * mov     rax, [rdx]
 * add     ebx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rdx, 8
 * add     rcx, 8
 * sub     rdi, r12
 * jnz     short loc_140B1B9C3
 * test    ebx, ebx
 * jz      loc_140B1C234
 * mov     al, [rdx]
 * add     rdx, r12
 * mov     [rcx], al
 * add     rcx, r12
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140B1B9E1
 * jmp     loc_140B1C234
 * mov     rax, [rsp+2298h+var_1C58]
 * mov     r15d, [rax+4]
 * cmp     r15d, 8
 * jb      loc_140B35583
 * rdtsc
 * shl     rdx, 20h
 * mov     r8, 7010008004002001h
 * or      rax, rdx
 * mov     ebx, 5
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_18B0], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * cmp     ecx, ebx
 * ja      loc_140B1BB1A
 * jz      loc_140B1BB00
 * test    ecx, ecx
 * jz      short loc_140B1BAE6
 * sub     ecx, 1
 * jz      short loc_140B1BACD
 * sub     ecx, 1
 * jz      short loc_140B1BAB3
 * cmp     ecx, 1
 * jz      short loc_140B1BA96
 * mov     [rsp+2298h+var_1D2C], 67076494h
 * mov     edi, [rsp+2298h+var_1D2C]
 * rol     edi, 4
 * jmp     loc_140B1BC30
 * mov     [rsp+2298h+var_1D20], 0A8223938h
 * mov     edi, [rsp+2298h+var_1D20]
 * xor     edi, 3
 * ror     edi, 0Fh
 * jmp     loc_140B1BC30
 * mov     [rsp+2298h+var_1D1C], 85B5910Dh
 * mov     edi, [rsp+2298h+var_1D1C]
 * ror     edi, 2
 * jmp     loc_140B1BC30
 * mov     [rsp+2298h+var_1D18], 0B2AD31A1h
 * mov     edi, [rsp+2298h+var_1D18]
 * rol     edi, 1
 * jmp     loc_140B1BC30
 * mov     [rsp+2298h+var_1D14], 0D098D0D8h
 * mov     edi, [rsp+2298h+var_1D14]
 * ror     edi, 6
 * jmp     loc_140B1BC30
 * mov     [rsp+2298h+var_1D10], 288C49EDh
 * mov     edi, [rsp+2298h+var_1D10]
 * ror     edi, 5
 * jmp     loc_140B1BC30
 * sub     ecx, edi
 * jz      loc_140B1BC19
 * sub     ecx, 1
 * jz      loc_140B1BC02
 * sub     ecx, 1
 * jz      loc_140B1BBEB
 * cmp     ecx, 1
 * jz      loc_140B1BBD1
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mov     r8d, 4EC4EC4Fh
 * mul     rdx
 * mov     rdi, rax
 * mov     [rsp+2298h+var_18A8], rdx
 * xor     edi, edx
 * mov     eax, r8d
 * mul     edi
 * mov     ebx, edi
 * mov     eax, r8d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     edi, 5
 * mul     edi
 * sub     ebx, ecx
 * mov     ecx, edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * shl     ebx, 8
 * imul    eax, edx, 1Ah
 * shr     edi, 5
 * sub     ecx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * mov     ebx, edi
 * imul    eax, edx, 1Ah
 * shr     edi, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ebx, 61h ; 'a'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ebx
 * mov     ebx, 5
 * jmp     short loc_140B1BC30
 * mov     [rsp+2298h+var_1D0C], 0B0869E85h
 * mov     edi, [rsp+2298h+var_1D0C]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140B1BC30
 * mov     [rsp+2298h+var_21A0], 64664142h
 * mov     edi, [rsp+2298h+var_21A0]
 * ror     edi, 8
 * jmp     short loc_140B1BC30
 * mov     [rsp+2298h+var_219C], 82C6A6D8h
 * mov     edi, [rsp+2298h+var_219C]
 * rol     edi, 7
 * jmp     short loc_140B1BC30
 * mov     [rsp+2298h+var_2198], 4E574672h
 * mov     eax, [rsp+2298h+var_2198]
 * xor     edi, eax
 * ror     edi, 18h
 * mov     edx, [rsp+2298h+CompressBufferWorkSpaceSize]; NumberOfBytes
 * mov     r8d, edi; Tag
 * mov     ecx, 42h ; 'B'; Flags
 * call    ExAllocatePool2
 * mov     rsi, rax
 * xor     eax, eax
 * test    rsi, rsi
 * jnz     short loc_140B1BC69
 * mov     rbx, rax
 * mov     r15d, 5
 * mov     esi, [rsp+2298h+arg_8]
 * mov     r12d, 1
 * jmp     loc_140B1B9A4
 * rdtsc
 * shl     rdx, 20h
 * mov     rdi, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1898], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * cmp     ecx, ebx
 * ja      loc_140B1BD73
 * jz      loc_140B1BD59
 * test    ecx, ecx
 * jz      short loc_140B1BD3F
 * sub     ecx, 1
 * jz      short loc_140B1BD26
 * sub     ecx, 1
 * jz      short loc_140B1BD0C
 * cmp     ecx, 1
 * jz      short loc_140B1BCEF
 * mov     [rsp+2298h+var_2194], 67076494h
 * mov     edi, [rsp+2298h+var_2194]
 * rol     edi, 4
 * jmp     loc_140B1BE89
 * mov     [rsp+2298h+var_2190], 0A8223938h
 * mov     edi, [rsp+2298h+var_2190]
 * xor     edi, 3
 * ror     edi, 0Fh
 * jmp     loc_140B1BE89
 * mov     [rsp+2298h+var_218C], 85B5910Dh
 * mov     edi, [rsp+2298h+var_218C]
 * ror     edi, 2
 * jmp     loc_140B1BE89
 * mov     [rsp+2298h+var_2188], 0B2AD31A1h
 * mov     edi, [rsp+2298h+var_2188]
 * rol     edi, 1
 * jmp     loc_140B1BE89
 * mov     [rsp+2298h+var_2184], 0D098D0D8h
 * mov     edi, [rsp+2298h+var_2184]
 * ror     edi, 6
 * jmp     loc_140B1BE89
 * mov     [rsp+2298h+var_2180], 288C49EDh
 * mov     edi, [rsp+2298h+var_2180]
 * ror     edi, 5
 * jmp     loc_140B1BE89
 * mov     edx, 6
 * sub     ecx, edx
 * jz      loc_140B1BE72
 * sub     ecx, 1
 * jz      loc_140B1BE5B
 * sub     ecx, 1
 * jz      loc_140B1BE44
 * cmp     ecx, 1
 * jz      loc_140B1BE2A
 * rdtsc
 * shl     rdx, 20h
 * mov     r8d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * mov     rax, rdi
 * ror     rcx, 3
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rax
 * mov     [rsp+2298h+var_1890], rdx
 * xor     edi, edx
 * mov     eax, r8d
 * mul     edi
 * mov     ebx, edi
 * mov     eax, r8d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     edi, 5
 * mul     edi
 * sub     ebx, ecx
 * mov     ecx, edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * shr     edi, 5
 * sub     ecx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, edi
 * shr     edi, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ebx
 * jmp     short loc_140B1BE89
 * mov     [rsp+2298h+var_217C], 0B0869E85h
 * mov     edi, [rsp+2298h+var_217C]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140B1BE89
 * mov     [rsp+2298h+var_2178], 64664142h
 * mov     edi, [rsp+2298h+var_2178]
 * ror     edi, 8
 * jmp     short loc_140B1BE89
 * mov     [rsp+2298h+var_2174], 82C6A6D8h
 * mov     edi, [rsp+2298h+var_2174]
 * rol     edi, 7
 * jmp     short loc_140B1BE89
 * mov     [rsp+2298h+var_2170], 4E574672h
 * mov     edi, [rsp+2298h+var_2170]
 * xor     edi, edx
 * ror     edi, 18h
 * mov     rdx, r15; NumberOfBytes
 * mov     r8d, edi; Tag
 * mov     ecx, 42h ; 'B'; Flags
 * call    ExAllocatePool2
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B1C1C7
 * mov     edx, [rsp+2298h+FinalUncompressedSize]
 * lea     rax, [rsp+2298h+FinalUncompressedSize]
 * mov     r9, [rsp+2298h+var_1C58]
 * add     edx, 0FFFFFFF8h
 * mov     [rsp+2298h+CultureName], rsi; WorkSpace
 * add     r9, 8; CompressedBuffer
 * mov     [rsp+2298h+ResourceLength], rax; FinalUncompressedSize
 * mov     ecx, r13d; CompressionFormat
 * mov     dword ptr [rsp+2298h+ResourceBuffer], edx; CompressedBufferSize
 * mov     r8d, r15d; UncompressedBufferSize
 * mov     rdx, rbx; UncompressedBuffer
 * call    RtlDecompressBufferEx
 * test    eax, eax
 * js      loc_140B355BE
 * mov     edi, 6
 * lea     r15d, [rdi-1]
 * xor     eax, eax
 * test    rbx, rbx
 * jnz     loc_140B1C15A
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1888], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * cmp     ecx, r15d
 * ja      loc_140B1C006
 * jz      loc_140B1BFEC
 * test    ecx, ecx
 * jz      short loc_140B1BFD2
 * sub     ecx, 1
 * jz      short loc_140B1BFB9
 * sub     ecx, 1
 * jz      short loc_140B1BF9F
 * cmp     ecx, 1
 * jz      short loc_140B1BF82
 * mov     [rsp+2298h+var_2168], 67076494h
 * mov     edi, [rsp+2298h+var_2168]
 * rol     edi, 4
 * jmp     loc_140B1C117
 * mov     [rsp+2298h+var_2164], 0A8223938h
 * mov     edi, [rsp+2298h+var_2164]
 * xor     edi, 3
 * ror     edi, 0Fh
 * jmp     loc_140B1C117
 * mov     [rsp+2298h+var_2160], 85B5910Dh
 * mov     edi, [rsp+2298h+var_2160]
 * ror     edi, 2
 * jmp     loc_140B1C117
 * mov     [rsp+2298h+var_215C], 0B2AD31A1h
 * mov     edi, [rsp+2298h+var_215C]
 * rol     edi, 1
 * jmp     loc_140B1C117
 * mov     [rsp+2298h+var_2158], 0D098D0D8h
 * mov     edi, [rsp+2298h+var_2158]
 * ror     edi, 6
 * jmp     loc_140B1C117
 * mov     [rsp+2298h+var_2154], 288C49EDh
 * mov     edi, [rsp+2298h+var_2154]
 * ror     edi, 5
 * jmp     loc_140B1C117
 * sub     ecx, edi
 * jz      loc_140B1C100
 * sub     ecx, 1
 * jz      loc_140B1C0E9
 * sub     ecx, 1
 * jz      loc_140B1C0D2
 * cmp     ecx, 1
 * jz      loc_140B1C0B8
 * rdtsc
 * shl     rdx, 20h
 * mov     r8d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * mov     rax, rbx
 * ror     rcx, 3
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rax
 * mov     [rsp+2298h+var_1880], rdx
 * xor     edi, edx
 * mov     eax, r8d
 * mul     edi
 * mov     ebx, edi
 * mov     eax, r8d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     edi, 5
 * mul     edi
 * sub     ebx, ecx
 * mov     ecx, edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * shr     edi, 5
 * sub     ecx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, edi
 * shr     edi, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ebx
 * jmp     short loc_140B1C117
 * mov     [rsp+2298h+var_2150], 0B0869E85h
 * mov     edi, [rsp+2298h+var_2150]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140B1C117
 * mov     [rsp+2298h+var_214C], 64664142h
 * mov     edi, [rsp+2298h+var_214C]
 * ror     edi, 8
 * jmp     short loc_140B1C117
 * mov     [rsp+2298h+var_2148], 82C6A6D8h
 * mov     edi, [rsp+2298h+var_2148]
 * rol     edi, 7
 * jmp     short loc_140B1C117
 * mov     [rsp+2298h+var_2144], 4E574672h
 * mov     eax, [rsp+2298h+var_2144]
 * xor     edi, eax
 * ror     edi, 18h
 * mov     edx, [rsp+2298h+FinalUncompressedSize]
 * mov     r8d, edi; Tag
 * sub     rdx, r13; NumberOfBytes
 * mov     ecx, 42h ; 'B'; Flags
 * call    ExAllocatePool2
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B1C1C2
 * mov     r8d, [rsp+2298h+FinalUncompressedSize]
 * mov     rcx, rax; void *
 * mov     rdx, [rsp+2298h+var_1C58]
 * sub     r8, r13; Size
 * add     rdx, r13; Src
 * call    memmove
 * xor     eax, eax
 * mov     edi, [rsp+2298h+Size]
 * lea     r8, cs:140000000h
 * mov     ecx, r12d
 * mov     edx, eax
 * sub     ecx, r8d
 * test    edi, edi
 * jz      short loc_140B1C185
 * mov     eax, edx
 * add     edx, r13d
 * shr     rax, 2
 * add     ecx, [r12+rax*4]
 * cmp     edx, edi
 * jb      short loc_140B1C174
 * mov     eax, [rbx+4]
 * cmp     ecx, eax
 * jnz     loc_140B355F4
 * mov     edx, [rbx]
 * cmp     edx, 1FFFFFFFh
 * jnb     loc_140B35627
 * mov     edi, [rsp+2298h+FinalUncompressedSize]
 * lea     rcx, ds:0[rdx*8]
 * cmp     rcx, rdi
 * ja      loc_140B35627
 * xor     eax, eax
 * mov     [rsp+2298h+var_1240], edi
 * mov     r14d, eax
 * test    rsi, rsi
 * jz      short loc_140B1C1CF
 * mov     rcx, rsi; P
 * call    ExFreePool
 * test    rbx, rbx
 * jz      loc_140B1BC51
 * test    r14d, r14d
 * jns     loc_140B1BC51
 * mov     rcx, rbx; P
 * call    ExFreePool
 * xor     eax, eax
 * jmp     loc_140B1BC4E
 * mov     ebx, 18h
 * lea     rcx, $$28
 * lea     rdx, [rsp+2298h+var_1250]
 * lea     edi, [rbx-15h]
 * lea     r12d, [rbx-17h]
 * mov     rax, [rcx]
 * add     ebx, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     rdi, r12
 * jnz     short loc_140B1C20B
 * test    ebx, ebx
 * jz      short loc_140B1C234
 * mov     al, [rcx]
 * add     rcx, r12
 * mov     [rdx], al
 * add     rdx, r12
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140B1C225
 * lea     rbx, FsRtlUninitializeSmallMcb
 * mov     rcx, rbx; PcValue
 * lea     rdx, [rsp+2298h+BaseOfImage]; BaseOfImage
 * call    RtlPcToFileHeader
 * xor     edi, edi
 * test    rax, rax
 * jz      loc_140B35507
 * mov     rcx, [rsp+2298h+BaseOfImage]; BaseOfImage
 * call    RtlImageNtHeader
 * test    rax, rax
 * jz      loc_140B35507
 * mov     rdx, [rsp+2298h+BaseOfImage]; BaseOfImage
 * mov     r8d, ebx
 * sub     r8d, edx; VirtualAddress
 * mov     rcx, rax; NtHeaders
 * call    RtlSectionTableFromVirtualAddress
 * test    rax, rax
 * jz      loc_140B35507
 * mov     ecx, [rax+0Ch]
 * add     rcx, [rsp+2298h+BaseOfImage]
 * mov     edi, [rax+8]
 * sub     ebx, ecx
 * mov     [rsp+2298h+var_2230], rbx
 * mov     [rsp+2298h+Src], rcx
 * mov     dword ptr [rsp+2298h+var_2138], edi
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B1C2B9
 * jmp     short loc_140B1C2B7
 * sti
 * lea     rax, sub_140B141A0
 * sub     eax, ecx
 * lea     rdx, RtlLookupFunctionEntryEx
 * mov     [rsp+2298h+var_2238], rax
 * sub     edx, ecx
 * lea     rax, sub_140B14CB0
 * mov     [rsp+2298h+NtHeaders], rdx
 * sub     eax, ecx
 * mov     [rsp+2298h+var_21F8], rax
 * cmp     edx, 7FFFFFFFh
 * ja      loc_140B35652
 * xor     eax, eax
 * mov     ebx, eax
 * call    MmStrongCodeGuaranteesEnforced
 * test    eax, eax
 * jz      short loc_140B1C30B
 * call    sub_140B36784
 * test    eax, eax
 * cmovnz  ebx, r12d
 * mov     r8, 0CCCCCCCCCCCCCCCDh
 * cmp     esi, 7
 * jnz     loc_140B1C3B6
 * mov     edi, r12d
 * mov     [rsp+2298h+var_2208], r12d
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1CF0], rdx
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 2
 * jnb     loc_140B1C42D
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rax
 * mov     [rsp+2298h+var_1CE8], rdx
 * xor     ecx, edx
 * and     ecx, r12d
 * mov     [rsp+2298h+var_21E8], rcx
 * xor     eax, eax
 * jmp     loc_140B1C436
 * mov     [rsp+2298h+var_2208], ebx
 * mov     edi, ebx
 * cmp     esi, 3
 * jnz     loc_140B1C329
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     [rsp+2298h+var_2208], ebx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1CF8], rdx
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, r15
 * jnb     loc_140B1C329
 * mov     dword ptr [rsp+2298h+var_21E8], esi
 * mov     [rsp+2298h+var_2208], ebx
 * jmp     short loc_140B1C3AF
 * xor     eax, eax
 * mov     dword ptr [rsp+2298h+var_21E8], eax
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B1C441
 * jmp     short loc_140B1C43F
 * sti
 * test    edi, edi
 * jz      short loc_140B1C462
 * mov     dword ptr [rsp+2298h+var_21E8], eax
 * lea     eax, [rsi-3]
 * cmp     eax, r12d
 * mov     eax, 0
 * cmovbe  esi, eax
 * mov     [rsp+2298h+arg_8], esi
 * mov     rax, cs:off_140C019E8
 * xorps   xmm0, xmm0
 * mov     cs:qword_140C00250, rax
 * xor     eax, eax
 * movdqu  xmmword ptr [rsp+2298h+P], xmm0
 * mov     r13d, dword ptr [rsp+2298h+P+8]
 * mov     esi, eax
 * mov     [rsp+2298h+var_1178], rax
 * mov     r15d, eax
 * mov     [rsp+2298h+var_1190], rax
 * mov     [rsp+2298h+var_21D4], eax
 * mov     [rsp+2298h+var_21D0], r13d
 * mov     eax, esi
 * lea     rcx, cs:140000000h
 * lea     r8, [rsp+2298h+var_2130]
 * lea     rdx, [rsp+2298h+ImageBase]
 * mov     r14, rva qword_140C00250[rcx+rax*8]
 * mov     rcx, r14
 * call    RtlLookupFunctionTable
 * mov     rbx, rax
 * mov     [rsp+2298h+var_F90], rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140B1C628
 * mov     rcx, [rsp+2298h+ImageBase]
 * mov     [rsp+2298h+BugCheckParameter2], rax
 * cmp     [rsp+2298h+var_1250], rcx
 * jnz     loc_140B1C5C2
 * mov     rsi, [rsp+2298h+var_1248]
 * lea     rdx, [rsp+2298h+ImageBase]; ImageBase
 * mov     [rsp+2298h+var_F60], rax
 * xor     r8d, r8d; HistoryTable
 * mov     eax, [rsp+2298h+var_1240]
 * mov     rcx, r14; ControlPc
 * mov     [rsp+2298h+var_F58], eax
 * xor     eax, eax
 * mov     [rsp+2298h+var_F54], eax
 * mov     [rsp+2298h+BugCheckParameter2], rsi
 * call    RtlLookupFunctionEntry
 * mov     rdi, rax
 * mov     [rsp+2298h+var_F88], rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      short loc_140B1C5A0
 * mov     ecx, [rsi]
 * mov     r8d, edi
 * sub     r8d, dword ptr [rsp+2298h+ImageBase]
 * mov     ebx, eax
 * sub     ecx, r12d
 * js      short loc_140B1C5A0
 * xor     r11d, r11d
 * lea     edx, [rcx+rbx]
 * mov     eax, r8d
 * sar     edx, 1
 * mov     r9d, edx
 * inc     r9
 * lea     r9, [rsi+r9*8]
 * sub     eax, [r9]
 * jns     short loc_140B1C595
 * test    edx, edx
 * jz      short loc_140B1C5A0
 * lea     ecx, [rdx-1]
 * xor     r11d, r11d
 * jmp     short loc_140B1C59C
 * test    eax, eax
 * jle     short loc_140B1C5AA
 * lea     ebx, [rdx+1]
 * cmp     ecx, ebx
 * jge     short loc_140B1C572
 * mov     rbx, [rsp+2298h+var_F90]
 * jmp     short loc_140B1C5CA
 * mov     rax, [rsp+2298h+var_F60]
 * cmp     ecx, ebx
 * cmovge  rax, r9
 * mov     [rsp+2298h+var_F60], rax
 * jmp     short loc_140B1C5A0
 * mov     rdi, [rsp+2298h+var_F88]
 * mov     ecx, [rsp+2298h+var_2130]
 * lea     r8, [rsp+2298h+var_1CE0]
 * mov     rsi, [rsp+2298h+ImageBase]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * mov     [rsp+2298h+var_F98], r14
 * shr     rdx, 3
 * mov     eax, edx
 * mov     [rsp+2298h+var_2130], eax
 * mov     [rsp+2298h+var_F70], r8
 * mov     [rsp+2298h+var_21C0], rsi
 * lea     rax, [rax+rax*2]
 * lea     rcx, [rbx+rax*4]
 * mov     [rsp+2298h+var_F78], rcx
 * jmp     loc_140B1CC90
 * mov     r8, [rsp+2298h+var_F70]
 * mov     rdi, [rsp+2298h+var_F88]
 * mov     rsi, [rsp+2298h+var_21C0]
 * test    rbx, rbx
 * jz      loc_140B1C776
 * cmp     rbx, [rsp+2298h+var_F78]
 * jz      loc_140B1C776
 * cmp     [rsp+2298h+BugCheckParameter2], rax
 * jz      loc_140B1C724
 * test    rdi, rdi
 * jz      loc_140B1C776
 * cmp     [rsp+2298h+var_F60], rax
 * jnz     short loc_140B1C688
 * mov     [r8], rdi
 * mov     [rsp+2298h+var_F88], rax
 * jmp     loc_140B1C82C
 * mov     rax, [rsp+2298h+var_F60]
 * mov     ecx, [rax+4]
 * test    r12b, cl
 * jz      short loc_140B1C6B7
 * and     ecx, 0FFFFFFFEh
 * mov     eax, ecx
 * add     rax, [rsp+2298h+ImageBase]
 * mov     [r8], rax
 * xor     eax, eax
 * mov     [rsp+2298h+var_F60], rax
 * jmp     loc_140B1C82C
 * mov     edi, [rsp+2298h+var_F54]
 * add     ecx, edi
 * mov     edx, ecx
 * add     rcx, 4
 * cmp     rcx, rdx
 * jb      loc_140B3567F
 * mov     eax, [rsp+2298h+var_F58]
 * cmp     rcx, rax
 * ja      loc_140B3567F
 * mov     rax, [rsp+2298h+BugCheckParameter2]
 * add     edi, 4
 * mov     ebx, [rax+rdx]
 * mov     edx, ebx
 * and     edx, r12d
 * mov     [rsp+2298h+var_F54], edi
 * mov     eax, edx
 * neg     eax
 * mov     eax, ebx
 * sbb     rcx, rcx
 * and     eax, 0FFFFFFFEh
 * and     [rsp+2298h+var_F60], rcx
 * test    edx, edx
 * cmovnz  ebx, eax
 * mov     eax, ebx
 * add     rax, [rsp+2298h+ImageBase]
 * mov     [r8], rax
 * jmp     loc_140B1C82C
 * mov     rdx, [rsp+2298h+ImageBase]
 * mov     rcx, rbx
 * mov     rdi, rbx
 * call    RtlpConvertFunctionEntry
 * mov     r8, [rsp+2298h+var_F98]
 * mov     rcx, rax
 * mov     rdx, [rsp+2298h+ImageBase]
 * call    RtlpSameFunction
 * mov     rbx, [rsp+2298h+var_F90]
 * add     rbx, 0Ch
 * mov     [rsp+2298h+var_F90], rbx
 * test    rax, rax
 * jnz     loc_140B1C821
 * cmp     rbx, [rsp+2298h+var_F78]
 * jnz     short loc_140B1C724
 * mov     esi, [rsp+2298h+var_21D4]
 * add     esi, r12d
 * mov     [rsp+2298h+var_21D4], esi
 * cmp     esi, 0Fh
 * jb      loc_140B1C4AA
 * add     dword ptr [rsp+2298h+var_1178+4], 8
 * lea     r13d, [r15+1]
 * lea     rsi, off_140C019E8
 * mov     [rsp+2298h+var_21B8], r13d
 * and     rsi, 0FFFFFFFFFFFFF000h
 * mov     rax, cs:MmPteBase
 * mov     rcx, rsi
 * lea     rdx, [rsp+2298h+var_1150]
 * shr     rcx, 9
 * mov     rdi, 7FFFFFFFF8h
 * and     rcx, rdi
 * mov     r8d, 4
 * add     rcx, rax
 * mov     ebx, r8d
 * mov     [rdx], rcx
 * mov     rax, cs:MmPteBase
 * shr     rcx, 9
 * lea     rdx, [rdx+8]
 * and     rcx, rdi
 * add     rcx, rax
 * sub     rbx, r12
 * jnz     short loc_140B1C7E1
 * xor     r13d, r13d
 * mov     ebx, r13d
 * lea     edx, [r13+3]
 * mov     edi, edx
 * test    ebx, ebx
 * jz      loc_140B1CC97
 * mov     eax, edx
 * mov     [rsp+rax*8+2298h+var_1150], r13
 * jmp     loc_140B1CCB0
 * mov     rax, [rsp+2298h+var_F70]
 * mov     [rax], rdi
 * mov     rax, [rsp+2298h+var_1CE0]
 * mov     ecx, [rax]
 * mov     edx, [rax+4]
 * sub     edx, ecx
 * add     dword ptr [rsp+2298h+var_1178+4], edx
 * inc     r15d
 * lea     rax, [rsi+rcx]
 * mov     [rsp+2298h+var_21B8], r15d
 * mov     r14, rax
 * mov     ecx, edx
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rcx, rax
 * mov     [rsp+2298h+var_21B0], rcx
 * mov     rax, cs:MmPteBase
 * mov     rcx, r14
 * lea     rdx, [rsp+2298h+var_1170]
 * shr     rcx, 9
 * mov     rdi, 7FFFFFFFF8h
 * and     rcx, rdi
 * mov     ebx, 4
 * add     rcx, rax
 * mov     [rdx], rcx
 * mov     rax, cs:MmPteBase
 * shr     rcx, 9
 * lea     rdx, [rdx+8]
 * and     rcx, rdi
 * add     rcx, rax
 * sub     rbx, r12
 * jnz     short loc_140B1C893
 * xor     r13d, r13d
 * mov     ebx, r13d
 * lea     edx, [r13+3]
 * mov     edi, edx
 * test    ebx, ebx
 * jz      short loc_140B1C8CC
 * mov     eax, edx
 * mov     [rsp+rax*8+2298h+var_1170], r13
 * jmp     short loc_140B1C8E5
 * test    edx, edx
 * jz      short loc_140B1C8EB
 * mov     eax, edx
 * mov     rcx, [rsp+rax*8+2298h+var_1170]
 * mov     al, [rcx]
 * shr     al, 7
 * test    al, al
 * cmovnz  ebx, r12d
 * dec     edx
 * test    edi, edi
 * jnz     short loc_140B1C8BA
 * mov     r13d, [rsp+2298h+var_21D0]
 * mov     r15d, 4
 * dec     r15d
 * xor     eax, eax
 * mov     r12, [rsp+r15*8+2298h+var_1170]
 * test    r12, r12
 * jz      loc_140B1CC44
 * mov     edx, eax
 * cmp     dword ptr [rsp+2298h+P+0Ch], eax
 * jbe     short loc_140B1C93D
 * mov     rax, [rsp+2298h+P]
 * mov     ecx, edx
 * cmp     r12, [rax+rcx*8]
 * jz      short loc_140B1C935
 * inc     edx
 * cmp     edx, dword ptr [rsp+2298h+P+0Ch]
 * jb      short loc_140B1C91A
 * mov     r13d, [rsp+2298h+var_21D0]
 * mov     eax, dword ptr [rsp+2298h+P+0Ch]
 * cmp     edx, eax
 * jnz     loc_140B1CC3B
 * cmp     eax, r13d
 * jnz     loc_140B1CC19
 * lea     r13d, ds:40h[r13*2]
 * mov     [rsp+2298h+var_21D0], r13d
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1CD8], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * mov     eax, 5
 * cmp     ecx, eax
 * ja      loc_140B1CA74
 * jz      loc_140B1CA5A
 * test    ecx, ecx
 * jz      short loc_140B1CA40
 * sub     ecx, 1
 * jz      short loc_140B1CA27
 * sub     ecx, 1
 * jz      short loc_140B1CA0D
 * cmp     ecx, 1
 * jz      short loc_140B1C9F0
 * mov     [rsp+2298h+var_212C], 67076494h
 * mov     edi, [rsp+2298h+var_212C]
 * rol     edi, 4
 * jmp     loc_140B1CB8A
 * mov     [rsp+2298h+var_2128], 0A8223938h
 * mov     edi, [rsp+2298h+var_2128]
 * xor     edi, 3
 * ror     edi, 0Fh
 * jmp     loc_140B1CB8A
 * mov     [rsp+2298h+var_2124], 85B5910Dh
 * mov     edi, [rsp+2298h+var_2124]
 * ror     edi, 2
 * jmp     loc_140B1CB8A
 * mov     [rsp+2298h+var_2120], 0B2AD31A1h
 * mov     edi, [rsp+2298h+var_2120]
 * rol     edi, 1
 * jmp     loc_140B1CB8A
 * mov     [rsp+2298h+var_211C], 0D098D0D8h
 * mov     edi, [rsp+2298h+var_211C]
 * ror     edi, 6
 * jmp     loc_140B1CB8A
 * mov     [rsp+2298h+var_2118], 288C49EDh
 * mov     edi, [rsp+2298h+var_2118]
 * ror     edi, 5
 * jmp     loc_140B1CB8A
 * mov     edx, 6
 * sub     ecx, edx
 * jz      loc_140B1CB73
 * sub     ecx, 1
 * jz      loc_140B1CB5C
 * sub     ecx, 1
 * jz      loc_140B1CB45
 * cmp     ecx, 1
 * jz      loc_140B1CB2B
 * rdtsc
 * shl     rdx, 20h
 * mov     r8d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * mov     rax, rbx
 * ror     rcx, 3
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rax
 * mov     [rsp+2298h+var_1CD0], rdx
 * xor     edi, edx
 * mov     eax, r8d
 * mul     edi
 * mov     ebx, edi
 * mov     eax, r8d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     edi, 5
 * mul     edi
 * sub     ebx, ecx
 * mov     ecx, edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * shr     edi, 5
 * sub     ecx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, edi
 * shr     edi, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ebx
 * jmp     short loc_140B1CB8A
 * mov     [rsp+2298h+var_2114], 0B0869E85h
 * mov     edi, [rsp+2298h+var_2114]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140B1CB8A
 * mov     [rsp+2298h+var_2110], 64664142h
 * mov     edi, [rsp+2298h+var_2110]
 * ror     edi, 8
 * jmp     short loc_140B1CB8A
 * mov     [rsp+2298h+var_210C], 82C6A6D8h
 * mov     edi, [rsp+2298h+var_210C]
 * rol     edi, 7
 * jmp     short loc_140B1CB8A
 * mov     [rsp+2298h+var_2108], 4E574672h
 * mov     edi, [rsp+2298h+var_2108]
 * xor     edi, edx
 * ror     edi, 18h
 * mov     edx, r13d
 * mov     r8d, edi; Tag
 * shl     rdx, 3; NumberOfBytes
 * mov     ecx, 40h ; '@'; Flags
 * call    ExAllocatePool2
 * mov     rsi, rax
 * xor     eax, eax
 * test    rsi, rsi
 * jz      loc_140B356B4
 * mov     rdx, [rsp+2298h+P]
 * test    rdx, rdx
 * jz      short loc_140B1CC09
 * mov     ecx, dword ptr [rsp+2298h+P+0Ch]
 * mov     rbx, rsi
 * shl     ecx, 3
 * cmp     ecx, 8
 * jb      short loc_140B1CBE8
 * mov     edi, ecx
 * shr     rdi, 3
 * mov     rax, [rdx]
 * add     ecx, 0FFFFFFF8h
 * mov     [rbx], rax
 * add     rdx, 8
 * add     rbx, 8
 * sub     rdi, 1
 * jnz     short loc_140B1CBD1
 * test    ecx, ecx
 * jz      short loc_140B1CBFC
 * sub     rbx, rdx
 * mov     al, [rdx]
 * mov     [rdx+rbx], al
 * inc     rdx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B1CBEF
 * mov     rcx, [rsp+2298h+P]; P
 * call    ExFreePool
 * mov     [rsp+2298h+P], rsi
 * mov     dword ptr [rsp+2298h+P+8], r13d
 * mov     ecx, dword ptr [rsp+2298h+P+0Ch]
 * mov     rax, [rsp+2298h+P]
 * inc     dword ptr [rsp+2298h+P+0Ch]
 * add     dword ptr [rsp+2298h+var_1178+4], 10h
 * mov     [rax+rcx*8], r12
 * test    r15d, r15d
 * jnz     loc_140B1C8F9
 * mov     eax, 1000h
 * mov     r12d, 1
 * add     r14, rax
 * cmp     r14, [rsp+2298h+var_21B0]
 * jb      loc_140B1C868
 * mov     r15d, [rsp+2298h+var_21B8]
 * mov     r8, [rsp+2298h+var_F70]
 * mov     rdi, [rsp+2298h+var_F88]
 * mov     rbx, [rsp+2298h+var_F90]
 * mov     rsi, [rsp+2298h+var_21C0]
 * mov     dword ptr [rsp+2298h+var_1178], r15d
 * xor     eax, eax
 * jmp     loc_140B1C640
 * test    edx, edx
 * jz      short loc_140B1CCBA
 * mov     eax, edx
 * mov     rcx, [rsp+rax*8+2298h+var_1150]
 * mov     al, [rcx]
 * shr     al, 7
 * test    al, al
 * cmovnz  ebx, r12d
 * dec     edx
 * test    edi, edi
 * jnz     loc_140B1C808
 * mov     r13d, [rsp+2298h+var_21B8]
 * mov     r15d, r8d
 * dec     r15d
 * xor     eax, eax
 * mov     r12, [rsp+r15*8+2298h+var_1150]
 * test    r12, r12
 * jz      loc_140B1D01E
 * mov     edx, eax
 * cmp     dword ptr [rsp+2298h+P+0Ch], eax
 * jbe     short loc_140B1CD09
 * mov     rax, [rsp+2298h+P]
 * mov     ecx, edx
 * cmp     r12, [rax+rcx*8]
 * jz      short loc_140B1CD01
 * inc     edx
 * cmp     edx, dword ptr [rsp+2298h+P+0Ch]
 * jb      short loc_140B1CCE6
 * mov     r13d, [rsp+2298h+var_21B8]
 * mov     eax, dword ptr [rsp+2298h+P+0Ch]
 * cmp     edx, eax
 * jnz     loc_140B1D015
 * mov     r8d, [rsp+2298h+var_21D0]
 * cmp     eax, r8d
 * jnz     loc_140B1CFF3
 * lea     r8d, ds:40h[r8*2]
 * mov     [rsp+2298h+var_21D0], r8d
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1CC8], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * mov     eax, 5
 * cmp     ecx, eax
 * ja      loc_140B1CE48
 * jz      loc_140B1CE2E
 * test    ecx, ecx
 * jz      short loc_140B1CE14
 * sub     ecx, 1
 * jz      short loc_140B1CDFB
 * sub     ecx, 1
 * jz      short loc_140B1CDE1
 * cmp     ecx, 1
 * jz      short loc_140B1CDC4
 * mov     [rsp+2298h+var_2100], 67076494h
 * mov     edi, [rsp+2298h+var_2100]
 * rol     edi, 4
 * jmp     loc_140B1CF5E
 * mov     [rsp+2298h+var_20FC], 0A8223938h
 * mov     edi, [rsp+2298h+var_20FC]
 * xor     edi, 3
 * ror     edi, 0Fh
 * jmp     loc_140B1CF5E
 * mov     [rsp+2298h+var_20F8], 85B5910Dh
 * mov     edi, [rsp+2298h+var_20F8]
 * ror     edi, 2
 * jmp     loc_140B1CF5E
 * mov     [rsp+2298h+var_20F4], 0B2AD31A1h
 * mov     edi, [rsp+2298h+var_20F4]
 * rol     edi, 1
 * jmp     loc_140B1CF5E
 * mov     [rsp+2298h+var_20F0], 0D098D0D8h
 * mov     edi, [rsp+2298h+var_20F0]
 * ror     edi, 6
 * jmp     loc_140B1CF5E
 * mov     [rsp+2298h+var_20EC], 288C49EDh
 * mov     edi, [rsp+2298h+var_20EC]
 * ror     edi, 5
 * jmp     loc_140B1CF5E
 * mov     edx, 6
 * sub     ecx, edx
 * jz      loc_140B1CF47
 * sub     ecx, 1
 * jz      loc_140B1CF30
 * sub     ecx, 1
 * jz      loc_140B1CF19
 * cmp     ecx, 1
 * jz      loc_140B1CEFF
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * mov     rax, rbx
 * ror     rcx, 3
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rax
 * mov     [rsp+2298h+var_1CC0], rdx
 * xor     edi, edx
 * mov     eax, r9d
 * mul     edi
 * mov     ebx, edi
 * mov     eax, r9d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     edi, 5
 * mul     edi
 * sub     ebx, ecx
 * mov     ecx, edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * shr     edi, 5
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     edi
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, edi
 * shr     edi, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ebx
 * jmp     short loc_140B1CF5E
 * mov     [rsp+2298h+var_20E8], 0B0869E85h
 * mov     edi, [rsp+2298h+var_20E8]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140B1CF5E
 * mov     [rsp+2298h+var_20E4], 64664142h
 * mov     edi, [rsp+2298h+var_20E4]
 * ror     edi, 8
 * jmp     short loc_140B1CF5E
 * mov     [rsp+2298h+var_20E0], 82C6A6D8h
 * mov     edi, [rsp+2298h+var_20E0]
 * rol     edi, 7
 * jmp     short loc_140B1CF5E
 * mov     [rsp+2298h+var_20DC], 4E574672h
 * mov     edi, [rsp+2298h+var_20DC]
 * xor     edi, edx
 * ror     edi, 18h
 * mov     edx, r8d
 * mov     ecx, 40h ; '@'; Flags
 * shl     rdx, 3; NumberOfBytes
 * mov     r8d, edi; Tag
 * call    ExAllocatePool2
 * mov     r14, rax
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140B356B4
 * mov     rdx, [rsp+2298h+P]
 * test    rdx, rdx
 * jz      short loc_140B1CFDD
 * mov     ecx, dword ptr [rsp+2298h+P+0Ch]
 * mov     rbx, r14
 * shl     ecx, 3
 * cmp     ecx, 8
 * jb      short loc_140B1CFBC
 * mov     edi, ecx
 * shr     rdi, 3
 * mov     rax, [rdx]
 * add     ecx, 0FFFFFFF8h
 * mov     [rbx], rax
 * add     rdx, 8
 * add     rbx, 8
 * sub     rdi, 1
 * jnz     short loc_140B1CFA5
 * test    ecx, ecx
 * jz      short loc_140B1CFD0
 * sub     rbx, rdx
 * mov     al, [rdx]
 * mov     [rbx+rdx], al
 * inc     rdx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B1CFC3
 * mov     rcx, [rsp+2298h+P]; P
 * call    ExFreePool
 * mov     eax, [rsp+2298h+var_21D0]
 * mov     dword ptr [rsp+2298h+P+8], eax
 * mov     [rsp+2298h+P], r14
 * mov     ecx, dword ptr [rsp+2298h+P+0Ch]
 * mov     rax, [rsp+2298h+P]
 * inc     dword ptr [rsp+2298h+P+0Ch]
 * add     dword ptr [rsp+2298h+var_1178+4], 10h
 * mov     [rax+rcx*8], r12
 * test    r15d, r15d
 * jnz     loc_140B1CCC5
 * mov     eax, 1000h
 * add     rsi, rax
 * lea     rax, qword_140C019F0
 * cmp     rsi, rax
 * jnb     short loc_140B1D03D
 * mov     r12d, 1
 * jmp     loc_140B1C7B2
 * mov     ecx, dword ptr [rsp+2298h+var_1178+4]
 * mov     dword ptr [rsp+2298h+var_1178], r13d
 * add     ecx, 8
 * shl     r13d, 4
 * add     ecx, r13d
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B1D063
 * jmp     short loc_140B1D061
 * sti
 * mov     r12d, [rsp+2298h+var_2208]
 * test    r12d, r12d
 * jz      short loc_140B1D07E
 * mov     ecx, eax
 * mov     dword ptr [rsp+2298h+var_2138], eax
 * mov     edx, eax
 * jmp     short loc_140B1D085
 * mov     edx, dword ptr [rsp+2298h+var_2138]
 * lea     eax, [rcx+0AA0h]
 * lea     ebx, [rax+rdx]
 * mov     [rsp+2298h+var_21B8], eax
 * mov     [rsp+2298h+var_21D0], ebx
 * rdtsc
 * shl     rdx, 20h
 * mov     r13, 7010008004002001h
 * or      rax, rdx
 * mov     r8d, 7FFh
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r13
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1CB8], rdx
 * xor     rdx, rax
 * and     edx, r8d
 * lea     r15d, [rdx+100000h]
 * add     r15d, ebx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r13
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1CB0], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * mov     eax, 5
 * cmp     ecx, eax
 * ja      loc_140B1D1E5
 * jz      loc_140B1D1CB
 * test    ecx, ecx
 * jz      short loc_140B1D1B1
 * sub     ecx, 1
 * jz      short loc_140B1D198
 * sub     ecx, 1
 * jz      short loc_140B1D17E
 * cmp     ecx, 1
 * jz      short loc_140B1D161
 * mov     [rsp+2298h+var_20D4], 67076494h
 * mov     edi, [rsp+2298h+var_20D4]
 * rol     edi, 4
 * jmp     loc_140B1D2FB
 * mov     [rsp+2298h+var_20D0], 0A8223938h
 * mov     edi, [rsp+2298h+var_20D0]
 * xor     edi, 3
 * ror     edi, 0Fh
 * jmp     loc_140B1D2FB
 * mov     [rsp+2298h+var_20CC], 85B5910Dh
 * mov     edi, [rsp+2298h+var_20CC]
 * ror     edi, 2
 * jmp     loc_140B1D2FB
 * mov     [rsp+2298h+var_20C8], 0B2AD31A1h
 * mov     edi, [rsp+2298h+var_20C8]
 * rol     edi, 1
 * jmp     loc_140B1D2FB
 * mov     [rsp+2298h+var_20C4], 0D098D0D8h
 * mov     edi, [rsp+2298h+var_20C4]
 * ror     edi, 6
 * jmp     loc_140B1D2FB
 * mov     [rsp+2298h+var_20C0], 288C49EDh
 * mov     edi, [rsp+2298h+var_20C0]
 * ror     edi, 5
 * jmp     loc_140B1D2FB
 * mov     edx, 6
 * sub     ecx, edx
 * jz      loc_140B1D2E4
 * sub     ecx, 1
 * jz      loc_140B1D2CD
 * sub     ecx, 1
 * jz      loc_140B1D2B6
 * cmp     ecx, 1
 * jz      loc_140B1D29C
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r13
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rax
 * mov     [rsp+2298h+var_1CA8], rdx
 * xor     edi, edx
 * mov     eax, r9d
 * mul     edi
 * mov     ebx, edi
 * mov     eax, r9d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     edi, 5
 * mul     edi
 * sub     ebx, ecx
 * mov     ecx, edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * shr     edi, 5
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     edi
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, edi
 * shr     edi, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ebx
 * jmp     short loc_140B1D2FB
 * mov     [rsp+2298h+var_20BC], 0B0869E85h
 * mov     edi, [rsp+2298h+var_20BC]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140B1D2FB
 * mov     [rsp+2298h+var_20B8], 64664142h
 * mov     edi, [rsp+2298h+var_20B8]
 * ror     edi, 8
 * jmp     short loc_140B1D2FB
 * mov     [rsp+2298h+var_20B4], 82C6A6D8h
 * mov     edi, [rsp+2298h+var_20B4]
 * rol     edi, 7
 * jmp     short loc_140B1D2FB
 * mov     [rsp+2298h+var_20B0], 4E574672h
 * mov     edi, [rsp+2298h+var_20B0]
 * xor     edi, edx
 * ror     edi, 18h
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r13
 * xor     rdx, rcx
 * mul     rdx
 * mov     rsi, rax
 * mov     [rsp+2298h+var_1CA0], rdx
 * xor     esi, edx
 * and     esi, r8d
 * rdtsc
 * shl     rdx, 20h
 * mov     r8d, edi; Tag
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r13
 * xor     rdx, rcx
 * lea     ecx, [rsi+1]
 * mul     rdx
 * mov     [rsp+2298h+var_1C98], rdx
 * xor     rax, rdx
 * xor     edx, edx
 * div     rcx
 * mov     ecx, 82h; Flags
 * mov     r14, rdx
 * lea     edx, [rsi+r15]; NumberOfBytes
 * call    ExAllocatePool2
 * mov     [rsp+2298h+var_21C8], rax
 * mov     r10, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     edi, r14d
 * mov     rbx, rax
 * mov     r9d, 1
 * cmp     r14d, 8
 * jb      short loc_140B1D3CD
 * mov     r8d, r14d
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r13
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1C90], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r8, r9
 * jnz     short loc_140B1D397
 * test    edi, edi
 * jz      short loc_140B1D406
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r13
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1C88], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * add     rbx, r9
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B1D3F8
 * mov     ebx, r15d
 * sub     esi, r14d
 * add     rbx, r10
 * mov     r8d, r14d
 * add     rbx, r8
 * cmp     esi, 8
 * jb      short loc_140B1D456
 * mov     edi, esi
 * shr     rdi, 3
 * rdtsc
 * shl     rdx, 20h
 * add     esi, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r13
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1C80], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     rdi, r9
 * jnz     short loc_140B1D420
 * test    esi, esi
 * jz      short loc_140B1D48F
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r13
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1C78], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * add     rbx, r9
 * shr     rdx, 8
 * add     esi, 0FFFFFFFFh
 * jnz     short loc_140B1D481
 * lea     r14, [r10+r8]
 * mov     [rsp+2298h+var_21F0], r14
 * test    r14, r14
 * jz      loc_140B20B13
 * mov     esi, [rsp+2298h+var_21D0]
 * xor     edx, edx; Val
 * mov     rcx, r14; void *
 * lea     edi, [rsi+100000h]
 * mov     r8d, edi; Size
 * mov     [rsp+2298h+var_21D4], edi
 * call    memset
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B1D4D2
 * jmp     short loc_140B1D4D0
 * sti
 * mov     ebx, 10000000h
 * mov     eax, r12d
 * neg     eax
 * mov     edx, 2000h
 * mov     eax, [r14+990h]
 * sbb     ecx, ecx
 * btr     eax, 1Ch
 * and     ecx, ebx
 * or      ecx, eax
 * mov     [r14+990h], ecx
 * test    ebx, ecx
 * jz      short loc_140B1D510
 * bts     ecx, 1Bh
 * mov     [r14+990h], ecx
 * or      [r14+994h], edx
 * xor     eax, eax
 * cmp     cs:$$30, eax
 * jz      short loc_140B1D521
 * or      [r14+994h], edx
 * test    r12d, r12d
 * jnz     loc_140B1E24F
 * mov     rax, cs:off_140C019E8
 * lea     r13, [r14+0AA0h]
 * mov     cs:qword_140C00250, rax
 * xorps   xmm0, xmm0
 * xor     eax, eax
 * mov     [rsp+2298h+var_1130], r13
 * mov     [rsp+2298h+var_1118], rax
 * mov     r12d, eax
 * mov     [rsp+2298h+var_2208], eax
 * mov     esi, eax
 * mov     dword ptr [rsp+2298h+var_21B0], eax
 * movdqu  xmmword ptr [rsp+2298h+var_1128], xmm0
 * mov     eax, dword ptr [rsp+2298h+var_1128+8]
 * mov     dword ptr [rsp+2298h+var_21C0], eax
 * mov     eax, r12d
 * lea     rcx, cs:140000000h
 * lea     r8, [rsp+2298h+var_20AC]
 * lea     rdx, [rsp+2298h+BugCheckParameter3]
 * mov     r15, rva qword_140C00250[rcx+rax*8]
 * mov     rcx, r15
 * call    RtlLookupFunctionTable
 * mov     rbx, rax
 * mov     [rsp+2298h+var_F40], rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140B1D703
 * mov     rcx, [rsp+2298h+BugCheckParameter3]
 * mov     [rsp+2298h+var_F18], rax
 * cmp     [rsp+2298h+var_1250], rcx
 * jnz     loc_140B1D69E
 * mov     rsi, [rsp+2298h+var_1248]
 * lea     rdx, [rsp+2298h+BugCheckParameter3]; ImageBase
 * mov     [rsp+2298h+var_F10], rax
 * xor     r8d, r8d; HistoryTable
 * mov     eax, [rsp+2298h+var_1240]
 * mov     rcx, r15; ControlPc
 * mov     [rsp+2298h+var_F08], eax
 * xor     eax, eax
 * mov     [rsp+2298h+var_F04], eax
 * mov     [rsp+2298h+var_F18], rsi
 * call    RtlLookupFunctionEntry
 * mov     rdi, rax
 * mov     [rsp+2298h+var_F38], rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      short loc_140B1D675
 * mov     ecx, [rsi]
 * mov     r8d, edi
 * sub     r8d, dword ptr [rsp+2298h+BugCheckParameter3]
 * mov     ebx, eax
 * sub     ecx, 1
 * js      short loc_140B1D675
 * xor     r11d, r11d
 * lea     edx, [rcx+rbx]
 * mov     eax, r8d
 * sar     edx, 1
 * mov     r9d, edx
 * inc     r9
 * lea     r9, [rsi+r9*8]
 * sub     eax, [r9]
 * jns     short loc_140B1D66A
 * test    edx, edx
 * jz      short loc_140B1D675
 * lea     ecx, [rdx-1]
 * xor     r11d, r11d
 * jmp     short loc_140B1D671
 * test    eax, eax
 * jle     short loc_140B1D686
 * lea     ebx, [rdx+1]
 * cmp     ecx, ebx
 * jge     short loc_140B1D647
 * mov     rbx, [rsp+2298h+var_F40]
 * mov     esi, dword ptr [rsp+2298h+var_21B0]
 * jmp     short loc_140B1D6A6
 * mov     rax, [rsp+2298h+var_F10]
 * cmp     ecx, ebx
 * cmovge  rax, r9
 * mov     [rsp+2298h+var_F10], rax
 * jmp     short loc_140B1D675
 * mov     rdi, [rsp+2298h+var_F38]
 * mov     ecx, [rsp+2298h+var_20AC]
 * lea     r8, [rsp+2298h+var_1C68]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mov     [rsp+2298h+var_F48], r15
 * mov     r15, [rsp+2298h+BugCheckParameter3]
 * mul     rcx
 * mov     [rsp+2298h+var_F20], r8
 * shr     rdx, 3
 * mov     eax, edx
 * mov     [rsp+2298h+var_20AC], eax
 * mov     [rsp+2298h+var_1D28], r15
 * lea     rax, [rax+rax*2]
 * lea     rcx, [rbx+rax*4]
 * xor     eax, eax
 * mov     [rsp+2298h+var_F28], rcx
 * jmp     short loc_140B1D71B
 * mov     r8, [rsp+2298h+var_F20]
 * mov     rdi, [rsp+2298h+var_F38]
 * mov     r15, [rsp+2298h+var_1D28]
 * mov     r9d, 1
 * test    rbx, rbx
 * jz      loc_140B1D857
 * cmp     rbx, [rsp+2298h+var_F28]
 * jz      loc_140B1D857
 * cmp     [rsp+2298h+var_F18], rax
 * jz      loc_140B1D805
 * test    rdi, rdi
 * jz      loc_140B1D857
 * cmp     [rsp+2298h+var_F10], rax
 * jnz     short loc_140B1D769
 * mov     [r8], rdi
 * mov     [rsp+2298h+var_F38], rax
 * jmp     loc_140B1D939
 * mov     rax, [rsp+2298h+var_F10]
 * mov     ecx, [rax+4]
 * test    r9b, cl
 * jz      short loc_140B1D798
 * and     ecx, 0FFFFFFFEh
 * mov     eax, ecx
 * add     rax, [rsp+2298h+BugCheckParameter3]
 * mov     [r8], rax
 * xor     eax, eax
 * mov     [rsp+2298h+var_F10], rax
 * jmp     loc_140B1D939
 * mov     edi, [rsp+2298h+var_F04]
 * add     ecx, edi
 * mov     edx, ecx
 * add     rcx, 4
 * cmp     rcx, rdx
 * jb      loc_140B356DE
 * mov     eax, [rsp+2298h+var_F08]
 * cmp     rcx, rax
 * ja      loc_140B356DE
 * mov     rax, [rsp+2298h+var_F18]
 * add     edi, 4
 * mov     ebx, [rax+rdx]
 * mov     edx, ebx
 * and     edx, r9d
 * mov     [rsp+2298h+var_F04], edi
 * mov     eax, edx
 * neg     eax
 * mov     eax, ebx
 * sbb     rcx, rcx
 * and     eax, 0FFFFFFFEh
 * and     [rsp+2298h+var_F10], rcx
 * test    edx, edx
 * cmovnz  ebx, eax
 * mov     eax, ebx
 * add     rax, [rsp+2298h+BugCheckParameter3]
 * mov     [r8], rax
 * jmp     loc_140B1D939
 * mov     rdx, [rsp+2298h+BugCheckParameter3]
 * mov     rcx, rbx
 * mov     rdi, rbx
 * call    RtlpConvertFunctionEntry
 * mov     r8, [rsp+2298h+var_F48]
 * mov     rcx, rax
 * mov     rdx, [rsp+2298h+BugCheckParameter3]
 * call    RtlpSameFunction
 * mov     rbx, [rsp+2298h+var_F40]
 * add     rbx, 0Ch
 * mov     [rsp+2298h+var_F40], rbx
 * test    rax, rax
 * jnz     loc_140B1D928
 * cmp     rbx, [rsp+2298h+var_F28]
 * jnz     short loc_140B1D805
 * mov     r12d, [rsp+2298h+var_2208]
 * mov     r9d, 1
 * add     r12d, r9d
 * mov     [rsp+2298h+var_2208], r12d
 * cmp     r12d, 0Fh
 * jb      loc_140B1D57E
 * lea     rcx, off_140C019E8
 * test    r13, r13
 * jz      short loc_140B1D899
 * mov     eax, esi
 * add     rax, rax
 * mov     dword ptr [r13+rax*8+10h], 8
 * mov     [r13+rax*8+8], rcx
 * add     dword ptr [rsp+2298h+var_1118+4], 8
 * inc     esi
 * and     rcx, 0FFFFFFFFFFFFF000h
 * mov     dword ptr [rsp+2298h+var_21B0], esi
 * mov     [rsp+2298h+Timer], rcx
 * mov     rax, cs:MmPteBase
 * shr     rcx, 9
 * lea     rdx, [rsp+2298h+var_10F0]
 * mov     rdi, 7FFFFFFFF8h
 * mov     r8d, 4
 * and     rcx, rdi
 * mov     ebx, r8d
 * add     rcx, rax
 * mov     [rdx], rcx
 * mov     rax, cs:MmPteBase
 * shr     rcx, 9
 * lea     rdx, [rdx+8]
 * and     rcx, rdi
 * add     rcx, rax
 * sub     rbx, r9
 * jnz     short loc_140B1D8E5
 * xor     r14d, r14d
 * mov     ebx, r14d
 * or      esi, 0FFFFFFFFh
 * lea     edx, [r14+3]
 * mov     edi, edx
 * test    ebx, ebx
 * jz      loc_140B1DDC0
 * mov     eax, edx
 * mov     [rsp+rax*8+2298h+var_10F0], r14
 * jmp     loc_140B1DDD9
 * mov     rax, [rsp+2298h+var_F20]
 * mov     r9d, 1
 * mov     [rax], rdi
 * mov     rax, [rsp+2298h+var_1C68]
 * mov     ecx, [rax]
 * mov     edx, [rax+4]
 * sub     edx, ecx
 * add     rcx, r15
 * test    r13, r13
 * jz      short loc_140B1D95F
 * mov     eax, esi
 * add     rax, rax
 * mov     [r13+rax*8+10h], edx
 * mov     [r13+rax*8+8], rcx
 * add     dword ptr [rsp+2298h+var_1118+4], edx
 * inc     esi
 * mov     r15, rcx
 * mov     eax, edx
 * and     r15, 0FFFFFFFFFFFFF000h
 * mov     dword ptr [rsp+2298h+var_21B0], esi
 * add     rax, rcx
 * mov     [rsp+2298h+Timer], rax
 * mov     rax, cs:MmPteBase
 * mov     rcx, r15
 * lea     rdx, [rsp+2298h+var_1110]
 * shr     rcx, 9
 * mov     rdi, 7FFFFFFFF8h
 * and     rcx, rdi
 * mov     ebx, 4
 * add     rcx, rax
 * mov     [rdx], rcx
 * mov     rax, cs:MmPteBase
 * shr     rcx, 9
 * lea     rdx, [rdx+8]
 * and     rcx, rdi
 * add     rcx, rax
 * sub     rbx, r9
 * jnz     short loc_140B1D9B1
 * xor     r14d, r14d
 * mov     ebx, r14d
 * lea     edx, [r14+3]
 * mov     edi, edx
 * test    ebx, ebx
 * jz      short loc_140B1D9EA
 * mov     eax, edx
 * mov     [rsp+rax*8+2298h+var_1110], r14
 * jmp     short loc_140B1DA03
 * test    edx, edx
 * jz      short loc_140B1DA09
 * mov     eax, edx
 * mov     rcx, [rsp+rax*8+2298h+var_1110]
 * mov     al, [rcx]
 * shr     al, 7
 * test    al, al
 * cmovnz  ebx, r9d
 * dec     edx
 * test    edi, edi
 * jnz     short loc_140B1D9D8
 * mov     r14, [rsp+2298h+var_21F0]
 * mov     r12d, 4
 * dec     r12d
 * xor     eax, eax
 * mov     r13, [rsp+r12*8+2298h+var_1110]
 * test    r13, r13
 * jz      loc_140B1DD6E
 * mov     edx, eax
 * cmp     dword ptr [rsp+2298h+var_1128+0Ch], eax
 * jbe     short loc_140B1DA54
 * mov     rax, [rsp+2298h+var_1128]
 * mov     ecx, edx
 * cmp     r13, [rax+rcx*8]
 * jz      short loc_140B1DA54
 * add     edx, r9d
 * cmp     edx, dword ptr [rsp+2298h+var_1128+0Ch]
 * jb      short loc_140B1DA38
 * mov     ecx, dword ptr [rsp+2298h+var_1128+0Ch]
 * cmp     edx, ecx
 * jnz     loc_140B1DD65
 * mov     r8d, dword ptr [rsp+2298h+var_21C0]
 * cmp     ecx, r8d
 * jnz     loc_140B1DD42
 * lea     r8d, ds:40h[r8*2]
 * mov     dword ptr [rsp+2298h+var_21C0], r8d
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1C50], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * mov     eax, 5
 * cmp     ecx, eax
 * ja      loc_140B1DB93
 * jz      loc_140B1DB79
 * test    ecx, ecx
 * jz      short loc_140B1DB5F
 * sub     ecx, 1
 * jz      short loc_140B1DB46
 * sub     ecx, 1
 * jz      short loc_140B1DB2C
 * cmp     ecx, 1
 * jz      short loc_140B1DB0F
 * mov     [rsp+2298h+var_20A8], 67076494h
 * mov     edi, [rsp+2298h+var_20A8]
 * rol     edi, 4
 * jmp     loc_140B1DCA9
 * mov     [rsp+2298h+var_20A4], 0A8223938h
 * mov     edi, [rsp+2298h+var_20A4]
 * xor     edi, 3
 * ror     edi, 0Fh
 * jmp     loc_140B1DCA9
 * mov     [rsp+2298h+var_20A0], 85B5910Dh
 * mov     edi, [rsp+2298h+var_20A0]
 * ror     edi, 2
 * jmp     loc_140B1DCA9
 * mov     [rsp+2298h+var_209C], 0B2AD31A1h
 * mov     edi, [rsp+2298h+var_209C]
 * rol     edi, 1
 * jmp     loc_140B1DCA9
 * mov     [rsp+2298h+var_2098], 0D098D0D8h
 * mov     edi, [rsp+2298h+var_2098]
 * ror     edi, 6
 * jmp     loc_140B1DCA9
 * mov     [rsp+2298h+var_2094], 288C49EDh
 * mov     edi, [rsp+2298h+var_2094]
 * ror     edi, 5
 * jmp     loc_140B1DCA9
 * mov     edx, 6
 * sub     ecx, edx
 * jz      loc_140B1DC92
 * sub     ecx, 1
 * jz      loc_140B1DC7B
 * sub     ecx, 1
 * jz      loc_140B1DC64
 * cmp     ecx, 1
 * jz      loc_140B1DC4A
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * mov     rax, rbx
 * ror     rcx, 3
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rax
 * mov     [rsp+2298h+var_1C48], rdx
 * xor     edi, edx
 * mov     eax, r9d
 * mul     edi
 * mov     ebx, edi
 * mov     eax, r9d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     edi, 5
 * mul     edi
 * sub     ebx, ecx
 * mov     ecx, edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * shr     edi, 5
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     edi
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, edi
 * shr     edi, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ebx
 * jmp     short loc_140B1DCA9
 * mov     [rsp+2298h+var_2090], 0B0869E85h
 * mov     edi, [rsp+2298h+var_2090]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140B1DCA9
 * mov     [rsp+2298h+var_208C], 64664142h
 * mov     edi, [rsp+2298h+var_208C]
 * ror     edi, 8
 * jmp     short loc_140B1DCA9
 * mov     [rsp+2298h+var_2088], 82C6A6D8h
 * mov     edi, [rsp+2298h+var_2088]
 * rol     edi, 7
 * jmp     short loc_140B1DCA9
 * mov     [rsp+2298h+var_2084], 4E574672h
 * mov     edi, [rsp+2298h+var_2084]
 * xor     edi, edx
 * ror     edi, 18h
 * mov     edx, r8d
 * mov     ecx, 40h ; '@'; Flags
 * shl     rdx, 3; NumberOfBytes
 * mov     r8d, edi; Tag
 * call    ExAllocatePool2
 * mov     rsi, rax
 * test    rax, rax
 * jz      loc_140B35713
 * mov     rdx, [rsp+2298h+var_1128]
 * test    rdx, rdx
 * jz      short loc_140B1DD26
 * mov     ecx, dword ptr [rsp+2298h+var_1128+0Ch]
 * mov     rbx, rax
 * shl     ecx, 3
 * cmp     ecx, 8
 * jb      short loc_140B1DD05
 * mov     edi, ecx
 * shr     rdi, 3
 * mov     rax, [rdx]
 * add     ecx, 0FFFFFFF8h
 * mov     [rbx], rax
 * add     rdx, 8
 * add     rbx, 8
 * sub     rdi, 1
 * jnz     short loc_140B1DCEE
 * test    ecx, ecx
 * jz      short loc_140B1DD19
 * sub     rbx, rdx
 * mov     al, [rdx]
 * mov     [rbx+rdx], al
 * inc     rdx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B1DD0C
 * mov     rcx, [rsp+2298h+var_1128]; P
 * call    ExFreePool
 * mov     eax, dword ptr [rsp+2298h+var_21C0]
 * mov     r9d, 1
 * mov     dword ptr [rsp+2298h+var_1128+8], eax
 * mov     [rsp+2298h+var_1128], rsi
 * mov     ecx, dword ptr [rsp+2298h+var_1128+0Ch]
 * mov     rax, [rsp+2298h+var_1128]
 * add     dword ptr [rsp+2298h+var_1128+0Ch], r9d
 * add     dword ptr [rsp+2298h+var_1118+4], 10h
 * mov     [rax+rcx*8], r13
 * test    r12d, r12d
 * jnz     loc_140B1DA17
 * mov     eax, 1000h
 * add     r15, rax
 * cmp     r15, [rsp+2298h+Timer]
 * jb      loc_140B1D986
 * mov     esi, dword ptr [rsp+2298h+var_21B0]
 * lea     r13, [r14+0AA0h]
 * mov     r8, [rsp+2298h+var_F20]
 * xor     eax, eax
 * mov     rdi, [rsp+2298h+var_F38]
 * mov     rbx, [rsp+2298h+var_F40]
 * mov     r15, [rsp+2298h+var_1D28]
 * mov     dword ptr [rsp+2298h+var_1118], esi
 * jmp     loc_140B1D721
 * test    edx, edx
 * jz      short loc_140B1DDE3
 * mov     eax, edx
 * mov     rcx, [rsp+rax*8+2298h+var_10F0]
 * mov     al, [rcx]
 * shr     al, 7
 * test    al, al
 * cmovnz  ebx, r9d
 * add     edx, esi
 * test    edi, edi
 * jnz     loc_140B1D90F
 * mov     r14, [rsp+2298h+var_21F0]
 * mov     r15d, r8d
 * add     r15d, esi
 * xor     eax, eax
 * mov     r12, [rsp+r15*8+2298h+var_10F0]
 * test    r12, r12
 * jz      loc_140B1E148
 * mov     edx, eax
 * cmp     dword ptr [rsp+2298h+var_1128+0Ch], eax
 * jbe     short loc_140B1DE2B
 * mov     rax, [rsp+2298h+var_1128]
 * mov     ecx, edx
 * cmp     r12, [rax+rcx*8]
 * jz      short loc_140B1DE2B
 * add     edx, r9d
 * cmp     edx, dword ptr [rsp+2298h+var_1128+0Ch]
 * jb      short loc_140B1DE0F
 * mov     ecx, dword ptr [rsp+2298h+var_1128+0Ch]
 * cmp     edx, ecx
 * jnz     loc_140B1E13F
 * mov     r8d, dword ptr [rsp+2298h+var_21C0]
 * cmp     ecx, r8d
 * jnz     loc_140B1E11C
 * lea     r8d, ds:40h[r8*2]
 * mov     dword ptr [rsp+2298h+var_21C0], r8d
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1C40], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * mov     eax, 5
 * cmp     ecx, eax
 * ja      loc_140B1DF6A
 * jz      loc_140B1DF50
 * test    ecx, ecx
 * jz      short loc_140B1DF36
 * sub     ecx, 1
 * jz      short loc_140B1DF1D
 * sub     ecx, 1
 * jz      short loc_140B1DF03
 * cmp     ecx, 1
 * jz      short loc_140B1DEE6
 * mov     [rsp+2298h+var_207C], 67076494h
 * mov     edi, [rsp+2298h+var_207C]
 * rol     edi, 4
 * jmp     loc_140B1E080
 * mov     [rsp+2298h+var_2078], 0A8223938h
 * mov     edi, [rsp+2298h+var_2078]
 * xor     edi, 3
 * ror     edi, 0Fh
 * jmp     loc_140B1E080
 * mov     [rsp+2298h+var_2074], 85B5910Dh
 * mov     edi, [rsp+2298h+var_2074]
 * ror     edi, 2
 * jmp     loc_140B1E080
 * mov     [rsp+2298h+var_2070], 0B2AD31A1h
 * mov     edi, [rsp+2298h+var_2070]
 * rol     edi, 1
 * jmp     loc_140B1E080
 * mov     [rsp+2298h+var_206C], 0D098D0D8h
 * mov     edi, [rsp+2298h+var_206C]
 * ror     edi, 6
 * jmp     loc_140B1E080
 * mov     [rsp+2298h+var_2068], 288C49EDh
 * mov     edi, [rsp+2298h+var_2068]
 * ror     edi, 5
 * jmp     loc_140B1E080
 * mov     edx, 6
 * sub     ecx, edx
 * jz      loc_140B1E069
 * sub     ecx, 1
 * jz      loc_140B1E052
 * sub     ecx, 1
 * jz      loc_140B1E03B
 * cmp     ecx, 1
 * jz      loc_140B1E021
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * mov     rax, rbx
 * ror     rcx, 3
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rax
 * mov     [rsp+2298h+var_1C38], rdx
 * xor     edi, edx
 * mov     eax, r9d
 * mul     edi
 * mov     ebx, edi
 * mov     eax, r9d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     edi, 5
 * mul     edi
 * sub     ebx, ecx
 * mov     ecx, edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * shr     edi, 5
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     edi
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, edi
 * shr     edi, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ebx
 * jmp     short loc_140B1E080
 * mov     [rsp+2298h+var_2064], 0B0869E85h
 * mov     edi, [rsp+2298h+var_2064]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140B1E080
 * mov     [rsp+2298h+var_2060], 64664142h
 * mov     edi, [rsp+2298h+var_2060]
 * ror     edi, 8
 * jmp     short loc_140B1E080
 * mov     [rsp+2298h+var_205C], 82C6A6D8h
 * mov     edi, [rsp+2298h+var_205C]
 * rol     edi, 7
 * jmp     short loc_140B1E080
 * mov     [rsp+2298h+var_2058], 4E574672h
 * mov     edi, [rsp+2298h+var_2058]
 * xor     edi, edx
 * ror     edi, 18h
 * mov     edx, r8d
 * mov     ecx, 40h ; '@'; Flags
 * shl     rdx, 3; NumberOfBytes
 * mov     r8d, edi; Tag
 * call    ExAllocatePool2
 * mov     rsi, rax
 * test    rax, rax
 * jz      loc_140B3571A
 * mov     rdx, [rsp+2298h+var_1128]
 * test    rdx, rdx
 * jz      short loc_140B1E0FD
 * mov     ecx, dword ptr [rsp+2298h+var_1128+0Ch]
 * mov     rbx, rax
 * shl     ecx, 3
 * cmp     ecx, 8
 * jb      short loc_140B1E0DC
 * mov     edi, ecx
 * shr     rdi, 3
 * mov     rax, [rdx]
 * add     ecx, 0FFFFFFF8h
 * mov     [rbx], rax
 * add     rdx, 8
 * add     rbx, 8
 * sub     rdi, 1
 * jnz     short loc_140B1E0C5
 * test    ecx, ecx
 * jz      short loc_140B1E0F0
 * sub     rbx, rdx
 * mov     al, [rdx]
 * mov     [rbx+rdx], al
 * inc     rdx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B1E0E3
 * mov     rcx, [rsp+2298h+var_1128]; P
 * call    ExFreePool
 * mov     eax, dword ptr [rsp+2298h+var_21C0]
 * mov     r9d, 1
 * mov     [rsp+2298h+var_1128], rsi
 * or      esi, 0FFFFFFFFh
 * mov     dword ptr [rsp+2298h+var_1128+8], eax
 * mov     ecx, dword ptr [rsp+2298h+var_1128+0Ch]
 * mov     rax, [rsp+2298h+var_1128]
 * add     dword ptr [rsp+2298h+var_1128+0Ch], r9d
 * add     dword ptr [rsp+2298h+var_1118+4], 10h
 * mov     [rax+rcx*8], r12
 * test    r15d, r15d
 * jnz     loc_140B1DDEE
 * mov     rcx, [rsp+2298h+Timer]
 * lea     rdx, qword_140C019F0
 * add     rcx, 1000h
 * mov     [rsp+2298h+Timer], rcx
 * cmp     rcx, rdx
 * jb      loc_140B1D8B9
 * mov     r11d, dword ptr [rsp+2298h+var_21B0]
 * mov     dword ptr [rsp+2298h+var_1118], r11d
 * test    r13, r13
 * jz      loc_140B1E23F
 * mov     ecx, dword ptr [rsp+2298h+var_1128+0Ch]
 * lea     rbx, [r13+8]
 * mov     r10d, r11d
 * mov     [r13+4], ecx
 * shl     r10, 4
 * add     r10, 8
 * add     r10, r13
 * mov     rdi, r10
 * test    ecx, ecx
 * jz      short loc_140B1E1D1
 * mov     rdx, [rsp+2298h+var_1128]
 * mov     r8d, ecx
 * mov     rax, [rdx]
 * lea     rdx, [rdx+8]
 * mov     [rdi], rax
 * mov     rax, [rax]
 * mov     [rdi+8], rax
 * add     rdi, 10h
 * sub     r8, r9
 * jnz     short loc_140B1E1B7
 * cmp     rbx, r10
 * jnb     short loc_140B1E23B
 * mov     edx, [rbx+8]
 * mov     r8, rdi
 * mov     rcx, [rbx]
 * cmp     edx, 8
 * jb      short loc_140B1E208
 * mov     r9d, edx
 * shr     r9, 3
 * mov     rax, [rcx]
 * add     edx, 0FFFFFFF8h
 * mov     [r8], rax
 * add     rcx, 8
 * add     r8, 8
 * sub     r9, 1
 * jnz     short loc_140B1E1EB
 * mov     r9d, 1
 * test    edx, edx
 * jz      short loc_140B1E21C
 * sub     r8, rcx
 * mov     al, [rcx]
 * mov     [r8+rcx], al
 * add     rcx, r9
 * add     edx, esi
 * jnz     short loc_140B1E20F
 * mov     eax, [rbx+8]
 * add     rbx, 10h
 * add     rdi, rax
 * cmp     rbx, r10
 * jb      short loc_140B1E1D6
 * mov     r14, [rsp+2298h+var_21F0]
 * mov     r11d, dword ptr [rsp+2298h+var_21B0]
 * mov     [r13+0], r11d
 * mov     esi, [rsp+2298h+var_21D0]
 * xor     eax, eax
 * mov     edi, [rsp+2298h+var_21D4]
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B1E25A
 * jmp     short loc_140B1E258
 * sti
 * mov     r12d, 6
 * lea     r15, cs:140000000h
 * mov     r8d, r12d; DirectoryEntry
 * lea     r9, [rsp+2298h+var_2050]; Size
 * mov     rcx, r15; BaseOfImage
 * lea     r13d, [r12-5]
 * mov     dl, r13b; MappedAsImage
 * call    RtlImageDirectoryEntryToData
 * mov     rbx, rax
 * mov     r9, 2492492492492493h
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140B1E328
 * mov     ecx, [rsp+2298h+var_2050]
 * mov     rax, r9
 * mul     rcx
 * sub     rcx, rdx
 * shr     rcx, 1
 * add     rcx, rdx
 * shr     rcx, 4
 * imul    rdx, rcx, 1Ch
 * add     rdx, rbx
 * cmp     rbx, rdx
 * jnb     short loc_140B1E326
 * mov     r8d, 50474900h
 * mov     eax, [rbx+0Ch]
 * cmp     eax, 0Ah
 * jnz     short loc_140B1E2F2
 * mov     ecx, [rbx+14h]
 * mov     eax, [rbx+10h]
 * add     rcx, r15
 * shr     rax, 2
 * lea     rax, [rcx+rax*4]
 * jmp     short loc_140B1E2EB
 * cmp     [rcx], r8d
 * jz      short loc_140B1E31D
 * add     rcx, 4
 * cmp     rcx, rax
 * jb      short loc_140B1E2E2
 * jmp     short loc_140B1E312
 * cmp     eax, 0Dh
 * jnz     short loc_140B1E312
 * mov     ecx, [rbx+14h]
 * mov     eax, [rbx+10h]
 * add     rcx, r15
 * shr     rax, 2
 * lea     rax, [rcx+rax*4]
 * cmp     rcx, rax
 * jz      short loc_140B1E312
 * cmp     [rcx], r8d
 * jz      short loc_140B1E31D
 * add     rbx, 1Ch
 * cmp     rbx, rdx
 * jnb     short loc_140B1E326
 * jmp     short loc_140B1E2C7
 * bts     dword ptr [r14+994h], 10h
 * xor     eax, eax
 * cmp     cs:$$32, eax
 * jz      short loc_140B1E339
 * bts     dword ptr [r14+994h], 0Eh
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B1E344
 * jmp     short loc_140B1E342
 * sti
 * mov     [r14+7E4h], esi
 * mov     r15d, 80h
 * mov     rax, [rsp+2298h+var_21C8]
 * mov     [r14+0A1Ch], edi
 * mov     [r14+7C8h], rax
 * mov     rax, [rsp+2298h+var_21E8]
 * lea     rcx, [r15+r14]
 * mov     [r14+924h], eax
 * lea     rax, CmpAppendDllSection
 * movups  xmm0, xmmword ptr [rax]
 * movups  xmmword ptr [r14], xmm0
 * movups  xmm1, xmmword ptr [rax+10h]
 * movups  xmmword ptr [r14+10h], xmm1
 * movups  xmm0, xmmword ptr [rax+20h]
 * movups  xmmword ptr [r14+20h], xmm0
 * movups  xmm1, xmmword ptr [rax+30h]
 * movups  xmmword ptr [r14+30h], xmm1
 * movups  xmm0, xmmword ptr [rax+40h]
 * movups  xmmword ptr [r14+40h], xmm0
 * movups  xmm1, xmmword ptr [rax+50h]
 * movups  xmmword ptr [r14+50h], xmm1
 * movups  xmm0, xmmword ptr [rax+60h]
 * movups  xmmword ptr [r14+60h], xmm0
 * movups  xmm0, xmmword ptr [rax+70h]
 * add     rax, r15
 * movups  xmmword ptr [rcx-10h], xmm0
 * movups  xmm1, xmmword ptr [rax]
 * movups  xmmword ptr [rcx], xmm1
 * movups  xmm0, xmmword ptr [rax+10h]
 * movups  xmmword ptr [rcx+10h], xmm0
 * movups  xmm1, xmmword ptr [rax+20h]
 * movups  xmmword ptr [rcx+20h], xmm1
 * movups  xmm0, xmmword ptr [rax+30h]
 * movups  xmmword ptr [rcx+30h], xmm0
 * mov     eax, [rax+40h]
 * mov     [rcx+40h], eax
 * mov     ecx, [rsp+2298h+var_21B8]
 * mov     rax, [rsp+2298h+var_2230]
 * add     eax, ecx
 * mov     [r14+7F0h], eax
 * mov     rax, [rsp+2298h+var_2238]
 * add     eax, ecx
 * mov     [r14+7F8h], esi
 * mov     [r14+7E8h], eax
 * mov     rax, [rsp+2298h+NtHeaders]
 * add     eax, ecx
 * mov     [r14+7ECh], eax
 * mov     rax, [rsp+2298h+var_21F8]
 * add     eax, ecx
 * mov     [r14+7F4h], eax
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B1E444
 * jmp     short loc_140B1E442
 * sti
 * lea     rax, KiFreezeDataTableEntry
 * mov     [r14+0D8h], rax
 * lea     rax, ExAcquireResourceSharedLite
 * mov     [r14+0E0h], rax
 * lea     rax, ExAcquireResourceExclusiveLite
 * mov     [r14+0E8h], rax
 * lea     rax, ExAllocatePool2
 * mov     [r14+0F0h], rax
 * lea     rax, ExFreePool
 * mov     [r14+0F8h], rax
 * lea     rax, ExMapHandleToPointer
 * mov     [r14+100h], rax
 * lea     rax, ExGetHandlePointer
 * mov     [r14+108h], rax
 * lea     rax, ExQueueWorkItem
 * mov     [r14+110h], rax
 * lea     rax, ExReleaseResourceLite
 * mov     [r14+118h], rax
 * lea     rax, ExUnlockHandleTableEntry
 * mov     [r14+120h], rax
 * lea     rax, ExAcquirePushLockExclusiveEx
 * mov     [r14+128h], rax
 * lea     rax, ExReleasePushLockExclusiveEx
 * mov     [r14+130h], rax
 * lea     rax, ExAcquirePushLockSharedEx
 * mov     [r14+138h], rax
 * lea     rax, ExReleasePushLockSharedEx
 * mov     [r14+140h], rax
 * lea     rax, KeAcquireInStackQueuedSpinLockAtDpcLevel
 * mov     [r14+148h], rax
 * lea     rax, ExAcquireSpinLockSharedAtDpcLevel
 * mov     [r14+150h], rax
 * lea     rax, KeBugCheckEx
 * mov     [r14+158h], rax
 * lea     rax, KeDelayExecutionThread
 * mov     [r14+160h], rax
 * lea     rax, KeEnterCriticalRegionThread
 * mov     [r14+168h], rax
 * lea     rax, KeLeaveCriticalRegion
 * mov     [r14+170h], rax
 * lea     rax, KeEnterGuardedRegion
 * mov     [r14+178h], rax
 * lea     rax, KeLeaveGuardedRegion
 * mov     [r14+180h], rax
 * lea     rax, KeReleaseInStackQueuedSpinLockFromDpcLevel
 * mov     [r14+188h], rax
 * lea     rax, ExReleaseSpinLockSharedFromDpcLevel
 * mov     [r14+190h], rax
 * lea     rax, KeRevertToUserGroupAffinityThread
 * mov     [r14+198h], rax
 * lea     rax, KeProcessorGroupAffinity
 * mov     [r14+1A0h], rax
 * lea     rax, KeInitializeAffinityEx2
 * mov     [r14+1A8h], rax
 * lea     rax, KeInitializeEnumerationContext
 * mov     [r14+1B0h], rax
 * lea     rax, KeEnumerateNextProcessor
 * mov     [r14+1B8h], rax
 * lea     rax, KeCountSetBitsAffinityEx
 * mov     [r14+1C0h], rax
 * lea     rax, KeQueryAffinityProcess
 * mov     [r14+1C8h], rax
 * lea     rax, KeSetSystemGroupAffinityThread
 * mov     [r14+1D0h], rax
 * lea     rax, KeSetCoalescableTimer
 * mov     [r14+1D8h], rax
 * lea     rax, RtlImageNtHeader
 * mov     [r14+1F8h], rax
 * lea     rax, RtlSectionTableFromVirtualAddress
 * mov     [r14+210h], rax
 * lea     rax, RtlLookupFunctionTableEx
 * mov     [r14+200h], rax
 * lea     rax, RtlPcToFileHeader
 * mov     [r14+208h], rax
 * lea     rax, ObfDereferenceObject
 * mov     [r14+1E0h], rax
 * lea     rax, ObReferenceObjectByName
 * mov     [r14+1E8h], rax
 * lea     rax, RtlImageDirectoryEntryToData
 * mov     [r14+1F0h], rax
 * lea     rax, DbgPrint
 * mov     [r14+218h], rax
 * lea     rax, MmAllocateIndependentPages
 * mov     [r14+220h], rax
 * lea     rax, MmFreeIndependentPages
 * mov     [r14+228h], rax
 * lea     rax, MmSetPageProtection
 * mov     [r14+230h], rax
 * lea     rax, RtlLookupFunctionEntry
 * mov     [r14+260h], rax
 * lea     rax, KeAcquireSpinLockRaiseToDpc
 * mov     [r14+268h], rax
 * lea     rax, KeReleaseSpinLock
 * mov     [r14+270h], rax
 * lea     rax, MmGetSessionById
 * mov     [r14+278h], rax
 * lea     rax, MmGetNextSession
 * mov     [r14+280h], rax
 * lea     rax, MmQuitNextSession
 * mov     [r14+288h], rax
 * lea     rax, MmAttachSession
 * mov     [r14+290h], rax
 * lea     rax, MmDetachSession
 * mov     [r14+298h], rax
 * lea     rax, MmGetSessionIdEx
 * mov     [r14+2A0h], rax
 * lea     rax, MmIsSessionAddress
 * mov     [r14+2A8h], rax
 * lea     rax, MmIsAddressValid
 * mov     [r14+2B0h], rax
 * lea     rax, MmSessionGetWin32Callouts
 * mov     [r14+2B8h], rax
 * lea     rax, KeInsertQueueApc
 * mov     [r14+2C0h], rax
 * lea     rax, KeWaitForSingleObject
 * mov     [r14+2C8h], rax
 * lea     rax, ExReferenceCallBackBlock
 * mov     [r14+2D8h], rax
 * lea     rax, ExGetCallBackBlockRoutine
 * mov     [r14+2E0h], rax
 * lea     rax, ExDereferenceCallBackBlock
 * mov     [r14+2E8h], rax
 * lea     rax, sub_1403E76A0
 * mov     [r14+2F0h], rax
 * lea     rax, PspEnumerateCallback
 * mov     [r14+2F8h], rax
 * lea     rax, CmpEnumerateCallback
 * mov     [r14+300h], rax
 * lea     rax, DbgEnumerateCallback
 * mov     [r14+308h], rax
 * lea     rax, ExpEnumerateCallback
 * mov     [r14+310h], rax
 * lea     rax, ExpGetNextCallback
 * mov     [r14+318h], rax
 * lea     rax, xHalTimerWatchdogStop
 * mov     [r14+320h], rax
 * lea     rax, KiSchedulerApcTerminate
 * mov     [r14+328h], rax
 * lea     rax, KiSchedulerApc
 * mov     [r14+330h], rax
 * lea     rax, xHalTimerWatchdogStop
 * mov     [r14+338h], rax
 * lea     rax, sub_1403E8760
 * mov     [r14+340h], rax
 * lea     rax, MmAllocatePagesForMdlEx
 * mov     [r14+348h], rax
 * lea     rax, MmAllocateMappingAddress
 * mov     [r14+350h], rax
 * lea     rax, MmMapLockedPagesWithReservedMapping
 * mov     [r14+358h], rax
 * lea     rax, MmUnmapReservedMapping
 * mov     [r14+360h], rax
 * lea     rax, sub_1403F4B30
 * mov     [r14+368h], rax
 * lea     rax, sub_1403F4BA0
 * mov     [r14+370h], rax
 * lea     rax, MmAcquireLoadLock
 * mov     [r14+378h], rax
 * lea     rax, MmReleaseLoadLock
 * mov     [r14+380h], rax
 * lea     rax, KeEnumerateQueueApc
 * mov     [r14+388h], rax
 * lea     rax, KeIsApcRunningThread
 * mov     [r14+390h], rax
 * lea     rax, sub_1403E8630
 * mov     [r14+398h], rax
 * lea     rax, PsAcquireProcessExitSynchronization
 * mov     [r14+3A0h], rax
 * lea     rax, ObDereferenceProcessHandleTable
 * mov     [r14+3A8h], rax
 * lea     rax, PsGetNextProcess
 * mov     [r14+3B0h], rax
 * lea     rax, PsQuitNextProcessThread
 * mov     [r14+3B8h], rax
 * lea     rax, PsGetNextProcessEx
 * mov     [r14+3C0h], rax
 * lea     rax, MmIsSessionLeaderProcess
 * mov     [r14+3C8h], rax
 * lea     rax, PsInvokeWin32Callout
 * mov     [r14+3D0h], rax
 * lea     rax, MmEnumerateAddressSpaceAndReferenceImages
 * mov     [r14+3D8h], rax
 * lea     rax, PsGetProcessProtection
 * mov     [r14+3E0h], rax
 * lea     rax, PsGetProcessSignatureLevel
 * mov     [r14+3E8h], rax
 * lea     rax, PsGetProcessSectionBaseAddress
 * mov     [r14+3F0h], rax
 * lea     rax, SeCompareSigningLevels
 * mov     [r14+3F8h], rax
 * lea     rax, RtlIsMultiSessionSku
 * mov     [r14+428h], rax
 * lea     rax, KiEnumerateCallback
 * mov     [r14+430h], rax
 * lea     rax, KeStackAttachProcess
 * mov     [r14+438h], rax
 * lea     rax, KeUnstackDetachProcess
 * mov     [r14+440h], rax
 * lea     rax, KeIpiGenericCall
 * mov     [r14+448h], rax
 * lea     rax, sub_1403F4980
 * mov     [r14+450h], rax
 * lea     rax, MmGetPhysicalAddress
 * mov     [r14+458h], rax
 * lea     rax, MmUnlockPages
 * mov     [r14+460h], rax
 * lea     rax, KeComputeSha256
 * mov     [r14+400h], rax
 * lea     rax, KeComputeParallelSha256
 * mov     [r14+408h], rax
 * lea     rax, KeSetEvent
 * mov     [r14+410h], rax
 * lea     rax, VslVerifyPage
 * mov     [r14+468h], rax
 * lea     rax, VslVerifySessionSpace
 * mov     [r14+470h], rax
 * lea     rax, PsLookupProcessByProcessId
 * mov     [r14+488h], rax
 * lea     rax, PsGetProcessId
 * mov     [r14+490h], rax
 * lea     rax, MmCheckProcessShadow
 * mov     [r14+498h], rax
 * lea     rax, MmGetImageRetpolineCodePage
 * mov     [r14+4A0h], rax
 * lea     rax, qword_140C0E040
 * mov     [r14+960h], rax
 * mov     rax, [rsp+2298h+arg_18]
 * test    rax, rax
 * jz      short loc_140B1EA8B
 * mov     rax, [rax+8]
 * mov     [r14+2D0h], rax
 * lea     rax, RtlpConvertFunctionEntry
 * mov     [r14+418h], rax
 * lea     rax, RtlpLookupPrimaryFunctionEntry
 * mov     [r14+420h], rax
 * lea     rax, KiGetInterruptObjectAddress
 * mov     [r14+478h], rax
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B1EAC2
 * jmp     short loc_140B1EAC0
 * sti
 * mov     [r14+95Ch], esi
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B1EAD5
 * jmp     short loc_140B1EAD3
 * sti
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B1EAE1
 * jmp     short loc_140B1EADF
 * sti
 * rdtsc
 * shl     rdx, 20h
 * mov     rdi, 7010008004002001h
 * or      rax, rdx
 * mov     ebx, 3
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1C30], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, rbx
 * jnb     short loc_140B1EB8F
 * mov     dword ptr [r14+928h], 4
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1C28], rdx
 * xor     rcx, rax
 * mov     rax, r9
 * mul     rcx
 * mov     rax, rcx
 * sub     rax, rdx
 * shr     rax, 1
 * add     rax, rdx
 * shr     rax, 2
 * imul    rax, 7
 * sub     rcx, rax
 * jmp     short loc_140B1EB93
 * xor     eax, eax
 * mov     ecx, eax
 * mov     [r14+928h], ecx
 * mov     rax, cs:qword_140D815F0
 * cmp     rax, 1Fh
 * ja      loc_140B35749
 * shl     eax, 0Ah
 * xor     eax, [r14+990h]
 * and     eax, 7C00h
 * xor     [r14+990h], eax
 * mov     eax, cs:dword_140C0E000
 * mov     [r14+950h], eax
 * add     cs:dword_140C0E000, r13d
 * xor     eax, eax
 * mov     [r14+800h], rax
 * mov     rax, cs:VfExcludeSections
 * mov     [r14+930h], rax
 * mov     rax, cs:off_140C094A0; "PAGESPEC"
 * mov     [r14+938h], rax
 * mov     rax, cs:off_140C094A8; "INIT"
 * mov     [r14+940h], rax
 * mov     rax, cs:off_140C094B0; "PAGEKD"
 * mov     [r14+948h], rax
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1C20], rdx
 * xor     rcx, rax
 * mov     rax, 624DD2F1A9FBE77h
 * mul     rcx
 * mov     rax, rcx
 * sub     rax, rdx
 * shr     rax, 1
 * add     rax, rdx
 * shr     rax, 9
 * imul    rax, 3E8h
 * sub     rcx, rax
 * cmp     rcx, rbx
 * jnb     short loc_140B1EC75
 * bts     dword ptr [r14+994h], 16h
 * xor     ecx, ecx
 * call    KeGetPrcb
 * mov     [r14+7C0h], rax
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B1EC90
 * jmp     short loc_140B1EC8E
 * sti
 * mov     eax, 140000h
 * xor     edx, edx
 * div     [rsp+2298h+arg_10]
 * mov     [r14+82Ch], eax
 * lea     rax, qword_140C097A0
 * mov     [r14+4B8h], rax
 * lea     rax, qword_140C0E028
 * mov     [r14+4C0h], rax
 * lea     rax, qword_140C0E030
 * mov     [r14+4C8h], rax
 * lea     rax, qword_140C0E038
 * mov     [r14+4D0h], rax
 * mov     rax, cs:PsInitialSystemProcess
 * mov     [r14+4D8h], rax
 * mov     rax, cs:KiWaitAlways
 * mov     [r14+4E0h], rax
 * lea     rax, KiEntropyTimingRoutine
 * mov     [r14+4E8h], rax
 * lea     rax, KiProcessListHead
 * mov     [r14+4F0h], rax
 * lea     rax, KiProcessListLock
 * mov     [r14+4F8h], rax
 * mov     rax, cs:ObpTypeObjectType
 * mov     [r14+500h], rax
 * mov     rax, cs:IoDriverObjectType
 * mov     [r14+508h], rax
 * mov     rax, cs:PsProcessType
 * mov     [r14+510h], rax
 * lea     rax, PsActiveProcessHead
 * mov     [r14+518h], rax
 * lea     rax, PsInvertedFunctionTable
 * mov     [r14+520h], rax
 * lea     rax, PsLoadedModuleList
 * mov     [r14+528h], rax
 * lea     rax, PsLoadedModuleResource
 * mov     [r14+530h], rax
 * lea     rax, PsLoadedModuleSpinLock
 * mov     [r14+538h], rax
 * lea     rax, PspActiveProcessLock
 * mov     [r14+540h], rax
 * lea     rax, PspCidTable
 * mov     [r14+548h], rax
 * lea     rax, ExpUuidLock
 * mov     [r14+550h], rax
 * lea     rax, AlpcpPortListLock
 * mov     [r14+558h], rax
 * lea     rax, KeServiceDescriptorTable
 * mov     [r14+560h], rax
 * lea     rax, KeServiceDescriptorTableShadow
 * mov     [r14+568h], rax
 * lea     rax, KeServiceDescriptorTableFilter
 * mov     [r14+570h], rax
 * lea     rax, VfThunksExtended
 * mov     [r14+578h], rax
 * lea     rax, PsWin32CallBack
 * mov     [r14+580h], rax
 * lea     rax, qword_140C0E008
 * mov     [r14+588h], rax
 * lea     rax, KiTableInformation
 * mov     [r14+590h], rax
 * lea     rax, HandleTableListHead
 * mov     [r14+598h], rax
 * lea     rax, HandleTableListLock
 * mov     [r14+5A0h], rax
 * mov     rax, cs:ObpKernelHandleTable
 * mov     [r14+5A8h], rax
 * mov     rax, 0FFFFF78000000000h
 * mov     [r14+5B0h], rax
 * mov     rax, cs:KiWaitNever
 * mov     [r14+5B8h], rax
 * lea     rax, SeProtectedMapping
 * mov     [r14+5C0h], rax
 * lea     rax, KiStackProtectNotifyEvent
 * mov     [r14+5D0h], rax
 * mov     rax, cs:MmPteBase
 * mov     [r14+5D8h], rax
 * mov     rax, cs:PsNtosImageBase
 * mov     [r14+5E0h], rax
 * mov     rax, cs:PsHalImageBase
 * mov     [r14+5E8h], rax
 * lea     rax, KeNumberProcessors_0
 * mov     [r14+5F0h], rax
 * lea     rcx, [r14+638h]
 * lea     rax, MaxDataSize
 * mov     edx, 2
 * mov     [r14+608h], rax
 * lea     rax, qword_140D1EA10
 * mov     [r14+610h], rax
 * lea     rax, RtlpInvertedFunctionTable
 * mov     [r14+618h], rax
 * lea     rax, KiInterruptThunk
 * mov     [r14+5C8h], rax
 * lea     rax, __ti_a
 * movups  xmm0, xmmword ptr [rax]
 * movups  xmmword ptr [rcx], xmm0
 * movups  xmm1, xmmword ptr [rax+10h]
 * movups  xmmword ptr [rcx+10h], xmm1
 * movups  xmm0, xmmword ptr [rax+20h]
 * movups  xmmword ptr [rcx+20h], xmm0
 * movups  xmm1, xmmword ptr [rax+30h]
 * movups  xmmword ptr [rcx+30h], xmm1
 * movups  xmm0, xmmword ptr [rax+40h]
 * movups  xmmword ptr [rcx+40h], xmm0
 * movups  xmm1, xmmword ptr [rax+50h]
 * movups  xmmword ptr [rcx+50h], xmm1
 * movups  xmm0, xmmword ptr [rax+60h]
 * movups  xmmword ptr [rcx+60h], xmm0
 * add     rcx, r15
 * movups  xmm1, xmmword ptr [rax+70h]
 * add     rax, r15
 * movups  xmmword ptr [rcx-10h], xmm1
 * sub     rdx, r13
 * jnz     short loc_140B1EF16
 * movups  xmm0, xmmword ptr [rax]
 * lea     rdi, KiIsrThunkShadow
 * movups  xmmword ptr [rcx], xmm0
 * movups  xmm1, xmmword ptr [rax+10h]
 * movups  xmmword ptr [rcx+10h], xmm1
 * movups  xmm0, xmmword ptr [rax+20h]
 * movups  xmmword ptr [rcx+20h], xmm0
 * movups  xmm1, xmmword ptr [rax+30h]
 * movups  xmmword ptr [rcx+30h], xmm1
 * mov     rax, [rax+40h]
 * mov     [rcx+40h], rax
 * lea     rax, KxUnexpectedInterrupt0
 * cmp     cs:KiKvaShadow, dl
 * cmovnz  rax, rdi
 * mov     [r14+620h], rax
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B1EFB1
 * jmp     short loc_140B1EFAF
 * sti
 * mov     [r14+808h], esi
 * mov     [r14+0A2Ch], esi
 * rdtsc
 * shl     rdx, 20h
 * mov     r8, 7010008004002001h
 * or      rax, rdx
 * mov     r15d, 5
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1C18], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * cmp     ecx, r15d
 * ja      loc_140B1F0D0
 * jz      loc_140B1F0B6
 * test    ecx, ecx
 * jz      short loc_140B1F09C
 * sub     ecx, r13d
 * jz      short loc_140B1F083
 * sub     ecx, r13d
 * jz      short loc_140B1F069
 * cmp     ecx, r13d
 * jz      short loc_140B1F04D
 * mov     [rsp+2298h+var_2048], 67076494h
 * mov     edi, [rsp+2298h+var_2048]
 * rol     edi, 4
 * jmp     loc_140B1F1E3
 * mov     [rsp+2298h+var_2044], 0A8223938h
 * mov     edi, [rsp+2298h+var_2044]
 * xor     edi, ebx
 * ror     edi, 0Fh
 * jmp     loc_140B1F1E3
 * mov     [rsp+2298h+var_2040], 85B5910Dh
 * mov     edi, [rsp+2298h+var_2040]
 * ror     edi, 2
 * jmp     loc_140B1F1E3
 * mov     [rsp+2298h+var_203C], 0B2AD31A1h
 * mov     edi, [rsp+2298h+var_203C]
 * rol     edi, 1
 * jmp     loc_140B1F1E3
 * mov     [rsp+2298h+var_2038], 0D098D0D8h
 * mov     edi, [rsp+2298h+var_2038]
 * ror     edi, 6
 * jmp     loc_140B1F1E3
 * mov     [rsp+2298h+var_2034], 288C49EDh
 * mov     edi, [rsp+2298h+var_2034]
 * ror     edi, 5
 * jmp     loc_140B1F1E3
 * sub     ecx, r12d
 * jz      loc_140B1F1CB
 * sub     ecx, r13d
 * jz      loc_140B1F1B4
 * sub     ecx, r13d
 * jz      loc_140B1F19D
 * cmp     ecx, r13d
 * jz      loc_140B1F183
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rax
 * mov     [rsp+2298h+var_1C10], rdx
 * xor     edi, edx
 * mov     eax, r9d
 * mul     edi
 * mov     ebx, edi
 * mov     eax, r9d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     edi, 5
 * mul     edi
 * sub     ebx, ecx
 * mov     ecx, edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * shr     edi, 5
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     edi
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, edi
 * shr     edi, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ebx
 * jmp     short loc_140B1F1E3
 * mov     [rsp+2298h+var_2030], 0B0869E85h
 * mov     edi, [rsp+2298h+var_2030]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140B1F1E3
 * mov     [rsp+2298h+var_202C], 64664142h
 * mov     edi, [rsp+2298h+var_202C]
 * ror     edi, 8
 * jmp     short loc_140B1F1E3
 * mov     [rsp+2298h+var_2028], 82C6A6D8h
 * mov     edi, [rsp+2298h+var_2028]
 * rol     edi, 7
 * jmp     short loc_140B1F1E3
 * mov     [rsp+2298h+var_2024], 4E574672h
 * mov     edi, [rsp+2298h+var_2024]
 * xor     edi, r12d
 * ror     edi, 18h
 * mov     [r14+810h], edi
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1C08], rdx
 * xor     rcx, rax
 * mov     rax, 410410410410411h
 * mul     rcx
 * mov     rax, rcx
 * sub     rax, rdx
 * shr     rax, 1
 * add     rax, rdx
 * shr     rax, 5
 * imul    rax, 3Fh ; '?'
 * sub     rcx, rax
 * add     ecx, r13d
 * mov     [r14+814h], ecx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mov     ecx, 2BCh
 * mul     rdx
 * sub     ecx, esi
 * mov     [rsp+2298h+var_1C00], rdx
 * xor     rdx, rax
 * mov     eax, 80000000h
 * mov     [r14+818h], rdx
 * and     rdx, rax
 * mov     eax, 2D4h
 * sub     eax, esi
 * test    rdx, rdx
 * cmovnz  ecx, eax
 * mov     eax, 0BC2A27DBh
 * add     ecx, [r14+95Ch]
 * xor     ecx, eax
 * mov     [r14+95Ch], ecx
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 0CCCCCCCCCCCCCCCDh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1BF8], rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140B1F2F7
 * or      dword ptr [r14+990h], 8
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1BF0], rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140B1F344
 * bts     dword ptr [r14+990h], 1Ah
 * mov     esi, [rsp+2298h+arg_8]
 * cmp     esi, 7
 * jz      short loc_140B1F394
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1BE8], rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 2
 * jnb     short loc_140B1F39C
 * or      dword ptr [r14+994h], 8
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1BE0], rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, r13
 * jnb     short loc_140B1F3E8
 * bts     dword ptr [r14+990h], 0Fh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1BD8], rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140B1F435
 * bts     dword ptr [r14+990h], 16h
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B1F442
 * jmp     short loc_140B1F440
 * sti
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1BD0], rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, r13
 * jnb     short loc_140B1F48F
 * bts     dword ptr [r14+990h], 1Bh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1BC8], rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140B1F4DC
 * bts     dword ptr [r14+990h], 17h
 * xor     eax, eax
 * cmp     [rsp+2298h+arg_18], rax
 * jz      short loc_140B1F543
 * test    byte ptr [rsp+2298h+var_1F00], r13b
 * jz      short loc_140B1F543
 * cmp     esi, 4
 * jz      short loc_140B1F543
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1BC0], rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, r12
 * jnb     short loc_140B1F541
 * or      [r14+994h], r13d
 * xor     eax, eax
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B1F54E
 * jmp     short loc_140B1F54C
 * sti
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rax
 * mov     [rsp+2298h+var_1BB8], rdx
 * xor     rbx, rdx
 * mov     rax, 47AE147AE147AE15h
 * mul     rbx
 * mov     rcx, rbx
 * sub     rcx, rdx
 * shr     rcx, 1
 * add     rcx, rdx
 * shr     rcx, 6
 * imul    rax, rcx, 64h ; 'd'
 * sub     rbx, rax
 * cmp     rbx, r13
 * jnb     short loc_140B1F5AB
 * bts     dword ptr [r14+994h], 11h
 * mov     rax, [r14+428h]
 * call    KeGuardDispatchICall
 * test    al, al
 * jz      short loc_140B1F5C3
 * or      dword ptr [r14+994h], 2
 * call    HvlIsHypervisorPresent
 * test    eax, eax
 * jz      short loc_140B1F5D5
 * bts     dword ptr [r14+994h], 12h
 * call    MiIsRetpolineEnabled
 * test    al, al
 * jz      short loc_140B1F5E7
 * bts     dword ptr [r14+994h], 14h
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1BB0], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, r13
 * jnb     short loc_140B1F644
 * bts     dword ptr [r14+994h], 7
 * cmp     esi, 7
 * jnz     short loc_140B1F667
 * mov     eax, [r14+990h]
 * and     eax, 0FBFFFFF7h
 * bts     eax, 1Eh
 * mov     [r14+990h], eax
 * mov     [r14+958h], r13d
 * call    KiSwInterruptPresent
 * test    eax, eax
 * js      short loc_140B1F685
 * mov     eax, 80000000h
 * or      [r14+990h], eax
 * bts     dword ptr [r14+994h], 0Dh
 * call    KeComputeParallelSha256StateSize
 * mov     [r14+0A90h], rax
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1BA8], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * cmp     ecx, r15d
 * ja      loc_140B1F792
 * jz      loc_140B1F778
 * test    ecx, ecx
 * jz      short loc_140B1F75E
 * sub     ecx, r13d
 * jz      short loc_140B1F745
 * sub     ecx, r13d
 * jz      short loc_140B1F72B
 * cmp     ecx, r13d
 * jz      short loc_140B1F70E
 * mov     [rsp+2298h+var_2020], 67076494h
 * mov     edi, [rsp+2298h+var_2020]
 * rol     edi, 4
 * jmp     loc_140B1F8AF
 * mov     [rsp+2298h+var_201C], 0A8223938h
 * mov     edi, [rsp+2298h+var_201C]
 * xor     edi, 3
 * ror     edi, 0Fh
 * jmp     loc_140B1F8AF
 * mov     [rsp+2298h+var_2018], 85B5910Dh
 * mov     edi, [rsp+2298h+var_2018]
 * ror     edi, 2
 * jmp     loc_140B1F8AF
 * mov     [rsp+2298h+var_2014], 0B2AD31A1h
 * mov     edi, [rsp+2298h+var_2014]
 * rol     edi, 1
 * jmp     loc_140B1F8AF
 * mov     [rsp+2298h+var_2010], 0D098D0D8h
 * mov     edi, [rsp+2298h+var_2010]
 * ror     edi, 6
 * jmp     loc_140B1F8AF
 * mov     [rsp+2298h+var_200C], 288C49EDh
 * mov     edi, [rsp+2298h+var_200C]
 * ror     edi, 5
 * jmp     loc_140B1F8AF
 * sub     ecx, r12d
 * jz      loc_140B1F897
 * sub     ecx, r13d
 * jz      loc_140B1F880
 * sub     ecx, r13d
 * jz      loc_140B1F869
 * cmp     ecx, r13d
 * jz      loc_140B1F84F
 * rdtsc
 * shl     rdx, 20h
 * mov     r8d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * mov     rax, rbx
 * ror     rcx, 3
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rax
 * mov     [rsp+2298h+var_1BA0], rdx
 * xor     edi, edx
 * mov     eax, r8d
 * mul     edi
 * mov     ebx, edi
 * mov     eax, r8d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     edi, 5
 * mul     edi
 * sub     ebx, ecx
 * mov     ecx, edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * shl     ebx, 8
 * imul    eax, edx, 1Ah
 * shr     edi, 5
 * sub     ecx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * mov     ebx, edi
 * imul    eax, edx, 1Ah
 * shr     edi, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ebx, 61h ; 'a'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ebx
 * mov     rbx, 7010008004002001h
 * jmp     short loc_140B1F8AF
 * mov     [rsp+2298h+var_2008], 0B0869E85h
 * mov     edi, [rsp+2298h+var_2008]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140B1F8AF
 * mov     [rsp+2298h+var_2004], 64664142h
 * mov     edi, [rsp+2298h+var_2004]
 * ror     edi, 8
 * jmp     short loc_140B1F8AF
 * mov     [rsp+2298h+var_2000], 82C6A6D8h
 * mov     edi, [rsp+2298h+var_2000]
 * rol     edi, 7
 * jmp     short loc_140B1F8AF
 * mov     [rsp+2298h+var_1FFC], 4E574672h
 * mov     edi, [rsp+2298h+var_1FFC]
 * xor     edi, r12d
 * ror     edi, 18h
 * mov     rax, [r14+0F0h]
 * mov     r8d, edi
 * mov     rdx, [r14+0A90h]
 * mov     ecx, 40h ; '@'
 * call    KeGuardDispatchICall
 * mov     [r14+0A88h], rax
 * test    rax, rax
 * jz      loc_140B20B13
 * xor     eax, eax
 * cmp     cs:$$2a, rax
 * jnz     loc_140B1FB29
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1B98], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * cmp     ecx, r15d
 * ja      loc_140B1F9EA
 * jz      loc_140B1F9D0
 * test    ecx, ecx
 * jz      short loc_140B1F9B6
 * sub     ecx, r13d
 * jz      short loc_140B1F99D
 * sub     ecx, r13d
 * jz      short loc_140B1F983
 * cmp     ecx, r13d
 * jz      short loc_140B1F966
 * mov     [rsp+2298h+var_1FF8], 67076494h
 * mov     edi, [rsp+2298h+var_1FF8]
 * rol     edi, 4
 * jmp     loc_140B1FAFD
 * mov     [rsp+2298h+var_1FF4], 0A8223938h
 * mov     edi, [rsp+2298h+var_1FF4]
 * xor     edi, 3
 * ror     edi, 0Fh
 * jmp     loc_140B1FAFD
 * mov     [rsp+2298h+var_1FF0], 85B5910Dh
 * mov     edi, [rsp+2298h+var_1FF0]
 * ror     edi, 2
 * jmp     loc_140B1FAFD
 * mov     [rsp+2298h+var_1FEC], 0B2AD31A1h
 * mov     edi, [rsp+2298h+var_1FEC]
 * rol     edi, 1
 * jmp     loc_140B1FAFD
 * mov     [rsp+2298h+var_1FE8], 0D098D0D8h
 * mov     edi, [rsp+2298h+var_1FE8]
 * ror     edi, 6
 * jmp     loc_140B1FAFD
 * mov     [rsp+2298h+var_1FE4], 288C49EDh
 * mov     edi, [rsp+2298h+var_1FE4]
 * ror     edi, 5
 * jmp     loc_140B1FAFD
 * sub     ecx, r12d
 * jz      loc_140B1FAE5
 * sub     ecx, r13d
 * jz      loc_140B1FACE
 * sub     ecx, r13d
 * jz      loc_140B1FAB7
 * cmp     ecx, r13d
 * jz      loc_140B1FA9D
 * rdtsc
 * shl     rdx, 20h
 * mov     r8d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * mov     rax, rbx
 * ror     rcx, 3
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rax
 * mov     [rsp+2298h+var_1B90], rdx
 * xor     edi, edx
 * mov     eax, r8d
 * mul     edi
 * mov     ebx, edi
 * mov     eax, r8d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     edi, 5
 * mul     edi
 * sub     ebx, ecx
 * mov     ecx, edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * shr     edi, 5
 * sub     ecx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, edi
 * shr     edi, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ebx
 * jmp     short loc_140B1FAFD
 * mov     [rsp+2298h+var_1FE0], 0B0869E85h
 * mov     edi, [rsp+2298h+var_1FE0]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140B1FAFD
 * mov     [rsp+2298h+var_1FDC], 64664142h
 * mov     edi, [rsp+2298h+var_1FDC]
 * ror     edi, 8
 * jmp     short loc_140B1FAFD
 * mov     [rsp+2298h+var_1FD8], 82C6A6D8h
 * mov     edi, [rsp+2298h+var_1FD8]
 * rol     edi, 7
 * jmp     short loc_140B1FAFD
 * mov     [rsp+2298h+var_1FD4], 4E574672h
 * mov     edi, [rsp+2298h+var_1FD4]
 * xor     edi, r12d
 * ror     edi, 18h
 * mov     rax, [r14+0F0h]
 * mov     edx, 8
 * mov     r8d, edi
 * lea     ecx, [rdx+38h]
 * call    KeGuardDispatchICall
 * xor     ebx, ebx
 * mov     cs:$$2a, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     [rax], rbx
 * mov     rax, cs:$$2a
 * mov     [r14+0A00h], rax
 * call    KiIsKernelCfgActive
 * test    eax, eax
 * jz      short loc_140B1FB48
 * or      dword ptr [r14+994h], 10h
 * call    KiAreCodePatchesAllowed
 * test    eax, eax
 * jz      short loc_140B1FB59
 * or      dword ptr [r14+994h], 40h
 * mov     [r14+838h], esi
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B1FB6D
 * jmp     short loc_140B1FB6B
 * sti
 * xor     ecx, ecx
 * mov     eax, 80000008h
 * cpuid
 * mov     edi, eax
 * mov     [rsp+2298h+var_13A0], eax
 * shr     edi, 8
 * mov     [r14+920h], dil
 * mov     [rsp+2298h+var_139C], ebx
 * mov     [rsp+2298h+var_1398], ecx
 * mov     [rsp+2298h+var_1394], edx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1B88], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140B1FBFA
 * bts     dword ptr [r14+994h], 8
 * mov     ecx, 3Fh ; '?'
 * cmp     dil, cl
 * ja      loc_140B35774
 * mov     eax, dword ptr [rsp+2298h+var_1F00]
 * and     eax, r13d
 * mov     dword ptr [rsp+2298h+var_21C0], eax
 * jz      loc_140B1FE4E
 * lea     rsi, qword_140C0E050
 * mov     r12d, esi
 * lea     rbx, cs:140000000h
 * and     r12d, ecx
 * mov     rcx, rbx; BaseOfImage
 * mov     dword ptr [rsp+2298h+var_21B0], r12d
 * call    RtlImageNtHeader
 * lea     r8, [rsp+2298h+var_1FCC]
 * mov     rcx, rbx
 * lea     rdx, [rsp+2298h+var_EF0]
 * call    RtlCaptureImageExceptionValues
 * mov     ecx, [rsp+2298h+var_1FCC]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mov     r15, [rsp+2298h+var_EF0]
 * mul     rcx
 * mov     [rsp+2298h+var_EE0], rbx
 * shr     rdx, 3
 * mov     eax, edx
 * mov     rdx, rbx
 * mov     [rsp+2298h+var_1FCC], eax
 * lea     rax, [rax+rax*2]
 * lea     rcx, [r15+rax*4]
 * lea     rax, [rsp+2298h+var_1B80]
 * mov     [rsp+2298h+var_ED8], rcx
 * mov     [rsp+2298h+var_ED0], rax
 * test    r15, r15
 * jz      loc_140B1FDE9
 * cmp     r15, rcx
 * jz      loc_140B1FDE9
 * mov     rcx, r15
 * call    RtlpConvertFunctionEntry
 * mov     rcx, [rsp+2298h+var_ED0]
 * mov     r9d, r12d
 * mov     [rcx], rax
 * mov     rax, [rsp+2298h+var_1B80]
 * mov     r15, [rsp+2298h+var_EF0]
 * add     r15, 0Ch
 * mov     [rsp+2298h+var_EF0], r15
 * mov     ecx, [rax]
 * mov     edi, [rax+4]
 * sub     edi, ecx
 * lea     r10, [rbx+rcx]
 * mov     ecx, edi
 * add     rcx, r10
 * mov     r8, r10
 * mov     rax, r10
 * cmp     r10, rcx
 * jnb     short loc_140B1FD1A
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B1FD0E
 * mov     r11d, edi
 * mov     rbx, rsi
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140B1FD8E
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140B1FD38
 * mov     rcx, r8
 * sub     rcx, r10
 * xor     rcx, rsi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     r9d, eax
 * mov     [rsp+2298h+var_1B78], rdx
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140B1FD33
 * mov     r12d, dword ptr [rsp+2298h+var_21B0]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140B1FDB1
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B1FD9C
 * test    edi, edi
 * jz      short loc_140B1FDCA
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B1FDB5
 * mov     rcx, [rsp+2298h+var_ED8]
 * mov     rsi, rbx
 * mov     rdx, [rsp+2298h+var_EE0]
 * lea     rbx, cs:140000000h
 * jmp     loc_140B1FCAF
 * mov     r14, [rsp+2298h+var_21F0]
 * mov     edx, 40000h
 * mov     rax, rsi
 * mov     r12d, 6
 * sub     rax, cs:qword_140C0E050
 * neg     rax
 * mov     eax, [r14+990h]
 * sbb     ecx, ecx
 * lea     r15d, [r12-1]
 * and     ecx, edx
 * btr     eax, 12h
 * or      ecx, eax
 * mov     [r14+990h], ecx
 * test    edx, ecx
 * jz      short loc_140B1FE47
 * xor     eax, eax
 * cmp     [r14+8F8h], eax
 * jnz     short loc_140B1FE47
 * mov     rax, [r14+588h]
 * xor     rsi, cs:qword_140C0E050
 * mov     [rax+18h], rsi
 * mov     esi, [rsp+2298h+arg_8]
 * rdtsc
 * shl     rdx, 20h
 * mov     rdi, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1B70], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 2
 * jnb     loc_140B2006A
 * cmp     esi, 3
 * jz      loc_140B2006A
 * mov     r8d, [r14+810h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rax
 * mov     [rsp+2298h+var_1B68], rdx
 * xor     ebx, edx
 * and     ebx, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * lea     ecx, [rbx+1]
 * mul     rdx
 * xor     rax, rdx
 * mov     [rsp+2298h+var_1B60], rdx
 * xor     edx, edx
 * div     rcx
 * mov     rax, [r14+0F0h]
 * mov     ecx, 42h ; 'B'
 * mov     rsi, rdx
 * lea     edx, [rbx+20h]
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * xor     eax, eax
 * test    r10, r10
 * jnz     short loc_140B1FF45
 * add     [r14+0A18h], r13d
 * mov     r9d, eax
 * jmp     loc_140B2005A
 * mov     r8d, esi
 * mov     rdi, r10
 * mov     r11, 7010008004002001h
 * cmp     esi, 8
 * jb      short loc_140B1FF98
 * mov     r9d, esi
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1B58], rdx
 * xor     rdx, rax
 * mov     [rdi], rdx
 * add     rdi, 8
 * sub     r9, r13
 * jnz     short loc_140B1FF61
 * test    r8d, r8d
 * jz      short loc_140B1FFD3
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1B50], rdx
 * xor     rdx, rax
 * mov     [rdi], dl
 * add     rdi, r13
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140B1FFC4
 * mov     r9d, esi
 * sub     ebx, esi
 * add     r9, r10
 * lea     rdi, [r9+20h]
 * cmp     ebx, 8
 * jb      short loc_140B20021
 * mov     r8d, ebx
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     ebx, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1B48], rdx
 * xor     rdx, rax
 * mov     [rdi], rdx
 * add     rdi, 8
 * sub     r8, r13
 * jnz     short loc_140B1FFEB
 * test    ebx, ebx
 * jz      short loc_140B2005A
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1B40], rdx
 * xor     rdx, rax
 * mov     [rdi], dl
 * add     rdi, r13
 * shr     rdx, 8
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140B2004C
 * mov     [r14+0A08h], r9
 * test    r9, r9
 * jz      loc_140B20B13
 * rdtsc
 * shl     rdx, 20h
 * mov     rsi, 7010008004002001h
 * or      rax, rdx
 * mov     rdi, 0CCCCCCCCCCCCCCCDh
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1B38], rdx
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 2
 * jnb     loc_140B203C0
 * test    dword ptr [r14+990h], 40000000h
 * jnz     loc_140B203C0
 * mov     r8d, [r14+810h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rax
 * mov     [rsp+2298h+var_1B30], rdx
 * xor     edi, edx
 * and     edi, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * lea     ecx, [rdi+1]
 * mul     rdx
 * xor     rax, rdx
 * mov     [rsp+2298h+var_1B28], rdx
 * xor     edx, edx
 * div     rcx
 * mov     rax, [r14+0F0h]
 * mov     ecx, 42h ; 'B'
 * mov     rsi, rdx
 * lea     edx, [rdi+202h]
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * xor     eax, eax
 * test    r10, r10
 * jnz     short loc_140B2016C
 * add     [r14+0A18h], r13d
 * jmp     loc_140B357A0
 * mov     r8d, esi
 * mov     rbx, r10
 * mov     r11d, 0FFFFFFF8h
 * cmp     esi, 8
 * jb      short loc_140B201CC
 * mov     r9d, esi
 * mov     r14, 7010008004002001h
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, r11d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1B20], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r9, r13
 * jnz     short loc_140B2018E
 * mov     r14, [rsp+2298h+var_21F0]
 * test    r8d, r8d
 * jz      short loc_140B2020E
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1B18], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * add     rbx, r13
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140B201FF
 * mov     r8d, esi
 * sub     edi, esi
 * add     r8, r10
 * mov     rsi, 7010008004002001h
 * lea     rbx, [r8+202h]
 * cmp     edi, 8
 * jb      short loc_140B20269
 * mov     r9d, edi
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, r11d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1B10], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r9, r13
 * jnz     short loc_140B20233
 * test    edi, edi
 * jz      short loc_140B202A2
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1B08], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * add     rbx, r13
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B20294
 * test    r8, r8
 * jz      loc_140B3579E
 * rdtsc
 * shl     rdx, 20h
 * lea     rbx, [r8+2]
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mov     rcx, rbx
 * mul     rdx
 * mov     [rsp+2298h+var_1B00], rdx
 * xor     rdx, rax
 * mov     [rsp+2298h+var_1AF8], rdx
 * xor     eax, eax
 * mov     edx, 100h
 * mov     [rcx], al
 * add     eax, r13d
 * add     rcx, r13
 * cmp     eax, edx
 * jb      short loc_140B202E8
 * xor     eax, eax
 * mov     r10, rdx
 * mov     r9b, al
 * lea     rdi, [rax-2]
 * sub     rdi, r8
 * mov     dl, [rbx]
 * lea     rcx, [rdi+rbx]
 * and     ecx, 7
 * mov     al, dl
 * add     al, byte ptr [rsp+rcx+2298h+var_1AF8]
 * add     r9b, al
 * movzx   ecx, r9b
 * mov     al, [rcx+r8+2]
 * mov     [rcx+r8+2], dl
 * mov     [rbx], al
 * add     rbx, r13
 * sub     r10, r13
 * jnz     short loc_140B20303
 * mov     edi, 100h
 * lea     rbx, [r8+102h]
 * lea     r9d, [r10+20h]
 * rdtsc
 * shl     rdx, 20h
 * add     edi, r11d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1AF0], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r9, r13
 * jnz     short loc_140B20340
 * test    edi, edi
 * jz      short loc_140B203AF
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1AE8], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * add     rbx, r13
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B203A1
 * mov     [r14+0A70h], r8
 * mov     rdi, 0CCCCCCCCCCCCCCCDh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rax
 * mov     [rsp+2298h+var_1AE0], rdx
 * xor     rbx, rdx
 * mov     rax, rdi
 * mul     rbx
 * shr     rdx, 3
 * lea     rcx, [rdx+rdx*4]
 * add     rcx, rcx
 * sub     rbx, rcx
 * cmp     rbx, r13
 * jnb     loc_140B20A1D
 * mov     ecx, [rsp+2298h+arg_8]
 * lea     eax, [rcx-3]
 * test    eax, 0FFFFFFFAh
 * jnz     short loc_140B20421
 * cmp     ecx, 8
 * jnz     loc_140B20A1D
 * xor     eax, eax
 * mov     rbx, 7010008004002001h
 * mov     esi, eax
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1AD8], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * cmp     ecx, r15d
 * ja      loc_140B20530
 * jz      loc_140B20516
 * test    ecx, ecx
 * jz      short loc_140B204FC
 * sub     ecx, r13d
 * jz      short loc_140B204E3
 * sub     ecx, r13d
 * jz      short loc_140B204C9
 * cmp     ecx, r13d
 * jz      short loc_140B204AC
 * mov     [rsp+2298h+var_1FC4], 67076494h
 * mov     edi, [rsp+2298h+var_1FC4]
 * rol     edi, 4
 * jmp     loc_140B2064D
 * mov     [rsp+2298h+var_1FC0], 0A8223938h
 * mov     edi, [rsp+2298h+var_1FC0]
 * xor     edi, 3
 * ror     edi, 0Fh
 * jmp     loc_140B2064D
 * mov     [rsp+2298h+var_1FBC], 85B5910Dh
 * mov     edi, [rsp+2298h+var_1FBC]
 * ror     edi, 2
 * jmp     loc_140B2064D
 * mov     [rsp+2298h+var_1FB8], 0B2AD31A1h
 * mov     edi, [rsp+2298h+var_1FB8]
 * rol     edi, 1
 * jmp     loc_140B2064D
 * mov     [rsp+2298h+var_1FB4], 0D098D0D8h
 * mov     edi, [rsp+2298h+var_1FB4]
 * ror     edi, 6
 * jmp     loc_140B2064D
 * mov     [rsp+2298h+var_1FB0], 288C49EDh
 * mov     edi, [rsp+2298h+var_1FB0]
 * ror     edi, 5
 * jmp     loc_140B2064D
 * sub     ecx, r12d
 * jz      loc_140B20635
 * sub     ecx, r13d
 * jz      loc_140B2061E
 * sub     ecx, r13d
 * jz      loc_140B20607
 * cmp     ecx, r13d
 * jz      loc_140B205ED
 * rdtsc
 * shl     rdx, 20h
 * mov     r8d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * mov     [rsp+2298h+var_1AD0], rdx
 * xor     edi, eax
 * mov     eax, r8d
 * mul     edi
 * mov     ecx, edi
 * shr     edi, 5
 * shr     edx, 3
 * mov     ebx, edi
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ecx, 61h ; 'a'
 * shr     edi, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, edi
 * shr     edi, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ecx, 61h ; 'a'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     rbx, 7010008004002001h
 * shl     ecx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ecx
 * jmp     short loc_140B2064D
 * mov     [rsp+2298h+var_1FAC], 0B0869E85h
 * mov     edi, [rsp+2298h+var_1FAC]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140B2064D
 * mov     [rsp+2298h+var_1FA8], 64664142h
 * mov     edi, [rsp+2298h+var_1FA8]
 * ror     edi, 8
 * jmp     short loc_140B2064D
 * mov     [rsp+2298h+var_1FA4], 82C6A6D8h
 * mov     edi, [rsp+2298h+var_1FA4]
 * rol     edi, 7
 * jmp     short loc_140B2064D
 * mov     [rsp+2298h+var_1FA0], 4E574672h
 * mov     edi, [rsp+2298h+var_1FA0]
 * xor     edi, r12d
 * ror     edi, 18h
 * mov     edx, 40h ; '@'; NumberOfBytes
 * mov     r8d, edi; Tag
 * lea     ecx, [rdx+2]; Flags
 * call    ExAllocatePool2
 * mov     ecx, esi
 * mov     [rsp+rcx*8+2298h+var_E08], rax
 * test    rax, rax
 * jz      loc_140B357CA
 * add     esi, r13d
 * cmp     esi, 10h
 * jb      loc_140B2042F
 * rdtsc
 * shl     rdx, 20h
 * lea     rsi, [rsp+2298h+var_E08]
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mov     ebx, 0Fh
 * mul     rdx
 * mov     r8d, ebx
 * mov     r15d, ebx
 * xor     eax, edx
 * mov     [rsp+2298h+var_1AC8], rdx
 * and     eax, ebx
 * sub     r8d, eax
 * shl     r8, 3; Size
 * lea     rcx, [rsi+rax*8]; void *
 * mov     r13, [rcx]
 * lea     edx, [rax+1]
 * lea     rax, [rsp+2298h+var_E08]
 * lea     rdx, [rax+rdx*8]; Src
 * call    memmove
 * mov     eax, 0E5D49100h
 * mov     rsi, r13
 * xor     rsi, rax
 * mov     r14, 7010008004002001h
 * shr     rsi, 4
 * lea     rax, qword_140C0E008
 * xor     rsi, r13
 * shr     rsi, 4
 * xor     rsi, rax
 * mov     al, sil
 * and     al, bl
 * movzx   r12d, al
 * lea     eax, [rbx-0Eh]
 * cmovz   r12d, eax
 * mov     rbx, r13
 * mov     rdi, rsi
 * and     edi, 0Fh
 * add     rdi, rbx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mov     ecx, r15d
 * mul     rdx
 * dec     r15d
 * xor     rax, rdx
 * mov     [rsp+2298h+var_1AC0], rdx
 * xor     edx, edx
 * mov     r8d, r15d
 * div     rcx
 * lea     rcx, [rsp+2298h+var_E08]
 * mov     eax, edx
 * sub     r8d, edx
 * inc     edx
 * shl     r8, 3; Size
 * lea     rcx, [rcx+rax*8]; void *
 * mov     rbx, [rcx]
 * lea     rax, [rsp+2298h+var_E08]
 * lea     rdx, [rax+rdx*8]; Src
 * call    memmove
 * mov     rax, rbx
 * mov     [rdi], rbx
 * xor     rax, 1E5200h
 * shr     rax, 4
 * xor     rax, rbx
 * shr     rax, 4
 * xor     rsi, rax
 * add     r12b, 0FFh
 * jnz     loc_140B20716
 * rdtsc
 * shl     rdx, 20h
 * mov     r15d, 5
 * or      rax, rdx
 * mov     rsi, r14
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1AB8], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * cmp     ecx, r15d
 * ja      loc_140B208AD
 * jz      loc_140B20893
 * test    ecx, ecx
 * jz      short loc_140B20879
 * sub     ecx, 1
 * jz      short loc_140B20860
 * sub     ecx, 1
 * jz      short loc_140B20846
 * cmp     ecx, 1
 * jz      short loc_140B20829
 * mov     [rsp+2298h+var_1F9C], 67076494h
 * mov     edi, [rsp+2298h+var_1F9C]
 * rol     edi, 4
 * jmp     loc_140B209C3
 * mov     [rsp+2298h+var_1F98], 0A8223938h
 * mov     edi, [rsp+2298h+var_1F98]
 * xor     edi, 3
 * ror     edi, 0Fh
 * jmp     loc_140B209C3
 * mov     [rsp+2298h+var_1F94], 85B5910Dh
 * mov     edi, [rsp+2298h+var_1F94]
 * ror     edi, 2
 * jmp     loc_140B209C3
 * mov     [rsp+2298h+var_1F90], 0B2AD31A1h
 * mov     edi, [rsp+2298h+var_1F90]
 * rol     edi, 1
 * jmp     loc_140B209C3
 * mov     [rsp+2298h+var_1F8C], 0D098D0D8h
 * mov     edi, [rsp+2298h+var_1F8C]
 * ror     edi, 6
 * jmp     loc_140B209C3
 * mov     [rsp+2298h+var_1F88], 288C49EDh
 * mov     edi, [rsp+2298h+var_1F88]
 * ror     edi, 5
 * jmp     loc_140B209C3
 * mov     edx, 6
 * sub     ecx, edx
 * jz      loc_140B209AC
 * sub     ecx, 1
 * jz      loc_140B20995
 * sub     ecx, 1
 * jz      loc_140B2097E
 * cmp     ecx, 1
 * jz      loc_140B20964
 * rdtsc
 * shl     rdx, 20h
 * mov     r8d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * mov     [rsp+2298h+var_1AB0], rdx
 * xor     edi, eax
 * mov     eax, r8d
 * mul     edi
 * mov     ecx, edi
 * shr     edi, 5
 * shr     edx, 3
 * mov     ebx, edi
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ecx, 61h ; 'a'
 * shr     edi, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, edi
 * shr     edi, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ecx
 * jmp     short loc_140B209C3
 * mov     [rsp+2298h+var_1F84], 0B0869E85h
 * mov     edi, [rsp+2298h+var_1F84]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140B209C3
 * mov     [rsp+2298h+var_1F80], 64664142h
 * mov     edi, [rsp+2298h+var_1F80]
 * ror     edi, 8
 * jmp     short loc_140B209C3
 * mov     [rsp+2298h+var_1F7C], 82C6A6D8h
 * mov     edi, [rsp+2298h+var_1F7C]
 * rol     edi, 7
 * jmp     short loc_140B209C3
 * mov     [rsp+2298h+var_1F78], 4E574672h
 * mov     edi, [rsp+2298h+var_1F78]
 * xor     edi, edx
 * ror     edi, 18h
 * mov     edx, 40h ; '@'; NumberOfBytes
 * mov     r8d, edi; Tag
 * lea     ecx, [rdx+2]; Flags
 * call    ExAllocatePool2
 * mov     r14, [rsp+2298h+var_21F0]
 * xor     edx, edx
 * test    rax, rax
 * jz      loc_140B357CA
 * mov     byte ptr [rax], 13h
 * lea     rcx, sub_1403E8680
 * mov     byte ptr [rax+1], 1
 * mov     rdi, 0CCCCCCCCCCCCCCCDh
 * mov     [rax+2], dx
 * mov     [rax+18h], rcx
 * mov     [rax+20h], r13
 * lea     r13d, [rdx+1]
 * mov     [rax+38h], rdx
 * mov     [rax+10h], rdx
 * mov     [r14+0A98h], rax
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B20A2A
 * jmp     short loc_140B20A28
 * sti
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rax
 * mov     [rsp+2298h+var_1AA8], rdx
 * xor     rbx, rdx
 * mov     rax, rdi
 * mul     rbx
 * shr     rdx, 3
 * lea     rcx, [rdx+rdx*4]
 * add     rcx, rcx
 * sub     rbx, rcx
 * cmp     rbx, r15
 * jnb     short loc_140B20A77
 * bts     dword ptr [r14+990h], 18h
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B20A84
 * jmp     short loc_140B20A82
 * sti
 * mov     r8d, [r14+810h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * mov     [rsp+2298h+var_1AA0], rdx
 * xor     edi, eax
 * and     edi, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * lea     ecx, [rdi+1]
 * mul     rdx
 * xor     rax, rdx
 * mov     [rsp+2298h+var_1A98], rdx
 * xor     edx, edx
 * div     rcx
 * mov     rax, [r14+0F0h]
 * mov     ecx, 42h ; 'B'
 * mov     rsi, rdx
 * lea     edx, [rdi+88h]
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * test    rax, rax
 * jnz     short loc_140B20B1A
 * add     [r14+0A18h], r13d
 * xor     al, al
 * jmp     loc_140B36074
 * mov     r15d, 8
 * mov     r8d, esi
 * mov     rbx, r10
 * mov     r12d, 0FFFFFFF8h
 * mov     r11, 7010008004002001h
 * cmp     esi, r15d
 * jb      short loc_140B20B77
 * mov     r9d, esi
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, r12d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1A90], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, r15
 * sub     r9, r13
 * jnz     short loc_140B20B42
 * test    r8d, r8d
 * jz      short loc_140B20BB2
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1A88], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * add     rbx, r13
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140B20BA3
 * mov     r8d, esi
 * sub     edi, esi
 * add     r8, r10
 * mov     [rsp+2298h+Timer], r8
 * lea     rbx, [r8+88h]
 * cmp     edi, r15d
 * jb      short loc_140B20C12
 * mov     r8d, edi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, r12d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1A80], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, r15
 * sub     r8, r13
 * jnz     short loc_140B20BD5
 * mov     r8, [rsp+2298h+Timer]
 * xor     eax, eax
 * test    edi, edi
 * jz      short loc_140B20C4F
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1A78], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * add     rbx, r13
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B20C3F
 * xor     eax, eax
 * test    r8, r8
 * jz      loc_140B20B13
 * mov     [r14+788h], r8
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B20C6A
 * jmp     short loc_140B20C68
 * sti
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1A70], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     loc_140B20E6E
 * mov     r8d, [r14+810h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * mov     [rsp+2298h+var_1A68], rdx
 * xor     edi, eax
 * and     edi, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * lea     ecx, [rdi+1]
 * mul     rdx
 * xor     rax, rdx
 * mov     [rsp+2298h+var_1A60], rdx
 * xor     edx, edx
 * div     rcx
 * mov     rax, [r14+0F0h]
 * mov     ecx, 42h ; 'B'
 * mov     rsi, rdx
 * lea     edx, [rdi+48h]
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * test    rax, rax
 * jz      loc_140B20B0C
 * mov     r8d, esi
 * mov     rbx, rax
 * mov     r11, 7010008004002001h
 * cmp     esi, r15d
 * jb      short loc_140B20D93
 * mov     r9d, esi
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, r12d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1A58], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, r15
 * sub     r9, r13
 * jnz     short loc_140B20D5E
 * test    r8d, r8d
 * jz      short loc_140B20DCE
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1A50], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * add     rbx, r13
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140B20DBF
 * mov     r8d, esi
 * sub     edi, esi
 * add     r8, r10
 * mov     [rsp+2298h+var_1D28], r8
 * lea     rbx, [r8+48h]
 * cmp     edi, r15d
 * jb      short loc_140B20E2B
 * mov     r8d, edi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, r12d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1A48], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, r15
 * sub     r8, r13
 * jnz     short loc_140B20DEE
 * mov     r8, [rsp+2298h+var_1D28]
 * test    edi, edi
 * jz      short loc_140B20E64
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1A40], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * add     rbx, r13
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B20E56
 * test    r8, r8
 * jnz     short loc_140B20E7A
 * jmp     loc_140B20B13
 * add     r8, 40h ; '@'
 * mov     [rsp+2298h+var_1D28], r8
 * mov     eax, [rsp+2298h+arg_8]
 * mov     [r14+790h], r8
 * cmp     eax, 4
 * jnz     loc_140B210F1
 * mov     r8d, [r14+810h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * mov     [rsp+2298h+var_1A38], rdx
 * xor     edi, eax
 * and     edi, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * lea     ecx, [rdi+1]
 * mul     rdx
 * xor     rax, rdx
 * mov     [rsp+2298h+var_1A30], rdx
 * xor     edx, edx
 * div     rcx
 * mov     rax, [r14+0F0h]
 * mov     ecx, 42h ; 'B'
 * mov     rsi, rdx
 * lea     edx, [rdi+58h]
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * xor     eax, eax
 * test    r10, r10
 * jnz     short loc_140B20F23
 * add     [r14+0A18h], r13d
 * jmp     loc_140B357F7
 * mov     r8d, esi
 * mov     rbx, r10
 * mov     r11, 7010008004002001h
 * cmp     esi, r15d
 * jb      short loc_140B20F74
 * mov     r9d, esi
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, r12d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1A28], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, r15
 * sub     r9, r13
 * jnz     short loc_140B20F3F
 * test    r8d, r8d
 * jz      short loc_140B20FAF
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1A20], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * add     rbx, r13
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140B20FA0
 * mov     r9d, esi
 * sub     edi, esi
 * add     r9, r10
 * lea     rbx, [r9+58h]
 * cmp     edi, r15d
 * jb      short loc_140B20FFC
 * mov     r8d, edi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, r12d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1A18], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, r15
 * sub     r8, r13
 * jnz     short loc_140B20FC7
 * mov     r12, 7010008004002001h
 * test    edi, edi
 * jz      short loc_140B2103F
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1A10], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * add     rbx, r13
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B21031
 * test    r9, r9
 * jz      loc_140B357F5
 * mov     [r14+9E0h], r9
 * or      [r14+990h], r15d
 * rdtsc
 * shl     rdx, 20h
 * mov     r8, r14
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * xor     eax, eax
 * mov     [r14+998h], rax
 * mov     rcx, gs:20h
 * mov     rax, [r14+650h]
 * mov     [rsp+2298h+var_1A08], rdx
 * lea     rdx, sub_140B36730
 * mov     rax, [rax+rcx]
 * add     rax, [r14+6B0h]
 * mov     rcx, [r14+690h]
 * mov     rcx, [rax+rcx]
 * call    PsEnumProcessThreads
 * cmp     [r14+998h], r13
 * jb      loc_140B357F5
 * lea     rax, KiDispatchCallout
 * mov     [r14+9E8h], rax
 * lea     rax, xHalTimerWatchdogStop
 * mov     [r14+9F0h], rax
 * mov     dword ptr [r14+954h], 0BD806A35h
 * jmp     loc_140B21352
 * cmp     eax, 5
 * jnz     loc_140B21348
 * mov     r8d, [r14+810h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * mov     [rsp+2298h+var_1A00], rdx
 * xor     edi, eax
 * and     edi, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * lea     ecx, [rdi+1]
 * mul     rdx
 * xor     rax, rdx
 * mov     [rsp+2298h+var_19F8], rdx
 * xor     edx, edx
 * div     rcx
 * mov     rax, [r14+0F0h]
 * mov     ecx, 42h ; 'B'
 * mov     rsi, rdx
 * lea     edx, [rdi+50h]
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * xor     eax, eax
 * test    r10, r10
 * jnz     short loc_140B2118F
 * add     [r14+0A18h], r13d
 * mov     r9d, eax
 * jmp     loc_140B212A3
 * mov     r8d, esi
 * mov     rbx, r10
 * mov     r11, 7010008004002001h
 * cmp     esi, r15d
 * jb      short loc_140B211E0
 * mov     r9d, esi
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, r12d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_19F0], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, r15
 * sub     r9, r13
 * jnz     short loc_140B211AB
 * test    r8d, r8d
 * jz      short loc_140B2121B
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_19E8], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * add     rbx, r13
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140B2120C
 * mov     r9d, esi
 * sub     edi, esi
 * add     r9, r10
 * lea     rbx, [r9+50h]
 * cmp     edi, r15d
 * jb      short loc_140B21268
 * mov     r8d, edi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, r12d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_19E0], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, r15
 * sub     r8, r13
 * jnz     short loc_140B21233
 * test    edi, edi
 * jz      short loc_140B212A1
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_19D8], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * add     rbx, r13
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B21293
 * xor     eax, eax
 * mov     [r14+998h], r9
 * test    r9, r9
 * jz      loc_140B35821
 * mov     [r9], eax
 * lea     rcx, KiHardwareTriggerLock; SpinLock
 * mov     rdi, [r14+998h]
 * mov     rax, [rsp+2298h+arg_18]
 * mov     rbx, [rax+18h]
 * movups  xmm0, xmmword ptr [rbx]
 * movups  xmmword ptr [rdi+8], xmm0
 * movups  xmm1, xmmword ptr [rbx+10h]
 * movups  xmmword ptr [rdi+18h], xmm1
 * movups  xmm0, xmmword ptr [rbx+20h]
 * movups  xmmword ptr [rdi+28h], xmm0
 * movups  xmm1, xmmword ptr [rbx+30h]
 * movups  xmmword ptr [rdi+38h], xmm1
 * call    KeAcquireSpinLockRaiseToDpc
 * lea     rdx, sub_1403F49F0
 * xchg    rdx, [rbx+18h]
 * mov     dl, al; NewIrql
 * mov     [rbx+20h], rdi
 * lea     rcx, KiHardwareTriggerLock; SpinLock
 * call    KeReleaseSpinLock
 * mov     rax, [r14+998h]
 * movups  xmm0, xmmword ptr [rax+8]
 * movups  xmmword ptr [r14+9A0h], xmm0
 * movups  xmm1, xmmword ptr [rax+18h]
 * movups  xmmword ptr [r14+9B0h], xmm1
 * movups  xmm0, xmmword ptr [rax+28h]
 * movups  xmmword ptr [r14+9C0h], xmm0
 * movups  xmm1, xmmword ptr [rax+38h]
 * movups  xmmword ptr [r14+9D0h], xmm1
 * mov     r12, 7010008004002001h
 * rdtsc
 * shl     rdx, 20h
 * mov     rdi, 0CCCCCCCCCCCCCCCDh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_19D0], rdx
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, r13
 * jnb     short loc_140B213A7
 * or      dword ptr [r14+990h], 2
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B213B4
 * jmp     short loc_140B213B2
 * sti
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_19C8], rdx
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 7
 * jnb     short loc_140B21411
 * mov     eax, [r14+990h]
 * bt      eax, 1Eh
 * jb      short loc_140B21411
 * bts     eax, 7
 * mov     [r14+990h], eax
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B2141E
 * jmp     short loc_140B2141C
 * sti
 * rdtsc
 * shl     rdx, 20h
 * mov     rsi, 0FFFFFFFFB8797400h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_19C0], rdx
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 7
 * jnb     loc_140B2171F
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_19B8], rdx
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 7
 * jnb     loc_140B216A2
 * mov     r8d, [r14+810h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     r15, rdx
 * mov     [rsp+2298h+var_19B0], rdx
 * xor     r15d, eax
 * and     r15d, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * lea     ebx, [r15+1]
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mov     ecx, 42h ; 'B'
 * mul     rdx
 * xor     rax, rdx
 * mov     [rsp+2298h+var_19A8], rdx
 * xor     edx, edx
 * div     rbx
 * mov     rax, [r14+0F0h]
 * mov     r12, rdx
 * lea     edx, [r15+18h]
 * call    KeGuardDispatchICall
 * mov     r9, rax
 * xor     eax, eax
 * test    r9, r9
 * jnz     short loc_140B2154C
 * add     [r14+0A18h], r13d
 * jmp     loc_140B3584D
 * mov     edi, r12d
 * mov     rbx, r9
 * mov     r10, 7010008004002001h
 * cmp     r12d, 8
 * jb      short loc_140B2159F
 * mov     r8d, r12d
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r10
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_19A0], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r8, r13
 * jnz     short loc_140B21569
 * test    edi, edi
 * jz      short loc_140B215D8
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r10
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1998], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * add     rbx, r13
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B215CA
 * mov     r13d, r12d
 * sub     r15d, r12d
 * add     r13, r9
 * mov     r12, 7010008004002001h
 * lea     rbx, [r13+18h]
 * cmp     r15d, 8
 * jb      short loc_140B21634
 * mov     edi, r15d
 * shr     rdi, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r15d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1990], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     rdi, 1
 * jnz     short loc_140B215FC
 * test    r15d, r15d
 * jz      short loc_140B2166F
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1988], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     r15d, 0FFFFFFFFh
 * jnz     short loc_140B21660
 * test    r13, r13
 * jz      loc_140B3584B
 * xor     r8d, r8d; State
 * xor     edx, edx; Type
 * mov     rcx, r13; Event
 * call    KeInitializeEvent
 * mov     [r14+9F8h], r13
 * mov     rdi, 0CCCCCCCCCCCCCCCDh
 * mov     r13d, 1
 * lea     r15d, [r13+7]
 * jmp     short loc_140B2171F
 * mov     r8d, r15d; Attributes
 * xor     edx, edx; CallbackContext
 * xor     ecx, ecx; Callback
 * call    ExAllocateTimer
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140B3584D
 * mov     [r14+9F8h], rbx
 * rdtsc
 * shl     rdx, 20h
 * xor     r9d, r9d; Parameters
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1980], rdx
 * xor     rcx, rax
 * mov     rax, 0ABCC77118461CEFDh
 * mul     rcx
 * shr     rdx, 1Ah
 * imul    rax, rdx, 5F5E100h
 * mov     rdx, rsi
 * sub     rcx, rax
 * sub     rdx, rcx; DueTime
 * mov     rcx, rbx; Timer
 * mov     r8, rdx
 * neg     r8; Period
 * call    ExSetTimer
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1978], rdx
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 2
 * jnb     short loc_140B21777
 * xor     eax, eax
 * cmp     [r14+990h], eax
 * jl      short loc_140B21777
 * bts     dword ptr [r14+994h], 9
 * mov     r12d, [rsp+2298h+var_21B8]
 * mov     edi, dword ptr [rsp+2298h+var_2138]
 * add     r12, r14
 * mov     rbx, [rsp+2298h+Src]
 * mov     rcx, r12; void *
 * mov     r8d, edi; Size
 * mov     rdx, rbx; Src
 * call    memmove
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B217A9
 * jmp     short loc_140B217A7
 * sti
 * test    edi, edi
 * jz      short loc_140B217C1
 * lea     rcx, KeGuardDispatchICall
 * mov     eax, 0E0FFh
 * sub     ecx, ebx
 * mov     [rcx+r12], ax
 * lea     rax, KeGuardCheckICall
 * mov     ecx, ebx
 * sub     eax, ebx
 * test    edi, edi
 * jz      short loc_140B217D5
 * mov     byte ptr [rax+r12], 0C3h
 * lea     rbx, cs:140000000h
 * mov     rcx, rbx; BaseOfImage
 * mov     [r14+8C8h], rbx
 * call    RtlImageNtHeader
 * mov     [r14+8D8h], rax
 * mov     ecx, [rax+50h]
 * add     rcx, rbx
 * mov     [r14+8D0h], rcx
 * mov     eax, cs:dword_140D815E0
 * mov     [r14+8ACh], eax
 * mov     eax, cs:dword_140D81618
 * mov     [r14+8B0h], eax
 * mov     eax, cs:KeIstStackSize
 * mov     [r14+8B4h], eax
 * mov     r9, cs:qword_140D815E8; BugCheckParameter3
 * cmp     r9d, r15d
 * jnz     loc_140B35877
 * mov     rbx, cr8
 * mov     eax, 0Fh
 * mov     cr8, rax
 * mov     rax, [r14+478h]
 * mov     ecx, 0FEh
 * call    KeGuardDispatchICall
 * mov     rcx, [rax]
 * mov     eax, [r14+8B0h]
 * mov     rcx, [rax+rcx]
 * mov     [r14+8B8h], rcx
 * movzx   eax, bl
 * mov     cr8, rax
 * mov     eax, 0CF48h
 * mov     [r14+878h], ax
 * mov     rax, gs:18h
 * mov     r15, [rax+38h]
 * movups  xmm0, xmmword ptr [r15+10h]
 * movdqu  xmmword ptr [r14+848h], xmm0
 * movups  xmm1, xmmword ptr [r15+20h]
 * movdqu  xmmword ptr [r14+858h], xmm1
 * movups  xmm0, xmmword ptr [r15+120h]
 * movdqu  xmmword ptr [r14+868h], xmm0
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1970], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * mov     eax, 5
 * cmp     ecx, eax
 * ja      loc_140B219C6
 * jz      loc_140B219AC
 * test    ecx, ecx
 * jz      short loc_140B21992
 * sub     ecx, 1
 * jz      short loc_140B21979
 * sub     ecx, 1
 * jz      short loc_140B2195F
 * cmp     ecx, 1
 * jz      short loc_140B21942
 * mov     [rsp+2298h+var_1F60], 67076494h
 * mov     edi, [rsp+2298h+var_1F60]
 * rol     edi, 4
 * jmp     loc_140B21ADC
 * mov     [rsp+2298h+var_1F5C], 0A8223938h
 * mov     edi, [rsp+2298h+var_1F5C]
 * xor     edi, 3
 * ror     edi, 0Fh
 * jmp     loc_140B21ADC
 * mov     [rsp+2298h+var_1F58], 85B5910Dh
 * mov     edi, [rsp+2298h+var_1F58]
 * ror     edi, 2
 * jmp     loc_140B21ADC
 * mov     [rsp+2298h+var_1F54], 0B2AD31A1h
 * mov     edi, [rsp+2298h+var_1F54]
 * rol     edi, 1
 * jmp     loc_140B21ADC
 * mov     [rsp+2298h+var_1F50], 0D098D0D8h
 * mov     edi, [rsp+2298h+var_1F50]
 * ror     edi, 6
 * jmp     loc_140B21ADC
 * mov     [rsp+2298h+var_1F4C], 288C49EDh
 * mov     edi, [rsp+2298h+var_1F4C]
 * ror     edi, 5
 * jmp     loc_140B21ADC
 * mov     edx, 6
 * sub     ecx, edx
 * jz      loc_140B21AC5
 * sub     ecx, 1
 * jz      loc_140B21AAE
 * sub     ecx, 1
 * jz      loc_140B21A97
 * cmp     ecx, 1
 * jz      loc_140B21A7D
 * rdtsc
 * shl     rdx, 20h
 * mov     r8d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * mov     [rsp+2298h+var_1968], rdx
 * xor     edi, eax
 * mov     eax, r8d
 * mul     edi
 * mov     ecx, edi
 * shr     edi, 5
 * shr     edx, 3
 * mov     ebx, edi
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ecx, 61h ; 'a'
 * shr     edi, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, edi
 * shr     edi, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ecx
 * jmp     short loc_140B21ADC
 * mov     [rsp+2298h+var_1F48], 0B0869E85h
 * mov     edi, [rsp+2298h+var_1F48]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140B21ADC
 * mov     [rsp+2298h+var_1F44], 64664142h
 * mov     edi, [rsp+2298h+var_1F44]
 * ror     edi, 8
 * jmp     short loc_140B21ADC
 * mov     [rsp+2298h+var_1F40], 82C6A6D8h
 * mov     edi, [rsp+2298h+var_1F40]
 * rol     edi, 7
 * jmp     short loc_140B21ADC
 * mov     [rsp+2298h+var_1F3C], 4E574672h
 * mov     edi, [rsp+2298h+var_1F3C]
 * xor     edi, edx
 * ror     edi, 18h
 * mov     rax, [r14+0F0h]
 * mov     r8d, edi
 * mov     edx, 1B0h
 * mov     ecx, 40h ; '@'
 * call    KeGuardDispatchICall
 * mov     [r14+8E0h], rax
 * test    rax, rax
 * jz      loc_140B20B13
 * sub     rax, 0FFFFFFFFFFFFFF80h
 * mov     ebx, 48h ; 'H'
 * and     rax, 0FFFFFFFFFFFFFF80h
 * mov     [r14+8E0h], rax
 * mov     eax, 50Fh
 * mov     [r14+87Eh], bl
 * mov     byte ptr [r14+87Fh], 87h
 * mov     byte ptr [r14+880h], 0Ch
 * mov     byte ptr [r14+881h], 24h ; '$'
 * mov     byte ptr [r14+882h], 81h
 * mov     byte ptr [r14+883h], 64h ; 'd'
 * mov     byte ptr [r14+884h], 24h ; '$'
 * mov     byte ptr [r14+885h], 10h
 * mov     byte ptr [r14+886h], 0FFh
 * mov     byte ptr [r14+887h], 0FEh
 * mov     byte ptr [r14+888h], 0FFh
 * mov     byte ptr [r14+889h], 0FFh
 * mov     [r14+88Ah], bl
 * mov     byte ptr [r14+88Bh], 0CFh
 * mov     [r14+87Ch], ax
 * xor     eax, eax
 * mov     byte ptr [r14+87Ah], 0C3h
 * mov     r10d, eax
 * mov     rdi, [r14+7C0h]
 * mov     rcx, [r14+670h]
 * mov     al, [r14+678h]
 * cmp     [rdi+rcx], al
 * jnz     loc_140B21C7D
 * xor     ecx, ecx
 * xor     eax, eax
 * cpuid
 * mov     [rsp+2298h+var_1388], ecx
 * mov     rcx, [r14+668h]
 * mov     [rsp+2298h+var_1390], eax
 * mov     [rsp+2298h+var_138C], ebx
 * mov     [rsp+2298h+var_1384], edx
 * mov     r8b, [rdi+rcx]
 * mov     rcx, [r14+660h]
 * mov     r9b, [rdi+rcx]
 * cmp     eax, 7
 * jb      short loc_140B21C29
 * xor     ecx, ecx
 * mov     eax, 7
 * cpuid
 * bt      ebx, 0Bh
 * mov     [rsp+2298h+var_1390], eax
 * mov     [rsp+2298h+var_138C], ebx
 * cmovb   r10d, r13d
 * mov     [rsp+2298h+var_1388], ecx
 * mov     [rsp+2298h+var_1384], edx
 * mov     rax, [r14+658h]
 * cmp     byte ptr [rdi+rax], 6
 * jnz     short loc_140B21C64
 * cmp     r8b, 3Ch ; '<'
 * jnz     short loc_140B21C42
 * cmp     r9b, 3
 * jz      short loc_140B21C78
 * cmp     r8b, 3Fh ; '?'
 * jnz     short loc_140B21C4E
 * cmp     r9b, 2
 * jz      short loc_140B21C78
 * cmp     r8b, 45h ; 'E'
 * jnz     short loc_140B21C59
 * cmp     r9b, r13b
 * jz      short loc_140B21C78
 * cmp     r8b, 46h ; 'F'
 * jnz     short loc_140B21C64
 * cmp     r9b, r13b
 * jz      short loc_140B21C78
 * mov     ebx, 48h ; 'H'
 * test    r10d, r10d
 * jz      short loc_140B21C7D
 * or      byte ptr [r14+87Bh], 4
 * jmp     short loc_140B21C7D
 * mov     ebx, 48h ; 'H'
 * call    KeKvaShadowingActive
 * test    eax, eax
 * jz      short loc_140B21C8E
 * or      byte ptr [r14+87Bh], 8
 * mov     [r14+88Ch], bl
 * xor     eax, eax
 * mov     byte ptr [r14+88Dh], 83h
 * mov     r8, 0FFFFF78000000289h
 * mov     byte ptr [r14+88Eh], 2Ch ; ','
 * mov     r9d, 0C0000000h
 * mov     byte ptr [r14+88Fh], 24h ; '$'
 * mov     r11, 7010008004002001h
 * mov     byte ptr [r14+890h], 2
 * mov     [r14+891h], bl
 * mov     ebx, eax
 * mov     byte ptr [r14+892h], 0CFh
 * cmp     [r8], al
 * mov     eax, cs:NtBuildNumber
 * setnz   bl
 * and     eax, 0F0000000h
 * cmp     eax, r9d
 * cmovz   ebx, r13d
 * test    dword ptr [r14+990h], 10000000h
 * jnz     loc_140B21EBD
 * mov     ecx, [r14+7ECh]
 * mov     eax, ecx
 * neg     eax
 * mov     [rcx+r14+0Bh], eax
 * rdtsc
 * shl     rdx, 20h
 * mov     r10d, 10000h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1960], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, r13
 * jnb     short loc_140B21D8C
 * mov     eax, [r14+990h]
 * test    eax, eax
 * js      short loc_140B21D8C
 * test    r10d, eax
 * jnz     short loc_140B21D8C
 * cmp     dword ptr [r14+838h], 7
 * jz      short loc_140B21D8C
 * or      [r14+87Bh], r13b
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1958], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, r13
 * jnb     short loc_140B21DF8
 * mov     eax, [r14+990h]
 * test    eax, eax
 * js      short loc_140B21DF8
 * test    r10d, eax
 * jnz     short loc_140B21DF8
 * cmp     dword ptr [r14+838h], 7
 * jz      short loc_140B21DF8
 * or      byte ptr [r14+87Bh], 2
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1950], rdx
 * xor     dl, al
 * test    dl, 3
 * jnz     short loc_140B21E49
 * mov     eax, [r14+990h]
 * test    eax, eax
 * js      short loc_140B21E49
 * test    r10d, eax
 * jnz     short loc_140B21E49
 * test    ebx, ebx
 * jz      short loc_140B21E49
 * cmp     dword ptr [r14+838h], 7
 * jz      short loc_140B21E49
 * or      byte ptr [r14+87Bh], 20h
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1948], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, r13
 * jnb     short loc_140B21EBD
 * mov     eax, [r14+990h]
 * test    eax, eax
 * js      short loc_140B21EBD
 * test    r10d, eax
 * jnz     short loc_140B21EBD
 * xor     eax, eax
 * test    ebx, ebx
 * jz      short loc_140B21EBF
 * cmp     dword ptr [r14+838h], 7
 * jz      short loc_140B21EBF
 * or      byte ptr [r14+87Bh], 10h
 * jmp     short loc_140B21EBF
 * xor     eax, eax
 * cmp     cs:dword_140D81088, eax
 * mov     r10, 0CCCCCCCCCCCCCCCDh
 * jz      loc_140B21F92
 * mov     edi, [r14+990h]
 * bt      edi, 1Ch
 * jb      loc_140B21F92
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1940], rdx
 * xor     rcx, rax
 * mov     rax, r10
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * xor     eax, eax
 * cmp     rcx, 5
 * jnb     short loc_140B21F92
 * bts     dword ptr [r14+994h], 0Ah
 * test    edi, edi
 * js      short loc_140B21F92
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1938], rdx
 * xor     rcx, rax
 * mov     rax, r10
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140B21F90
 * cmp     dword ptr [r14+838h], 7
 * jz      short loc_140B21F90
 * bts     dword ptr [r14+994h], 0Bh
 * xor     eax, eax
 * mov     ecx, eax
 * cmp     [r8], al
 * jz      short loc_140B21FA5
 * test    byte ptr [r14+87Bh], 4
 * cmovnz  ecx, r13d
 * mov     eax, cs:NtBuildNumber
 * and     eax, 0F0000000h
 * cmp     eax, r9d
 * jz      short loc_140B21FBD
 * test    ecx, ecx
 * jz      loc_140B2240A
 * mov     eax, [r14+990h]
 * bt      eax, 1Ch
 * jb      loc_140B2240A
 * test    eax, eax
 * js      loc_140B2240A
 * cmp     dword ptr [r14+838h], 7
 * jz      loc_140B2240A
 * mov     ebx, [r14+994h]
 * bt      ebx, 10h
 * jb      loc_140B2240A
 * rdtsc
 * shl     rdx, 20h
 * mov     rdi, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1930], rdx
 * xor     rcx, rax
 * mov     rax, r10
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     loc_140B2240A
 * mov     rcx, cs:qword_140D81080
 * test    rcx, rcx
 * jnz     loc_140B22384
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1928], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * cmp     ecx, 5
 * ja      loc_140B22158
 * jz      loc_140B2213E
 * test    ecx, ecx
 * jz      short loc_140B22124
 * sub     ecx, 1
 * jz      short loc_140B2210B
 * sub     ecx, 1
 * jz      short loc_140B220F1
 * cmp     ecx, 1
 * jz      short loc_140B220D4
 * mov     [rsp+2298h+var_1F38], 67076494h
 * mov     edi, [rsp+2298h+var_1F38]
 * rol     edi, 4
 * jmp     loc_140B2226E
 * mov     [rsp+2298h+var_1F34], 0A8223938h
 * mov     edi, [rsp+2298h+var_1F34]
 * xor     edi, 3
 * ror     edi, 0Fh
 * jmp     loc_140B2226E
 * mov     [rsp+2298h+var_1F30], 85B5910Dh
 * mov     edi, [rsp+2298h+var_1F30]
 * ror     edi, 2
 * jmp     loc_140B2226E
 * mov     [rsp+2298h+var_1F2C], 0B2AD31A1h
 * mov     edi, [rsp+2298h+var_1F2C]
 * rol     edi, 1
 * jmp     loc_140B2226E
 * mov     [rsp+2298h+var_1F28], 0D098D0D8h
 * mov     edi, [rsp+2298h+var_1F28]
 * ror     edi, 6
 * jmp     loc_140B2226E
 * mov     [rsp+2298h+var_1F24], 288C49EDh
 * mov     edi, [rsp+2298h+var_1F24]
 * ror     edi, 5
 * jmp     loc_140B2226E
 * mov     edx, 6
 * sub     ecx, edx
 * jz      loc_140B22257
 * sub     ecx, 1
 * jz      loc_140B22240
 * sub     ecx, 1
 * jz      loc_140B22229
 * cmp     ecx, 1
 * jz      loc_140B2220F
 * rdtsc
 * shl     rdx, 20h
 * mov     r8d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * mov     [rsp+2298h+var_1920], rdx
 * xor     edi, eax
 * mov     eax, r8d
 * mul     edi
 * mov     ecx, edi
 * shr     edi, 5
 * shr     edx, 3
 * mov     ebx, edi
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ecx, 61h ; 'a'
 * shr     edi, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, edi
 * shr     edi, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ecx
 * jmp     short loc_140B2226E
 * mov     [rsp+2298h+var_1F20], 0B0869E85h
 * mov     edi, [rsp+2298h+var_1F20]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140B2226E
 * mov     [rsp+2298h+var_1F1C], 64664142h
 * mov     edi, [rsp+2298h+var_1F1C]
 * ror     edi, 8
 * jmp     short loc_140B2226E
 * mov     [rsp+2298h+var_1F18], 82C6A6D8h
 * mov     edi, [rsp+2298h+var_1F18]
 * rol     edi, 7
 * jmp     short loc_140B2226E
 * mov     [rsp+2298h+var_1F14], 4E574672h
 * mov     edi, [rsp+2298h+var_1F14]
 * xor     edi, edx
 * ror     edi, 18h
 * mov     rax, [r14+0F0h]
 * mov     r8d, edi
 * mov     edi, 40h ; '@'
 * mov     ebx, 1480h
 * mov     ecx, edi
 * mov     edx, ebx
 * call    KeGuardDispatchICall
 * xor     edx, edx
 * mov     cs:qword_140D81080, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, 290h
 * mov     [rax], rdx
 * add     ebx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rcx, r13
 * jnz     short loc_140B222A2
 * test    ebx, ebx
 * jz      short loc_140B222BF
 * mov     [rax], dl
 * add     rax, r13
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140B222B5
 * mov     rcx, cs:qword_140D81080; BaseAddress
 * call    MmGetPhysicalAddress
 * mov     rcx, cs:qword_140D81080
 * mov     r9d, 200h
 * shr     rax, 0Ch
 * mov     ebx, r9d
 * mov     rdx, r15
 * mov     r8d, 0FFFFFFF8h
 * mov     [rcx+1418h], rax
 * mov     rax, [rdx]
 * add     ebx, r8d
 * mov     [rcx], rax
 * add     rdx, 8
 * add     rcx, 8
 * sub     rdi, r13
 * jnz     short loc_140B222EF
 * test    ebx, ebx
 * jz      short loc_140B22318
 * mov     al, [rdx]
 * add     rdx, r13
 * mov     [rcx], al
 * add     rcx, r13
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140B22309
 * mov     rcx, cs:qword_140D81080
 * mov     edx, r9d
 * add     rcx, rdx
 * mov     ebx, 40h ; '@'
 * mov     rax, [r15]
 * add     edx, r8d
 * mov     [rcx], rax
 * add     r15, 8
 * add     rcx, 8
 * sub     rbx, r13
 * jnz     short loc_140B2232A
 * test    edx, edx
 * jz      short loc_140B22354
 * mov     al, [r15]
 * add     r15, r13
 * mov     [rcx], al
 * add     rcx, r13
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B22344
 * mov     rcx, cs:qword_140D81080
 * mov     eax, 7FFFh
 * and     [rcx+44h], ax
 * mov     rax, rcx
 * shr     rax, 10h
 * mov     [rcx+40h], cx
 * mov     [rcx+46h], ax
 * mov     rax, rcx
 * shr     rax, 20h
 * mov     [rcx+48h], eax
 * mov     ebx, [r14+994h]
 * lea     rax, KiMceThunk
 * bts     ebx, 0Fh
 * sub     eax, dword ptr [rsp+2298h+Src]
 * sub     r12d, r14d
 * mov     [r14+994h], ebx
 * add     eax, r12d
 * mov     [r14+8C0h], rcx
 * mov     [r14+8F4h], eax
 * mov     eax, 48h ; 'H'
 * mov     [r14+893h], al
 * mov     byte ptr [r14+894h], 83h
 * mov     byte ptr [r14+895h], 0ECh
 * lea     edx, [rax-20h]
 * mov     [r14+896h], dl
 * mov     byte ptr [r14+897h], 0FFh
 * mov     byte ptr [r14+898h], 11h
 * mov     [r14+899h], al
 * mov     byte ptr [r14+89Ah], 83h
 * mov     byte ptr [r14+89Bh], 0C4h
 * mov     [r14+89Ch], dl
 * mov     byte ptr [r14+89Dh], 0C3h
 * mov     eax, [r14+990h]
 * test    eax, eax
 * jns     short loc_140B22420
 * bts     eax, 1Bh
 * mov     [r14+990h], eax
 * mov     eax, cs:KeNumberProcessors_0
 * cmp     eax, r13d
 * jnz     short loc_140B22433
 * or      dword ptr [r14+990h], 40h
 * mov     eax, [r14+95Ch]
 * mov     ecx, 0BC2A27DBh
 * xor     rax, rcx
 * mov     rcx, 88000000000h
 * sub     rax, rcx
 * mov     al, [rax]
 * test    al, 2
 * jz      short loc_140B22461
 * mov     eax, 1000h
 * add     [r14+7E4h], eax
 * cmp     dword ptr [r14+838h], 7
 * mov     [rsp+2298h+var_1918], r14
 * jz      loc_140B230B0
 * lea     rax, ExQueueWorkItem
 * xorps   xmm0, xmm0
 * mov     [rsp+2298h+PcValue], rax
 * xorps   xmm1, xmm1
 * lea     rax, ExpWorkerThread
 * movdqa  [rsp+2298h+var_C48], xmm0
 * mov     [rsp+2298h+var_C70], rax
 * lea     rax, KiDebugTrapOrFault
 * mov     [rsp+2298h+var_C68], rax
 * lea     rax, KiExceptionDispatch
 * mov     [rsp+2298h+var_C60], rax
 * lea     rax, KiDispatchException
 * mov     [rsp+2298h+var_C58], rax
 * xor     eax, eax
 * mov     [rsp+2298h+var_C50], rax
 * lea     rax, RtlDispatchException
 * mov     [rsp+2298h+var_BD8], rax
 * lea     rax, KeContextToKframes
 * mov     [rsp+2298h+var_BD0], rax
 * lea     rax, sub_1403E8760
 * mov     [rsp+2298h+var_BB8], rax
 * lea     rax, KeAcquireSpinLockRaiseToDpc
 * mov     [rsp+2298h+var_BB0], rax
 * lea     rax, KeReleaseSpinLock
 * mov     [rsp+2298h+var_BA8], rax
 * lea     rax, KeProcessorGroupAffinity
 * mov     [rsp+2298h+var_BA0], rax
 * lea     rax, KeSetSystemGroupAffinityThread
 * mov     [rsp+2298h+var_B98], rax
 * lea     rax, KeRevertToUserGroupAffinityThread
 * mov     [rsp+2298h+var_B90], rax
 * lea     rax, MmGetSessionIdEx
 * mov     [rsp+2298h+var_B88], rax
 * lea     rax, sub_14066E250
 * mov     [rsp+2298h+var_B80], rax
 * lea     rax, sub_1403E76A0
 * mov     [rsp+2298h+var_B78], rax
 * lea     rax, memmove
 * mov     [rsp+2298h+var_B70], rax
 * lea     rax, qword_1403F4AE0
 * mov     [rsp+2298h+var_B68], rax
 * lea     rax, KiCommitThreadWait
 * mov     [rsp+2298h+var_B60], rax
 * lea     rax, KeDelayExecutionThread
 * mov     [rsp+2298h+var_B58], rax
 * lea     rax, KeWaitForSingleObject
 * mov     [rsp+2298h+var_B50], rax
 * lea     rax, KeRemovePriQueue
 * mov     [rsp+2298h+var_B48], rax
 * lea     rax, KiAttemptFastRemovePriQueue
 * mov     [rsp+2298h+var_B40], rax
 * lea     rax, KiExitThreadWait
 * mov     [rsp+2298h+var_B38], rax
 * lea     rax, EtwTraceThreadWorkItem
 * mov     [rsp+2298h+var_B30], rax
 * lea     rax, ExIsSafeWorkItem
 * mov     [rsp+2298h+var_B28], rax
 * lea     rax, sub_1403F4980
 * mov     [rsp+2298h+var_B20], rax
 * lea     rax, KeIpiGenericCall
 * mov     [rsp+2298h+var_B18], rax
 * mov     rax, cs:__guard_dispatch_icall_fptr
 * mov     [rsp+2298h+var_B10], rax
 * lea     rax, _guard_wrap_icall_retpoline_exit
 * mov     [rsp+2298h+var_B08], rax
 * lea     rax, _guard_wrap_icall_jmp
 * mov     [rsp+2298h+var_B00], rax
 * lea     rax, PerfInfoLogIpiSend
 * mov     [rsp+2298h+var_AF8], rax
 * lea     rax, PerfInfoLogIpiReceive
 * mov     [rsp+2298h+var_AF0], rax
 * lea     rax, ExGetHandlePointer
 * mov     [rsp+2298h+var_AE8], rax
 * xor     eax, eax
 * movdqa  [rsp+2298h+var_C38], xmm1
 * movdqa  [rsp+2298h+var_C28], xmm0
 * movdqa  [rsp+2298h+var_C18], xmm1
 * movdqa  [rsp+2298h+var_C08], xmm0
 * movdqa  [rsp+2298h+var_BF8], xmm1
 * movdqa  [rsp+2298h+var_BE8], xmm0
 * movdqa  [rsp+2298h+var_BC8], xmm0
 * mov     ebx, eax
 * mov     r15d, eax
 * mov     [rsp+2298h+var_21D0], ebx
 * mov     dword ptr [rsp+2298h+var_21B0], eax
 * mov     r12, [rsp+rbx*8+2298h+PcValue]
 * mov     [rsp+2298h+var_21F0], r12
 * test    r12, r12
 * jz      loc_140B22EF1
 * lea     rdx, [rsp+2298h+var_1910]; BaseOfImage
 * mov     rcx, r12; PcValue
 * call    RtlPcToFileHeader
 * mov     rcx, [rsp+2298h+var_1910]; BaseOfImage
 * call    RtlImageNtHeader
 * mov     rdx, [rsp+2298h+var_1910]
 * mov     r8d, r12d
 * mov     rcx, rax
 * sub     r8d, edx
 * mov     rax, [r14+210h]
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * xor     eax, eax
 * test    rcx, rcx
 * jz      short loc_140B2277F
 * cmp     dword ptr [rcx], 54494E49h
 * jnz     short loc_140B22763
 * cmp     dword ptr [rcx+4], 4742444Bh
 * jnz     short loc_140B22763
 * test    dword ptr [r14+994h], 2000h
 * jz      loc_140B3589E
 * jmp     short loc_140B2277F
 * test    dword ptr [rcx+24h], 2000000h
 * jnz     loc_140B3589E
 * call    MmImageSectionPagable
 * test    eax, eax
 * jnz     loc_140B3589E
 * xor     eax, eax
 * lea     r8, [rsp+2298h+var_1F10]
 * mov     [rsp+2298h+var_21D4], eax
 * lea     rdx, [rsp+2298h+var_E90]
 * mov     rcx, r12
 * call    RtlLookupFunctionTable
 * mov     rbx, rax
 * mov     [rsp+2298h+var_EA0], rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140B228FA
 * mov     rcx, [rsp+2298h+var_E90]
 * mov     [rsp+2298h+var_E78], rax
 * cmp     [rsp+2298h+var_1250], rcx
 * jnz     loc_140B22894
 * mov     r15, [rsp+2298h+var_1248]
 * lea     rdx, [rsp+2298h+var_E90]; ImageBase
 * mov     [rsp+2298h+var_E70], rax
 * xor     r8d, r8d; HistoryTable
 * mov     eax, [rsp+2298h+var_1240]
 * mov     rcx, r12; ControlPc
 * mov     [rsp+2298h+var_E68], eax
 * xor     eax, eax
 * mov     [rsp+2298h+var_E64], eax
 * mov     [rsp+2298h+var_E78], r15
 * call    RtlLookupFunctionEntry
 * mov     r8, rax
 * mov     [rsp+2298h+var_E98], rax
 * xor     eax, eax
 * test    r8, r8
 * jz      short loc_140B2286A
 * mov     edx, [r15]
 * mov     edi, r8d
 * sub     edi, dword ptr [rsp+2298h+var_E90]
 * mov     ebx, eax
 * sub     edx, r13d
 * js      short loc_140B2286A
 * xor     r11d, r11d
 * lea     ecx, [rdx+rbx]
 * mov     eax, edi
 * sar     ecx, 1
 * mov     r9d, ecx
 * inc     r9
 * lea     r9, [r15+r9*8]
 * sub     eax, [r9]
 * jns     short loc_140B2285F
 * test    ecx, ecx
 * jz      short loc_140B2286A
 * lea     edx, [rcx-1]
 * xor     r11d, r11d
 * jmp     short loc_140B22866
 * test    eax, eax
 * jle     short loc_140B2287C
 * lea     ebx, [rcx+1]
 * cmp     edx, ebx
 * jge     short loc_140B2283D
 * mov     rbx, [rsp+2298h+var_EA0]
 * mov     r15d, dword ptr [rsp+2298h+var_21B0]
 * jmp     short loc_140B2289C
 * mov     rax, [rsp+2298h+var_E70]
 * cmp     edx, ebx
 * cmovge  rax, r9
 * mov     [rsp+2298h+var_E70], rax
 * jmp     short loc_140B2286A
 * mov     r8, [rsp+2298h+var_E98]
 * mov     ecx, [rsp+2298h+var_1F10]
 * lea     rdi, [rsp+2298h+var_1908]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mov     [rsp+2298h+var_EA8], r12
 * mul     rcx
 * mov     [rsp+2298h+var_E80], rdi
 * shr     rdx, 3
 * mov     eax, edx
 * mov     [rsp+2298h+var_1F10], eax
 * lea     rax, [rax+rax*2]
 * lea     rcx, [rbx+rax*4]
 * mov     rax, [rsp+2298h+var_E90]
 * mov     [rsp+2298h+var_1910], rax
 * mov     [rsp+2298h+var_E88], rcx
 * jmp     loc_140B22DE7
 * mov     rdi, [rsp+2298h+var_E80]
 * mov     r8, [rsp+2298h+var_E98]
 * test    rbx, rbx
 * jz      loc_140B22A44
 * cmp     rbx, [rsp+2298h+var_E88]
 * jz      loc_140B22A44
 * cmp     [rsp+2298h+var_E78], rax
 * jz      loc_140B229F2
 * test    r8, r8
 * jz      loc_140B22A44
 * cmp     [rsp+2298h+var_E70], rax
 * jnz     short loc_140B22952
 * mov     [rdi], r8
 * mov     [rsp+2298h+var_E98], rax
 * jmp     loc_140B22B36
 * mov     rax, [rsp+2298h+var_E70]
 * mov     ecx, [rax+4]
 * test    r13b, cl
 * jz      short loc_140B22981
 * and     ecx, 0FFFFFFFEh
 * mov     eax, ecx
 * add     rax, [rsp+2298h+var_E90]
 * mov     [rdi], rax
 * xor     eax, eax
 * mov     [rsp+2298h+var_E70], rax
 * jmp     loc_140B22B36
 * mov     r8d, [rsp+2298h+var_E64]
 * add     ecx, r8d
 * mov     edx, ecx
 * add     rcx, 4
 * cmp     rcx, rdx
 * jb      loc_140B358CF
 * mov     eax, [rsp+2298h+var_E68]
 * cmp     rcx, rax
 * ja      loc_140B358CF
 * mov     rax, [rsp+2298h+var_E78]
 * add     r8d, 4
 * mov     ebx, [rax+rdx]
 * mov     edx, ebx
 * and     edx, r13d
 * mov     [rsp+2298h+var_E64], r8d
 * mov     eax, edx
 * neg     eax
 * mov     eax, ebx
 * sbb     rcx, rcx
 * and     eax, 0FFFFFFFEh
 * and     [rsp+2298h+var_E70], rcx
 * test    edx, edx
 * cmovnz  ebx, eax
 * mov     eax, ebx
 * add     rax, [rsp+2298h+var_E90]
 * mov     [rdi], rax
 * jmp     loc_140B22B34
 * mov     rdx, [rsp+2298h+var_E90]
 * mov     rcx, rbx
 * mov     rdi, rbx
 * call    RtlpConvertFunctionEntry
 * mov     r8, [rsp+2298h+var_EA8]
 * mov     rcx, rax
 * mov     rdx, [rsp+2298h+var_E90]
 * call    RtlpSameFunction
 * mov     rbx, [rsp+2298h+var_EA0]
 * add     rbx, 0Ch
 * mov     [rsp+2298h+var_EA0], rbx
 * test    rax, rax
 * jnz     loc_140B22B29
 * cmp     rbx, [rsp+2298h+var_E88]
 * jnz     short loc_140B229F2
 * cmp     [rsp+2298h+var_21D4], eax
 * jnz     loc_140B22EEF
 * mov     r15d, [r14+7E4h]
 * mov     r8d, [r14+924h]
 * lea     eax, [r15+30h]
 * cmp     eax, [r14+0A1Ch]
 * jbe     loc_140B22E16
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140B13020
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [r14+990h]
 * test    cl, 4
 * jnz     loc_140B22E0D
 * mov     eax, [r14+7E4h]
 * and     ecx, 20000000h
 * mov     rdi, [r14+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+924h]
 * cmp     eax, 8
 * jb      short loc_140B22AD2
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [r14], r11
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, r13
 * jnz     short loc_140B22AC3
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B22AE3
 * mov     [r14], cl
 * add     r14, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B22AD8
 * mov     r14d, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      loc_140B22DF7
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     loc_140B22DEE
 * test    edx, edx
 * jz      loc_140B22DEE
 * mov     rax, [rbx+228h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     loc_140B22E06
 * mov     rax, [rsp+2298h+var_E80]
 * mov     [rax], rdi
 * xor     eax, eax
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jz      loc_140B22FE5
 * sti
 * mov     rax, [rsp+2298h+var_1908]
 * mov     r8d, [r14+924h]
 * mov     [rsp+2298h+var_21D4], r13d
 * mov     r13d, [r14+7E4h]
 * mov     ecx, [rax]
 * mov     r12d, [rax+4]
 * mov     r15d, ecx
 * add     r15, [rsp+2298h+var_1910]
 * sub     r12d, ecx
 * lea     eax, [r13+30h]
 * cmp     eax, [r14+0A1Ch]
 * jbe     loc_140B22C5A
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140B13020
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [r14+990h]
 * test    cl, 4
 * jnz     loc_140B22C51
 * mov     eax, [r14+7E4h]
 * and     ecx, 20000000h
 * mov     rbx, [r14+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+924h]
 * cmp     eax, 8
 * jb      short loc_140B22BEA
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [r14], r11
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140B22BDA
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B22BFB
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B22BF0
 * mov     r14d, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B22C3B
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B22C32
 * test    edx, edx
 * jz      short loc_140B22C32
 * mov     rax, [rdi+228h]
 * lea     rcx, [rbx-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B22C4A
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B22C42
 * mov     rax, [rdi+368h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], r14d
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * jmp     short loc_140B22C64
 * mov     rdi, r14
 * mov     [r14+7E4h], eax
 * inc     dword ptr [rdi+80Ch]
 * lea     r11, [rdi+r13]
 * mov     ecx, 30h ; '0'
 * mov     [rsp+2298h+var_21C8], r11
 * mov     rax, r11
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B22C87
 * test    ecx, ecx
 * jz      short loc_140B22CA4
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B22C9A
 * xor     eax, eax
 * mov     ecx, r12d
 * mov     [r11], eax
 * add     rcx, r15
 * mov     [r11+8], r15
 * mov     r8, r15
 * mov     [r11+10h], r12d
 * mov     rax, r15
 * add     [rdi+828h], r12d
 * mov     r9d, [rdi+814h]
 * mov     r14, [rdi+818h]
 * cmp     r15, rcx
 * jnb     short loc_140B22CE3
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B22CD7
 * mov     r10d, r12d
 * mov     rbx, r14
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140B22D57
 * mov     r11, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140B22D01
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r11
 * mul     rcx
 * xor     r9d, edx
 * mov     [rsp+2298h+var_1900], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140B22CFC
 * mov     r11, [rsp+2298h+var_21C8]
 * mov     edx, r12d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B22D7D
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B22D68
 * test    edx, edx
 * jz      short loc_140B22D96
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B22D81
 * mov     rax, rbx
 * jmp     short loc_140B22D9D
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B22D9B
 * mov     r15d, dword ptr [rsp+2298h+var_21B0]
 * btr     ebx, 1Fh
 * mov     [r11+14h], ebx
 * mov     r14, rdi
 * add     [rdi+828h], r12d
 * mov     [r11+18h], r13d
 * add     r15d, r13d
 * mov     rdi, [rsp+2298h+var_E80]
 * mov     r8, [rsp+2298h+var_E98]
 * mov     rbx, [rsp+2298h+var_EA0]
 * mov     dword ptr [rsp+2298h+var_21B0], r15d
 * xor     eax, eax
 * jmp     loc_140B2290A
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B22DFE
 * mov     rax, [rbx+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], r14d
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B22E20
 * mov     rbx, r14
 * mov     [r14+7E4h], eax
 * add     [rbx+80Ch], r13d
 * lea     rdi, [rbx+r15]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdi
 * xor     r8d, r8d
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B22E39
 * test    ecx, ecx
 * jz      short loc_140B22E57
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B22E4C
 * mov     r12, [rsp+2298h+var_21F0]
 * xor     eax, eax
 * mov     [rdi], eax
 * mov     [rdi+8], r12
 * lea     r10d, [rax+4]
 * mov     rax, r12
 * mov     [rdi+10h], r10d
 * lea     rcx, [r12+4]
 * add     [rbx+828h], r10d
 * mov     r9d, [rbx+814h]
 * mov     rdx, [rbx+818h]
 * cmp     r12, rcx
 * jnb     short loc_140B22E9D
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B22E91
 * mov     r8d, r10d
 * movzx   eax, byte ptr [r12]
 * mov     ecx, r9d
 * xor     rdx, rax
 * add     r12, r13
 * rol     rdx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140B22EA0
 * mov     rax, rdx
 * jmp     short loc_140B22EBE
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B22EBC
 * mov     r15d, dword ptr [rsp+2298h+var_21B0]
 * btr     edx, 1Fh
 * mov     [rdi+14h], edx
 * mov     r14, rbx
 * add     [rbx+828h], r10d
 * add     r15d, r13d
 * mov     [rdi+18h], r13d
 * mov     dword ptr [rsp+2298h+var_21B0], r15d
 * xor     eax, eax
 * mov     ebx, [rsp+2298h+var_21D0]
 * add     ebx, r13d
 * mov     [rsp+2298h+var_21D0], ebx
 * cmp     ebx, 33h ; '3'
 * jb      loc_140B226E2
 * test    dword ptr [r14+990h], 40000000h
 * jnz     loc_140B2309B
 * mov     r15d, [r14+7E4h]
 * mov     r8d, [r14+924h]
 * lea     eax, [r15+30h]
 * cmp     eax, [r14+0A1Ch]
 * jbe     loc_140B2300F
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140B13020
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [r14+990h]
 * test    cl, 4
 * jnz     loc_140B23006
 * mov     eax, [r14+7E4h]
 * and     ecx, 20000000h
 * mov     rdi, [r14+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+924h]
 * cmp     eax, 8
 * jb      short loc_140B22F9D
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [r14], r11
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, r13
 * jnz     short loc_140B22F8E
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B22FAE
 * mov     [r14], cl
 * add     r14, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B22FA3
 * mov     r14d, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B22FF0
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B22FE7
 * test    edx, edx
 * jz      short loc_140B22FE7
 * mov     rax, [rbx+228h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B22FFF
 * jmp     short loc_140B22FE5
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B22FF7
 * mov     rax, [rbx+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], r14d
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B23019
 * mov     rbx, r14
 * mov     [r14+7E4h], eax
 * add     [rbx+80Ch], r13d
 * lea     rax, [rbx+r15]
 * mov     edx, 30h ; '0'
 * mov     rcx, rax
 * xor     r8d, r8d
 * lea     edi, [rdx-2Ah]
 * mov     [rcx], r8
 * add     edx, 0FFFFFFF8h
 * add     rcx, 8
 * sub     rdi, r13
 * jnz     short loc_140B23032
 * test    edx, edx
 * jz      short loc_140B23050
 * mov     [rcx], r8b
 * add     rcx, r13
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B23045
 * mov     [rax], r8d
 * mov     [rax+8], r8
 * mov     [rax+10h], r8d
 * mov     rdx, [rbx+818h]
 * mov     rcx, rdx
 * jmp     short loc_140B23069
 * xor     edx, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140B23067
 * mov     r15d, dword ptr [rsp+2298h+var_21B0]
 * btr     edx, 1Fh
 * mov     [rax+14h], edx
 * mov     r14, rbx
 * mov     [rsp+2298h+var_18E8], rax
 * sub     eax, ebx
 * mov     [rbx+0A28h], eax
 * add     dword ptr [rbx+0A2Ch], 30h ; '0'
 * lea     eax, [r15+r15*2]
 * mov     [r14+7E0h], r15d
 * shl     eax, 4
 * add     [r14+0A2Ch], eax
 * mov     [rsp+2298h+var_1918], r14
 * test    r14, r14
 * jz      loc_140B20B13
 * mov     eax, [r14+7E4h]
 * mov     ebx, [r14+990h]
 * mov     dword ptr [rsp+2298h+var_21B0], eax
 * xor     eax, eax
 * mov     [rsp+2298h+var_21D0], eax
 * mov     edi, eax
 * bt      ebx, 1Eh
 * jb      loc_140B231FE
 * cmp     dword ptr [rsp+2298h+var_21C0], eax
 * jnz     loc_140B231FE
 * rdtsc
 * shl     rdx, 20h
 * mov     r8, 7010008004002001h
 * or      rax, rdx
 * mov     r9, 0CCCCCCCCCCCCCCCDh
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_18E0], rdx
 * xor     rcx, rax
 * mov     rax, r9
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, r13
 * jnb     loc_140B231FC
 * mov     edi, r13d
 * mov     [rsp+2298h+var_21D0], r13d
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_18D8], rdx
 * xor     rcx, rax
 * mov     rax, r9
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140B231FC
 * bts     ebx, 10h
 * mov     [r14+990h], ebx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_18D0], rdx
 * xor     rcx, rax
 * mov     rax, r9
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140B231FC
 * bts     ebx, 14h
 * mov     [r14+990h], ebx
 * xor     eax, eax
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B23209
 * jmp     short loc_140B23207
 * sti
 * mov     dword ptr [rsp+2298h+var_21C0], eax
 * mov     eax, eax
 * lea     rcx, [rax+rax*2]
 * lea     rax, cs:140000000h
 * lea     r15, rva qword_140B9FA30[rax]
 * lea     r15, [r15+rcx*8]
 * mov     ecx, 80000000h
 * mov     eax, [r15+10h]
 * and     eax, 0E0000000h
 * cmp     eax, ecx
 * jz      short loc_140B23245
 * xor     eax, eax
 * test    edi, edi
 * jnz     loc_140B273B2
 * mov     rax, [r15+8]
 * mov     [rsp+2298h+var_18C8], rax
 * test    rax, rax
 * jnz     short loc_140B2326D
 * lea     rax, cs:140000000h
 * mov     r12, rax
 * mov     [rsp+2298h+var_18C8], rax
 * jmp     loc_140B23485
 * cmp     rax, r13
 * jnz     short loc_140B2327E
 * mov     r12, cs:PsHalImageBase
 * jmp     loc_140B23474
 * cmp     rax, 2
 * jnz     loc_140B23323
 * xor     eax, eax
 * test    byte ptr [rsp+2298h+var_1F00], 6
 * mov     r12d, eax
 * mov     [rsp+2298h+var_18C8], rax
 * jnz     loc_140B272FB
 * mov     r8, cs:PspPicoProviderRanges
 * test    r8, r8
 * jz      loc_140B272FB
 * mov     ebx, eax
 * mov     edi, eax
 * cmp     [r8+8], rax
 * jbe     short loc_140B23318
 * mov     rbx, rax
 * xor     eax, eax
 * shl     rbx, 4
 * add     rbx, [r8]
 * cmp     [rbx+8], rax
 * jz      short loc_140B232F7
 * mov     rax, [r14+208h]
 * lea     rdx, [rsp+2298h+var_18C8]
 * mov     rcx, [rbx]
 * call    KeGuardDispatchICall
 * mov     r12, [rsp+2298h+var_18C8]
 * test    r12, r12
 * jnz     loc_140B23485
 * mov     r8, cs:PspPicoProviderRanges; BugCheckParameter2
 * add     edi, r13d
 * mov     eax, edi
 * cmp     rax, [r8+8]
 * jb      short loc_140B232BD
 * xor     eax, eax
 * test    r12, r12
 * jnz     loc_140B23485
 * cmp     [r8+8], rax
 * jnz     loc_140B35904
 * jmp     loc_140B272FB
 * cmp     rax, 3
 * jnz     loc_140B233C8
 * xor     eax, eax
 * test    byte ptr [rsp+2298h+var_1F00], 6
 * mov     r12d, eax
 * mov     [rsp+2298h+var_18C8], rax
 * jnz     loc_140B272FB
 * mov     r8, cs:$$27
 * test    r8, r8
 * jz      loc_140B272FB
 * mov     ebx, eax
 * mov     edi, eax
 * cmp     [r8+8], rax
 * jbe     short loc_140B233BD
 * mov     rbx, rax
 * xor     eax, eax
 * shl     rbx, 4
 * add     rbx, [r8]
 * cmp     [rbx+8], rax
 * jz      short loc_140B2339C
 * mov     rax, [r14+208h]
 * lea     rdx, [rsp+2298h+var_18C8]
 * mov     rcx, [rbx]
 * call    KeGuardDispatchICall
 * mov     r12, [rsp+2298h+var_18C8]
 * test    r12, r12
 * jnz     loc_140B23485
 * mov     r8, cs:$$27; BugCheckParameter2
 * add     edi, r13d
 * mov     eax, edi
 * cmp     rax, [r8+8]
 * jb      short loc_140B23362
 * xor     eax, eax
 * test    r12, r12
 * jnz     loc_140B23485
 * cmp     [r8+8], rax
 * jnz     loc_140B3592C
 * jmp     loc_140B272FB
 * xor     eax, eax
 * mov     r12d, eax
 * cli
 * mov     rcx, gs:20h
 * mov     r14, [rsp+2298h+var_1918]
 * mov     rax, [r14+650h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [r14+168h]
 * call    KeGuardDispatchICall
 * mov     rcx, [r14+530h]
 * mov     dl, r13b
 * mov     rax, [r14+0E0h]
 * call    KeGuardDispatchICall
 * mov     rbx, qword ptr cs:PsLoadedModuleList
 * jmp     short loc_140B2343C
 * mov     rdx, [r14+768h]
 * mov     rdi, rbx
 * sub     rdi, [r14+750h]
 * mov     r8b, r13b; CaseInSensitive
 * add     rdx, rdi; String2
 * mov     rcx, r15; String1
 * call    RtlEqualUnicodeString
 * test    al, al
 * jnz     short loc_140B2344A
 * mov     rbx, [rbx]
 * lea     rax, PsLoadedModuleList
 * cmp     rbx, rax
 * jnz     short loc_140B23416
 * jmp     short loc_140B23455
 * mov     rax, [r14+758h]
 * mov     r12, [rdi+rax]
 * mov     rcx, [r14+530h]
 * mov     rax, [r14+118h]
 * call    KeGuardDispatchICall
 * mov     rax, [r14+170h]
 * call    KeGuardDispatchICall
 * mov     [rsp+2298h+var_18C8], r12
 * test    r12, r12
 * jz      loc_140B272FB
 * mov     edx, [r15+10h]
 * mov     ecx, edx
 * and     ecx, r13d
 * mov     [rsp+2298h+var_21D4], ecx
 * test    dl, 4
 * jz      short loc_140B234BA
 * test    dword ptr [r14+994h], 400h
 * mov     [rsp+2298h+var_21D4], ecx
 * jz      short loc_140B234BA
 * mov     ebx, ecx
 * or      ebx, 10h
 * mov     [rsp+2298h+var_21D4], ebx
 * xor     eax, eax
 * test    dl, 2
 * jz      loc_140B24AAC
 * cmp     [rsp+2298h+var_21D0], eax
 * jnz     loc_140B24AAC
 * mov     rax, [r14+200h]
 * lea     rdx, [rsp+2298h+var_1238]
 * mov     rbx, r14
 * mov     rcx, r12
 * mov     [rsp+2298h+var_18C0], rbx
 * call    KeGuardDispatchICall
 * mov     [rsp+2298h+var_21F0], rax
 * mov     eax, [rsp+2298h+var_1224]
 * mov     [rsp+2298h+var_2208], eax
 * mov     rax, [rsp+2298h+var_1230]
 * mov     [rsp+2298h+var_21C8], rax
 * test    rax, rax
 * jz      loc_140B27321
 * xor     eax, eax
 * lea     rcx, [rsp+2298h+var_13E8]
 * mov     [rsp+2298h+var_13F0], rax
 * lea     edx, [rax+4]
 * mov     [rcx], al
 * add     rcx, r13
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B23538
 * mov     r15d, eax
 * mov     dword ptr [rsp+2298h+var_21E8], eax
 * cmp     [r14+80Ch], eax
 * jbe     loc_140B23746
 * mov     edx, [rsp+2298h+var_13E8]
 * mov     r8d, dword ptr [rsp+2298h+var_13F0+4]
 * mov     r9d, dword ptr [rsp+2298h+var_13F0]
 * mov     rax, [r14+0A78h]
 * mov     r10, r14
 * test    rax, rax
 * cmovnz  r10, rax
 * xor     eax, eax
 * mov     [rsp+2298h+Src], r10
 * mov     r11d, eax
 * mov     edi, [r10+808h]
 * add     rdi, r10
 * test    r9d, r9d
 * jz      short loc_140B235A7
 * cmp     r8d, r15d
 * ja      short loc_140B235A7
 * mov     edi, edx
 * mov     r11d, r8d
 * add     rdi, r10
 * cmp     r11d, r15d
 * jz      loc_140B236B8
 * mov     r8d, r15d
 * mov     r10d, 2
 * sub     r8d, r11d
 * mov     r11d, r15d
 * mov     r15, 0AAAAAAAAAAAAAAABh
 * mov     ecx, [rdi]
 * cmp     ecx, 1Ch
 * jg      short loc_140B2361F
 * jz      short loc_140B23619
 * sub     ecx, 1
 * jz      short loc_140B2363A
 * sub     ecx, 6
 * jz      short loc_140B23608
 * sub     ecx, 1
 * jz      short loc_140B235F9
 * sub     ecx, r10d
 * jz      short loc_140B235EB
 * cmp     ecx, r10d
 * jmp     short loc_140B23631
 * mov     eax, [rdi+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     loc_140B2369F
 * movzx   eax, word ptr [rdi+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     loc_140B2369F
 * mov     eax, [rdi+18h]
 * add     eax, r10d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     loc_140B2369F
 * movzx   eax, word ptr [rdi+28h]
 * jmp     short loc_140B235FD
 * sub     ecx, 1Eh
 * jz      short loc_140B23676
 * sub     ecx, 3
 * jz      short loc_140B23650
 * sub     ecx, 1
 * jz      short loc_140B23650
 * cmp     ecx, 9
 * jz      short loc_140B2363A
 * mov     eax, 30h ; '0'
 * jmp     short loc_140B2369F
 * mov     ecx, [rdi+10h]
 * mov     rax, r15
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * jmp     short loc_140B2369F
 * mov     ecx, [rdi+20h]
 * mov     edx, [rdi+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140B2369F
 * mov     eax, [rdi+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, r15
 * mul     rcx
 * movzx   eax, word ptr [rdi+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, r10d
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * add     rdi, rax
 * sub     r8, r13
 * jnz     loc_140B235C9
 * mov     r10, [rsp+2298h+Src]
 * mov     r15d, dword ptr [rsp+2298h+var_21E8]
 * mov     edx, edi
 * mov     dword ptr [rsp+2298h+var_13F0], r13d
 * sub     edx, r10d
 * mov     dword ptr [rsp+2298h+var_13F0+4], r11d
 * mov     [rsp+2298h+var_13E8], edx
 * mov     r9d, r13d
 * movsxd  rcx, dword ptr [rdi]
 * mov     r8d, r11d
 * cmp     ecx, 2Bh ; '+'
 * ja      short loc_140B2370C
 * mov     r10, 80000001002h
 * bt      r10, rcx
 * jnb     short loc_140B2370C
 * mov     rax, [rsp+2298h+var_21F0]
 * cmp     [rdi+8], rax
 * jnz     short loc_140B2370C
 * mov     eax, [rsp+2298h+var_2208]
 * cmp     [rdi+10h], eax
 * jz      short loc_140B2373B
 * lea     eax, [rcx-21h]
 * cmp     eax, r13d
 * ja      short loc_140B23722
 * mov     rax, [rsp+2298h+var_21C8]
 * cmp     [rdi+20h], rax
 * jz      short loc_140B2373B
 * add     r15d, r13d
 * mov     dword ptr [rsp+2298h+var_21E8], r15d
 * cmp     r15d, [r14+80Ch]
 * jnb     short loc_140B23746
 * jmp     loc_140B23570
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     loc_140B24AAC
 * mov     edi, [rsp+2298h+var_21D4]
 * lea     rdx, [rsp+2298h+var_1220]
 * mov     rax, [r14+200h]
 * mov     rcx, r12
 * mov     dword ptr [rsp+2298h+var_21E8], edi
 * mov     [rsp+2298h+var_18B8], r14
 * call    KeGuardDispatchICall
 * mov     [rsp+2298h+var_21F0], rax
 * mov     eax, [rsp+2298h+var_120C]
 * mov     [rsp+2298h+var_2208], eax
 * mov     [rsp+2298h+var_1EF8], eax
 * mov     rax, [rsp+2298h+var_1218]
 * mov     [rsp+2298h+var_21E0], rax
 * test    rax, rax
 * jnz     short loc_140B237C8
 * test    dword ptr [r14+990h], 200000h
 * jz      loc_140B35A0D
 * mov     eax, 0C000007Bh
 * mov     [rsp+2298h+var_1918], rbx
 * jmp     loc_140B24A9B
 * xor     eax, eax
 * mov     ecx, 4
 * mov     [rsp+2298h+var_13E0], rax
 * xor     edx, edx
 * lea     rax, [rsp+2298h+var_13D8]
 * mov     [rax], dl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B237E1
 * xor     eax, eax
 * mov     r15d, eax
 * mov     dword ptr [rsp+2298h+var_21F8], eax
 * cmp     [r14+80Ch], eax
 * jbe     loc_140B239F6
 * mov     edx, [rsp+2298h+var_13D8]
 * mov     r8d, dword ptr [rsp+2298h+var_13E0+4]
 * mov     r9d, dword ptr [rsp+2298h+var_13E0]
 * mov     rax, [r14+0A78h]
 * mov     r10, r14
 * test    rax, rax
 * cmovnz  r10, rax
 * xor     eax, eax
 * mov     [rsp+2298h+Src], r10
 * mov     r11d, eax
 * mov     edi, [r10+808h]
 * add     rdi, r10
 * test    r9d, r9d
 * jz      short loc_140B23852
 * cmp     r8d, r15d
 * ja      short loc_140B23852
 * mov     edi, edx
 * mov     r11d, r8d
 * add     rdi, r10
 * cmp     r11d, r15d
 * jz      loc_140B23963
 * mov     r8d, r15d
 * mov     r10d, 2
 * sub     r8d, r11d
 * mov     r11d, r15d
 * mov     r15, 0AAAAAAAAAAAAAAABh
 * mov     ecx, [rdi]
 * cmp     ecx, 1Ch
 * jg      short loc_140B238CA
 * jz      short loc_140B238C4
 * sub     ecx, 1
 * jz      short loc_140B238E5
 * sub     ecx, 6
 * jz      short loc_140B238B3
 * sub     ecx, 1
 * jz      short loc_140B238A4
 * sub     ecx, r10d
 * jz      short loc_140B23896
 * cmp     ecx, r10d
 * jmp     short loc_140B238DC
 * mov     eax, [rdi+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     loc_140B2394A
 * movzx   eax, word ptr [rdi+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     loc_140B2394A
 * mov     eax, [rdi+18h]
 * add     eax, r10d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     loc_140B2394A
 * movzx   eax, word ptr [rdi+28h]
 * jmp     short loc_140B238A8
 * sub     ecx, 1Eh
 * jz      short loc_140B23921
 * sub     ecx, 3
 * jz      short loc_140B238FB
 * sub     ecx, 1
 * jz      short loc_140B238FB
 * cmp     ecx, 9
 * jz      short loc_140B238E5
 * mov     eax, 30h ; '0'
 * jmp     short loc_140B2394A
 * mov     ecx, [rdi+10h]
 * mov     rax, r15
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * jmp     short loc_140B2394A
 * mov     ecx, [rdi+20h]
 * mov     edx, [rdi+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140B2394A
 * mov     eax, [rdi+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, r15
 * mul     rcx
 * movzx   eax, word ptr [rdi+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, r10d
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * add     rdi, rax
 * sub     r8, r13
 * jnz     loc_140B23874
 * mov     r10, [rsp+2298h+Src]
 * mov     r15d, dword ptr [rsp+2298h+var_21F8]
 * mov     edx, edi
 * mov     dword ptr [rsp+2298h+var_13E0], r13d
 * sub     edx, r10d
 * mov     dword ptr [rsp+2298h+var_13E0+4], r11d
 * mov     [rsp+2298h+var_13D8], edx
 * mov     r9d, r13d
 * movsxd  rcx, dword ptr [rdi]
 * mov     r8d, r11d
 * cmp     ecx, 2Bh ; '+'
 * ja      short loc_140B239B7
 * mov     r10, 80000001002h
 * bt      r10, rcx
 * jnb     short loc_140B239B7
 * mov     rax, [rsp+2298h+var_21F0]
 * cmp     [rdi+8], rax
 * jnz     short loc_140B239B7
 * mov     eax, [rsp+2298h+var_2208]
 * cmp     [rdi+10h], eax
 * jz      short loc_140B239E6
 * lea     eax, [rcx-21h]
 * cmp     eax, r13d
 * ja      short loc_140B239CD
 * mov     rax, [rsp+2298h+var_21E0]
 * cmp     [rdi+20h], rax
 * jz      short loc_140B239E6
 * add     r15d, r13d
 * mov     dword ptr [rsp+2298h+var_21F8], r15d
 * cmp     r15d, [r14+80Ch]
 * jnb     short loc_140B239EF
 * jmp     loc_140B2381B
 * test    rdi, rdi
 * jnz     loc_140B2565C
 * mov     edi, dword ptr [rsp+2298h+var_21E8]
 * mov     rax, [r14+2A8h]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     r12d, eax
 * mov     dword ptr [rsp+2298h+var_21F8], eax
 * mov     eax, [rsp+2298h+var_1EF8]
 * mov     dword ptr [rsp+2298h+NtHeaders], eax
 * mov     eax, [rsp+2298h+var_21D4]
 * test    al, 10h
 * jz      short loc_140B23A3E
 * test    dword ptr [r14+994h], 400h
 * jnz     short loc_140B23A3E
 * mov     edi, eax
 * and     edi, 0FFFFFFEFh
 * mov     dword ptr [rsp+2298h+var_21E8], edi
 * test    dil, 10h
 * jz      short loc_140B23A62
 * mov     rdx, [rsp+2298h+var_21E0]
 * mov     rcx, r14
 * call    sub_140B140E0
 * test    eax, eax
 * jnz     short loc_140B23A62
 * and     edi, 0FFFFFFEFh
 * mov     dword ptr [rsp+2298h+var_21E8], edi
 * mov     r14, [r14+528h]
 * mov     eax, edi
 * and     eax, r13d
 * mov     r15d, eax
 * mov     [rsp+2298h+var_2208], eax
 * xor     r15d, r13d
 * add     r15d, r13d
 * cli
 * mov     rcx, gs:20h
 * mov     rdi, [rsp+2298h+var_1918]
 * mov     rax, [rdi+650h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [rdi+168h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rdi+530h]
 * mov     dl, r13b
 * mov     rax, [rdi+0E8h]
 * call    KeGuardDispatchICall
 * mov     rdx, [r14]
 * cmp     rdx, r14
 * jz      short loc_140B23B17
 * mov     r8, [rdi+750h]
 * mov     r9, [rdi+760h]
 * mov     r10, [rdi+758h]
 * mov     r11, [rsp+2298h+var_21E0]
 * mov     rcx, rdx
 * sub     rcx, r8
 * mov     rax, [rcx+r10]
 * mov     ebx, [r9+rcx]
 * add     rbx, rax
 * cmp     r11, rax
 * jb      short loc_140B23AFE
 * cmp     r11, rbx
 * jb      short loc_140B23B08
 * mov     rdx, [rdx]
 * cmp     rdx, r14
 * jz      short loc_140B23B17
 * jmp     short loc_140B23AE3
 * mov     rax, [rdi+0D8h]
 * mov     edx, r15d
 * call    KeGuardDispatchICall
 * mov     rcx, [rdi+530h]
 * mov     rax, [rdi+118h]
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+170h]
 * call    KeGuardDispatchICall
 * test    dword ptr [rdi+990h], 40000000h
 * jz      short loc_140B23B6C
 * mov     r8d, dword ptr [rsp+2298h+var_21E8]
 * lea     rcx, [rsp+2298h+var_18C0]
 * mov     rdx, [rsp+2298h+var_21E0]
 * call    sub_140B1A070
 * mov     rbx, [rsp+2298h+var_18C0]
 * jmp     loc_140B24A7D
 * mov     r14, [rsp+2298h+var_21E0]
 * lea     r9, [rsp+2298h+var_1EF8]
 * xor     eax, eax
 * xor     r8d, r8d
 * mov     [rsp+2298h+var_1008], rax
 * mov     dl, r13b
 * mov     [rsp+2298h+var_11F8], eax
 * mov     rcx, r14
 * mov     rax, [rdi+1F0h]
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * mov     [rsp+2298h+var_1020], rax
 * neg     rcx
 * lea     r9, [rsp+2298h+var_1EF8]
 * mov     r8d, 0Ch
 * mov     rcx, r14
 * sbb     edx, edx
 * and     edx, [rsp+2298h+var_1EF8]
 * mov     [rsp+2298h+var_1EF8], edx
 * mov     rax, [rdi+1F0h]
 * mov     [rsp+2298h+var_1204], edx
 * mov     dl, r13b
 * call    KeGuardDispatchICall
 * mov     rdx, rax
 * mov     [rsp+2298h+var_2200], rax
 * neg     rax
 * mov     [rsp+2298h+var_1018], rdx
 * mov     r15d, 0Ah
 * lea     r9, [rsp+2298h+var_1EF8]
 * sbb     ecx, ecx
 * mov     r8d, r15d
 * and     ecx, [rsp+2298h+var_1EF8]
 * mov     dl, r13b
 * mov     [rsp+2298h+var_1EF8], ecx
 * mov     rax, [rdi+1F0h]
 * mov     dword ptr [rsp+2298h+var_2238], ecx
 * mov     [rsp+2298h+var_1200], ecx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * mov     [rsp+2298h+var_1010], rax
 * neg     rcx
 * mov     rcx, r14
 * sbb     edx, edx
 * and     edx, [rsp+2298h+var_1EF8]
 * mov     [rsp+2298h+var_1EF8], edx
 * mov     rax, [rdi+1F8h]
 * mov     [rsp+2298h+var_11FC], edx
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jnz     short loc_140B23CEB
 * test    dword ptr [rdi+990h], 200000h
 * jz      loc_140B35A39
 * cmp     [rdi+8F8h], eax
 * jnz     short loc_140B23CD1
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rdi
 * mov     rcx, rdi
 * mov     [rdi+900h], rax
 * xor     eax, eax
 * mov     [rdi+908h], rax
 * mov     qword ptr [rdi+910h], 10Fh
 * mov     [rdi+918h], r14
 * mov     [rdi+8F8h], r13d
 * call    $$ba
 * mov     eax, 0C000007Bh
 * mov     r14, [rsp+2298h+var_18C0]
 * mov     [rsp+2298h+var_1918], r14
 * jmp     loc_140B24A9B
 * mov     rax, [rdi+4A0h]
 * lea     rdx, [rsp+2298h+var_18A0]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     r8d, [rdi+924h]
 * mov     [rsp+2298h+var_1000], rax
 * mov     eax, [rsp+2298h+var_18A0]
 * mov     [rsp+2298h+var_11F4], eax
 * mov     eax, [rbx+54h]
 * mov     [rsp+2298h+var_1208], eax
 * mov     eax, r12d
 * neg     eax
 * mov     [rsp+2298h+var_1028], r14
 * mov     r14d, [rdi+7E4h]
 * sbb     r9d, r9d
 * and     r9d, 0Bh
 * mov     dword ptr [rsp+2298h+var_2230], r9d
 * lea     eax, [r14+120h]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B23E3D
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jnz     short loc_140B23D82
 * mov     [rsp+2298h+var_18B8], rax
 * mov     eax, 0C000009Ah
 * jmp     loc_140B23CD6
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B23E2F
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B23DCB
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rdi], r11
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140B23DBC
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B23DDB
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B23DD1
 * mov     edi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B23E1A
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B23E11
 * test    edx, edx
 * jz      short loc_140B23E11
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B23E29
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B23E21
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], edi
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * mov     r9d, dword ptr [rsp+2298h+var_2230]
 * jmp     short loc_140B23E46
 * mov     rbx, rdi
 * mov     [rdi+7E4h], eax
 * mov     r8d, 6
 * lea     r15, [rbx+r14]
 * add     [rbx+80Ch], r8d
 * lea     rsi, [rsp+2298h+var_1028]
 * lea     rax, [rsp+2298h+var_1208]
 * mov     [rsp+2298h+var_2220], r15
 * xor     r10d, r10d
 * mov     [rsp+2298h+BugCheckParameter4], rsi
 * mov     [rsp+2298h+var_2210], rax
 * mov     [rsp+2298h+var_2248], r8
 * mov     r12d, [rax]
 * mov     ecx, 30h ; '0'
 * mov     r14, [rsi]
 * mov     rax, r15
 * mov     rdx, r8
 * mov     [rax], r10
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B23E95
 * test    ecx, ecx
 * jz      short loc_140B23EB3
 * mov     [rax], r10b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B23EA8
 * mov     [r15], r9d
 * lea     rcx, [r14+r12]
 * mov     [r15+8], r14
 * mov     r8, r14
 * mov     [r15+10h], r12d
 * mov     rax, r14
 * add     [rbx+828h], r12d
 * mov     r10d, [rbx+814h]
 * mov     r11, [rbx+818h]
 * cmp     r14, rcx
 * jnb     short loc_140B23EEE
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B23EE2
 * mov     r9d, r12d
 * mov     rdi, r11
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140B23F62
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r8]
 * mov     ecx, r10d
 * rol     rdi, cl
 * xor     rdi, [r8+8]
 * add     r8, 10h
 * rol     rdi, cl
 * sub     rax, r13
 * jnz     short loc_140B23F0C
 * mov     rcx, r8
 * sub     rcx, r14
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r10d, edx
 * mov     [rsp+2298h+var_1878], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, r13d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140B23F07
 * mov     rsi, [rsp+2298h+BugCheckParameter4]
 * mov     edx, r12d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B23F88
 * mov     eax, edx
 * shr     rax, 3
 * xor     rdi, [r8]
 * mov     ecx, r10d
 * rol     rdi, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B23F73
 * test    edx, edx
 * jz      short loc_140B23FA1
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rdi, rax
 * add     r8, r13
 * rol     rdi, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B23F8C
 * mov     rax, rdi
 * shr     rax, 1Fh
 * xor     r10d, r10d
 * jmp     short loc_140B23FB3
 * xor     edi, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B23FAD
 * mov     rax, [rsp+2298h+var_2210]
 * btr     edi, 1Fh
 * mov     r9d, dword ptr [rsp+2298h+var_2230]
 * add     rsi, 8
 * mov     [r15+14h], edi
 * add     r15, 30h ; '0'
 * add     [rbx+828h], r12d
 * mov     edi, 4
 * add     rax, rdi
 * mov     [rsp+2298h+BugCheckParameter4], rsi
 * sub     [rsp+2298h+var_2248], r13
 * mov     [rsp+2298h+var_2210], rax
 * lea     r8d, [rdi+2]
 * jnz     loc_140B23E84
 * mov     r15, [rsp+2298h+var_2220]
 * mov     rsi, 0FFFFFFFFB8797400h
 * mov     r12, [rsp+2298h+var_21E0]
 * mov     dword ptr [r15], 2Ch ; ','
 * mov     [r15+18h], r12
 * mov     eax, [rbx+990h]
 * bt      eax, 1Ch
 * jb      short loc_140B24066
 * bt      eax, 15h
 * jb      short loc_140B24066
 * mov     r14d, dword ptr [rsp+2298h+var_21F8]
 * test    r14d, r14d
 * jnz     short loc_140B24073
 * test    dword ptr [rbx+994h], 8000h
 * jz      short loc_140B24078
 * or      [r15+20h], r13d
 * mov     rdx, r12
 * mov     rcx, rbx
 * call    sub_140B140E0
 * test    eax, eax
 * jz      short loc_140B24078
 * or      [r15+20h], edi
 * jmp     short loc_140B24078
 * mov     r14d, dword ptr [rsp+2298h+var_21F8]
 * test    r14d, r14d
 * jz      short loc_140B24078
 * or      dword ptr [r15+20h], 2
 * mov     r8d, dword ptr [rsp+2298h+NtHeaders]
 * lea     rax, [rsp+2298h+var_1EE0]
 * mov     rdx, [rsp+2298h+var_21F0]
 * lea     rcx, [rsp+2298h+var_18B8]
 * mov     [rsp+2298h+CultureNameLength], rax
 * mov     r9, r12
 * lea     rax, [rsp+2298h+var_1EDC]
 * mov     [rsp+2298h+var_18B8], rbx
 * mov     [rsp+2298h+CultureName], rax
 * mov     eax, dword ptr [rsp+2298h+var_21E8]
 * mov     dword ptr [rsp+2298h+ResourceLength], eax
 * mov     dword ptr [rsp+2298h+ResourceBuffer], r14d
 * mov     [rsp+2298h+var_18C0], rbx
 * call    sub_140B11838
 * test    eax, eax
 * jns     short loc_140B240E3
 * mov     r14, rbx
 * mov     [rsp+2298h+var_1918], rbx
 * jmp     loc_140B24A90
 * mov     r14, [rsp+2298h+var_18B8]
 * mov     ecx, 30h ; '0'
 * mov     r11d, [rsp+2298h+var_1EDC]
 * mov     rax, r14
 * mov     edi, [rsp+2298h+var_1EE0]
 * sub     rax, rbx
 * sub     edi, [rsp+2298h+var_1EDC]
 * add     r15, rax
 * add     r11, r12
 * mov     [rsp+2298h+var_2220], r15
 * mov     [rsp+2298h+var_18C0], r14
 * lea     edx, [rcx-2Ah]
 * xor     ebx, ebx
 * lea     r12, [r15+0C0h]
 * mov     [rsp+2298h+var_2248], r12
 * mov     rax, r12
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B24133
 * test    ecx, ecx
 * jz      short loc_140B24150
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B24146
 * mov     eax, dword ptr [rsp+2298h+var_2230]
 * mov     r8, r11
 * mov     [r12], eax
 * mov     rax, r11
 * mov     [r12+8], r11
 * mov     [r12+10h], edi
 * add     [r14+828h], edi
 * mov     r9d, [r14+814h]
 * mov     r15, [r14+818h]
 * mov     ecx, edi
 * add     rcx, r11
 * cmp     r11, rcx
 * jnb     short loc_140B24193
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B24187
 * mov     r10d, edi
 * mov     rbx, r15
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140B24204
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140B241B1
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     r9d, edx
 * mov     [rsp+2298h+var_1870], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140B241AC
 * mov     r12, [rsp+2298h+var_2248]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140B24227
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B24212
 * test    edi, edi
 * jz      short loc_140B24240
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B2422B
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     ecx, ecx
 * jmp     short loc_140B24251
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2424B
 * mov     rdx, [rsp+2298h+var_2220]
 * btr     ebx, 1Fh
 * mov     edi, dword ptr [rsp+2298h+var_21F8]
 * mov     [r12+14h], ebx
 * mov     dword ptr [rdx+0F0h], 30h ; '0'
 * cmp     [rdx+100h], eax
 * jz      short loc_140B24293
 * mov     eax, [rdx+108h]
 * test    edi, edi
 * setnz   cl
 * and     eax, 0FFFFFFFEh
 * or      ecx, eax
 * mov     [rdx+108h], ecx
 * mov     eax, edi
 * mov     [rsp+2298h+var_18C0], r14
 * neg     eax
 * lea     r15, [rdx+60h]
 * sbb     r12d, r12d
 * neg     r12d
 * add     r12d, 0Dh
 * test    r15, r15
 * jnz     loc_140B24514
 * mov     r15d, [r14+7E4h]
 * mov     r8d, [r14+924h]
 * lea     eax, [r15+30h]
 * cmp     eax, [r14+0A1Ch]
 * jbe     loc_140B243B5
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140B13020
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jnz     short loc_140B242FB
 * mov     [rsp+2298h+var_18B8], rax
 * mov     eax, 0C000009Ah
 * jmp     loc_140B23CDE
 * mov     ecx, [r14+990h]
 * test    cl, 4
 * jnz     loc_140B243AC
 * mov     eax, [r14+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [r14+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+924h]
 * cmp     eax, 8
 * jb      short loc_140B24347
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [r14], r11
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, r13
 * jnz     short loc_140B24338
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B24358
 * mov     [r14], cl
 * add     r14, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2434D
 * mov     edi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B24397
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B2438E
 * test    edx, edx
 * jz      short loc_140B2438E
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B243A6
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B2439E
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], edi
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B243BF
 * mov     rbx, r14
 * mov     [r14+7E4h], eax
 * add     [rbx+80Ch], r13d
 * add     r15, rbx
 * mov     ecx, 30h ; '0'
 * mov     rax, r15
 * xor     edi, edi
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rdi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B243D6
 * test    ecx, ecx
 * jz      short loc_140B243F4
 * mov     [rax], dil
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B243E9
 * mov     r14d, dword ptr [rsp+2298h+var_2238]
 * mov     [r15], r12d
 * mov     r12, [rsp+2298h+var_2200]
 * mov     [r15+8], r12
 * mov     r8, r12
 * mov     [r15+10h], r14d
 * add     [rbx+828h], r14d
 * mov     r9d, [rbx+814h]
 * lea     rcx, [r12+r14]
 * mov     r11, [rbx+818h]
 * cmp     r12, rcx
 * jnb     short loc_140B2443C
 * mov     rax, r12
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B24430
 * mov     r10d, r14d
 * mov     rdi, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140B244AD
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * xor     rdi, [r8+8]
 * add     r8, 10h
 * rol     rdi, cl
 * sub     rax, r13
 * jnz     short loc_140B2445A
 * mov     rcx, r8
 * sub     rcx, r12
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r9d, edx
 * mov     [rsp+2298h+var_1868], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140B24455
 * mov     r14d, dword ptr [rsp+2298h+var_2238]
 * mov     edx, r14d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B244D3
 * mov     eax, edx
 * shr     rax, 3
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B244BE
 * test    edx, edx
 * jz      short loc_140B244EC
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rdi, rax
 * add     r8, r13
 * rol     rdi, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B244D7
 * mov     rax, rdi
 * jmp     short loc_140B244F3
 * xor     edi, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B244F1
 * btr     edi, 1Fh
 * mov     [r15+14h], edi
 * add     [rbx+828h], r14d
 * mov     edi, dword ptr [rsp+2298h+var_21F8]
 * jmp     short loc_140B24527
 * mov     rbx, r14
 * mov     [r15], r12d
 * mov     r14d, dword ptr [rsp+2298h+var_2238]
 * mov     r12, [rsp+2298h+var_2200]
 * xor     eax, eax
 * test    dword ptr [rbx+990h], 40000000h
 * jz      short loc_140B2454E
 * test    r14d, r14d
 * jz      short loc_140B2454E
 * lea     r9, [r15+1Ch]
 * mov     r8d, r14d
 * mov     rdx, r12
 * mov     rcx, rbx
 * call    sub_1403F4CBC
 * xor     eax, eax
 * mov     [r15+18h], eax
 * cmp     [rsp+2298h+var_2208], eax
 * jz      short loc_140B2455F
 * mov     [r15+18h], r13d
 * mov     r15, [rsp+2298h+var_2220]
 * mov     ecx, eax
 * test    edi, edi
 * mov     [rsp+2298h+var_18C0], rbx
 * setnz   cl
 * mov     dword ptr [r15+90h], 23h ; '#'
 * mov     eax, [r15+0B8h]
 * and     eax, 0FFFFFFFEh
 * or      ecx, eax
 * mov     [r15+0B8h], ecx
 * cmp     dword ptr [r15+0A0h], 94h
 * jb      loc_140B24641
 * mov     r12, [rsp+2298h+var_21E0]
 * mov     rax, [rbx+1F8h]
 * mov     rcx, r12
 * mov     r14, [r15+98h]
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     short loc_140B245DA
 * mov     [rsp+2298h+var_18B8], rax
 * mov     r14, rbx
 * mov     eax, 0C000009Ah
 * jmp     loc_140B237BB
 * mov     edi, [rax+50h]
 * mov     edx, [r15+0B8h]
 * add     rdi, r12
 * or      edx, 2
 * mov     [r15+0B8h], edx
 * mov     ecx, edx
 * mov     rax, [r14+70h]
 * cmp     rax, r12
 * jb      short loc_140B24615
 * cmp     rax, rdi
 * jnb     short loc_140B24615
 * mov     rax, [rax]
 * or      ecx, 4
 * mov     [r15+0A8h], rax
 * mov     [r15+0B8h], ecx
 * mov     rax, [r14+78h]
 * mov     r14, [rsp+2298h+var_21E0]
 * cmp     rax, r14
 * jb      short loc_140B24649
 * cmp     rax, rdi
 * jnb     short loc_140B24649
 * mov     rax, [rax]
 * or      ecx, 8
 * mov     [r15+0B0h], rax
 * mov     [r15+0B8h], ecx
 * jmp     short loc_140B24649
 * mov     r14, [rsp+2298h+var_21E0]
 * test    dword ptr [rbx+990h], 400000h
 * mov     [rsp+2298h+var_18B8], rbx
 * jz      loc_140B25651
 * mov     rax, [rbx+1F8h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     [rsp+2298h+var_2248], rax
 * mov     r15, rax
 * test    rax, rax
 * jnz     short loc_140B24687
 * mov     eax, 0C000007Bh
 * jmp     loc_140B24A77
 * mov     ecx, dword ptr [rsp+2298h+NtHeaders]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * xor     eax, eax
 * mov     rdi, rdx
 * movzx   edx, word ptr [r15+6]
 * shr     rdi, 3
 * mov     [rsp+2298h+var_2210], rdi
 * mov     word ptr [rsp+2298h+var_2208], dx
 * test    dx, dx
 * jnz     short loc_140B24718
 * test    dword ptr [rbx+990h], 200000h
 * jz      loc_140B35A65
 * cmp     [rbx+8F8h], eax
 * jnz     short loc_140B2467D
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rbx
 * mov     [rbx+900h], rax
 * xor     eax, eax
 * mov     [rbx+908h], rax
 * mov     qword ptr [rbx+910h], 10Fh
 * mov     [rbx+918h], r14
 * mov     [rbx+8F8h], r13d
 * xor     edx, edx
 * mov     rcx, rbx
 * call    $$ba
 * jmp     loc_140B2467D
 * mov     r8, [rsp+2298h+var_21F0]
 * mov     r9d, edx
 * mov     r12, r8
 * mov     eax, edi
 * mov     dword ptr [rsp+2298h+var_2230], edx
 * lea     rcx, [rax+rax*2]
 * xor     eax, eax
 * lea     r11, [r8+rcx*4]
 * mov     dword ptr [rsp+2298h+Src], eax
 * movzx   r8d, word ptr [r15+14h]
 * mov     ecx, eax
 * add     r8, 18h
 * mov     [rsp+2298h+BugCheckParameter4], r11
 * add     r8, r15
 * mov     [rsp+2298h+var_2220], r8
 * test    edx, edx
 * jz      loc_140B2498C
 * mov     eax, ecx
 * lea     rdx, [rax+rax*4]
 * mov     r13d, [r8+rdx*8+10h]
 * mov     eax, [r8+rdx*8+8]
 * cmp     r13d, eax
 * mov     edi, [r8+rdx*8+0Ch]
 * cmovbe  r13d, eax
 * mov     [rsp+2298h+var_2200], rdx
 * add     r13d, edi
 * mov     dword ptr [rsp+2298h+var_2238], edi
 * test    ecx, ecx
 * jz      short loc_140B247A2
 * lea     eax, [rcx-1]
 * lea     rax, [rax+rax*4]
 * cmp     r13d, [r8+rax*8+0Ch]
 * jb      loc_140B249AC
 * mov     ecx, dword ptr [rsp+2298h+Src]
 * cmp     r12, r11
 * jz      loc_140B24967
 * mov     ecx, [r12]
 * mov     eax, [r12+4]
 * cmp     ecx, r13d
 * jnb     loc_140B2495E
 * cmp     eax, edi
 * jbe     loc_140B2495E
 * cmp     ecx, edi
 * jb      loc_140B24A08
 * cmp     eax, r13d
 * ja      loc_140B24A08
 * mov     eax, [r12+8]
 * test    al, 1
 * jnz     short loc_140B247EB
 * mov     al, [rax+r14]
 * test    al, 20h
 * jz      loc_140B24951
 * mov     eax, [r8+rdx*8+8]
 * mov     rcx, r12
 * mov     edi, [r8+rdx*8+10h]
 * cmp     edi, eax
 * mov     r15d, [r8+rdx*8+0Ch]
 * mov     rdx, r14
 * cmovbe  edi, eax
 * mov     rax, [rbx+418h]
 * add     edi, r15d
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * cmp     [rax], r15d
 * jb      short loc_140B24821
 * cmp     [rax+4], edi
 * jbe     short loc_140B24893
 * mov     r8, [rsp+2298h+var_21E0]; BugCheckParameter2
 * mov     eax, 80000000h
 * mov     edx, r14d
 * sub     edx, r8d
 * or      edx, eax
 * xor     eax, eax
 * test    dword ptr [rbx+990h], 200000h
 * jz      loc_140B35AE7
 * cmp     [rbx+8F8h], eax
 * jnz     short loc_140B24893
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rbx
 * mov     rcx, rbx
 * mov     [rbx+900h], rax
 * xor     eax, eax
 * mov     [rbx+908h], rax
 * mov     qword ptr [rbx+910h], 10Fh
 * mov     [rbx+918h], r8
 * mov     dword ptr [rbx+8F8h], 1
 * call    $$ba
 * mov     r8d, [r14]
 * mov     rcx, r14
 * add     r8, [rsp+2298h+var_21E0]
 * mov     rax, [rbx+420h]
 * mov     rdx, [rsp+2298h+var_21E0]
 * call    KeGuardDispatchICall
 * cmp     [rax], r15d
 * jb      short loc_140B248BF
 * cmp     [rax+4], edi
 * jbe     short loc_140B24930
 * mov     r14, [rsp+2298h+var_21E0]
 * mov     ecx, 80000000h
 * sub     eax, r14d
 * or      eax, ecx
 * test    dword ptr [rbx+990h], 200000h
 * jz      loc_140B35ABC
 * xor     eax, eax
 * cmp     [rbx+8F8h], eax
 * jnz     short loc_140B24938
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rbx
 * mov     rcx, rbx
 * mov     [rbx+900h], rax
 * xor     eax, eax
 * mov     [rbx+908h], rax
 * mov     qword ptr [rbx+910h], 10Fh
 * mov     [rbx+918h], r14
 * mov     dword ptr [rbx+8F8h], 1
 * call    $$ba
 * jmp     short loc_140B24938
 * mov     r14, [rsp+2298h+var_21E0]
 * mov     rdx, [rsp+2298h+var_2200]
 * mov     edi, dword ptr [rsp+2298h+var_2238]
 * mov     r8, [rsp+2298h+var_2220]
 * mov     r11, [rsp+2298h+BugCheckParameter4]
 * add     r12, 0Ch
 * cmp     r12, r11
 * jnz     loc_140B247AB
 * mov     ecx, dword ptr [rsp+2298h+Src]
 * mov     r9d, dword ptr [rsp+2298h+var_2230]
 * mov     r13d, 1
 * add     ecx, r13d
 * mov     dword ptr [rsp+2298h+Src], ecx
 * cmp     ecx, r9d
 * jb      loc_140B2475D
 * mov     rdi, [rsp+2298h+var_2210]
 * xor     eax, eax
 * mov     r15, [rsp+2298h+var_2248]
 * cmp     r12, r11
 * jz      loc_140B24A1C
 * xor     eax, eax
 * test    dword ptr [rbx+990h], 200000h
 * jz      loc_140B35954
 * jmp     loc_140B246CB
 * xor     eax, eax
 * test    dword ptr [rbx+990h], 200000h
 * jz      loc_140B35A8F
 * cmp     [rbx+8F8h], eax
 * jnz     loc_140B2467D
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rbx
 * mov     [rbx+900h], rax
 * xor     eax, eax
 * mov     [rbx+908h], rax
 * mov     qword ptr [rbx+910h], 10Fh
 * mov     [rbx+918h], r14
 * mov     dword ptr [rbx+8F8h], 1
 * jmp     loc_140B24709
 * xor     eax, eax
 * test    dword ptr [rbx+990h], 200000h
 * jz      loc_140B35981
 * jmp     short loc_140B249BE
 * mov     r12d, 0FFFFFFF8h
 * test    edi, edi
 * jz      short loc_140B24A2E
 * lea     ecx, [rdi+6]
 * and     ecx, r12d
 * jmp     short loc_140B24A30
 * mov     ecx, eax
 * mov     r14d, [rbx+7E4h]
 * lea     eax, [r9+r9*2]
 * mov     r8d, [rbx+924h]
 * lea     ecx, [rcx+rax*8]
 * lea     eax, [r14+30h]
 * add     eax, ecx
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B24CC7
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * mov     [rsp+2298h+var_2248], rax
 * mov     r10, rax
 * test    rax, rax
 * jnz     loc_140B24BF2
 * mov     eax, 0C000009Ah
 * mov     r13d, 1
 * mov     [rsp+2298h+var_1918], rbx
 * mov     r14, rbx
 * test    eax, eax
 * jns     loc_140B25664
 * cmp     eax, 0C000010Eh
 * jz      loc_140B25664
 * test    eax, eax
 * jns     short loc_140B24AAA
 * cmp     eax, 0C000010Eh
 * jnz     loc_140B20B13
 * xor     eax, eax
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jz      loc_140B273AE
 * sti
 * mov     r15, [rsp+2298h+var_18C8]
 * lea     rdx, [rsp+2298h+var_11F0]
 * mov     rax, [r14+200h]
 * mov     rcx, r15
 * mov     [rsp+2298h+var_2248], r15
 * mov     [rsp+2298h+var_1838], r14
 * call    KeGuardDispatchICall
 * mov     rbx, [rsp+2298h+var_11E8]
 * mov     r12d, [rsp+2298h+var_11DC]
 * mov     [rsp+2298h+var_2210], rax
 * xor     eax, eax
 * mov     dword ptr [rsp+2298h+Src], r12d
 * mov     [rsp+2298h+var_1ED8], r12d
 * mov     [rsp+2298h+BugCheckParameter4], rbx
 * test    rbx, rbx
 * jz      loc_140B27398
 * mov     [rsp+2298h+var_13D0], rax
 * lea     rcx, [rsp+2298h+var_13C8]
 * lea     edx, [rax+4]
 * mov     [rcx], al
 * add     rcx, r13
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B24B31
 * mov     r11d, eax
 * cmp     [r14+80Ch], eax
 * jbe     loc_140B25861
 * mov     edx, [rsp+2298h+var_13C8]
 * mov     edi, dword ptr [rsp+2298h+var_13D0+4]
 * mov     r8d, dword ptr [rsp+2298h+var_13D0]
 * mov     rax, [r14+0A78h]
 * mov     r9, r14
 * test    rax, rax
 * cmovnz  r9, rax
 * xor     eax, eax
 * mov     r10d, eax
 * mov     ebx, [r9+808h]
 * add     rbx, r9
 * test    r8d, r8d
 * jz      short loc_140B24B93
 * cmp     edi, r11d
 * ja      short loc_140B24B93
 * mov     ebx, edx
 * mov     r10d, edi
 * add     rbx, r9
 * cmp     r10d, r11d
 * jz      loc_140B257DB
 * mov     edi, r11d
 * mov     r15d, 2
 * sub     edi, r10d
 * mov     r12, 0AAAAAAAAAAAAAAABh
 * mov     r10d, r11d
 * mov     ecx, [rbx]
 * cmp     ecx, 1Ch
 * jg      loc_140B25745
 * jz      loc_140B2573F
 * sub     ecx, 1
 * jz      loc_140B25760
 * sub     ecx, 6
 * jz      loc_140B2572E
 * sub     ecx, 1
 * jz      loc_140B2571F
 * sub     ecx, r15d
 * jz      loc_140B25711
 * cmp     ecx, r15d
 * jmp     loc_140B25757
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B24CB0
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     rdi, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B24C3B
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rbx], r11
 * add     eax, r12d
 * add     rbx, 8
 * sub     rcx, r13
 * jnz     short loc_140B24C2C
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B24C4B
 * mov     [rbx], cl
 * add     rbx, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B24C41
 * mov     ebx, [r10+924h]
 * mov     [r10+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B24C8D
 * test    dword ptr [r10+990h], 10000000h
 * jnz     short loc_140B24C84
 * test    edx, edx
 * jz      short loc_140B24C84
 * mov     rax, [r10+228h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B24C9C
 * mov     rax, [r10+0F8h]
 * jmp     short loc_140B24C94
 * mov     rax, [r10+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     r10, [rsp+2298h+var_2248]
 * mov     rdi, [rsp+2298h+var_2210]
 * mov     [r10+924h], ebx
 * and     dword ptr [r10+990h], 0FFFFFFFBh
 * mov     r9d, dword ptr [rsp+2298h+var_2230]
 * mov     r11, [rsp+2298h+BugCheckParameter4]
 * jmp     short loc_140B24CD5
 * mov     r10, rbx
 * mov     [rsp+2298h+var_2248], rbx
 * mov     [rbx+7E4h], eax
 * add     [r10+80Ch], r13d
 * lea     rdx, [r10+r14]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * xor     r8d, r8d
 * lea     ebx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, r12d
 * add     rax, 8
 * sub     rbx, r13
 * jnz     short loc_140B24CEE
 * test    ecx, ecx
 * jz      short loc_140B24D0C
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B24D01
 * mov     r12, [rsp+2298h+var_21F0]
 * xor     eax, eax
 * mov     dword ptr [rdx], 1Eh
 * mov     [rdx+8], r12
 * mov     [rdx+10h], eax
 * mov     rcx, [r10+818h]
 * mov     rax, rcx
 * jmp     short loc_140B24D31
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B24D2F
 * mov     rax, [rsp+2298h+var_21E0]
 * btr     ecx, 1Fh
 * movzx   r8d, word ptr [rsp+2298h+var_2208]
 * mov     r14d, 0FFFEh
 * mov     [rdx+14h], ecx
 * mov     rbx, r10
 * mov     [rdx+18h], rax
 * mov     eax, [r15+50h]
 * mov     [rdx+20h], eax
 * mov     eax, dword ptr [rsp+2298h+NtHeaders]
 * mov     [rdx+24h], eax
 * xor     eax, eax
 * cmp     dword ptr [rsp+2298h+var_21F8], eax
 * mov     ecx, eax
 * mov     [rdx+28h], r8w
 * movzx   eax, word ptr [rdx+2Ah]
 * setnz   cl
 * and     ax, r14w
 * mov     [rsp+2298h+var_18B8], rbx
 * or      cx, ax
 * xor     eax, eax
 * mov     [rdx+2Ah], cx
 * lea     rcx, [rdx+30h]
 * mov     [rsp+2298h+var_2210], rcx
 * test    edi, edi
 * jz      short loc_140B24DBA
 * lea     r15d, [rdi-1]
 * add     r15, 7
 * and     r15, 0FFFFFFFFFFFFFFF8h
 * add     r15, rcx
 * jmp     short loc_140B24DBD
 * mov     r15, rcx
 * mov     [rsp+2298h+var_2200], r15
 * lea     rcx, [r8+r8*2]
 * lea     r8, [r15+rcx*8]
 * mov     [rsp+2298h+var_21F8], r8
 * test    edi, edi
 * jz      short loc_140B24DE8
 * lea     rax, [r12+0Ch]
 * mov     [rsp+2298h+var_21E8], rax
 * jmp     short loc_140B24DF0
 * mov     [rsp+2298h+var_21E8], r11
 * xor     eax, eax
 * test    r9d, r9d
 * jz      short loc_140B24E29
 * mov     edx, r9d
 * lea     rax, [r15+8]
 * mov     r9d, 80000000h
 * xor     edi, edi
 * mov     ecx, 2
 * mov     [rax-8], edi
 * mov     [rax-4], edi
 * mov     [rax], r9d
 * add     rax, 0Ch
 * sub     rcx, r13
 * jnz     short loc_140B24E0B
 * sub     rdx, r13
 * jnz     short loc_140B24E06
 * mov     r10, [rsp+2298h+var_2248]
 * xor     eax, eax
 * cmp     r15, r8
 * jz      loc_140B25651
 * mov     r12, [rsp+2298h+var_2220]
 * jmp     short loc_140B24E3B
 * xor     eax, eax
 * test    dword ptr [r12+24h], 2000000h
 * mov     dword ptr [rsp+2298h+Src], eax
 * jnz     short loc_140B24E60
 * mov     eax, [r12]
 * cmp     eax, 54494E49h
 * jnz     short loc_140B24E6C
 * cmp     dword ptr [r12+4], 4742444Bh
 * jnz     short loc_140B24E99
 * mov     edx, r13d
 * mov     dword ptr [rsp+2298h+Src], edx
 * jmp     loc_140B24F8D
 * cmp     eax, 45474150h
 * jnz     short loc_140B24E99
 * movzx   eax, word ptr [r12+4]
 * mov     ecx, 7877h
 * cmp     ax, cx
 * jz      short loc_140B24E60
 * mov     ecx, 7277h
 * cmp     ax, cx
 * jz      short loc_140B24E60
 * mov     ecx, 7777h
 * cmp     ax, cx
 * jnz     short loc_140B24EAD
 * jmp     short loc_140B24E60
 * cmp     eax, 41525245h
 * jnz     short loc_140B24EAD
 * mov     eax, 4154h
 * cmp     [r12+4], ax
 * jz      short loc_140B24E60
 * mov     r14, [rsp+2298h+var_2248]
 * mov     rdi, r12
 * mov     rbx, [r10+930h]
 * mov     r9d, 7
 * mov     r8, [r10+938h]
 * sub     rdi, rbx
 * mov     r10, [r10+940h]
 * mov     r11, [r14+948h]
 * or      r14d, 0FFFFFFFFh
 * movzx   edx, byte ptr [rdi+rbx]
 * movzx   eax, byte ptr [rbx]
 * add     rbx, r13
 * cmp     rdx, rax
 * jnz     short loc_140B24EF7
 * add     r9d, r14d
 * jnz     short loc_140B24EDE
 * jmp     loc_140B24F7B
 * mov     ebx, 8
 * mov     rdi, r12
 * mov     rcx, [rdi]
 * add     rdi, 8
 * mov     rax, [r8]
 * add     r8, 8
 * cmp     rcx, rax
 * jnz     short loc_140B24F37
 * add     ebx, 0FFFFFFF8h
 * cmp     ebx, 8
 * jnb     short loc_140B24EFF
 * test    ebx, ebx
 * jz      short loc_140B24F7B
 * movzx   edx, byte ptr [rdi]
 * add     rdi, r13
 * movzx   eax, byte ptr [r8]
 * add     r8, r13
 * cmp     rdx, rax
 * jnz     short loc_140B24F37
 * add     ebx, r14d
 * jnz     short loc_140B24F1E
 * jmp     short loc_140B24F7B
 * mov     rbx, r12
 * mov     edi, 4
 * sub     rbx, r10
 * movzx   edx, byte ptr [rbx+r10]
 * movzx   eax, byte ptr [r10]
 * add     r10, r13
 * cmp     rdx, rax
 * jnz     short loc_140B24F5A
 * add     edi, r14d
 * jnz     short loc_140B24F42
 * jmp     short loc_140B24F7B
 * mov     rbx, r12
 * mov     edi, 6
 * sub     rbx, r11
 * movzx   edx, byte ptr [rbx+r11]
 * movzx   eax, byte ptr [r11]
 * add     r11, r13
 * cmp     rdx, rax
 * jnz     short loc_140B24F84
 * add     edi, r14d
 * jnz     short loc_140B24F65
 * mov     edx, r13d
 * mov     dword ptr [rsp+2298h+Src], edx
 * jmp     short loc_140B24F88
 * mov     edx, dword ptr [rsp+2298h+Src]
 * mov     r10, [rsp+2298h+var_2248]
 * mov     ecx, [r12+24h]
 * xor     eax, eax
 * test    ecx, ecx
 * jns     short loc_140B24FA1
 * mov     edx, r13d
 * mov     dword ptr [rsp+2298h+Src], edx
 * jmp     short loc_140B24FA5
 * test    edx, edx
 * jz      short loc_140B24FCC
 * cmp     dword ptr [r12], 54494E49h
 * jnz     short loc_140B24FCC
 * cmp     dword ptr [r12+4], 4742444Bh
 * jnz     short loc_140B24FCC
 * test    dword ptr [r10+994h], 2000h
 * cmovnz  edx, eax
 * mov     dword ptr [rsp+2298h+Src], edx
 * test    dword ptr [r10+994h], 4000h
 * mov     rdi, [rsp+2298h+var_21E0]
 * jz      short loc_140B25000
 * bt      ecx, 1Dh
 * jnb     short loc_140B25000
 * cmp     rdi, [r10+5E0h]
 * jz      short loc_140B24FF9
 * cmp     rdi, [r10+5E8h]
 * jnz     short loc_140B25000
 * mov     edx, r13d
 * mov     dword ptr [rsp+2298h+Src], edx
 * mov     r14d, [r12+10h]
 * mov     eax, [r12+8]
 * cmp     r14d, eax
 * mov     ebx, [r12+0Ch]
 * mov     r8, [rsp+2298h+BugCheckParameter4]
 * cmovbe  r14d, eax
 * mov     r9, [rsp+2298h+var_21F0]
 * add     r14d, ebx
 * xor     r11d, r11d
 * mov     dword ptr [rsp+2298h+var_2230], ebx
 * mov     dword ptr [rsp+2298h+var_2238], r14d
 * mov     r12d, ebx
 * cmp     r9, r8
 * jz      loc_140B251CC
 * mov     eax, [r9]
 * mov     ecx, [r9+4]
 * mov     r15d, ecx
 * cmp     eax, ebx
 * jbe     loc_140B251D3
 * cmp     ecx, r14d
 * ja      loc_140B251EA
 * test    edx, edx
 * jnz     loc_140B251FC
 * mov     rdx, [rsp+2298h+var_2200]
 * lea     r11, [rdi+rbx]
 * mov     edi, eax
 * mov     dword ptr [rsp+2298h+NtHeaders], ecx
 * sub     edi, ebx
 * mov     r12d, eax
 * mov     r9d, edi
 * mov     [rdx], ebx
 * add     r9, r11
 * mov     [rdx+4], eax
 * xor     eax, eax
 * mov     edx, eax
 * mov     eax, edx
 * mov     rbx, [rsp+rax*8+2298h+var_1028]
 * mov     ecx, [rsp+rax*4+2298h+var_1208]
 * add     rcx, rbx
 * cmp     r11, rcx
 * jnb     short loc_140B250AC
 * cmp     r9, rbx
 * ja      loc_140B251DB
 * add     edx, r13d
 * cmp     edx, 6
 * jb      short loc_140B2508A
 * add     [r10+828h], edi
 * mov     r8, r11
 * mov     r14, [rsp+2298h+var_2248]
 * mov     rax, r11
 * mov     r10d, [r10+814h]
 * mov     r14, [r14+818h]
 * cmp     r11, r9
 * jnb     short loc_140B250E5
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, r9
 * jb      short loc_140B250D9
 * mov     r9d, edi
 * mov     rbx, r14
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140B25156
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140B25103
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * xor     r10d, edx
 * mov     [rsp+2298h+var_1850], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, r13d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140B250FE
 * mov     r15d, dword ptr [rsp+2298h+NtHeaders]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140B25179
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B25164
 * test    edi, edi
 * jz      short loc_140B25192
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B2517D
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r11d, r11d
 * jmp     short loc_140B251A4
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2519E
 * mov     rax, [rsp+2298h+var_2200]
 * btr     ebx, 1Fh
 * mov     r14d, dword ptr [rsp+2298h+var_2238]
 * mov     r10, [rsp+2298h+var_2248]
 * mov     r8, [rsp+2298h+BugCheckParameter4]
 * mov     [rax+8], ebx
 * jmp     short loc_140B251DE
 * xor     eax, eax
 * mov     r15d, r11d
 * cmp     eax, ebx
 * jb      loc_140B2545E
 * jmp     short loc_140B251EA
 * xor     r11d, r11d
 * mov     r9, [rsp+2298h+var_21F0]
 * mov     edx, dword ptr [rsp+2298h+Src]
 * cmp     r15d, r14d
 * ja      loc_140B2545E
 * cmp     r9, r8
 * jz      loc_140B2545E
 * mov     rax, [rsp+2298h+var_21E8]
 * mov     r15d, [rax+4]
 * mov     dword ptr [rsp+2298h+NtHeaders], r15d
 * cmp     r15d, r14d
 * ja      loc_140B2545E
 * jmp     short loc_140B2521D
 * mov     r10, [rsp+2298h+var_2248]
 * cmp     rax, r8
 * jz      loc_140B2545E
 * test    edx, edx
 * jz      short loc_140B25231
 * mov     bl, 80h
 * jmp     loc_140B25415
 * mov     ebx, [r9+4]
 * mov     r12d, [rax]
 * cmp     r12d, ebx
 * jnb     short loc_140B252A9
 * xor     eax, eax
 * test    dword ptr [r10+990h], 200000h
 * jz      loc_140B35B0F
 * cmp     [r10+8F8h], eax
 * jnz     short loc_140B252A9
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, r10
 * mov     rcx, r10
 * mov     [r10+900h], rax
 * xor     eax, eax
 * mov     [r10+908h], rax
 * mov     rax, [rsp+2298h+var_21E0]
 * mov     qword ptr [r10+910h], 10Fh
 * mov     [r10+918h], rax
 * mov     [r10+8F8h], r13d
 * call    $$ba
 * mov     r8, [rsp+2298h+BugCheckParameter4]
 * mov     edi, r12d
 * mov     r11, rbx
 * add     r11, [rsp+2298h+var_21E0]
 * sub     edi, ebx
 * mov     r9d, edi
 * add     r9, r11
 * xor     eax, eax
 * mov     edx, eax
 * mov     eax, edx
 * mov     rbx, [rsp+rax*8+2298h+var_1028]
 * mov     ecx, [rsp+rax*4+2298h+var_1208]
 * add     rcx, rbx
 * cmp     r11, rcx
 * jnb     short loc_140B252E5
 * cmp     r9, rbx
 * ja      loc_140B253E0
 * add     edx, r13d
 * cmp     edx, 6
 * jb      short loc_140B252C3
 * cmp     edi, 4
 * jb      loc_140B253FC
 * mov     r14, [rsp+2298h+var_2248]
 * mov     r8, r11
 * mov     rax, r11
 * add     [r14+828h], edi
 * mov     r10d, [r14+814h]
 * mov     r14, [r14+818h]
 * cmp     r11, r9
 * jnb     short loc_140B25327
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, r9
 * jb      short loc_140B2531B
 * mov     r9d, edi
 * mov     rbx, r14
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140B25398
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140B25345
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * xor     r10d, edx
 * mov     [rsp+2298h+var_1848], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, r13d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140B25340
 * mov     r15d, dword ptr [rsp+2298h+NtHeaders]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140B253BB
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B253A6
 * test    edi, edi
 * jz      short loc_140B253D4
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B253BF
 * mov     rax, rbx
 * shr     rax, 7
 * xor     r11d, r11d
 * jmp     short loc_140B253ED
 * mov     bl, 80h
 * xor     r11d, r11d
 * jmp     short loc_140B25409
 * xor     bl, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140B253E7
 * mov     r14d, dword ptr [rsp+2298h+var_2238]
 * and     bl, 7Fh
 * jmp     short loc_140B25401
 * mov     bl, 80h
 * xor     r11d, r11d
 * mov     r8, [rsp+2298h+BugCheckParameter4]
 * mov     r9, [rsp+2298h+var_21F0]
 * mov     edx, dword ptr [rsp+2298h+Src]
 * mov     rax, [rsp+2298h+var_2210]
 * add     r9, 0Ch
 * add     [rsp+2298h+var_2210], r13
 * mov     [rsp+2298h+var_21F0], r9
 * mov     [rax], bl
 * mov     rax, [rsp+2298h+var_21E8]
 * add     rax, 0Ch
 * mov     [rsp+2298h+var_21E8], rax
 * cmp     rax, r8
 * jz      short loc_140B25455
 * mov     r15d, [rax+4]
 * mov     dword ptr [rsp+2298h+NtHeaders], r15d
 * cmp     r15d, r14d
 * jbe     loc_140B25218
 * mov     r15, [rsp+2298h+var_2200]
 * test    edx, edx
 * jnz     loc_140B255BC
 * cmp     r12d, r14d
 * jz      loc_140B255BC
 * mov     [r15+0Ch], r12d
 * mov     edi, r14d
 * mov     [r15+10h], r14d
 * mov     eax, [r15+0Ch]
 * mov     r11d, eax
 * sub     edi, eax
 * add     r11, [rsp+2298h+var_21E0]
 * mov     r10d, edi
 * add     r10, r11
 * xor     eax, eax
 * mov     edx, eax
 * mov     eax, edx
 * mov     rbx, [rsp+rax*8+2298h+var_1028]
 * mov     ecx, [rsp+rax*4+2298h+var_1208]
 * add     rcx, rbx
 * cmp     r11, rcx
 * jnb     short loc_140B254BF
 * cmp     r10, rbx
 * ja      loc_140B255BC
 * add     edx, r13d
 * cmp     edx, 6
 * jb      short loc_140B2549D
 * mov     rax, [rsp+2298h+var_2248]
 * mov     r8, r11
 * add     [rax+828h], edi
 * mov     r9d, [rax+814h]
 * mov     r14, [rax+818h]
 * mov     rax, r11
 * cmp     r11, r10
 * jnb     short loc_140B254F7
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, r10
 * jb      short loc_140B254EB
 * mov     r10d, edi
 * mov     rbx, r14
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140B25563
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140B25515
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r9d, edx
 * mov     [rsp+2298h+var_1840], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140B25510
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140B25586
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B25571
 * test    edi, edi
 * jz      short loc_140B2559F
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B2558A
 * mov     rax, rbx
 * jmp     short loc_140B255A6
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B255A4
 * mov     r14d, dword ptr [rsp+2298h+var_2238]
 * btr     ebx, 1Fh
 * mov     [r15+14h], ebx
 * mov     r11, [rsp+2298h+BugCheckParameter4]
 * mov     rdx, [rsp+2298h+var_21F0]
 * cmp     rdx, r11
 * jz      short loc_140B2561C
 * mov     eax, [rdx]
 * mov     ecx, [rdx+4]
 * cmp     eax, dword ptr [rsp+2298h+var_2230]
 * jb      short loc_140B2561C
 * cmp     ecx, r14d
 * ja      short loc_140B2561C
 * mov     rdi, [rsp+2298h+var_21E8]
 * cmp     rdi, r11
 * jz      short loc_140B25610
 * mov     rax, [rsp+2298h+var_2210]
 * mov     byte ptr [rax], 80h
 * add     rax, r13
 * add     rdi, 0Ch
 * mov     [rsp+2298h+var_2210], rax
 * mov     [rsp+2298h+var_21E8], rdi
 * add     rdx, 0Ch
 * mov     [rsp+2298h+var_21F0], rdx
 * mov     r12, [rsp+2298h+var_2220]
 * add     r15, 18h
 * mov     r10, [rsp+2298h+var_2248]
 * add     r12, 28h ; '('
 * mov     [rsp+2298h+var_2200], r15
 * mov     [rsp+2298h+var_2220], r12
 * cmp     r15, [rsp+2298h+var_21F8]
 * jnz     loc_140B24E39
 * mov     rbx, [rsp+2298h+var_18B8]
 * mov     [rsp+2298h+var_18C0], rbx
 * mov     r14, rbx
 * mov     [rsp+2298h+var_1918], rbx
 * mov     edi, [rsp+2298h+var_21D4]
 * mov     eax, 80000000h
 * mov     r12, [rsp+2298h+var_21C8]
 * and     edi, 0FFFFFFEFh
 * or      edi, eax
 * mov     rcx, r12
 * mov     rax, [rbx+1F8h]
 * call    KeGuardDispatchICall
 * mov     ecx, [rax+94h]
 * cmp     ecx, 14h
 * jb      loc_140B24AAA
 * mov     eax, [rax+90h]
 * lea     r15, [r12+rcx]
 * add     r15, rax
 * lea     rbx, [r12+rax]
 * cmp     rbx, r15
 * jz      loc_140B24AAA
 * xor     eax, eax
 * cmp     [rbx+0Ch], eax
 * jz      loc_140B24AAC
 * mov     eax, [rbx+10h]
 * test    eax, eax
 * jz      loc_140B24AAA
 * mov     rdx, [rax+r12]
 * test    rdx, rdx
 * jz      short loc_140B2570B
 * mov     r8d, edi
 * lea     rcx, [rsp+2298h+var_18C0]
 * call    sub_140B0F7A8
 * mov     r14, [rsp+2298h+var_18C0]
 * mov     edx, 80000000h
 * mov     [rsp+2298h+var_1918], r14
 * lea     ecx, [rax+rdx]
 * test    edx, ecx
 * jnz     short loc_140B2570B
 * cmp     eax, 0C000010Eh
 * jnz     loc_140B20B13
 * add     rbx, 14h
 * jmp     short loc_140B256AC
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     loc_140B257C5
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     loc_140B257C5
 * mov     eax, [rbx+18h]
 * add     eax, r15d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     loc_140B257C5
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140B25723
 * sub     ecx, 1Eh
 * jz      short loc_140B2579C
 * sub     ecx, 3
 * jz      short loc_140B25776
 * sub     ecx, 1
 * jz      short loc_140B25776
 * cmp     ecx, 9
 * jz      short loc_140B25760
 * mov     eax, 30h ; '0'
 * jmp     short loc_140B257C5
 * mov     ecx, [rbx+10h]
 * mov     rax, r12
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * jmp     short loc_140B257C5
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140B257C5
 * mov     eax, [rbx+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, r12
 * mul     rcx
 * movzx   eax, word ptr [rbx+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, r15d
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * add     rbx, rax
 * sub     rdi, r13
 * jnz     loc_140B24BB5
 * mov     r15, [rsp+2298h+var_2248]
 * mov     r12d, dword ptr [rsp+2298h+Src]
 * mov     edx, ebx
 * mov     dword ptr [rsp+2298h+var_13D0], r13d
 * sub     edx, r9d
 * mov     dword ptr [rsp+2298h+var_13D0+4], r10d
 * mov     [rsp+2298h+var_13C8], edx
 * mov     r8d, r13d
 * movsxd  rcx, dword ptr [rbx]
 * mov     edi, r10d
 * cmp     ecx, 2Bh ; '+'
 * ja      short loc_140B25829
 * mov     r9, 80000001002h
 * bt      r9, rcx
 * jnb     short loc_140B25829
 * mov     rax, [rsp+2298h+var_2210]
 * cmp     [rbx+8], rax
 * jnz     short loc_140B25829
 * cmp     [rbx+10h], r12d
 * jz      short loc_140B25850
 * lea     eax, [rcx-21h]
 * cmp     eax, r13d
 * ja      short loc_140B2583F
 * mov     rax, [rsp+2298h+BugCheckParameter4]
 * cmp     [rbx+20h], rax
 * jz      short loc_140B25850
 * add     r11d, r13d
 * cmp     r11d, [r14+80Ch]
 * jnb     short loc_140B25859
 * jmp     loc_140B24B61
 * test    rbx, rbx
 * jnz     loc_140B272FB
 * mov     rbx, [rsp+2298h+BugCheckParameter4]
 * mov     rax, [r14+2A8h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     edi, [rsp+2298h+var_21D4]
 * mov     r12d, eax
 * mov     dword ptr [rsp+2298h+Src], eax
 * mov     eax, [rsp+2298h+var_1ED8]
 * mov     dword ptr [rsp+2298h+var_2230], eax
 * test    dil, 10h
 * jz      short loc_140B258C5
 * test    dword ptr [r14+994h], 400h
 * jnz     short loc_140B258A6
 * and     edi, 0FFFFFFEFh
 * mov     [rsp+2298h+var_21D4], edi
 * test    dil, 10h
 * jz      short loc_140B258C5
 * mov     rdx, rbx
 * mov     rcx, r14
 * call    sub_140B140E0
 * test    eax, eax
 * jnz     short loc_140B258C5
 * and     edi, 0FFFFFFEFh
 * mov     [rsp+2298h+var_21D4], edi
 * mov     r14, [r14+528h]
 * mov     eax, edi
 * and     eax, r13d
 * mov     r15d, eax
 * mov     dword ptr [rsp+2298h+var_2238], eax
 * xor     r15d, r13d
 * add     r15d, r13d
 * cli
 * mov     rcx, gs:20h
 * mov     rbx, [rsp+2298h+var_1918]
 * mov     rax, [rbx+650h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [rbx+168h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rbx+530h]
 * mov     dl, r13b
 * mov     rax, [rbx+0E8h]
 * call    KeGuardDispatchICall
 * mov     rdx, [r14]
 * cmp     rdx, r14
 * jz      short loc_140B2597E
 * mov     r8, [rbx+750h]
 * mov     r9, [rbx+760h]
 * mov     r10, [rbx+758h]
 * mov     r11, [rsp+2298h+BugCheckParameter4]
 * mov     rcx, rdx
 * sub     rcx, r8
 * mov     rax, [rcx+r10]
 * mov     edi, [rcx+r9]
 * add     rdi, rax
 * cmp     r11, rax
 * jb      short loc_140B2595E
 * cmp     r11, rdi
 * jb      short loc_140B25968
 * mov     rdx, [rdx]
 * cmp     rdx, r14
 * jz      short loc_140B25977
 * jmp     short loc_140B25943
 * mov     rax, [rbx+0D8h]
 * mov     edx, r15d
 * call    KeGuardDispatchICall
 * mov     edi, [rsp+2298h+var_21D4]
 * mov     rcx, [rbx+530h]
 * mov     rax, [rbx+118h]
 * call    KeGuardDispatchICall
 * mov     rax, [rbx+170h]
 * call    KeGuardDispatchICall
 * test    dword ptr [rbx+990h], 40000000h
 * jz      short loc_140B259CE
 * mov     rdx, [rsp+2298h+BugCheckParameter4]
 * lea     rcx, [rsp+2298h+var_1918]
 * mov     r8d, edi
 * call    sub_140B1A070
 * mov     r14, [rsp+2298h+var_1918]
 * jmp     loc_140B26870
 * mov     r14, [rsp+2298h+BugCheckParameter4]
 * lea     r9, [rsp+2298h+var_1ED8]
 * xor     eax, eax
 * xor     r8d, r8d
 * mov     [rsp+2298h+var_FD8], rax
 * mov     dl, r13b
 * mov     [rsp+2298h+var_11C8], eax
 * mov     rcx, r14
 * mov     rax, [rbx+1F0h]
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * mov     [rsp+2298h+var_FF0], rax
 * neg     rcx
 * lea     r9, [rsp+2298h+var_1ED8]
 * mov     r8d, 0Ch
 * mov     rcx, r14
 * sbb     edx, edx
 * and     edx, [rsp+2298h+var_1ED8]
 * mov     [rsp+2298h+var_1ED8], edx
 * mov     rax, [rbx+1F0h]
 * mov     [rsp+2298h+var_11D4], edx
 * mov     dl, r13b
 * call    KeGuardDispatchICall
 * mov     rdx, rax
 * mov     [rsp+2298h+var_2248], rax
 * neg     rax
 * mov     [rsp+2298h+var_FE8], rdx
 * mov     r15d, 0Ah
 * lea     r9, [rsp+2298h+var_1ED8]
 * sbb     ecx, ecx
 * mov     r8d, r15d
 * and     ecx, [rsp+2298h+var_1ED8]
 * mov     dl, r13b
 * mov     [rsp+2298h+var_1ED8], ecx
 * mov     rax, [rbx+1F0h]
 * mov     dword ptr [rsp+2298h+NtHeaders], ecx
 * mov     [rsp+2298h+var_11D0], ecx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * mov     [rsp+2298h+var_FE0], rax
 * neg     rcx
 * mov     rcx, r14
 * sbb     edx, edx
 * and     edx, [rsp+2298h+var_1ED8]
 * mov     [rsp+2298h+var_1ED8], edx
 * mov     rax, [rbx+1F8h]
 * mov     [rsp+2298h+var_11CC], edx
 * call    KeGuardDispatchICall
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140B27337
 * mov     rax, [rbx+4A0h]
 * lea     rdx, [rsp+2298h+var_1830]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     r15d, [rbx+7E4h]
 * mov     ecx, [rsp+2298h+var_1830]
 * mov     r8d, [rbx+924h]
 * mov     [rsp+2298h+var_FD0], rax
 * mov     eax, [rdi+54h]
 * mov     [rsp+2298h+var_11D8], eax
 * mov     eax, r12d
 * neg     eax
 * mov     [rsp+2298h+var_11C4], ecx
 * lea     eax, [r15+120h]
 * mov     [rsp+2298h+var_FF8], r14
 * sbb     edi, edi
 * and     edi, 0Bh
 * mov     dword ptr [rsp+2298h+var_21F8], edi
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B25C25
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B25C1B
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     rdi, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B25BAC
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r13
 * jnz     short loc_140B25B9D
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B25BBC
 * mov     [rbx], cl
 * add     rbx, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B25BB2
 * mov     ebx, [r14+924h]
 * mov     [r14+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B25BFE
 * test    dword ptr [r14+990h], 10000000h
 * jnz     short loc_140B25BF5
 * test    edx, edx
 * jz      short loc_140B25BF5
 * mov     rax, [r14+228h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B25C0D
 * mov     rax, [r14+0F8h]
 * jmp     short loc_140B25C05
 * mov     rax, [r14+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     edi, dword ptr [rsp+2298h+var_21F8]
 * mov     [r14+924h], ebx
 * and     dword ptr [r14+990h], 0FFFFFFFBh
 * jmp     short loc_140B25C2E
 * mov     r14, rbx
 * mov     [rbx+7E4h], eax
 * mov     ebx, 6
 * lea     r13, [rsp+2298h+var_FF8]
 * add     [r14+80Ch], ebx
 * lea     rsi, [rsp+2298h+var_11D8]
 * add     r15, r14
 * mov     [rsp+2298h+var_2200], r13
 * mov     [rsp+2298h+var_2220], r15
 * xor     r9d, r9d
 * lea     r8d, [rbx-5]
 * mov     [rsp+2298h+var_21E0], rsi
 * mov     [rsp+2298h+var_21F0], rbx
 * mov     r12d, [rsi]
 * mov     ecx, 30h ; '0'
 * mov     r11, [r13+0]
 * mov     rax, r15
 * mov     dword ptr [rsp+2298h+var_21E8], r12d
 * mov     rdx, rbx
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140B25C8B
 * test    ecx, ecx
 * jz      short loc_140B25CA9
 * mov     [rax], r9b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B25C9E
 * mov     [r15], edi
 * lea     rcx, [r11+r12]
 * mov     [r15+8], r11
 * mov     rdi, r11
 * mov     [r15+10h], r12d
 * mov     rax, r11
 * add     [r14+828h], r12d
 * mov     r9d, [r14+814h]
 * mov     r10, [r14+818h]
 * cmp     r11, rcx
 * jnb     short loc_140B25CE4
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B25CD8
 * mov     r8d, r12d
 * mov     rbx, r10
 * shr     r8d, 7
 * test    r8d, r8d
 * jz      short loc_140B25D6E
 * mov     rsi, 7010008004002001h
 * mov     r12d, 1
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140B25D08
 * mov     rcx, rdi
 * sub     rcx, r11
 * xor     rcx, r10
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r9d, edx
 * mov     [rsp+2298h+var_1828], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r12d
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140B25D03
 * mov     r12d, dword ptr [rsp+2298h+var_21E8]
 * mov     r13, [rsp+2298h+var_2200]
 * mov     rsi, [rsp+2298h+var_21E0]
 * mov     edx, r12d
 * mov     r8d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B25D9A
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r8
 * jnz     short loc_140B25D85
 * test    edx, edx
 * jz      short loc_140B25DB2
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     rdi, r8
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B25D9E
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r9d, r9d
 * jmp     short loc_140B25DC4
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B25DBE
 * mov     edi, dword ptr [rsp+2298h+var_21F8]
 * btr     ebx, 1Fh
 * mov     [r15+14h], ebx
 * add     rsi, 4
 * add     [r14+828h], r12d
 * lea     ebx, [rax+6]
 * add     r13, 8
 * mov     [rsp+2298h+var_21E0], rsi
 * add     r15, 30h ; '0'
 * mov     [rsp+2298h+var_2200], r13
 * sub     [rsp+2298h+var_21F0], r8
 * jnz     loc_140B25C71
 * mov     rbx, [rsp+2298h+var_2220]
 * mov     rsi, 0FFFFFFFFB8797400h
 * mov     r12, [rsp+2298h+BugCheckParameter4]
 * mov     dword ptr [rbx], 2Ch ; ','
 * mov     [rbx+18h], r12
 * mov     eax, [r14+990h]
 * bt      eax, 1Ch
 * jb      short loc_140B25E71
 * bt      eax, 15h
 * jb      short loc_140B25E71
 * mov     r15d, dword ptr [rsp+2298h+Src]
 * test    r15d, r15d
 * jnz     short loc_140B25E7B
 * test    dword ptr [r14+994h], 8000h
 * lea     r13d, [r15+1]
 * jz      short loc_140B25E85
 * or      [rbx+20h], r13d
 * mov     rdx, r12
 * mov     rcx, r14
 * call    sub_140B140E0
 * test    eax, eax
 * jz      short loc_140B25E85
 * or      dword ptr [rbx+20h], 4
 * jmp     short loc_140B25E85
 * mov     r15d, dword ptr [rsp+2298h+Src]
 * test    r15d, r15d
 * jz      short loc_140B25E7F
 * or      dword ptr [rbx+20h], 2
 * mov     r13d, 1
 * mov     r8d, dword ptr [rsp+2298h+var_2230]
 * lea     rax, [rsp+2298h+var_1ED4]
 * mov     rdx, [rsp+2298h+var_2210]
 * lea     rcx, [rsp+2298h+var_1838]
 * mov     [rsp+2298h+CultureNameLength], rax
 * mov     r9, r12
 * lea     rax, [rsp+2298h+var_1ED0]
 * mov     [rsp+2298h+var_1838], r14
 * mov     [rsp+2298h+CultureName], rax
 * mov     eax, [rsp+2298h+var_21D4]
 * mov     dword ptr [rsp+2298h+ResourceLength], eax
 * mov     dword ptr [rsp+2298h+ResourceBuffer], r15d
 * mov     [rsp+2298h+var_1918], r14
 * call    sub_140B11838
 * xor     r9d, r9d
 * test    eax, eax
 * js      loc_140B26878
 * mov     rdi, [rsp+2298h+var_1838]
 * lea     ecx, [r9+30h]
 * mov     r8d, [rsp+2298h+var_1ED4]
 * lea     edx, [rcx-2Ah]
 * sub     r8d, [rsp+2298h+var_1ED0]
 * mov     rax, rdi
 * sub     rax, r14
 * mov     [rsp+2298h+var_1918], rdi
 * mov     r14d, [rsp+2298h+var_1ED0]
 * add     rbx, rax
 * add     r14, r12
 * mov     [rsp+2298h+var_2220], rbx
 * lea     r12, [rbx+0C0h]
 * mov     [rsp+2298h+var_2200], r12
 * mov     rax, r12
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B25F39
 * test    ecx, ecx
 * jz      short loc_140B25F57
 * mov     [rax], r9b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B25F4C
 * mov     eax, dword ptr [rsp+2298h+var_21F8]
 * mov     r9, r14
 * mov     [r12], eax
 * mov     rax, r14
 * mov     [r12+8], r14
 * mov     [r12+10h], r8d
 * add     [rdi+828h], r8d
 * mov     r11d, [rdi+814h]
 * mov     r15, [rdi+818h]
 * mov     ecx, r8d
 * add     rcx, r14
 * cmp     r14, rcx
 * jnb     short loc_140B25F9E
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B25F92
 * mov     r10d, r8d
 * mov     rbx, r15
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140B26011
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140B25FBC
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * mov     [rsp+2298h+var_1820], rdx
 * xor     edx, eax
 * xor     r11d, edx
 * and     r11d, 3Fh
 * cmovz   r11d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140B25FB7
 * mov     r12, [rsp+2298h+var_2200]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140B26038
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B26022
 * test    r8d, r8d
 * jz      short loc_140B26053
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     rbx, rax
 * add     r9, r13
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140B2603D
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     ecx, ecx
 * jmp     short loc_140B26064
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2605E
 * mov     rdx, [rsp+2298h+var_2220]
 * btr     ebx, 1Fh
 * mov     [r12+14h], ebx
 * mov     ebx, dword ptr [rsp+2298h+Src]
 * mov     dword ptr [rdx+0F0h], 30h ; '0'
 * cmp     [rdx+100h], eax
 * jz      short loc_140B260A3
 * mov     eax, [rdx+108h]
 * test    ebx, ebx
 * setnz   cl
 * and     eax, 0FFFFFFFEh
 * or      ecx, eax
 * mov     [rdx+108h], ecx
 * mov     eax, ebx
 * mov     [rsp+2298h+var_1918], rdi
 * neg     eax
 * lea     r15, [rdx+60h]
 * sbb     r12d, r12d
 * neg     r12d
 * add     r12d, 0Dh
 * test    r15, r15
 * jnz     loc_140B2630A
 * mov     r15d, [rdi+7E4h]
 * mov     r8d, [rdi+924h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B261B4
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B261AA
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B26142
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [rdi], rbx
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140B26133
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B26152
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B26148
 * mov     ebx, [r14+924h]
 * mov     [r14+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B26194
 * test    dword ptr [r14+990h], 10000000h
 * jnz     short loc_140B2618B
 * test    edx, edx
 * jz      short loc_140B2618B
 * mov     rax, [r14+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B261A3
 * mov     rax, [r14+0F8h]
 * jmp     short loc_140B2619B
 * mov     rax, [r14+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r14+924h], ebx
 * and     dword ptr [r14+990h], 0FFFFFFFBh
 * jmp     short loc_140B261BD
 * mov     r14, rdi
 * mov     [rdi+7E4h], eax
 * add     [r14+80Ch], r13d
 * add     r15, r14
 * mov     ecx, 30h ; '0'
 * mov     rax, r15
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B261D4
 * test    ecx, ecx
 * jz      short loc_140B261F1
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B261E7
 * mov     r11d, dword ptr [rsp+2298h+NtHeaders]
 * mov     [r15], r12d
 * mov     r12, [rsp+2298h+var_2248]
 * mov     [r15+8], r12
 * mov     rdi, r12
 * mov     [r15+10h], r11d
 * add     [r14+828h], r11d
 * mov     r9d, [r14+814h]
 * lea     rcx, [r12+r11]
 * mov     r10, [r14+818h]
 * cmp     r12, rcx
 * jnb     short loc_140B26236
 * mov     rax, r12
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2622A
 * mov     r8d, r11d
 * mov     rbx, r10
 * shr     r8d, 7
 * test    r8d, r8d
 * jz      short loc_140B262A7
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140B26254
 * mov     rcx, rdi
 * sub     rcx, r12
 * xor     rcx, r10
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r9d, edx
 * mov     [rsp+2298h+var_1818], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140B2624F
 * mov     r11d, dword ptr [rsp+2298h+NtHeaders]
 * mov     edx, r11d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B262CD
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B262B8
 * test    edx, edx
 * jz      short loc_140B262E5
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     rdi, r13
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B262D1
 * mov     rax, rbx
 * jmp     short loc_140B262EC
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B262EA
 * btr     ebx, 1Fh
 * mov     [r15+14h], ebx
 * add     [r14+828h], r11d
 * mov     ebx, dword ptr [rsp+2298h+Src]
 * jmp     short loc_140B2631A
 * mov     r11d, dword ptr [rsp+2298h+NtHeaders]
 * mov     r14, rdi
 * mov     [r15], r12d
 * mov     r12, [rsp+2298h+var_2248]
 * xor     eax, eax
 * test    dword ptr [r14+990h], 40000000h
 * jz      short loc_140B26342
 * test    r11d, r11d
 * jz      short loc_140B26342
 * lea     r9, [r15+1Ch]
 * mov     r8d, r11d
 * mov     rdx, r12
 * mov     rcx, r14
 * call    sub_1403F4CBC
 * xor     eax, eax
 * mov     [r15+18h], eax
 * cmp     dword ptr [rsp+2298h+var_2238], eax
 * jz      short loc_140B26350
 * mov     [r15+18h], r13d
 * mov     r15, [rsp+2298h+var_2220]
 * mov     ecx, eax
 * test    ebx, ebx
 * mov     [rsp+2298h+var_1918], r14
 * setnz   cl
 * mov     dword ptr [r15+90h], 23h ; '#'
 * mov     eax, [r15+0B8h]
 * and     eax, 0FFFFFFFEh
 * or      ecx, eax
 * mov     [r15+0B8h], ecx
 * cmp     dword ptr [r15+0A0h], 94h
 * jb      loc_140B26417
 * mov     r12, [rsp+2298h+BugCheckParameter4]
 * mov     rax, [r14+1F8h]
 * mov     rcx, r12
 * mov     rdi, [r15+98h]
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ebx, [rax+50h]
 * mov     edx, [r15+0B8h]
 * add     rbx, r12
 * or      edx, 2
 * mov     [r15+0B8h], edx
 * mov     ecx, edx
 * mov     rax, [rdi+70h]
 * cmp     rax, r12
 * jb      short loc_140B263F5
 * cmp     rax, rbx
 * jnb     short loc_140B263F5
 * mov     rax, [rax]
 * or      ecx, 4
 * mov     [r15+0A8h], rax
 * mov     [r15+0B8h], ecx
 * mov     rax, [rdi+78h]
 * cmp     rax, r12
 * jb      short loc_140B26417
 * cmp     rax, rbx
 * jnb     short loc_140B26417
 * mov     rax, [rax]
 * or      ecx, 8
 * mov     [r15+0B0h], rax
 * mov     [r15+0B8h], ecx
 * test    dword ptr [r14+990h], 400000h
 * mov     [rsp+2298h+var_1838], r14
 * jz      loc_140B272F3
 * mov     rbx, [rsp+2298h+BugCheckParameter4]
 * mov     rax, [r14+1F8h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     [rsp+2298h+var_2248], rax
 * mov     r12, rax
 * test    rax, rax
 * jnz     short loc_140B2645E
 * mov     eax, 0C000007Bh
 * jmp     loc_140B2686A
 * mov     ecx, dword ptr [rsp+2298h+var_2230]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * xor     eax, eax
 * mov     rdi, rdx
 * movzx   edx, word ptr [r12+6]
 * shr     rdi, 3
 * mov     [rsp+2298h+var_2220], rdi
 * mov     word ptr [rsp+2298h+var_2208], dx
 * test    dx, dx
 * jnz     short loc_140B264EF
 * test    dword ptr [r14+990h], 200000h
 * jz      loc_140B35B6D
 * cmp     [r14+8F8h], eax
 * jnz     short loc_140B26454
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, r14
 * mov     [r14+900h], rax
 * xor     eax, eax
 * mov     [r14+908h], rax
 * mov     qword ptr [r14+910h], 10Fh
 * mov     [r14+918h], rbx
 * mov     [r14+8F8h], r13d
 * xor     edx, edx
 * mov     rcx, r14
 * call    $$ba
 * jmp     loc_140B26454
 * mov     r8, [rsp+2298h+var_2210]
 * mov     r9d, edx
 * mov     r15, r8
 * mov     eax, edi
 * mov     dword ptr [rsp+2298h+NtHeaders], edx
 * lea     rcx, [rax+rax*2]
 * xor     eax, eax
 * lea     r10, [r8+rcx*4]
 * mov     dword ptr [rsp+2298h+var_2238], eax
 * movzx   r8d, word ptr [r12+14h]
 * mov     ecx, eax
 * add     r8, 18h
 * mov     [rsp+2298h+var_2200], r10
 * add     r8, r12
 * mov     [rsp+2298h+var_21E0], r8
 * test    edx, edx
 * jz      loc_140B2677B
 * mov     rdi, [rsp+2298h+BugCheckParameter4]
 * mov     eax, ecx
 * lea     rdx, [rax+rax*4]
 * mov     r13d, [r8+rdx*8+10h]
 * mov     eax, [r8+rdx*8+8]
 * cmp     r13d, eax
 * mov     ebx, [r8+rdx*8+0Ch]
 * cmovbe  r13d, eax
 * mov     [rsp+2298h+var_21F0], rdx
 * add     r13d, ebx
 * mov     dword ptr [rsp+2298h+var_21F8], ebx
 * test    ecx, ecx
 * jz      short loc_140B26588
 * lea     eax, [rcx-1]
 * lea     rax, [rax+rax*4]
 * cmp     r13d, [r8+rax*8+0Ch]
 * jb      loc_140B2679C
 * mov     ecx, dword ptr [rsp+2298h+var_2238]
 * cmp     r15, r10
 * jz      loc_140B26751
 * mov     ecx, [r15]
 * mov     eax, [r15+4]
 * cmp     ecx, r13d
 * jnb     loc_140B26748
 * cmp     eax, ebx
 * jbe     loc_140B26748
 * cmp     ecx, ebx
 * jb      loc_140B26803
 * cmp     eax, r13d
 * ja      loc_140B26803
 * mov     eax, [r15+8]
 * test    al, 1
 * jnz     short loc_140B265CD
 * mov     al, [rax+rdi]
 * test    al, 20h
 * jz      loc_140B2673B
 * mov     eax, [r8+rdx*8+8]
 * mov     rcx, r15
 * mov     ebx, [r8+rdx*8+10h]
 * cmp     ebx, eax
 * mov     r12d, [r8+rdx*8+0Ch]
 * mov     rdx, rdi
 * cmovbe  ebx, eax
 * mov     rax, [r14+418h]
 * add     ebx, r12d
 * call    KeGuardDispatchICall
 * mov     rdi, rax
 * cmp     [rax], r12d
 * jb      short loc_140B26603
 * cmp     [rax+4], ebx
 * jbe     short loc_140B26677
 * mov     r8, [rsp+2298h+BugCheckParameter4]; BugCheckParameter2
 * mov     eax, 80000000h
 * mov     edx, edi
 * sub     edx, r8d
 * or      edx, eax
 * xor     eax, eax
 * test    dword ptr [r14+990h], 200000h
 * jz      loc_140B35BF4
 * cmp     [r14+8F8h], eax
 * jnz     short loc_140B26677
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, r14
 * mov     rcx, r14
 * mov     [r14+900h], rax
 * xor     eax, eax
 * mov     [r14+908h], rax
 * mov     qword ptr [r14+910h], 10Fh
 * mov     [r14+918h], r8
 * mov     dword ptr [r14+8F8h], 1
 * call    $$ba
 * mov     r8d, [rdi]
 * mov     rcx, rdi
 * add     r8, [rsp+2298h+BugCheckParameter4]
 * mov     rax, [r14+420h]
 * mov     rdx, [rsp+2298h+BugCheckParameter4]
 * call    KeGuardDispatchICall
 * cmp     [rax], r12d
 * jb      short loc_140B266A3
 * cmp     [rax+4], ebx
 * jbe     short loc_140B26714
 * mov     rdx, [rsp+2298h+BugCheckParameter4]
 * mov     ecx, 80000000h
 * sub     eax, edx
 * or      eax, ecx
 * test    dword ptr [r14+990h], 200000h
 * jz      loc_140B35BC9
 * xor     eax, eax
 * cmp     [r14+8F8h], eax
 * jnz     short loc_140B26714
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     rcx, r14
 * add     rax, r14
 * mov     [r14+900h], rax
 * xor     eax, eax
 * mov     [r14+908h], rax
 * mov     qword ptr [r14+910h], 10Fh
 * mov     [r14+918h], rdx
 * xor     edx, edx
 * mov     dword ptr [r14+8F8h], 1
 * call    $$ba
 * mov     rdx, [rsp+2298h+var_21F0]
 * mov     ebx, dword ptr [rsp+2298h+var_21F8]
 * mov     r8, [rsp+2298h+var_21E0]
 * mov     r10, [rsp+2298h+var_2200]
 * mov     rdi, [rsp+2298h+BugCheckParameter4]
 * add     r15, 0Ch
 * cmp     r15, r10
 * jnz     loc_140B26591
 * mov     ecx, dword ptr [rsp+2298h+var_2238]
 * mov     r9d, dword ptr [rsp+2298h+NtHeaders]
 * mov     r13d, 1
 * add     ecx, r13d
 * mov     dword ptr [rsp+2298h+var_2238], ecx
 * cmp     ecx, r9d
 * jb      loc_140B26540
 * mov     rdi, [rsp+2298h+var_2220]
 * xor     eax, eax
 * mov     r12, [rsp+2298h+var_2248]
 * mov     rbx, [rsp+2298h+BugCheckParameter4]
 * cmp     r15, r10
 * jz      loc_140B26818
 * xor     eax, eax
 * test    dword ptr [r14+990h], 200000h
 * jz      loc_140B359AE
 * jmp     loc_140B264A1
 * xor     eax, eax
 * test    dword ptr [r14+990h], 200000h
 * jz      loc_140B35B97
 * cmp     [r14+8F8h], eax
 * jnz     loc_140B26454
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, r14
 * mov     [r14+900h], rax
 * xor     eax, eax
 * mov     [r14+908h], rax
 * mov     rax, [rsp+2298h+BugCheckParameter4]
 * mov     qword ptr [r14+910h], 10Fh
 * mov     [r14+918h], rax
 * mov     dword ptr [r14+8F8h], 1
 * jmp     loc_140B264E0
 * xor     eax, eax
 * test    dword ptr [r14+990h], 200000h
 * jz      loc_140B359DB
 * jmp     short loc_140B267AF
 * test    edi, edi
 * jz      short loc_140B26824
 * lea     ecx, [rdi+6]
 * and     ecx, 0FFFFFFF8h
 * jmp     short loc_140B26826
 * mov     ecx, eax
 * mov     r15d, [r14+7E4h]
 * lea     eax, [r9+2]
 * mov     r8d, [r14+924h]
 * lea     eax, [rax+rax*2]
 * lea     eax, [rcx+rax*8]
 * add     eax, r15d
 * cmp     eax, [r14+0A1Ch]
 * jbe     loc_140B26963
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140B13020
 * mov     [rsp+2298h+var_2248], rax
 * mov     r8, rax
 * test    rax, rax
 * jnz     short loc_140B2688E
 * mov     eax, 0C000009Ah
 * mov     r13d, 1
 * test    eax, eax
 * jns     loc_140B272FB
 * cmp     eax, 0C000010Eh
 * jnz     loc_140B20B13
 * mov     r13d, 1
 * jmp     loc_140B272FB
 * mov     ecx, [r14+990h]
 * test    cl, 4
 * jnz     loc_140B2694C
 * mov     eax, [r14+7E4h]
 * and     ecx, 20000000h
 * mov     rdi, [r14+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+924h]
 * cmp     eax, 8
 * jb      short loc_140B268D9
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [r14], rbx
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, r13
 * jnz     short loc_140B268CA
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B268EA
 * mov     [r14], cl
 * add     r14, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B268DF
 * mov     ebx, [r8+924h]
 * mov     [r8+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2692C
 * test    dword ptr [r8+990h], 10000000h
 * jnz     short loc_140B26923
 * test    edx, edx
 * jz      short loc_140B26923
 * mov     rax, [r8+228h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2693B
 * mov     rax, [r8+0F8h]
 * jmp     short loc_140B26933
 * mov     rax, [r8+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     r8, [rsp+2298h+var_2248]
 * mov     rdi, [rsp+2298h+var_2220]
 * mov     [r8+924h], ebx
 * and     dword ptr [r8+990h], 0FFFFFFFBh
 * mov     r9d, dword ptr [rsp+2298h+NtHeaders]
 * mov     r10, [rsp+2298h+var_2200]
 * jmp     short loc_140B26972
 * mov     r8, r14
 * mov     [rsp+2298h+var_2248], r14
 * mov     [r14+7E4h], eax
 * add     [r8+80Ch], r13d
 * lea     rdx, [r8+r15]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * xor     r11d, r11d
 * lea     ebx, [rcx-2Ah]
 * mov     [rax], r11
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rbx, r13
 * jnz     short loc_140B2698B
 * test    ecx, ecx
 * jz      short loc_140B269A9
 * mov     [rax], r11b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2699E
 * mov     rax, [rsp+2298h+var_2210]
 * mov     dword ptr [rdx], 1Eh
 * mov     [rdx+8], rax
 * xor     eax, eax
 * mov     [rdx+10h], eax
 * mov     rcx, [r8+818h]
 * mov     rax, rcx
 * jmp     short loc_140B269CE
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B269CC
 * mov     rax, [rsp+2298h+BugCheckParameter4]
 * btr     ecx, 1Fh
 * movzx   ebx, word ptr [rsp+2298h+var_2208]
 * mov     r11d, 0FFFEh
 * mov     [rdx+14h], ecx
 * mov     r14, r8
 * mov     [rdx+18h], rax
 * mov     eax, [r12+50h]
 * mov     [rdx+20h], eax
 * mov     eax, dword ptr [rsp+2298h+var_2230]
 * mov     [rdx+24h], eax
 * xor     eax, eax
 * cmp     dword ptr [rsp+2298h+Src], eax
 * mov     ecx, eax
 * mov     [rdx+28h], bx
 * movzx   eax, word ptr [rdx+2Ah]
 * setnz   cl
 * and     ax, r11w
 * mov     [rsp+2298h+var_1838], r8
 * or      cx, ax
 * xor     eax, eax
 * mov     [rdx+2Ah], cx
 * lea     rcx, [rdx+30h]
 * mov     [rsp+2298h+var_2220], rcx
 * test    edi, edi
 * jz      short loc_140B26A50
 * lea     r11d, [rdi-1]
 * add     r11, 7
 * and     r11, 0FFFFFFFFFFFFFFF8h
 * add     r11, rcx
 * jmp     short loc_140B26A53
 * mov     r11, rcx
 * mov     r12, [rsp+2298h+var_2210]
 * lea     rcx, [rbx+rbx*2]
 * mov     [rsp+2298h+var_21F0], r11
 * lea     rbx, [r11+rcx*8]
 * mov     [rsp+2298h+var_21C8], rbx
 * test    edi, edi
 * jz      short loc_140B26A86
 * lea     rax, [r12+0Ch]
 * mov     [rsp+2298h+var_21F8], rax
 * jmp     short loc_140B26A8E
 * mov     [rsp+2298h+var_21F8], r10
 * xor     eax, eax
 * test    r9d, r9d
 * jz      short loc_140B26ACA
 * mov     edx, r9d
 * lea     rax, [r11+8]
 * mov     r9d, 80000000h
 * xor     edi, edi
 * mov     ecx, 2
 * mov     [rax-8], edi
 * mov     [rax-4], edi
 * mov     [rax], r9d
 * add     rax, 0Ch
 * sub     rcx, r13
 * jnz     short loc_140B26AA9
 * sub     rdx, r13
 * jnz     short loc_140B26AA4
 * mov     r12, [rsp+2298h+var_2210]
 * xor     eax, eax
 * cmp     r11, rbx
 * jz      loc_140B272F3
 * mov     r15, [rsp+2298h+var_21E0]
 * jmp     short loc_140B26ADF
 * xor     eax, eax
 * test    dword ptr [r15+24h], 2000000h
 * mov     r14d, eax
 * mov     dword ptr [rsp+2298h+Src], eax
 * jnz     short loc_140B26B04
 * mov     eax, [r15]
 * cmp     eax, 54494E49h
 * jnz     short loc_140B26B11
 * cmp     dword ptr [r15+4], 4742444Bh
 * jnz     short loc_140B26B3D
 * mov     r14d, r13d
 * mov     dword ptr [rsp+2298h+Src], r13d
 * jmp     loc_140B26C34
 * cmp     eax, 45474150h
 * jnz     short loc_140B26B3D
 * movzx   eax, word ptr [r15+4]
 * mov     ecx, 7877h
 * cmp     ax, cx
 * jz      short loc_140B26B04
 * mov     ecx, 7277h
 * cmp     ax, cx
 * jz      short loc_140B26B04
 * mov     ecx, 7777h
 * cmp     ax, cx
 * jnz     short loc_140B26B50
 * jmp     short loc_140B26B04
 * cmp     eax, 41525245h
 * jnz     short loc_140B26B50
 * mov     eax, 4154h
 * cmp     [r15+4], ax
 * jz      short loc_140B26B04
 * mov     rax, [rsp+2298h+var_2248]
 * mov     rdi, r15
 * mov     rbx, [r8+930h]
 * mov     r9d, 7
 * mov     r8, [r8+938h]
 * sub     rdi, rbx
 * mov     r10, [rax+940h]
 * mov     r11, [rax+948h]
 * movzx   edx, byte ptr [rbx+rdi]
 * movzx   eax, byte ptr [rbx]
 * add     rbx, r13
 * cmp     rdx, rax
 * jnz     short loc_140B26B97
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140B26B7D
 * jmp     loc_140B26C1F
 * mov     ebx, 8
 * mov     rdi, r15
 * mov     rcx, [rdi]
 * add     rdi, 8
 * mov     rax, [r8]
 * add     r8, 8
 * cmp     rcx, rax
 * jnz     short loc_140B26BD7
 * add     ebx, 0FFFFFFF8h
 * cmp     ebx, 8
 * jnb     short loc_140B26B9F
 * test    ebx, ebx
 * jz      short loc_140B26C1F
 * movzx   edx, byte ptr [rdi]
 * add     rdi, r13
 * movzx   eax, byte ptr [r8]
 * add     r8, r13
 * cmp     rdx, rax
 * jnz     short loc_140B26BD7
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140B26BBE
 * jmp     short loc_140B26C1F
 * mov     rbx, r15
 * mov     edi, 4
 * sub     rbx, r10
 * or      r8d, 0FFFFFFFFh
 * movzx   edx, byte ptr [r10+rbx]
 * movzx   eax, byte ptr [r10]
 * add     r10, r13
 * cmp     rdx, rax
 * jnz     short loc_140B26BFE
 * add     edi, r8d
 * jnz     short loc_140B26BE6
 * jmp     short loc_140B26C1F
 * mov     rbx, r15
 * mov     edi, 6
 * sub     rbx, r11
 * movzx   edx, byte ptr [r11+rbx]
 * movzx   eax, byte ptr [r11]
 * add     r11, r13
 * cmp     rdx, rax
 * jnz     short loc_140B26C27
 * add     edi, r8d
 * jnz     short loc_140B26C09
 * mov     r14d, r13d
 * mov     dword ptr [rsp+2298h+Src], r13d
 * mov     r11, [rsp+2298h+var_21F0]
 * mov     r8, [rsp+2298h+var_2248]
 * mov     ecx, [r15+24h]
 * xor     eax, eax
 * test    ecx, ecx
 * jns     short loc_140B26C48
 * mov     r14d, r13d
 * mov     dword ptr [rsp+2298h+Src], r13d
 * jmp     short loc_140B26C4D
 * test    r14d, r14d
 * jz      short loc_140B26C74
 * cmp     dword ptr [r15], 54494E49h
 * jnz     short loc_140B26C74
 * cmp     dword ptr [r15+4], 4742444Bh
 * jnz     short loc_140B26C74
 * test    dword ptr [r8+994h], 2000h
 * cmovnz  r14d, eax
 * mov     dword ptr [rsp+2298h+Src], r14d
 * test    dword ptr [r8+994h], 4000h
 * mov     rdi, [rsp+2298h+BugCheckParameter4]
 * jz      short loc_140B26CA9
 * bt      ecx, 1Dh
 * jnb     short loc_140B26CA9
 * cmp     rdi, [r8+5E0h]
 * jz      short loc_140B26CA1
 * cmp     rdi, [r8+5E8h]
 * jnz     short loc_140B26CA9
 * mov     r14d, r13d
 * mov     dword ptr [rsp+2298h+Src], r13d
 * mov     r9d, [r15+10h]
 * mov     eax, [r15+8]
 * cmp     r9d, eax
 * mov     edx, [r15+0Ch]
 * mov     rbx, [rsp+2298h+var_2200]
 * cmovbe  r9d, eax
 * add     r9d, edx
 * mov     dword ptr [rsp+2298h+var_2230], edx
 * xor     r10d, r10d
 * mov     dword ptr [rsp+2298h+var_2238], r9d
 * cmp     r12, rbx
 * jz      loc_140B26E5F
 * mov     eax, [r12]
 * mov     ecx, [r12+4]
 * mov     r15d, ecx
 * mov     r12d, edx
 * cmp     eax, edx
 * jbe     loc_140B26E69
 * cmp     ecx, r9d
 * ja      loc_140B26E7C
 * test    r14d, r14d
 * jnz     loc_140B26E98
 * mov     [r11], edx
 * mov     r12d, eax
 * mov     [r11+4], eax
 * lea     r11, [rdi+rdx]
 * mov     edi, eax
 * mov     dword ptr [rsp+2298h+NtHeaders], ecx
 * sub     edi, edx
 * mov     r10d, edi
 * add     r10, r11
 * xor     eax, eax
 * mov     edx, eax
 * mov     eax, edx
 * mov     rbx, [rsp+rax*8+2298h+var_FF8]
 * mov     ecx, [rsp+rax*4+2298h+var_11D8]
 * add     rcx, rbx
 * cmp     r11, rcx
 * jnb     short loc_140B26D47
 * cmp     r10, rbx
 * ja      loc_140B26E71
 * add     edx, r13d
 * cmp     edx, 6
 * jb      short loc_140B26D25
 * add     [r8+828h], edi
 * mov     rax, r11
 * mov     r9d, [r8+814h]
 * mov     r14, [r8+818h]
 * mov     r8, r11
 * cmp     r11, r10
 * jnb     short loc_140B26D7B
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, r10
 * jb      short loc_140B26D6F
 * mov     r10d, edi
 * mov     rbx, r14
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140B26DEC
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140B26D99
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * xor     r9d, edx
 * mov     [rsp+2298h+var_1800], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140B26D94
 * mov     r15d, dword ptr [rsp+2298h+NtHeaders]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140B26E0F
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B26DFA
 * test    edi, edi
 * jz      short loc_140B26E28
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B26E13
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r10d, r10d
 * jmp     short loc_140B26E3A
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B26E34
 * mov     rax, [rsp+2298h+var_21F0]
 * btr     ebx, 1Fh
 * mov     r9d, dword ptr [rsp+2298h+var_2238]
 * mov     r14d, dword ptr [rsp+2298h+Src]
 * mov     r8, [rsp+2298h+var_2248]
 * mov     [rax+8], ebx
 * jmp     short loc_140B26E74
 * xor     eax, eax
 * mov     r15d, r10d
 * cmp     eax, edx
 * mov     r12d, edx
 * jb      loc_140B270EC
 * jmp     short loc_140B26E7C
 * xor     r10d, r10d
 * mov     rbx, [rsp+2298h+var_2200]
 * cmp     r15d, r9d
 * ja      loc_140B270EC
 * mov     rcx, [rsp+2298h+var_2210]
 * cmp     rcx, rbx
 * jz      loc_140B270EC
 * jmp     short loc_140B26EA0
 * mov     rcx, [rsp+2298h+var_2210]
 * mov     rax, [rsp+2298h+var_21F8]
 * mov     r15d, [rax+4]
 * mov     dword ptr [rsp+2298h+NtHeaders], r15d
 * cmp     r15d, r9d
 * ja      loc_140B270EC
 * jmp     short loc_140B26EC1
 * mov     r8, [rsp+2298h+var_2248]
 * cmp     rax, rbx
 * jz      loc_140B270EC
 * test    r14d, r14d
 * jz      short loc_140B26ED6
 * mov     bl, 80h
 * jmp     loc_140B270A1
 * mov     ebx, [rcx+4]
 * mov     r12d, [rax]
 * cmp     r12d, ebx
 * jnb     short loc_140B26F45
 * xor     eax, eax
 * test    dword ptr [r8+990h], 200000h
 * jz      loc_140B35C1C
 * cmp     [r8+8F8h], eax
 * jnz     short loc_140B26F45
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, r8
 * mov     rcx, r8
 * mov     [r8+900h], rax
 * xor     eax, eax
 * mov     [r8+908h], rax
 * mov     rax, [rsp+2298h+BugCheckParameter4]
 * mov     qword ptr [r8+910h], 10Fh
 * mov     [r8+918h], rax
 * mov     [r8+8F8h], r13d
 * call    $$ba
 * mov     edi, r12d
 * mov     r10, rbx
 * add     r10, [rsp+2298h+BugCheckParameter4]
 * sub     edi, ebx
 * mov     r9d, edi
 * add     r9, r10
 * xor     eax, eax
 * mov     edx, eax
 * mov     eax, edx
 * mov     rbx, [rsp+rax*8+2298h+var_FF8]
 * mov     ecx, [rsp+rax*4+2298h+var_11D8]
 * add     rcx, rbx
 * cmp     r10, rcx
 * jnb     short loc_140B26F81
 * cmp     r9, rbx
 * ja      loc_140B2708F
 * add     edx, r13d
 * cmp     edx, 6
 * jb      short loc_140B26F5F
 * cmp     edi, 4
 * jb      loc_140B2708F
 * mov     rax, [rsp+2298h+var_2248]
 * mov     r8, r10
 * add     [rax+828h], edi
 * mov     r11d, [rax+814h]
 * mov     r14, [rax+818h]
 * mov     rax, r10
 * cmp     r10, r9
 * jnb     short loc_140B26FC2
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, r9
 * jb      short loc_140B26FB6
 * mov     r9d, edi
 * mov     rbx, r14
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140B27032
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140B26FE0
 * mov     rcx, r8
 * sub     rcx, r10
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * mov     [rsp+2298h+var_17F8], rdx
 * xor     edx, eax
 * xor     r11d, edx
 * and     r11d, 3Fh
 * cmovz   r11d, r13d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140B26FDB
 * mov     r15d, dword ptr [rsp+2298h+NtHeaders]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140B27055
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B27040
 * test    edi, edi
 * jz      short loc_140B2706E
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r11d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B27059
 * mov     rax, rbx
 * shr     rax, 7
 * xor     r10d, r10d
 * jmp     short loc_140B27080
 * xor     bl, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140B2707A
 * mov     r14d, dword ptr [rsp+2298h+Src]
 * and     bl, 7Fh
 * jmp     short loc_140B27094
 * xor     r10d, r10d
 * mov     bl, 80h
 * mov     rcx, [rsp+2298h+var_2210]
 * mov     r9d, dword ptr [rsp+2298h+var_2238]
 * mov     rax, [rsp+2298h+var_2220]
 * add     rcx, 0Ch
 * add     [rsp+2298h+var_2220], r13
 * mov     [rsp+2298h+var_2210], rcx
 * mov     [rax], bl
 * mov     rax, [rsp+2298h+var_21F8]
 * mov     rbx, [rsp+2298h+var_2200]
 * add     rax, 0Ch
 * mov     [rsp+2298h+var_21F8], rax
 * cmp     rax, rbx
 * jz      short loc_140B270E3
 * mov     r15d, [rax+4]
 * mov     dword ptr [rsp+2298h+NtHeaders], r15d
 * cmp     r15d, r9d
 * jbe     loc_140B26EBC
 * mov     r11, [rsp+2298h+var_21F0]
 * test    r14d, r14d
 * jnz     loc_140B2725A
 * cmp     r12d, r9d
 * jz      loc_140B2725A
 * mov     r10, [rsp+2298h+BugCheckParameter4]
 * mov     edi, r9d
 * mov     [r11+0Ch], r12d
 * mov     [r11+10h], r9d
 * mov     eax, [r11+0Ch]
 * sub     edi, eax
 * add     r10, rax
 * mov     r9d, edi
 * add     r9, r10
 * mov     dword ptr [rsp+2298h+Src], edi
 * xor     eax, eax
 * mov     edx, eax
 * mov     eax, edx
 * mov     rbx, [rsp+rax*8+2298h+var_FF8]
 * mov     ecx, [rsp+rax*4+2298h+var_11D8]
 * add     rcx, rbx
 * cmp     r10, rcx
 * jnb     short loc_140B27152
 * cmp     r9, rbx
 * ja      loc_140B27255
 * add     edx, r13d
 * cmp     edx, 6
 * jb      short loc_140B27130
 * mov     rax, [rsp+2298h+var_2248]
 * mov     r8, r10
 * add     [rax+828h], edi
 * mov     r11d, [rax+814h]
 * mov     r14, [rax+818h]
 * mov     rax, r10
 * cmp     r10, r9
 * jnb     short loc_140B2718A
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, r9
 * jb      short loc_140B2717E
 * mov     r9d, edi
 * mov     rbx, r14
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140B271F9
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140B271A8
 * mov     rcx, r8
 * sub     rcx, r10
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * mov     [rsp+2298h+var_17F0], rdx
 * xor     edx, eax
 * xor     r11d, edx
 * and     r11d, 3Fh
 * cmovz   r11d, r13d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140B271A3
 * mov     edi, dword ptr [rsp+2298h+Src]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140B2721C
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B27207
 * test    edi, edi
 * jz      short loc_140B27235
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r11d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B27220
 * mov     rax, rbx
 * jmp     short loc_140B2723C
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2723A
 * mov     r11, [rsp+2298h+var_21F0]
 * btr     ebx, 1Fh
 * mov     [r11+14h], ebx
 * mov     r9d, dword ptr [rsp+2298h+var_2238]
 * mov     r10, [rsp+2298h+var_2200]
 * mov     r12, [rsp+2298h+var_2210]
 * cmp     r12, r10
 * jz      short loc_140B272B8
 * mov     eax, [r12]
 * mov     ecx, [r12+4]
 * cmp     eax, dword ptr [rsp+2298h+var_2230]
 * jb      short loc_140B272B8
 * cmp     ecx, r9d
 * ja      short loc_140B272B8
 * mov     rbx, [rsp+2298h+var_21F8]
 * cmp     rbx, r10
 * jz      short loc_140B272AC
 * mov     rax, [rsp+2298h+var_2220]
 * mov     byte ptr [rax], 80h
 * add     rax, r13
 * add     rbx, 0Ch
 * mov     [rsp+2298h+var_2220], rax
 * mov     [rsp+2298h+var_21F8], rbx
 * add     r12, 0Ch
 * mov     [rsp+2298h+var_2210], r12
 * mov     r15, [rsp+2298h+var_21E0]
 * add     r11, 18h
 * mov     r8, [rsp+2298h+var_2248]
 * add     r15, 28h ; '('
 * mov     [rsp+2298h+var_21F0], r11
 * mov     [rsp+2298h+var_21E0], r15
 * cmp     r11, [rsp+2298h+var_21C8]
 * jnz     loc_140B26ADD
 * mov     r14, [rsp+2298h+var_1838]
 * mov     [rsp+2298h+var_1918], r14
 * mov     eax, dword ptr [rsp+2298h+var_21C0]
 * add     eax, r13d
 * mov     dword ptr [rsp+2298h+var_21C0], eax
 * cmp     eax, 11h
 * jnb     loc_140B273B0
 * mov     edi, [rsp+2298h+var_21D0]
 * jmp     loc_140B23211
 * test    dword ptr [r14+990h], 200000h
 * jz      loc_140B35B41
 * jmp     loc_140B20B13
 * test    dword ptr [rbx+990h], 200000h
 * jz      loc_140B35C4E
 * cmp     [rbx+8F8h], eax
 * jnz     loc_140B20B13
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, rbx
 * mov     rcx, rbx
 * mov     [rbx+900h], rax
 * xor     eax, eax
 * mov     [rbx+908h], rax
 * mov     qword ptr [rbx+910h], 10Fh
 * mov     [rbx+918h], r14
 * mov     [rbx+8F8h], r13d
 * call    $$ba
 * jmp     loc_140B20B13
 * test    dword ptr [r14+990h], 200000h
 * jz      loc_140B35C7A
 * jmp     loc_140B20B13
 * jmp     short loc_140B273AE
 * xor     eax, eax
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B273BD
 * jmp     short loc_140B273BB
 * sti
 * call    KiGetHalExtensionList
 * mov     rcx, rax
 * mov     [rsp+2298h+var_2248], rax
 * mov     rax, [rax]
 * mov     [rsp+2298h+var_2210], rax
 * cmp     rax, rcx
 * jz      loc_140B2918A
 * xor     edi, edi
 * mov     rcx, rax
 * call    KiGetHalExtensionModuleFromLinks
 * test    rax, rax
 * jz      loc_140B290EB
 * lea     rbx, [r14+758h]
 * mov     [rsp+2298h+var_17E8], r14
 * mov     rcx, [rbx]
 * lea     rdx, [rsp+2298h+var_11C0]
 * mov     [rsp+2298h+BugCheckParameter4], rbx
 * mov     r15, [rax+rcx]
 * mov     rax, [r14+200h]
 * mov     rcx, r15
 * mov     [rsp+2298h+var_2220], r15
 * call    KeGuardDispatchICall
 * mov     r12d, [rsp+2298h+var_11AC]
 * mov     [rsp+2298h+var_2200], rax
 * mov     rax, [rsp+2298h+var_11B8]
 * mov     dword ptr [rsp+2298h+Src], r12d
 * mov     [rsp+2298h+var_1E78], r12d
 * mov     [rsp+2298h+var_21E0], rax
 * test    rax, rax
 * jz      loc_140B292EE
 * xor     eax, eax
 * lea     rcx, [rsp+2298h+var_13B8]
 * mov     [rsp+2298h+var_13C0], rax
 * lea     edx, [rax+4]
 * mov     [rcx], al
 * add     rcx, r13
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B27477
 * mov     r11d, eax
 * cmp     [r14+80Ch], eax
 * jbe     loc_140B2766D
 * mov     edx, [rsp+2298h+var_13B8]
 * mov     edi, dword ptr [rsp+2298h+var_13C0+4]
 * mov     r8d, dword ptr [rsp+2298h+var_13C0]
 * mov     rax, [r14+0A78h]
 * mov     r9, r14
 * test    rax, rax
 * cmovnz  r9, rax
 * xor     eax, eax
 * mov     r10d, eax
 * mov     ebx, [r9+808h]
 * add     rbx, r9
 * test    r8d, r8d
 * jz      short loc_140B274D9
 * cmp     edi, r11d
 * ja      short loc_140B274D9
 * mov     ebx, edx
 * mov     r10d, edi
 * add     rbx, r9
 * cmp     r10d, r11d
 * jz      loc_140B275E7
 * mov     edi, r11d
 * mov     r15d, 2
 * sub     edi, r10d
 * mov     r12, 0AAAAAAAAAAAAAAABh
 * mov     r10d, r11d
 * mov     ecx, [rbx]
 * cmp     ecx, 1Ch
 * jg      short loc_140B27551
 * jz      short loc_140B2754B
 * sub     ecx, 1
 * jz      short loc_140B2756C
 * sub     ecx, 6
 * jz      short loc_140B2753A
 * sub     ecx, 1
 * jz      short loc_140B2752B
 * sub     ecx, r15d
 * jz      short loc_140B2751D
 * cmp     ecx, r15d
 * jmp     short loc_140B27563
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     loc_140B275D1
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     loc_140B275D1
 * mov     eax, [rbx+18h]
 * add     eax, r15d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     loc_140B275D1
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140B2752F
 * sub     ecx, 1Eh
 * jz      short loc_140B275A8
 * sub     ecx, 3
 * jz      short loc_140B27582
 * sub     ecx, 1
 * jz      short loc_140B27582
 * cmp     ecx, 9
 * jz      short loc_140B2756C
 * mov     eax, 30h ; '0'
 * jmp     short loc_140B275D1
 * mov     ecx, [rbx+10h]
 * mov     rax, r12
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * jmp     short loc_140B275D1
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140B275D1
 * mov     eax, [rbx+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, r12
 * mul     rcx
 * movzx   eax, word ptr [rbx+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, r15d
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * add     rbx, rax
 * sub     rdi, r13
 * jnz     loc_140B274FB
 * mov     r15, [rsp+2298h+var_2220]
 * mov     r12d, dword ptr [rsp+2298h+Src]
 * mov     edx, ebx
 * mov     dword ptr [rsp+2298h+var_13C0], r13d
 * sub     edx, r9d
 * mov     dword ptr [rsp+2298h+var_13C0+4], r10d
 * mov     [rsp+2298h+var_13B8], edx
 * mov     r8d, r13d
 * movsxd  rcx, dword ptr [rbx]
 * mov     edi, r10d
 * cmp     ecx, 2Bh ; '+'
 * ja      short loc_140B27635
 * mov     r9, 80000001002h
 * bt      r9, rcx
 * jnb     short loc_140B27635
 * mov     rax, [rsp+2298h+var_2200]
 * cmp     [rbx+8], rax
 * jnz     short loc_140B27635
 * cmp     [rbx+10h], r12d
 * jz      short loc_140B2765C
 * lea     eax, [rcx-21h]
 * cmp     eax, r13d
 * ja      short loc_140B2764B
 * mov     rax, [rsp+2298h+var_21E0]
 * cmp     [rbx+20h], rax
 * jz      short loc_140B2765C
 * add     r11d, r13d
 * cmp     r11d, [r14+80Ch]
 * jnb     short loc_140B27665
 * jmp     loc_140B274A7
 * test    rbx, rbx
 * jnz     loc_140B290E9
 * mov     rbx, [rsp+2298h+BugCheckParameter4]
 * mov     rax, [r14+2A8h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     rdi, [r14+528h]
 * mov     r15d, eax
 * mov     dword ptr [rsp+2298h+Src], eax
 * mov     eax, [rsp+2298h+var_1E78]
 * mov     dword ptr [rsp+2298h+var_2230], eax
 * cli
 * mov     rdx, gs:20h
 * mov     r14, [rsp+2298h+var_1918]
 * mov     rcx, [r14+650h]
 * mov     rcx, [rdx+rcx]
 * sti
 * mov     rax, [r14+168h]
 * call    KeGuardDispatchICall
 * mov     rcx, [r14+530h]
 * mov     dl, r13b
 * mov     rax, [r14+0E8h]
 * call    KeGuardDispatchICall
 * mov     rdx, [rdi]
 * mov     r12, [rsp+2298h+var_21E0]
 * cmp     rdx, rdi
 * jz      short loc_140B2772C
 * mov     r8, [r14+750h]
 * mov     r9, [r14+760h]
 * mov     r10, [rbx]
 * mov     rcx, rdx
 * sub     rcx, r8
 * mov     rax, [rcx+r10]
 * mov     ebx, [r9+rcx]
 * add     rbx, rax
 * cmp     r12, rax
 * jb      short loc_140B27711
 * cmp     r12, rbx
 * jb      short loc_140B2771B
 * mov     rdx, [rdx]
 * cmp     rdx, rdi
 * jz      short loc_140B2772C
 * jmp     short loc_140B276F6
 * mov     rax, [r14+0D8h]
 * mov     edx, 2
 * call    KeGuardDispatchICall
 * mov     rcx, [r14+530h]
 * mov     rax, [r14+118h]
 * call    KeGuardDispatchICall
 * mov     rax, [r14+170h]
 * call    KeGuardDispatchICall
 * xor     r8d, r8d
 * test    dword ptr [r14+990h], 40000000h
 * jz      short loc_140B27778
 * mov     rdx, r12
 * lea     rcx, [rsp+2298h+var_1918]
 * call    sub_140B1A070
 * mov     r14, [rsp+2298h+var_1918]
 * jmp     loc_140B28649
 * xor     eax, eax
 * lea     r9, [rsp+2298h+var_1E78]
 * mov     [rsp+2298h+var_FA8], rax
 * mov     dl, r13b
 * mov     [rsp+2298h+var_1198], eax
 * mov     rcx, r12
 * mov     rax, [r14+1F0h]
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * mov     [rsp+2298h+var_FC0], rax
 * neg     rcx
 * lea     r9, [rsp+2298h+var_1E78]
 * mov     r8d, 0Ch
 * mov     rcx, r12
 * sbb     edx, edx
 * and     edx, [rsp+2298h+var_1E78]
 * mov     [rsp+2298h+var_1E78], edx
 * mov     rax, [r14+1F0h]
 * mov     [rsp+2298h+var_11A4], edx
 * mov     dl, r13b
 * call    KeGuardDispatchICall
 * mov     rdx, rax
 * mov     [rsp+2298h+BugCheckParameter4], rax
 * neg     rax
 * mov     [rsp+2298h+var_FB8], rdx
 * mov     edi, 0Ah
 * lea     r9, [rsp+2298h+var_1E78]
 * sbb     ecx, ecx
 * mov     r8d, edi
 * and     ecx, [rsp+2298h+var_1E78]
 * mov     dl, r13b
 * mov     [rsp+2298h+var_1E78], ecx
 * mov     rax, [r14+1F0h]
 * mov     dword ptr [rsp+2298h+var_2238], ecx
 * mov     [rsp+2298h+var_11A0], ecx
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * mov     [rsp+2298h+var_FB0], rax
 * neg     rcx
 * mov     rcx, r12
 * sbb     edx, edx
 * and     edx, [rsp+2298h+var_1E78]
 * mov     [rsp+2298h+var_1E78], edx
 * mov     rax, [r14+1F8h]
 * mov     [rsp+2298h+var_119C], edx
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140B29123
 * mov     rax, [r14+4A0h]
 * lea     rdx, [rsp+2298h+var_17E0]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     ecx, [rsp+2298h+var_17E0]
 * mov     r8d, [r14+924h]
 * mov     [rsp+2298h+var_FA0], rax
 * mov     eax, [rbx+54h]
 * mov     [rsp+2298h+var_11A8], eax
 * mov     eax, r15d
 * mov     r15d, [r14+7E4h]
 * neg     eax
 * mov     [rsp+2298h+var_1194], ecx
 * sbb     r9d, r9d
 * mov     [rsp+2298h+var_FC8], r12
 * and     r9d, 0Bh
 * lea     eax, [r15+120h]
 * mov     dword ptr [rsp+2298h+NtHeaders], r9d
 * cmp     eax, [r14+0A1Ch]
 * jbe     loc_140B279CA
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140B13020
 * mov     rdi, rax
 * mov     [rsp+2298h+var_2220], rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140B29114
 * mov     ecx, [r14+990h]
 * test    cl, 4
 * jnz     loc_140B279BC
 * mov     eax, [r14+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [r14+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+924h]
 * cmp     eax, 8
 * jb      short loc_140B27957
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [r14], rbx
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, r13
 * jnz     short loc_140B27948
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B27968
 * mov     [r14], cl
 * add     r14, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2795D
 * mov     ebx, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B279A7
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B2799E
 * test    edx, edx
 * jz      short loc_140B2799E
 * mov     rax, [rdi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B279B6
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B279AE
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], ebx
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * mov     r9d, dword ptr [rsp+2298h+NtHeaders]
 * jmp     short loc_140B279D9
 * mov     rdi, r14
 * mov     [rsp+2298h+var_2220], r14
 * mov     [r14+7E4h], eax
 * mov     edx, 6
 * lea     r13, [rsp+2298h+var_FC8]
 * add     [rdi+80Ch], edx
 * lea     rsi, [rsp+2298h+var_11A8]
 * add     r15, rdi
 * mov     [rsp+2298h+var_21C8], r13
 * mov     [rsp+2298h+var_21F0], r15
 * xor     r8d, r8d
 * lea     ebx, [rdx-5]
 * mov     [rsp+2298h+var_21E8], rdx
 * mov     r12d, [rsi]
 * mov     ecx, 30h ; '0'
 * mov     r11, [r13+0]
 * mov     rax, r15
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140B27A24
 * test    ecx, ecx
 * jz      short loc_140B27A42
 * mov     [rax], r8b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B27A37
 * mov     [r15], r9d
 * lea     rcx, [r11+r12]
 * mov     [r15+8], r11
 * mov     r8, r11
 * mov     [r15+10h], r12d
 * mov     rax, r11
 * add     [rdi+828h], r12d
 * mov     r10d, [rdi+814h]
 * mov     r14, [rdi+818h]
 * cmp     r11, rcx
 * jnb     short loc_140B27A7D
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B27A71
 * mov     r9d, r12d
 * mov     rbx, r14
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140B27AFB
 * mov     edi, 1
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rdi
 * jnz     short loc_140B27AA0
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r10d, edx
 * mov     [rsp+2298h+var_17D8], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, edi
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140B27A9B
 * mov     rdi, [rsp+2298h+var_2220]
 * mov     r13, [rsp+2298h+var_21C8]
 * mov     edx, r12d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B27B22
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, 1
 * jnz     short loc_140B27B0C
 * test    edx, edx
 * jz      short loc_140B27B3B
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * inc     r8
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B27B26
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140B27B4D
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B27B47
 * mov     r9d, dword ptr [rsp+2298h+NtHeaders]
 * lea     r14d, [rax+4]
 * btr     ebx, 1Fh
 * lea     edx, [rax+6]
 * mov     [r15+14h], ebx
 * add     r13, 8
 * add     [rdi+828h], r12d
 * lea     ebx, [rax+1]
 * add     r15, 30h ; '0'
 * mov     [rsp+2298h+var_21C8], r13
 * add     rsi, r14
 * sub     [rsp+2298h+var_21E8], rbx
 * jnz     loc_140B27A15
 * mov     r15, [rsp+2298h+var_21F0]
 * mov     rsi, 0FFFFFFFFB8797400h
 * mov     r12, [rsp+2298h+var_21E0]
 * mov     dword ptr [r15], 2Ch ; ','
 * mov     [r15+18h], r12
 * mov     eax, [rdi+990h]
 * bt      eax, 1Ch
 * jb      short loc_140B27BF4
 * bt      eax, 15h
 * jb      short loc_140B27BF4
 * mov     r13d, dword ptr [rsp+2298h+Src]
 * test    r13d, r13d
 * jnz     short loc_140B27BFE
 * test    dword ptr [rdi+994h], 8000h
 * jz      short loc_140B27C03
 * or      [r15+20h], ebx
 * mov     rdx, r12
 * mov     rcx, rdi
 * call    sub_140B140E0
 * test    eax, eax
 * jz      short loc_140B27C03
 * or      [r15+20h], r14d
 * jmp     short loc_140B27C03
 * mov     r13d, dword ptr [rsp+2298h+Src]
 * test    r13d, r13d
 * jz      short loc_140B27C03
 * or      dword ptr [r15+20h], 2
 * mov     r8d, dword ptr [rsp+2298h+var_2230]
 * lea     rax, [rsp+2298h+var_1E74]
 * mov     rdx, [rsp+2298h+var_2200]
 * lea     rcx, [rsp+2298h+var_17E8]
 * mov     [rsp+2298h+CultureNameLength], rax
 * mov     r9, r12
 * lea     rax, [rsp+2298h+var_1E70]
 * mov     [rsp+2298h+var_17E8], rdi
 * mov     [rsp+2298h+CultureName], rax
 * mov     r14, rdi
 * xor     eax, eax
 * mov     [rsp+2298h+var_1918], rdi
 * mov     dword ptr [rsp+2298h+ResourceLength], eax
 * mov     dword ptr [rsp+2298h+ResourceBuffer], r13d
 * call    sub_140B11838
 * test    eax, eax
 * jns     short loc_140B27C63
 * xor     edi, edi
 * jmp     loc_140B28653
 * mov     r14, [rsp+2298h+var_17E8]
 * mov     ecx, 30h ; '0'
 * mov     r11d, [rsp+2298h+var_1E70]
 * mov     rax, r14
 * sub     rax, rdi
 * mov     [rsp+2298h+var_1918], r14
 * mov     edi, [rsp+2298h+var_1E74]
 * add     r15, rax
 * sub     edi, [rsp+2298h+var_1E70]
 * lea     edx, [rcx-2Ah]
 * add     r11, r12
 * mov     [rsp+2298h+var_21F0], r15
 * lea     r12, [r15+0C0h]
 * xor     r15d, r15d
 * mov     [rsp+2298h+var_2220], r12
 * mov     rax, r12
 * mov     [rax], r15
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140B27CB7
 * test    ecx, ecx
 * jz      short loc_140B27CD5
 * mov     [rax], r15b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B27CCA
 * mov     eax, dword ptr [rsp+2298h+NtHeaders]
 * mov     r8, r11
 * mov     [r12], eax
 * mov     rax, r11
 * mov     [r12+8], r11
 * mov     [r12+10h], edi
 * add     [r14+828h], edi
 * mov     r9d, [r14+814h]
 * mov     r15, [r14+818h]
 * mov     ecx, edi
 * add     rcx, r11
 * cmp     r11, rcx
 * jnb     short loc_140B27D18
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B27D0C
 * mov     r10d, edi
 * mov     rbx, r15
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140B27D94
 * mov     r13d, 1
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140B27D3C
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     r9d, edx
 * mov     [rsp+2298h+var_17D0], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140B27D37
 * mov     r12, [rsp+2298h+var_2220]
 * mov     r13d, dword ptr [rsp+2298h+Src]
 * and     edi, 7Fh
 * mov     r11d, 1
 * cmp     edi, 8
 * jb      short loc_140B27DBD
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140B27DA8
 * test    edi, edi
 * jz      short loc_140B27DD6
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r11
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B27DC1
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     ecx, ecx
 * jmp     short loc_140B27DE7
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B27DE1
 * mov     r15, [rsp+2298h+var_21F0]
 * btr     ebx, 1Fh
 * mov     [r12+14h], ebx
 * mov     dword ptr [r15+0F0h], 30h ; '0'
 * cmp     [r15+100h], eax
 * jz      short loc_140B27E2A
 * mov     eax, [r15+108h]
 * test    r13d, r13d
 * setnz   cl
 * and     eax, 0FFFFFFFEh
 * or      ecx, eax
 * mov     [r15+108h], ecx
 * mov     eax, r13d
 * mov     [rsp+2298h+var_1918], r14
 * neg     eax
 * lea     r12, [r15+60h]
 * sbb     r13d, r13d
 * neg     r13d
 * add     r13d, 0Dh
 * test    r12, r12
 * jnz     loc_140B280BB
 * mov     r12d, [r14+7E4h]
 * mov     r8d, [r14+924h]
 * lea     eax, [r12+30h]
 * cmp     eax, [r14+0A1Ch]
 * jbe     loc_140B27F49
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140B13020
 * mov     r15, rax
 * xor     eax, eax
 * test    r15, r15
 * jz      loc_140B29114
 * mov     eax, [r14+990h]
 * test    al, 4
 * jnz     loc_140B27F39
 * mov     ecx, [r14+7E4h]
 * and     eax, 20000000h
 * mov     rdi, [r14+7C8h]
 * neg     eax
 * sbb     edx, edx
 * and     edx, [r14+924h]
 * cmp     ecx, 8
 * jb      short loc_140B27ED0
 * mov     eax, ecx
 * shr     rax, 3
 * xor     ebx, ebx
 * mov     [r14], rbx
 * add     ecx, 0FFFFFFF8h
 * add     r14, 8
 * sub     rax, 1
 * jnz     short loc_140B27EC0
 * xor     eax, eax
 * test    ecx, ecx
 * jz      short loc_140B27EE1
 * mov     [r14], al
 * inc     r14
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B27ED6
 * mov     ebx, [r15+924h]
 * mov     [r15+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B27F23
 * test    dword ptr [r15+990h], 10000000h
 * jnz     short loc_140B27F1A
 * test    edx, edx
 * jz      short loc_140B27F1A
 * mov     rax, [r15+228h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B27F32
 * mov     rax, [r15+0F8h]
 * jmp     short loc_140B27F2A
 * mov     rax, [r15+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     [r15+924h], ebx
 * and     dword ptr [r15+990h], 0FFFFFFFBh
 * mov     r11d, 1
 * jmp     short loc_140B27F53
 * mov     r15, r14
 * mov     [r14+7E4h], eax
 * add     [r15+80Ch], r11d
 * add     r12, r15
 * mov     ecx, 30h ; '0'
 * mov     [rsp+2298h+var_2220], r12
 * mov     rax, r12
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * lea     r14d, [rcx-28h]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, r14
 * sub     rdx, r11
 * jnz     short loc_140B27F73
 * test    ecx, ecx
 * jz      short loc_140B27F8F
 * mov     [rax], bl
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B27F85
 * mov     rax, [rsp+2298h+BugCheckParameter4]
 * mov     [r12], r13d
 * mov     rdi, rax
 * mov     r13d, dword ptr [rsp+2298h+var_2238]
 * mov     [r12+8], rax
 * mov     [r12+10h], r13d
 * add     [r15+828h], r13d
 * mov     r8d, [r15+814h]
 * lea     rcx, [rax+r13]
 * mov     r10, [r15+818h]
 * jmp     short loc_140B27FCF
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B27FC8
 * mov     r9d, r13d
 * mov     rbx, r10
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140B28051
 * mov     r13, [rsp+2298h+BugCheckParameter4]
 * mov     r12, 7010008004002001h
 * mov     rax, r14
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * add     rdi, r14
 * rol     rbx, cl
 * xor     rbx, [rdi]
 * add     rdi, r14
 * rol     rbx, cl
 * sub     rax, r11
 * jnz     short loc_140B27FF8
 * mov     rcx, rdi
 * sub     rcx, r13
 * xor     rcx, r10
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     r8d, edx
 * mov     [rsp+2298h+var_17C8], rdx
 * xor     r8d, eax
 * and     r8d, 3Fh
 * cmovz   r8d, r11d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140B27FF5
 * mov     r12, [rsp+2298h+var_2220]
 * mov     r13d, dword ptr [rsp+2298h+var_2238]
 * mov     edx, r13d
 * and     edx, 7Fh
 * cmp     edx, r14d
 * jb      short loc_140B28076
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, r14
 * add     edx, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140B28062
 * test    edx, edx
 * jz      short loc_140B2808E
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     rdi, r11
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B2807A
 * mov     rax, rbx
 * jmp     short loc_140B28095
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B28093
 * btr     ebx, 1Fh
 * mov     r14, r15
 * mov     [r12+14h], ebx
 * add     [r15+828h], r13d
 * mov     r15, [rsp+2298h+var_21F0]
 * jmp     short loc_140B280C4
 * mov     [r12], r13d
 * mov     r13d, dword ptr [rsp+2298h+var_2238]
 * xor     eax, eax
 * test    dword ptr [r14+990h], 40000000h
 * jz      short loc_140B280F2
 * test    r13d, r13d
 * jz      short loc_140B280F2
 * mov     rdx, [rsp+2298h+BugCheckParameter4]
 * lea     r9, [r12+1Ch]
 * mov     r8d, r13d
 * mov     rcx, r14
 * call    sub_1403F4CBC
 * xor     eax, eax
 * cmp     dword ptr [rsp+2298h+Src], eax
 * mov     ecx, eax
 * mov     [r12+18h], eax
 * mov     r12, [rsp+2298h+var_21E0]
 * setnz   cl
 * mov     dword ptr [r15+90h], 23h ; '#'
 * mov     eax, [r15+0B8h]
 * and     eax, 0FFFFFFFEh
 * mov     [rsp+2298h+var_1918], r14
 * or      ecx, eax
 * mov     [r15+0B8h], ecx
 * cmp     dword ptr [r15+0A0h], 94h
 * jb      short loc_140B281B7
 * mov     rax, [r14+1F8h]
 * mov     rcx, r12
 * mov     rdi, [r15+98h]
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      loc_140B29114
 * mov     ebx, [rax+50h]
 * mov     edx, [r15+0B8h]
 * add     rbx, r12
 * or      edx, 2
 * mov     [r15+0B8h], edx
 * mov     ecx, edx
 * mov     rax, [rdi+70h]
 * cmp     rax, r12
 * jb      short loc_140B28195
 * cmp     rax, rbx
 * jnb     short loc_140B28195
 * mov     rax, [rax]
 * or      ecx, 4
 * mov     [r15+0A8h], rax
 * mov     [r15+0B8h], ecx
 * mov     rax, [rdi+78h]
 * cmp     rax, r12
 * jb      short loc_140B281B7
 * cmp     rax, rbx
 * jnb     short loc_140B281B7
 * mov     rax, [rax]
 * or      ecx, 8
 * mov     [r15+0B0h], rax
 * mov     [r15+0B8h], ecx
 * test    dword ptr [r14+990h], 400000h
 * mov     [rsp+2298h+var_17E8], r14
 * jz      loc_140B290E1
 * mov     rax, [r14+1F8h]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     [rsp+2298h+BugCheckParameter4], rax
 * mov     r13, rax
 * test    rax, rax
 * jnz     short loc_140B281F9
 * mov     eax, 0C000007Bh
 * jmp     loc_140B28649
 * mov     ecx, dword ptr [rsp+2298h+var_2230]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * xor     eax, eax
 * mov     rdi, rdx
 * movzx   edx, word ptr [r13+6]
 * shr     rdi, 3
 * mov     [rsp+2298h+var_2220], rdi
 * mov     word ptr [rsp+2298h+var_2208], dx
 * test    dx, dx
 * jnz     short loc_140B2828D
 * test    dword ptr [r14+990h], 200000h
 * jz      loc_140B35CD9
 * cmp     [r14+8F8h], eax
 * jnz     short loc_140B281EF
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, r14
 * mov     [r14+900h], rax
 * xor     eax, eax
 * mov     [r14+908h], rax
 * mov     qword ptr [r14+910h], 10Fh
 * mov     [r14+918h], r12
 * mov     dword ptr [r14+8F8h], 1
 * xor     edx, edx
 * mov     rcx, r14
 * call    $$ba
 * jmp     loc_140B281EF
 * mov     rbx, [rsp+2298h+var_2200]
 * mov     r9d, edx
 * movzx   r8d, word ptr [r13+14h]
 * mov     r15, rbx
 * mov     eax, edi
 * add     r8, 18h
 * add     r8, r13
 * mov     dword ptr [rsp+2298h+NtHeaders], edx
 * mov     [rsp+2298h+var_21C8], r8
 * lea     rcx, [rax+rax*2]
 * xor     eax, eax
 * mov     dword ptr [rsp+2298h+var_2238], eax
 * lea     r11, [rbx+rcx*4]
 * mov     [rsp+2298h+var_21F0], r11
 * mov     ecx, eax
 * lea     r12d, [rax+1]
 * test    edx, edx
 * jz      loc_140B28517
 * mov     rdi, [rsp+2298h+var_21E0]
 * mov     eax, ecx
 * lea     rdx, [rax+rax*4]
 * mov     r13d, [r8+rdx*8+10h]
 * mov     eax, [r8+rdx*8+8]
 * cmp     r13d, eax
 * mov     ebx, [r8+rdx*8+0Ch]
 * cmovbe  r13d, eax
 * mov     [rsp+2298h+var_21E8], rdx
 * add     r13d, ebx
 * mov     dword ptr [rsp+2298h+var_21F8], ebx
 * test    ecx, ecx
 * jz      short loc_140B28329
 * lea     eax, [rcx-1]
 * lea     rax, [rax+rax*4]
 * cmp     r13d, [r8+rax*8+0Ch]
 * jb      loc_140B28535
 * mov     ecx, dword ptr [rsp+2298h+var_2238]
 * cmp     r15, r11
 * jz      loc_140B284F8
 * mov     ecx, [r15]
 * mov     eax, [r15+4]
 * cmp     ecx, r13d
 * jnb     loc_140B284E9
 * cmp     eax, ebx
 * jbe     loc_140B284E9
 * cmp     ecx, ebx
 * jb      loc_140B28598
 * cmp     eax, r13d
 * ja      loc_140B28598
 * mov     eax, [r15+8]
 * test    al, 1
 * jnz     short loc_140B2836E
 * mov     al, [rax+rdi]
 * test    al, 20h
 * jz      loc_140B284DC
 * mov     eax, [r8+rdx*8+8]
 * mov     rcx, r15
 * mov     ebx, [r8+rdx*8+10h]
 * cmp     ebx, eax
 * mov     r12d, [r8+rdx*8+0Ch]
 * mov     rdx, rdi
 * cmovbe  ebx, eax
 * mov     rax, [r14+418h]
 * add     ebx, r12d
 * call    KeGuardDispatchICall
 * mov     rdi, rax
 * cmp     [rax], r12d
 * jb      short loc_140B283A4
 * cmp     [rax+4], ebx
 * jbe     short loc_140B28418
 * mov     r8, [rsp+2298h+var_21E0]; BugCheckParameter2
 * mov     eax, 80000000h
 * mov     edx, edi
 * sub     edx, r8d
 * or      edx, eax
 * xor     eax, eax
 * test    dword ptr [r14+990h], 200000h
 * jz      loc_140B35D5E
 * cmp     [r14+8F8h], eax
 * jnz     short loc_140B28418
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, r14
 * mov     rcx, r14
 * mov     [r14+900h], rax
 * xor     eax, eax
 * mov     [r14+908h], rax
 * mov     qword ptr [r14+910h], 10Fh
 * mov     [r14+918h], r8
 * mov     dword ptr [r14+8F8h], 1
 * call    $$ba
 * mov     r8d, [rdi]
 * mov     rcx, rdi
 * add     r8, [rsp+2298h+var_21E0]
 * mov     rax, [r14+420h]
 * mov     rdx, [rsp+2298h+var_21E0]
 * call    KeGuardDispatchICall
 * cmp     [rax], r12d
 * jb      short loc_140B28444
 * cmp     [rax+4], ebx
 * jbe     short loc_140B284B5
 * mov     rdx, [rsp+2298h+var_21E0]
 * mov     ecx, 80000000h
 * sub     eax, edx
 * or      eax, ecx
 * test    dword ptr [r14+990h], 200000h
 * jz      loc_140B35D33
 * xor     eax, eax
 * cmp     [r14+8F8h], eax
 * jnz     short loc_140B284B5
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     rcx, r14
 * add     rax, r14
 * mov     [r14+900h], rax
 * xor     eax, eax
 * mov     [r14+908h], rax
 * mov     qword ptr [r14+910h], 10Fh
 * mov     [r14+918h], rdx
 * xor     edx, edx
 * mov     dword ptr [r14+8F8h], 1
 * call    $$ba
 * mov     rdx, [rsp+2298h+var_21E8]
 * mov     ebx, dword ptr [rsp+2298h+var_21F8]
 * mov     r8, [rsp+2298h+var_21C8]
 * mov     r11, [rsp+2298h+var_21F0]
 * mov     rdi, [rsp+2298h+var_21E0]
 * add     r15, 0Ch
 * cmp     r15, r11
 * jnz     loc_140B28332
 * mov     ecx, dword ptr [rsp+2298h+var_2238]
 * mov     r12d, 1
 * mov     r9d, dword ptr [rsp+2298h+NtHeaders]
 * add     ecx, r12d
 * mov     dword ptr [rsp+2298h+var_2238], ecx
 * cmp     ecx, r9d
 * jb      loc_140B282E1
 * mov     rdi, [rsp+2298h+var_2220]
 * xor     eax, eax
 * mov     r13, [rsp+2298h+BugCheckParameter4]
 * cmp     r15, r11
 * jz      loc_140B285F4
 * xor     eax, eax
 * test    dword ptr [r14+990h], 200000h
 * jz      loc_140B35CA7
 * jmp     short loc_140B28548
 * xor     eax, eax
 * test    dword ptr [r14+990h], 200000h
 * jz      loc_140B35D03
 * cmp     [r14+8F8h], eax
 * jnz     loc_140B281EF
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, r14
 * mov     [r14+900h], rax
 * xor     eax, eax
 * mov     [r14+908h], rax
 * mov     rax, [rsp+2298h+var_21E0]
 * mov     qword ptr [r14+910h], 10Fh
 * mov     [r14+918h], rax
 * mov     [r14+8F8h], r12d
 * jmp     loc_140B2827E
 * xor     eax, eax
 * test    dword ptr [r14+990h], 200000h
 * jz      loc_140B35D86
 * cmp     [r14+8F8h], eax
 * jnz     loc_140B281EF
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, r14
 * mov     [r14+900h], rax
 * xor     eax, eax
 * mov     [r14+908h], rax
 * mov     rax, [rsp+2298h+var_21E0]
 * mov     qword ptr [r14+910h], 10Fh
 * mov     [r14+918h], rax
 * jmp     loc_140B28273
 * test    edi, edi
 * jz      short loc_140B28600
 * lea     ecx, [rdi+6]
 * and     ecx, 0FFFFFFF8h
 * jmp     short loc_140B28602
 * mov     ecx, eax
 * mov     r15d, [r14+7E4h]
 * lea     eax, [r9+r9*2]
 * mov     r8d, [r14+924h]
 * lea     ecx, [rcx+rax*8]
 * lea     eax, [r15+30h]
 * add     eax, ecx
 * cmp     eax, [r14+0A1Ch]
 * jbe     loc_140B2873B
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140B13020
 * mov     [rsp+2298h+BugCheckParameter4], rax
 * mov     r8, rax
 * test    rax, rax
 * jnz     short loc_140B28663
 * mov     eax, 0C000009Ah
 * xor     edi, edi
 * test    eax, eax
 * jns     loc_140B290EB
 * cmp     eax, 0C000010Eh
 * jnz     loc_140B29182
 * jmp     loc_140B290EB
 * mov     ecx, [r14+990h]
 * test    cl, 4
 * jnz     loc_140B28724
 * mov     eax, [r14+7E4h]
 * and     ecx, 20000000h
 * mov     rdi, [r14+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+924h]
 * cmp     eax, 8
 * jb      short loc_140B286AE
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [r14], rbx
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, r12
 * jnz     short loc_140B2869F
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B286BF
 * mov     [r14], cl
 * add     r14, r12
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B286B4
 * mov     ebx, [r8+924h]
 * mov     [r8+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B28701
 * test    dword ptr [r8+990h], 10000000h
 * jnz     short loc_140B286F8
 * test    edx, edx
 * jz      short loc_140B286F8
 * mov     rax, [r8+228h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B28710
 * mov     rax, [r8+0F8h]
 * jmp     short loc_140B28708
 * mov     rax, [r8+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     r8, [rsp+2298h+BugCheckParameter4]
 * mov     rdi, [rsp+2298h+var_2220]
 * mov     [r8+924h], ebx
 * and     dword ptr [r8+990h], 0FFFFFFFBh
 * mov     r9d, dword ptr [rsp+2298h+NtHeaders]
 * mov     r11, [rsp+2298h+var_21F0]
 * jmp     short loc_140B2874D
 * mov     r8, r14
 * mov     [rsp+2298h+BugCheckParameter4], r14
 * mov     [r14+7E4h], eax
 * add     [r8+80Ch], r12d
 * lea     rdx, [r8+r15]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * xor     r10d, r10d
 * lea     ebx, [rcx-2Ah]
 * mov     [rax], r10
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rbx, r12
 * jnz     short loc_140B28766
 * test    ecx, ecx
 * jz      short loc_140B28784
 * mov     [rax], r10b
 * add     rax, r12
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B28779
 * mov     rax, [rsp+2298h+var_2200]
 * mov     dword ptr [rdx], 1Eh
 * mov     [rdx+8], rax
 * xor     eax, eax
 * mov     [rdx+10h], eax
 * mov     rcx, [r8+818h]
 * mov     rax, rcx
 * jmp     short loc_140B287A9
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B287A7
 * mov     rax, [rsp+2298h+var_21E0]
 * btr     ecx, 1Fh
 * movzx   ebx, word ptr [rsp+2298h+var_2208]
 * mov     r10d, 0FFFEh
 * mov     [rdx+14h], ecx
 * mov     r14, r8
 * mov     [rdx+18h], rax
 * mov     eax, [r13+50h]
 * mov     [rdx+20h], eax
 * mov     eax, dword ptr [rsp+2298h+var_2230]
 * mov     [rdx+24h], eax
 * xor     eax, eax
 * cmp     dword ptr [rsp+2298h+Src], eax
 * mov     ecx, eax
 * mov     [rdx+28h], bx
 * movzx   eax, word ptr [rdx+2Ah]
 * setnz   cl
 * and     ax, r10w
 * mov     [rsp+2298h+var_17E8], r8
 * or      cx, ax
 * xor     eax, eax
 * mov     [rdx+2Ah], cx
 * lea     rcx, [rdx+30h]
 * mov     [rsp+2298h+var_2220], rcx
 * test    edi, edi
 * jz      short loc_140B2882A
 * lea     r10d, [rdi-1]
 * add     r10, 7
 * and     r10, 0FFFFFFFFFFFFFFF8h
 * add     r10, rcx
 * jmp     short loc_140B2882D
 * mov     r10, rcx
 * mov     r13, [rsp+2298h+var_2200]
 * lea     rcx, [rbx+rbx*2]
 * mov     [rsp+2298h+var_21F8], r10
 * lea     rbx, [r10+rcx*8]
 * mov     [rsp+2298h+var_21E8], rbx
 * test    edi, edi
 * jz      short loc_140B2885F
 * lea     rax, [r13+0Ch]
 * mov     [rsp+2298h+var_21C0], rax
 * jmp     short loc_140B28867
 * mov     [rsp+2298h+var_21C0], r11
 * xor     eax, eax
 * test    r9d, r9d
 * jz      short loc_140B288A3
 * mov     edx, r9d
 * lea     rax, [r10+8]
 * mov     r9d, 80000000h
 * xor     edi, edi
 * mov     ecx, 2
 * mov     [rax-8], edi
 * mov     [rax-4], edi
 * mov     [rax], r9d
 * add     rax, 0Ch
 * sub     rcx, r12
 * jnz     short loc_140B28882
 * sub     rdx, r12
 * jnz     short loc_140B2887D
 * mov     r13, [rsp+2298h+var_2200]
 * xor     eax, eax
 * cmp     r10, rbx
 * jz      loc_140B290E1
 * mov     r15, [rsp+2298h+var_21C8]
 * jmp     short loc_140B288B8
 * xor     eax, eax
 * test    dword ptr [r15+24h], 2000000h
 * mov     r14d, eax
 * mov     dword ptr [rsp+2298h+Src], eax
 * jnz     short loc_140B288DD
 * mov     eax, [r15]
 * cmp     eax, 54494E49h
 * jnz     short loc_140B288EA
 * cmp     dword ptr [r15+4], 4742444Bh
 * jnz     short loc_140B28916
 * mov     r14d, r12d
 * mov     dword ptr [rsp+2298h+Src], r12d
 * jmp     loc_140B28A13
 * cmp     eax, 45474150h
 * jnz     short loc_140B28916
 * movzx   eax, word ptr [r15+4]
 * mov     ecx, 7877h
 * cmp     ax, cx
 * jz      short loc_140B288DD
 * mov     ecx, 7277h
 * cmp     ax, cx
 * jz      short loc_140B288DD
 * mov     ecx, 7777h
 * cmp     ax, cx
 * jnz     short loc_140B28929
 * jmp     short loc_140B288DD
 * cmp     eax, 41525245h
 * jnz     short loc_140B28929
 * mov     eax, 4154h
 * cmp     [r15+4], ax
 * jz      short loc_140B288DD
 * mov     rax, [rsp+2298h+BugCheckParameter4]
 * mov     rdi, r15
 * mov     rbx, [r8+930h]
 * mov     r9d, 7
 * mov     r8, [r8+938h]
 * sub     rdi, rbx
 * mov     r10, [rax+940h]
 * mov     r11, [rax+948h]
 * movzx   edx, byte ptr [rdi+rbx]
 * movzx   eax, byte ptr [rbx]
 * add     rbx, r12
 * cmp     rdx, rax
 * jnz     short loc_140B28973
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140B28959
 * jmp     loc_140B289FB
 * mov     ebx, 8
 * mov     rdi, r15
 * mov     rcx, [rdi]
 * add     rdi, 8
 * mov     rax, [r8]
 * add     r8, 8
 * cmp     rcx, rax
 * jnz     short loc_140B289B3
 * add     ebx, 0FFFFFFF8h
 * cmp     ebx, 8
 * jnb     short loc_140B2897B
 * test    ebx, ebx
 * jz      short loc_140B289FB
 * movzx   edx, byte ptr [rdi]
 * add     rdi, r12
 * movzx   eax, byte ptr [r8]
 * add     r8, r12
 * cmp     rdx, rax
 * jnz     short loc_140B289B3
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140B2899A
 * jmp     short loc_140B289FB
 * mov     rbx, r15
 * mov     edi, 4
 * sub     rbx, r10
 * or      r8d, 0FFFFFFFFh
 * movzx   edx, byte ptr [rbx+r10]
 * movzx   eax, byte ptr [r10]
 * add     r10, r12
 * cmp     rdx, rax
 * jnz     short loc_140B289DA
 * add     edi, r8d
 * jnz     short loc_140B289C2
 * jmp     short loc_140B289FB
 * mov     rbx, r15
 * mov     edi, 6
 * sub     rbx, r11
 * movzx   edx, byte ptr [rbx+r11]
 * movzx   eax, byte ptr [r11]
 * add     r11, r12
 * cmp     rdx, rax
 * jnz     short loc_140B28A03
 * add     edi, r8d
 * jnz     short loc_140B289E5
 * mov     r14d, r12d
 * mov     dword ptr [rsp+2298h+Src], r12d
 * mov     r10, [rsp+2298h+var_21F8]
 * mov     r8, [rsp+2298h+BugCheckParameter4]
 * mov     ecx, [r15+24h]
 * xor     eax, eax
 * test    ecx, ecx
 * jns     short loc_140B28A27
 * mov     r14d, r12d
 * mov     dword ptr [rsp+2298h+Src], r12d
 * jmp     short loc_140B28A2C
 * test    r14d, r14d
 * jz      short loc_140B28A53
 * cmp     dword ptr [r15], 54494E49h
 * jnz     short loc_140B28A53
 * cmp     dword ptr [r15+4], 4742444Bh
 * jnz     short loc_140B28A53
 * test    dword ptr [r8+994h], 2000h
 * cmovnz  r14d, eax
 * mov     dword ptr [rsp+2298h+Src], r14d
 * test    dword ptr [r8+994h], 4000h
 * mov     rdi, [rsp+2298h+var_21E0]
 * jz      short loc_140B28A88
 * bt      ecx, 1Dh
 * jnb     short loc_140B28A88
 * cmp     rdi, [r8+5E0h]
 * jz      short loc_140B28A80
 * cmp     rdi, [r8+5E8h]
 * jnz     short loc_140B28A88
 * mov     r14d, r12d
 * mov     dword ptr [rsp+2298h+Src], r12d
 * mov     r11d, [r15+10h]
 * mov     eax, [r15+8]
 * cmp     r11d, eax
 * mov     edx, [r15+0Ch]
 * mov     rbx, [rsp+2298h+var_21F0]
 * cmovbe  r11d, eax
 * add     r11d, edx
 * mov     dword ptr [rsp+2298h+var_2230], edx
 * xor     r9d, r9d
 * mov     dword ptr [rsp+2298h+var_2238], r11d
 * cmp     r13, rbx
 * jz      loc_140B28C40
 * mov     eax, [r13+0]
 * mov     ecx, [r13+4]
 * mov     r15d, ecx
 * mov     r13d, edx
 * cmp     eax, edx
 * jbe     loc_140B28C4A
 * cmp     ecx, r11d
 * ja      loc_140B28C5D
 * test    r14d, r14d
 * jnz     loc_140B28C79
 * mov     [r10], edx
 * mov     r13d, eax
 * mov     [r10+4], eax
 * lea     r10, [rdi+rdx]
 * mov     edi, eax
 * mov     dword ptr [rsp+2298h+NtHeaders], ecx
 * sub     edi, edx
 * mov     r9d, edi
 * add     r9, r10
 * xor     eax, eax
 * mov     edx, eax
 * mov     eax, edx
 * mov     rbx, [rsp+rax*8+2298h+var_FC8]
 * mov     ecx, [rsp+rax*4+2298h+var_11A8]
 * add     rcx, rbx
 * cmp     r10, rcx
 * jnb     short loc_140B28B25
 * cmp     r9, rbx
 * ja      loc_140B28C52
 * add     edx, r12d
 * cmp     edx, 6
 * jb      short loc_140B28B03
 * add     [r8+828h], edi
 * mov     rax, r10
 * mov     r11d, [r8+814h]
 * mov     r14, [r8+818h]
 * mov     r8, r10
 * cmp     r10, r9
 * jnb     short loc_140B28B59
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, r9
 * jb      short loc_140B28B4D
 * mov     r9d, edi
 * mov     rbx, r14
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140B28BCA
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140B28B77
 * mov     rcx, r8
 * sub     rcx, r10
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * xor     r11d, edx
 * mov     [rsp+2298h+var_17B0], rdx
 * xor     r11d, eax
 * and     r11d, 3Fh
 * cmovz   r11d, r12d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140B28B72
 * mov     r15d, dword ptr [rsp+2298h+NtHeaders]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140B28BED
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140B28BD8
 * test    edi, edi
 * jz      short loc_140B28C06
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r11d
 * xor     rbx, rax
 * add     r8, r12
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B28BF1
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r9d, r9d
 * jmp     short loc_140B28C18
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B28C12
 * mov     rax, [rsp+2298h+var_21F8]
 * btr     ebx, 1Fh
 * mov     r11d, dword ptr [rsp+2298h+var_2238]
 * mov     r14d, dword ptr [rsp+2298h+Src]
 * mov     r8, [rsp+2298h+BugCheckParameter4]
 * mov     [rax+8], ebx
 * jmp     short loc_140B28C55
 * xor     eax, eax
 * mov     r15d, r9d
 * cmp     eax, edx
 * mov     r13d, edx
 * jb      loc_140B28ED4
 * jmp     short loc_140B28C5D
 * xor     r9d, r9d
 * mov     rbx, [rsp+2298h+var_21F0]
 * cmp     r15d, r11d
 * ja      loc_140B28ED4
 * mov     rcx, [rsp+2298h+var_2200]
 * cmp     rcx, rbx
 * jz      loc_140B28ED4
 * jmp     short loc_140B28C81
 * mov     rcx, [rsp+2298h+var_2200]
 * mov     rax, [rsp+2298h+var_21C0]
 * mov     r15d, [rax+4]
 * mov     dword ptr [rsp+2298h+NtHeaders], r15d
 * cmp     r15d, r11d
 * ja      loc_140B28ED4
 * jmp     short loc_140B28CA5
 * mov     r8, [rsp+2298h+BugCheckParameter4]
 * cmp     rax, rbx
 * jz      loc_140B28ED4
 * test    r14d, r14d
 * jz      short loc_140B28CBA
 * mov     bl, 80h
 * jmp     loc_140B28E89
 * mov     ebx, [rcx+4]
 * mov     r13d, [rax]
 * cmp     r13d, ebx
 * jnb     short loc_140B28D29
 * xor     eax, eax
 * test    dword ptr [r8+990h], 200000h
 * jz      loc_140B35DB8
 * cmp     [r8+8F8h], eax
 * jnz     short loc_140B28D29
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, r8
 * mov     rcx, r8
 * mov     [r8+900h], rax
 * xor     eax, eax
 * mov     [r8+908h], rax
 * mov     rax, [rsp+2298h+var_21E0]
 * mov     qword ptr [r8+910h], 10Fh
 * mov     [r8+918h], rax
 * mov     [r8+8F8h], r12d
 * call    $$ba
 * mov     edi, r13d
 * mov     r11, rbx
 * add     r11, [rsp+2298h+var_21E0]
 * sub     edi, ebx
 * mov     r9d, edi
 * add     r9, r11
 * xor     eax, eax
 * mov     edx, eax
 * mov     eax, edx
 * mov     rbx, [rsp+rax*8+2298h+var_FC8]
 * mov     ecx, [rsp+rax*4+2298h+var_11A8]
 * add     rcx, rbx
 * cmp     r11, rcx
 * jnb     short loc_140B28D65
 * cmp     r9, rbx
 * ja      loc_140B28E77
 * add     edx, r12d
 * cmp     edx, 6
 * jb      short loc_140B28D43
 * cmp     edi, 4
 * jb      loc_140B28E77
 * mov     rax, [rsp+2298h+BugCheckParameter4]
 * mov     r8, r11
 * add     [rax+828h], edi
 * mov     r10d, [rax+814h]
 * mov     r14, [rax+818h]
 * mov     rax, r11
 * cmp     r11, r9
 * jnb     short loc_140B28DA9
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, r9
 * jb      short loc_140B28D9D
 * mov     r9d, edi
 * mov     rbx, r14
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140B28E1A
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140B28DC7
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * xor     r10d, edx
 * mov     [rsp+2298h+var_17A8], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, r12d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140B28DC2
 * mov     r15d, dword ptr [rsp+2298h+NtHeaders]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140B28E3D
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140B28E28
 * test    edi, edi
 * jz      short loc_140B28E56
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r12
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B28E41
 * mov     rax, rbx
 * shr     rax, 7
 * xor     r9d, r9d
 * jmp     short loc_140B28E68
 * xor     bl, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140B28E62
 * mov     r14d, dword ptr [rsp+2298h+Src]
 * and     bl, 7Fh
 * jmp     short loc_140B28E7C
 * xor     r9d, r9d
 * mov     bl, 80h
 * mov     rcx, [rsp+2298h+var_2200]
 * mov     r11d, dword ptr [rsp+2298h+var_2238]
 * mov     rax, [rsp+2298h+var_2220]
 * add     rcx, 0Ch
 * add     [rsp+2298h+var_2220], r12
 * mov     [rax], bl
 * mov     rax, [rsp+2298h+var_21C0]
 * mov     rbx, [rsp+2298h+var_21F0]
 * add     rax, 0Ch
 * mov     [rsp+2298h+var_2200], rcx
 * mov     [rsp+2298h+var_21C0], rax
 * cmp     rax, rbx
 * jz      short loc_140B28ECB
 * mov     r15d, [rax+4]
 * mov     dword ptr [rsp+2298h+NtHeaders], r15d
 * cmp     r15d, r11d
 * jbe     loc_140B28C9D
 * mov     r10, [rsp+2298h+var_21F8]
 * test    r14d, r14d
 * jnz     loc_140B29046
 * cmp     r13d, r11d
 * jz      loc_140B29046
 * mov     r9, [rsp+2298h+var_21E0]
 * mov     edi, r11d
 * mov     [r10+0Ch], r13d
 * mov     [r10+10h], r11d
 * mov     eax, [r10+0Ch]
 * sub     edi, eax
 * add     r9, rax
 * mov     r11d, edi
 * add     r11, r9
 * mov     dword ptr [rsp+2298h+Src], edi
 * xor     eax, eax
 * mov     edx, eax
 * mov     eax, edx
 * mov     rbx, [rsp+rax*8+2298h+var_FC8]
 * mov     ecx, [rsp+rax*4+2298h+var_11A8]
 * add     rcx, rbx
 * cmp     r9, rcx
 * jnb     short loc_140B28F3A
 * cmp     r11, rbx
 * ja      loc_140B29041
 * add     edx, r12d
 * cmp     edx, 6
 * jb      short loc_140B28F18
 * mov     rax, [rsp+2298h+BugCheckParameter4]
 * mov     r8, r9
 * add     [rax+828h], edi
 * mov     r10d, [rax+814h]
 * mov     r14, [rax+818h]
 * mov     rax, r9
 * cmp     r9, r11
 * jnb     short loc_140B28F75
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, r11
 * jb      short loc_140B28F69
 * mov     r11d, edi
 * mov     rbx, r14
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140B28FE5
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140B28F93
 * mov     rcx, r8
 * sub     rcx, r9
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r10d, edx
 * mov     [rsp+2298h+var_17A0], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, r12d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140B28F8E
 * mov     edi, dword ptr [rsp+2298h+Src]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140B29008
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140B28FF3
 * test    edi, edi
 * jz      short loc_140B29021
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r12
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B2900C
 * mov     rax, rbx
 * jmp     short loc_140B29028
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B29026
 * mov     r10, [rsp+2298h+var_21F8]
 * btr     ebx, 1Fh
 * mov     [r10+14h], ebx
 * mov     r11d, dword ptr [rsp+2298h+var_2238]
 * mov     rdx, [rsp+2298h+var_21F0]
 * mov     r13, [rsp+2298h+var_2200]
 * cmp     r13, rdx
 * jz      short loc_140B290A3
 * mov     eax, [r13+0]
 * mov     ecx, [r13+4]
 * cmp     eax, dword ptr [rsp+2298h+var_2230]
 * jb      short loc_140B290A3
 * cmp     ecx, r11d
 * ja      short loc_140B290A3
 * mov     rbx, [rsp+2298h+var_21C0]
 * cmp     rbx, rdx
 * jz      short loc_140B29097
 * mov     rax, [rsp+2298h+var_2220]
 * mov     byte ptr [rax], 80h
 * add     rax, r12
 * add     rbx, 0Ch
 * mov     [rsp+2298h+var_2220], rax
 * mov     [rsp+2298h+var_21C0], rbx
 * add     r13, 0Ch
 * mov     [rsp+2298h+var_2200], r13
 * mov     r15, [rsp+2298h+var_21C8]
 * add     r10, 18h
 * mov     r8, [rsp+2298h+BugCheckParameter4]
 * add     r15, 28h ; '('
 * mov     [rsp+2298h+var_21F8], r10
 * mov     [rsp+2298h+var_21C8], r15
 * cmp     r10, [rsp+2298h+var_21E8]
 * jnz     loc_140B288B6
 * mov     r14, [rsp+2298h+var_17E8]
 * mov     [rsp+2298h+var_1918], r14
 * xor     edi, edi
 * mov     rax, [rsp+2298h+var_2210]
 * mov     rax, [rax]
 * mov     [rsp+2298h+var_2210], rax
 * cmp     rax, [rsp+2298h+var_2248]
 * jz      loc_140B2918A
 * mov     r13d, 1
 * jmp     loc_140B273E1
 * mov     [rsp+2298h+var_17E8], rax
 * mov     eax, 0C000009Ah
 * jmp     short loc_140B29182
 * test    dword ptr [r14+990h], 200000h
 * jz      loc_140B35DEA
 * cmp     [r14+8F8h], eax
 * jnz     short loc_140B2917D
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, r14
 * mov     rcx, r14
 * mov     [r14+900h], rax
 * xor     eax, eax
 * mov     [r14+908h], rax
 * mov     qword ptr [r14+910h], 10Fh
 * mov     [r14+918h], r12
 * mov     [r14+8F8h], r13d
 * call    $$ba
 * mov     eax, 0C000007Bh
 * test    eax, eax
 * js      loc_140B20B13
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rax
 * mov     [rsp+2298h+var_1798], rdx
 * xor     rbx, rdx
 * mov     rax, 47AE147AE147AE15h
 * mul     rbx
 * mov     rcx, rbx
 * sub     rcx, rdx
 * shr     rcx, 1
 * add     rcx, rdx
 * shr     rcx, 6
 * imul    rax, rcx, 64h ; 'd'
 * sub     rbx, rax
 * cmp     rbx, 2
 * jnb     short loc_140B291EE
 * bts     dword ptr [r14+990h], 11h
 * mov     rax, [r14+560h]
 * mov     ebx, 20h ; ' '
 * mov     r9d, [r14+838h]
 * mov     r13d, [r14+7E4h]
 * mov     r8d, [r14+924h]
 * mov     r15d, [rax+10h]
 * mov     r12, [rax]
 * shl     r15d, 2
 * cmp     r9d, 7
 * mov     [rsp+2298h+var_2248], rax
 * lea     eax, [rbx-20h]
 * mov     dword ptr [rsp+2298h+Src], r9d
 * cmovnz  ebx, eax
 * lea     eax, [r13+30h]
 * mov     dword ptr [rsp+2298h+var_2230], ebx
 * cmp     eax, [r14+0A1Ch]
 * jbe     loc_140B29335
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140B13020
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [r14+990h]
 * test    cl, 4
 * jnz     loc_140B29327
 * mov     eax, [r14+7E4h]
 * and     ecx, 20000000h
 * mov     rbx, [r14+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+924h]
 * cmp     eax, 8
 * jb      short loc_140B292A6
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [r14], r11
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140B29296
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B292B7
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B292AC
 * mov     r14d, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2930D
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B29304
 * test    edx, edx
 * jz      short loc_140B29304
 * mov     rax, [rdi+228h]
 * lea     rcx, [rbx-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2931C
 * test    dword ptr [r14+990h], 200000h
 * jz      loc_140B35E16
 * jmp     loc_140B2917D
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B29314
 * mov     rax, [rdi+368h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     ebx, dword ptr [rsp+2298h+var_2230]
 * mov     [rdi+924h], r14d
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * mov     r9d, dword ptr [rsp+2298h+Src]
 * jmp     short loc_140B2933F
 * mov     rdi, r14
 * mov     [r14+7E4h], eax
 * inc     dword ptr [rdi+80Ch]
 * lea     r14, [rdi+r13]
 * mov     ecx, 30h ; '0'
 * mov     [rsp+2298h+var_2210], r14
 * mov     rax, r14
 * xor     r8d, r8d
 * lea     edx, [rcx-2Ah]
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B29363
 * test    ecx, ecx
 * jz      short loc_140B29381
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B29376
 * mov     [r14], ebx
 * mov     [r14+8], r12
 * cmp     r9d, 7
 * jnz     short loc_140B293A5
 * test    r15d, r15d
 * jz      short loc_140B293A5
 * lea     r9, [r14+18h]
 * mov     r8d, r15d
 * mov     rdx, r12
 * mov     rcx, rdi
 * call    sub_1403F4CBC
 * mov     [r14+10h], r15d
 * mov     r8, r12
 * add     [rdi+828h], r15d
 * mov     rax, r12
 * mov     r9d, [rdi+814h]
 * mov     r11, [rdi+818h]
 * mov     ecx, r15d
 * add     rcx, r12
 * cmp     r12, rcx
 * jnb     short loc_140B293DB
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B293CF
 * mov     r10d, r15d
 * mov     rbx, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140B2944F
 * mov     r14, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140B293F9
 * mov     rcx, r8
 * sub     rcx, r12
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * xor     r9d, eax
 * mov     [rsp+2298h+var_1790], rdx
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140B293F4
 * mov     r14, [rsp+2298h+var_2210]
 * mov     edx, r15d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B29475
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B29460
 * test    edx, edx
 * jz      short loc_140B2948E
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B29479
 * mov     rax, rbx
 * jmp     short loc_140B29495
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B29493
 * mov     ecx, 20h ; ' '
 * mov     [rsp+2298h+var_1918], rdi
 * btr     ebx, 1Fh
 * mov     [rsp+2298h+var_1380], ecx
 * mov     [r14+14h], ebx
 * lea     rax, KeServiceDescriptorTable
 * add     [rdi+828h], r15d
 * mov     r10d, ecx
 * mov     r9d, [rdi+838h]
 * lea     r11d, [rcx-1Ch]
 * mov     r14d, [rdi+7E4h]
 * cmp     r9d, 7
 * mov     r8d, [rdi+924h]
 * mov     [rsp+2298h+var_10D0], rax
 * lea     rax, xmmword_140E018E0
 * mov     [rsp+2298h+var_10C8], rax
 * lea     rax, KeServiceDescriptorTableShadow
 * mov     [rsp+2298h+var_10C0], rax
 * lea     rax, KeServiceDescriptorTableFilter
 * mov     [rsp+2298h+var_10B8], rax
 * lea     eax, [rcx-20h]
 * cmovnz  r10d, eax
 * mov     [rsp+2298h+var_137C], ecx
 * lea     eax, [r14+0C0h]
 * mov     [rsp+2298h+var_1378], ecx
 * mov     [rsp+2298h+var_1374], ecx
 * mov     dword ptr [rsp+2298h+Src], r11d
 * mov     dword ptr [rsp+2298h+var_2230], r9d
 * mov     dword ptr [rsp+2298h+var_2238], r10d
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B29645
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * mov     [rsp+2298h+var_2210], rax
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rdi+990h]
 * mov     r11d, 4
 * test    r11b, cl
 * jnz     loc_140B29632
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B295C8
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rdi], r11
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140B295B9
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B295D8
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B295CE
 * mov     edi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B29617
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B2960E
 * test    edx, edx
 * jz      short loc_140B2960E
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B29626
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B2961E
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], edi
 * mov     r11d, 4
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * mov     r9d, dword ptr [rsp+2298h+var_2230]
 * mov     r10d, dword ptr [rsp+2298h+var_2238]
 * jmp     short loc_140B29656
 * mov     rbx, rdi
 * mov     [rdi+7E4h], eax
 * mov     [rsp+2298h+var_2210], rbx
 * add     [rbx+80Ch], r11d
 * lea     rsi, [rsp+2298h+var_10D0]
 * add     r14, rbx
 * mov     [rsp+2298h+var_2220], rsi
 * mov     [rsp+2298h+BugCheckParameter4], r14
 * lea     r13, [rsp+2298h+var_1380]
 * xor     r8d, r8d
 * mov     [rsp+2298h+var_2200], r11
 * mov     r12d, [r13+0]
 * mov     ecx, 30h ; '0'
 * mov     r15, [rsi]
 * mov     rax, r14
 * lea     edx, [rcx-2Ah]
 * lea     edi, [rcx-2Fh]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rdi
 * jnz     short loc_140B2969D
 * test    ecx, ecx
 * jz      short loc_140B296BB
 * mov     [rax], r8b
 * add     rax, rdi
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B296B0
 * mov     [r14], r10d
 * mov     [r14+8], r15
 * cmp     r9d, 7
 * jnz     short loc_140B296DF
 * test    r12d, r12d
 * jz      short loc_140B296DF
 * lea     r9, [r14+18h]
 * mov     r8d, r12d
 * mov     rdx, r15
 * mov     rcx, rbx
 * call    sub_1403F4CBC
 * mov     [r14+10h], r12d
 * lea     rcx, [r15+r12]
 * add     [rbx+828h], r12d
 * mov     r8, r15
 * mov     r9d, [rbx+814h]
 * mov     rax, r15
 * mov     r11, [rbx+818h]
 * cmp     r15, rcx
 * jnb     short loc_140B29713
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B29707
 * mov     r10d, r12d
 * mov     rdi, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140B29791
 * mov     ebx, 1
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * xor     rdi, [r8+8]
 * add     r8, 10h
 * rol     rdi, cl
 * sub     rax, rbx
 * jnz     short loc_140B29736
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r9d, eax
 * mov     [rsp+2298h+var_1788], rdx
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, ebx
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140B29731
 * mov     rbx, [rsp+2298h+var_2210]
 * mov     rsi, [rsp+2298h+var_2220]
 * mov     edx, r12d
 * mov     r15d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B297BD
 * mov     eax, edx
 * shr     rax, 3
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140B297A8
 * test    edx, edx
 * jz      short loc_140B297D6
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rdi, rax
 * add     r8, r15
 * rol     rdi, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B297C1
 * mov     rax, rdi
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140B297E8
 * xor     edi, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B297E2
 * mov     r9d, dword ptr [rsp+2298h+var_2230]
 * btr     edi, 1Fh
 * mov     r10d, dword ptr [rsp+2298h+var_2238]
 * add     rsi, 8
 * mov     [r14+14h], edi
 * add     r13, 4
 * add     [rbx+828h], r12d
 * add     r14, 30h ; '0'
 * sub     [rsp+2298h+var_2200], r15
 * mov     [rsp+2298h+var_2220], rsi
 * jnz     loc_140B29688
 * mov     r13, [rsp+2298h+BugCheckParameter4]
 * cmp     r9d, 7
 * jnz     short loc_140B2984A
 * mov     eax, dword ptr [rsp+2298h+Src]
 * or      r12d, 0FFFFFFFFh
 * or      [r13+28h], r15d
 * lea     r13, [r13+30h]
 * add     eax, r12d
 * jnz     short loc_140B2983B
 * jmp     short loc_140B2984E
 * or      r12d, 0FFFFFFFFh
 * mov     r14, [rsp+2298h+var_2248]
 * xor     eax, eax
 * mov     r13d, eax
 * mov     [rsp+2298h+var_1918], rbx
 * mov     rax, [r14]
 * mov     [rsp+2298h+var_2210], rax
 * xor     eax, eax
 * test    dword ptr [rbx+990h], 40000000h
 * jnz     loc_140B29B26
 * mov     edi, eax
 * cmp     [r14+10h], eax
 * jbe     loc_140B29B26
 * mov     rsi, [rsp+2298h+var_2210]
 * mov     eax, edi
 * lea     rdx, [rsp+2298h+var_1780]
 * xor     r8d, r8d
 * movsxd  rcx, dword ptr [rsi+rax*4]
 * mov     rax, [rbx+260h]
 * sar     rcx, 4
 * add     rcx, rsi
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     short loc_140B298BD
 * add     r13d, r15d
 * add     edi, r15d
 * cmp     edi, [r14+10h]
 * jb      short loc_140B29891
 * xor     eax, eax
 * test    r13d, r13d
 * jz      loc_140B29B26
 * mov     r14d, [rbx+7E4h]
 * mov     ecx, r13d
 * mov     r8d, [rbx+924h]
 * shl     ecx, 4
 * add     ecx, 30h ; '0'
 * add     ecx, r14d
 * cmp     ecx, [rbx+0A1Ch]
 * jbe     loc_140B299C3
 * mov     edx, ecx
 * mov     rcx, rbx
 * call    sub_140B13020
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B299BA
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B29956
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r15
 * jnz     short loc_140B29947
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B29966
 * mov     [rbx], cl
 * add     rbx, r15
 * add     eax, r12d
 * jnz     short loc_140B2995C
 * mov     ebx, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B299A5
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B2999C
 * test    edx, edx
 * jz      short loc_140B2999C
 * mov     rax, [rdi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B299B4
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B299AC
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], ebx
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * jmp     short loc_140B299CC
 * mov     rdi, rbx
 * mov     [rbx+7E4h], ecx
 * add     [rdi+80Ch], r15d
 * lea     rax, [rdi+r14]
 * mov     edx, 30h ; '0'
 * mov     rcx, rax
 * xor     r8d, r8d
 * lea     ebx, [rdx-2Ah]
 * mov     [rcx], r8
 * add     edx, 0FFFFFFF8h
 * add     rcx, 8
 * sub     rbx, r15
 * jnz     short loc_140B299E5
 * test    edx, edx
 * jz      short loc_140B29A03
 * mov     [rcx], r8b
 * add     rcx, r15
 * add     edx, r12d
 * jnz     short loc_140B299F8
 * mov     dword ptr [rax], 0Ah
 * mov     [rax+8], r8
 * mov     [rax+10h], r8d
 * mov     rdx, [rdi+818h]
 * mov     rcx, rdx
 * jmp     short loc_140B29A1F
 * xor     edx, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140B29A1D
 * btr     edx, 1Fh
 * lea     r15, [rax+30h]
 * mov     [rax+14h], edx
 * mov     rbx, rdi
 * mov     [rax+18h], r8d
 * mov     [rax+1Ch], r13d
 * xor     eax, eax
 * mov     r12d, eax
 * mov     rax, [rsp+2298h+var_2248]
 * cmp     [rax+10h], ecx
 * jbe     loc_140B20B13
 * mov     rcx, [rsp+2298h+var_2210]
 * lea     rdx, [rsp+2298h+var_1780]
 * mov     eax, r12d
 * xor     r8d, r8d
 * movsxd  r14, dword ptr [rcx+rax*4]
 * mov     rax, [rdi+260h]
 * sar     r14, 4
 * add     r14, rcx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     short loc_140B29AFF
 * lea     r11d, [rax+4]
 * mov     r8, r14
 * add     [rdi+828h], r11d
 * lea     rcx, [r14+4]
 * mov     r10d, [rdi+814h]
 * mov     rax, r14
 * mov     rdx, [rdi+818h]
 * cmp     r14, rcx
 * jnb     short loc_140B29ABA
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B29AAE
 * mov     r9d, r11d
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rdx, rax
 * inc     r8
 * rol     rdx, cl
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140B29ABD
 * mov     rax, rdx
 * jmp     short loc_140B29ADA
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B29AD8
 * xor     edx, [r15]
 * btr     edx, 1Fh
 * xor     [r15], edx
 * mov     [r15+4], r11d
 * mov     [r15+8], r14
 * add     r15, 10h
 * add     r13d, 0FFFFFFFFh
 * jz      short loc_140B29B1E
 * mov     rax, [rsp+2298h+var_2248]
 * inc     r12d
 * cmp     r12d, [rax+10h]
 * jb      loc_140B29A51
 * xor     eax, eax
 * test    r13d, r13d
 * jnz     loc_140B20B13
 * jmp     short loc_140B29B20
 * xor     eax, eax
 * mov     r15d, 1
 * mov     [rsp+2298h+var_1918], rbx
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B29B39
 * jmp     short loc_140B29B37
 * sti
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B29B45
 * jmp     short loc_140B29B43
 * sti
 * mov     r14d, [rbx+7E4h]
 * mov     r8d, [rbx+924h]
 * lea     eax, [r14+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B29C30
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B29C27
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B29BC3
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r15
 * jnz     short loc_140B29BB4
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B29BD3
 * mov     [rbx], cl
 * add     rbx, r15
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B29BC9
 * mov     ebx, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B29C12
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B29C09
 * test    edx, edx
 * jz      short loc_140B29C09
 * mov     rax, [rdi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B29C21
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B29C19
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], ebx
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * jmp     short loc_140B29C39
 * mov     rdi, rbx
 * mov     [rbx+7E4h], eax
 * add     [rdi+80Ch], r15d
 * add     r14, rdi
 * mov     ecx, 30h ; '0'
 * mov     rax, r14
 * xor     ebx, ebx
 * mov     r9d, 0FFFFFFF8h
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, r9d
 * add     rax, 8
 * sub     rdx, r15
 * jnz     short loc_140B29C56
 * test    ecx, ecx
 * jz      short loc_140B29C73
 * mov     [rax], bl
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B29C69
 * mov     dword ptr [r14], 24h ; '$'
 * lea     rax, xmmword_140E00030
 * mov     [r14+8], rax
 * mov     rbx, rax
 * mov     dword ptr [r14+10h], 18h
 * add     dword ptr [rdi+828h], 18h
 * mov     ecx, [rdi+814h]
 * mov     rdx, [rdi+818h]
 * prefetchnta byte ptr cs:xmmword_140E00030
 * mov     eax, 3
 * lea     r8d, [rax+15h]
 * xor     rdx, [rbx]
 * add     r8d, r9d
 * rol     rdx, cl
 * add     rbx, 8
 * sub     rax, r15
 * jnz     short loc_140B29CB4
 * test    r8d, r8d
 * jz      short loc_140B29CDD
 * movzx   eax, byte ptr [rbx]
 * add     rbx, r15
 * xor     rdx, rax
 * rol     rdx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140B29CCB
 * mov     rax, rdx
 * jmp     short loc_140B29CE4
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B29CE2
 * btr     edx, 1Fh
 * lea     rbx, [r14+18h]
 * mov     [r14+14h], edx
 * mov     r15d, 0C0000225h
 * add     dword ptr [rdi+828h], 18h
 * mov     r12, cs:PsHalImageBase
 * mov     rcx, [rdi+538h]
 * mov     r13, cr8
 * mov     eax, 0Fh
 * mov     cr8, rax
 * mov     rax, [rdi+150h]
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+618h]
 * mov     rcx, [rax]
 * mov     eax, [rcx]
 * lea     rdx, [rcx+10h]
 * lea     rcx, [rax+rax*2]
 * lea     rax, [rdx+rcx*8]
 * cmp     [rdx+8], r12
 * jz      short loc_140B29D56
 * add     rdx, 18h
 * cmp     rdx, rax
 * jnb     short loc_140B29D6B
 * jmp     short loc_140B29D45
 * movups  xmm0, xmmword ptr [rdx]
 * xor     eax, eax
 * mov     r15d, eax
 * movups  xmmword ptr [rbx], xmm0
 * movsd   xmm1, qword ptr [rdx+10h]
 * movsd   qword ptr [rbx+10h], xmm1
 * mov     rcx, [rdi+538h]
 * mov     rax, [rdi+190h]
 * call    KeGuardDispatchICall
 * movzx   eax, r13b
 * mov     cr8, rax
 * xor     eax, eax
 * test    r15d, r15d
 * mov     r15d, 0FFFFFFF8h
 * lea     r12d, [rax+1]
 * lea     r13d, [rax+8]
 * jns     short loc_140B29DC7
 * lea     eax, [r12+17h]
 * xor     edx, edx
 * lea     ecx, [rax-15h]
 * mov     [rbx], rdx
 * add     eax, r15d
 * add     rbx, r13
 * sub     rcx, r12
 * jnz     short loc_140B29DA5
 * test    eax, eax
 * jz      short loc_140B29DC1
 * mov     [rbx], dl
 * add     rbx, r12
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B29DB7
 * mov     [r14+18h], r12
 * xor     eax, eax
 * mov     [rsp+2298h+var_1918], rdi
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B29DDA
 * jmp     short loc_140B29DD8
 * sti
 * mov     r14d, [rdi+7E4h]
 * mov     r8d, [rdi+924h]
 * lea     eax, [r14+30h]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B29EC4
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B29EBB
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, r13d
 * jb      short loc_140B29E57
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rdi], r11
 * add     eax, r15d
 * add     rdi, r13
 * sub     rcx, r12
 * jnz     short loc_140B29E49
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B29E67
 * mov     [rdi], cl
 * add     rdi, r12
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B29E5D
 * mov     edi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B29EA6
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B29E9D
 * test    edx, edx
 * jz      short loc_140B29E9D
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B29EB5
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B29EAD
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], edi
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B29ECD
 * mov     rbx, rdi
 * mov     [rdi+7E4h], eax
 * add     [rbx+80Ch], r12d
 * lea     rdx, [rbx+r14]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * xor     r8d, r8d
 * lea     edi, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, r15d
 * add     rax, r13
 * sub     rdi, r12
 * jnz     short loc_140B29EE6
 * test    ecx, ecx
 * jz      short loc_140B29F03
 * mov     [rax], r8b
 * add     rax, r12
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B29EF8
 * xor     eax, eax
 * mov     dword ptr [rdx], 4
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rbx+818h]
 * mov     rax, rcx
 * jmp     short loc_140B29F20
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B29F1E
 * btr     ecx, 1Fh
 * mov     [rsp+2298h+var_1918], rbx
 * mov     [rdx+14h], ecx
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B29F43
 * jmp     short loc_140B29F41
 * sti
 * mov     r14d, [rbx+7E4h]
 * mov     r8d, [rbx+924h]
 * lea     eax, [r14+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B2A02D
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B2A024
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, r13d
 * jb      short loc_140B29FC0
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rbx], r11
 * add     eax, r15d
 * add     rbx, r13
 * sub     rcx, r12
 * jnz     short loc_140B29FB2
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B29FD0
 * mov     [rbx], cl
 * add     rbx, r12
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B29FC6
 * mov     ebx, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2A00F
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B2A006
 * test    edx, edx
 * jz      short loc_140B2A006
 * mov     rax, [rdi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2A01E
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B2A016
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], ebx
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * jmp     short loc_140B2A036
 * mov     rdi, rbx
 * mov     [rbx+7E4h], eax
 * add     [rdi+80Ch], r12d
 * lea     rdx, [rdi+r14]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * xor     r8d, r8d
 * lea     ebx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, r15d
 * add     rax, r13
 * sub     rbx, r12
 * jnz     short loc_140B2A04F
 * test    ecx, ecx
 * jz      short loc_140B2A06C
 * mov     [rax], r8b
 * add     rax, r12
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2A061
 * xor     eax, eax
 * mov     dword ptr [rdx], 5
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rdi+818h]
 * mov     rax, rcx
 * jmp     short loc_140B2A089
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2A087
 * btr     ecx, 1Fh
 * mov     [rsp+2298h+var_1918], rdi
 * mov     [rdx+14h], ecx
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B2A0AC
 * jmp     short loc_140B2A0AA
 * sti
 * mov     r14d, [rdi+7E4h]
 * mov     r8d, [rdi+924h]
 * lea     eax, [r14+30h]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B2A196
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B2A18D
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, r13d
 * jb      short loc_140B2A129
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rdi], r11
 * add     eax, r15d
 * add     rdi, r13
 * sub     rcx, r12
 * jnz     short loc_140B2A11B
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2A139
 * mov     [rdi], cl
 * add     rdi, r12
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2A12F
 * mov     edi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2A178
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B2A16F
 * test    edx, edx
 * jz      short loc_140B2A16F
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2A187
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B2A17F
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], edi
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B2A19F
 * mov     rbx, rdi
 * mov     [rdi+7E4h], eax
 * add     [rbx+80Ch], r12d
 * lea     rdx, [rbx+r14]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * xor     r8d, r8d
 * lea     edi, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, r15d
 * add     rax, r13
 * sub     rdi, r12
 * jnz     short loc_140B2A1B8
 * test    ecx, ecx
 * jz      short loc_140B2A1D5
 * mov     [rax], r8b
 * add     rax, r12
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2A1CA
 * xor     eax, eax
 * mov     dword ptr [rdx], 19h
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rbx+818h]
 * mov     rax, rcx
 * jmp     short loc_140B2A1F2
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2A1F0
 * btr     ecx, 1Fh
 * mov     [rsp+2298h+var_1918], rbx
 * mov     [rdx+14h], ecx
 * lea     r11, ExpInitializeCallback
 * cmp     cs:ExpInitializeCallback, rax
 * mov     r14d, eax
 * jz      short loc_140B2A22E
 * xor     ecx, ecx
 * add     r14d, r12d
 * mov     eax, r14d
 * add     rax, rax
 * cmp     [r11+rax*8], rcx
 * jnz     short loc_140B2A21F
 * mov     r15d, [rbx+7E4h]
 * mov     r8d, [rbx+924h]
 * shl     r14d, 4
 * lea     eax, [r15+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B2A322
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B2A312
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, r13d
 * jb      short loc_140B2A2AE
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, r13
 * sub     rcx, r12
 * jnz     short loc_140B2A2A0
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2A2BE
 * mov     [rbx], cl
 * add     rbx, r12
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2A2B4
 * mov     ebx, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2A2FD
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B2A2F4
 * test    edx, edx
 * jz      short loc_140B2A2F4
 * mov     rax, [rdi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2A30C
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B2A304
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], ebx
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * lea     r11, ExpInitializeCallback
 * jmp     short loc_140B2A32B
 * mov     rdi, rbx
 * mov     [rbx+7E4h], eax
 * add     [rdi+80Ch], r12d
 * lea     r10, [rdi+r15]
 * mov     ecx, 30h ; '0'
 * mov     [rsp+2298h+var_2248], r10
 * mov     rax, r10
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, r13
 * sub     rdx, r12
 * jnz     short loc_140B2A348
 * test    ecx, ecx
 * jz      short loc_140B2A364
 * mov     [rax], bl
 * add     rax, r12
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2A35A
 * mov     dword ptr [r10], 1Dh
 * mov     r8, r11
 * mov     [r10+8], r11
 * mov     rax, r11
 * mov     [r10+10h], r14d
 * add     [rdi+828h], r14d
 * mov     r9d, [rdi+814h]
 * mov     r15, [rdi+818h]
 * mov     ecx, r14d
 * add     rcx, r11
 * cmp     r11, rcx
 * jnb     short loc_140B2A3A5
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2A399
 * mov     r11d, r14d
 * mov     rbx, r15
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140B2A41C
 * lea     rsi, ExpInitializeCallback
 * mov     r10, 7010008004002001h
 * mov     rax, r13
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * add     r8, r13
 * rol     rbx, cl
 * xor     rbx, [r8]
 * add     r8, r13
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140B2A3C8
 * mov     rcx, r8
 * sub     rcx, rsi
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r10
 * mul     rcx
 * xor     r9d, eax
 * mov     [rsp+2298h+var_1768], rdx
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r12d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140B2A3C5
 * mov     r10, [rsp+2298h+var_2248]
 * mov     edx, r14d
 * and     edx, 7Fh
 * cmp     edx, r13d
 * jb      short loc_140B2A441
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, r13
 * add     edx, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140B2A42D
 * test    edx, edx
 * jz      short loc_140B2A45A
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r12
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B2A445
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r9d, r9d
 * jmp     short loc_140B2A46C
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2A466
 * btr     ebx, 1Fh
 * mov     [r10+14h], ebx
 * add     [rdi+828h], r14d
 * test    dword ptr [rdi+990h], 40000000h
 * jz      loc_140B2A70A
 * mov     r15d, [rdi+7E4h]
 * mov     r13d, [r10+10h]
 * mov     r12, [r10+8]
 * mov     r8d, [rdi+924h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B2A58B
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B2A57E
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     rbx, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B2A516
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rdi], r11
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140B2A506
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2A526
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2A51C
 * mov     edi, [r14+924h]
 * mov     [r14+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2A568
 * test    dword ptr [r14+990h], 10000000h
 * jnz     short loc_140B2A55F
 * test    edx, edx
 * jz      short loc_140B2A55F
 * mov     rax, [r14+228h]
 * lea     rcx, [rbx-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2A577
 * mov     rax, [r14+0F8h]
 * jmp     short loc_140B2A56F
 * mov     rax, [r14+368h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     [r14+924h], edi
 * and     dword ptr [r14+990h], 0FFFFFFFBh
 * xor     r9d, r9d
 * jmp     short loc_140B2A594
 * mov     r14, rdi
 * mov     [rdi+7E4h], eax
 * mov     r11d, 1
 * add     [r14+80Ch], r11d
 * add     r15, r14
 * mov     [rsp+2298h+var_2248], r15
 * mov     rax, r15
 * lea     ecx, [r11+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r11
 * jnz     short loc_140B2A5B3
 * test    ecx, ecx
 * jz      short loc_140B2A5D1
 * mov     [rax], r9b
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2A5C6
 * mov     dword ptr [r15], 20h ; ' '
 * mov     [r15+8], r12
 * test    r13d, r13d
 * jz      short loc_140B2A5F9
 * lea     r9, [r15+18h]
 * mov     r8d, r13d
 * mov     rdx, r12
 * mov     rcx, r14
 * call    sub_1403F4CBC
 * mov     r11d, 1
 * mov     [r15+10h], r13d
 * lea     rcx, [r12+r13]
 * add     [r14+828h], r13d
 * mov     rdi, r12
 * mov     r8d, [r14+814h]
 * mov     rax, r12
 * mov     r10, [r14+818h]
 * cmp     r12, rcx
 * jnb     short loc_140B2A62D
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2A621
 * mov     r9d, r13d
 * mov     rbx, r10
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140B2A69E
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r11
 * jnz     short loc_140B2A64B
 * mov     rcx, rdi
 * sub     rcx, r12
 * xor     rcx, r10
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * xor     r8d, eax
 * mov     [rsp+2298h+var_1758], rdx
 * xor     r8d, edx
 * and     r8d, 3Fh
 * cmovz   r8d, r11d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140B2A646
 * mov     r15, [rsp+2298h+var_2248]
 * mov     edx, r13d
 * mov     r12d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B2A6CA
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140B2A6B5
 * test    edx, edx
 * jz      short loc_140B2A6E2
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     rdi, r12
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B2A6CE
 * mov     rax, rbx
 * jmp     short loc_140B2A6E9
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2A6E7
 * btr     ebx, 1Fh
 * mov     rdi, r14
 * mov     [r15+14h], ebx
 * add     [r14+828h], r13d
 * mov     [r15+28h], eax
 * jmp     short loc_140B2A70C
 * xor     eax, eax
 * mov     [rsp+2298h+var_1918], rdi
 * test    rdi, rdi
 * jz      loc_140B20B13
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B2A728
 * jmp     short loc_140B2A726
 * sti
 * mov     rcx, [rdi+6F0h]
 * mov     r12d, 20h ; ' '
 * mov     rax, cs:ObpTypeObjectType
 * mov     r13d, [rdi+838h]
 * cmp     r13d, 7
 * mov     r14d, [rdi+7E4h]
 * mov     r8d, [rdi+924h]
 * mov     eax, [rax+rcx]
 * mov     dword ptr [rsp+2298h+Src], eax
 * lea     r15d, ds:0[rax*8]
 * lea     eax, [r12-20h]
 * mov     dword ptr [rsp+2298h+var_2230], r15d
 * cmovnz  r12d, eax
 * lea     eax, [r14+30h]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B2A850
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B2A847
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B2A7E3
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rdi], r11
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140B2A7D3
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2A7F3
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2A7E9
 * mov     edi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2A832
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B2A829
 * test    edx, edx
 * jz      short loc_140B2A829
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2A841
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B2A839
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], edi
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B2A859
 * mov     rbx, rdi
 * mov     [rdi+7E4h], eax
 * mov     edi, 1
 * add     r14, rbx
 * add     [rbx+80Ch], edi
 * mov     rax, r14
 * mov     [rsp+2298h+var_2248], r14
 * xor     r8d, r8d
 * lea     ecx, [rdi+2Fh]
 * lea     edx, [rdi+5]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rdi
 * jnz     short loc_140B2A878
 * test    ecx, ecx
 * jz      short loc_140B2A896
 * mov     [rax], r8b
 * add     rax, rdi
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2A88B
 * mov     [r14], r12d
 * lea     rdi, ObpObjectTypes
 * mov     [r14+8], rdi
 * cmp     r13d, 7
 * jnz     short loc_140B2A8C1
 * test    r15d, r15d
 * jz      short loc_140B2A8C1
 * lea     r9, [r14+18h]
 * mov     r8d, r15d
 * mov     rdx, rdi
 * mov     rcx, rbx
 * call    sub_1403F4CBC
 * mov     [r14+10h], r15d
 * mov     r8, rdi
 * add     [rbx+828h], r15d
 * mov     rax, rdi
 * mov     r9d, [rbx+814h]
 * mov     r11, [rbx+818h]
 * mov     ecx, r15d
 * add     rcx, rdi
 * cmp     rdi, rcx
 * jnb     short loc_140B2A8F7
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2A8EB
 * mov     r10d, r15d
 * mov     rdi, r11
 * shr     r10d, 7
 * mov     r12d, 1
 * test    r10d, r10d
 * jz      short loc_140B2A97A
 * lea     r14, ObpObjectTypes
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * xor     rdi, [r8+8]
 * add     r8, 10h
 * rol     rdi, cl
 * sub     rax, r12
 * jnz     short loc_140B2A922
 * mov     rcx, r8
 * sub     rcx, r14
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * xor     r9d, eax
 * mov     [rsp+2298h+var_1748], rdx
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r12d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140B2A91D
 * mov     r14, [rsp+2298h+var_2248]
 * mov     r15d, dword ptr [rsp+2298h+var_2230]
 * mov     edx, r15d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B2A9A0
 * mov     eax, edx
 * shr     rax, 3
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140B2A98B
 * test    edx, edx
 * jz      short loc_140B2A9B9
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rdi, rax
 * add     r8, r12
 * rol     rdi, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B2A9A4
 * mov     rax, rdi
 * shr     rax, 1Fh
 * xor     ecx, ecx
 * jmp     short loc_140B2A9CA
 * xor     edi, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2A9C4
 * btr     edi, 1Fh
 * mov     dword ptr [rsp+2298h+NtHeaders], eax
 * mov     [r14+14h], edi
 * add     [rbx+828h], r15d
 * mov     edi, dword ptr [rsp+2298h+Src]
 * mov     edx, [rbx+710h]
 * mov     r11d, [rbx+718h]
 * mov     dword ptr [rsp+2298h+var_2230], edx
 * mov     dword ptr [rsp+2298h+var_2238], r11d
 * test    edi, edi
 * jz      loc_140B2B032
 * lea     rcx, ObpObjectTypes
 * mov     eax, eax
 * mov     r12, [rcx+rax*8]
 * test    r12, r12
 * jz      loc_140B2B106
 * lea     r13, [r12-30h]
 * movzx   eax, byte ptr [r13+1Ah]
 * test    al, 2
 * jz      loc_140B2B106
 * and     eax, 3
 * lea     r8, cs:140000000h
 * movzx   eax, byte ptr [rax+r8+0C405E0h]
 * sub     r13, rax
 * jz      loc_140B2B106
 * movzx   ecx, word ptr [r13+8]
 * test    cx, cx
 * jz      loc_140B2B111
 * mov     al, [rbx+720h]
 * cmp     [r12+28h], al
 * jz      loc_140B2B111
 * mov     r15d, [rbx+7E4h]
 * lea     eax, [rcx+1Ah]
 * mov     r8d, [rbx+924h]
 * lea     ecx, [rax+7]
 * and     ecx, 0FFFFFFF8h
 * mov     r14d, edx
 * add     ecx, 30h ; '0'
 * mov     dword ptr [rsp+2298h+var_21F8], eax
 * add     ecx, r15d
 * add     r14, r12
 * cmp     ecx, [rbx+0A1Ch]
 * jbe     loc_140B2AB6F
 * mov     edx, ecx
 * mov     rcx, rbx
 * call    sub_140B13020
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B2AB61
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B2AAFD
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140B2AAED
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2AB0D
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2AB03
 * mov     ebx, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2AB4C
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B2AB43
 * test    edx, edx
 * jz      short loc_140B2AB43
 * mov     rax, [rdi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2AB5B
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B2AB53
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], ebx
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * mov     r11d, dword ptr [rsp+2298h+var_2238]
 * jmp     short loc_140B2AB78
 * mov     rdi, rbx
 * mov     [rbx+7E4h], ecx
 * mov     ebx, 1
 * lea     r10, [rdi+r15]
 * add     [rdi+80Ch], ebx
 * mov     rax, r10
 * mov     [rsp+2298h+var_2210], r10
 * xor     r8d, r8d
 * lea     ecx, [rbx+2Fh]
 * lea     edx, [rbx+5]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140B2AB9B
 * test    ecx, ecx
 * jz      short loc_140B2ABB9
 * mov     [rax], r8b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2ABAE
 * mov     dword ptr [r10], 8
 * mov     r8, r14
 * mov     [r10+8], r14
 * mov     rax, r14
 * mov     [r10+10h], r11d
 * add     [rdi+828h], r11d
 * mov     r9d, [rdi+814h]
 * mov     r15, [rdi+818h]
 * mov     ecx, r11d
 * add     rcx, r14
 * cmp     r14, rcx
 * jnb     short loc_140B2ABFA
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2ABEE
 * shr     r11d, 7
 * mov     rbx, r15
 * test    r11d, r11d
 * jz      short loc_140B2AC70
 * mov     esi, 1
 * mov     r10, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rsi
 * jnz     short loc_140B2AC1A
 * mov     rcx, r8
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r10
 * mul     rcx
 * xor     r9d, eax
 * mov     [rsp+2298h+var_1740], rdx
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, esi
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140B2AC15
 * mov     r10, [rsp+2298h+var_2210]
 * mov     r11d, dword ptr [rsp+2298h+var_2238]
 * mov     r14d, 0FFFFFFF8h
 * mov     edx, r11d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B2ACA2
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, r14d
 * sub     rax, 1
 * jnz     short loc_140B2AC8C
 * or      r15d, 0FFFFFFFFh
 * test    edx, edx
 * jz      short loc_140B2ACBF
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * inc     r8
 * rol     rbx, cl
 * add     edx, r15d
 * jnz     short loc_140B2ACAA
 * mov     rax, rbx
 * jmp     short loc_140B2ACC6
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2ACC4
 * mov     eax, dword ptr [rsp+2298h+var_21F8]
 * lea     rdx, [r10+30h]
 * btr     ebx, 1Fh
 * mov     r9d, 1Ah
 * mov     [r10+14h], ebx
 * mov     r8, rdx
 * add     [rdi+828h], r11d
 * mov     rbx, rdi
 * mov     rcx, [rdi+6F8h]
 * mov     [r10+18h], r12
 * lea     r11d, [r9-17h]
 * mov     [r10+20h], ax
 * add     rcx, r12
 * mov     rax, [rdi+728h]
 * lea     r12d, [r9-19h]
 * movzx   ecx, word ptr [rcx+rax]
 * mov     [r10+22h], cx
 * lea     rcx, aObjecttypes_1; "\\ObjectTypes\\"
 * mov     rax, [rcx]
 * add     r9d, r14d
 * mov     [r8], rax
 * add     rcx, 8
 * add     r8, 8
 * sub     r11, r12
 * jnz     short loc_140B2AD27
 * test    r9d, r9d
 * jz      short loc_140B2AD52
 * mov     al, [rcx]
 * add     rcx, r12
 * mov     [r8], al
 * add     r8, r12
 * add     r9d, r15d
 * jnz     short loc_140B2AD42
 * movzx   r8d, word ptr [r13+8]
 * add     rdx, 1Ah
 * mov     rcx, [r13+10h]
 * cmp     r8d, 8
 * jb      short loc_140B2AD82
 * mov     r9d, r8d
 * shr     r9, 3
 * mov     rax, [rcx]
 * add     r8d, r14d
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r12
 * jnz     short loc_140B2AD6C
 * test    r8d, r8d
 * jz      short loc_140B2AD97
 * sub     rdx, rcx
 * mov     al, [rcx]
 * mov     [rdx+rcx], al
 * add     rcx, r12
 * add     r8d, r15d
 * jnz     short loc_140B2AD8A
 * test    dword ptr [rdi+990h], 40000000h
 * jz      loc_140B2B00B
 * mov     r14d, [rdi+7E4h]
 * mov     r12d, [r10+10h]
 * mov     r15, [r10+8]
 * mov     r8d, [rdi+924h]
 * lea     eax, [r14+30h]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B2AE9A
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B2AE91
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B2AE2D
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rdi], r11
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140B2AE1D
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2AE3D
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2AE33
 * mov     edi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2AE7C
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B2AE73
 * test    edx, edx
 * jz      short loc_140B2AE73
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2AE8B
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B2AE83
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], edi
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B2AEA0
 * mov     [rdi+7E4h], eax
 * add     r14, rbx
 * mov     r13d, 1
 * add     [rbx+80Ch], r13d
 * mov     rax, r14
 * mov     [rsp+2298h+var_2248], r14
 * xor     edi, edi
 * lea     ecx, [r13+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rdi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B2AEC1
 * test    ecx, ecx
 * jz      short loc_140B2AEDF
 * mov     [rax], dil
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2AED4
 * mov     dword ptr [r14], 20h ; ' '
 * mov     [r14+8], r15
 * test    r12d, r12d
 * jz      short loc_140B2AF01
 * lea     r9, [r14+18h]
 * mov     r8d, r12d
 * mov     rdx, r15
 * mov     rcx, rbx
 * call    sub_1403F4CBC
 * mov     [r14+10h], r12d
 * lea     rcx, [r15+r12]
 * add     [rbx+828h], r12d
 * mov     r8, r15
 * mov     r9d, [rbx+814h]
 * mov     rax, r15
 * mov     r11, [rbx+818h]
 * cmp     r15, rcx
 * jnb     short loc_140B2AF35
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2AF29
 * mov     r10d, r12d
 * mov     rdi, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140B2AFA6
 * mov     r14, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * xor     rdi, [r8+8]
 * add     r8, 10h
 * rol     rdi, cl
 * sub     rax, r13
 * jnz     short loc_140B2AF53
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * xor     r9d, eax
 * mov     [rsp+2298h+var_1730], rdx
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140B2AF4E
 * mov     r14, [rsp+2298h+var_2248]
 * mov     edx, r12d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B2AFCC
 * mov     eax, edx
 * shr     rax, 3
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B2AFB7
 * test    edx, edx
 * jz      short loc_140B2AFE5
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rdi, rax
 * add     r8, r13
 * rol     rdi, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B2AFD0
 * mov     rax, rdi
 * jmp     short loc_140B2AFEC
 * xor     edi, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2AFEA
 * btr     edi, 1Fh
 * mov     [r14+14h], edi
 * add     [rbx+828h], r12d
 * mov     r12, r13
 * mov     [r14+28h], r12d
 * mov     edi, dword ptr [rsp+2298h+Src]
 * mov     edx, dword ptr [rsp+2298h+var_2230]
 * mov     r11d, dword ptr [rsp+2298h+var_2238]
 * lea     rcx, ObpObjectTypes
 * mov     eax, dword ptr [rsp+2298h+NtHeaders]
 * add     eax, r12d
 * mov     dword ptr [rsp+2298h+NtHeaders], eax
 * cmp     eax, edi
 * jb      loc_140B2AA0B
 * mov     [rsp+2298h+var_1918], rbx
 * test    rbx, rbx
 * jz      loc_140B20B13
 * mov     r14d, [rbx+7E4h]
 * mov     r8d, [rbx+924h]
 * lea     eax, [r14+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B2B143
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B2B13A
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B2B0C0
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r12
 * jnz     short loc_140B2B0B1
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2B0D0
 * mov     [rbx], cl
 * add     rbx, r12
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2B0C6
 * mov     ebx, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2B125
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B2B11C
 * test    edx, edx
 * jz      short loc_140B2B11C
 * mov     rax, [rdi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2B134
 * mov     r12d, 1
 * jmp     loc_140B2B01F
 * mov     r12d, 1
 * jmp     loc_140B2B018
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B2B12C
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], ebx
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * jmp     short loc_140B2B14C
 * mov     rdi, rbx
 * mov     [rbx+7E4h], eax
 * add     [rdi+80Ch], r12d
 * lea     r10, [rdi+r14]
 * mov     ecx, 30h ; '0'
 * mov     rax, r10
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r12
 * jnz     short loc_140B2B164
 * test    ecx, ecx
 * jz      short loc_140B2B181
 * mov     [rax], bl
 * add     rax, r12
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2B177
 * xor     eax, eax
 * mov     dword ptr [r10], 27h ; '''
 * mov     [r10+8], rax
 * mov     [r10+10h], eax
 * mov     rcx, [rdi+818h]
 * mov     rax, rcx
 * jmp     short loc_140B2B1A0
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2B19E
 * mov     r13d, dword ptr [rsp+2298h+var_2138]
 * btr     ecx, 1Fh
 * mov     [r10+14h], ecx
 * mov     ecx, [rsp+2298h+var_21B8]
 * mov     [r10+20h], ecx
 * mov     [r10+24h], r13d
 * add     [rdi+828h], r13d
 * mov     r9d, [rdi+814h]
 * lea     r14, [rdi+rcx]
 * mov     r15, [rdi+818h]
 * lea     rcx, [r14+r13]
 * mov     r8, r14
 * mov     rax, r14
 * cmp     r14, rcx
 * jnb     short loc_140B2B1FC
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2B1F0
 * mov     r11d, r13d
 * mov     rbx, r15
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140B2B270
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140B2B21A
 * mov     rcx, r8
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r9d, eax
 * mov     [rsp+2298h+var_1718], rdx
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r12d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140B2B215
 * mov     r13d, dword ptr [rsp+2298h+var_2138]
 * and     r13d, 7Fh
 * cmp     r13d, 8
 * jb      short loc_140B2B297
 * mov     eax, r13d
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     r13d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140B2B281
 * test    r13d, r13d
 * jz      short loc_140B2B2B2
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r12
 * rol     rbx, cl
 * add     r13d, 0FFFFFFFFh
 * jnz     short loc_140B2B29C
 * mov     [r10+18h], rbx
 * test    dword ptr [rdi+990h], 8000000h
 * mov     [rsp+2298h+var_1918], rdi
 * jnz     loc_140B2B7CA
 * mov     r12d, [rdi+7E4h]
 * lea     r15, [rdi+0AA0h]
 * mov     eax, [r15]
 * lea     r14, [r15+8]
 * mov     r13d, [r15+4]
 * mov     r8d, [rdi+924h]
 * shl     rax, 4
 * add     r14, rax
 * shl     r13d, 4
 * mov     eax, r14d
 * mov     dword ptr [rsp+2298h+var_2230], r13d
 * sub     eax, edi
 * sub     r14d, r15d
 * mov     dword ptr [rsp+2298h+Src], eax
 * sub     r15d, edi
 * lea     eax, [r12+30h]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B2B3EB
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B2B3E2
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B2B37E
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rdi], r11
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140B2B36E
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2B38E
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2B384
 * mov     edi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2B3CD
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B2B3C4
 * test    edx, edx
 * jz      short loc_140B2B3C4
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2B3DC
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B2B3D4
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], edi
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B2B3F4
 * mov     rbx, rdi
 * mov     [rdi+7E4h], eax
 * mov     edi, 1
 * lea     r10, [rbx+r12]
 * add     [rbx+80Ch], edi
 * mov     rax, r10
 * mov     [rsp+2298h+var_2248], r10
 * xor     r8d, r8d
 * lea     ecx, [rdi+2Fh]
 * lea     edx, [rdi+5]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rdi
 * jnz     short loc_140B2B414
 * test    ecx, ecx
 * jz      short loc_140B2B432
 * mov     [rax], r8b
 * add     rax, rdi
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2B427
 * xor     eax, eax
 * mov     dword ptr [r10], 28h ; '('
 * mov     [r10+8], rax
 * mov     [r10+10h], eax
 * mov     rcx, [rbx+818h]
 * mov     rax, rcx
 * jmp     short loc_140B2B451
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2B44F
 * btr     ecx, 1Fh
 * mov     r11d, r15d
 * mov     [r10+14h], ecx
 * add     r11, rbx
 * mov     [r10+20h], r15d
 * mov     r8, r11
 * mov     [r10+24h], r14d
 * mov     rax, r11
 * add     [rbx+828h], r14d
 * mov     r9d, [rbx+814h]
 * mov     r12, [rbx+818h]
 * mov     ecx, r14d
 * add     rcx, r11
 * cmp     r11, rcx
 * jnb     short loc_140B2B4A2
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2B496
 * mov     r15d, r14d
 * mov     rdi, r12
 * shr     r15d, 7
 * test    r15d, r15d
 * jz      short loc_140B2B518
 * mov     esi, 1
 * mov     r10, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * xor     rdi, [r8+8]
 * add     r8, 10h
 * rol     rdi, cl
 * sub     rax, rsi
 * jnz     short loc_140B2B4C5
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r10
 * mul     rcx
 * xor     r9d, edx
 * mov     [rsp+2298h+var_1708], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, esi
 * add     r15d, 0FFFFFFFFh
 * jnz     short loc_140B2B4C0
 * mov     r10, [rsp+2298h+var_2248]
 * and     r14d, 7Fh
 * mov     r12d, 1
 * mov     r15d, 0FFFFFFF8h
 * cmp     r14d, 8
 * jb      short loc_140B2B54A
 * mov     eax, r14d
 * shr     rax, 3
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * add     r8, 8
 * add     r14d, r15d
 * sub     rax, r12
 * jnz     short loc_140B2B535
 * test    r14d, r14d
 * jz      short loc_140B2B565
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rdi, rax
 * add     r8, r12
 * rol     rdi, cl
 * add     r14d, 0FFFFFFFFh
 * jnz     short loc_140B2B54F
 * mov     [r10+18h], rdi
 * mov     r14d, [rbx+7E4h]
 * mov     r8d, [rbx+924h]
 * mov     [rsp+2298h+var_1918], rbx
 * lea     eax, [r14+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B2B65B
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B2B652
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B2B5EE
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rbx], r11
 * add     eax, r15d
 * add     rbx, 8
 * sub     rcx, r12
 * jnz     short loc_140B2B5DF
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2B5FE
 * mov     [rbx], cl
 * add     rbx, r12
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2B5F4
 * mov     ebx, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2B63D
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B2B634
 * test    edx, edx
 * jz      short loc_140B2B634
 * mov     rax, [rdi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2B64C
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B2B644
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], ebx
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * jmp     short loc_140B2B664
 * mov     rdi, rbx
 * mov     [rbx+7E4h], eax
 * add     [rdi+80Ch], r12d
 * lea     r10, [rdi+r14]
 * mov     ecx, 30h ; '0'
 * mov     rax, r10
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, r15d
 * add     rax, 8
 * sub     rdx, r12
 * jnz     short loc_140B2B67C
 * test    ecx, ecx
 * jz      short loc_140B2B699
 * mov     [rax], bl
 * add     rax, r12
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2B68F
 * xor     eax, eax
 * mov     dword ptr [r10], 29h ; ')'
 * mov     [r10+8], rax
 * mov     [r10+10h], eax
 * mov     rcx, [rdi+818h]
 * mov     rax, rcx
 * jmp     short loc_140B2B6B8
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2B6B6
 * mov     eax, dword ptr [rsp+2298h+Src]
 * btr     ecx, 1Fh
 * mov     [r10+14h], ecx
 * mov     [r10+20h], eax
 * mov     [r10+24h], r13d
 * add     [rdi+828h], r13d
 * lea     r11, [rdi+rax]
 * mov     r9d, [rdi+814h]
 * mov     r8, r11
 * mov     r15, [rdi+818h]
 * mov     rax, r11
 * mov     ecx, r13d
 * add     rcx, r11
 * cmp     r11, rcx
 * jnb     short loc_140B2B70B
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2B6FF
 * mov     r14d, r13d
 * mov     rbx, r15
 * shr     r14d, 7
 * test    r14d, r14d
 * jz      short loc_140B2B77C
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140B2B729
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r9d, edx
 * mov     [rsp+2298h+var_16F8], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r12d
 * add     r14d, 0FFFFFFFFh
 * jnz     short loc_140B2B724
 * mov     r13d, dword ptr [rsp+2298h+var_2230]
 * and     r13d, 7Fh
 * cmp     r13d, 8
 * jb      short loc_140B2B7A3
 * mov     eax, r13d
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     r13d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140B2B78D
 * test    r13d, r13d
 * jz      short loc_140B2B7BE
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r12
 * rol     rbx, cl
 * add     r13d, 0FFFFFFFFh
 * jnz     short loc_140B2B7A8
 * mov     [r10+18h], rbx
 * mov     [rsp+2298h+var_1918], rdi
 * mov     rax, [rsp+2298h+var_1918]
 * lea     r9, [rsp+2298h+var_1E48]
 * mov     ebx, 6
 * mov     [rsp+2298h+var_2248], rax
 * lea     r8, [rsp+2298h+var_1370]
 * mov     r14d, [rax+990h]
 * mov     rax, cs:off_140C020E8
 * lea     edx, [rbx+0Ah]
 * shr     r14d, 1Eh
 * lea     ecx, [rbx+1Fh]
 * not     r14d
 * and     r14d, r12d
 * add     r14d, ebx
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      short loc_140B2B820
 * add     r14d, dword ptr [rsp+2298h+var_1368]
 * jmp     short loc_140B2B82A
 * xor     eax, eax
 * mov     [rsp+2298h+var_1368], rax
 * mov     eax, dword ptr [rsp+2298h+var_1F00]
 * and     eax, ebx
 * mov     dword ptr [rsp+2298h+Src], eax
 * jnz     short loc_140B2B860
 * mov     rax, cs:PspPicoProviderRanges
 * test    rax, rax
 * jz      short loc_140B2B849
 * add     r14d, [rax+8]
 * mov     rax, cs:$$27
 * test    rax, rax
 * jz      short loc_140B2B859
 * add     r14d, [rax+8]
 * add     r14d, dword ptr cs:qword_140C06548
 * rdtsc
 * shl     rdx, 20h
 * mov     rdi, 7010008004002001h
 * or      rax, rdx
 * mov     r15d, 5
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_16F0], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * cmp     ecx, r15d
 * ja      loc_140B2B971
 * jz      loc_140B2B957
 * test    ecx, ecx
 * jz      short loc_140B2B93D
 * sub     ecx, 1
 * jz      short loc_140B2B924
 * sub     ecx, 1
 * jz      short loc_140B2B90A
 * cmp     ecx, 1
 * jz      short loc_140B2B8ED
 * mov     [rsp+2298h+var_1DA8], 67076494h
 * mov     edi, [rsp+2298h+var_1DA8]
 * rol     edi, 4
 * jmp     loc_140B2BA87
 * mov     [rsp+2298h+var_1E40], 0A8223938h
 * mov     edi, [rsp+2298h+var_1E40]
 * xor     edi, 3
 * ror     edi, 0Fh
 * jmp     loc_140B2BA87
 * mov     [rsp+2298h+var_1E3C], 85B5910Dh
 * mov     edi, [rsp+2298h+var_1E3C]
 * ror     edi, 2
 * jmp     loc_140B2BA87
 * mov     [rsp+2298h+var_1E38], 0B2AD31A1h
 * mov     edi, [rsp+2298h+var_1E38]
 * rol     edi, 1
 * jmp     loc_140B2BA87
 * mov     [rsp+2298h+var_1E34], 0D098D0D8h
 * mov     edi, [rsp+2298h+var_1E34]
 * ror     edi, 6
 * jmp     loc_140B2BA87
 * mov     [rsp+2298h+var_1E30], 288C49EDh
 * mov     edi, [rsp+2298h+var_1E30]
 * ror     edi, 5
 * jmp     loc_140B2BA87
 * sub     ecx, ebx
 * jz      loc_140B2BA70
 * sub     ecx, 1
 * jz      loc_140B2BA59
 * sub     ecx, 1
 * jz      loc_140B2BA42
 * cmp     ecx, 1
 * jz      loc_140B2BA28
 * rdtsc
 * shl     rdx, 20h
 * mov     r8d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * mov     [rsp+2298h+var_16E8], rdx
 * xor     edi, eax
 * mov     eax, r8d
 * mul     edi
 * mov     ecx, edi
 * shr     edi, 5
 * shr     edx, 3
 * mov     ebx, edi
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ecx, 61h ; 'a'
 * shr     edi, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, edi
 * shr     edi, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ecx, 61h ; 'a'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, 6
 * shl     ecx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ecx
 * jmp     short loc_140B2BA87
 * mov     [rsp+2298h+var_1E2C], 0B0869E85h
 * mov     edi, [rsp+2298h+var_1E2C]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140B2BA87
 * mov     [rsp+2298h+var_1E28], 64664142h
 * mov     edi, [rsp+2298h+var_1E28]
 * ror     edi, 8
 * jmp     short loc_140B2BA87
 * mov     [rsp+2298h+var_1E24], 82C6A6D8h
 * mov     edi, [rsp+2298h+var_1E24]
 * rol     edi, 7
 * jmp     short loc_140B2BA87
 * mov     [rsp+2298h+var_1E20], 4E574672h
 * mov     edi, [rsp+2298h+var_1E20]
 * xor     edi, ebx
 * ror     edi, 18h
 * lea     rdx, ds:0[r14*8]; NumberOfBytes
 * mov     r8d, edi; Tag
 * mov     ecx, 40h ; '@'; Flags
 * call    ExAllocatePool2
 * mov     [rsp+2298h+var_2210], rax
 * mov     r13, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * rdtsc
 * shl     rdx, 20h
 * mov     rdi, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_16E0], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * cmp     ecx, r15d
 * ja      loc_140B2BBBB
 * jz      loc_140B2BBA1
 * test    ecx, ecx
 * jz      short loc_140B2BB87
 * sub     ecx, 1
 * jz      short loc_140B2BB6E
 * sub     ecx, 1
 * jz      short loc_140B2BB54
 * cmp     ecx, 1
 * jz      short loc_140B2BB37
 * mov     [rsp+2298h+var_1E1C], 67076494h
 * mov     edi, [rsp+2298h+var_1E1C]
 * rol     edi, 4
 * jmp     loc_140B2BCCC
 * mov     [rsp+2298h+var_1E18], 0A8223938h
 * mov     edi, [rsp+2298h+var_1E18]
 * xor     edi, 3
 * ror     edi, 0Fh
 * jmp     loc_140B2BCCC
 * mov     [rsp+2298h+var_1E14], 85B5910Dh
 * mov     edi, [rsp+2298h+var_1E14]
 * ror     edi, 2
 * jmp     loc_140B2BCCC
 * mov     [rsp+2298h+var_1E10], 0B2AD31A1h
 * mov     edi, [rsp+2298h+var_1E10]
 * rol     edi, 1
 * jmp     loc_140B2BCCC
 * mov     [rsp+2298h+var_1E0C], 0D098D0D8h
 * mov     edi, [rsp+2298h+var_1E0C]
 * ror     edi, 6
 * jmp     loc_140B2BCCC
 * mov     [rsp+2298h+var_1E08], 288C49EDh
 * mov     edi, [rsp+2298h+var_1E08]
 * ror     edi, 5
 * jmp     loc_140B2BCCC
 * sub     ecx, ebx
 * jz      loc_140B2BCB5
 * sub     ecx, 1
 * jz      loc_140B2BC9E
 * sub     ecx, 1
 * jz      loc_140B2BC87
 * cmp     ecx, 1
 * jz      loc_140B2BC6D
 * rdtsc
 * shl     rdx, 20h
 * mov     r8d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * mov     [rsp+2298h+var_16D8], rdx
 * xor     edi, eax
 * mov     eax, r8d
 * mul     edi
 * mov     ecx, edi
 * shr     edi, 5
 * shr     edx, 3
 * mov     ebx, edi
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ecx, 61h ; 'a'
 * shr     edi, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, edi
 * shr     edi, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ecx
 * jmp     short loc_140B2BCCC
 * mov     [rsp+2298h+var_1E04], 0B0869E85h
 * mov     edi, [rsp+2298h+var_1E04]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140B2BCCC
 * mov     [rsp+2298h+var_1E00], 64664142h
 * mov     edi, [rsp+2298h+var_1E00]
 * ror     edi, 8
 * jmp     short loc_140B2BCCC
 * mov     [rsp+2298h+var_1DFC], 82C6A6D8h
 * mov     edi, [rsp+2298h+var_1DFC]
 * rol     edi, 7
 * jmp     short loc_140B2BCCC
 * mov     [rsp+2298h+var_1DF8], 4E574672h
 * mov     edi, [rsp+2298h+var_1DF8]
 * xor     edi, ebx
 * ror     edi, 18h
 * lea     rdx, ds:0[r14*4]; NumberOfBytes
 * mov     r8d, edi; Tag
 * mov     ecx, 40h ; '@'; Flags
 * call    ExAllocatePool2
 * mov     [rsp+2298h+BugCheckParameter4], rax
 * mov     r15, rax
 * test    rax, rax
 * jnz     short loc_140B2BCFE
 * mov     rcx, r13; P
 * call    ExFreePool
 * jmp     loc_140B20B13
 * mov     ecx, cs:dword_140D815C8
 * mov     r10, 88000000000h
 * mov     eax, ecx
 * mov     r11d, 1000h
 * sub     rax, r10
 * mov     ebx, r12d
 * mov     [r13+0], rax
 * mov     eax, r11d
 * sub     eax, ecx
 * mov     [r15], eax
 * mov     eax, dword ptr [rsp+2298h+var_1F00]
 * and     eax, 2
 * mov     dword ptr [rsp+2298h+var_2230], eax
 * jnz     short loc_140B2BD50
 * lea     rax, InitSafeBootMode
 * mov     ebx, 2
 * mov     [r13+8], rax
 * mov     dword ptr [r15+4], 4
 * mov     r9d, dword ptr [rsp+2298h+Src]
 * lea     rcx, RtlpUnwindHistoryTable
 * mov     eax, ebx
 * add     ebx, r12d
 * mov     [r13+rax*8+0], rcx
 * lea     rcx, xmmword_140E00030
 * mov     dword ptr [r15+rax*4], 0D8h
 * xor     eax, eax
 * mov     [r13+rbx*8+0], rcx
 * mov     dword ptr [r15+rbx*4], 18h
 * add     ebx, r12d
 * mov     dword ptr [rsp+2298h+var_2238], ebx
 * test    r9d, r9d
 * jnz     loc_140B2C007
 * lea     rdx, [rsp+2298h+var_16D0]
 * lea     rcx, [rsp+2298h+var_16C8]
 * call    MmQueryApiSetSchema
 * mov     rax, [rsp+2298h+var_16C8]
 * mov     r10, 88000000000h
 * mov     r9d, dword ptr [rsp+2298h+Src]
 * mov     r11d, 1000h
 * mov     [r13+rbx*8+0], rax
 * mov     dword ptr [r15+rbx*4], 8
 * add     ebx, r12d
 * mov     rax, [rsp+2298h+var_16D0]
 * mov     [r13+rbx*8+0], rax
 * mov     rax, [rsp+2298h+var_2248]
 * mov     dword ptr [r15+rbx*4], 8
 * add     ebx, r12d
 * mov     dword ptr [rsp+2298h+var_2238], ebx
 * mov     eax, [rax+990h]
 * bt      eax, 1Eh
 * jb      short loc_140B2BE28
 * mov     rax, [rsp+2298h+var_16C8]
 * mov     rcx, [rax]
 * mov     [r13+rbx*8+0], rcx
 * mov     rax, [rsp+2298h+var_16D0]
 * mov     ecx, [rax]
 * mov     [r15+rbx*4], ecx
 * add     ebx, r12d
 * mov     dword ptr [rsp+2298h+var_2238], ebx
 * xor     eax, eax
 * mov     r8d, eax
 * cmp     [rsp+2298h+var_1368], rax
 * jbe     short loc_140B2BE75
 * mov     rdi, rax
 * mov     rax, [rsp+2298h+var_1370]
 * add     rdi, rdi
 * add     r8d, r12d
 * mov     rcx, [rax+rdi*8]
 * mov     [r13+rbx*8+0], rcx
 * mov     rax, [rsp+2298h+var_1370]
 * mov     ecx, [rax+rdi*8+8]
 * mov     [r15+rbx*4], ecx
 * add     ebx, r12d
 * mov     edi, r8d
 * cmp     rdi, [rsp+2298h+var_1368]
 * jb      short loc_140B2BE3A
 * mov     dword ptr [rsp+2298h+var_2238], ebx
 * test    r9d, r9d
 * jnz     loc_140B2BF6F
 * mov     rax, cs:PspPicoProviderRanges
 * xor     r9d, r9d
 * test    rax, rax
 * jz      short loc_140B2BED4
 * mov     r8d, r9d
 * cmp     [rax+8], r9
 * jbe     short loc_140B2BED4
 * mov     edi, r9d
 * mov     rax, [rax]
 * add     rdi, rdi
 * add     r8d, r12d
 * mov     rcx, [rax+rdi*8]
 * mov     [r13+rbx*8+0], rcx
 * mov     rax, cs:PspPicoProviderRanges
 * mov     rcx, [rax]
 * mov     eax, [rcx+rdi*8+8]
 * mov     [r15+rbx*4], eax
 * add     ebx, r12d
 * mov     rax, cs:PspPicoProviderRanges
 * mov     edi, r8d
 * cmp     rdi, [rax+8]
 * jb      short loc_140B2BE99
 * mov     dword ptr [rsp+2298h+var_2238], ebx
 * mov     rax, cs:$$27
 * test    rax, rax
 * jz      short loc_140B2BF27
 * mov     r8d, r9d
 * cmp     [rax+8], r9
 * jbe     short loc_140B2BF27
 * mov     rdi, r9
 * mov     rax, [rax]
 * add     rdi, rdi
 * add     r8d, r12d
 * mov     rcx, [rax+rdi*8]
 * mov     [r13+rbx*8+0], rcx
 * mov     rax, cs:$$27
 * mov     rcx, [rax]
 * mov     eax, [rcx+rdi*8+8]
 * mov     [r15+rbx*4], eax
 * add     ebx, r12d
 * mov     rax, cs:$$27
 * mov     edi, r8d
 * cmp     rdi, [rax+8]
 * jb      short loc_140B2BEEC
 * mov     dword ptr [rsp+2298h+var_2238], ebx
 * xor     eax, eax
 * cmp     cs:qword_140C06548, rax
 * mov     r8d, eax
 * jbe     short loc_140B2BF6F
 * mov     edi, eax
 * mov     rax, cs:PspKernelRanges
 * add     rdi, rdi
 * add     r8d, r12d
 * mov     rcx, [rax+rdi*8]
 * mov     [r13+rbx*8+0], rcx
 * mov     rax, cs:PspKernelRanges
 * mov     ecx, [rax+rdi*8+8]
 * mov     [r15+rbx*4], ecx
 * add     ebx, r12d
 * mov     edi, r8d
 * cmp     rdi, cs:qword_140C06548
 * jb      short loc_140B2BF37
 * mov     dword ptr [rsp+2298h+var_2238], ebx
 * mov     rax, [rsp+2298h+var_1918]
 * mov     ecx, [rax+95Ch]
 * mov     eax, 0BC2A27DBh
 * xor     rcx, rax
 * sub     rcx, r10
 * mov     al, [rcx]
 * mov     r14, [rsp+2298h+var_1918]
 * test    al, 2
 * jz      short loc_140B2BF9D
 * add     [r14+7E4h], r11d
 * mov     r10d, [r14+838h]
 * mov     r9d, 20h ; ' '
 * mov     r12d, [r14+7E4h]
 * cmp     r10d, 7
 * mov     r8d, [r14+924h]
 * mov     dword ptr [rsp+2298h+NtHeaders], r10d
 * lea     eax, [r9-20h]
 * cmovnz  r9d, eax
 * lea     eax, [rbx+rbx*2]
 * shl     eax, 4
 * add     eax, r12d
 * mov     dword ptr [rsp+2298h+var_21F8], r9d
 * cmp     eax, [r14+0A1Ch]
 * jbe     loc_140B2C0EA
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140B13020
 * mov     rdi, rax
 * mov     [rsp+2298h+var_2220], rax
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     short loc_140B2C01C
 * mov     edi, eax
 * jmp     loc_140B2C316
 * mov     [rsp+2298h+var_16C8], rax
 * mov     [rsp+2298h+var_16D0], rax
 * jmp     loc_140B2BE2A
 * mov     rax, [rsp+2298h+var_2248]
 * mov     ecx, [rax+990h]
 * test    cl, 4
 * jnz     loc_140B2C0D4
 * mov     eax, [r14+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [r14+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+924h]
 * cmp     eax, 8
 * jb      short loc_140B2C06D
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [r14], r11
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140B2C05D
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2C07E
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2C073
 * mov     r14d, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2C0BE
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B2C0B5
 * test    edx, edx
 * jz      short loc_140B2C0B5
 * mov     rax, [rdi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2C0CD
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B2C0C5
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], r14d
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * mov     r9d, dword ptr [rsp+2298h+var_21F8]
 * mov     r10d, dword ptr [rsp+2298h+NtHeaders]
 * jmp     short loc_140B2C0F9
 * mov     rdi, r14
 * mov     [rsp+2298h+var_2220], r14
 * mov     [r14+7E4h], eax
 * add     [rdi+80Ch], ebx
 * lea     r14, [rdi+r12]
 * xor     r8d, r8d
 * mov     rax, r14
 * mov     [rsp+2298h+var_2248], rax
 * lea     r11d, [r8+1]
 * test    ebx, ebx
 * jz      loc_140B2C2FE
 * mov     eax, ebx
 * mov     rsi, r13
 * mov     [rsp+2298h+var_21E0], rax
 * mov     rbx, r15
 * mov     [rsp+2298h+var_2200], r15
 * mov     r12d, [rbx]
 * mov     ecx, 30h ; '0'
 * mov     r15, [rsi]
 * mov     rax, r14
 * mov     dword ptr [rsp+2298h+var_21E8], r12d
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r11
 * jnz     short loc_140B2C14B
 * test    ecx, ecx
 * jz      short loc_140B2C169
 * mov     [rax], r8b
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2C15E
 * mov     [r14], r9d
 * mov     [r14+8], r15
 * cmp     r10d, 7
 * jnz     short loc_140B2C18D
 * test    r12d, r12d
 * jz      short loc_140B2C18D
 * lea     r9, [r14+18h]
 * mov     r8d, r12d
 * mov     rdx, r15
 * mov     rcx, rdi
 * call    sub_1403F4CBC
 * mov     [r14+10h], r12d
 * lea     rcx, [r15+r12]
 * add     [rdi+828h], r12d
 * mov     r9, r15
 * mov     r10d, [rdi+814h]
 * mov     rax, r15
 * mov     r13, [rdi+818h]
 * cmp     r15, rcx
 * jnb     short loc_140B2C1C1
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2C1B5
 * mov     r11d, r12d
 * mov     r8, r13
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140B2C247
 * mov     ebx, 1
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, rbx
 * jnz     short loc_140B2C1E4
 * mov     rcx, r9
 * sub     rcx, r15
 * xor     rcx, r13
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     r10d, edx
 * mov     [rsp+2298h+var_16C0], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, ebx
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140B2C1DF
 * mov     rdi, [rsp+2298h+var_2220]
 * mov     r12d, dword ptr [rsp+2298h+var_21E8]
 * mov     rbx, [rsp+2298h+var_2200]
 * mov     edx, r12d
 * mov     r11d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B2C273
 * mov     eax, edx
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140B2C25E
 * test    edx, edx
 * jz      short loc_140B2C28C
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     r8, rax
 * add     r9, r11
 * rol     r8, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B2C277
 * mov     rax, r8
 * shr     rax, 1Fh
 * xor     ecx, ecx
 * jmp     short loc_140B2C29E
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2C297
 * mov     r9d, dword ptr [rsp+2298h+var_21F8]
 * btr     r8d, 1Fh
 * mov     r10d, dword ptr [rsp+2298h+NtHeaders]
 * add     rbx, 4
 * mov     [r14+14h], r8d
 * add     rsi, 8
 * add     [rdi+828h], r12d
 * add     r14, 30h ; '0'
 * sub     [rsp+2298h+var_21E0], r11
 * mov     r8, rcx
 * mov     [rsp+2298h+var_2200], rbx
 * jnz     loc_140B2C132
 * mov     ebx, dword ptr [rsp+2298h+var_2238]
 * mov     r15, [rsp+2298h+BugCheckParameter4]
 * mov     r13, [rsp+2298h+var_2210]
 * mov     rax, [rsp+2298h+var_2248]
 * cmp     dword ptr [rsp+2298h+NtHeaders], 7
 * jnz     short loc_140B2C316
 * test    ebx, ebx
 * jz      short loc_140B2C316
 * or      [rax+28h], r11d
 * lea     rax, [rax+30h]
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140B2C309
 * mov     rcx, r15; P
 * mov     [rsp+2298h+var_1918], rdi
 * call    ExFreePool
 * mov     rcx, r13; P
 * call    ExFreePool
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140B20B13
 * test    dword ptr [rdi+990h], 40000000h
 * jz      loc_140B2C5FE
 * mov     rcx, [rsp+2298h+var_16C8]
 * test    rcx, rcx
 * jz      loc_140B2C5FE
 * mov     rax, [rsp+2298h+var_16D0]
 * mov     ebx, 20h ; ' '
 * mov     r9d, [rdi+838h]
 * cmp     r9d, 7
 * mov     r15d, [rdi+7E4h]
 * mov     r12, [rcx]
 * mov     r13d, [rax]
 * lea     eax, [rbx-20h]
 * mov     r8d, [rdi+924h]
 * cmovnz  ebx, eax
 * lea     eax, [r15+30h]
 * mov     dword ptr [rsp+2298h+var_2238], r9d
 * mov     dword ptr [rsp+2298h+NtHeaders], ebx
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B2C480
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B2C471
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     rbx, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B2C405
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rdi], r11
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140B2C3F5
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2C415
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2C40B
 * mov     edi, [r14+924h]
 * mov     [r14+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2C457
 * test    dword ptr [r14+990h], 10000000h
 * jnz     short loc_140B2C44E
 * test    edx, edx
 * jz      short loc_140B2C44E
 * mov     rax, [r14+228h]
 * lea     rcx, [rbx-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2C466
 * mov     rax, [r14+0F8h]
 * jmp     short loc_140B2C45E
 * mov     rax, [r14+368h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     ebx, dword ptr [rsp+2298h+NtHeaders]
 * mov     [r14+924h], edi
 * and     dword ptr [r14+990h], 0FFFFFFFBh
 * mov     r9d, dword ptr [rsp+2298h+var_2238]
 * jmp     short loc_140B2C489
 * mov     r14, rdi
 * mov     [rdi+7E4h], eax
 * add     r15, r14
 * mov     r11d, 1
 * add     [r14+80Ch], r11d
 * mov     rax, r15
 * mov     [rsp+2298h+var_2248], r15
 * xor     edi, edi
 * lea     ecx, [r11+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rdi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r11
 * jnz     short loc_140B2C4AA
 * test    ecx, ecx
 * jz      short loc_140B2C4C8
 * mov     [rax], dil
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2C4BD
 * mov     [r15], ebx
 * mov     [r15+8], r12
 * cmp     r9d, 7
 * jnz     short loc_140B2C4F2
 * test    r13d, r13d
 * jz      short loc_140B2C4F2
 * lea     r9, [r15+18h]
 * mov     r8d, r13d
 * mov     rdx, r12
 * mov     rcx, r14
 * call    sub_1403F4CBC
 * mov     r11d, 1
 * mov     [r15+10h], r13d
 * lea     rcx, [r12+r13]
 * add     [r14+828h], r13d
 * mov     rdi, r12
 * mov     r8d, [r14+814h]
 * mov     rax, r12
 * mov     r10, [r14+818h]
 * cmp     r12, rcx
 * jnb     short loc_140B2C526
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2C51A
 * mov     r9d, r13d
 * mov     rbx, r10
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140B2C596
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r11
 * jnz     short loc_140B2C544
 * mov     rcx, rdi
 * sub     rcx, r12
 * xor     rcx, r10
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * mov     [rsp+2298h+var_16B8], rdx
 * xor     edx, eax
 * xor     r8d, edx
 * and     r8d, 3Fh
 * cmovz   r8d, r11d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140B2C53F
 * mov     r15, [rsp+2298h+var_2248]
 * mov     edx, r13d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B2C5BC
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140B2C5A7
 * test    edx, edx
 * jz      short loc_140B2C5D4
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     rdi, r11
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B2C5C0
 * mov     rax, rbx
 * jmp     short loc_140B2C5DB
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2C5D9
 * btr     ebx, 1Fh
 * mov     [rsp+2298h+var_1918], r14
 * mov     [r15+14h], ebx
 * mov     rdi, r14
 * add     [r14+828h], r13d
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B2C609
 * jmp     short loc_140B2C607
 * sti
 * lea     rax, HvlpHypercallCodeVa
 * mov     [rsp+2298h+var_1360], 8
 * or      r13d, 0FFFFFFFFh
 * mov     [rsp+2298h+var_10B0], rax
 * xor     eax, eax
 * mov     dword ptr [rsp+2298h+var_2238], r13d
 * cmp     cs:HvlpHypercallCodeVa, rax
 * mov     r12d, 1
 * mov     ebx, r12d
 * jz      loc_140B2C739
 * cmp     dword ptr [rdi+838h], 7
 * jz      short loc_140B2C667
 * cmp     [rdi+990h], eax
 * jl      loc_140B2C75A
 * call    HvlIsHypercallOverlayLocked
 * test    al, al
 * jnz     loc_140B2C75A
 * mov     rax, cs:HvlpHypercallCodeVa
 * xor     ecx, ecx
 * mov     [rsp+2298h+var_10A8], rax
 * mov     eax, 40000000h
 * cpuid
 * mov     dword ptr [rsp+2298h+var_134C+4], ecx
 * mov     rcx, 666F736F7263694Dh
 * mov     dword ptr [rsp+2298h+var_134C], ebx
 * mov     [rsp+2298h+var_1350], eax
 * mov     [rsp+2298h+var_1344], edx
 * cmp     [rsp+2298h+var_134C], rcx
 * jnz     short loc_140B2C72D
 * cmp     edx, 76482074h
 * jnz     short loc_140B2C72D
 * mov     r8d, 40000002h
 * cmp     eax, r8d
 * jb      short loc_140B2C72D
 * xor     ecx, ecx
 * lea     eax, [r8-1]
 * cpuid
 * mov     [rsp+2298h+var_1350], eax
 * mov     dword ptr [rsp+2298h+var_134C], ebx
 * mov     dword ptr [rsp+2298h+var_134C+4], ecx
 * mov     [rsp+2298h+var_1344], edx
 * cmp     eax, 31237648h
 * jnz     short loc_140B2C72D
 * xor     ecx, ecx
 * mov     eax, r8d
 * cpuid
 * mov     [rsp+2298h+var_1350], eax
 * mov     eax, ebx
 * and     eax, 0FFFF0000h
 * mov     dword ptr [rsp+2298h+var_134C], ebx
 * mov     dword ptr [rsp+2298h+var_134C+4], ecx
 * mov     [rsp+2298h+var_1344], edx
 * cmp     eax, 60000h
 * jnz     short loc_140B2C72D
 * movzx   eax, bx
 * cmp     eax, r12d
 * jnz     short loc_140B2C72D
 * mov     eax, 4
 * jmp     short loc_140B2C732
 * mov     eax, 1000h
 * mov     dword ptr [rsp+2298h+var_2238], r12d
 * jmp     short loc_140B2C74E
 * lea     rax, HvlpInterruptCallback
 * mov     [rsp+2298h+var_10A8], rax
 * mov     eax, cs:dword_140D815F8
 * mov     ebx, 2
 * mov     [rsp+2298h+var_135C], eax
 * mov     r10d, [rdi+838h]
 * lea     rcx, HvlpVsmVtlCallVa
 * mov     r15d, [rdi+7E4h]
 * mov     r9d, 20h ; ' '
 * mov     r8d, [rdi+924h]
 * mov     eax, ebx
 * add     ebx, r12d
 * cmp     r10d, 7
 * mov     dword ptr [rsp+2298h+NtHeaders], ebx
 * mov     dword ptr [rsp+2298h+var_21F8], r10d
 * mov     [rsp+rax*8+2298h+var_10B0], rcx
 * mov     [rsp+rax*4+2298h+var_1360], 8
 * lea     eax, [r9-20h]
 * cmovnz  r9d, eax
 * lea     eax, [rbx+rbx*2]
 * shl     eax, 4
 * add     eax, r15d
 * mov     dword ptr [rsp+2298h+var_21E8], r9d
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B2C8B3
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * mov     [rsp+2298h+var_2248], rax
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B2C899
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     rbx, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B2C82D
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rdi], r11
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r12
 * jnz     short loc_140B2C81E
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2C83D
 * mov     [rdi], cl
 * add     rdi, r12
 * add     eax, r13d
 * jnz     short loc_140B2C833
 * mov     edi, [r14+924h]
 * mov     [r14+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2C87F
 * test    dword ptr [r14+990h], 10000000h
 * jnz     short loc_140B2C876
 * test    edx, edx
 * jz      short loc_140B2C876
 * mov     rax, [r14+228h]
 * lea     rcx, [rbx-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2C88E
 * mov     rax, [r14+0F8h]
 * jmp     short loc_140B2C886
 * mov     rax, [r14+368h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     ebx, dword ptr [rsp+2298h+NtHeaders]
 * mov     [r14+924h], edi
 * and     dword ptr [r14+990h], 0FFFFFFFBh
 * mov     r9d, dword ptr [rsp+2298h+var_21E8]
 * mov     r10d, dword ptr [rsp+2298h+var_21F8]
 * jmp     short loc_140B2C8C1
 * mov     r14, rdi
 * mov     [rsp+2298h+var_2248], rdi
 * mov     [rdi+7E4h], eax
 * add     [r14+80Ch], ebx
 * lea     r11, [rsp+2298h+var_10B0]
 * add     r15, r14
 * mov     eax, ebx
 * mov     [rsp+2298h+var_2210], r11
 * lea     rsi, [rsp+2298h+var_1360]
 * mov     [rsp+2298h+BugCheckParameter4], rax
 * xor     r8d, r8d
 * mov     [rsp+2298h+var_2220], r15
 * mov     r13d, [rsi]
 * mov     ecx, 30h ; '0'
 * mov     r12, [r11]
 * mov     rax, r15
 * mov     dword ptr [rsp+2298h+var_21C0], r13d
 * lea     edx, [rcx-2Ah]
 * lea     ebx, [rcx-2Fh]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140B2C911
 * test    ecx, ecx
 * jz      short loc_140B2C92F
 * mov     [rax], r8b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2C924
 * mov     [r15], r9d
 * mov     [r15+8], r12
 * cmp     r10d, 7
 * jnz     short loc_140B2C95B
 * test    r13d, r13d
 * jz      short loc_140B2C95B
 * lea     r9, [r15+18h]
 * mov     r8d, r13d
 * mov     rdx, r12
 * mov     rcx, r14
 * call    sub_1403F4CBC
 * mov     r11, [rsp+2298h+var_2210]
 * mov     [r15+10h], r13d
 * lea     rcx, [r12+r13]
 * add     [r14+828h], r13d
 * mov     rdi, r12
 * mov     r8d, [r14+814h]
 * mov     rax, r12
 * mov     r10, [r14+818h]
 * cmp     r12, rcx
 * jnb     short loc_140B2C98F
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2C983
 * mov     r9d, r13d
 * mov     rbx, r10
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140B2CA16
 * mov     r11d, 1
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r11
 * jnz     short loc_140B2C9B3
 * mov     rcx, rdi
 * sub     rcx, r12
 * xor     rcx, r10
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r8d, edx
 * mov     [rsp+2298h+var_16B0], rdx
 * xor     r8d, eax
 * and     r8d, 3Fh
 * cmovz   r8d, r11d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140B2C9AE
 * mov     r14, [rsp+2298h+var_2248]
 * mov     r13d, dword ptr [rsp+2298h+var_21C0]
 * mov     r11, [rsp+2298h+var_2210]
 * mov     edx, r13d
 * mov     r12d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B2CA42
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140B2CA2D
 * test    edx, edx
 * jz      short loc_140B2CA5A
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     rdi, r12
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B2CA46
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140B2CA6C
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2CA66
 * mov     r9d, dword ptr [rsp+2298h+var_21E8]
 * lea     edi, [rax+4]
 * mov     r10d, dword ptr [rsp+2298h+var_21F8]
 * btr     ebx, 1Fh
 * mov     [r15+14h], ebx
 * add     r11, 8
 * add     [r14+828h], r13d
 * add     r15, 30h ; '0'
 * add     rsi, rdi
 * mov     [rsp+2298h+var_2210], r11
 * sub     [rsp+2298h+BugCheckParameter4], r12
 * jnz     loc_140B2C8F5
 * mov     rdx, [rsp+2298h+var_2220]
 * cmp     r10d, 7
 * jnz     short loc_140B2CAD3
 * mov     ecx, dword ptr [rsp+2298h+NtHeaders]
 * mov     rax, rdx
 * or      [rax+28h], r12d
 * lea     rax, [rax+30h]
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2CAC6
 * mov     eax, dword ptr [rsp+2298h+var_2238]
 * cmp     eax, 0FFFFFFFFh
 * jz      short loc_140B2CAED
 * lea     rcx, [rax+rax*2]
 * add     rcx, rcx
 * cmp     dword ptr [rdx+rcx*8], 20h ; ' '
 * jnz     short loc_140B2CAED
 * or      [rdx+rcx*8+28h], edi
 * mov     [rsp+2298h+var_1918], r14
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B2CB02
 * jmp     short loc_140B2CB00
 * sti
 * cmp     dword ptr [rsp+2298h+var_2230], eax
 * jnz     loc_140B2D402
 * mov     eax, dword ptr [rsp+2298h+var_1F00]
 * mov     r8d, 7
 * and     eax, edi
 * mov     dword ptr [rsp+2298h+var_2230], eax
 * jnz     short loc_140B2CB2D
 * mov     r8d, cs:SeCiStateElementCount
 * add     r8d, 7
 * rdtsc
 * shl     rdx, 20h
 * mov     r13, 7010008004002001h
 * or      rax, rdx
 * mov     ebx, 5
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r13
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_16A8], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * cmp     ecx, ebx
 * ja      loc_140B2CC3C
 * jz      loc_140B2CC22
 * test    ecx, ecx
 * jz      short loc_140B2CC08
 * sub     ecx, 1
 * jz      short loc_140B2CBEF
 * sub     ecx, 1
 * jz      short loc_140B2CBD5
 * cmp     ecx, 1
 * jz      short loc_140B2CBB8
 * mov     [rsp+2298h+var_1DF4], 67076494h
 * mov     edi, [rsp+2298h+var_1DF4]
 * rol     edi, 4
 * jmp     loc_140B2CD54
 * mov     [rsp+2298h+var_1DF0], 0A8223938h
 * mov     edi, [rsp+2298h+var_1DF0]
 * xor     edi, 3
 * ror     edi, 0Fh
 * jmp     loc_140B2CD54
 * mov     [rsp+2298h+var_1DEC], 85B5910Dh
 * mov     edi, [rsp+2298h+var_1DEC]
 * ror     edi, 2
 * jmp     loc_140B2CD54
 * mov     [rsp+2298h+var_1DE8], 0B2AD31A1h
 * mov     edi, [rsp+2298h+var_1DE8]
 * rol     edi, 1
 * jmp     loc_140B2CD54
 * mov     [rsp+2298h+var_1DE4], 0D098D0D8h
 * mov     edi, [rsp+2298h+var_1DE4]
 * ror     edi, 6
 * jmp     loc_140B2CD54
 * mov     [rsp+2298h+var_1DE0], 288C49EDh
 * mov     edi, [rsp+2298h+var_1DE0]
 * ror     edi, 5
 * jmp     loc_140B2CD54
 * sub     ecx, 6
 * jz      loc_140B2CD3C
 * sub     ecx, 1
 * jz      loc_140B2CD25
 * sub     ecx, 1
 * jz      loc_140B2CD0E
 * cmp     ecx, 1
 * jz      loc_140B2CCF4
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r13
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * mov     [rsp+2298h+var_16A0], rdx
 * xor     edi, eax
 * mov     eax, r9d
 * mul     edi
 * mov     ecx, edi
 * shr     edi, 5
 * shr     edx, 3
 * mov     ebx, edi
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     edi
 * add     ecx, 61h ; 'a'
 * shr     edi, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     edi
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, edi
 * shr     edi, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     edi
 * add     ecx, 61h ; 'a'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, 5
 * shl     ecx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ecx
 * jmp     short loc_140B2CD54
 * mov     [rsp+2298h+var_1DDC], 0B0869E85h
 * mov     edi, [rsp+2298h+var_1DDC]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140B2CD54
 * mov     [rsp+2298h+var_1DD8], 64664142h
 * mov     edi, [rsp+2298h+var_1DD8]
 * ror     edi, 8
 * jmp     short loc_140B2CD54
 * mov     [rsp+2298h+var_1DD4], 82C6A6D8h
 * mov     edi, [rsp+2298h+var_1DD4]
 * rol     edi, 7
 * jmp     short loc_140B2CD54
 * mov     [rsp+2298h+var_1DD0], 4E574672h
 * mov     edi, [rsp+2298h+var_1DD0]
 * xor     edi, 6
 * ror     edi, 18h
 * mov     r15d, r8d
 * mov     ecx, 40h ; '@'; Flags
 * mov     r8d, edi; Tag
 * lea     rdx, ds:0[r15*8]; NumberOfBytes
 * call    ExAllocatePool2
 * mov     [rsp+2298h+var_2248], rax
 * mov     r12, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r13
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1698], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * cmp     ecx, ebx
 * ja      loc_140B2CE7D
 * jz      loc_140B2CE63
 * test    ecx, ecx
 * jz      short loc_140B2CE49
 * sub     ecx, 1
 * jz      short loc_140B2CE30
 * sub     ecx, 1
 * jz      short loc_140B2CE16
 * cmp     ecx, 1
 * jz      short loc_140B2CDF9
 * mov     [rsp+2298h+var_1DCC], 67076494h
 * mov     edi, [rsp+2298h+var_1DCC]
 * rol     edi, 4
 * jmp     loc_140B2CF90
 * mov     [rsp+2298h+var_1DC8], 0A8223938h
 * mov     edi, [rsp+2298h+var_1DC8]
 * xor     edi, 3
 * ror     edi, 0Fh
 * jmp     loc_140B2CF90
 * mov     [rsp+2298h+var_1DC4], 85B5910Dh
 * mov     edi, [rsp+2298h+var_1DC4]
 * ror     edi, 2
 * jmp     loc_140B2CF90
 * mov     [rsp+2298h+var_1DC0], 0B2AD31A1h
 * mov     edi, [rsp+2298h+var_1DC0]
 * rol     edi, 1
 * jmp     loc_140B2CF90
 * mov     [rsp+2298h+var_1DBC], 0D098D0D8h
 * mov     edi, [rsp+2298h+var_1DBC]
 * ror     edi, 6
 * jmp     loc_140B2CF90
 * mov     [rsp+2298h+var_1DB8], 288C49EDh
 * mov     edi, [rsp+2298h+var_1DB8]
 * ror     edi, 5
 * jmp     loc_140B2CF90
 * sub     ecx, 6
 * jz      loc_140B2CF78
 * sub     ecx, 1
 * jz      loc_140B2CF61
 * sub     ecx, 1
 * jz      loc_140B2CF4A
 * cmp     ecx, 1
 * jz      loc_140B2CF30
 * rdtsc
 * shl     rdx, 20h
 * mov     r8d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r13
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * mov     [rsp+2298h+var_1690], rdx
 * xor     edi, eax
 * mov     eax, r8d
 * mul     edi
 * mov     ecx, edi
 * shr     edi, 5
 * shr     edx, 3
 * mov     ebx, edi
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ecx, 61h ; 'a'
 * shr     edi, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, edi
 * shr     edi, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r8d
 * mul     edi
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ecx
 * jmp     short loc_140B2CF90
 * mov     [rsp+2298h+var_1DB4], 0B0869E85h
 * mov     edi, [rsp+2298h+var_1DB4]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140B2CF90
 * mov     [rsp+2298h+var_1DB0], 64664142h
 * mov     edi, [rsp+2298h+var_1DB0]
 * ror     edi, 8
 * jmp     short loc_140B2CF90
 * mov     [rsp+2298h+var_1DAC], 82C6A6D8h
 * mov     edi, [rsp+2298h+var_1DAC]
 * rol     edi, 7
 * jmp     short loc_140B2CF90
 * mov     [rsp+2298h+var_1D08], 4E574672h
 * mov     edi, [rsp+2298h+var_1D08]
 * xor     edi, 6
 * ror     edi, 18h
 * lea     rdx, ds:0[r15*4]; NumberOfBytes
 * mov     r8d, edi; Tag
 * mov     ecx, 40h ; '@'; Flags
 * call    ExAllocatePool2
 * mov     [rsp+2298h+var_2210], rax
 * mov     r13, rax
 * test    rax, rax
 * jnz     short loc_140B2CFBD
 * mov     rcx, r12
 * jmp     loc_140B2BCF4
 * lea     rax, SeCiCallbacks
 * mov     ecx, 4
 * mov     [r12], rax
 * mov     r15d, ecx
 * mov     eax, cs:dword_140D815D0
 * mov     [r13+0], eax
 * lea     rax, SeMsMinTCBList
 * mov     [r12+8], rax
 * mov     eax, cs:dword_140D81600
 * mov     [r13+4], eax
 * lea     rax, RtlProtectedAccess
 * mov     [r12+10h], rax
 * mov     eax, cs:dword_140D81608
 * mov     [r13+8], eax
 * lea     rax, SeProtectedMapping
 * mov     [r12+18h], rax
 * mov     eax, cs:dword_140D81610
 * mov     [r13+0Ch], eax
 * xor     eax, eax
 * cmp     dword ptr [rsp+2298h+var_2230], eax
 * jnz     loc_140B2D0A9
 * mov     rax, cs:SeSecureBootPolicyBlobHeader
 * lea     r8d, [rcx-3]
 * mov     [r12+20h], rax
 * lea     r15d, [rcx+3]
 * mov     eax, cs:SeSecureBootPolicyBlobHeaderSize
 * mov     [r13+10h], eax
 * lea     rax, SeILSigningPolicy
 * mov     [r12+28h], rax
 * lea     rax, SeCiDebugOptions
 * mov     [r13+14h], r8d
 * mov     [r12+30h], rax
 * xor     eax, eax
 * mov     [r13+18h], ecx
 * mov     edi, eax
 * cmp     cs:SeCiStateElementCount, eax
 * jbe     short loc_140B2D0A9
 * mov     rax, cs:SeCiStateElements
 * mov     edx, r15d
 * add     r15d, r8d
 * mov     ebx, edi
 * add     edi, r8d
 * add     rbx, rbx
 * mov     rcx, [rax+rbx*8]
 * mov     [r12+rdx*8], rcx
 * mov     rax, cs:SeCiStateElements
 * mov     ecx, [rax+rbx*8+8]
 * mov     [r13+rdx*4+0], ecx
 * cmp     edi, cs:SeCiStateElementCount
 * jb      short loc_140B2D072
 * xor     eax, eax
 * mov     r11d, [r14+838h]
 * mov     r9d, 20h ; ' '
 * mov     ebx, [r14+7E4h]
 * cmp     r11d, 7
 * mov     r8d, [r14+924h]
 * cmovnz  r9d, eax
 * mov     dword ptr [rsp+2298h+var_2230], r11d
 * lea     eax, [r15+r15*2]
 * mov     dword ptr [rsp+2298h+var_2238], r9d
 * shl     eax, 4
 * add     eax, ebx
 * mov     dword ptr [rsp+2298h+NtHeaders], ebx
 * cmp     eax, [r14+0A1Ch]
 * jbe     loc_140B2D1DF
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140B13020
 * mov     rdi, rax
 * mov     [rsp+2298h+BugCheckParameter4], rax
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     short loc_140B2D114
 * mov     r14d, eax
 * jmp     loc_140B2D3D8
 * mov     ecx, [r14+990h]
 * test    cl, 4
 * jnz     loc_140B2D1CC
 * mov     eax, [r14+7E4h]
 * and     ecx, 20000000h
 * mov     rbx, [r14+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+924h]
 * cmp     eax, 8
 * jb      short loc_140B2D161
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [r14], r11
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140B2D151
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2D172
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2D167
 * mov     r14d, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2D1B2
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B2D1A9
 * test    edx, edx
 * jz      short loc_140B2D1A9
 * mov     rax, [rdi+228h]
 * lea     rcx, [rbx-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2D1C1
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B2D1B9
 * mov     rax, [rdi+368h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     ebx, dword ptr [rsp+2298h+NtHeaders]
 * mov     [rdi+924h], r14d
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * mov     r9d, dword ptr [rsp+2298h+var_2238]
 * mov     r11d, dword ptr [rsp+2298h+var_2230]
 * jmp     short loc_140B2D1F1
 * mov     rdi, r14
 * mov     [rsp+2298h+BugCheckParameter4], r14
 * mov     [r14+7E4h], eax
 * add     [rdi+80Ch], r15d
 * mov     r14d, ebx
 * add     r14, rdi
 * test    r15d, r15d
 * jz      loc_140B2D3D5
 * mov     eax, r15d
 * mov     rsi, r12
 * mov     [rsp+2298h+var_2200], rax
 * mov     r10d, 1
 * mov     [rsp+2298h+var_2220], r13
 * xor     r8d, r8d
 * mov     r12d, [r13+0]
 * mov     ecx, 30h ; '0'
 * mov     r15, [rsi]
 * mov     rax, r14
 * mov     dword ptr [rsp+2298h+NtHeaders], r12d
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140B2D23A
 * test    ecx, ecx
 * jz      short loc_140B2D258
 * mov     [rax], r8b
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2D24D
 * mov     [r14], r9d
 * mov     [r14+8], r15
 * cmp     r11d, 7
 * jnz     short loc_140B2D27C
 * test    r12d, r12d
 * jz      short loc_140B2D27C
 * lea     r9, [r14+18h]
 * mov     r8d, r12d
 * mov     rdx, r15
 * mov     rcx, rdi
 * call    sub_1403F4CBC
 * mov     [r14+10h], r12d
 * lea     rcx, [r15+r12]
 * add     [rdi+828h], r12d
 * mov     r8, r15
 * mov     r9d, [rdi+814h]
 * mov     rax, r15
 * mov     r11, [rdi+818h]
 * cmp     r15, rcx
 * jnb     short loc_140B2D2B0
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2D2A4
 * mov     r10d, r12d
 * mov     rbx, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140B2D334
 * mov     r13d, 1
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140B2D2D4
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     r9d, edx
 * mov     [rsp+2298h+var_1688], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140B2D2CF
 * mov     rdi, [rsp+2298h+BugCheckParameter4]
 * mov     r12d, dword ptr [rsp+2298h+NtHeaders]
 * mov     r13, [rsp+2298h+var_2220]
 * mov     edx, r12d
 * mov     r10d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140B2D360
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140B2D34B
 * test    edx, edx
 * jz      short loc_140B2D379
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r10
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B2D364
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140B2D38B
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2D385
 * mov     r9d, dword ptr [rsp+2298h+var_2238]
 * btr     ebx, 1Fh
 * mov     r11d, dword ptr [rsp+2298h+var_2230]
 * add     r13, 4
 * mov     [r14+14h], ebx
 * add     rsi, 8
 * add     [rdi+828h], r12d
 * add     r14, 30h ; '0'
 * sub     [rsp+2298h+var_2200], r10
 * mov     [rsp+2298h+var_2220], r13
 * jnz     loc_140B2D223
 * mov     r13, [rsp+2298h+var_2210]
 * mov     r12, [rsp+2298h+var_2248]
 * mov     r14, rdi
 * mov     rcx, r13; P
 * call    ExFreePool
 * mov     rcx, r12; P
 * call    ExFreePool
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140B20B13
 * mov     [rsp+2298h+var_1918], r14
 * lea     edi, [rax+4]
 * lea     r12d, [rax+1]
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B2D40D
 * jmp     short loc_140B2D40B
 * sti
 * cmp     dword ptr [rsp+2298h+Src], eax
 * jnz     loc_140B2D713
 * call    SeMinTcbLowering
 * test    eax, eax
 * jnz     loc_140B2D711
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B2D432
 * jmp     short loc_140B2D430
 * sti
 * mov     r15d, [r14+7E4h]
 * mov     r8d, [r14+924h]
 * lea     eax, [r15+30h]
 * cmp     eax, [r14+0A1Ch]
 * jbe     loc_140B2D524
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140B13020
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [r14+990h]
 * test    dil, cl
 * jnz     loc_140B2D51B
 * mov     eax, [r14+7E4h]
 * and     ecx, 20000000h
 * mov     rdi, [r14+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+924h]
 * cmp     eax, 8
 * jb      short loc_140B2D4B4
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [r14], r11
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, r12
 * jnz     short loc_140B2D4A5
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2D4C5
 * mov     [r14], cl
 * add     r14, r12
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2D4BA
 * mov     r14d, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2D505
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B2D4FC
 * test    edx, edx
 * jz      short loc_140B2D4FC
 * mov     rax, [rbx+228h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2D514
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B2D50C
 * mov     rax, [rbx+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], r14d
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B2D52E
 * mov     rbx, r14
 * mov     [r14+7E4h], eax
 * add     [rbx+80Ch], r12d
 * lea     rdx, [rbx+r15]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * mov     r13d, 0FFFFFFF8h
 * xor     r8d, r8d
 * lea     edi, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, r13d
 * add     rax, 8
 * sub     rdi, r12
 * jnz     short loc_140B2D54D
 * test    ecx, ecx
 * jz      short loc_140B2D56B
 * mov     [rax], r8b
 * add     rax, r12
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2D560
 * xor     eax, eax
 * mov     dword ptr [rdx], 1Fh
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rbx+818h]
 * mov     rax, rcx
 * jmp     short loc_140B2D588
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2D586
 * btr     ecx, 1Fh
 * mov     [rsp+2298h+var_1918], rbx
 * mov     [rdx+14h], ecx
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B2D5AB
 * jmp     short loc_140B2D5A9
 * sti
 * mov     r15d, [rbx+7E4h]
 * mov     r8d, [rbx+924h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B2D69B
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B2D691
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     rdi, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B2D629
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rbx], r11
 * add     eax, r13d
 * add     rbx, 8
 * sub     rcx, r12
 * jnz     short loc_140B2D61A
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2D639
 * mov     [rbx], cl
 * add     rbx, r12
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2D62F
 * mov     ebx, [r14+924h]
 * mov     [r14+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2D67B
 * test    dword ptr [r14+990h], 10000000h
 * jnz     short loc_140B2D672
 * test    edx, edx
 * jz      short loc_140B2D672
 * mov     rax, [r14+228h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2D68A
 * mov     rax, [r14+0F8h]
 * jmp     short loc_140B2D682
 * mov     rax, [r14+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     [r14+924h], ebx
 * and     dword ptr [r14+990h], 0FFFFFFFBh
 * jmp     short loc_140B2D6A4
 * mov     r14, rbx
 * mov     [rbx+7E4h], eax
 * add     [r14+80Ch], r12d
 * lea     rdx, [r14+r15]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * xor     edi, edi
 * lea     ebx, [rcx-2Ah]
 * mov     [rax], rdi
 * add     ecx, r13d
 * add     rax, 8
 * sub     rbx, r12
 * jnz     short loc_140B2D6BC
 * test    ecx, ecx
 * jz      short loc_140B2D6DA
 * mov     [rax], dil
 * add     rax, r12
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2D6CF
 * xor     eax, eax
 * mov     dword ptr [rdx], 25h ; '%'
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [r14+818h]
 * mov     rax, rcx
 * jmp     short loc_140B2D6F7
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2D6F5
 * btr     ecx, 1Fh
 * mov     [rsp+2298h+var_1918], r14
 * mov     [rdx+14h], ecx
 * jmp     short loc_140B2D719
 * xor     eax, eax
 * mov     r13d, 0FFFFFFF8h
 * cmp     [r14+990h], eax
 * jge     loc_140B2D8AD
 * mov     eax, [r14+994h]
 * test    al, 40h
 * jz      loc_140B2D8AD
 * cli
 * xor     eax, eax
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B2D742
 * jmp     short loc_140B2D740
 * sti
 * mov     r15d, [r14+7E4h]
 * mov     r8d, [r14+924h]
 * lea     eax, [r15+30h]
 * cmp     eax, [r14+0A1Ch]
 * jbe     loc_140B2D834
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140B13020
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [r14+990h]
 * test    cl, 4
 * jnz     loc_140B2D82B
 * mov     eax, [r14+7E4h]
 * and     ecx, 20000000h
 * mov     rdi, [r14+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+924h]
 * cmp     eax, 8
 * jb      short loc_140B2D7C4
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [r14], r11
 * add     eax, r13d
 * add     r14, 8
 * sub     rcx, r12
 * jnz     short loc_140B2D7B5
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2D7D5
 * mov     [r14], cl
 * add     r14, r12
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2D7CA
 * mov     r14d, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2D815
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B2D80C
 * test    edx, edx
 * jz      short loc_140B2D80C
 * mov     rax, [rbx+228h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2D824
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B2D81C
 * mov     rax, [rbx+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], r14d
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B2D83E
 * mov     rbx, r14
 * mov     [r14+7E4h], eax
 * add     [rbx+80Ch], r12d
 * lea     rdx, [rbx+r15]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * xor     r8d, r8d
 * lea     edi, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, r13d
 * add     rax, 8
 * sub     rdi, r12
 * jnz     short loc_140B2D857
 * test    ecx, ecx
 * jz      short loc_140B2D875
 * mov     [rax], r8b
 * add     rax, r12
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2D86A
 * xor     eax, eax
 * mov     dword ptr [rdx], 31h ; '1'
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rbx+818h]
 * mov     rax, rcx
 * jmp     short loc_140B2D892
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2D890
 * btr     ecx, 1Fh
 * mov     [rsp+2298h+var_1918], rbx
 * mov     [rdx+14h], ecx
 * mov     r14, rbx
 * mov     r13d, [r14+838h]
 * lea     rax, KiIsrThunkShadow
 * mov     r15d, [r14+7E4h]
 * lea     r10, KxUnexpectedInterrupt0
 * mov     r8d, [r14+924h]
 * xor     ecx, ecx
 * cmp     cs:KiKvaShadow, cl
 * cmovnz  r10, rax
 * cmp     r13d, 7
 * mov     eax, ecx
 * mov     [rsp+2298h+var_2248], r10
 * lea     r12d, [rcx+20h]
 * cmovnz  r12d, eax
 * lea     eax, [r15+30h]
 * cmp     eax, [r14+0A1Ch]
 * jbe     loc_140B2D9E4
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140B13020
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     short loc_140B2D922
 * mov     rdi, rax
 * mov     r13d, 1
 * jmp     loc_140B3006D
 * mov     ecx, [r14+990h]
 * test    cl, 4
 * jnz     loc_140B2D9D6
 * mov     eax, [r14+7E4h]
 * and     ecx, 20000000h
 * mov     rbx, [r14+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+924h]
 * cmp     eax, 8
 * jb      short loc_140B2D96F
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [r14], r11
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140B2D95F
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2D980
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2D975
 * mov     r14d, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2D9C0
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B2D9B7
 * test    edx, edx
 * jz      short loc_140B2D9B7
 * mov     rax, [rdi+228h]
 * lea     rcx, [rbx-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2D9CF
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B2D9C7
 * mov     rax, [rdi+368h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], r14d
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * mov     r10, [rsp+2298h+var_2248]
 * jmp     short loc_140B2D9EE
 * mov     rdi, r14
 * mov     [r14+7E4h], eax
 * mov     ebx, 1
 * lea     r14, [rdi+r15]
 * add     [rdi+80Ch], ebx
 * mov     rax, r14
 * mov     [rsp+2298h+var_2210], r14
 * xor     r8d, r8d
 * lea     ecx, [rbx+2Fh]
 * lea     edx, [rbx+5]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140B2DA11
 * test    ecx, ecx
 * jz      short loc_140B2DA2F
 * mov     [rax], r8b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2DA24
 * mov     [r14], r12d
 * mov     r12d, 800h
 * mov     [r14+8], r10
 * cmp     r13d, 7
 * jnz     short loc_140B2DA59
 * lea     r9, [r14+18h]
 * mov     r8d, r12d
 * mov     rdx, r10
 * mov     rcx, rdi
 * call    sub_1403F4CBC
 * mov     r10, [rsp+2298h+var_2248]
 * mov     [r14+10h], r12d
 * lea     rcx, [r10+800h]
 * add     [rdi+828h], r12d
 * mov     r9, r10
 * mov     r8d, [rdi+814h]
 * mov     rax, r10
 * mov     r11, [rdi+818h]
 * cmp     r10, rcx
 * jnb     short loc_140B2DA90
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2DA84
 * mov     r15, [rsp+2298h+var_2248]
 * mov     r10d, 10h
 * mov     rbx, r11
 * mov     r14, 7010008004002001h
 * lea     r13d, [r10-0Fh]
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140B2DAB1
 * mov     rcx, r9
 * sub     rcx, r15
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * xor     r8d, edx
 * mov     [rsp+2298h+var_1680], rdx
 * xor     r8d, eax
 * and     r8d, 3Fh
 * cmovz   r8d, r13d
 * or      edx, 0FFFFFFFFh
 * add     r10d, edx
 * jnz     short loc_140B2DAAC
 * mov     r14, [rsp+2298h+var_2210]
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     ecx, ecx
 * jmp     short loc_140B2DB1A
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2DB14
 * btr     ebx, 1Fh
 * mov     [r14+14h], ebx
 * add     [rdi+828h], r12d
 * mov     rax, cs:qword_140D81090
 * mov     [rdi+0A10h], rax
 * mov     [rdi+8F0h], edx
 * test    dword ptr [rdi+990h], 10000h
 * jnz     loc_140B3006B
 * call    KeGetPrcb
 * mov     r8, rax
 * lea     rcx, [rsp+2298h+var_D80]
 * xor     eax, eax
 * mov     edx, 0Bh
 * or      qword ptr [rcx-8], 0FFFFFFFFFFFFFFFFh
 * mov     [rcx], rax
 * lea     rcx, [rcx+18h]
 * sub     rdx, r13
 * jnz     short loc_140B2DB69
 * xor     ecx, ecx
 * mov     [rsp+2298h+var_D78], 0C0000082h
 * mov     eax, 80000001h
 * mov     [rsp+2298h+var_D60], 0C0000081h
 * cpuid
 * mov     [rsp+2298h+var_1334], edx
 * shr     edx, 1Bh
 * and     edx, r13d
 * mov     [rsp+2298h+var_1340], eax
 * mov     eax, [rsp+2298h+var_CA0]
 * mov     [rsp+2298h+var_1338], ecx
 * mov     ecx, 0C0000103h
 * cmovnz  eax, ecx
 * mov     [rsp+2298h+var_D48], 0C0000083h
 * mov     rcx, [rdi+670h]
 * add     edx, 9
 * mov     [rsp+2298h+var_CA0], eax
 * mov     al, [rdi+678h]
 * mov     [rsp+2298h+var_D30], 1Bh
 * mov     [rsp+2298h+var_D18], 174h
 * mov     [rsp+2298h+var_D00], 175h
 * mov     [rsp+2298h+var_CE8], 176h
 * mov     [rsp+2298h+var_CD0], 0C0000084h
 * mov     [rsp+2298h+var_CB8], 0C0000080h
 * mov     [rsp+2298h+var_CC8], 0FFFFFFFFFFFFEFFFh
 * mov     [rsp+2298h+var_133C], ebx
 * mov     dword ptr [rsp+2298h+Src], edx
 * cmp     [r8+rcx], al
 * jnz     short loc_140B2DC6B
 * lea     rcx, [rdx+rdx*2]
 * mov     rax, 400440000h
 * inc     edx
 * mov     [rsp+rcx*8+2298h+var_D78], 1A0h
 * mov     [rsp+rcx*8+2298h+var_D88], rax
 * mov     dword ptr [rsp+2298h+Src], edx
 * mov     eax, cs:KeNumberProcessors_0
 * xor     edx, edx
 * mov     dword ptr [rsp+2298h+var_2230], edx
 * mov     ecx, edx
 * test    eax, eax
 * jz      loc_140B3006B
 * mov     rax, [rsp+2298h+var_1678]
 * mov     [rsp+2298h+var_2248], rax
 * mov     rax, [rsp+2298h+var_1670]
 * mov     [rsp+2298h+var_2210], rax
 * mov     rax, [rdi+1A0h]
 * mov     edx, ecx
 * mov     r12, [rdi+198h]
 * lea     rcx, [rsp+2298h+var_1330]
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+1D0h]
 * lea     rdx, [rsp+2298h+var_1320]
 * lea     rcx, [rsp+2298h+var_1330]
 * call    KeGuardDispatchICall
 * lea     rdx, [rsp+2298h+var_1430]
 * lea     rcx, [rsp+2298h+var_1420]
 * call    KiGetGdtIdt
 * mov     rbx, [rsp+2298h+var_141E]
 * lea     rdx, dword_14001388C
 * mov     r8d, 7
 * movzx   ecx, byte ptr [rdx]
 * mov     eax, [rcx+rbx+4]
 * bt      eax, 8
 * jb      short loc_140B2DD16
 * bts     eax, 8
 * mov     [rcx+rbx+4], eax
 * add     rdx, r13
 * sub     r8, r13
 * jnz     short loc_140B2DD01
 * mov     eax, [rbx+44h]
 * mov     ecx, 200h
 * test    ecx, eax
 * jnz     short loc_140B2DD2F
 * or      eax, ecx
 * mov     [rbx+44h], eax
 * mov     r15d, [rdi+7E4h]
 * mov     r14, [rsp+2298h+var_141E]
 * mov     r8d, [rdi+924h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B2DE2B
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jnz     short loc_140B2DD75
 * mov     r15, [rsp+2298h+var_2248]
 * mov     ebx, eax
 * jmp     loc_140B2DF0B
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B2DE22
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B2DDBE
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rdi], r11
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140B2DDAF
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2DDCE
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2DDC4
 * mov     edi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2DE0D
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B2DE04
 * test    edx, edx
 * jz      short loc_140B2DE04
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2DE1C
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B2DE14
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], edi
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B2DE34
 * mov     rbx, rdi
 * mov     [rdi+7E4h], eax
 * add     [rbx+80Ch], r13d
 * add     r15, rbx
 * mov     ecx, 30h ; '0'
 * mov     [rsp+2298h+var_2248], r15
 * mov     rax, r15
 * xor     edi, edi
 * mov     r9d, 0FFFFFFF8h
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rdi
 * add     ecx, r9d
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B2DE56
 * test    ecx, ecx
 * jz      short loc_140B2DE74
 * mov     [rax], dil
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2DE69
 * mov     dword ptr [r15], 3
 * lea     rcx, [r14+50h]
 * mov     [r15+8], r14
 * mov     r10d, 50h ; 'P'
 * mov     [r15+10h], r10d
 * mov     rax, r14
 * add     [rbx+828h], r10d
 * mov     r8d, [rbx+814h]
 * mov     rdx, [rbx+818h]
 * cmp     r14, rcx
 * jnb     short loc_140B2DEB6
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2DEAA
 * mov     edi, r10d
 * mov     eax, 0Ah
 * xor     rdx, [r14]
 * mov     ecx, r8d
 * rol     rdx, cl
 * add     r14, 8
 * add     edi, r9d
 * sub     rax, r13
 * jnz     short loc_140B2DEBE
 * test    edi, edi
 * jz      short loc_140B2DEEC
 * movzx   eax, byte ptr [r14]
 * mov     ecx, r8d
 * xor     rdx, rax
 * add     r14, r13
 * rol     rdx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B2DED7
 * mov     rax, rdx
 * jmp     short loc_140B2DEF3
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2DEF1
 * btr     edx, 1Fh
 * mov     [r15+14h], edx
 * add     [rbx+828h], r10d
 * lea     rcx, [rsp+2298h+var_1320]
 * mov     rax, r12
 * call    KeGuardDispatchICall
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140B30080
 * mov     ecx, dword ptr [rsp+2298h+var_2230]
 * mov     edx, ecx
 * mov     [r15+28h], ecx
 * lea     rcx, [rsp+2298h+var_1310]
 * movzx   eax, [rsp+2298h+var_1420]
 * mov     [r15+2Ch], ax
 * xor     eax, eax
 * mov     r12, [rbx+198h]
 * mov     r14d, eax
 * mov     rax, [rbx+1A0h]
 * call    KeGuardDispatchICall
 * mov     rax, [rbx+1D0h]
 * lea     rdx, [rsp+2298h+var_1300]
 * lea     rcx, [rsp+2298h+var_1310]
 * call    KeGuardDispatchICall
 * lea     rdx, [rsp+2298h+var_1410]
 * lea     rcx, [rsp+2298h+var_1400]
 * call    KiGetGdtIdt
 * mov     r13d, [rbx+7E4h]
 * mov     r15, [rsp+2298h+var_140E]
 * mov     r8d, [rbx+924h]
 * lea     eax, [r13+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B2E08A
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     short loc_140B2DFD3
 * mov     edi, eax
 * lea     r13d, [rax+1]
 * jmp     loc_140B2E264
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B2E081
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B2E01D
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140B2E00D
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2E02D
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2E023
 * mov     ebx, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2E06C
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B2E063
 * test    edx, edx
 * jz      short loc_140B2E063
 * mov     rax, [rdi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2E07B
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B2E073
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], ebx
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * jmp     short loc_140B2E093
 * mov     rdi, rbx
 * mov     [rbx+7E4h], eax
 * inc     dword ptr [rdi+80Ch]
 * lea     r14, [rdi+r13]
 * mov     ecx, 30h ; '0'
 * mov     [rsp+2298h+var_2210], r14
 * mov     rax, r14
 * xor     ebx, ebx
 * lea     r10d, [rcx-2Ah]
 * mov     edx, r10d
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B2E0BA
 * test    ecx, ecx
 * jz      short loc_140B2E0D7
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2E0CD
 * mov     dword ptr [r14], 2
 * lea     rcx, [r15+350h]
 * mov     [r14+8], r15
 * mov     eax, 350h
 * mov     [r14+10h], eax
 * mov     r8, r15
 * add     [rdi+828h], eax
 * mov     rax, r15
 * mov     r9d, [rdi+814h]
 * mov     r11, [rdi+818h]
 * cmp     r15, rcx
 * jnb     short loc_140B2E11D
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2E111
 * mov     rbx, r11
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140B2E12F
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r9d, edx
 * mov     [rsp+2298h+var_1668], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140B2E12A
 * lea     edx, [r10+50h]
 * lea     eax, [rdx-46h]
 * mov     r10d, 0FFFFFFF8h
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, r10d
 * sub     rax, r13
 * jnz     short loc_140B2E18A
 * test    edx, edx
 * jz      short loc_140B2E1B8
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B2E1A3
 * mov     rax, rbx
 * jmp     short loc_140B2E1BF
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2E1BD
 * mov     r9d, 7FFFFFFFh
 * and     ebx, r9d
 * mov     [r14+14h], ebx
 * add     dword ptr [rdi+828h], 350h
 * mov     rdx, [rsp+2298h+var_140E]
 * add     dword ptr [rdi+828h], 10h
 * add     rdx, 0E10h
 * mov     r8d, [rdi+814h]
 * mov     rax, rdx
 * mov     r14, [rdi+818h]
 * lea     rcx, [rdx+10h]
 * cmp     rdx, rcx
 * jnb     short loc_140B2E21B
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2E20F
 * mov     ebx, 10h
 * lea     eax, [rbx-0Eh]
 * xor     r14, [rdx]
 * mov     ecx, r8d
 * rol     r14, cl
 * add     rdx, 8
 * add     ebx, r10d
 * sub     rax, r13
 * jnz     short loc_140B2E223
 * test    ebx, ebx
 * jz      short loc_140B2E250
 * movzx   eax, byte ptr [rdx]
 * mov     ecx, r8d
 * xor     r14, rax
 * add     rdx, r13
 * rol     r14, cl
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140B2E23C
 * mov     rcx, r14
 * jmp     short loc_140B2E258
 * xor     r14d, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140B2E255
 * and     r14d, r9d
 * lea     rcx, [rsp+2298h+var_1300]
 * mov     rax, r12
 * call    KeGuardDispatchICall
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140B2D914
 * mov     rcx, [rsp+2298h+var_2210]
 * mov     r12d, dword ptr [rsp+2298h+var_2230]
 * mov     r15d, dword ptr [rsp+2298h+Src]
 * mov     eax, r14d
 * mov     [rcx+18h], rax
 * mov     [rcx+28h], r12d
 * movzx   eax, [rsp+2298h+var_1410]
 * mov     [rcx+2Ch], ax
 * lea     eax, [r15+2]
 * mov     r14d, [rdi+7E4h]
 * lea     ecx, [rax+rax*2]
 * mov     r8d, [rdi+924h]
 * lea     eax, [r14+rcx*8]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B2E39B
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140B2D914
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B2E392
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B2E32E
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rdi], r11
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140B2E31F
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2E33E
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2E334
 * mov     edi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2E37D
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B2E374
 * test    edx, edx
 * jz      short loc_140B2E374
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2E38C
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B2E384
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], edi
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B2E3A4
 * mov     rbx, rdi
 * mov     [rdi+7E4h], eax
 * add     [rbx+80Ch], r13d
 * lea     rax, [rbx+r14]
 * mov     edx, 30h ; '0'
 * mov     rcx, rax
 * xor     r8d, r8d
 * lea     edi, [rdx-2Ah]
 * mov     [rcx], r8
 * add     edx, 0FFFFFFF8h
 * add     rcx, 8
 * sub     rdi, r13
 * jnz     short loc_140B2E3BD
 * test    edx, edx
 * jz      short loc_140B2E3DB
 * mov     [rcx], r8b
 * add     rcx, r13
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B2E3D0
 * mov     dword ptr [rax], 7
 * mov     [rax+8], r8
 * mov     [rax+10h], r8d
 * mov     rdx, [rbx+818h]
 * mov     rcx, rdx
 * jmp     short loc_140B2E3F7
 * xor     edx, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140B2E3F5
 * btr     edx, 1Fh
 * lea     r14, [rax+30h]
 * mov     [rax+14h], edx
 * lea     rcx, [rsp+2298h+var_12F0]
 * mov     [rax+18h], r15d
 * mov     edx, r12d
 * mov     [rax+1Ch], r12d
 * mov     rax, [rbx+1A0h]
 * call    KeGuardDispatchICall
 * mov     rax, [rbx+1D0h]
 * lea     rdx, [rsp+2298h+var_12E0]
 * lea     rcx, [rsp+2298h+var_12F0]
 * call    KeGuardDispatchICall
 * lea     rax, [rsp+2298h+var_D78]
 * mov     r9, r15
 * sub     r14, rax
 * lea     rdi, [rsp+2298h+var_D78]
 * mov     r8, [rdi-10h]
 * mov     ecx, [rdi]
 * mov     [r14+rdi], r8
 * mov     [r14+rdi+10h], ecx
 * test    byte ptr [rbx+87Bh], 2
 * jz      short loc_140B2E495
 * cmp     ecx, 0C0000082h
 * jnz     short loc_140B2E495
 * mov     eax, gs:1A4h
 * cmp     eax, [rbx+8F0h]
 * jnz     short loc_140B2E495
 * mov     rax, [rbx+8E8h]
 * jmp     short loc_140B2E49E
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * and     rax, r8
 * mov     [r14+rdi+8], rax
 * add     rdi, 18h
 * sub     r9, r13
 * jnz     short loc_140B2E45C
 * mov     rax, [rbx+198h]
 * lea     rcx, [rsp+2298h+var_12E0]
 * call    KeGuardDispatchICall
 * mov     r15d, [rbx+7E4h]
 * mov     r8d, [rbx+924h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B2E5B4
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * mov     r14, rax
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140B2D914
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B2E5AA
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     rdi, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B2E542
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r13
 * jnz     short loc_140B2E533
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2E552
 * mov     [rbx], cl
 * add     rbx, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2E548
 * mov     ebx, [r14+924h]
 * mov     [r14+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2E594
 * test    dword ptr [r14+990h], 10000000h
 * jnz     short loc_140B2E58B
 * test    edx, edx
 * jz      short loc_140B2E58B
 * mov     rax, [r14+228h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2E5A3
 * mov     rax, [r14+0F8h]
 * jmp     short loc_140B2E59B
 * mov     rax, [r14+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     [r14+924h], ebx
 * and     dword ptr [r14+990h], 0FFFFFFFBh
 * jmp     short loc_140B2E5BD
 * mov     r14, rbx
 * mov     [rbx+7E4h], eax
 * add     [r14+80Ch], r13d
 * lea     rdi, [r14+r15]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdi
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B2E5D5
 * test    ecx, ecx
 * jz      short loc_140B2E5F2
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2E5E8
 * xor     eax, eax
 * mov     dword ptr [rdi], 15h
 * mov     [rdi+8], rax
 * mov     [rdi+10h], eax
 * mov     rcx, [r14+818h]
 * mov     rax, rcx
 * shr     rax, 1Fh
 * xor     edx, edx
 * jmp     short loc_140B2E619
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2E613
 * btr     ecx, 1Fh
 * mov     r15d, 80010001h
 * mov     [rdi+14h], ecx
 * lea     rcx, [rsp+2298h+var_12D0]
 * mov     [rdi+28h], edx
 * mov     edx, r12d
 * mov     [rdi+18h], r15
 * mov     [rdi+2Ch], r12d
 * mov     rax, [r14+1A0h]
 * call    KeGuardDispatchICall
 * mov     rax, [r14+1D0h]
 * lea     rdx, [rsp+2298h+var_12C0]
 * lea     rcx, [rsp+2298h+var_12D0]
 * call    KeGuardDispatchICall
 * mov     rbx, cr0
 * mov     rax, [r14+198h]
 * lea     rcx, [rsp+2298h+var_12C0]
 * call    KeGuardDispatchICall
 * and     rbx, r15
 * mov     [rdi+20h], rbx
 * mov     r15d, [r14+7E4h]
 * mov     r8d, [r14+924h]
 * lea     eax, [r15+30h]
 * cmp     eax, [r14+0A1Ch]
 * jbe     loc_140B2E77A
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140B13020
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140B2D914
 * mov     ecx, [r14+990h]
 * test    cl, 4
 * jnz     loc_140B2E771
 * mov     eax, [r14+7E4h]
 * and     ecx, 20000000h
 * mov     rbx, [r14+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+924h]
 * cmp     eax, 8
 * jb      short loc_140B2E70A
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [r14], r11
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, r13
 * jnz     short loc_140B2E6FB
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2E71B
 * mov     [r14], cl
 * add     r14, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2E710
 * mov     r14d, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2E75B
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B2E752
 * test    edx, edx
 * jz      short loc_140B2E752
 * mov     rax, [rdi+228h]
 * lea     rcx, [rbx-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2E76A
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B2E762
 * mov     rax, [rdi+368h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], r14d
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * jmp     short loc_140B2E784
 * mov     rdi, r14
 * mov     [r14+7E4h], eax
 * add     [rdi+80Ch], r13d
 * lea     r14, [rdi+r15]
 * mov     ecx, 30h ; '0'
 * mov     rax, r14
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B2E79C
 * test    ecx, ecx
 * jz      short loc_140B2E7B9
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2E7AF
 * xor     eax, eax
 * mov     dword ptr [r14], 15h
 * mov     [r14+8], rax
 * mov     [r14+10h], eax
 * mov     rcx, [rdi+818h]
 * mov     rax, rcx
 * jmp     short loc_140B2E7D8
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2E7D6
 * btr     ecx, 1Fh
 * mov     edx, r12d
 * mov     [r14+14h], ecx
 * lea     rcx, [rsp+2298h+var_12B0]
 * mov     dword ptr [r14+28h], 4
 * mov     qword ptr [r14+18h], 0FFFFFFFFFFFFDE3Fh
 * mov     [r14+2Ch], r12d
 * mov     rax, [rdi+1A0h]
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+1D0h]
 * lea     rdx, [rsp+2298h+var_12A0]
 * lea     rcx, [rsp+2298h+var_12B0]
 * call    KeGuardDispatchICall
 * mov     rbx, cr4
 * mov     rax, [rdi+198h]
 * lea     rcx, [rsp+2298h+var_12A0]
 * call    KeGuardDispatchICall
 * and     rbx, 0FFFFFFFFFFFFDE3Fh
 * or      rcx, 0FFFFFFFFFFFFFFFFh; FeatureMask
 * mov     [r14+20h], rbx
 * call    RtlGetEnabledExtendedFeatures
 * test    rax, rax
 * jz      loc_140B2EA31
 * mov     r15d, [rdi+7E4h]
 * mov     r8d, [rdi+924h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B2E955
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * mov     r14, rax
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140B2D914
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B2E94B
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     rbx, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B2E8E3
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rdi], r11
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140B2E8D4
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2E8F3
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2E8E9
 * mov     edi, [r14+924h]
 * mov     [r14+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2E935
 * test    dword ptr [r14+990h], 10000000h
 * jnz     short loc_140B2E92C
 * test    edx, edx
 * jz      short loc_140B2E92C
 * mov     rax, [r14+228h]
 * lea     rcx, [rbx-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2E944
 * mov     rax, [r14+0F8h]
 * jmp     short loc_140B2E93C
 * mov     rax, [r14+368h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     [r14+924h], edi
 * and     dword ptr [r14+990h], 0FFFFFFFBh
 * jmp     short loc_140B2E95E
 * mov     r14, rdi
 * mov     [rdi+7E4h], eax
 * add     [r14+80Ch], r13d
 * lea     rdi, [r14+r15]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdi
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B2E976
 * test    ecx, ecx
 * jz      short loc_140B2E993
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2E989
 * xor     eax, eax
 * mov     dword ptr [rdi], 26h ; '&'
 * mov     [rdi+8], rax
 * mov     [rdi+10h], eax
 * mov     rcx, [r14+818h]
 * mov     rax, rcx
 * shr     rax, 1Fh
 * xor     r15d, r15d
 * jmp     short loc_140B2E9BB
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2E9B5
 * btr     ecx, 1Fh
 * mov     edx, r12d
 * mov     [rdi+14h], ecx
 * lea     rcx, [rsp+2298h+var_1290]
 * mov     [rdi+28h], r15d
 * or      qword ptr [rdi+18h], 0FFFFFFFFFFFFFFFFh
 * mov     [rdi+2Ch], r12d
 * mov     rax, [r14+1A0h]
 * call    KeGuardDispatchICall
 * mov     rax, [r14+1D0h]
 * lea     rdx, [rsp+2298h+var_1280]
 * lea     rcx, [rsp+2298h+var_1290]
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * xgetbv
 * shl     rdx, 20h
 * lea     rcx, [rsp+2298h+var_1280]
 * or      rdx, rax
 * mov     rax, [r14+198h]
 * mov     rbx, rdx
 * call    KeGuardDispatchICall
 * mov     [rdi+20h], rbx
 * mov     rdi, r14
 * mov     rax, [rdi+1A0h]
 * lea     rcx, [rsp+2298h+var_1270]
 * mov     edx, r12d
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+1D0h]
 * lea     rdx, [rsp+2298h+var_1260]
 * lea     rcx, [rsp+2298h+var_1270]
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+0A10h]
 * test    rax, rax
 * jz      short loc_140B2EA8C
 * mov     r14d, [rax+320h]
 * mov     rax, [rdi+0A10h]
 * test    rax, rax
 * jz      short loc_140B2EA9D
 * mov     r12d, [rax+340h]
 * jmp     short loc_140B2EAAE
 * mov     ecx, 832h
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     r14, rax
 * mov     ecx, 834h
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     r12, rax
 * mov     rax, [rdi+198h]
 * lea     rcx, [rsp+2298h+var_1260]
 * call    KeGuardDispatchICall
 * mov     r15d, [rdi+7E4h]
 * and     r14d, 0FFFCEF00h
 * mov     r8d, [rdi+924h]
 * and     r12d, 0FFFEE800h
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B2EBBC
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140B2D914
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B2EBB3
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B2EB4F
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rdi], r11
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140B2EB40
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2EB5F
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2EB55
 * mov     edi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2EB9E
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B2EB95
 * test    edx, edx
 * jz      short loc_140B2EB95
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2EBAD
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B2EBA5
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], edi
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B2EBC5
 * mov     rbx, rdi
 * mov     [rdi+7E4h], eax
 * add     [rbx+80Ch], r13d
 * lea     rax, [rbx+r15]
 * mov     edx, 30h ; '0'
 * mov     rcx, rax
 * xor     r8d, r8d
 * lea     edi, [rdx-2Ah]
 * mov     [rcx], r8
 * add     edx, 0FFFFFFF8h
 * add     rcx, 8
 * sub     rdi, r13
 * jnz     short loc_140B2EBDE
 * test    edx, edx
 * jz      short loc_140B2EBFC
 * mov     [rcx], r8b
 * add     rcx, r13
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B2EBF1
 * mov     dword ptr [rax], 17h
 * mov     [rax+8], r8
 * mov     [rax+10h], r8d
 * mov     rdx, [rbx+818h]
 * mov     rcx, rdx
 * jmp     short loc_140B2EC18
 * xor     edx, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140B2EC16
 * mov     ecx, dword ptr [rsp+2298h+var_2230]
 * btr     edx, 1Fh
 * mov     [rax+14h], edx
 * mov     [rax+18h], r14d
 * mov     dword ptr [rax+1Ch], 0FFFCEF00h
 * mov     [rax+20h], r12d
 * mov     dword ptr [rax+24h], 0FFFEE800h
 * mov     [rax+28h], ecx
 * call    KeGetPrcb
 * mov     edx, 0F0000000h
 * lea     rcx, [rax-180h]
 * mov     eax, cs:NtBuildNumber
 * and     eax, edx
 * mov     [rsp+2298h+BugCheckParameter4], rcx
 * cmp     eax, edx
 * jnz     short loc_140B2EC75
 * xor     eax, eax
 * mov     [rcx+108h], rax
 * jmp     short loc_140B2EC77
 * xor     eax, eax
 * mov     r13d, [rbx+838h]
 * lea     r14, [rcx+108h]
 * mov     r15d, [rbx+7E4h]
 * cmp     r13d, 7
 * mov     r8d, [rbx+924h]
 * mov     r12d, 20h ; ' '
 * cmovnz  r12d, eax
 * lea     eax, [r15+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B2ED80
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140B2D914
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B2ED77
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B2ED13
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140B2ED03
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2ED23
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2ED19
 * mov     ebx, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2ED62
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B2ED59
 * test    edx, edx
 * jz      short loc_140B2ED59
 * mov     rax, [rdi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2ED71
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B2ED69
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], ebx
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * jmp     short loc_140B2ED89
 * mov     rdi, rbx
 * mov     [rbx+7E4h], eax
 * mov     r8d, 1
 * lea     rbx, [rdi+r15]
 * add     [rdi+80Ch], r8d
 * mov     rax, rbx
 * xor     r11d, r11d
 * lea     ecx, [r8+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r11
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140B2EDA7
 * test    ecx, ecx
 * jz      short loc_140B2EDC5
 * mov     [rax], r11b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2EDBA
 * mov     [rbx], r12d
 * mov     [rbx+8], r14
 * cmp     r13d, 7
 * jnz     short loc_140B2EDE8
 * lea     r9, [rbx+18h]
 * mov     rdx, r14
 * lea     r8d, [r13+1]
 * mov     rcx, rdi
 * call    sub_1403F4CBC
 * xor     r11d, r11d
 * mov     dword ptr [rbx+10h], 8
 * lea     r8, [r14+8]
 * add     dword ptr [rdi+828h], 8
 * mov     rdx, r14
 * mov     ecx, [rdi+814h]
 * mov     rax, [rdi+818h]
 * cmp     r14, r8
 * jnb     short loc_140B2EE1B
 * prefetchnta byte ptr [rdx]
 * add     rdx, 40h ; '@'
 * cmp     rdx, r8
 * jb      short loc_140B2EE0F
 * xor     rax, [r14]
 * rol     rax, cl
 * mov     rcx, rax
 * jmp     short loc_140B2EE28
 * xor     eax, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140B2EE26
 * mov     r14, [rsp+2298h+BugCheckParameter4]
 * lea     r12d, [rcx+20h]
 * btr     eax, 1Fh
 * add     r14, 38h ; '8'
 * mov     [rbx+14h], eax
 * add     dword ptr [rdi+828h], 8
 * mov     r15d, [rdi+7E4h]
 * mov     r13d, [rdi+838h]
 * cmp     r13d, 7
 * mov     r8d, [rdi+924h]
 * cmovnz  r12d, r11d
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B2EF4E
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140B2D914
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B2EF42
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B2EEDE
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rdi], r11
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140B2EECE
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2EEEE
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2EEE4
 * mov     edi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2EF2D
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B2EF24
 * test    edx, edx
 * jz      short loc_140B2EF24
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2EF3C
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B2EF34
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], edi
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * xor     r11d, r11d
 * jmp     short loc_140B2EF57
 * mov     rbx, rdi
 * mov     [rdi+7E4h], eax
 * mov     r8d, 1
 * lea     rdi, [rbx+r15]
 * add     [rbx+80Ch], r8d
 * mov     rax, rdi
 * lea     ecx, [r8+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r11
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140B2EF72
 * test    ecx, ecx
 * jz      short loc_140B2EF90
 * mov     [rax], r11b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2EF85
 * mov     [rdi], r12d
 * mov     [rdi+8], r14
 * cmp     r13d, 7
 * jnz     short loc_140B2EFB3
 * lea     r9, [rdi+18h]
 * mov     rdx, r14
 * lea     r8d, [r13+1]
 * mov     rcx, rbx
 * call    sub_1403F4CBC
 * xor     r11d, r11d
 * mov     dword ptr [rdi+10h], 8
 * lea     r8, [r14+8]
 * add     dword ptr [rbx+828h], 8
 * mov     rdx, r14
 * mov     ecx, [rbx+814h]
 * mov     rax, [rbx+818h]
 * cmp     r14, r8
 * jnb     short loc_140B2EFE6
 * prefetchnta byte ptr [rdx]
 * add     rdx, 40h ; '@'
 * cmp     rdx, r8
 * jb      short loc_140B2EFDA
 * xor     rax, [r14]
 * rol     rax, cl
 * mov     rcx, rax
 * jmp     short loc_140B2EFF3
 * xor     eax, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140B2EFF1
 * btr     eax, 1Fh
 * lea     r15d, [rcx+20h]
 * mov     [rdi+14h], eax
 * add     dword ptr [rbx+828h], 8
 * mov     r14d, [rbx+7E4h]
 * mov     r12d, [rbx+838h]
 * cmp     r12d, 7
 * mov     r8d, [rbx+924h]
 * cmovnz  r15d, r11d
 * lea     eax, [r14+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B2F10D
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140B2D914
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B2F101
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B2F09D
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140B2F08D
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2F0AD
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2F0A3
 * mov     ebx, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2F0EC
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B2F0E3
 * test    edx, edx
 * jz      short loc_140B2F0E3
 * mov     rax, [rdi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2F0FB
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B2F0F3
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], ebx
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * xor     r11d, r11d
 * jmp     short loc_140B2F116
 * mov     rdi, rbx
 * mov     [rbx+7E4h], eax
 * mov     r13d, 1
 * lea     rbx, [rdi+r14]
 * add     [rdi+80Ch], r13d
 * mov     rax, rbx
 * lea     ecx, [r13+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r11
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B2F131
 * test    ecx, ecx
 * jz      short loc_140B2F14F
 * mov     [rax], r11b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2F144
 * mov     r14, [rsp+2298h+BugCheckParameter4]
 * mov     [rbx], r15d
 * mov     [rbx+8], r14
 * cmp     r12d, 7
 * jnz     short loc_140B2F17B
 * lea     r9, [rbx+18h]
 * mov     rdx, r14
 * lea     r8d, [r12+1]
 * mov     rcx, rdi
 * call    sub_1403F4CBC
 * xor     r11d, r11d
 * mov     dword ptr [rbx+10h], 8
 * lea     r10, [r14+8]
 * add     dword ptr [rdi+828h], 8
 * mov     rdx, r14
 * mov     ecx, [rdi+814h]
 * mov     rax, [rdi+818h]
 * mov     [rsp+2298h+BugCheckParameter4], r10
 * cmp     r14, r10
 * jnb     short loc_140B2F1B6
 * prefetchnta byte ptr [rdx]
 * add     rdx, 40h ; '@'
 * cmp     rdx, r10
 * jb      short loc_140B2F1AA
 * xor     rax, [r14]
 * rol     rax, cl
 * mov     rcx, rax
 * jmp     short loc_140B2F1C3
 * xor     eax, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140B2F1C1
 * btr     eax, 1Fh
 * lea     r15d, [rcx+20h]
 * mov     [rbx+14h], eax
 * add     dword ptr [rdi+828h], 8
 * mov     r14d, [rdi+7E4h]
 * mov     r12d, [rdi+838h]
 * cmp     r12d, 7
 * mov     r8d, [rdi+924h]
 * cmovnz  r15d, r11d
 * lea     eax, [r14+30h]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B2F2E4
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140B30080
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B2F2D0
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B2F26C
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rdi], r11
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140B2F25D
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2F27C
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2F272
 * mov     edi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2F2BB
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B2F2B2
 * test    edx, edx
 * jz      short loc_140B2F2B2
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2F2CA
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B2F2C2
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], edi
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * mov     r10, [rsp+2298h+BugCheckParameter4]
 * xor     r11d, r11d
 * jmp     short loc_140B2F2ED
 * mov     rbx, rdi
 * mov     [rdi+7E4h], eax
 * add     [rbx+80Ch], r13d
 * lea     rdi, [rbx+r14]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdi
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r11
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B2F303
 * test    ecx, ecx
 * jz      short loc_140B2F321
 * mov     [rax], r11b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2F316
 * mov     [rdi], r15d
 * mov     [rdi+8], r10
 * cmp     r12d, 7
 * jnz     short loc_140B2F34D
 * lea     r9, [rdi+18h]
 * mov     rdx, r10
 * lea     r8d, [r12+1]
 * mov     rcx, rbx
 * call    sub_1403F4CBC
 * mov     r10, [rsp+2298h+BugCheckParameter4]
 * xor     r11d, r11d
 * mov     dword ptr [rdi+10h], 8
 * lea     r8, [r10+8]
 * add     dword ptr [rbx+828h], 8
 * mov     rdx, r10
 * mov     ecx, [rbx+814h]
 * mov     rax, [rbx+818h]
 * cmp     r10, r8
 * jnb     short loc_140B2F380
 * prefetchnta byte ptr [rdx]
 * add     rdx, 40h ; '@'
 * cmp     rdx, r8
 * jb      short loc_140B2F374
 * xor     rax, [r10]
 * rol     rax, cl
 * mov     rcx, rax
 * jmp     short loc_140B2F38D
 * xor     eax, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140B2F38B
 * mov     r12d, 7FFFFFFFh
 * and     eax, r12d
 * mov     [rdi+14h], eax
 * add     dword ptr [rbx+828h], 8
 * test    byte ptr [rbx+87Bh], 8
 * mov     r14d, [rbx+7E4h]
 * mov     r9d, [rbx+838h]
 * mov     r13, [r10]
 * mov     r8d, [rbx+924h]
 * lea     eax, [r14+30h]
 * mov     dword ptr [rsp+2298h+var_2238], r9d
 * jz      loc_140B2F5BA
 * cmp     r9d, 7
 * lea     r15d, [rcx+20h]
 * cmovnz  r15d, r11d
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B2F4CA
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     short loc_140B2F40B
 * mov     rdi, rax
 * jmp     loc_140B2F7A4
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B2F4B9
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B2F455
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140B2F445
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2F465
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2F45B
 * mov     ebx, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2F4A4
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B2F49B
 * test    edx, edx
 * jz      short loc_140B2F49B
 * mov     rax, [rdi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2F4B3
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B2F4AB
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], ebx
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * mov     r9d, dword ptr [rsp+2298h+var_2238]
 * xor     r11d, r11d
 * jmp     short loc_140B2F4D3
 * mov     rdi, rbx
 * mov     [rbx+7E4h], eax
 * mov     r10d, 1
 * add     [rdi+80Ch], r10d
 * add     r14, rdi
 * mov     rax, r14
 * lea     ecx, [r10+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r11
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140B2F4ED
 * test    ecx, ecx
 * jz      short loc_140B2F50B
 * mov     [rax], r11b
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2F500
 * mov     [r14], r15d
 * mov     [r14+8], r13
 * cmp     r9d, 7
 * jnz     short loc_140B2F533
 * lea     r9, [r14+18h]
 * mov     r8d, 68h ; 'h'
 * mov     rdx, r13
 * mov     rcx, rdi
 * call    sub_1403F4CBC
 * mov     r10d, 1
 * mov     r9d, 68h ; 'h'
 * lea     rcx, [r13+68h]
 * mov     [r14+10h], r9d
 * mov     rax, r13
 * add     [rdi+828h], r9d
 * mov     r8d, [rdi+814h]
 * mov     rdx, [rdi+818h]
 * cmp     r13, rcx
 * jnb     short loc_140B2F56A
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2F55E
 * mov     ebx, r9d
 * mov     eax, 0Dh
 * xor     rdx, [r13+0]
 * mov     ecx, r8d
 * rol     rdx, cl
 * add     r13, 8
 * add     ebx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140B2F572
 * test    ebx, ebx
 * jz      short loc_140B2F5A2
 * movzx   eax, byte ptr [r13+0]
 * mov     ecx, r8d
 * xor     rdx, rax
 * add     r13, r10
 * rol     rdx, cl
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140B2F58C
 * mov     rax, rdx
 * jmp     short loc_140B2F5A9
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2F5A7
 * and     edx, r12d
 * jmp     loc_140B2F799
 * cmp     r9d, 7
 * lea     r15, [r13+0Ch]
 * mov     r12d, 20h ; ' '
 * cmovnz  r12d, r11d
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B2F6AF
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140B2F403
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B2F69E
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B2F63A
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140B2F62A
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2F64A
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2F640
 * mov     ebx, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2F689
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B2F680
 * test    edx, edx
 * jz      short loc_140B2F680
 * mov     rax, [rdi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2F698
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B2F690
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], ebx
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * mov     r9d, dword ptr [rsp+2298h+var_2238]
 * xor     r11d, r11d
 * jmp     short loc_140B2F6B8
 * mov     rdi, rbx
 * mov     [rbx+7E4h], eax
 * mov     r10d, 1
 * add     [rdi+80Ch], r10d
 * add     r14, rdi
 * mov     rax, r14
 * lea     ecx, [r10+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r11
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140B2F6D2
 * test    ecx, ecx
 * jz      short loc_140B2F6F0
 * mov     [rax], r11b
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2F6E5
 * mov     [r14], r12d
 * mov     [r14+8], r15
 * cmp     r9d, 7
 * jnz     short loc_140B2F718
 * lea     r9, [r14+18h]
 * mov     r8d, 5Ch ; '\'
 * mov     rdx, r15
 * mov     rcx, rdi
 * call    sub_1403F4CBC
 * mov     r10d, 1
 * mov     r9d, 5Ch ; '\'
 * lea     rcx, [r13+68h]
 * mov     [r14+10h], r9d
 * mov     rax, r15
 * add     [rdi+828h], r9d
 * mov     r8d, [rdi+814h]
 * mov     rdx, [rdi+818h]
 * cmp     r15, rcx
 * jnb     short loc_140B2F74F
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2F743
 * mov     ebx, r9d
 * mov     eax, 0Bh
 * xor     rdx, [r15]
 * mov     ecx, r8d
 * rol     rdx, cl
 * add     r15, 8
 * add     ebx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140B2F757
 * test    ebx, ebx
 * jz      short loc_140B2F785
 * movzx   eax, byte ptr [r15]
 * mov     ecx, r8d
 * xor     rdx, rax
 * add     r15, r10
 * rol     rdx, cl
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140B2F770
 * mov     rax, rdx
 * jmp     short loc_140B2F78C
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2F78A
 * btr     edx, 1Fh
 * mov     [r14+14h], edx
 * add     [rdi+828h], r9d
 * xor     eax, eax
 * lea     r13d, [rax+1]
 * test    rdi, rdi
 * jz      loc_140B30080
 * test    byte ptr [rdi+87Bh], 8
 * jz      loc_140B2FBB8
 * mov     eax, r13d
 * mov     dword ptr [rsp+2298h+var_2238], eax
 * mov     ecx, eax
 * mov     rax, [rsp+2298h+BugCheckParameter4]
 * mov     rax, [rax]
 * mov     r15, [rax+rcx*8+1Ch]
 * xor     eax, eax
 * test    r15, r15
 * jz      loc_140B2FBA4
 * mov     r13d, [rdi+838h]
 * lea     r12d, [rax+20h]
 * mov     r14d, [rdi+7E4h]
 * cmp     r13d, 7
 * mov     r8d, [rdi+924h]
 * cmovnz  r12d, eax
 * lea     eax, [r14+30h]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B2F8E4
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140B2D914
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B2F8DB
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B2F877
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rdi], r11
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140B2F867
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2F887
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2F87D
 * mov     edi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2F8C6
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B2F8BD
 * test    edx, edx
 * jz      short loc_140B2F8BD
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2F8D5
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B2F8CD
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], edi
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B2F8ED
 * mov     rbx, rdi
 * mov     [rdi+7E4h], eax
 * mov     r10d, 1
 * add     r14, rbx
 * add     [rbx+80Ch], r10d
 * mov     rax, r14
 * xor     edi, edi
 * lea     ecx, [r10+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rdi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140B2F909
 * test    ecx, ecx
 * jz      short loc_140B2F927
 * mov     [rax], dil
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2F91C
 * mov     [r14], r12d
 * mov     [r14+8], r15
 * cmp     r13d, 7
 * jnz     short loc_140B2F94B
 * lea     r9, [r14+18h]
 * mov     rdx, r15
 * lea     r8d, [r13+9]
 * mov     rcx, rbx
 * call    sub_1403F4CBC
 * lea     r10d, [r13-6]
 * mov     dword ptr [r14+10h], 10h
 * lea     rcx, [r15+10h]
 * add     dword ptr [rbx+828h], 10h
 * mov     r8, r15
 * mov     r9d, [rbx+814h]
 * mov     rax, r15
 * mov     rdx, [rbx+818h]
 * cmp     r15, rcx
 * jnb     short loc_140B2F983
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2F977
 * mov     edi, 10h
 * lea     eax, [rdi-0Eh]
 * xor     rdx, [r8]
 * mov     ecx, r9d
 * rol     rdx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140B2F98B
 * test    edi, edi
 * jz      short loc_140B2F9B9
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rdx, rax
 * add     r8, r10
 * rol     rdx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B2F9A4
 * mov     rax, rdx
 * shr     rax, 1Fh
 * xor     r9d, r9d
 * jmp     short loc_140B2F9CB
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2F9C5
 * btr     edx, 1Fh
 * lea     r12d, [rax+20h]
 * mov     [r14+14h], edx
 * add     dword ptr [rbx+828h], 10h
 * mov     r14, [r15+8]
 * mov     r15d, [rbx+7E4h]
 * mov     r13d, [rbx+838h]
 * cmp     r13d, 7
 * mov     r8d, [rbx+924h]
 * cmovnz  r12d, r9d
 * lea     eax, [r15+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B2FAEC
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140B2D914
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B2FADA
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B2FA76
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140B2FA66
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2FA86
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2FA7C
 * mov     ebx, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2FAC5
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B2FABC
 * test    edx, edx
 * jz      short loc_140B2FABC
 * mov     rax, [rdi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2FAD4
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B2FACC
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], ebx
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * mov     r10d, 1
 * xor     r9d, r9d
 * jmp     short loc_140B2FAF5
 * mov     rdi, rbx
 * mov     [rbx+7E4h], eax
 * add     [rdi+80Ch], r10d
 * lea     rbx, [rdi+r15]
 * mov     ecx, 30h ; '0'
 * mov     rax, rbx
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140B2FB0B
 * test    ecx, ecx
 * jz      short loc_140B2FB29
 * mov     [rax], r9b
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2FB1E
 * mov     [rbx], r12d
 * mov     [rbx+8], r14
 * cmp     r13d, 7
 * jnz     short loc_140B2FB49
 * lea     r9, [rbx+18h]
 * mov     rdx, r14
 * lea     r8d, [r13+1]
 * mov     rcx, rdi
 * call    sub_1403F4CBC
 * mov     dword ptr [rbx+10h], 8
 * lea     r8, [r14+8]
 * add     dword ptr [rdi+828h], 8
 * mov     rdx, r14
 * mov     ecx, [rdi+814h]
 * mov     rax, [rdi+818h]
 * cmp     r14, r8
 * jnb     short loc_140B2FB7C
 * prefetchnta byte ptr [rdx]
 * add     rdx, 40h ; '@'
 * cmp     rdx, r8
 * jb      short loc_140B2FB70
 * xor     rax, [r14]
 * rol     rax, cl
 * mov     rcx, rax
 * jmp     short loc_140B2FB89
 * xor     eax, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140B2FB87
 * btr     eax, 1Fh
 * lea     r13d, [rcx+1]
 * mov     [rbx+14h], eax
 * add     dword ptr [rdi+828h], 8
 * mov     eax, dword ptr [rsp+2298h+var_2238]
 * add     eax, r13d
 * mov     dword ptr [rsp+2298h+var_2238], eax
 * cmp     eax, 8
 * jb      loc_140B2F7C7
 * mov     r15, cs:qword_140D81080
 * xor     eax, eax
 * test    r15, r15
 * jz      loc_140B30052
 * mov     r13d, [rdi+838h]
 * lea     r12d, [rax+20h]
 * mov     r14d, [rdi+7E4h]
 * cmp     r13d, 7
 * mov     r8d, [rdi+924h]
 * cmovnz  r12d, eax
 * lea     eax, [r14+30h]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B2FCCA
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140B2D914
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B2FCC1
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B2FC5D
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rdi], r11
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140B2FC4D
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2FC6D
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2FC63
 * mov     edi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2FCAC
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B2FCA3
 * test    edx, edx
 * jz      short loc_140B2FCA3
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2FCBB
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B2FCB3
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], edi
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B2FCD3
 * mov     rbx, rdi
 * mov     [rdi+7E4h], eax
 * mov     edi, 1
 * add     r14, rbx
 * add     [rbx+80Ch], edi
 * mov     rax, r14
 * mov     [rsp+2298h+BugCheckParameter4], r14
 * xor     r8d, r8d
 * lea     ecx, [rdi+2Fh]
 * lea     edx, [rdi+5]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rdi
 * jnz     short loc_140B2FCF5
 * test    ecx, ecx
 * jz      short loc_140B2FD13
 * mov     [rax], r8b
 * add     rax, rdi
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2FD08
 * mov     [r14], r12d
 * cmp     r13d, 7
 * mov     [r14+8], r15
 * mov     r13d, 200h
 * jnz     short loc_140B2FD38
 * lea     r9, [r14+18h]
 * mov     r8d, r13d
 * mov     rdx, r15
 * mov     rcx, rbx
 * call    sub_1403F4CBC
 * mov     [r14+10h], r13d
 * lea     rcx, [r15+200h]
 * add     [rbx+828h], r13d
 * mov     r9, r15
 * mov     r8d, [rbx+814h]
 * mov     rax, r15
 * mov     r11, [rbx+818h]
 * cmp     r15, rcx
 * jnb     short loc_140B2FD6F
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2FD63
 * mov     r10d, 4
 * mov     rdi, r11
 * mov     r14, 7010008004002001h
 * lea     r12d, [r10-3]
 * mov     eax, 8
 * xor     rdi, [r9]
 * mov     ecx, r8d
 * rol     rdi, cl
 * xor     rdi, [r9+8]
 * add     r9, 10h
 * rol     rdi, cl
 * sub     rax, r12
 * jnz     short loc_140B2FD8B
 * mov     rcx, r9
 * sub     rcx, r15
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * xor     r8d, edx
 * mov     [rsp+2298h+var_1638], rdx
 * xor     r8d, eax
 * and     r8d, 3Fh
 * cmovz   r8d, r12d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140B2FD86
 * mov     r14, [rsp+2298h+BugCheckParameter4]
 * mov     rax, rdi
 * shr     rax, 1Fh
 * mov     rsi, 0FFFFFFFFB8797400h
 * xor     r9d, r9d
 * jmp     short loc_140B2FDFA
 * xor     edi, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B2FDF4
 * btr     edi, 1Fh
 * lea     r12d, [rax+20h]
 * mov     [r14+14h], edi
 * add     [rbx+828h], r13d
 * mov     r15, cs:qword_140D81080
 * mov     r14d, [rbx+7E4h]
 * add     r15, 200h
 * mov     r13d, [rbx+838h]
 * cmp     r13d, 7
 * mov     r8d, [rbx+924h]
 * cmovnz  r12d, r9d
 * lea     eax, [r14+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B2FF1F
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140B2D914
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B2FF13
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B2FEAF
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r11d, r11d
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140B2FE9F
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140B2FEBF
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B2FEB5
 * mov     ebx, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B2FEFE
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B2FEF5
 * test    edx, edx
 * jz      short loc_140B2FEF5
 * mov     rax, [rdi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B2FF0D
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B2FF05
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], ebx
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * xor     r9d, r9d
 * jmp     short loc_140B2FF28
 * mov     rdi, rbx
 * mov     [rbx+7E4h], eax
 * mov     ebx, 1
 * add     [rdi+80Ch], ebx
 * add     r14, rdi
 * mov     [rsp+2298h+BugCheckParameter4], r14
 * mov     rax, r14
 * lea     ecx, [rbx+2Fh]
 * lea     edx, [rbx+5]
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140B2FF47
 * test    ecx, ecx
 * jz      short loc_140B2FF65
 * mov     [rax], r9b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B2FF5A
 * mov     [r14], r12d
 * mov     r12d, 200h
 * mov     [r14+8], r15
 * cmp     r13d, 7
 * jnz     short loc_140B2FF8A
 * lea     r9, [r14+18h]
 * mov     r8d, r12d
 * mov     rdx, r15
 * mov     rcx, rdi
 * call    sub_1403F4CBC
 * mov     [r14+10h], r12d
 * lea     rcx, [r15+200h]
 * add     [rdi+828h], r12d
 * mov     r9, r15
 * mov     r8d, [rdi+814h]
 * mov     rax, r15
 * mov     r11, [rdi+818h]
 * cmp     r15, rcx
 * jnb     short loc_140B2FFC1
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B2FFB5
 * mov     r10d, 4
 * mov     rbx, r11
 * mov     r14, 7010008004002001h
 * lea     r13d, [r10-3]
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140B2FFDD
 * mov     rcx, r9
 * sub     rcx, r15
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * xor     r8d, edx
 * mov     [rsp+2298h+var_1630], rdx
 * xor     r8d, eax
 * and     r8d, 3Fh
 * cmovz   r8d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140B2FFD8
 * mov     r14, [rsp+2298h+BugCheckParameter4]
 * mov     rax, rbx
 * jmp     short loc_140B3003A
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B30038
 * btr     ebx, 1Fh
 * mov     [r14+14h], ebx
 * add     [rdi+828h], r12d
 * mov     ecx, dword ptr [rsp+2298h+var_2230]
 * mov     eax, cs:KeNumberProcessors_0
 * add     ecx, r13d
 * mov     dword ptr [rsp+2298h+var_2230], ecx
 * cmp     ecx, eax
 * jb      loc_140B2DC9E
 * xor     eax, eax
 * mov     [rsp+2298h+var_1918], rdi
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B30085
 * jmp     short loc_140B3007E
 * mov     rdi, rax
 * jmp     short loc_140B3006D
 * sti
 * test    rdi, rdi
 * jz      loc_140B20B13
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, al
 * jnz     short loc_140B3009A
 * jmp     short loc_140B30098
 * sti
 * mov     r14d, [rdi+7E4h]
 * mov     r8d, [rdi+924h]
 * lea     eax, [r14+30h]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B30184
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * xor     r9d, r9d
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B3017B
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B30118
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140B30109
 * test    eax, eax
 * jz      short loc_140B30127
 * mov     [rdi], r9b
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B3011C
 * mov     edi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B30166
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B3015D
 * test    edx, edx
 * jz      short loc_140B3015D
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B30175
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B3016D
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], edi
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B3018D
 * mov     rbx, rdi
 * mov     [rdi+7E4h], eax
 * add     [rbx+80Ch], r13d
 * lea     rdx, [rbx+r14]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * xor     r9d, r9d
 * lea     r15d, [rcx-2Ah]
 * mov     edi, r15d
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdi, r13
 * jnz     short loc_140B301AA
 * or      r12d, 0FFFFFFFFh
 * test    ecx, ecx
 * jz      short loc_140B301CC
 * mov     [rax], r9b
 * add     rax, r13
 * add     ecx, r12d
 * jnz     short loc_140B301C1
 * mov     dword ptr [rdx], 1Ah
 * mov     [rdx+8], r9
 * mov     [rdx+10h], r9d
 * mov     rcx, [rbx+818h]
 * mov     rax, rcx
 * jmp     short loc_140B301E8
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B301E6
 * btr     ecx, 1Fh
 * mov     [rsp+2298h+var_1918], rbx
 * mov     [rdx+14h], ecx
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, r9b
 * jnz     short loc_140B3020C
 * jmp     short loc_140B3020A
 * sti
 * mov     r14d, [rbx+7E4h]
 * mov     r8d, [rbx+924h]
 * lea     eax, [r14+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B302F9
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * xor     r9d, r9d
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B302F0
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B3028A
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r13
 * jnz     short loc_140B3027B
 * test    eax, eax
 * jz      short loc_140B30299
 * mov     [rbx], r9b
 * add     rbx, r13
 * add     eax, r12d
 * jnz     short loc_140B3028E
 * mov     ebx, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B302D8
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B302CF
 * test    edx, edx
 * jz      short loc_140B302CF
 * mov     rax, [rdi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B302E7
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B302DF
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], ebx
 * xor     r9d, r9d
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * jmp     short loc_140B30302
 * mov     rdi, rbx
 * mov     [rbx+7E4h], eax
 * add     [rdi+80Ch], r13d
 * lea     rcx, [rdi+r14]
 * mov     rax, rcx
 * mov     edx, 30h ; '0'
 * mov     rbx, r15
 * mov     [rax], r9
 * add     edx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rbx, r13
 * jnz     short loc_140B30318
 * test    edx, edx
 * jz      short loc_140B30336
 * mov     [rax], r9b
 * add     rax, r13
 * add     edx, r12d
 * jnz     short loc_140B3032B
 * mov     dword ptr [rcx], 1Bh
 * mov     [rcx+8], r9
 * mov     [rcx+10h], r9d
 * mov     rdx, [rdi+818h]
 * mov     rax, rdx
 * jmp     short loc_140B30352
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B30350
 * btr     edx, 1Fh
 * mov     [rsp+2298h+var_1918], rdi
 * mov     [rcx+14h], edx
 * lea     r14d, [rax+20h]
 * mov     r15d, [rdi+7E4h]
 * mov     r12d, [rdi+838h]
 * cmp     r12d, 7
 * mov     r8d, [rdi+924h]
 * cmovnz  r14d, r9d
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B30469
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * xor     r9d, r9d
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B30460
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B303FA
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140B303EB
 * test    eax, eax
 * jz      short loc_140B30409
 * mov     [rdi], r9b
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B303FE
 * mov     edi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B30448
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B3043F
 * test    edx, edx
 * jz      short loc_140B3043F
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B30457
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B3044F
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], edi
 * xor     r9d, r9d
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B30472
 * mov     rbx, rdi
 * mov     [rdi+7E4h], eax
 * add     [rbx+80Ch], r13d
 * lea     rdi, [rbx+r15]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdi
 * lea     r15d, [rcx-2Ah]
 * mov     edx, r15d
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B3048C
 * test    ecx, ecx
 * jz      short loc_140B304AA
 * mov     [rax], r9b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B3049F
 * mov     [rdi], r14d
 * lea     rdx, KiKvaShadow
 * mov     [rdi+8], rdx
 * cmp     r12d, 7
 * jnz     short loc_140B304D0
 * lea     r9, [rdi+18h]
 * mov     r8d, r13d
 * mov     rcx, rbx
 * call    sub_1403F4CBC
 * xor     r9d, r9d
 * mov     [rdi+10h], r13d
 * add     [rbx+828h], r13d
 * mov     ecx, [rbx+814h]
 * prefetchnta cs:KiKvaShadow
 * movzx   edx, cs:KiKvaShadow
 * xor     rdx, [rbx+818h]
 * rol     rdx, cl
 * mov     rax, rdx
 * jmp     short loc_140B30500
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B304FE
 * btr     edx, 1Fh
 * mov     [rsp+2298h+var_1918], rbx
 * mov     [rdi+14h], edx
 * add     [rbx+828h], r13d
 * test    byte ptr [rbx+87Bh], 8
 * jz      loc_140B30699
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, r9b
 * jnz     short loc_140B30538
 * jmp     short loc_140B30536
 * sti
 * mov     r14d, [rbx+7E4h]
 * mov     r8d, [rbx+924h]
 * lea     eax, [r14+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B30625
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * xor     r9d, r9d
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B3061C
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     ecx, ecx
 * and     ecx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B305B6
 * mov     edx, eax
 * shr     rdx, 3
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rdx, r13
 * jnz     short loc_140B305A7
 * test    eax, eax
 * jz      short loc_140B305C5
 * mov     [rbx], r9b
 * add     rbx, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B305BA
 * mov     ebx, [rdi+924h]
 * mov     [rdi+924h], ecx
 * cmp     ecx, 3
 * jz      short loc_140B30604
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B305FB
 * test    ecx, ecx
 * jz      short loc_140B305FB
 * mov     rax, [rdi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B30613
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B3060B
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], ebx
 * xor     r9d, r9d
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * jmp     short loc_140B3062E
 * mov     rdi, rbx
 * mov     [rbx+7E4h], eax
 * add     [rdi+80Ch], r13d
 * lea     rdx, [rdi+r14]
 * mov     rax, rdx
 * mov     ecx, 30h ; '0'
 * mov     rbx, r15
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rbx, r13
 * jnz     short loc_140B30644
 * test    ecx, ecx
 * jz      short loc_140B30662
 * mov     [rax], r9b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B30657
 * mov     dword ptr [rdx], 2Fh ; '/'
 * mov     [rdx+8], r9
 * mov     [rdx+10h], r9d
 * mov     rcx, [rdi+818h]
 * mov     rax, rcx
 * jmp     short loc_140B3067E
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B3067C
 * btr     ecx, 1Fh
 * mov     rbx, rdi
 * mov     [rdx+14h], ecx
 * mov     [rsp+2298h+var_1918], rbx
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, r9b
 * jnz     short loc_140B306A5
 * jmp     short loc_140B306A3
 * sti
 * mov     r14d, [rbx+7E4h]
 * mov     r8d, [rbx+924h]
 * lea     eax, [r14+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B30792
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * xor     r9d, r9d
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B30789
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     ecx, ecx
 * and     ecx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B30723
 * mov     edx, eax
 * shr     rdx, 3
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rdx, r13
 * jnz     short loc_140B30714
 * test    eax, eax
 * jz      short loc_140B30732
 * mov     [rbx], r9b
 * add     rbx, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B30727
 * mov     ebx, [rdi+924h]
 * mov     [rdi+924h], ecx
 * cmp     ecx, 3
 * jz      short loc_140B30771
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B30768
 * test    ecx, ecx
 * jz      short loc_140B30768
 * mov     rax, [rdi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B30780
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B30778
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], ebx
 * xor     r9d, r9d
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * jmp     short loc_140B3079B
 * mov     rdi, rbx
 * mov     [rbx+7E4h], eax
 * add     [rdi+80Ch], r13d
 * lea     rdx, [rdi+r14]
 * mov     rax, rdx
 * mov     ecx, 30h ; '0'
 * mov     rbx, r15
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rbx, r13
 * jnz     short loc_140B307B1
 * test    ecx, ecx
 * jz      short loc_140B307CF
 * mov     [rax], r9b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B307C4
 * mov     dword ptr [rdx], 2Eh ; '.'
 * mov     [rdx+8], r9
 * mov     [rdx+10h], r9d
 * mov     rcx, [rdi+818h]
 * mov     rax, rcx
 * jmp     short loc_140B307EB
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B307E9
 * btr     ecx, 1Fh
 * mov     [rsp+2298h+var_1918], rdi
 * mov     [rdx+14h], ecx
 * mov     eax, cs:$$29
 * test    al, 2
 * jz      loc_140B309F9
 * mov     rax, [rdi+638h]
 * mov     r15d, 20h ; ' '
 * mov     rcx, [rdi+7C0h]
 * mov     [rcx+rax], r9
 * mov     r14, [rdi+7C0h]
 * add     r14, [rdi+638h]
 * mov     r13d, [rdi+7E4h]
 * mov     r12d, [rdi+838h]
 * cmp     r12d, 7
 * mov     r8d, [rdi+924h]
 * cmovnz  r15d, r9d
 * lea     eax, [r13+30h]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B30933
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * xor     r9d, r9d
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B3092A
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B308C4
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140B308B4
 * test    eax, eax
 * jz      short loc_140B308D3
 * mov     [rdi], r9b
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B308C8
 * mov     edi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B30912
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B30909
 * test    edx, edx
 * jz      short loc_140B30909
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B30921
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B30919
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], edi
 * xor     r9d, r9d
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B3093C
 * mov     rbx, rdi
 * mov     [rdi+7E4h], eax
 * inc     dword ptr [rbx+80Ch]
 * lea     rdi, [rbx+r13]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdi
 * lea     edx, [rcx-2Ah]
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B30955
 * test    ecx, ecx
 * jz      short loc_140B30973
 * mov     [rax], r9b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B30968
 * mov     [rdi], r15d
 * mov     [rdi+8], r14
 * cmp     r12d, 7
 * jnz     short loc_140B30997
 * lea     r9, [rdi+18h]
 * mov     rdx, r14
 * lea     r8d, [r12+1]
 * mov     rcx, rbx
 * call    sub_1403F4CBC
 * xor     r9d, r9d
 * mov     dword ptr [rdi+10h], 8
 * lea     r8, [r14+8]
 * add     dword ptr [rbx+828h], 8
 * mov     rdx, r14
 * mov     ecx, [rbx+814h]
 * mov     rax, [rbx+818h]
 * cmp     r14, r8
 * jnb     short loc_140B309CA
 * prefetchnta byte ptr [rdx]
 * add     rdx, 40h ; '@'
 * cmp     rdx, r8
 * jb      short loc_140B309BE
 * xor     rax, [r14]
 * rol     rax, cl
 * mov     rcx, rax
 * jmp     short loc_140B309D7
 * xor     eax, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140B309D5
 * btr     eax, 1Fh
 * mov     [rsp+2298h+var_1918], rbx
 * mov     [rdi+14h], eax
 * mov     rdi, rbx
 * add     dword ptr [rbx+828h], 8
 * mov     eax, cs:$$29
 * test    al, 4
 * jz      loc_140B30BE8
 * mov     rax, [rdi+7C0h]
 * mov     r15d, 20h ; ' '
 * mov     [rax+80h], r9
 * mov     r14, [rdi+7C0h]
 * mov     r13d, [rdi+7E4h]
 * sub     r14, 0FFFFFFFFFFFFFF80h
 * mov     r12d, [rdi+838h]
 * cmp     r12d, 7
 * mov     r8d, [rdi+924h]
 * cmovnz  r15d, r9d
 * lea     eax, [r13+30h]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B30B22
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * xor     r9d, r9d
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B30B19
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B30AB3
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140B30AA3
 * test    eax, eax
 * jz      short loc_140B30AC2
 * mov     [rdi], r9b
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B30AB7
 * mov     edi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B30B01
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B30AF8
 * test    edx, edx
 * jz      short loc_140B30AF8
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B30B10
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B30B08
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], edi
 * xor     r9d, r9d
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B30B2B
 * mov     rbx, rdi
 * mov     [rdi+7E4h], eax
 * inc     dword ptr [rbx+80Ch]
 * lea     rdi, [rbx+r13]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdi
 * lea     edx, [rcx-2Ah]
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B30B44
 * test    ecx, ecx
 * jz      short loc_140B30B62
 * mov     [rax], r9b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B30B57
 * mov     [rdi], r15d
 * mov     [rdi+8], r14
 * cmp     r12d, 7
 * jnz     short loc_140B30B86
 * lea     r9, [rdi+18h]
 * mov     rdx, r14
 * lea     r8d, [r12+1]
 * mov     rcx, rbx
 * call    sub_1403F4CBC
 * xor     r9d, r9d
 * mov     dword ptr [rdi+10h], 8
 * lea     r8, [r14+8]
 * add     dword ptr [rbx+828h], 8
 * mov     rdx, r14
 * mov     ecx, [rbx+814h]
 * mov     rax, [rbx+818h]
 * cmp     r14, r8
 * jnb     short loc_140B30BB9
 * prefetchnta byte ptr [rdx]
 * add     rdx, 40h ; '@'
 * cmp     rdx, r8
 * jb      short loc_140B30BAD
 * xor     rax, [r14]
 * rol     rax, cl
 * mov     rcx, rax
 * jmp     short loc_140B30BC6
 * xor     eax, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140B30BC4
 * btr     eax, 1Fh
 * mov     [rsp+2298h+var_1918], rbx
 * mov     [rdi+14h], eax
 * mov     rdi, rbx
 * add     dword ptr [rbx+828h], 8
 * mov     r14d, [rdi+7E4h]
 * mov     r15d, 20h ; ' '
 * mov     r12d, [rdi+838h]
 * cmp     r12d, 7
 * mov     r8d, [rdi+924h]
 * cmovnz  r15d, r9d
 * lea     eax, [r14+30h]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B30CE9
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * xor     r9d, r9d
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B30CE0
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rdi+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B30C7A
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140B30C6B
 * test    eax, eax
 * jz      short loc_140B30C89
 * mov     [rdi], r9b
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B30C7E
 * mov     edi, [rbx+924h]
 * mov     [rbx+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B30CC8
 * test    dword ptr [rbx+990h], 10000000h
 * jnz     short loc_140B30CBF
 * test    edx, edx
 * jz      short loc_140B30CBF
 * mov     rax, [rbx+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B30CD7
 * mov     rax, [rbx+0F8h]
 * jmp     short loc_140B30CCF
 * mov     rax, [rbx+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+924h], edi
 * xor     r9d, r9d
 * and     dword ptr [rbx+990h], 0FFFFFFFBh
 * jmp     short loc_140B30CF2
 * mov     rbx, rdi
 * mov     [rdi+7E4h], eax
 * add     [rbx+80Ch], r13d
 * mov     ecx, 30h ; '0'
 * add     r14, rbx
 * mov     [rsp+2298h+var_2248], r14
 * mov     rax, r14
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B30D0C
 * test    ecx, ecx
 * jz      short loc_140B30D2A
 * mov     [rax], r9b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B30D1F
 * mov     [r14], r15d
 * lea     rdi, __ti_a
 * mov     [r14+8], rdi
 * mov     r15d, 148h
 * cmp     r12d, 7
 * jnz     short loc_140B30D56
 * lea     r9, [r14+18h]
 * mov     r8d, r15d
 * mov     rdx, rdi
 * mov     rcx, rbx
 * call    sub_1403F4CBC
 * mov     [r14+10h], r15d
 * mov     r8, rdi
 * add     [rbx+828h], r15d
 * mov     rax, rdi
 * mov     r9d, [rbx+814h]
 * mov     r11, [rbx+818h]
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * lea     rcx, qword_14003FF88
 * cmp     rax, rcx
 * jb      short loc_140B30D75
 * mov     rdi, r11
 * lea     r14, __ti_a
 * mov     r10d, 2
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * xor     rdi, [r8+8]
 * add     r8, 10h
 * rol     rdi, cl
 * sub     rax, r13
 * jnz     short loc_140B30DA7
 * mov     rcx, r8
 * sub     rcx, r14
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * xor     r9d, edx
 * mov     [rsp+2298h+var_1628], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140B30DA2
 * mov     r14, [rsp+2298h+var_2248]
 * lea     eax, [r10+9]
 * lea     edx, [rax+3Fh]
 * mov     rsi, 0FFFFFFFFB8797400h
 * mov     r12d, 0FFFFFFF8h
 * mov     r15d, 148h
 * xor     rdi, [r8]
 * mov     ecx, r9d
 * rol     rdi, cl
 * add     r8, 8
 * add     edx, r12d
 * sub     rax, r13
 * jnz     short loc_140B30E14
 * xor     r11d, r11d
 * test    edx, edx
 * jz      short loc_140B30E45
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rdi, rax
 * add     r8, r13
 * rol     rdi, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B30E30
 * mov     rax, rdi
 * jmp     short loc_140B30E4C
 * xor     edi, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B30E4A
 * btr     edi, 1Fh
 * mov     [rsp+2298h+var_1918], rbx
 * mov     [r14+14h], edi
 * add     [rbx+828h], r15d
 * test    dword ptr [rbx+990h], 40000000h
 * mov     dword ptr [rsp+2298h+Src], r11d
 * mov     dword ptr [rsp+2298h+var_2230], r11d
 * jnz     loc_140B3110C
 * mov     r15d, [rbx+7E4h]
 * mov     r9d, dword ptr [rsp+2298h+var_21B0]
 * mov     r14d, r15d
 * mov     r8d, [rbx+924h]
 * sub     r14d, r9d
 * mov     dword ptr [rsp+2298h+Src], r15d
 * lea     eax, [r15+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B30F8D
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * xor     r11d, r11d
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B30F7C
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     ecx, ecx
 * and     ecx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B30F16
 * mov     edx, eax
 * shr     rdx, 3
 * mov     [rbx], r11
 * add     eax, r12d
 * add     rbx, 8
 * sub     rdx, r13
 * jnz     short loc_140B30F07
 * test    eax, eax
 * jz      short loc_140B30F25
 * mov     [rbx], r11b
 * add     rbx, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B30F1A
 * mov     ebx, [rdi+924h]
 * mov     [rdi+924h], ecx
 * cmp     ecx, 3
 * jz      short loc_140B30F64
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B30F5B
 * test    ecx, ecx
 * jz      short loc_140B30F5B
 * mov     rax, [rdi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B30F73
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B30F6B
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], ebx
 * xor     r11d, r11d
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * mov     r9d, dword ptr [rsp+2298h+var_21B0]
 * jmp     short loc_140B30F96
 * mov     rdi, rbx
 * mov     [rbx+7E4h], eax
 * add     [rdi+80Ch], r13d
 * lea     r10, [rdi+r15]
 * mov     ecx, 30h ; '0'
 * mov     [rsp+2298h+var_2248], r10
 * mov     rax, r10
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r11
 * add     ecx, r12d
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B30FB1
 * test    ecx, ecx
 * jz      short loc_140B30FCF
 * mov     [rax], r11b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B30FC4
 * mov     dword ptr [r10], 2Ah ; '*'
 * mov     [r10+8], r11
 * mov     [r10+10h], r11d
 * mov     rcx, [rdi+818h]
 * mov     rax, rcx
 * jmp     short loc_140B30FEC
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B30FEA
 * btr     ecx, 1Fh
 * mov     r11d, r9d
 * mov     [r10+14h], ecx
 * add     r11, rdi
 * mov     [r10+20h], r9d
 * mov     r8, r11
 * mov     [r10+24h], r14d
 * mov     rax, r11
 * add     [rdi+828h], r14d
 * mov     r9d, [rdi+814h]
 * mov     r12, [rdi+818h]
 * mov     ecx, r14d
 * add     rcx, r11
 * cmp     r11, rcx
 * jnb     short loc_140B3103D
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B31031
 * mov     r15d, r14d
 * mov     rbx, r12
 * shr     r15d, 7
 * test    r15d, r15d
 * jz      short loc_140B310AE
 * mov     r10, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140B3105B
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r10
 * mul     rcx
 * xor     r9d, edx
 * mov     [rsp+2298h+var_1618], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r15d, 0FFFFFFFFh
 * jnz     short loc_140B31056
 * mov     r10, [rsp+2298h+var_2248]
 * and     r14d, 7Fh
 * cmp     r14d, 8
 * jb      short loc_140B310D5
 * mov     eax, r14d
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     r14d, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B310BF
 * xor     r11d, r11d
 * test    r14d, r14d
 * jz      short loc_140B310F3
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     r14d, 0FFFFFFFFh
 * jnz     short loc_140B310DD
 * mov     [r10+18h], rbx
 * mov     rbx, rdi
 * mov     eax, [rdi+7E4h]
 * mov     [rsp+2298h+var_1918], rbx
 * mov     dword ptr [rsp+2298h+var_2230], eax
 * mov     r12d, r11d
 * mov     r13, r11
 * cli
 * mov     rcx, gs:20h
 * mov     rax, [rbx+650h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [rbx+168h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rbx+530h]
 * mov     dl, 1
 * mov     rax, [rbx+0E0h]
 * call    KeGuardDispatchICall
 * mov     rdi, qword ptr cs:PsLoadedModuleList
 * lea     rax, PsLoadedModuleList
 * cmp     rdi, rax
 * jz      short loc_140B311B3
 * mov     eax, r12d
 * lea     rcx, cs:140000000h
 * shl     rax, 4
 * lea     r15, rva unk_140C00208[rcx]
 * add     r15, rax
 * mov     rdx, [rbx+768h]
 * mov     r14, rdi
 * sub     r14, [rbx+750h]
 * mov     r8b, 1; CaseInSensitive
 * add     rdx, r14; String2
 * mov     rcx, r15; String1
 * call    RtlEqualUnicodeString
 * test    al, al
 * jnz     short loc_140B311A8
 * mov     rdi, [rdi]
 * lea     rax, PsLoadedModuleList
 * cmp     rdi, rax
 * jnz     short loc_140B31174
 * jmp     short loc_140B311B3
 * mov     rax, [rbx+758h]
 * mov     r13, [r14+rax]
 * mov     rcx, [rbx+530h]
 * mov     rax, [rbx+118h]
 * call    KeGuardDispatchICall
 * mov     rax, [rbx+170h]
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    r13, r13
 * jz      loc_140B313B3
 * mov     r15d, [rbx+7E4h]
 * lea     rax, asc_140C00228; " \""
 * mov     r8d, [rbx+924h]
 * mov     r10d, 0FFFFFFF8h
 * mov     r14d, r12d
 * shl     r14, 4
 * add     r14, rax
 * movzx   ecx, word ptr [r14]
 * add     ecx, 7
 * and     ecx, r10d
 * add     ecx, 30h ; '0'
 * add     ecx, r15d
 * cmp     ecx, [rbx+0A1Ch]
 * jbe     loc_140B312F4
 * mov     edx, ecx
 * mov     rcx, rbx
 * call    sub_140B13020
 * xor     r11d, r11d
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B312E5
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     r8, [rbx+7C8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B3127F
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140B3126F
 * test    eax, eax
 * jz      short loc_140B3128E
 * mov     [rbx], r11b
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B31283
 * mov     ebx, [rdi+924h]
 * mov     [rdi+924h], edx
 * cmp     edx, 3
 * jz      short loc_140B312CD
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B312C4
 * test    edx, edx
 * jz      short loc_140B312C4
 * mov     rax, [rdi+228h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B312DC
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B312D4
 * mov     rax, [rdi+368h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], ebx
 * xor     r11d, r11d
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * mov     r10d, 0FFFFFFF8h
 * jmp     short loc_140B312FD
 * mov     rdi, rbx
 * mov     [rbx+7E4h], ecx
 * mov     r9d, 1
 * lea     rcx, [rdi+r15]
 * add     [rdi+80Ch], r9d
 * mov     rax, rcx
 * lea     edx, [r9+2Fh]
 * lea     ebx, [rdx-2Ah]
 * mov     [rax], r11
 * add     edx, r10d
 * add     rax, 8
 * sub     rbx, r9
 * jnz     short loc_140B31318
 * test    edx, edx
 * jz      short loc_140B31336
 * mov     [rax], r11b
 * add     rax, r9
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B3132B
 * mov     dword ptr [rcx], 1Ch
 * mov     [rcx+8], r11
 * mov     [rcx+10h], r11d
 * mov     rdx, [rdi+818h]
 * mov     rax, rdx
 * jmp     short loc_140B31352
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B31350
 * btr     edx, 1Fh
 * lea     rbx, [rcx+30h]
 * mov     [rcx+14h], edx
 * mov     [rcx+18h], r13
 * movzx   eax, word ptr [r14]
 * mov     [rcx+28h], ax
 * movzx   edx, word ptr [r14]
 * mov     rcx, [r14+8]
 * cmp     edx, 8
 * jb      short loc_140B3139C
 * mov     r8d, edx
 * shr     r8, 3
 * mov     rax, [rcx]
 * add     edx, r10d
 * mov     [rbx], rax
 * add     rcx, 8
 * add     rbx, 8
 * sub     r8, r9
 * jnz     short loc_140B31386
 * test    edx, edx
 * jz      short loc_140B313B0
 * sub     rbx, rcx
 * mov     al, [rcx]
 * mov     [rcx+rbx], al
 * add     rcx, r9
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B313A3
 * mov     rbx, rdi
 * mov     r13d, 1
 * add     r12d, r13d
 * cmp     r12d, 2
 * jb      loc_140B3110F
 * mov     [rsp+2298h+var_1918], rbx
 * test    rbx, rbx
 * jz      loc_140B20B13
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, r11b
 * jnz     short loc_140B313E3
 * jmp     short loc_140B313E1
 * sti
 * mov     r15d, [rbx+7E4h]
 * mov     r8d, [rbx+924h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rbx+0A1Ch]
 * jbe     loc_140B314D5
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140B13020
 * xor     r11d, r11d
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rbx+990h]
 * test    cl, 4
 * jnz     loc_140B314CB
 * mov     eax, [rbx+7E4h]
 * and     ecx, 20000000h
 * mov     rdi, [rbx+7C8h]
 * neg     ecx
 * sbb     ecx, ecx
 * and     ecx, [rbx+924h]
 * cmp     eax, 8
 * jb      short loc_140B31461
 * mov     edx, eax
 * shr     rdx, 3
 * mov     [rbx], r11
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rdx, r13
 * jnz     short loc_140B31452
 * test    eax, eax
 * jz      short loc_140B31470
 * mov     [rbx], r11b
 * add     rbx, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B31465
 * mov     ebx, [r14+924h]
 * mov     [r14+924h], ecx
 * cmp     ecx, 3
 * jz      short loc_140B314B2
 * test    dword ptr [r14+990h], 10000000h
 * jnz     short loc_140B314A9
 * test    ecx, ecx
 * jz      short loc_140B314A9
 * mov     rax, [r14+228h]
 * lea     rcx, [rdi-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B314C1
 * mov     rax, [r14+0F8h]
 * jmp     short loc_140B314B9
 * mov     rax, [r14+368h]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     [r14+924h], ebx
 * xor     r11d, r11d
 * and     dword ptr [r14+990h], 0FFFFFFFBh
 * jmp     short loc_140B314DE
 * mov     r14, rbx
 * mov     [rbx+7E4h], eax
 * add     [r14+80Ch], r13d
 * lea     rdx, [r14+r15]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * lea     ebx, [rcx-2Ah]
 * mov     [rax], r11
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rbx, r13
 * jnz     short loc_140B314F4
 * or      r12d, 0FFFFFFFFh
 * test    ecx, ecx
 * jz      short loc_140B31516
 * mov     [rax], r11b
 * add     rax, r13
 * add     ecx, r12d
 * jnz     short loc_140B3150B
 * mov     dword ptr [rdx], 18h
 * mov     [rdx+8], r11
 * mov     [rdx+10h], r11d
 * mov     rcx, [r14+818h]
 * mov     rax, rcx
 * jmp     short loc_140B31532
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B31530
 * btr     ecx, 1Fh
 * mov     [rsp+2298h+var_1918], r14
 * mov     [rdx+14h], ecx
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, r11b
 * jnz     short loc_140B31556
 * jmp     short loc_140B31554
 * sti
 * mov     r15d, [r14+7E4h]
 * mov     r8d, [r14+924h]
 * lea     eax, [r15+30h]
 * cmp     eax, [r14+0A1Ch]
 * jbe     loc_140B31649
 * mov     edx, eax
 * mov     rcx, r14
 * call    sub_140B13020
 * xor     r11d, r11d
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [r14+990h]
 * test    cl, 4
 * jnz     loc_140B31640
 * mov     eax, [r14+7E4h]
 * and     ecx, 20000000h
 * mov     rbx, [r14+7C8h]
 * neg     ecx
 * sbb     ecx, ecx
 * and     ecx, [r14+924h]
 * cmp     eax, 8
 * jb      short loc_140B315D8
 * mov     edx, eax
 * shr     rdx, 3
 * mov     [r14], r11
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rdx, r13
 * jnz     short loc_140B315C9
 * test    eax, eax
 * jz      short loc_140B315E7
 * mov     [r14], r11b
 * add     r14, r13
 * add     eax, r12d
 * jnz     short loc_140B315DC
 * mov     r14d, [rdi+924h]
 * mov     [rdi+924h], ecx
 * cmp     ecx, 3
 * jz      short loc_140B31627
 * test    dword ptr [rdi+990h], 10000000h
 * jnz     short loc_140B3161E
 * test    ecx, ecx
 * jz      short loc_140B3161E
 * mov     rax, [rdi+228h]
 * lea     rcx, [rbx-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B31636
 * mov     rax, [rdi+0F8h]
 * jmp     short loc_140B3162E
 * mov     rax, [rdi+368h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     [rdi+924h], r14d
 * xor     r11d, r11d
 * and     dword ptr [rdi+990h], 0FFFFFFFBh
 * jmp     short loc_140B31653
 * mov     rdi, r14
 * mov     [r14+7E4h], eax
 * add     [rdi+80Ch], r13d
 * lea     rdx, [rdi+r15]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * lea     ebx, [rcx-2Ah]
 * mov     [rax], r11
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rbx, r13
 * jnz     short loc_140B31669
 * test    ecx, ecx
 * jz      short loc_140B31687
 * mov     [rax], r11b
 * add     rax, r13
 * add     ecx, r12d
 * jnz     short loc_140B3167C
 * mov     dword ptr [rdx], 0Fh
 * mov     [rdx+8], r11
 * mov     [rdx+10h], r11d
 * mov     rcx, [rdi+818h]
 * mov     rax, rcx
 * jmp     short loc_140B316A3
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B316A1
 * btr     ecx, 1Fh
 * mov     [rsp+2298h+var_1918], rdi
 * mov     [rdx+14h], ecx
 * test    dword ptr [rdi+990h], 40000000h
 * jnz     loc_140B3194E
 * mov     eax, [rdi+994h]
 * test    al, al
 * jns     loc_140B3194E
 * mov     r15d, [rdi+7E4h]
 * mov     r12d, dword ptr [rsp+2298h+var_2230]
 * mov     ebx, dword ptr [rsp+2298h+Src]
 * sub     r12d, ebx
 * mov     r8d, [rdi+924h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A1Ch]
 * jbe     loc_140B317DA
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140B13020
 * xor     r11d, r11d
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B317D0
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     rbx, [rdi+7C8h]
 * neg     ecx
 * sbb     ecx, ecx
 * and     ecx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B31762
 * mov     edx, eax
 * shr     rdx, 3
 * mov     [rdi], r11
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rdx, r13
 * jnz     short loc_140B31753
 * test    eax, eax
 * jz      short loc_140B31771
 * mov     [rdi], r11b
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140B31766
 * mov     edi, [r14+924h]
 * mov     [r14+924h], ecx
 * cmp     ecx, 3
 * jz      short loc_140B317B3
 * test    dword ptr [r14+990h], 10000000h
 * jnz     short loc_140B317AA
 * test    ecx, ecx
 * jz      short loc_140B317AA
 * mov     rax, [r14+228h]
 * lea     rcx, [rbx-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B317C2
 * mov     rax, [r14+0F8h]
 * jmp     short loc_140B317BA
 * mov     rax, [r14+368h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     ebx, dword ptr [rsp+2298h+Src]
 * xor     r11d, r11d
 * mov     [r14+924h], edi
 * and     dword ptr [r14+990h], 0FFFFFFFBh
 * jmp     short loc_140B317E3
 * mov     r14, rdi
 * mov     [rdi+7E4h], eax
 * add     [r14+80Ch], r13d
 * lea     r9, [r14+r15]
 * mov     ecx, 30h ; '0'
 * mov     [rsp+2298h+var_2248], r9
 * mov     rax, r9
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r11
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B317FE
 * test    ecx, ecx
 * jz      short loc_140B3181C
 * mov     [rax], r11b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B31811
 * mov     dword ptr [r9], 2Ah ; '*'
 * mov     [r9+8], r11
 * mov     [r9+10h], r11d
 * mov     rcx, [r14+818h]
 * mov     rax, rcx
 * jmp     short loc_140B31839
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B31837
 * btr     ecx, 1Fh
 * mov     r10d, ebx
 * mov     [r9+14h], ecx
 * add     r10, r14
 * mov     [r9+20h], ebx
 * mov     rdi, r10
 * mov     [r9+24h], r12d
 * mov     rax, r10
 * add     [r14+828h], r12d
 * mov     r8d, [r14+814h]
 * mov     r15, [r14+818h]
 * mov     ecx, r12d
 * add     rcx, r10
 * cmp     r10, rcx
 * jnb     short loc_140B3188A
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B3187E
 * mov     r11d, r12d
 * mov     rbx, r15
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140B318FB
 * mov     r9, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140B318A8
 * mov     rcx, rdi
 * sub     rcx, r10
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r9
 * mul     rcx
 * xor     r8d, edx
 * mov     [rsp+2298h+var_1600], rdx
 * xor     r8d, eax
 * and     r8d, 3Fh
 * cmovz   r8d, r13d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140B318A3
 * mov     r9, [rsp+2298h+var_2248]
 * and     r12d, 7Fh
 * cmp     r12d, 8
 * jb      short loc_140B31922
 * mov     eax, r12d
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     r12d, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B3190C
 * xor     r11d, r11d
 * test    r12d, r12d
 * jz      short loc_140B3193F
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     rdi, r13
 * rol     rbx, cl
 * add     r12d, 0FFFFFFFFh
 * jnz     short loc_140B3192A
 * mov     [r9+18h], rbx
 * mov     rdi, r14
 * mov     [rsp+2298h+var_1918], r14
 * mov     r12, 7010008004002001h
 * cmp     [rsp+2298h+arg_10], r13d
 * jbe     short loc_140B3199A
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mov     ecx, [rdi+80Ch]
 * mul     rdx
 * mov     [rsp+2298h+var_15F8], rdx
 * xor     rax, rdx
 * xor     edx, edx
 * div     rcx
 * mov     [rdi+820h], edx
 * test    rdi, rdi
 * jz      loc_140B20B13
 * test    dword ptr [rdi+990h], 10000000h
 * jz      short loc_140B319F0
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_15F0], rdx
 * xor     rdx, rax
 * and     edx, 0Fh
 * shl     rdx, 4
 * add     rdx, [rdi+5C8h]
 * mov     [rdi+7D8h], rdx
 * jmp     loc_140B3253B
 * mov     eax, [rsp+2298h+arg_0]
 * cmp     eax, 6
 * jbe     loc_140B320DE
 * lea     rbx, KiTimerDispatch
 * sub     eax, 7
 * jz      loc_140B324BB
 * sub     eax, 1
 * jz      loc_140B324AD
 * sub     eax, 1
 * jz      loc_140B3249F
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_15E8], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 8
 * mov     ecx, [rdi+838h]
 * lea     eax, [rcx-3]
 * jnb     loc_140B3211C
 * test    eax, 0FFFFFFFAh
 * jnz     short loc_140B31A8A
 * cmp     ecx, 8
 * jnz     loc_140B3208B
 * lea     r8, [rsp+2298h+var_1DA4]
 * mov     rcx, rbx
 * lea     rdx, [rsp+2298h+var_E40]
 * or      r12, 0FFFFFFFFFFFFFFFFh
 * mov     r15, r11
 * call    RtlLookupFunctionTable
 * xor     r11d, r11d
 * mov     [rsp+2298h+var_E50], rax
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B31BF3
 * mov     rcx, [rsp+2298h+var_E40]
 * mov     [rsp+2298h+var_E28], r11
 * cmp     [rsp+2298h+var_1250], rcx
 * jnz     loc_140B31B94
 * mov     r14, [rsp+2298h+var_1248]
 * lea     rdx, [rsp+2298h+var_E40]; ImageBase
 * mov     eax, [rsp+2298h+var_1240]
 * lea     rcx, KiTimerDispatch; ControlPc
 * xor     r8d, r8d; HistoryTable
 * mov     [rsp+2298h+var_E28], r14
 * mov     [rsp+2298h+var_E20], r11
 * mov     [rsp+2298h+var_E18], eax
 * mov     [rsp+2298h+var_E14], r11d
 * call    RtlLookupFunctionEntry
 * xor     r11d, r11d
 * mov     [rsp+2298h+var_E48], rax
 * test    rax, rax
 * jz      short loc_140B31B8C
 * mov     edx, [r14]
 * mov     r8d, eax
 * sub     r8d, dword ptr [rsp+2298h+var_E40]
 * mov     ebx, r11d
 * sub     edx, r13d
 * js      short loc_140B31B8C
 * lea     ecx, [rdx+rbx]
 * mov     eax, r8d
 * sar     ecx, 1
 * mov     r9d, ecx
 * inc     r9
 * lea     r9, [r14+r9*8]
 * sub     eax, [r9]
 * jns     short loc_140B31B69
 * test    ecx, ecx
 * jz      short loc_140B31B8C
 * lea     edx, [rcx-1]
 * jmp     short loc_140B31B70
 * test    eax, eax
 * jle     short loc_140B31B76
 * lea     ebx, [rcx+1]
 * cmp     edx, ebx
 * jge     short loc_140B31B49
 * jmp     short loc_140B31B8C
 * mov     rax, [rsp+2298h+var_E20]
 * cmp     edx, ebx
 * cmovge  rax, r9
 * mov     [rsp+2298h+var_E20], rax
 * mov     rbx, [rsp+2298h+var_E50]
 * mov     ecx, [rsp+2298h+var_1DA4]
 * lea     r8, [rsp+2298h+var_15E0]
 * mov     r9, [rsp+2298h+var_E40]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * mov     [rsp+2298h+var_E30], r8
 * shr     rdx, 3
 * mov     eax, edx
 * mov     [rsp+2298h+var_1DA4], eax
 * mov     [rsp+2298h+var_2248], r9
 * lea     rax, [rax+rax*2]
 * lea     rcx, [rbx+rax*4]
 * lea     rax, KiTimerDispatch
 * mov     [rsp+2298h+var_E38], rcx
 * mov     [rsp+2298h+var_E58], rax
 * jmp     short loc_140B31C00
 * mov     r9, [rsp+2298h+var_2248]
 * mov     r8, [rsp+2298h+var_E30]
 * test    rbx, rbx
 * jz      loc_140B31D43
 * cmp     rbx, [rsp+2298h+var_E38]
 * jz      loc_140B31D43
 * cmp     [rsp+2298h+var_E28], r11
 * jz      loc_140B31CEE
 * mov     rax, [rsp+2298h+var_E48]
 * test    rax, rax
 * jz      loc_140B31D43
 * cmp     [rsp+2298h+var_E20], r11
 * jnz     short loc_140B31C50
 * mov     [r8], rax
 * mov     [rsp+2298h+var_E48], r11
 * jmp     loc_140B31EAE
 * mov     rax, [rsp+2298h+var_E20]
 * mov     ecx, [rax+4]
 * test    r13b, cl
 * jz      short loc_140B31C7D
 * and     ecx, 0FFFFFFFEh
 * mov     eax, ecx
 * add     rax, [rsp+2298h+var_E40]
 * mov     [r8], rax
 * mov     [rsp+2298h+var_E20], r11
 * jmp     loc_140B31EAE
 * mov     r9d, [rsp+2298h+var_E14]
 * add     ecx, r9d
 * mov     edx, ecx
 * add     rcx, 4
 * cmp     rcx, rdx
 * jb      loc_140B35E42
 * mov     eax, [rsp+2298h+var_E18]
 * cmp     rcx, rax
 * ja      loc_140B35E42
 * mov     rax, [rsp+2298h+var_E28]
 * add     r9d, 4
 * mov     ebx, [rdx+rax]
 * mov     edx, ebx
 * and     edx, r13d
 * mov     [rsp+2298h+var_E14], r9d
 * mov     eax, edx
 * neg     eax
 * mov     eax, ebx
 * sbb     rcx, rcx
 * and     eax, 0FFFFFFFEh
 * and     [rsp+2298h+var_E20], rcx
 * test    edx, edx
 * cmovnz  ebx, eax
 * mov     eax, ebx
 * add     rax, [rsp+2298h+var_E40]
 * mov     [r8], rax
 * jmp     loc_140B31EA9
 * mov     rdx, [rsp+2298h+var_E40]
 * mov     rcx, rbx
 * mov     r14, rbx
 * call    RtlpConvertFunctionEntry
 * mov     r8, [rsp+2298h+var_E58]
 * mov     rcx, rax
 * mov     rdx, [rsp+2298h+var_E40]
 * call    RtlpSameFunction
 * mov     rbx, [rsp+2298h+var_E50]
 * xor     r11d, r11d
 * add     rbx, 0Ch
 * mov     [rsp+2298h+var_E50], rbx
 * test    rax, rax
 * jnz     loc_140B31E9E
 * cmp     rbx, [rsp+2298h+var_E38]
 * jnz     short loc_140B31CEE
 * test    r15, r15
 * jz      loc_140B3207A
 * sub     r15, r12
 * mov     eax, 1000h
 * mov     [rsp+2298h+var_2210], r15
 * cmp     r15, rax
 * ja      loc_140B3207A
 * mov     r9d, [rdi+990h]
 * mov     r8d, r11d
 * and     r9d, 10000000h
 * jnz     short loc_140B31D7F
 * mov     r8d, [rdi+924h]
 * mov     r10d, [rdi+810h]
 * rdtsc
 * shl     rdx, 20h
 * mov     r13, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r13
 * xor     rdx, rcx
 * mul     rdx
 * mov     r14, rdx
 * mov     [rsp+2298h+var_15D8], rdx
 * xor     r14d, eax
 * and     r14d, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r13
 * xor     rbx, rcx
 * lea     ecx, [r14+1]
 * mul     rbx
 * xor     rax, rdx
 * mov     [rsp+2298h+var_15D0], rdx
 * xor     edx, edx
 * div     rcx
 * mov     r13, rdx
 * test    r8d, r8d
 * jz      loc_140B31EEA
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rbx, rcx
 * mul     rbx
 * mov     [rsp+2298h+var_15C8], rdx
 * xor     edx, eax
 * and     edx, 1
 * shl     edx, 0Ch
 * add     edx, 1000h
 * add     r14d, edx
 * or      edx, 0FFFFFFFFh
 * lea     eax, [r14+r15]
 * mov     ebx, eax
 * lea     rcx, [rax+8]
 * mov     rax, [rdi+220h]
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * mov     r15, rax
 * test    rax, rax
 * jz      loc_140B31F19
 * mov     rax, [rdi+230h]
 * lea     rdx, [rbx+0FFFh]
 * and     edx, 0FFFFF000h
 * lea     r8d, [r11+40h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    al, al
 * jnz     short loc_140B31EDD
 * mov     edx, ebx
 * mov     rcx, r15
 * mov     rax, [rdi+228h]
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * jmp     short loc_140B31F19
 * mov     rax, [rsp+2298h+var_E30]
 * mov     [rax], r14
 * mov     r9, [rsp+2298h+var_2248]
 * mov     rax, [rsp+2298h+var_15E0]
 * mov     ecx, [rax]
 * mov     edx, [rax+4]
 * add     rcx, r9
 * add     rdx, r9
 * cmp     r12, rcx
 * cmova   r12, rcx
 * cmp     r15, rdx
 * jnb     short loc_140B31ED0
 * mov     r15, rdx
 * mov     rbx, [rsp+2298h+var_E50]
 * jmp     loc_140B31BF8
 * lea     rax, [rbx+8]
 * mov     [r15], rax
 * add     r15, 8
 * jmp     short loc_140B31F14
 * mov     rax, [rdi+0F0h]
 * lea     edx, [r14+r15]
 * neg     r9d
 * mov     r8d, r10d
 * sbb     rcx, rcx
 * and     rcx, 0FFFFFFFFFFFFFFC0h
 * add     rcx, 82h
 * call    KeGuardDispatchICall
 * mov     r15, rax
 * xor     r11d, r11d
 * test    r15, r15
 * jnz     short loc_140B31F2B
 * mov     r13d, 1
 * add     [rdi+0A18h], r13d
 * jmp     loc_140B3207A
 * mov     r8d, r13d
 * mov     rbx, r15
 * mov     r11d, 0FFFFFFF8h
 * mov     r10, 7010008004002001h
 * cmp     r13d, 8
 * jb      short loc_140B31F85
 * mov     r9d, r13d
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, r11d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r10
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_15C0], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r9, 1
 * jnz     short loc_140B31F4E
 * test    r8d, r8d
 * jz      short loc_140B31FC0
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r10
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_15B8], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140B31FB1
 * mov     r8d, dword ptr [rsp+2298h+var_2210]
 * sub     r14d, r13d
 * mov     r10d, r13d
 * mov     r13d, 1
 * lea     rbx, [r15+r8]
 * add     rbx, r10
 * cmp     r14d, 8
 * jb      short loc_140B32028
 * mov     r9d, r14d
 * mov     rsi, 7010008004002001h
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r14d, r11d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_15B0], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r9, r13
 * jnz     short loc_140B31FF2
 * test    r14d, r14d
 * jz      short loc_140B3206A
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_15A8], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * add     rbx, r13
 * shr     rdx, 8
 * add     r14d, 0FFFFFFFFh
 * jnz     short loc_140B3205B
 * lea     rcx, [r15+r10]
 * test    rcx, rcx
 * jnz     loc_140B32452
 * xor     r11d, r11d
 * lea     rbx, KiTimerDispatch
 * mov     r12, 7010008004002001h
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1568], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * mov     eax, ecx
 * cmp     ecx, 6
 * ja      loc_140B31A07
 * cmp     eax, 6
 * jz      loc_140B3250F
 * test    eax, eax
 * jz      loc_140B32501
 * sub     eax, 1
 * jz      loc_140B324F3
 * sub     eax, 1
 * jz      loc_140B324E5
 * sub     eax, 1
 * jz      loc_140B324D7
 * cmp     eax, 1
 * jz      loc_140B324C9
 * lea     rcx, ExpTimerDpcRoutine
 * jmp     loc_140B32516
 * test    eax, 0FFFFFFFAh
 * jnz     short loc_140B3212C
 * cmp     ecx, 8
 * jnz     loc_140B3208B
 * mov     r9d, [rdi+990h]
 * mov     r8d, r11d
 * and     r9d, 10000000h
 * jnz     short loc_140B32146
 * mov     r8d, [rdi+924h]
 * mov     r10d, [rdi+810h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     r14, rdx
 * mov     [rsp+2298h+var_15A0], rdx
 * xor     r14d, eax
 * and     r14d, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rbx, rcx
 * lea     ecx, [r14+1]
 * mul     rbx
 * xor     rax, rdx
 * mov     [rsp+2298h+var_1598], rdx
 * xor     edx, edx
 * div     rcx
 * mov     r15, rdx
 * test    r8d, r8d
 * jz      loc_140B3226A
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rbx, rcx
 * mul     rbx
 * mov     [rsp+2298h+var_1590], rdx
 * xor     edx, eax
 * and     edx, r13d
 * shl     edx, 0Ch
 * add     edx, 1000h
 * add     r14d, edx
 * or      edx, 0FFFFFFFFh
 * lea     eax, [r14+110h]
 * lea     r12, [rax+8]
 * mov     r13d, eax
 * mov     rax, [rdi+220h]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140B31F19
 * mov     rax, [rdi+230h]
 * lea     rdx, [r13+0FFFh]
 * and     rdx, 0FFFFFFFFFFFFF000h
 * lea     r8d, [r11+40h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    al, al
 * jnz     short loc_140B32251
 * mov     edx, r13d
 * mov     rcx, rbx
 * jmp     loc_140B31E8D
 * mov     [rbx], r12
 * mov     r13d, 1
 * add     rbx, 8
 * mov     r12, 7010008004002001h
 * jmp     short loc_140B32297
 * mov     rax, [rdi+0F0h]
 * lea     edx, [r14+110h]
 * neg     r9d
 * mov     r8d, r10d
 * sbb     rcx, rcx
 * and     rcx, 0FFFFFFFFFFFFFFC0h
 * add     rcx, 82h
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * xor     r11d, r11d
 * test    rbx, rbx
 * jz      loc_140B31F1F
 * mov     r9d, r15d
 * mov     r8, rbx
 * mov     r11d, 0FFFFFFF8h
 * cmp     r15d, 8
 * jb      short loc_140B322EF
 * mov     r10d, r15d
 * shr     r10, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r9d, r11d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1588], rdx
 * xor     rdx, rax
 * mov     [r8], rdx
 * add     r8, 8
 * sub     r10, r13
 * jnz     short loc_140B322B9
 * test    r9d, r9d
 * jz      short loc_140B32330
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1580], rdx
 * xor     rdx, rax
 * or      r12d, 0FFFFFFFFh
 * mov     [r8], dl
 * add     r8, r13
 * shr     rdx, 8
 * add     r9d, r12d
 * jnz     short loc_140B3231F
 * jmp     short loc_140B32334
 * or      r12d, 0FFFFFFFFh
 * mov     eax, r15d
 * sub     r14d, r15d
 * add     rbx, rax
 * mov     r15, 7010008004002001h
 * lea     r8, [rbx+110h]
 * cmp     r14d, 8
 * jb      short loc_140B32391
 * mov     r9d, r14d
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r14d, r11d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1578], rdx
 * xor     rdx, rax
 * mov     [r8], rdx
 * add     r8, 8
 * sub     r9, r13
 * jnz     short loc_140B3235B
 * test    r14d, r14d
 * jz      short loc_140B323CC
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1570], rdx
 * xor     rdx, rax
 * mov     [r8], dl
 * add     r8, r13
 * shr     rdx, 8
 * add     r14d, r12d
 * jnz     short loc_140B323BD
 * test    rbx, rbx
 * jz      loc_140B32077
 * lea     rcx, [rbx+48h]
 * mov     r9d, 0C8h
 * mov     r8, rcx
 * lea     rdx, KiDpcDispatch
 * mov     r10d, 19h
 * mov     rax, [rdx]
 * add     r9d, r11d
 * mov     [r8], rax
 * add     rdx, 8
 * add     r8, 8
 * sub     r10, r13
 * jnz     short loc_140B323EF
 * xor     r11d, r11d
 * test    r9d, r9d
 * jz      short loc_140B3241D
 * mov     al, [rdx]
 * add     rdx, r13
 * mov     [r8], al
 * add     r8, r13
 * add     r9d, r12d
 * jnz     short loc_140B3240D
 * mov     byte ptr [rbx], 13h
 * mov     [rbx+1], r13b
 * mov     [rbx+2], r11w
 * mov     [rbx+18h], rcx
 * mov     [rbx+20h], r11
 * mov     [rbx+38h], r11
 * mov     [rbx+10h], r11
 * test    rcx, rcx
 * jz      loc_140B3207A
 * bts     dword ptr [rdi+990h], 8
 * mov     eax, r11d
 * jmp     loc_140B3251B
 * mov     rdx, rcx
 * cmp     r8d, 8
 * jb      short loc_140B32479
 * mov     rbx, r8
 * shr     rbx, 3
 * mov     rax, [r12]
 * add     r8d, r11d
 * mov     [rdx], rax
 * add     r12, 8
 * add     rdx, 8
 * sub     rbx, r13
 * jnz     short loc_140B32462
 * xor     r11d, r11d
 * test    r8d, r8d
 * jz      short loc_140B32495
 * sub     rdx, r12
 * mov     al, [r12]
 * mov     [r12+rdx], al
 * add     r12, r13
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140B32484
 * bts     dword ptr [rdi+990h], 9
 * jmp     short loc_140B3244A
 * lea     rcx, PopThermalZoneDpc
 * mov     eax, 800071B3h
 * jmp     short loc_140B3251B
 * lea     rcx, KiBalanceSetManagerDeferredRoutine
 * mov     eax, 7C006BC7h
 * jmp     short loc_140B3251B
 * lea     rcx, IopIrpStackProfilerDpcRoutine
 * mov     eax, 0C000757Dh
 * jmp     short loc_140B3251B
 * lea     rcx, ExpCenturyDpcRoutine
 * mov     eax, 0CD006A6Ah
 * jmp     short loc_140B3251B
 * lea     rcx, ExpTimeZoneDpcRoutine
 * mov     eax, 71006AA7h
 * jmp     short loc_140B3251B
 * lea     rcx, ExpTimeRefreshDpcRoutine
 * mov     eax, 90006B11h
 * jmp     short loc_140B3251B
 * lea     rcx, CmpLazyFlushDpcRoutine
 * mov     eax, 0B0006CF6h
 * jmp     short loc_140B3251B
 * lea     rcx, CmpEnableLazyFlushDpcRoutine
 * mov     eax, 0D0006EDBh
 * jmp     short loc_140B3251B
 * lea     rcx, IopTimerDispatch
 * mov     eax, 7948h
 * cmp     [rdi+954h], r11d
 * jnz     short loc_140B3252A
 * mov     [rdi+954h], eax
 * mov     [rdi+7D8h], rcx
 * mov     r12, 7010008004002001h
 * mov     rax, [rdi+960h]
 * or      r15d, 0FFFFFFFFh
 * mov     rcx, [rax]
 * mov     [rdi+968h], rcx
 * mov     [rdi+970h], r15d
 * mov     [rdi+974h], r11d
 * mov     [rdi+978h], r11
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, r11b
 * jnz     short loc_140B32571
 * jmp     short loc_140B3256F
 * sti
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1560], rdx
 * xor     edx, eax
 * cmp     [rsp+2298h+arg_8], 3
 * mov     [rdi+95Ch], edx
 * jnz     short loc_140B325CB
 * mov     rdx, [rsp+2298h+arg_18]
 * mov     rcx, rdi
 * call    sub_140B360C4
 * xor     r11d, r11d
 * mov     [rsp+2298h+var_2248], rax
 * test    rax, rax
 * jz      loc_140B35E77
 * jmp     short loc_140B325D0
 * mov     [rsp+2298h+var_2248], r11
 * mov     r8d, [rdi+924h]
 * mov     [rdi+0A1Ch], r11d
 * mov     ecx, [rdi+7E4h]
 * cmp     dword ptr [rdi+838h], 7
 * lea     edx, [rcx+0FFFh]
 * cmovnz  edx, ecx
 * mov     rcx, rdi
 * call    sub_140B13020
 * xor     edx, edx
 * mov     [rsp+2298h+var_2210], rax
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140B20B13
 * mov     ecx, [rdi+990h]
 * test    cl, 4
 * jnz     loc_140B326C3
 * mov     eax, [rdi+7E4h]
 * and     ecx, 20000000h
 * mov     rbx, [rdi+7C8h]
 * neg     ecx
 * sbb     ecx, ecx
 * and     ecx, [rdi+924h]
 * cmp     eax, 8
 * jb      short loc_140B3265B
 * mov     edx, eax
 * shr     rdx, 3
 * xor     r11d, r11d
 * mov     [rdi], r11
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rdx, r13
 * jnz     short loc_140B3264C
 * test    eax, eax
 * jz      short loc_140B32669
 * mov     [rdi], dl
 * add     rdi, r13
 * add     eax, r15d
 * jnz     short loc_140B3265F
 * mov     edi, [r14+924h]
 * mov     [r14+924h], ecx
 * cmp     ecx, 3
 * jz      short loc_140B326AB
 * test    dword ptr [r14+990h], 10000000h
 * jnz     short loc_140B326A2
 * test    ecx, ecx
 * jz      short loc_140B326A2
 * mov     rax, [r14+228h]
 * lea     rcx, [rbx-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140B326BA
 * mov     rax, [r14+0F8h]
 * jmp     short loc_140B326B2
 * mov     rax, [r14+368h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     [r14+924h], edi
 * xor     edx, edx
 * and     dword ptr [r14+990h], 0FFFFFFFBh
 * mov     rax, [r14+0A88h]
 * mov     [rsp+2298h+BugCheckParameter4], rax
 * mov     [r14+0A88h], rdx
 * mov     eax, [r14+0A28h]
 * test    eax, eax
 * jz      loc_140B33177
 * lea     r13, [r14+rax]
 * mov     r10, [r13+8]
 * mov     [rsp+2298h+var_2220], r13
 * test    r10, r10
 * jz      loc_140B329CB
 * mov     r8d, [r13+10h]
 * mov     rdi, r10
 * add     [r14+828h], r8d
 * mov     rax, r10
 * mov     r9d, [r14+814h]
 * mov     r15, [r14+818h]
 * lea     rcx, [r10+r8]
 * cmp     r10, rcx
 * jnb     short loc_140B3273A
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B3272E
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     r12d, 1
 * test    r11d, r11d
 * jz      short loc_140B327BB
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140B3275E
 * mov     rcx, rdi
 * sub     rcx, r10
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r9d, edx
 * mov     [rsp+2298h+var_1558], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r12d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140B32759
 * mov     r14, [rsp+2298h+var_2210]
 * xor     edx, edx
 * mov     r13, [rsp+2298h+var_2220]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140B327E2
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     rdi, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140B327CC
 * test    r8d, r8d
 * jz      short loc_140B327FC
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     rdi, r12
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140B327E7
 * mov     rax, rbx
 * jmp     short loc_140B32803
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B32801
 * btr     ebx, 1Fh
 * mov     r15d, edx
 * cmp     ebx, [r13+14h]
 * jz      loc_140B32988
 * cmp     [r13+0], edx
 * jnz     short loc_140B3282B
 * cmp     [r13+18h], edx
 * cmovnz  r15d, r12d
 * mov     ecx, [r13+10h]
 * xor     edi, edi
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140B3290F
 * mov     eax, [r14+994h]
 * test    al, 40h
 * jz      loc_140B3290F
 * mov     rax, cr8
 * mov     [rsp+2298h+arg_18], rax
 * mov     edi, 2
 * mov     cr8, rdi
 * dec     rcx
 * mov     rdi, rdx
 * and     rdi, 0FFFFFFFFFFFFF000h
 * add     rcx, rdx
 * or      rcx, 0FFFh
 * mov     [rsp+2298h+var_2200], rcx
 * lea     rcx, [rdi-1]
 * mov     [rsp+2298h+var_21E0], rcx
 * movzx   r12d, al
 * mov     rax, [r14+468h]
 * xor     edx, edx
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140B328D2
 * test    r15d, r15d
 * jnz     short loc_140B32909
 * mov     rax, [rsp+2298h+arg_18]
 * cmp     al, 1
 * ja      short loc_140B328DE
 * movzx   r12d, al
 * mov     cr8, r12
 * mov     al, [rdi]
 * mov     rax, cr8
 * lea     eax, [r15+2]
 * mov     cr8, rax
 * jmp     short loc_140B32891
 * test    eax, eax
 * js      short loc_140B32909
 * mov     rax, [rsp+2298h+arg_18]
 * mov     rcx, [rsp+2298h+var_21E0]
 * mov     edx, 1000h
 * add     rcx, rdx
 * add     rdi, rdx
 * mov     [rsp+2298h+var_21E0], rcx
 * cmp     rcx, [rsp+2298h+var_2200]
 * jnz     short loc_140B3288D
 * mov     cr8, r12
 * jmp     short loc_140B32988
 * mov     cr8, r12
 * xor     edi, edi
 * mov     eax, [r13+14h]
 * cmp     [r14+8F8h], edi
 * jnz     short loc_140B32988
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [r14+588h]
 * mov     [rax+18h], rcx
 * mov     rcx, [r13+8]
 * cmp     [r14+8F8h], edi
 * jnz     short loc_140B32988
 * mov     rax, 0A3A03F5891C8B4E8h
 * xor     edx, edx
 * add     rax, r14
 * mov     [r14+900h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [r14+908h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [r14+910h], rax
 * mov     [r14+918h], rcx
 * mov     rcx, r14
 * mov     dword ptr [r14+8F8h], 1
 * call    $$ba
 * mov     rcx, [r13+18h]
 * mov     rax, [r14+0F8h]
 * call    KeGuardDispatchICall
 * xor     edx, edx
 * mov     [r13+8], rdx
 * mov     [r13+10h], edx
 * mov     rcx, [r14+818h]
 * mov     rax, rcx
 * jmp     short loc_140B329B0
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B329AE
 * btr     ecx, 1Fh
 * mov     r12, 7010008004002001h
 * mov     [r13+14h], ecx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1550], rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * jnz     loc_140B33175
 * mov     r8d, [r14+810h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     r15, rdx
 * mov     [rsp+2298h+var_1548], rdx
 * xor     r15d, eax
 * and     r15d, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rbx, rcx
 * lea     ecx, [r15+1]
 * mul     rbx
 * xor     rax, rdx
 * mov     [rsp+2298h+var_1540], rdx
 * xor     edx, edx
 * div     rcx
 * mov     eax, [r14+990h]
 * and     eax, 10000000h
 * mov     r12, rdx
 * neg     eax
 * lea     edx, [r15+0AA0h]
 * mov     rax, [r14+0F0h]
 * sbb     rcx, rcx
 * and     rcx, 0FFFFFFFFFFFFFFC0h
 * add     rcx, 82h
 * call    KeGuardDispatchICall
 * xor     edx, edx
 * mov     r9, rax
 * test    rax, rax
 * jnz     short loc_140B32AC6
 * lea     r12d, [rax+1]
 * add     [r14+0A18h], r12d
 * jmp     loc_140B3317D
 * mov     edi, r12d
 * mov     rbx, r9
 * mov     r10d, 0FFFFFFF8h
 * mov     r11, 7010008004002001h
 * cmp     r12d, 8
 * jb      short loc_140B32B22
 * mov     r8d, r12d
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, r10d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1538], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r8, 1
 * jnz     short loc_140B32AE9
 * xor     edx, edx
 * test    edi, edi
 * jz      short loc_140B32B63
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1530], rdx
 * xor     rdx, rax
 * or      r11d, 0FFFFFFFFh
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     edi, r11d
 * jnz     short loc_140B32B51
 * xor     edx, edx
 * jmp     short loc_140B32B67
 * or      r11d, 0FFFFFFFFh
 * mov     edi, r12d
 * sub     r15d, r12d
 * add     rdi, r9
 * mov     r12d, 1
 * lea     rbx, [rdi+0AA0h]
 * cmp     r15d, 8
 * jb      short loc_140B32BD4
 * mov     r8d, r15d
 * mov     r14, 7010008004002001h
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r15d, r10d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1528], rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r8, r12
 * jnz     short loc_140B32B94
 * mov     r14, [rsp+2298h+var_2210]
 * xor     edx, edx
 * test    r15d, r15d
 * jz      short loc_140B32C17
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1520], rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * add     rbx, r12
 * shr     rdx, 8
 * add     r15d, r11d
 * jnz     short loc_140B32C07
 * xor     edx, edx
 * lea     rax, [r13+18h]
 * test    rax, rax
 * jz      short loc_140B32C23
 * mov     [rax], r9
 * test    rdi, rdi
 * jz      loc_140B3317D
 * mov     r9d, 0AA0h
 * mov     [r13+8], rdi
 * mov     [r13+10h], r9d
 * mov     ebx, r9d
 * mov     rcx, r14
 * mov     rdx, rdi
 * mov     r8d, 154h
 * mov     rax, [rcx]
 * add     ebx, r10d
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r8, r12
 * jnz     short loc_140B32C49
 * test    ebx, ebx
 * jz      short loc_140B32C72
 * mov     al, [rcx]
 * add     rcx, r12
 * mov     [rdx], al
 * add     rdx, r12
 * add     ebx, r11d
 * jnz     short loc_140B32C63
 * mov     eax, [rdi+990h]
 * mov     r13, 7010008004002001h
 * mov     [rdi+7E4h], r9d
 * and     eax, 0FFFFFFFDh
 * mov     [rdi+808h], r9d
 * bts     eax, 13h
 * mov     [rdi+990h], eax
 * mov     [rdi+0A2Ch], r9d
 * mov     dword ptr [rsp+2298h+arg_18], eax
 * mov     eax, [rdi+954h]
 * mov     dword ptr [rsp+2298h+Src], eax
 * mov     rax, [rdi+4E0h]
 * mov     [rsp+2298h+var_2200], rax
 * mov     rax, [rdi+5B8h]
 * mov     [rsp+2298h+var_21E0], rax
 * mov     dword ptr [rdi+0C4h], 13Bh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r13
 * xor     rdx, rcx
 * mul     rdx
 * mov     r11, rdx
 * mov     [rsp+2298h+var_1518], rdx
 * xor     r11, rax
 * jz      short loc_140B32CDD
 * mov     rax, [rdi+7B8h]
 * lea     r12, [rdi+798h]
 * mov     r13, [rsp+2298h+var_2220]
 * lea     rdx, [rsp+2298h+var_1090]
 * mov     ebx, 20h ; ' '
 * mov     [rsp+2298h+var_21F0], rax
 * mov     eax, [rdi+828h]
 * mov     rcx, r12
 * mov     dword ptr [rsp+2298h+var_2230], eax
 * lea     r15d, [rbx-1Ch]
 * mov     r8d, r15d
 * lea     r9d, [rbx-1Fh]
 * mov     rax, [rcx]
 * add     ebx, r10d
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r8, r9
 * jnz     short loc_140B32D49
 * test    ebx, ebx
 * jz      short loc_140B32D72
 * mov     al, [rcx]
 * add     rcx, r9
 * mov     [rdx], al
 * add     rdx, r9
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140B32D63
 * mov     [rdi+7B8h], r8
 * mov     ecx, 20h ; ' '
 * mov     [rdi+828h], r8d
 * mov     rax, r12
 * mov     rdx, r15
 * mov     [rax], r8
 * add     ecx, r10d
 * add     rax, 8
 * sub     rdx, r9
 * jnz     short loc_140B32D8B
 * test    ecx, ecx
 * jz      short loc_140B32DA9
 * mov     [rax], r8b
 * add     rax, r9
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B32D9E
 * mov     r8d, [rdi+7E4h]
 * mov     r9, rdi
 * add     [rdi+828h], r8d
 * mov     rax, rdi
 * mov     r10d, [rdi+814h]
 * mov     rbx, [rdi+818h]
 * lea     rcx, [rdi+r8]
 * cmp     rdi, rcx
 * jnb     short loc_140B32DE0
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B32DD4
 * mov     r15d, r8d
 * shr     r15d, 7
 * test    r15d, r15d
 * jz      short loc_140B32E61
 * mov     rsi, rbx
 * mov     r14d, 1
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r14
 * jnz     short loc_140B32E04
 * mov     rcx, r9
 * sub     rcx, rdi
 * xor     rcx, rsi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     r10d, edx
 * mov     [rsp+2298h+var_1510], rdx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, r14d
 * add     r15d, 0FFFFFFFFh
 * jnz     short loc_140B32DFF
 * mov     r14, [rsp+2298h+var_2210]
 * lea     r12, [rdi+798h]
 * and     r8d, 7Fh
 * mov     r15d, 1
 * cmp     r8d, 8
 * jb      short loc_140B32E8E
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140B32E78
 * test    r8d, r8d
 * jz      short loc_140B32EA9
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, r15
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140B32E93
 * mov     rax, [rsp+2298h+var_21F0]
 * lea     rcx, [rsp+2298h+var_1090]
 * mov     [rdi+7B8h], rax
 * mov     edx, 20h ; ' '
 * mov     eax, dword ptr [rsp+2298h+var_2230]
 * add     [rdi+828h], eax
 * lea     r8d, [rdx-1Ch]
 * mov     rax, [rcx]
 * add     edx, 0FFFFFFF8h
 * mov     [r12], rax
 * add     rcx, 8
 * add     r12, 8
 * sub     r8, r15
 * jnz     short loc_140B32ED3
 * xor     r9d, r9d
 * test    edx, edx
 * jz      short loc_140B32F02
 * mov     al, [rcx]
 * add     rcx, r15
 * mov     [r12], al
 * add     r12, r15
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B32EF1
 * mov     [rdi+7B8h], rbx
 * mov     r12d, 1
 * test    dword ptr [rdi+990h], 40000000h
 * jnz     loc_140B33065
 * mov     rax, rdi
 * mov     ecx, r9d
 * xor     [rax], r11
 * add     ecx, r12d
 * add     rax, 8
 * cmp     ecx, 19h
 * jb      short loc_140B32F25
 * add     rax, 9D0h
 * mov     ecx, 13Bh
 * xor     [rax], r11
 * lea     rdx, [rsp+2298h+var_1508]
 * ror     r11, cl
 * lea     rax, [rax-8]
 * mov     [rsp+2298h+var_1508], r11
 * and     r11d, 3Fh
 * btc     [rdx], r11
 * sub     ecx, r12d
 * jz      short loc_140B32F70
 * mov     r11, [rsp+2298h+var_1508]
 * jmp     short loc_140B32F3F
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1500], rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * jnz     loc_140B33065
 * mov     r11d, dword ptr [rsp+2298h+Src]
 * mov     ecx, edi
 * mov     r15d, dword ptr [rsp+2298h+arg_18]
 * mov     r8, rdi
 * mov     r14, [rsp+2298h+var_21E0]
 * mov     r10, rdi
 * mov     rsi, [rsp+2298h+var_2200]
 * mov     r13d, 19h
 * ror     r8, cl
 * mov     rcx, [r10]
 * mov     eax, r9d
 * sub     rcx, rax
 * sub     rcx, rdi
 * bt      r15d, 9
 * jb      short loc_140B33016
 * mov     rax, rsi
 * xor     rax, rcx
 * mov     ecx, r14d
 * bswap   rax
 * xor     rax, r8
 * ror     rax, cl
 * xor     rax, r14
 * jmp     short loc_140B3301C
 * mov     rax, r8
 * xor     rax, rcx
 * mov     edx, 0C8h
 * mov     [r10], rax
 * sub     edx, r9d
 * mov     ecx, eax
 * mov     ebx, eax
 * not     ecx
 * xor     ebx, 0F29h
 * mov     eax, r9d
 * xor     rdx, rax
 * add     r10, 8
 * ror     rdx, cl
 * mov     cl, bl
 * xor     r8, rdx
 * rol     r8, cl
 * add     r8, rdi
 * xor     r8, r11
 * inc     r9d
 * cmp     r9d, r13d
 * jz      short loc_140B33058
 * jb      short loc_140B32FEC
 * mov     r14, [rsp+2298h+var_2210]
 * mov     r13, [rsp+2298h+var_2220]
 * mov     r11, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     rdi, r11
 * add     [r14+828h], r8d
 * mov     rax, r11
 * mov     r9d, [r14+814h]
 * mov     r15, [r14+818h]
 * lea     rcx, [r11+r8]
 * cmp     r11, rcx
 * jnb     short loc_140B3309D
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B33091
 * mov     r10d, r8d
 * xor     edx, edx
 * shr     r10d, 7
 * mov     rbx, r15
 * test    r10d, r10d
 * jz      short loc_140B3311A
 * mov     r14, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140B330BD
 * mov     rcx, rdi
 * sub     rcx, r11
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * xor     r9d, edx
 * mov     [rsp+2298h+var_14F8], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r12d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140B330B8
 * mov     r14, [rsp+2298h+var_2210]
 * xor     edx, edx
 * mov     r13, [rsp+2298h+var_2220]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140B33141
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     rdi, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140B3312B
 * test    r8d, r8d
 * jz      short loc_140B3315B
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     rdi, r12
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140B33146
 * mov     rax, rbx
 * jmp     short loc_140B33162
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140B33160
 * btr     ebx, 1Fh
 * mov     [r13+14h], ebx
 * jmp     short loc_140B3317D
 * xor     edx, edx
 * mov     r12d, 1
 * bts     dword ptr [r14+990h], 15h
 * lea     rcx, [r14+628h]
 * mov     r10d, [r14+0C4h]
 * mov     rdi, r14
 * mov     [r14+0C4h], edx
 * mov     rax, r14
 * add     dword ptr [r14+828h], 628h
 * mov     r8d, [r14+814h]
 * mov     r9, [r14+818h]
 * cmp     r14, rcx
 * jnb     short loc_140B331CB
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B331BF
 * mov     rbx, r9
 * mov     r13d, 0Ch
 * or      r11d, 0FFFFFFFFh
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140B331E7
 * mov     rcx, rdi
 * sub     rcx, r14
 * xor     rcx, r9
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * mov     [rsp+2298h+var_14F0], rdx
 * xor     edx, eax
 * xor     r8d, edx
 * and     r8d, 3Fh
 * cmovz   r8d, r12d
 * add     r13d, r11d
 * jnz     short loc_140B331E2
 * lea     edx, [r13+28h]
 * mov     rsi, 0FFFFFFFFB8797400h
 * lea     eax, [rdx-23h]
 * mov     r13d, 0AA0h
 * xor     rbx, [rdi]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     rdi, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140B33247
 * xor     r9d, r9d
 * test    edx, edx
 * jz      short loc_140B33277
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     rdi, r12
 * rol     rbx, cl
 * add     edx, r11d
 * jnz     short loc_140B33263
 * mov     [r14+0C4h], r10d
 * lea     rcx, [rsp+2298h+var_AD8]; void *
 * mov     [r14+0A20h], rbx
 * mov     rdx, r14; Src
 * mov     [r14+828h], r9d
 * mov     r8, r13; Size
 * mov     [r14+0A18h], r9d
 * mov     rax, [r14+7C8h]
 * mov     [rsp+2298h+var_2220], rax
 * call    memmove
 * mov     edx, r12d
 * mov     rcx, r14
 * call    $$ba
 * mov     ecx, [r14+954h]
 * mov     r13d, [r14+0A2Ch]
 * mov     dword ptr [rsp+2298h+arg_18], ecx
 * add     r13d, 0FFFFFF38h
 * mov     ecx, [r14+990h]
 * mov     dword ptr [rsp+2298h+Src], ecx
 * mov     rcx, [r14+4E0h]
 * mov     [rsp+2298h+var_2200], rcx
 * mov     rcx, [r14+5B8h]
 * shr     r13d, 3
 * mov     [rsp+2298h+var_21E0], rcx
 * mov     [r14+0C4h], r13d
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     r10, rdx
 * mov     [rsp+2298h+var_14E8], rdx
 * xor     r10, rax
 * jz      short loc_140B3330D
 * mov     rax, [r14+7B8h]
 * lea     r15, [r14+798h]
 * mov     ebx, 20h ; ' '
 * mov     [rsp+2298h+var_21F0], rax
 * mov     eax, [r14+828h]
 * lea     rdx, [rsp+2298h+var_1070]
 * mov     dword ptr [rsp+2298h+var_2238], eax
 * mov     rcx, r15
 * mov     r8d, 0FFFFFFF8h
 * lea     r9d, [rbx-1Ch]
 * mov     edi, r9d
 * mov     rax, [rcx]
 * add     ebx, r8d
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     rdi, r12
 * jnz     short loc_140B33377
 * test    ebx, ebx
 * jz      short loc_140B333A0
 * mov     al, [rcx]
 * add     rcx, r12
 * mov     [rdx], al
 * add     rdx, r12
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140B33391
 * mov     [r14+7B8h], rdi
 * mov     ecx, 20h ; ' '
 * mov     [r14+828h], edi
 * mov     rax, r15
 * mov     rdx, r9
 * mov     [rax], rdi
 * add     ecx, r8d
 * add     rax, 8
 * sub     rdx, r12
 * jnz     short loc_140B333B9
 * test    ecx, ecx
 * jz      short loc_140B333D7
 * mov     [rax], dil
 * add     rax, r12
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B333CC
 * mov     edi, [r14+7E4h]
 * mov     r8, r14
 * add     [r14+828h], edi
 * mov     rax, r14
 * mov     r9d, [r14+814h]
 * mov     r12, [r14+818h]
 * lea     rcx, [r14+rdi]
 * cmp     r14, rcx
 * jnb     short loc_140B3340E
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B33402
 * mov     r11d, edi
 * mov     rbx, r12
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140B3348C
 * mov     esi, 1
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rsi
 * jnz     short loc_140B33431
 * mov     rcx, r8
 * sub     rcx, r14
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * mov     [rsp+2298h+var_14E0], rdx
 * xor     edx, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, esi
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140B3342C
 * mov     rsi, 0FFFFFFFFB8797400h
 * lea     r15, [r14+798h]
 * and     edi, 7Fh
 * mov     r11d, 1
 * cmp     edi, 8
 * jb      short loc_140B334B5
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140B334A0
 * xor     r12d, r12d
 * test    edi, edi
 * jz      short loc_140B334D1
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r11
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140B334BC
 * mov     rax, [rsp+2298h+var_21F0]
 * lea     rcx, [rsp+2298h+var_1070]
 * mov     [r14+7B8h], rax
 * mov     edx, 20h ; ' '
 * mov     eax, dword ptr [rsp+2298h+var_2238]
 * add     [r14+828h], eax
 * lea     edi, [rdx-1Ch]
 * mov     rax, [rcx]
 * add     edx, 0FFFFFFF8h
 * mov     [r15], rax
 * add     rcx, 8
 * add     r15, 8
 * sub     rdi, r11
 * jnz     short loc_140B334FB
 * test    edx, edx
 * jz      short loc_140B33525
 * mov     al, [rcx]
 * add     rcx, r11
 * mov     [r15], al
 * add     r15, r11
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B33515
 * mov     [r14+7B8h], rbx
 * test    dword ptr [r14+990h], 40000000h
 * jnz     loc_140B336B5
 * mov     rcx, r14
 * mov     eax, r12d
 * mov     r8d, 19h
 * xor     [rcx], r10
 * add     eax, r11d
 * lea     rcx, [rcx+8]
 * cmp     eax, r8d
 * jb      short loc_140B33549
 * mov     [rsp+2298h+var_14D8], r10
 * mov     ebx, r13d
 * test    r13d, r13d
 * jz      short loc_140B335A5
 * mov     edx, r13d
 * dec     rdx
 * lea     rdx, [rcx+rdx*8]
 * xor     [rdx], r10
 * lea     rax, [rsp+2298h+var_14D8]
 * mov     ecx, ebx
 * lea     rdx, [rdx-8]
 * ror     r10, cl
 * mov     [rsp+2298h+var_14D8], r10
 * and     r10d, 3Fh
 * btc     [rax], r10
 * sub     ebx, r11d
 * jz      short loc_140B335A5
 * mov     r10, [rsp+2298h+var_14D8]
 * jmp     short loc_140B33572
 * mov     r15d, dword ptr [rsp+2298h+Src]
 * bt      r15d, 13h
 * jnb     short loc_140B33600
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_14D0], rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * jz      short loc_140B3360B
 * jmp     loc_140B336B5
 * bt      r15d, 8
 * jb      loc_140B336B5
 * mov     r11d, dword ptr [rsp+2298h+arg_18]
 * mov     ecx, r14d
 * mov     rsi, [rsp+2298h+var_21E0]
 * mov     rdi, r14
 * mov     r10d, r8d
 * ror     rdi, cl
 * mov     r8d, r12d
 * mov     r9, r14
 * mov     r12, [rsp+2298h+var_2200]
 * mov     rdx, [r9]
 * mov     eax, r8d
 * sub     rdx, rax
 * sub     rdx, r14
 * bt      r15d, 9
 * jb      short loc_140B3365B
 * xor     rdx, r12
 * mov     ecx, esi
 * bswap   rdx
 * xor     rdx, rdi
 * ror     rdx, cl
 * xor     rdx, rsi
 * jmp     short loc_140B3365E
 * xor     rdx, rdi
 * mov     [r9], rdx
 * mov     ecx, edx
 * mov     ebx, edx
 * mov     eax, r8d
 * xor     ebx, 0F29h
 * mov     edx, 0C8h
 * sub     edx, r8d
 * not     ecx
 * xor     rdx, rax
 * add     r9, 8
 * ror     rdx, cl
 * mov     cl, bl
 * xor     rdi, rdx
 * rol     rdi, cl
 * add     rdi, r14
 * xor     rdi, r11
 * inc     r8d
 * cmp     r8d, 19h
 * jnz     short loc_140B336A9
 * bt      r15d, 13h
 * lea     eax, [r8-19h]
 * cmovnb  eax, r13d
 * add     r10d, eax
 * cmp     r8d, r10d
 * jb      short loc_140B33635
 * mov     rsi, 0FFFFFFFFB8797400h
 * mov     rcx, [rsp+2298h+Timer]; Timer
 * call    KeInitializeTimer
 * cli
 * xor     r10d, r10d
 * cmp     byte ptr cs:KdDebuggerNotPresent, r10b
 * jnz     short loc_140B336D1
 * jmp     short loc_140B336CF
 * sti
 * cmp     [rsp+2298h+arg_8], 7
 * jnz     loc_140B34B2C
 * test    dword ptr [r14+990h], 10000000h
 * mov     edi, 20h ; ' '
 * lea     eax, [rdi-1Eh]
 * cmovnz  edi, eax
 * cmp     [r14+924h], r10d
 * jz      short loc_140B33717
 * mov     rax, [r14+7C8h]
 * mov     r8d, edi
 * mov     rdx, [rax]
 * lea     rcx, [rax-8]
 * call    MmSetPageProtection
 * jmp     short loc_140B3373C
 * mov     rbx, [r14+7C8h]
 * lea     rdx, [rsp+2298h+QuotaCharged]; QuotaCharged
 * mov     rcx, rbx; PoolBlock
 * call    ExQueryPoolBlockSize
 * mov     r8d, edi
 * mov     rdx, rax
 * mov     rcx, rbx
 * call    ExProtectPool
 * xor     esi, esi
 * mov     r12, 7010008004002001h
 * mov     r8d, esi
 * lea     r13d, [rsi+1]
 * lea     r14d, [rsi+6]
 * lea     r15d, [rsi+5]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_14C8], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * cmp     ecx, r15d
 * ja      loc_140B33858
 * jz      loc_140B3383E
 * test    ecx, ecx
 * jz      short loc_140B33824
 * sub     ecx, r13d
 * jz      short loc_140B3380B
 * sub     ecx, r13d
 * jz      short loc_140B337F1
 * cmp     ecx, r13d
 * jz      short loc_140B337D4
 * mov     [rsp+2298h+var_1D98], 67076494h
 * mov     edi, [rsp+2298h+var_1D98]
 * rol     edi, 4
 * jmp     loc_140B3396B
 * mov     [rsp+2298h+var_1D94], 0A8223938h
 * mov     edi, [rsp+2298h+var_1D94]
 * xor     edi, 3
 * ror     edi, 0Fh
 * jmp     loc_140B3396B
 * mov     [rsp+2298h+var_1D90], 85B5910Dh
 * mov     edi, [rsp+2298h+var_1D90]
 * ror     edi, 2
 * jmp     loc_140B3396B
 * mov     [rsp+2298h+var_1D8C], 0B2AD31A1h
 * mov     edi, [rsp+2298h+var_1D8C]
 * rol     edi, 1
 * jmp     loc_140B3396B
 * mov     [rsp+2298h+var_1D88], 0D098D0D8h
 * mov     edi, [rsp+2298h+var_1D88]
 * ror     edi, 6
 * jmp     loc_140B3396B
 * mov     [rsp+2298h+var_1D84], 288C49EDh
 * mov     edi, [rsp+2298h+var_1D84]
 * ror     edi, 5
 * jmp     loc_140B3396B
 * sub     ecx, r14d
 * jz      loc_140B33953
 * sub     ecx, r13d
 * jz      loc_140B3393C
 * sub     ecx, r13d
 * jz      loc_140B33925
 * cmp     ecx, r13d
 * jz      loc_140B3390B
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * mov     [rsp+2298h+var_14C0], rdx
 * xor     edi, eax
 * mov     eax, r9d
 * mul     edi
 * mov     ecx, edi
 * shr     edi, 5
 * shr     edx, 3
 * mov     ebx, edi
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     edi
 * add     ecx, 61h ; 'a'
 * shr     edi, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     edi
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, edi
 * shr     edi, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     edi
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     edi, eax
 * add     edi, 41h ; 'A'
 * or      edi, ecx
 * jmp     short loc_140B3396B
 * mov     [rsp+2298h+var_1D80], 0B0869E85h
 * mov     edi, [rsp+2298h+var_1D80]
 * xor     edi, 9
 * ror     edi, 21h
 * jmp     short loc_140B3396B
 * mov     [rsp+2298h+var_1D7C], 64664142h
 * mov     edi, [rsp+2298h+var_1D7C]
 * ror     edi, 8
 * jmp     short loc_140B3396B
 * mov     [rsp+2298h+var_1D78], 82C6A6D8h
 * mov     edi, [rsp+2298h+var_1D78]
 * rol     edi, 7
 * jmp     short loc_140B3396B
 * mov     [rsp+2298h+var_1D74], 4E574672h
 * mov     edi, [rsp+2298h+var_1D74]
 * xor     edi, r14d
 * ror     edi, 18h
 * mov     eax, r8d
 * lea     rcx, cs:140000000h
 * add     r8d, r13d
 * mov     rva dword_140C0E060[rcx+rax*4], edi
 * cmp     r8d, 10h
 * jb      loc_140B33757
 * mov     r14, [rsp+2298h+var_2210]
 * mov     rsi, 0FFFFFFFFB8797400h
 * mov     rdi, r14
 * mov     rax, r14
 * mov     r8d, [r14+7E4h]
 * mov     r9d, [r14+814h]
 * mov     r11, [r14+818h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140B339C8
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B339BC
 * mov     r10d, r8d
 * xor     edx, edx
 * shr     r10d, 7
 * mov     rbx, r11
 * test    r10d, r10d
 * jz      short loc_140B33A2E
 * mov     eax, 8
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [rdi+8]
 * add     rdi, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140B339DE
 * mov     rcx, rdi
 * sub     rcx, r14
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     r9d, edx
 * mov     [rsp+2298h+var_14B8], rdx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140B339D9
 * xor     edx, edx
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140B33A55
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [rdi]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     rdi, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140B33A3F
 * test    r8d, r8d
 * jz      short loc_140B33A6F
 * movzx   eax, byte ptr [rdi]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     rdi, r13
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140B33A5A
 * mov     ecx, 4
 * mov     cs:qword_140D1EA10, rbx
 * mov     r12d, ecx
 * mov     dword ptr [rsp+2298h+arg_18], ecx
 * mov     [rsp+2298h+var_13B0], rdx
 * lea     rax, [rsp+2298h+var_13A8]
 * mov     [rax], dl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B33A95
 * mov     r9d, edx
 * cmp     [r14+80Ch], edx
 * jbe     loc_140B33CE1
 * mov     r8d, [rsp+2298h+var_13A8]
 * lea     esi, [rcx+2]
 * mov     r11d, dword ptr [rsp+2298h+var_13B0+4]
 * mov     r15d, dword ptr [rsp+2298h+var_13B0]
 * jmp     short loc_140B33ACE
 * xor     edx, edx
 * mov     rax, [r14+0A78h]
 * mov     rdi, r14
 * test    rax, rax
 * mov     r10d, edx
 * cmovnz  rdi, rax
 * mov     [rsp+2298h+arg_18], rdi
 * mov     ebx, [rdi+808h]
 * add     rbx, rdi
 * test    r15d, r15d
 * jz      short loc_140B33B06
 * cmp     r11d, r9d
 * ja      short loc_140B33B06
 * mov     ebx, r8d
 * mov     r10d, r11d
 * add     rbx, rdi
 * cmp     r10d, r9d
 * jz      loc_140B33C10
 * mov     r8d, r9d
 * mov     rdi, 0AAAAAAAAAAAAAAABh
 * sub     r8d, r10d
 * mov     r10d, r9d
 * mov     ecx, [rbx]
 * cmp     ecx, 1Ch
 * jg      short loc_140B33B75
 * jz      short loc_140B33B6F
 * sub     ecx, r13d
 * jz      short loc_140B33B90
 * sub     ecx, 6
 * jz      short loc_140B33B5F
 * sub     ecx, r13d
 * jz      short loc_140B33B50
 * sub     ecx, esi
 * jz      short loc_140B33B42
 * cmp     ecx, esi
 * jmp     short loc_140B33B87
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     loc_140B33BF4
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     loc_140B33BF4
 * mov     eax, [rbx+18h]
 * add     eax, esi
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     loc_140B33BF4
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140B33B54
 * sub     ecx, 1Eh
 * jz      short loc_140B33BCC
 * sub     ecx, 3
 * jz      short loc_140B33BA6
 * sub     ecx, r13d
 * jz      short loc_140B33BA6
 * cmp     ecx, 9
 * jz      short loc_140B33B90
 * mov     eax, 30h ; '0'
 * jmp     short loc_140B33BF4
 * mov     ecx, [rbx+10h]
 * mov     rax, rdi
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * jmp     short loc_140B33BF4
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140B33BF4
 * mov     eax, [rbx+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, rdi
 * mul     rcx
 * movzx   eax, word ptr [rbx+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, esi
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * add     rbx, rax
 * sub     r8, r13
 * jnz     loc_140B33B22
 * mov     r14, [rsp+2298h+var_2210]
 * mov     rdi, [rsp+2298h+arg_18]
 * mov     r8d, ebx
 * mov     dword ptr [rsp+2298h+var_13B0], r13d
 * sub     r8d, edi
 * mov     dword ptr [rsp+2298h+var_13B0+4], r10d
 * mov     [rsp+2298h+var_13A8], r8d
 * mov     r15d, r13d
 * movsxd  rcx, dword ptr [rbx]
 * mov     r11d, r10d
 * cmp     ecx, 26h ; '&'
 * ja      short loc_140B33C55
 * mov     rdx, 400020020Ch
 * bt      rdx, rcx
 * jnb     short loc_140B33C55
 * add     r12d, r13d
 * cmp     ecx, esi
 * jnz     short loc_140B33CBC
 * jmp     short loc_140B33C67
 * cmp     ecx, 20h ; ' '
 * jnz     short loc_140B33C6C
 * mov     eax, [rbx+28h]
 * test    sil, al
 * jnz     short loc_140B33CBC
 * test    r13b, al
 * jz      short loc_140B33CBC
 * add     r12d, r13d
 * jmp     short loc_140B33CBC
 * cmp     ecx, 7
 * jnz     short loc_140B33C77
 * add     r12d, [rbx+18h]
 * jmp     short loc_140B33CBC
 * cmp     ecx, 21h ; '!'
 * jnz     short loc_140B33CBC
 * mov     rcx, [rbx+20h]
 * lea     rdx, [rbx+30h]
 * mov     eax, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rax, 0FFFh
 * add     rcx, rax
 * shr     rcx, 0Ch
 * lea     rax, [rcx+rcx*4]
 * lea     rbx, [rdx+rax*4]
 * jmp     short loc_140B33CB7
 * mov     al, [rdx+0Fh]
 * mov     ecx, r12d
 * inc     r12d
 * test    al, al
 * cmovs   r12d, ecx
 * add     rdx, 14h
 * cmp     rdx, rbx
 * jnz     short loc_140B33CA4
 * add     r9d, r13d
 * cmp     r9d, [r14+80Ch]
 * jb      loc_140B33ACC
 * mov     dword ptr [rsp+2298h+arg_18], r12d
 * mov     rsi, 0FFFFFFFFB8797400h
 * mov     r15d, 5
 * rdtsc
 * shl     rdx, 20h
 * mov     rdi, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_14B0], rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    rax, rdx, 0Bh
 * sub     rcx, rax
 * cmp     ecx, r15d
 * ja      loc_140B33DFD
 * jz      loc_140B33DE1
 * test    ecx, ecx
 * jz      loc_140B33DC5
 * sub     ecx, r13d
 * jz      short loc_140B33DAA
 * sub     ecx, r13d
 * jz      short loc_140B33D8E
 * cmp     ecx, r13d
 * jz      short loc_140B33D6E
 * mov     [rsp+2298h+var_1D70], 67076494h
 * mov     r8d, [rsp+2298h+var_1D70]
 * rol     r8d, 4
 * jmp     loc_140B33F35
 * mov     [rsp+2298h+var_1D6C], 0A8223938h
 * mov     r8d, [rsp+2298h+var_1D6C]
 * xor     r8d, 3
 * ror     r8d, 0Fh
 * jmp     loc_140B33F35
 * mov     [rsp+2298h+var_1D68], 85B5910Dh
 * mov     r8d, [rsp+2298h+var_1D68]
 * ror     r8d, 2
 * jmp     loc_140B33F35
 * mov     [rsp+2298h+var_1D64], 0B2AD31A1h
 * mov     r8d, [rsp+2298h+var_1D64]
 * rol     r8d, 1
 * jmp     loc_140B33F35
 * mov     [rsp+2298h+var_1D60], 0D098D0D8h
 * mov     r8d, [rsp+2298h+var_1D60]
 * ror     r8d, 6
 * jmp     loc_140B33F35
 * mov     [rsp+2298h+var_1D5C], 288C49EDh
 * mov     r8d, [rsp+2298h+var_1D5C]
 * ror     r8d, 5
 * jmp     loc_140B33F35
 * mov     edx, 6
 * sub     ecx, edx
 * jz      loc_140B33F1B
 * sub     ecx, r13d
 * jz      loc_140B33F02
 * sub     ecx, r13d
 * jz      loc_140B33EE9
 * cmp     ecx, r13d
 * jz      loc_140B33ECC
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * mov     [rsp+2298h+var_14A8], rdx
 * xor     r8d, eax
 * mov     eax, r9d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * shr     r8d, 5
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * mov     edi, r8d
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     r8d
 * shr     r8d, 5
 * add     ebx, 41h ; 'A'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    ecx, edx, 1Ah
 * mov     eax, r9d
 * mul     r8d
 * sub     edi, ecx
 * shl     ebx, 8
 * add     edi, 61h ; 'a'
 * shr     edx, 3
 * or      edi, ebx
 * imul    eax, edx, 1Ah
 * shl     edi, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, edi
 * mov     rdi, 7010008004002001h
 * jmp     short loc_140B33F35
 * mov     [rsp+2298h+var_1D58], 0B0869E85h
 * mov     r8d, [rsp+2298h+var_1D58]
 * xor     r8d, 9
 * ror     r8d, 21h
 * jmp     short loc_140B33F35
 * mov     [rsp+2298h+var_1D54], 64664142h
 * mov     r8d, [rsp+2298h+var_1D54]
 * ror     r8d, 8
 * jmp     short loc_140B33F35
 * mov     [rsp+2298h+var_1D50], 82C6A6D8h
 * mov     r8d, [rsp+2298h+var_1D50]
 * rol     r8d, 7
 * jmp     short loc_140B33F35
 * mov     [rsp+2298h+var_1D4C], 4E574672h
 * mov     r8d, [rsp+2298h+var_1D4C]
 * xor     r8d, edx
 * ror     r8d, 18h
 * mov     rax, [r14+0F0h]
 * mov     ecx, r12d
 * shl     rcx, 6
 * mov     [rsp+2298h+var_2200], rcx
 * mov     rdx, rcx
 * mov     ecx, 40h ; '@'
 * call    KeGuardDispatchICall
 * mov     r15, rax
 * test    rax, rax
 * jz      loc_140B35EC9
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * xor     ecx, ecx
 * mul     rdx
 * mov     rbx, rdx
 * mov     [rsp+2298h+var_14A0], rdx
 * xor     rbx, rax
 * call    ExGenRandom
 * mov     eax, eax
 * xor     rax, rbx
 * mov     [rsp+2298h+var_1498], rax
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * xor     ecx, ecx
 * mul     rdx
 * mov     rbx, rdx
 * mov     [rsp+2298h+var_1490], rdx
 * xor     rbx, rax
 * call    ExGenRandom
 * mov     ecx, eax
 * mov     rax, 410410410410411h
 * xor     rcx, rbx
 * lea     rbx, [r15+8]
 * mul     rcx
 * mov     rax, rcx
 * mov     [rsp+2298h+var_21E0], rbx
 * sub     rax, rdx
 * shr     rax, 1
 * add     rax, rdx
 * shr     rax, 5
 * imul    rax, 3Fh ; '?'
 * sub     rcx, rax
 * mov     eax, 1000h
 * add     ecx, r13d
 * mov     [rsp+2298h+var_1D48], ecx
 * xor     ecx, ecx
 * mov     [rbx], rcx
 * mov     [r15+10h], rcx
 * mov     [r15+18h], ax
 * mov     rax, [rsp+2298h+var_1498]
 * mov     [r15+20h], rax
 * mov     eax, [rsp+2298h+var_1D48]
 * mov     [r15+28h], eax
 * mov     [r15+2Ch], ecx
 * call    MmStrongCodeGuaranteesEnforced
 * xor     r9d, r9d
 * test    eax, eax
 * jz      short loc_140B3405C
 * call    sub_140B36784
 * xor     r9d, r9d
 * test    eax, eax
 * jz      short loc_140B3405C
 * or      [r15+2Ch], r13d
 * test    byte ptr [rsp+2298h+var_1F00], 10h
 * jz      short loc_140B3406B
 * or      dword ptr [r15+2Ch], 4
 * mov     edi, r13d
 * mov     [rsp+2298h+var_13B0], r9
 * lea     rax, [rsp+2298h+var_13A8]
 * mov     ecx, 4
 * mov     [rax], r9b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B34083
 * mov     [rsp+2298h+var_1D44], r9d
 * mov     ecx, r9d
 * mov     r10, r9
 * mov     dword ptr [rsp+2298h+var_2230], ecx
 * mov     r11, r9
 * mov     [rsp+2298h+Timer], r9
 * mov     edx, 1001h
 * mov     [rsp+2298h+var_21F0], r9
 * mov     dword ptr [rsp+2298h+Src], r9d
 * cmp     [r14+80Ch], r9d
 * jbe     loc_140B3493C
 * mov     rax, [r14+0A78h]
 * mov     r8, r14
 * test    rax, rax
 * cmovnz  r8, rax
 * xor     eax, eax
 * mov     ebx, [r8+808h]
 * add     rbx, r8
 * cmp     dword ptr [rsp+2298h+var_13B0], eax
 * jz      short loc_140B3410B
 * cmp     dword ptr [rsp+2298h+var_13B0+4], ecx
 * ja      short loc_140B3410B
 * mov     ebx, [rsp+2298h+var_13A8]
 * mov     r9d, dword ptr [rsp+2298h+var_13B0+4]
 * add     rbx, r8
 * cmp     r9d, ecx
 * jz      loc_140B34233
 * mov     r11d, ecx
 * mov     rsi, 0AAAAAAAAAAAAAAABh
 * sub     r11d, r9d
 * mov     r14d, 2
 * mov     r9d, ecx
 * mov     ecx, [rbx]
 * cmp     ecx, 1Ch
 * jg      short loc_140B34183
 * jz      short loc_140B3417D
 * sub     ecx, 1
 * jz      short loc_140B3419E
 * sub     ecx, 6
 * jz      short loc_140B3416C
 * sub     ecx, 1
 * jz      short loc_140B3415D
 * sub     ecx, r14d
 * jz      short loc_140B3414F
 * cmp     ecx, r14d
 * jmp     short loc_140B34195
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     loc_140B34203
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     loc_140B34203
 * mov     eax, [rbx+18h]
 * add     eax, r14d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     loc_140B34203
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140B34161
 * sub     ecx, 1Eh
 * jz      short loc_140B341DA
 * sub     ecx, 3
 * jz      short loc_140B341B4
 * sub     ecx, 1
 * jz      short loc_140B341B4
 * cmp     ecx, 9
 * jz      short loc_140B3419E
 * mov     eax, 30h ; '0'
 * jmp     short loc_140B34203
 * mov     ecx, [rbx+10h]
 * mov     rax, rsi
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * jmp     short loc_140B34203
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140B34203
 * mov     eax, [rbx+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, rsi
 * mul     rcx
 * movzx   eax, word ptr [rbx+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, r14d
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * add     rbx, rax
 * sub     r11, r13
 * jnz     loc_140B3412D
 * mov     r14, [rsp+2298h+var_2210]
 * mov     rsi, 0FFFFFFFFB8797400h
 * mov     r10, [rsp+2298h+Timer]
 * mov     edx, 1001h
 * mov     r11, [rsp+2298h+var_21F0]
 * mov     eax, ebx
 * mov     dword ptr [rsp+2298h+var_13B0], r13d
 * sub     eax, r8d
 * mov     dword ptr [rsp+2298h+var_13B0+4], r9d
 * mov     [rsp+2298h+var_13A8], eax
 * mov     ecx, [rbx]
 * lea     eax, [rcx-2]
 * cmp     eax, r13d
 * jbe     loc_140B348A0
 * cmp     ecx, 9
 * jnz     short loc_140B342D1
 * mov     rdx, [rbx+8]
 * lea     r9, [r15+20h]
 * mov     r8d, 1001h
 * mov     ecx, edi
 * shl     rcx, 6
 * add     r9, rcx
 * mov     [rcx+r15+8], rdx
 * mov     eax, [rbx+10h]
 * mov     [rcx+r15+10h], rax
 * mov     [rcx+r15+18h], r8w
 * mov     r8d, [rcx+r15+10h]
 * mov     rcx, r14
 * call    sub_1403F4CBC
 * mov     r10, [rsp+2298h+Timer]
 * add     edi, r13d
 * xor     r9d, r9d
 * mov     ecx, dword ptr [rsp+2298h+var_2230]
 * mov     edx, 1001h
 * add     ecx, r13d
 * mov     dword ptr [rsp+2298h+var_2230], ecx
 * cmp     ecx, [r14+80Ch]
 * jnb     loc_140B34930
 * mov     r11, [rsp+2298h+var_21F0]
 * jmp     loc_140B340CA
 * cmp     ecx, 20h ; ' '
 * jnz     loc_140B3449C
 * mov     eax, [rbx+28h]
 * lea     r9d, [rcx-1Eh]
 * test    r9b, al
 * jnz     short loc_140B342A4
 * test    r13b, al
 * jz      short loc_140B342A4
 * mov     rax, [rbx+8]
 * lea     r8d, [rcx-10h]
 * mov     r12d, edi
 * lea     rcx, [rbx+18h]
 * shl     r12, 6
 * mov     [r12+r15+8], rax
 * mov     eax, [rbx+10h]
 * mov     [r12+r15+10h], rax
 * mov     [r12+r15+18h], dx
 * lea     rdx, [r15+20h]
 * add     rdx, r12
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r13
 * jnz     short loc_140B34318
 * test    r8d, r8d
 * jz      short loc_140B34344
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rdx], al
 * add     rdx, r13
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140B34334
 * mov     rcx, [rbx+8]
 * xor     edx, edx
 * test    rcx, rcx
 * jz      short loc_140B3437F
 * cmp     rcx, r10
 * jb      short loc_140B3435E
 * cmp     rcx, r11
 * jnb     short loc_140B3435E
 * mov     r13, r10
 * jmp     short loc_140B34382
 * mov     rax, [r14+208h]
 * lea     rdx, [rsp+2298h+var_1488]
 * call    KeGuardDispatchICall
 * mov     r10, [rsp+2298h+Timer]
 * mov     r13, rax
 * jmp     short loc_140B34382
 * mov     r13, rdx
 * mov     eax, [rbx+28h]
 * test    al, 4
 * jz      short loc_140B343BC
 * mov     eax, 100Ah
 * mov     [r12+r15+18h], ax
 * mov     rcx, [rbx+8]; BaseAddress
 * call    MmGetPhysicalAddress
 * mov     r10, [rsp+2298h+Timer]
 * shr     rax, 0Ch
 * mov     [r12+r15+30h], rax
 * mov     r13d, 1
 * add     edi, r13d
 * jmp     loc_140B342A4
 * test    r13, r13
 * jz      short loc_140B34421
 * mov     rax, [r14+1F8h]
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * mov     r8d, [rbx+8]
 * mov     rdx, r13; BaseOfImage
 * sub     r8d, r13d; VirtualAddress
 * mov     [rsp+2298h+var_21F0], rax
 * mov     rcx, rax; NtHeaders
 * call    RtlSectionTableFromVirtualAddress
 * test    rax, rax
 * jz      short loc_140B343FE
 * test    dword ptr [rax+24h], 20000000h
 * jz      short loc_140B343FE
 * or      byte ptr [r12+r15+2Fh], 80h
 * mov     rax, [rsp+2298h+var_21F0]
 * mov     r10, r13
 * mov     [rsp+2298h+Timer], r13
 * mov     eax, [rax+50h]
 * add     rax, r13
 * mov     [rsp+2298h+var_21F0], rax
 * jmp     short loc_140B343AE
 * mov     r9, [rbx+8]; BugCheckParameter3
 * mov     rax, 88000000000h
 * add     rax, r9
 * cmp     rax, 0FFFh
 * jbe     loc_140B343AE
 * mov     eax, [rbx+10h]
 * test    eax, eax
 * jz      loc_140B343AE
 * mov     ecx, 1000h
 * cmp     eax, ecx
 * ja      loc_140B35EA1
 * lea     eax, [rcx+9]
 * mov     [r12+r15+18h], ax
 * mov     rcx, [rbx+8]; BaseAddress
 * call    MmGetPhysicalAddress
 * shr     rax, 0Ch
 * mov     r13d, 1
 * mov     [r12+r15+30h], rax
 * mov     ecx, [rbx+10h]
 * sub     ecx, r13d
 * add     rcx, [rbx+8]; BaseAddress
 * call    MmGetPhysicalAddress
 * mov     r10, [rsp+2298h+Timer]
 * shr     rax, 0Ch
 * mov     [r12+r15+38h], rax
 * jmp     loc_140B343B4
 * cmp     ecx, 7
 * jnz     short loc_140B34506
 * xor     r9d, r9d
 * lea     rdx, [rbx+30h]
 * mov     r8d, r9d
 * cmp     [rbx+18h], r9d
 * jbe     loc_140B342A7
 * mov     eax, 1003h
 * mov     ecx, edi
 * shl     rcx, 6
 * add     edi, r13d
 * add     r8d, r13d
 * mov     [rcx+r15+8], r9
 * mov     [rcx+r15+10h], r9
 * mov     [rcx+r15+18h], ax
 * mov     eax, [rbx+1Ch]
 * mov     [rcx+r15+34h], eax
 * mov     rax, [rdx]
 * lea     rdx, [rdx+18h]
 * mov     [rcx+r15+20h], rax
 * mov     rax, [rdx-10h]
 * mov     [rcx+r15+28h], rax
 * mov     eax, [rdx-8]
 * mov     [rcx+r15+30h], eax
 * cmp     r8d, [rbx+18h]
 * jb      short loc_140B344B5
 * jmp     loc_140B342A7
 * cmp     ecx, 15h
 * jz      loc_140B3484E
 * cmp     ecx, 26h ; '&'
 * jz      loc_140B3484E
 * cmp     ecx, 21h ; '!'
 * jnz     loc_140B342A4
 * mov     r12, [rbx+20h]
 * mov     eax, [rbx+28h]
 * mov     rcx, r12
 * and     ecx, 0FFFh
 * mov     [rsp+2298h+Timer], r12
 * add     rcx, 0FFFh
 * add     rax, rcx
 * mov     rcx, r12
 * shr     rax, 0Ch
 * mov     [rsp+2298h+var_2238], rax
 * mov     rax, [r14+1F8h]
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * mov     [rsp+2298h+NtHeaders], rax
 * mov     eax, [rbx+28h]
 * mov     r13d, ecx
 * add     rax, r12
 * mov     byte ptr [rsp+2298h+arg_8], cl
 * mov     [rsp+2298h+var_21F0], rax
 * cli
 * mov     rdx, gs:20h
 * mov     rcx, [r14+650h]
 * mov     rcx, [rdx+rcx]
 * sti
 * mov     rax, [r14+168h]
 * call    KeGuardDispatchICall
 * mov     rcx, [r14+530h]
 * mov     dl, 1
 * mov     rax, [r14+0E0h]
 * call    KeGuardDispatchICall
 * mov     rcx, qword ptr cs:PsLoadedModuleList
 * lea     rax, PsLoadedModuleList
 * cmp     rcx, rax
 * jz      loc_140B3467F
 * mov     r9, [r14+750h]
 * mov     r10, [r14+760h]
 * mov     r11, [r14+758h]
 * mov     r8, rcx
 * sub     r8, r9
 * mov     rax, [r11+r8]
 * mov     edx, [r10+r8]
 * add     rdx, rax
 * cmp     r12, rax
 * jb      short loc_140B345F8
 * cmp     r12, rdx
 * jb      short loc_140B34609
 * mov     rcx, [rcx]
 * lea     rax, PsLoadedModuleList
 * cmp     rcx, rax
 * jz      short loc_140B3467F
 * jmp     short loc_140B345DD
 * mov     r11d, 1
 * lea     rax, [rsp+2298h+var_1D40]
 * mov     byte ptr [rsp+2298h+arg_8], r11b
 * xor     edx, edx
 * lea     r12d, [r11+3]
 * mov     ecx, r12d
 * mov     [rax], dl
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B34628
 * mov     r10, [r14+768h]
 * mov     r9d, edx
 * movzx   eax, word ptr [r8+r10]
 * shr     eax, 1
 * cmp     r9d, eax
 * jnb     short loc_140B34662
 * mov     rax, [r8+r10+8]
 * mov     edx, r9d
 * add     r9d, r11d
 * mov     cl, [rax+rdx*2]
 * mov     [rsp+rdx+2298h+var_1D40], cl
 * cmp     r9d, r12d
 * jb      short loc_140B3463C
 * xor     eax, eax
 * mov     edx, r12d
 * mov     ecx, eax
 * mov     al, [rsp+rcx+2298h+var_1D40]
 * mov     byte ptr [rsp+rcx+2298h+var_1D44], al
 * add     rcx, r11
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B34669
 * mov     rcx, [r14+530h]
 * mov     rax, [r14+118h]
 * call    KeGuardDispatchICall
 * mov     rax, [r14+170h]
 * call    KeGuardDispatchICall
 * neg     byte ptr [rsp+2298h+arg_8]
 * lea     r12, [rbx+30h]
 * sbb     eax, eax
 * xor     r9d, r9d
 * and     [rsp+2298h+var_1D44], eax
 * mov     rax, [rsp+2298h+var_2238]
 * lea     rax, [rax+rax*4]
 * lea     r11, [r12+rax*4]
 * mov     [rsp+2298h+var_2238], r11
 * cmp     r12, r11
 * jz      loc_140B3483B
 * mov     rsi, [rsp+2298h+Timer]
 * mov     eax, 1000h
 * mov     r14, rsi
 * cmp     [r12+0Fh], r9b
 * jl      loc_140B3481C
 * mov     r11d, 1
 * mov     ecx, edi
 * cmp     [r12+10h], r9d
 * jge     short loc_140B3470B
 * mov     eax, ecx
 * shl     rax, 6
 * or      [rax+r15+1Ah], r11w
 * mov     eax, 1000h
 * shl     rcx, 6
 * mov     r9d, 10h
 * lea     rbx, [rcx+r15]
 * mov     [rbx+8], r14
 * lea     r8, [rbx+20h]
 * mov     [rbx+10h], rax
 * lea     r10d, [r9-0Eh]
 * mov     eax, 1002h
 * mov     [rbx+18h], ax
 * mov     rax, r14
 * sub     rax, rsi
 * mov     [rbx+30h], rsi
 * cqo
 * and     edx, 0FFFh
 * add     rax, rdx
 * mov     rdx, r12
 * sar     rax, 0Ch
 * mov     [rbx+38h], eax
 * mov     rax, [rdx]
 * add     r9d, 0FFFFFFF8h
 * mov     [r8], rax
 * add     rdx, 8
 * add     r8, 8
 * sub     r10, r11
 * jnz     short loc_140B34751
 * mov     r11, [rsp+2298h+var_2238]
 * test    r9d, r9d
 * jz      short loc_140B34783
 * mov     al, [rdx]
 * inc     rdx
 * mov     [r8], al
 * inc     r8
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140B34772
 * lea     rax, [rsp+2298h+var_1D44]
 * mov     r8d, 4
 * sub     rcx, rax
 * lea     rdx, [rsp+2298h+var_1D44]
 * lea     r9, [rcx+r15]
 * mov     al, [rdx]
 * mov     [r9+rdx+3Ch], al
 * inc     rdx
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140B347A0
 * mov     r8d, [rbx+38h]
 * xor     r9d, r9d
 * shl     r8d, 0Ch; VirtualAddress
 * test    r13, r13
 * jz      short loc_140B347C7
 * cmp     r8d, dword ptr [rsp+2298h+Src]
 * jb      short loc_140B347FE
 * mov     rcx, [rsp+2298h+NtHeaders]; NtHeaders
 * mov     rdx, rsi; BaseOfImage
 * call    RtlSectionTableFromVirtualAddress
 * mov     r11, [rsp+2298h+var_2238]
 * xor     r9d, r9d
 * mov     r13, rax
 * test    rax, rax
 * jz      short loc_140B347ED
 * mov     eax, [rax+0Ch]
 * add     eax, [r13+8]
 * jmp     short loc_140B347FA
 * mov     rcx, [rsp+2298h+NtHeaders]
 * movzx   eax, word ptr [rcx+14h]
 * mov     eax, [rax+rcx+24h]
 * mov     dword ptr [rsp+2298h+Src], eax
 * and     byte ptr [rbx+2Fh], 7Fh
 * test    r13, r13
 * jz      short loc_140B34815
 * test    dword ptr [r13+24h], 20000000h
 * jz      short loc_140B34815
 * or      byte ptr [rbx+2Fh], 80h
 * inc     edi
 * mov     eax, 1000h
 * add     r12, 14h
 * add     r14, rax
 * cmp     r12, r11
 * jnz     loc_140B346E0
 * mov     r14, [rsp+2298h+var_2210]
 * mov     rsi, 0FFFFFFFFB8797400h
 * mov     r10, [rsp+2298h+Timer]
 * mov     r13d, 1
 * jmp     loc_140B342A7
 * mov     eax, 100Ch
 * mov     ecx, edi
 * shl     rcx, 6
 * xor     r9d, r9d
 * lea     edx, [rax-6]
 * mov     [rcx+r15+8], r9
 * mov     [rcx+r15+10h], r9
 * cmp     dword ptr [rbx], 26h ; '&'
 * cmovnz  ax, dx
 * mov     [rcx+r15+18h], ax
 * mov     eax, [rbx+2Ch]
 * mov     [rcx+r15+34h], eax
 * mov     rax, [rbx+18h]
 * mov     [rcx+r15+20h], rax
 * mov     rax, [rbx+20h]
 * mov     [rcx+r15+28h], rax
 * mov     eax, [rbx+28h]
 * mov     [rcx+r15+30h], eax
 * add     edi, r13d
 * jmp     loc_140B342A7
 * mov     rdx, [rbx+8]
 * lea     r9, [r15+20h]
 * mov     ecx, edi
 * shl     rcx, 6
 * mov     [rcx+r15+8], rdx
 * mov     eax, [rbx+10h]
 * mov     [rcx+r15+10h], rax
 * mov     eax, [rbx]
 * sub     eax, 3
 * neg     eax
 * sbb     ax, ax
 * add     r9, rcx
 * add     ax, 1005h
 * mov     [rcx+r15+18h], ax
 * mov     eax, [rbx+28h]
 * mov     [rcx+r15+30h], eax
 * movzx   eax, word ptr [rbx+2Ch]
 * mov     [rcx+r15+34h], ax
 * mov     r8d, [rcx+r15+10h]
 * mov     rcx, r14
 * call    sub_1403F4CBC
 * mov     r10, [rsp+2298h+Timer]
 * xor     r9d, r9d
 * add     edi, r13d
 * cmp     dword ptr [rbx], 2
 * jnz     loc_140B342A7
 * mov     eax, 100Bh
 * mov     ecx, edi
 * shl     rcx, 6
 * mov     [rcx+r15+8], r9
 * mov     [rcx+r15+10h], r9
 * mov     [rcx+r15+18h], ax
 * mov     eax, [rbx+28h]
 * mov     [rcx+r15+20h], eax
 * jmp     loc_140B34898
 * mov     r12d, dword ptr [rsp+2298h+arg_18]
 * lea     rbx, [r15+8]
 * lock or [rsp+2298h+var_2298], r9d
 * mov     cs:MaxDataSize, r14
 * lea     r10, MaxDataSize
 * mov     ecx, 8
 * mov     eax, edi
 * shl     rax, 6
 * mov     r8d, ecx
 * mov     [rax+r15+8], r10
 * lea     r9, [rax+20h]
 * mov     [rax+r15+10h], rcx
 * add     r9, r15
 * mov     [rax+r15+18h], dx
 * mov     rcx, r14
 * mov     rdx, r10
 * call    sub_1403F4CBC
 * mov     rax, cs:MaxDataSize
 * lea     r9, [r15+20h]
 * mov     ecx, 0FFFFF000h
 * add     edi, r13d
 * mov     edx, edi
 * shl     rdx, 6
 * add     r9, rdx
 * mov     [rdx+r15+8], rax
 * mov     eax, [r14+7E4h]
 * and     rax, rcx
 * mov     rcx, r14
 * mov     [rdx+r15+10h], rax
 * mov     eax, 1001h
 * mov     [rdx+r15+18h], ax
 * mov     r8d, [rdx+r15+10h]
 * mov     rdx, [rdx+r15+8]
 * call    sub_1403F4CBC
 * mov     ecx, 8
 * lea     rdx, qword_140D1EA10
 * mov     r8d, 1001h
 * lea     eax, [rdi+r13]
 * shl     rax, 6
 * mov     [rax+r15+8], rdx
 * lea     r9, [rax+20h]
 * mov     [rax+r15+10h], rcx
 * add     r9, r15
 * mov     [rax+r15+18h], r8w
 * mov     r8d, ecx
 * mov     rcx, r14
 * call    sub_1403F4CBC
 * test    r12d, r12d
 * jz      loc_140B34ACD
 * mov     r9d, r12d
 * mov     r14d, 1000h
 * mov     rdi, [rbx]
 * mov     r8d, [rbx+8]
 * mov     rax, rdi
 * lea     rcx, [rdi+r8]
 * cmp     rdi, rcx
 * jnb     short loc_140B34A39
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140B34A2D
 * mov     rbx, [rsp+2298h+var_1498]
 * mov     rdx, rdi
 * and     rdx, 0FFFFFFFFFFFFF000h
 * add     rdx, r14
 * sub     edx, edi
 * cmp     r8d, edx
 * cmovb   edx, r8d
 * sub     r8d, edx
 * cmp     edx, 8
 * jb      short loc_140B34A7F
 * movzx   ecx, byte ptr [rsp+2298h+var_1D48]
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [rdi]
 * add     edx, 0FFFFFFF8h
 * ror     rbx, cl
 * add     rdi, 8
 * sub     rax, r13
 * jnz     short loc_140B34A6D
 * test    edx, edx
 * jz      short loc_140B34A9C
 * movzx   ecx, byte ptr [rsp+2298h+var_1D48]
 * movzx   eax, byte ptr [rdi]
 * add     rdi, r13
 * xor     rbx, rax
 * ror     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140B34A8B
 * test    r8d, r8d
 * jnz     short loc_140B34A41
 * mov     rax, [rsp+2298h+var_21E0]
 * mov     [rax-8], rbx
 * mov     rbx, rax
 * add     rbx, 40h ; '@'
 * mov     [rsp+2298h+var_21E0], rbx
 * sub     r9, r13
 * jnz     loc_140B34A1A
 * mov     r14, [rsp+2298h+var_2210]
 * test    byte ptr [rsp+2298h+var_1F00], 8
 * mov     rcx, r15; P
 * jz      short loc_140B34AE4
 * call    ExFreePool
 * xor     r10d, r10d
 * jmp     short loc_140B34B32
 * mov     edx, r12d
 * call    KiConnectSwInterrupt
 * mov     rcx, [rsp+2298h+var_2200]
 * mov     ebx, eax
 * xor     eax, eax
 * mov     rdi, r15
 * rep stosb
 * lea     ecx, [rax+8]
 * lea     rdi, [rsp+2298h+var_1498]
 * rep stosb
 * lea     ecx, [rax+4]
 * lea     rdi, [rsp+2298h+var_1D48]
 * rep stosb
 * mov     rcx, r15; P
 * call    ExFreePool
 * xor     r10d, r10d
 * test    ebx, ebx
 * js      loc_140B35EC9
 * jmp     short loc_140B34B32
 * mov     r13d, 1
 * mov     rax, [rsp+2298h+BugCheckParameter4]
 * test    rax, rax
 * jz      short loc_140B34B52
 * mov     rcx, rax
 * mov     rax, [rsp+2298h+var_9E0]
 * call    KeGuardDispatchICall
 * xor     r10d, r10d
 * rdtsc
 * mov     r15, [rsp+2298h+var_300]
 * mov     rbx, 7010008004002001h
 * shl     rdx, 20h
 * mov     r11d, 0Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     r12, rax
 * mov     [rsp+2298h+var_1F00], rdx
 * xor     r12, rdx
 * test    [rsp+2298h+var_148], 10000000h
 * jz      short loc_140B34BDA
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     r15, rdx
 * mov     [rsp+2298h+var_1480], rdx
 * xor     r15, rax
 * and     r15, r11
 * shl     r15, 4
 * add     r15, [rsp+2298h+var_510]
 * mov     ebx, 28h ; '('
 * lea     rcx, [rsp+2298h+var_1E0]
 * lea     rdx, [rsp+2298h+var_1050]
 * lea     edi, [rbx-23h]
 * mov     rax, [rcx]
 * add     ebx, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     rdi, r13
 * jnz     short loc_140B34BF2
 * test    ebx, ebx
 * jz      short loc_140B34C1B
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rdx], al
 * add     rdx, r13
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140B34C0C
 * test    [rsp+2298h+var_148], 8000h
 * jnz     short loc_140B34C36
 * cmp     [rsp+2298h+var_1E0], r10d
 * jnz     loc_140B352BC
 * test    [rsp+2298h+var_148], 40000000h
 * jnz     loc_140B35488
 * mov     al, [rsp+2298h+var_1B8]
 * mov     r8, r12
 * sub     al, r13b
 * xor     r8, r14
 * movzx   r9d, al
 * mov     r10d, 3Fh ; '?'
 * sub     r10d, r9d
 * rdtsc
 * shl     rdx, 20h
 * mov     r14, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1478], rdx
 * xor     rax, rdx
 * xor     edx, edx
 * div     r10
 * lea     edi, [r9+rdx]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rbx, rcx
 * mul     rbx
 * xor     rax, rdx
 * mov     [rsp+2298h+var_1470], rdx
 * xor     edx, edx
 * div     r10
 * add     edx, r9d
 * cmp     edx, edi
 * jz      short loc_140B34C9E
 * mov     r14, [rsp+2298h+var_350]
 * xor     r10d, r10d
 * mov     eax, edi
 * mov     rdi, [rsp+2298h+var_348]
 * bts     r8, rax
 * mov     eax, edx
 * btr     r8, rax
 * mov     [rsp+2298h+arg_18], rdi
 * cmp     [rsp+2298h+var_1B4], 3
 * jnz     loc_140B34E1D
 * mov     rbx, [rsp+2298h+var_2220]
 * test    rbx, rbx
 * jz      loc_140B34E1D
 * mov     rax, [rsp+2298h+var_768]
 * mov     byte ptr [rdi], 13h
 * mov     [rdi+1], r13b
 * mov     [rdi+2], r10w
 * mov     [rdi+18h], rax
 * mov     [rdi+20h], rbx
 * mov     [rdi+38h], r10
 * mov     [rdi+10h], r10
 * mov     [rdi+28h], r8
 * mov     r8, [rbx]
 * mov     edx, [rbx+10h]
 * mov     rcx, [rbx+8]
 * mov     rax, [rsp+2298h+var_778]
 * call    KeGuardDispatchICall
 * mov     r8, [rbx]
 * mov     rcx, rbx
 * rol     rcx, 11h
 * mov     rax, 7010008004002001h
 * xor     rcx, rbx
 * mov     r9d, 4
 * mul     rcx
 * mov     [rsp+2298h+var_1468], rdx
 * xor     rdx, rax
 * mov     rax, [rsp+2298h+var_2220]
 * mov     rbx, rdx
 * add     rax, 18h
 * xor     r10d, r10d
 * xor     [rax], rbx
 * mov     ecx, r9d
 * rol     rbx, cl
 * lea     rax, [rax-8]
 * sub     r9d, r13d
 * jnz     short loc_140B34D8D
 * lea     r11d, [r9+0Fh]
 * and     dl, r11b
 * cmp     dl, 7
 * jnb     loc_140B34E39
 * mov     rcx, r8
 * lea     r9d, [r11-9]
 * rol     rcx, 11h
 * mov     rax, 7010008004002001h
 * xor     rcx, r8
 * mul     rcx
 * mov     [rsp+2298h+var_1460], rdx
 * xor     rdx, rax
 * add     rbx, rdx
 * lea     rax, [r8+28h]
 * movsx   edx, word ptr [r8+8]
 * xor     [rax], rbx
 * mov     ecx, r9d
 * rol     rbx, cl
 * lea     rax, [rax-8]
 * sub     r9d, r13d
 * jnz     short loc_140B34DE1
 * sub     rdx, 30h ; '0'
 * shr     rdx, 3
 * test    edx, edx
 * jz      short loc_140B34E39
 * movsxd  r9, edx
 * add     r9, 5
 * lea     r9, [r8+r9*8]
 * xor     [r9], rbx
 * mov     ecx, edx
 * rol     rbx, cl
 * lea     r9, [r9-8]
 * sub     edx, r13d
 * jnz     short loc_140B34E0A
 * jmp     short loc_140B34E39
 * mov     byte ptr [rdi], 13h
 * mov     [rdi+1], r13b
 * mov     [rdi+2], r10w
 * mov     [rdi+18h], r15
 * mov     [rdi+20h], r8
 * mov     [rdi+38h], r10
 * mov     [rdi+10h], r10
 * mov     [rdi+40h], r12
 * test    [rsp+2298h+var_148], 100h
 * jz      short loc_140B34EA6
 * lea     r8, [r15-48h]
 * mov     [r8+40h], rdi
 * rdtsc
 * shl     rdx, 20h
 * mov     r15, 7010008004002001h
 * or      rax, rdx
 * mov     ebx, 19h
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     [rsp+2298h+var_1458], rdx
 * xor     rdx, rax
 * lea     rax, [r8+48h]
 * xor     [rax], rdx
 * lea     rax, [rax+8]
 * sub     rbx, r13
 * jnz     short loc_140B34E8C
 * mov     dword ptr [r8+48h], 48513148h
 * mov     [r8+20h], rdx
 * jmp     short loc_140B34EB3
 * mov     r8, rdi
 * mov     r15, 7010008004002001h
 * mov     rdx, [rsp+2298h+var_40]
 * test    rdx, rdx
 * jz      short loc_140B34F31
 * mov     rdx, [rdx+20h]
 * mov     eax, 0E5D49100h
 * mov     rcx, rdx
 * xor     rcx, rax
 * shr     rcx, 4
 * xor     rcx, rdx
 * shr     rcx, 4
 * xor     rcx, [rsp+2298h+var_550]
 * mov     r9b, cl
 * mov     r10, rcx
 * and     r9b, r11b
 * jnz     short loc_140B34EF0
 * mov     r9b, r13b
 * mov     rbx, rcx
 * and     rbx, r11
 * add     rbx, rdx
 * mov     rdx, [rbx]
 * mov     rax, rdx
 * xor     rax, 1E5200h
 * shr     rax, 4
 * xor     rax, rdx
 * shr     rax, 4
 * xor     rcx, rax
 * add     r9b, 0FFh
 * jnz     short loc_140B34EF0
 * bt      r10, 0Ch
 * jnb     short loc_140B34F23
 * xor     r8, r10
 * mov     [rbx], r8
 * xor     r10d, r10d
 * mov     r8, [rsp+2298h+var_40]
 * lock or [rsp+2298h+var_2298], r10d
 * mov     ecx, [rsp+2298h+var_2A0]
 * test    ecx, ecx
 * jz      loc_140B3520E
 * sub     ecx, 1
 * jz      loc_140B351F5
 * sub     ecx, 1
 * jz      loc_140B351E1
 * sub     ecx, 1
 * jz      loc_140B35104
 * cmp     ecx, 1
 * jz      loc_140B34FEB
 * mov     rbx, [rsp+2298h+var_140]
 * mov     [rbx+48h], r8
 * lock or [rsp+2298h+var_2298], r10d
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1450], rdx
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
 * mov     [rbx], edx
 * jmp     loc_140B352BC
 * mov     rcx, [rsp+2298h+var_E8]
 * xor     r9d, r9d
 * mov     rax, [rsp+2298h+var_F0]
 * xor     r8d, r8d
 * mov     rbx, [rsp+2298h+var_F8]
 * mov     rdx, rdi
 * mov     rsi, [rsp+2298h+var_140]
 * mov     byte ptr [rbx], 12h
 * mov     byte ptr [rbx+2], 58h ; 'X'
 * mov     [rbx+50h], r10b
 * mov     [rbx+8], rsi
 * mov     [rbx+20h], rax
 * mov     [rbx+28h], r10
 * mov     [rbx+30h], rcx
 * mov     [rbx+51h], r10b
 * mov     [rbx+38h], r10
 * mov     [rbx+52h], r10b
 * mov     rcx, [rsp+2298h+var_F8]
 * mov     rax, [rsp+2298h+var_818]
 * call    KeGuardDispatchICall
 * xor     r10d, r10d
 * test    al, al
 * jnz     loc_140B352BC
 * cmp     [rsp+2298h+var_1E0], r10d
 * jnz     short loc_140B350B8
 * mov     rdx, 0A3A03F5891C8B4E8h
 * mov     [rsp+2298h+var_1D0], r10
 * lea     rax, [rsp+2298h+var_AD8]
 * mov     [rsp+2298h+var_1C8], 104h
 * add     rax, rdx
 * mov     [rsp+2298h+var_1C0], rsi
 * xor     edx, edx
 * mov     [rsp+2298h+var_1D8], rax
 * lea     rcx, [rsp+2298h+var_AD8]
 * mov     [rsp+2298h+var_1E0], r13d
 * call    $$ba
 * xor     r10d, r10d
 * lea     rcx, [rsp+2298h+var_1E0]
 * mov     ebx, 28h ; '('
 * lea     rdx, [rsp+2298h+var_1050]
 * mov     rax, [rcx]
 * add     ebx, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     [rsp+2298h+var_1C70], r13
 * jnz     short loc_140B350CD
 * test    ebx, ebx
 * jz      loc_140B352BC
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rdx], al
 * add     rdx, r13
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140B350F0
 * jmp     loc_140B352BC
 * mov     rbx, [rsp+2298h+var_140]
 * mov     rax, [rsp+2298h+var_438]
 * mov     rcx, [rbx+rax]
 * test    rcx, rcx
 * jz      loc_140B351CB
 * cmp     [rsp+2298h+var_1E0], r10d
 * jnz     short loc_140B3517E
 * mov     rdx, 0A3A03F5891C8B4E8h
 * mov     [rsp+2298h+var_1C0], rcx
 * lea     rax, [rsp+2298h+var_AD8]
 * mov     [rsp+2298h+var_1D0], r10
 * add     rax, rdx
 * mov     [rsp+2298h+var_1C8], 104h
 * xor     edx, edx
 * mov     [rsp+2298h+var_1D8], rax
 * lea     rcx, [rsp+2298h+var_AD8]
 * mov     [rsp+2298h+var_1E0], r13d
 * call    $$ba
 * xor     r10d, r10d
 * mov     edi, 5
 * lea     rcx, [rsp+2298h+var_1E0]
 * lea     rdx, [rsp+2298h+var_1050]
 * lea     r8d, [rdi+23h]
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     rdi, r13
 * jnz     short loc_140B35197
 * mov     rdi, [rsp+2298h+arg_18]
 * test    r8d, r8d
 * jz      short loc_140B351CB
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rdx], al
 * add     rdx, r13
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140B351BB
 * lock or [rsp+2298h+var_2298], r10d
 * mov     rax, [rsp+2298h+var_438]
 * mov     [rbx+rax], rdi
 * jmp     loc_140B352BC
 * mov     rax, [rsp+2298h+var_318]
 * mov     [rax+80h], r8
 * jmp     loc_140B352BC
 * mov     rcx, [rsp+2298h+var_318]
 * mov     rax, [rsp+2298h+var_4A0]
 * mov     [rcx+rax], r8
 * jmp     loc_140B352BC
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * mov     [rsp+2298h+var_1448], rdx
 * xor     rcx, rax
 * mov     rax, 0ABCC77118461CEFDh
 * mul     rcx
 * shr     rdx, 1Ah
 * imul    rax, rdx, 5F5E100h
 * sub     rcx, rax
 * sub     rsi, rcx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     [rsp+2298h+ResourceBuffer], r8
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * xor     r8d, r8d
 * mul     rdx
 * mov     rcx, r14
 * mov     rbx, rdx
 * mov     [rsp+2298h+var_1440], rdx
 * xor     rbx, rax
 * mov     rax, 346DC5D63886594Bh
 * mul     rbx
 * shr     rdx, 0Bh
 * imul    rax, rdx, 2710h
 * mov     rdx, rsi
 * sub     rbx, rax
 * mov     rax, [rsp+2298h+var_900]
 * mov     r9d, ebx
 * call    KeGuardDispatchICall
 * xor     r10d, r10d
 * cmp     [rsp+2298h+var_1050], r10d
 * jz      loc_140B35488
 * test    [rsp+2298h+var_148], 8000h
 * jnz     loc_140B35488
 * mov     r12, [rsp+2298h+var_1038]
 * lea     r8, [rsp+2298h+var_AD8]
 * mov     r13, [rsp+2298h+var_1030]
 * mov     rdi, [rsp+2298h+var_1040]
 * mov     r15, [rsp+2298h+var_1048]
 * mov     [rsp+2298h+arg_18], r12
 * mov     [rsp+2298h+var_2248], r13
 * mov     [rsp+2298h+var_2210], rdi
 * mov     [rsp+2298h+BugCheckParameter4], r15
 * mov     rax, cr8
 * mov     ebx, 2
 * cmp     al, bl
 * jnb     short loc_140B35335
 * mov     rax, cr8
 * mov     cr8, rbx
 * mov     rdx, gs:20h
 * mov     rcx, gs:20h
 * mov     rax, [rsp+2298h+var_498]
 * mov     rsi, [rdx+rax]
 * mov     rax, [rsp+2298h+var_488]
 * mov     r14, [rcx+rax]
 * mov     rax, [rsp+2298h+var_490]
 * cmp     [rdx+rax], r10b
 * jz      short loc_140B3538E
 * lea     rax, [rsp+2298h+var_1438]
 * cmp     rax, rsi
 * ja      short loc_140B3538E
 * lea     rax, [rsi-6000h]
 * lea     rcx, [rsp+2298h+var_1438]
 * cmp     rcx, rax
 * jnb     short loc_140B3539A
 * mov     rax, [rsp+2298h+var_458]
 * mov     rsi, [r14+rax]
 * test    [rsp+2298h+var_148], 8000000h
 * jnz     loc_140B35F35
 * mov     r15, cr0
 * mov     rax, r15
 * btr     rax, 10h
 * mov     cr0, rax
 * mov     eax, [r8+0AA0h]
 * lea     r11, [r8+0AA8h]
 * shl     rax, 4
 * lea     rdi, [r8+0AA8h]
 * add     r11, rax
 * mov     ebx, r10d
 * mov     rdx, r11
 * cmp     [r8+0AA4h], r10d
 * jbe     short loc_140B35420
 * mov     rcx, [rdx]
 * mov     rax, [rdx+8]
 * mov     [rcx], rax
 * mov     rcx, cr4
 * test    rcx, 20080h
 * jz      short loc_140B3540B
 * mov     rax, rcx
 * btc     rax, 7
 * mov     cr4, rax
 * mov     cr4, rcx
 * jmp     short loc_140B35411
 * mov     rax, cr3
 * mov     cr3, rax
 * add     rdx, 10h
 * inc     ebx
 * cmp     ebx, [r8+0AA4h]
 * jb      short loc_140B353E5
 * cmp     rdi, r11
 * jnb     loc_140B35F11
 * mov     r12d, 1
 * mov     r10d, [rdi+8]
 * mov     rcx, rdx
 * mov     rbx, [rdi]
 * mov     r8d, r10d
 * cmp     r10d, 8
 * jb      short loc_140B35460
 * mov     r9d, r10d
 * shr     r9, 3
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rbx], rax
 * add     rcx, 8
 * add     rbx, 8
 * sub     r9, r12
 * jnz     short loc_140B35449
 * test    r8d, r8d
 * jz      short loc_140B35476
 * sub     rbx, rcx
 * mov     al, [rcx]
 * mov     [rcx+rbx], al
 * add     rcx, r12
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140B35468
 * add     rdx, r10
 * add     rdi, 10h
 * cmp     rdi, r11
 * jnb     loc_140B35F01
 * jmp     short loc_140B3542F
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, r10b
 * jnz     short loc_140B35494
 * jmp     short loc_140B35492
 * sti
 * mov     rax, [rsp+2298h+var_2248]
 * test    rax, rax
 * jz      short loc_140B354C2
 * mov     rcx, [rsp+2298h+var_1D28]
 * mov     [rax+10h], rcx
 * lock or [rsp+2298h+var_2298], r10d
 * lea     rcx, [rax+18h]; Event
 * xor     r8d, r8d; Wait
 * mov     edx, r13d; Increment
 * call    KeSetEvent
 * xor     r10d, r10d
 * lea     rax, [rsp+2298h+var_AD8]
 * mov     ecx, 0AA0h
 * mov     edx, 154h
 * mov     [rax], r10
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140B354D4
 * test    ecx, ecx
 * jz      short loc_140B354F2
 * mov     [rax], r10b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140B354E7
 * cli
 * cmp     byte ptr cs:KdDebuggerNotPresent, r10b
 * jnz     short loc_140B354FE
 * jmp     short loc_140B354FC
 * sti
 * mov     al, r13b
 * jmp     loc_140B36074
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+2298h+var_1D34], 13Dh
 * mov     ecx, [rsp+2298h+var_1D34]
 * xor     r8d, r8d; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rdi; BugCheckParameter4
 * lea     edx, [r9+1Ch]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     r8d, r8d; BugCheckParameter2
 * mov     [rsp+2298h+var_1EF4], 13Dh
 * mov     ecx, [rsp+2298h+var_1EF4]
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rdi; BugCheckParameter4
 * lea     edx, [r8+2]; BugCheckParameter1
 * call    KeBugCheckEx
 * movsxd  r8, eax; BugCheckParameter2
 * mov     rdx, rdi; BugCheckParameter1
 * xor     eax, eax
 * mov     [rsp+2298h+var_1EF0], 13Dh
 * mov     ecx, [rsp+2298h+var_1EF0]
 * ror     ecx, 0A0h; BugCheckCode
 * movsxd  r9, ebx; BugCheckParameter3
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     eax, [rsp+2298h+FinalUncompressedSize]
 * lea     r9, cs:140000000h; BugCheckParameter3
 * mov     [rsp+2298h+var_1D30], 13Dh
 * mov     edx, 0Eh; BugCheckParameter1
 * mov     ecx, [rsp+2298h+var_1D30]
 * mov     r8, [rsp+2298h+var_1C58]; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * cdqe
 * lea     r9, cs:140000000h; BugCheckParameter3
 * mov     [rsp+2298h+var_216C], 13Dh
 * mov     edx, 0Fh; BugCheckParameter1
 * mov     ecx, [rsp+2298h+var_216C]
 * mov     r8, [rsp+2298h+var_1C58]; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     rdx, rax
 * mov     [rsp+2298h+var_2140], 13Dh
 * mov     eax, ecx
 * mov     r9, r8; BugCheckParameter3
 * mov     ecx, [rsp+2298h+var_2140]
 * xor     rdx, rax
 * mov     [rsp+2298h+ResourceBuffer], rdx; BugCheckParameter4
 * mov     r8, rbx; BugCheckParameter2
 * mov     edx, 10h; BugCheckParameter1
 * ror     ecx, 0A0h; BugCheckCode
 * call    KeBugCheckEx
 * mov     [rsp+2298h+ResourceBuffer], rdx; BugCheckParameter4
 * mov     r9, r8; BugCheckParameter3
 * mov     [rsp+2298h+var_213C], 13Dh
 * mov     r8, rbx; BugCheckParameter2
 * mov     ecx, [rsp+2298h+var_213C]
 * mov     edx, 11h; BugCheckParameter1
 * ror     ecx, 0A0h; BugCheckCode
 * call    KeBugCheckEx
 * mov     eax, ebx
 * mov     r9, rdi; BugCheckParameter3
 * mov     r8d, edx; BugCheckParameter2
 * mov     edx, 9; BugCheckParameter1
 * mov     dword ptr [rsp+2298h+var_2138+4], 13Dh
 * mov     ecx, dword ptr [rsp+2298h+var_2138+4]
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     [rsp+2298h+ResourceBuffer], rdx; BugCheckParameter4
 * mov     edx, 12h; BugCheckParameter1
 * mov     [rsp+2298h+var_2104], 13Dh
 * mov     ecx, [rsp+2298h+var_2104]
 * mov     r9, [rsp+2298h+ImageBase]; BugCheckParameter3
 * mov     r8, [rsp+2298h+BugCheckParameter2]; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * call    KeBugCheckEx
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+2298h+var_20D8], 13Dh
 * mov     ecx, [rsp+2298h+var_20D8]
 * xor     r8d, r8d; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+1Bh]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     [rsp+2298h+ResourceBuffer], rdx; BugCheckParameter4
 * mov     edx, 12h; BugCheckParameter1
 * mov     [rsp+2298h+var_2080], 13Dh
 * mov     ecx, [rsp+2298h+var_2080]
 * mov     r9, [rsp+2298h+BugCheckParameter3]; BugCheckParameter3
 * mov     r8, [rsp+2298h+var_F18]; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * call    KeBugCheckEx
 * lea     r13, [r14+0AA0h]
 * mov     [rsp+2298h+var_2054], 13Dh
 * mov     r9, r13; BugCheckParameter3
 * mov     ecx, [rsp+2298h+var_2054]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     edx, 1Bh; BugCheckParameter1
 * mov     [rsp+2298h+ResourceBuffer], 1; BugCheckParameter4
 * call    KeBugCheckEx
 * xor     edx, edx
 * mov     [rsp+2298h+var_204C], 13Dh
 * mov     ecx, [rsp+2298h+var_204C]
 * mov     r9, rax; BugCheckParameter3
 * mov     [rsp+2298h+ResourceBuffer], rdx; BugCheckParameter4
 * xor     r8d, r8d; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     rdx, rbx; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     eax, eax
 * mov     [rsp+2298h+var_1FD0], 13Dh
 * mov     ecx, [rsp+2298h+var_1FD0]
 * xor     r9d, r9d; BugCheckParameter3
 * ror     ecx, 0A0h; BugCheckCode
 * xor     r8d, r8d; BugCheckParameter2
 * xor     edx, edx; BugCheckParameter1
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * xor     eax, eax
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+2298h+var_1FC8], 13Dh
 * mov     ecx, [rsp+2298h+var_1FC8]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+1Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     eax, eax
 * mov     [rsp+2298h+var_1F74], 13Dh
 * mov     ecx, [rsp+2298h+var_1F74]
 * xor     r9d, r9d; BugCheckParameter3
 * ror     ecx, 0A0h; BugCheckCode
 * mov     r8, r14; BugCheckParameter2
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [rax+19h]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     eax, eax
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+2298h+var_1F70], 13Dh
 * mov     ecx, [rsp+2298h+var_1F70]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+16h]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+2298h+var_1F6C], 13Dh
 * mov     ecx, [rsp+2298h+var_1F6C]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+18h]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     eax, eax
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+2298h+var_1F68], 13Dh
 * mov     ecx, [rsp+2298h+var_1F68]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+17h]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     r8d, r8d; BugCheckParameter2
 * mov     [rsp+2298h+var_1F64], 13Dh
 * mov     ecx, [rsp+2298h+var_1F64]
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], r15; BugCheckParameter4
 * lea     edx, [r8+4]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     [rsp+2298h+var_1F0C], 13Dh
 * mov     r9, r12; BugCheckParameter3
 * mov     ecx, [rsp+2298h+var_1F0C]
 * mov     r8, rbx; BugCheckParameter2
 * mov     rax, [rsp+2298h+var_1910]
 * mov     rdx, r13; BugCheckParameter1
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     [rsp+2298h+ResourceBuffer], rdx; BugCheckParameter4
 * mov     edx, 12h; BugCheckParameter1
 * mov     [rsp+2298h+var_1F08], 13Dh
 * mov     ecx, [rsp+2298h+var_1F08]
 * mov     r9, [rsp+2298h+var_E90]; BugCheckParameter3
 * mov     r8, [rsp+2298h+var_E78]; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * call    KeBugCheckEx
 * mov     r9, [rbx]; BugCheckParameter3
 * mov     edx, 13h; BugCheckParameter1
 * mov     [rsp+2298h+var_1ECC], 13Dh
 * mov     ecx, [rsp+2298h+var_1ECC]
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rbx; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9, [rbx]; BugCheckParameter3
 * mov     edx, 14h; BugCheckParameter1
 * mov     [rsp+2298h+var_1EC8], 13Dh
 * mov     ecx, [rsp+2298h+var_1EC8]
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rbx; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, 3; BugCheckParameter3
 * mov     [rsp+2298h+var_1EA8], 13Dh
 * mov     ecx, [rsp+2298h+var_1EA8]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+7]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 2; BugCheckParameter3
 * mov     [rsp+2298h+var_1EAC], 13Dh
 * mov     ecx, [rsp+2298h+var_1EAC]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+8]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 3; BugCheckParameter3
 * mov     [rsp+2298h+var_1E88], 13Dh
 * mov     ecx, [rsp+2298h+var_1E88]
 * mov     r8, rbx; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+7]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r8, [rsp+2298h+BugCheckParameter4]; BugCheckParameter2
 * mov     r9d, 2; BugCheckParameter3
 * mov     [rsp+2298h+var_1E8C], 13Dh
 * mov     ecx, [rsp+2298h+var_1E8C]
 * ror     ecx, 0A0h; BugCheckCode
 * lea     edx, [r9+8]; BugCheckParameter1
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * xor     eax, eax
 * mov     [rsp+2298h+var_1EC4], 13Dh
 * mov     ecx, [rsp+2298h+var_1EC4]
 * mov     r8, r12; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * lea     r9d, [rax+5]; BugCheckParameter3
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     [rsp+2298h+var_1EC0], 13Dh
 * mov     r9d, 7; BugCheckParameter3
 * mov     ecx, [rsp+2298h+var_1EC0]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     rdx, r15; BugCheckParameter1
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+2298h+var_1EBC], 13Dh
 * mov     ecx, [rsp+2298h+var_1EBC]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 1; BugCheckParameter3
 * mov     [rsp+2298h+var_1EB8], 13Dh
 * mov     ecx, [rsp+2298h+var_1EB8]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+9]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * mov     r8, r14; BugCheckParameter2
 * xor     eax, eax
 * mov     [rsp+2298h+var_1EB4], 13Dh
 * mov     ecx, [rsp+2298h+var_1EB4]
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, edx; BugCheckParameter3
 * mov     edx, 0Ah; BugCheckParameter1
 * mov     [rsp+2298h+var_1EB0], 13Dh
 * mov     ecx, [rsp+2298h+var_1EB0]
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+2298h+var_21E0]; BugCheckParameter2
 * mov     r9d, 6; BugCheckParameter3
 * mov     [rsp+2298h+var_1EA4], 13Dh
 * mov     ecx, [rsp+2298h+var_1EA4]
 * ror     ecx, 0A0h; BugCheckCode
 * lea     edx, [r9+4]; BugCheckParameter1
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * xor     eax, eax
 * mov     [rsp+2298h+var_1EA0], 13Dh
 * mov     ecx, [rsp+2298h+var_1EA0]
 * mov     r8, r12; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * lea     r9d, [rax+5]; BugCheckParameter3
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+2298h+var_1E9C], 13Dh
 * mov     ecx, [rsp+2298h+var_1E9C]
 * mov     r8, rbx; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r8, [rsp+2298h+BugCheckParameter4]; BugCheckParameter2
 * mov     r9d, 1; BugCheckParameter3
 * mov     [rsp+2298h+var_1E98], 13Dh
 * mov     ecx, [rsp+2298h+var_1E98]
 * ror     ecx, 0A0h; BugCheckCode
 * lea     edx, [r9+9]; BugCheckParameter1
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * mov     r8, rdx; BugCheckParameter2
 * xor     eax, eax
 * mov     [rsp+2298h+var_1E94], 13Dh
 * mov     ecx, [rsp+2298h+var_1E94]
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, edx; BugCheckParameter3
 * mov     edx, 0Ah; BugCheckParameter1
 * mov     [rsp+2298h+var_1E90], 13Dh
 * mov     ecx, [rsp+2298h+var_1E90]
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+2298h+BugCheckParameter4]; BugCheckParameter2
 * mov     r9d, 6; BugCheckParameter3
 * mov     [rsp+2298h+var_1E84], 13Dh
 * mov     ecx, [rsp+2298h+var_1E84]
 * ror     ecx, 0A0h; BugCheckCode
 * lea     edx, [r9+4]; BugCheckParameter1
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     [rsp+2298h+var_1E80], 13Dh
 * mov     r9d, 7; BugCheckParameter3
 * mov     ecx, [rsp+2298h+var_1E80]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     rdx, r15; BugCheckParameter1
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, 5; BugCheckParameter3
 * mov     [rsp+2298h+var_1E7C], 13Dh
 * mov     ecx, [rsp+2298h+var_1E7C]
 * mov     r8, r15; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+5]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r8, [rsp+2298h+var_21E0]; BugCheckParameter2
 * mov     r9d, 3; BugCheckParameter3
 * mov     [rsp+2298h+var_1E58], 13Dh
 * mov     ecx, [rsp+2298h+var_1E58]
 * ror     ecx, 0A0h; BugCheckCode
 * lea     edx, [r9+7]; BugCheckParameter1
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+2298h+var_1E6C], 13Dh
 * mov     ecx, [rsp+2298h+var_1E6C]
 * mov     r8, r12; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r8, [rsp+2298h+var_21E0]; BugCheckParameter2
 * mov     r9, r12; BugCheckParameter3
 * mov     [rsp+2298h+var_1E68], 13Dh
 * mov     edx, 0Ah; BugCheckParameter1
 * mov     ecx, [rsp+2298h+var_1E68]
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * mov     r8, rdx; BugCheckParameter2
 * xor     eax, eax
 * mov     [rsp+2298h+var_1E64], 13Dh
 * mov     ecx, [rsp+2298h+var_1E64]
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, edx; BugCheckParameter3
 * mov     edx, 0Ah; BugCheckParameter1
 * mov     [rsp+2298h+var_1E60], 13Dh
 * mov     ecx, [rsp+2298h+var_1E60]
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+2298h+var_21E0]; BugCheckParameter2
 * mov     r9d, 2; BugCheckParameter3
 * mov     [rsp+2298h+var_1E5C], 13Dh
 * mov     ecx, [rsp+2298h+var_1E5C]
 * ror     ecx, 0A0h; BugCheckCode
 * lea     edx, [r9+8]; BugCheckParameter1
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+2298h+var_21E0]; BugCheckParameter2
 * mov     r9d, 6; BugCheckParameter3
 * mov     [rsp+2298h+var_1E54], 13Dh
 * mov     ecx, [rsp+2298h+var_1E54]
 * ror     ecx, 0A0h; BugCheckCode
 * lea     edx, [r9+4]; BugCheckParameter1
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     [rsp+2298h+var_1E50], 13Dh
 * mov     r9d, 7; BugCheckParameter3
 * mov     ecx, [rsp+2298h+var_1E50]
 * mov     r8, r12; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     rdx, rdi; BugCheckParameter1
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * xor     eax, eax
 * mov     [rsp+2298h+var_1E4C], 13Dh
 * mov     ecx, [rsp+2298h+var_1E4C]
 * mov     r8, r15; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * lea     r9d, [rax+5]; BugCheckParameter3
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     [rsp+2298h+ResourceBuffer], rdx; BugCheckParameter4
 * mov     edx, 12h; BugCheckParameter1
 * mov     [rsp+2298h+var_1DA0], 13Dh
 * mov     ecx, [rsp+2298h+var_1DA0]
 * mov     r9, [rsp+2298h+var_E40]; BugCheckParameter3
 * mov     r8, [rsp+2298h+var_E28]; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * call    KeBugCheckEx
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+2298h+var_1D9C], 13Dh
 * mov     ecx, [rsp+2298h+var_1D9C]
 * mov     r8, rdi; BugCheckParameter2
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], r11; BugCheckParameter4
 * lea     edx, [r9+1Eh]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     [rsp+2298h+var_1D3C], 13Dh
 * mov     r8, r14; BugCheckParameter2
 * mov     ecx, [rsp+2298h+var_1D3C]
 * mov     edx, 0Dh; BugCheckParameter1
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     rax, [rsp+2298h+BugCheckParameter4]
 * mov     r8, r14; BugCheckParameter2
 * mov     [rsp+2298h+var_1D38], 13Dh
 * mov     edx, 15h; BugCheckParameter1
 * mov     ecx, [rsp+2298h+var_1D38]
 * mov     r9d, dword ptr [rsp+2298h+var_1F00]; BugCheckParameter3
 * ror     ecx, 0A0h; BugCheckCode
 * mov     [rsp+2298h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r12, [rsp+2298h+arg_18]
 * xor     r10d, r10d
 * mov     r13, [rsp+2298h+var_2248]
 * mov     rax, [rsp+2298h+var_8C0]
 * mov     byte ptr [rax], 0C3h
 * mov     cr0, r15
 * mov     rdi, [rsp+2298h+var_2210]
 * mov     ebx, 2
 * mov     r15, [rsp+2298h+BugCheckParameter4]
 * mov     ecx, [rsp+2298h+var_1B0]
 * test    ecx, ecx
 * jz      loc_140B36024
 * mov     rax, cr8
 * cmp     al, bl
 * jnb     short loc_140B35F5B
 * mov     rax, cr8
 * mov     cr8, rbx
 * mov     ecx, [rsp+2298h+var_1B0]
 * test    ecx, ecx
 * jz      loc_140B36024
 * sub     ecx, 1
 * jz      loc_140B36016
 * sub     ecx, 1
 * jz      loc_140B3600C
 * sub     ecx, 1
 * jz      loc_140B36002
 * sub     ecx, 1
 * jz      short loc_140B35FC6
 * cmp     ecx, 1
 * jz      short loc_140B35F9E
 * mov     rax, [rsp+2298h+var_528]
 * lock or qword ptr [rax+340h], 1
 * jmp     loc_140B36024
 * mov     rcx, gs:20h
 * mov     rax, [rsp+2298h+var_488]
 * mov     edx, [rsp+2298h+var_148]
 * shr     edx, 0Ah
 * and     edx, 1Fh
 * mov     rcx, [rcx+rax]
 * lock bts [rcx], edx
 * jmp     short loc_140B36024
 * mov     rcx, gs:20h
 * mov     rax, [rsp+2298h+var_488]
 * mov     ebx, [rsp+2298h+var_148]
 * shr     ebx, 0Ah
 * and     ebx, 1Fh
 * mov     rcx, [rcx+rax]
 * add     rcx, [rsp+2298h+var_448]
 * mov     rax, [rsp+2298h+var_428]
 * mov     rdx, [rcx+rax]
 * lock bts [rdx], ebx
 * jmp     short loc_140B36024
 * mov     rax, [rsp+2298h+var_580]
 * jmp     short loc_140B3601E
 * mov     rax, [rsp+2298h+var_588]
 * jmp     short loc_140B3601E
 * mov     rax, [rsp+2298h+var_598]
 * lock bts qword ptr [rax], 0
 * mov     rax, [rsp+2298h+var_440]
 * mov     [r14+rax], r10
 * mov     rax, [rsp+2298h+var_430]
 * mov     [r14+rax], r10
 * mov     rcx, [rsp+2298h+Target]; Target
 * call    KeGuardCheckICall
 * mov     rax, [rsp+2298h+Target]
 * mov     r9, r13
 * mov     [rsp+2298h+CultureName], rsi
 * mov     r8, rdi
 * mov     [rsp+2298h+ResourceLength], rax
 * mov     rdx, r15
 * mov     ecx, 109h
 * mov     [rsp+2298h+ResourceBuffer], r12
 * call    SdbpCheckDll
 * int     3; Trap to Debugger
 * add     rsp, 2260h
 * pop     r15
 * pop     r14
 * pop     r13
 * pop     r12
 * pop     rdi
 * pop     rsi
 * pop     rbx
 * retn
 */
