/*
 * XREFs of ?ScanForInstalledSpatialAudioSubtypeAppServices@@YAJPEAUSpatialAudioFormatSubtypeInfo@@HPEA_N@Z
 * Callers:
 *     ?RefreshSpatialAudioLicenseModelState@AtmosCheck@@AEAAJPEA_N@Z
 * Callees:
 *     ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z
 *     ??$?0$0BB@@StringReference@Internal@Windows@@QEAA@AEAY0BB@$$CBG@Z
 *     ??$?0$0O@@StringReference@Internal@Windows@@QEAA@AEAY0O@$$CBG@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0?$com_ptr_t@UIInspectable@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIInspectable@@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?ProcessSpatialAudioFormatElement@@YAJV?$com_ptr_t@UIInspectable@@Uerr_returncode_policy@wil@@@wil@@PEBGPEAUSpatialAudioFormatSubtypeInfo@@HPEA_N@Z
 *     ?reset@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ
 *     ?reset@?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     memset_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 *     wcscmp_0
 */

/*
 * Hex-Rays decompilation failed for ?ScanForInstalledSpatialAudioSubtypeAppServices@@YAJPEAUSpatialAudioFormatSubtypeInfo@@HPEA_N@Z
 * Reason: too big function
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp-8+arg_8], rbx
 * push    rbp
 * push    rsi
 * push    rdi
 * push    r12
 * push    r13
 * push    r14
 * push    r15
 * lea     rbp, [rsp-1290h]
 * mov     eax, 1390h
 * call    _alloca_probe
 * sub     rsp, rax
 * mov     rax, cs:__security_cookie
 * xor     rax, rsp
 * mov     [rbp+12C0h+var_40], rax
 * mov     r12, r8
 * mov     qword ptr [rbp+12C0h+var_1178], r8
 * mov     r13, rcx
 * mov     qword ptr [rbp+12C0h+var_1180], rcx
 * mov     byte ptr [r8], 0
 * xor     ebx, ebx
 * mov     [rbp+12C0h+var_1110], rbx
 * lea     r9, [rbp+12C0h+string]; string
 * lea     r8, [rbp+12C0h+hstringHeader]; hstringHeader
 * lea     edx, [rbx+15h]; length
 * lea     rcx, sourceString; "windows.mediaPlayback"
 * call    cs:__imp_WindowsCreateStringReference
 * nop     dword ptr [rax+rax+00h]
 * lea     esi, [rbx+1]
 * test    eax, eax
 * js      loc_18009AFAA
 * lea     r8, [rbp+12C0h+var_1110]
 * mov     rdx, [rbp+12C0h+string]
 * xor     ecx, ecx
 * call    cs:__imp_GetMediaComponentPackageInfo
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, eax
 * test    eax, eax
 * js      loc_18009AFC9
 * mov     [rbp+12C0h+var_11F8], ebx
 * mov     rcx, [rbp+12C0h+var_1110]
 * mov     rax, [rcx]
 * mov     r10, 0F3BD16D57A570170h
 * lea     rdx, [rbp+12C0h+var_11F8]
 * mov     rax, [rax+38h]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     edi, eax
 * test    eax, eax
 * js      loc_18009AFD0
 * mov     [rbp+12C0h+var_1108], rbx
 * mov     r15d, ebx
 * mov     [rbp+12C0h+var_11F4], ebx
 * mov     [rbp+12C0h+var_12B8], rbx
 * mov     r14d, ebx
 * mov     [rbp+12C0h+var_126C], ebx
 * xor     eax, eax
 * lock cmpxchg cs:dword_1801CFEF8, esi
 * jnz     short loc_1800372EB
 * mov     esi, 4
 * mov     edi, 0FFFFFFFFh
 * mov     [rbp+12C0h+var_1268], edi
 * mov     eax, cs:dword_1801CF980
 * test    eax, eax
 * jz      loc_18009B036
 * inc     eax
 * mov     cs:dword_1801CF980, eax
 * mov     eax, ebx
 * xchg    eax, cs:dword_1801CFEF8
 * mov     [rbp+12C0h+String1], rbx
 * mov     [rbp+12C0h+var_10F0], rbx
 * mov     [rbp+12C0h+var_1298], ebx
 * mov     dword ptr [rbp+12C0h+var_1278], ebx
 * mov     rax, gs:60h
 * cmp     dword ptr [rax+2C0h], 0
 * jnz     loc_18009B7D0
 * mov     r14d, ebx
 * mov     [rbp+12C0h+var_126C], r14d
 * mov     edi, dword ptr [rbp+12C0h+var_1278]
 * lea     rcx, [rbp+12C0h+var_10F0]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * lea     rcx, [rbp+12C0h+String1]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * test    edi, edi
 * jns     short loc_180037378
 * mov     r14d, ebx
 * mov     [rbp+12C0h+var_126C], ebx
 * mov     rdx, rsi; uBytes
 * mov     ecx, 40h ; '@'; uFlags
 * call    cs:__imp_LocalAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rdi, rax
 * mov     [rbp+12C0h+var_1138], rax
 * lea     rcx, [rbp+12C0h+var_12B8]
 * call    ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ; SP<uchar,SP_HLOCAL<uchar>>::Reset(void)
 * test    rdi, rdi
 * jnz     loc_18009BB2C
 * mov     [rbp+12C0h+var_12B8], rbx
 * mov     ebx, 8007000Eh
 * xor     r14d, r14d
 * mov     r15d, [rbp+12C0h+Buffer]
 * mov     ecx, 1
 * nop     dword ptr [rax]
 * xor     eax, eax
 * lock cmpxchg cs:dword_1801CFEF8, ecx
 * jnz     short loc_1800373C0
 * mov     eax, cs:dword_1801CF980
 * test    eax, eax
 * jg      loc_18003747A
 * mov     eax, r14d
 * xchg    eax, cs:dword_1801CFEF8
 * lea     rcx, [rbp+12C0h+var_12B8]
 * call    ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ; SP<uchar,SP_HLOCAL<uchar>>::Reset(void)
 * test    ebx, ebx
 * js      loc_180037742
 * cmp     r15d, 4
 * jnz     loc_1800ADA20
 * mov     rax, [rbp+12C0h+var_1108]
 * test    rax, rax
 * jz      loc_1800ADA2A
 * mov     esi, [rax]
 * lea     rcx, [rbp+12C0h+var_1108]
 * call    ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ; SP<uchar,SP_HLOCAL<uchar>>::Reset(void)
 * cmp     [rbp+12C0h+var_11F8], 0
 * ja      loc_1800ADA32
 * mov     rcx, [rbp+12C0h+var_1110]
 * test    rcx, rcx
 * jz      short loc_18003744D
 * mov     rax, [rcx]
 * mov     r10, 0BAAC1F10365EB170h
 * mov     rax, [rax+10h]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * nop
 * xor     eax, eax
 * mov     rcx, [rbp+12C0h+var_40]
 * xor     rcx, rsp; StackCookie
 * call    __security_check_cookie
 * mov     rbx, [rsp+13C0h+arg_8]
 * add     rsp, 1390h
 * pop     r15
 * pop     r14
 * pop     r13
 * pop     r12
 * pop     rdi
 * pop     rsi
 * pop     rbp
 * retn
 * sub     eax, ecx
 * mov     cs:dword_1801CF980, eax
 * jnz     loc_1800373DA
 * lea     rdi, unk_1801CFE50
 * nop
 * mov     rcx, [rdi]; hLibModule
 * test    rcx, rcx
 * jz      short loc_1800374A4
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * add     rdi, 18h
 * sub     rsi, 1
 * jnz     short loc_180037490
 * xor     edx, edx; Val
 * lea     r8d, [rsi+60h]; Size
 * lea     rcx, unk_1801CFE50; void *
 * call    memset_0
 * lea     rax, sub_18015F590
 * mov     cs:off_1801CD000, rax
 * lea     rax, sub_18015F5C0
 * mov     cs:off_1801CD008, rax
 * lea     rax, sub_18015F5F0
 * mov     cs:off_1801CD010, rax
 * lea     rax, sub_18015F620
 * mov     cs:off_1801CD018, rax
 * lea     rax, sub_18015F650
 * mov     cs:off_1801CD020, rax
 * lea     rax, sub_18015F680
 * mov     cs:off_1801CD028, rax
 * lea     rax, sub_18015F6B0
 * mov     cs:off_1801CD030, rax
 * lea     rax, sub_18015F6E0
 * mov     cs:off_1801CD038, rax
 * lea     rax, sub_18004FCC0
 * mov     cs:off_1801CD040, rax
 * lea     rax, sub_18004FCD0
 * mov     cs:off_1801CD048, rax
 * lea     rax, sub_18015F770
 * mov     cs:off_1801CD050, rax
 * lea     rax, sub_18015F800
 * mov     cs:off_1801CD058, rax
 * lea     rax, sub_18015F860
 * mov     cs:off_1801CD060, rax
 * lea     rax, sub_18015F8C0
 * mov     cs:off_1801CD068, rax
 * lea     rax, sub_18015F920
 * mov     cs:off_1801CD070, rax
 * lea     rax, sub_18015FBB0
 * mov     cs:off_1801CD078, rax
 * lea     rax, sub_18004FD40
 * mov     cs:off_1801CD080, rax
 * lea     rax, sub_18015FBE0
 * mov     cs:off_1801CD088, rax
 * lea     rax, sub_18015F890
 * mov     cs:off_1801CD090, rax
 * lea     rax, sub_18015F9E0
 * mov     cs:off_1801CD098, rax
 * lea     rax, sub_18015FA40
 * mov     cs:off_1801CD0A0, rax
 * lea     rax, sub_18015FAA0
 * mov     cs:off_1801CD0A8, rax
 * lea     rax, sub_18015FAD0
 * mov     cs:off_1801CD0B0, rax
 * lea     rax, sub_18004FD10
 * mov     cs:off_1801CD0B8, rax
 * lea     rax, sub_18015FB00
 * mov     cs:off_1801CD0C0, rax
 * lea     rax, sub_18015FC10
 * mov     cs:off_1801CD0C8, rax
 * mov     cs:qword_1801CD0D0, r14
 * lea     rax, sub_18004FCB0
 * mov     cs:off_1801CD0D8, rax
 * lea     rax, sub_18015F710
 * mov     cs:off_1801CD0E0, rax
 * lea     rax, sub_18015F740
 * mov     cs:off_1801CD0E8, rax
 * lea     rax, sub_18015F7A0
 * mov     cs:off_1801CD0F0, rax
 * lea     rax, sub_18015F7D0
 * mov     cs:off_1801CD0F8, rax
 * lea     rax, sub_18015F830
 * mov     cs:off_1801CD100, rax
 * lea     rax, sub_18004FCE0
 * mov     cs:off_1801CD108, rax
 * lea     rax, sub_18015F8F0
 * mov     cs:off_1801CD110, rax
 * lea     rax, sub_18015F950
 * mov     cs:off_1801CD118, rax
 * lea     rax, sub_18015F980
 * mov     cs:off_1801CD120, rax
 * lea     rax, sub_18015F9B0
 * mov     cs:off_1801CD128, rax
 * lea     rax, sub_18015FA10
 * mov     cs:off_1801CD130, rax
 * lea     rax, sub_18015FA70
 * mov     cs:off_1801CD138, rax
 * lea     rax, sub_18004FCF0
 * mov     cs:off_1801CD140, rax
 * lea     rax, sub_18004FD00
 * mov     cs:off_1801CD148, rax
 * lea     rax, sub_18004FD20
 * mov     cs:off_1801CD150, rax
 * lea     rax, sub_18004FD30
 * mov     cs:off_1801CD158, rax
 * lea     rax, sub_18015FB30
 * mov     cs:off_1801CD160, rax
 * lea     rax, sub_18015FC40
 * mov     cs:off_1801CD168, rax
 * jmp     loc_1800373DA
 * cmp     ebx, 0D0000034h
 * jnz     short loc_18003778A
 * mov     ebx, 0C004F012h
 * lea     rcx, [rbp+12C0h+var_1108]
 * call    ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ; SP<uchar,SP_HLOCAL<uchar>>::Reset(void)
 * mov     rcx, [rbp+12C8h]; this
 * mov     r9d, ebx; char *
 * lea     r8, aOnecoreuapPriv; "OneCoreUap\\Private\\AVCore\\inc\\Spati"...
 * mov     edx, 11Ah; void *
 * call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * nop
 * lea     rcx, [rbp+12C0h+var_1110]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * mov     eax, ebx
 * jmp     loc_18003744F
 * cmp     ebx, 0D00000E5h
 * jnz     short loc_180037799
 * mov     ebx, 0C004F027h
 * jmp     short loc_18003774F
 * cmp     ebx, 0C004D501h
 * jz      short loc_180037792
 * jmp     loc_1800ADA02
 * mov     r8d, 0C000007Bh
 * mov     dword ptr [rbp+12C0h+psz], r8d
 * mov     eax, [rdi+2]
 * mov     [rbp+12C0h+var_1298], eax
 * add     rdi, 6
 * mov     ebx, r9d
 * test    eax, eax
 * jz      short loc_180037820
 * mov     rdx, rdi; lpProcName
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * nop     dword ptr [rax+rax+00h]
 * inc     rax
 * cmp     [rdi+rax], r14b
 * jnz     short loc_1800377D0
 * inc     rdi
 * add     rdi, rax
 * test    r8d, r8d
 * js      short loc_180037816
 * mov     rcx, [rcx]; hModule
 * call    cs:__imp_GetProcAddress
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      loc_180037891
 * mov     ecx, dword ptr [rbp+12C0h+Size]
 * lea     rdx, __ImageBase
 * mov     rva off_1801CD000[rdx+rcx*8], rax
 * mov     rcx, qword ptr [rbp+12C0h+var_1318]
 * mov     r8d, dword ptr [rbp+12C0h+psz]
 * inc     dword ptr [rbp+12C0h+Size]
 * inc     ebx
 * cmp     ebx, [rbp+12C0h+var_1298]
 * jb      short loc_1800377C1
 * inc     dword ptr [rbp+12C0h+var_1278]
 * cmp     [rdi], r14b
 * jz      short loc_180037891
 * mov     rdx, rdi; lpModuleName
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     [rdi+rax*2], r14w
 * jnz     short loc_180037832
 * lea     rdi, [rdi+rax*2]
 * mov     eax, dword ptr [rbp+12C0h+var_1278]
 * lea     rcx, [rax+rax*2]
 * lea     rax, unk_1801CFE50
 * lea     r8, [rax+rcx*8]; phModule
 * mov     qword ptr [rbp+12C0h+var_1318], r8
 * xor     ecx, ecx; dwFlags
 * call    cs:__imp_GetModuleHandleExW
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jz      loc_18009B795
 * xor     r9d, r9d
 * mov     r8d, r9d
 * mov     dword ptr [rbp+12C0h+psz], r9d
 * mov     rcx, qword ptr [rbp+12C0h+var_1318]
 * mov     rax, [rcx]
 * mov     edx, 5A4Dh
 * cmp     [rax], dx
 * jz      loc_18009B70D
 * jmp     loc_1800377A6
 * mov     ebx, dword ptr [rbp+12C0h+psz]
 * jmp     loc_18009B79A
 * xor     r9d, r9d; lpArguments
 * xor     r8d, r8d; nNumberOfArguments
 * mov     edx, esi; dwExceptionFlags
 * mov     ecx, 0C000000Dh; dwExceptionCode
 * call    cs:__imp_RaiseException
 * nop     dword ptr [rax+rax+00h]
 * nop
 * jmp     loc_180037276
 * mov     edx, 114h
 * jmp     short loc_18009AFD5
 * mov     edx, 117h; void *
 * lea     r8, aOnecoreuapPriv; "OneCoreUap\\Private\\AVCore\\inc\\Spati"...
 * mov     r9d, edi; char *
 * mov     rcx, [rbp+12C8h]; this
 * call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * jmp     short loc_18009B023
 * mov     rcx, [rbp+12C8h]; this
 * mov     r9d, edi; char *
 * lea     r8, aOnecoreuapPriv; "OneCoreUap\\Private\\AVCore\\inc\\Spati"...
 * mov     edx, 123h; void *
 * call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * nop
 * lea     rcx, [rbp+12C0h+var_EC8]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * nop
 * lea     rcx, [rbp+12C0h+var_ED0]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * nop
 * lea     rcx, [rbp+12C0h+var_1110]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * mov     eax, edi
 * jmp     loc_18003744F
 * mov     dword ptr [rbp+12C0h+Size], ebx
 * mov     dword ptr [rbp+12C0h+psz], ebx
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * mov     ecx, 338h; unsigned __int64
 * call    ??2@YAPEAX_K@Z; operator new(unsigned __int64)
 * mov     r8, rax
 * mov     [rbp+12C0h+lpMem], rax
 * test    rax, rax
 * jz      loc_18009B429
 * xor     eax, eax
 * mov     ebx, edi
 * mov     r11d, eax
 * mov     r10d, eax
 * lea     r13, [r8+7]
 * lea     r12, unk_1801871F2
 * lea     r15d, [rax+67h]
 * movzx   r9d, byte ptr [r12-2]
 * shl     r9d, 8
 * movzx   eax, byte ptr [r12-1]
 * or      r9d, eax
 * shl     r9d, 8
 * movzx   eax, byte ptr [r12]
 * or      r9d, eax
 * shl     r9d, 8
 * movzx   eax, byte ptr [r12+1]
 * or      r9d, eax
 * movzx   r8d, byte ptr [r12+2]
 * shl     r8d, 8
 * movzx   eax, byte ptr [r12+3]
 * or      r8d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [r12+4]
 * or      r8d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [r12+5]
 * or      r8d, eax
 * xor     r10d, r9d
 * lea     r12, [r12+8]
 * mov     edi, r8d
 * xor     edi, r11d
 * xor     edi, r10d
 * xor     edi, 0AC987321h
 * lea     eax, [rdi+54969FA2h]
 * rol     eax, 5
 * mov     ecx, edi
 * rol     ecx, 0Ah
 * imul    eax, 137Fh
 * add     ecx, eax
 * xor     r10d, ecx
 * lea     ecx, [r10+7F1137Fh]
 * ror     ecx, 9
 * mov     eax, r10d
 * rol     eax, 2
 * imul    ecx, 0AB69h
 * sub     ecx, eax
 * xor     edi, ecx
 * mov     eax, edi
 * shr     eax, 0Dh
 * imul    ecx, edi, 605Eh
 * sub     ecx, eax
 * sub     ecx, 756C8A2h
 * xor     r10d, ecx
 * mov     ecx, r10d
 * xor     ecx, 0AB69h
 * rol     ecx, 6
 * mov     eax, r10d
 * rol     eax, 2
 * imul    ecx, 7F1h
 * sub     ecx, eax
 * xor     edi, ecx
 * mov     eax, edi
 * xor     eax, 0AB69605Eh
 * mov     ecx, 7F1137Fh
 * sub     ecx, eax
 * xor     r10d, ecx
 * mov     edx, r10d
 * ror     edx, 6
 * mov     eax, r10d
 * xor     eax, 137Fh
 * imul    ecx, eax, 0AB69h
 * xor     edx, ecx
 * xor     edi, edx
 * lea     eax, [rdi+7F1137Fh]
 * ror     eax, 0Fh
 * mov     ecx, edi
 * rol     ecx, 2
 * imul    eax, 605Eh
 * add     ecx, eax
 * xor     r10d, ecx
 * lea     ecx, [r10+54969FA2h]
 * ror     ecx, 0Eh
 * mov     eax, r10d
 * rol     eax, 8
 * imul    ecx, 7F1h
 * sub     ecx, eax
 * xor     edi, ecx
 * mov     eax, edi
 * xor     eax, 0AB69605Eh
 * ror     eax, 0Ch
 * mov     ecx, edi
 * ror     ecx, 0Ah
 * imul    eax, 137Fh
 * xor     ecx, eax
 * xor     r10d, ecx
 * mov     eax, r10d
 * xor     eax, 7F1h
 * imul    ecx, eax, 0AB69h
 * mov     eax, r10d
 * shr     eax, 0Ah
 * xor     ecx, eax
 * xor     edi, ecx
 * mov     eax, edi
 * not     eax
 * ror     eax, 5
 * add     eax, 605Eh
 * imul    eax, 7F1h
 * xor     r10d, eax
 * lea     r11d, [r10-7F1h]
 * xor     r11d, edi
 * xor     r11d, 0AB69605Eh
 * mov     eax, r11d
 * xor     eax, 7F1h
 * rol     eax, 2
 * imul    ecx, eax, 137Fh
 * mov     eax, r11d
 * shr     eax, 2
 * add     ecx, eax
 * xor     r10d, ecx
 * lea     eax, [r10-7F1137Fh]
 * ror     eax, 6
 * mov     ecx, r10d
 * rol     ecx, 7
 * imul    eax, 0AB69h
 * add     ecx, eax
 * xor     r11d, ecx
 * mov     edx, r11d
 * ror     edx, 9
 * mov     eax, r11d
 * xor     eax, 137Fh
 * imul    ecx, eax, 605Eh
 * add     edx, ecx
 * xor     r10d, edx
 * mov     eax, r10d
 * xor     eax, 0AB69h
 * rol     eax, 5
 * mov     ecx, r10d
 * rol     ecx, 7
 * imul    eax, 7F1h
 * add     ecx, eax
 * xor     r11d, ecx
 * mov     edx, r11d
 * xor     edx, r10d
 * xor     edx, 0AC987321h
 * mov     eax, edx
 * ror     eax, 3
 * imul    ecx, eax, 137Fh
 * sub     ecx, 0D0DD417h
 * xor     r11d, ecx
 * lea     ecx, [r11-7F1137Fh]
 * ror     ecx, 1
 * mov     eax, r11d
 * ror     eax, 6
 * imul    ecx, 605Eh
 * sub     ecx, eax
 * xor     edx, ecx
 * lea     eax, [rdx-54969FA2h]
 * rol     eax, 3
 * mov     ecx, edx
 * rol     ecx, 0Eh
 * imul    eax, 7F1h
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     ecx, [r11-54969FA2h]
 * rol     ecx, 0Fh
 * mov     eax, r11d
 * ror     eax, 0Eh
 * imul    ecx, 137Fh
 * sub     ecx, eax
 * xor     edx, ecx
 * mov     eax, edx
 * xor     eax, 605Eh
 * imul    ecx, eax, 0AB69h
 * mov     eax, edx
 * shr     eax, 3
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * xor     eax, 7F1137Fh
 * rol     eax, 4
 * mov     ecx, r11d
 * rol     ecx, 2
 * imul    eax, 605Eh
 * xor     ecx, eax
 * mov     r10d, r14d
 * xor     r10d, edx
 * xor     r10d, ecx
 * xor     r11d, ebx
 * mov     [r13-4], r10b
 * ror     r10d, 8
 * mov     [r13+0], r11b
 * ror     r11d, 8
 * mov     [r13-5], r10b
 * ror     r10d, 8
 * mov     [r13-1], r11b
 * ror     r11d, 8
 * mov     [r13-6], r10b
 * ror     r10d, 8
 * mov     [r13-2], r11b
 * ror     r11d, 8
 * mov     [r13-7], r10b
 * mov     [r13-3], r11b
 * ror     r10d, 8
 * ror     r11d, 8
 * mov     r14d, r9d
 * mov     ebx, r8d
 * lea     r13, [r13+8]
 * sub     r15, 1
 * jnz     loc_18009B074
 * xor     eax, eax
 * xorps   xmm2, xmm2
 * xorps   xmm1, xmm1
 * mov     r15d, eax
 * mov     r12, qword ptr [rbp+12C0h+var_1178]
 * mov     r14d, eax
 * mov     r13, qword ptr [rbp+12C0h+var_1180]
 * mov     ebx, eax
 * mov     rdx, [rbp+12C0h+lpMem]
 * movdqu  xmm0, xmmword ptr [rax+rdx]
 * pxor    xmm2, xmm0
 * movdqu  xmm0, xmmword ptr [rax+rdx+10h]
 * pxor    xmm1, xmm0
 * add     rax, 20h ; ' '
 * cmp     rax, 320h
 * jb      short loc_18009B387
 * pxor    xmm1, xmm2
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 8
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 4
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 2
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 1
 * pxor    xmm1, xmm0
 * movd    ecx, xmm1
 * cmp     rax, 338h
 * jnb     short loc_18009B3F8
 * xor     cl, [rax+rdx]
 * inc     rax
 * cmp     rax, 338h
 * jb      short loc_18009B3EA
 * movzx   eax, cl
 * cmp     rax, cs:qword_180187528
 * jz      loc_18009B6E5
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+lpMem]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * lea     rdi, unk_1801CFE50
 * mov     rbx, rsi
 * mov     rcx, [rdi]; hLibModule
 * test    rcx, rcx
 * jz      short loc_18009B447
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * add     rdi, 18h
 * sub     rbx, 1
 * jnz     short loc_18009B433
 * xor     edx, edx; Val
 * lea     r8d, [rbx+60h]; Size
 * lea     rcx, unk_1801CFE50; void *
 * call    memset_0
 * lea     rax, sub_18015F590
 * mov     cs:off_1801CD000, rax
 * lea     rax, sub_18015F5C0
 * mov     cs:off_1801CD008, rax
 * lea     rax, sub_18015F5F0
 * mov     cs:off_1801CD010, rax
 * lea     rax, sub_18015F620
 * mov     cs:off_1801CD018, rax
 * lea     rax, sub_18015F650
 * mov     cs:off_1801CD020, rax
 * lea     rax, sub_18015F680
 * mov     cs:off_1801CD028, rax
 * lea     rax, sub_18015F6B0
 * mov     cs:off_1801CD030, rax
 * lea     rax, sub_18015F6E0
 * mov     cs:off_1801CD038, rax
 * lea     rax, sub_18004FCC0
 * mov     cs:off_1801CD040, rax
 * lea     rax, sub_18004FCD0
 * mov     cs:off_1801CD048, rax
 * lea     rax, sub_18015F770
 * mov     cs:off_1801CD050, rax
 * lea     rax, sub_18015F800
 * mov     cs:off_1801CD058, rax
 * lea     rax, sub_18015F860
 * mov     cs:off_1801CD060, rax
 * lea     rax, sub_18015F8C0
 * mov     cs:off_1801CD068, rax
 * lea     rax, sub_18015F920
 * mov     cs:off_1801CD070, rax
 * lea     rax, sub_18015FBB0
 * mov     cs:off_1801CD078, rax
 * lea     rax, sub_18004FD40
 * mov     cs:off_1801CD080, rax
 * lea     rax, sub_18015FBE0
 * mov     cs:off_1801CD088, rax
 * lea     rax, sub_18015F890
 * mov     cs:off_1801CD090, rax
 * lea     rax, sub_18015F9E0
 * mov     cs:off_1801CD098, rax
 * lea     rax, sub_18015FA40
 * mov     cs:off_1801CD0A0, rax
 * lea     rax, sub_18015FAA0
 * mov     cs:off_1801CD0A8, rax
 * lea     rax, sub_18015FAD0
 * mov     cs:off_1801CD0B0, rax
 * lea     rax, sub_18004FD10
 * mov     cs:off_1801CD0B8, rax
 * lea     rax, sub_18015FB00
 * mov     cs:off_1801CD0C0, rax
 * lea     rax, sub_18015FC10
 * mov     cs:off_1801CD0C8, rax
 * mov     cs:qword_1801CD0D0, rbx
 * lea     rax, sub_18004FCB0
 * mov     cs:off_1801CD0D8, rax
 * lea     rax, sub_18015F710
 * mov     cs:off_1801CD0E0, rax
 * lea     rax, sub_18015F740
 * mov     cs:off_1801CD0E8, rax
 * lea     rax, sub_18015F7A0
 * mov     cs:off_1801CD0F0, rax
 * lea     rax, sub_18015F7D0
 * mov     cs:off_1801CD0F8, rax
 * lea     rax, sub_18015F830
 * mov     cs:off_1801CD100, rax
 * lea     rax, sub_18004FCE0
 * mov     cs:off_1801CD108, rax
 * lea     rax, sub_18015F8F0
 * mov     cs:off_1801CD110, rax
 * lea     rax, sub_18015F950
 * mov     cs:off_1801CD118, rax
 * lea     rax, sub_18015F980
 * mov     cs:off_1801CD120, rax
 * lea     rax, sub_18015F9B0
 * mov     cs:off_1801CD128, rax
 * lea     rax, sub_18015FA10
 * mov     cs:off_1801CD130, rax
 * lea     rax, sub_18015FA70
 * mov     cs:off_1801CD138, rax
 * lea     rax, sub_18004FCF0
 * mov     cs:off_1801CD140, rax
 * lea     rax, sub_18004FD00
 * mov     cs:off_1801CD148, rax
 * lea     rax, sub_18004FD20
 * mov     cs:off_1801CD150, rax
 * lea     rax, sub_18004FD30
 * mov     cs:off_1801CD158, rax
 * lea     rax, sub_18015FB30
 * mov     cs:off_1801CD160, rax
 * lea     rax, sub_18015FC40
 * mov     cs:off_1801CD168, rax
 * jmp     loc_18003731A
 * mov     rdi, rdx
 * mov     [rdx+337h], bl
 * xor     edx, edx; Val
 * lea     r8d, [rdx+60h]; Size
 * lea     rcx, unk_1801CFE50; void *
 * call    memset_0
 * cmp     [rdi], bl
 * jz      loc_18009B79A
 * jmp     loc_180037828
 * movsxd  rdx, dword ptr [rax+3Ch]
 * cmp     edx, 10000000h
 * jb      short loc_18009B728
 * mov     r8d, 0C000007Bh
 * mov     dword ptr [rbp+12C0h+psz], r8d
 * jmp     loc_1800377B0
 * add     rdx, [rcx]
 * cmp     rdx, [rcx]
 * jnb     short loc_18009B73F
 * mov     r8d, 0C000007Bh
 * mov     dword ptr [rbp+12C0h+psz], r8d
 * jmp     loc_1800377B0
 * cmp     dword ptr [rdx], 4550h
 * jz      short loc_18009B756
 * mov     r8d, 0C000007Bh
 * mov     dword ptr [rbp+12C0h+psz], r8d
 * jmp     loc_1800377B0
 * movzx   eax, word ptr [rdx+18h]
 * mov     r10d, 10Bh
 * sub     ax, r10w
 * mov     r10d, 0FEFFh
 * test    r10w, ax
 * jz      short loc_18009B77F
 * mov     r8d, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+psz], r8d
 * jmp     loc_1800377B0
 * mov     rax, [rdx+88h]
 * mov     [rcx+0Ch], rax
 * mov     eax, [rdx+50h]
 * mov     [rcx+8], eax
 * jmp     loc_1800377B0
 * mov     ebx, 0C000007Ah
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+12C0h+lpMem]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * test    ebx, ebx
 * js      loc_18009B429
 * mov     eax, cs:dword_1801CF980
 * xor     ebx, ebx
 * jmp     loc_180037312
 * mov     r10, 0F6DDAF373053F870h
 * mov     rax, cs:off_1801CD110
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rdi, rax
 * test    rax, rax
 * jnz     short loc_18009B800
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_18009BB04
 * xor     ecx, ecx
 * mov     r9d, ecx
 * mov     eax, ecx
 * mov     [rbp+12C0h+var_10E8], rbx
 * mov     r8, rbx
 * test    rax, rax
 * cmovz   r8, rcx
 * mov     r10, 0E8A8076F5454D170h
 * lea     rax, [rbp+12C0h+var_11F0]
 * mov     qword ptr [rsp+13C0h+var_13A0], rax
 * mov     edx, 2
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD130
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jnz     loc_18009B8E8
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * cmp     eax, 7Ah ; 'z'
 * jnz     short loc_18009B8B0
 * test    rbx, rbx
 * jnz     short loc_18009B89D
 * mov     ecx, dword ptr [rbp+12C0h+var_11F0]; unsigned __int64
 * call    ??2@YAPEAX_K@Z; operator new(unsigned __int64)
 * mov     rbx, rax
 * lea     rcx, [rbp+12C0h+var_10E8]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * test    rbx, rbx
 * jz      short loc_18009B894
 * mov     r9d, dword ptr [rbp+12C0h+var_11F0]
 * mov     rax, rbx
 * xor     ecx, ecx
 * jmp     loc_18009B807
 * mov     [rbp+12C0h+var_10E8], rbx
 * jmp     short loc_18009B89F
 * xor     ebx, ebx
 * lea     rcx, [rbp+12C0h+var_10E8]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * jmp     loc_18009BB04
 * test    eax, eax
 * jnz     short loc_18009B8BB
 * mov     edi, 80004005h
 * jmp     short loc_18009B8CB
 * jle     short loc_18009B8C8
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * mov     edi, dword ptr [rbp+12C0h+var_1278]
 * lea     rcx, [rbp+12C0h+var_10E8]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * test    edi, edi
 * js      loc_18009BB25
 * mov     rbx, [rbp+12C0h+String1]
 * jmp     short loc_18009B904
 * xor     eax, eax
 * mov     [rbp+12C0h+var_10E8], rax
 * mov     [rbp+12C0h+String1], rbx
 * lea     rcx, [rbp+12C0h+var_10E8]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * mov     rdi, cs:off_1801CD128
 * call    cs:__imp_GetCurrentThreadId
 * nop     dword ptr [rax+rax+00h]
 * mov     ecx, eax
 * mov     r10, 0CB9036C510D00B70h
 * mov     rax, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rcx, rax
 * mov     [rbp+12C0h+lpMem], rax
 * test    rax, rax
 * jz      loc_18009BAF6
 * xor     edx, edx
 * mov     edi, edx
 * mov     [rbp+12C0h+var_10E0], rdx
 * mov     r9d, edx
 * mov     eax, edx
 * mov     r8, rdi
 * test    rax, rax
 * cmovz   r8, rdx
 * mov     r10, 0E8A8076F5454D170h
 * lea     rax, [rbp+12C0h+var_11F0+4]
 * mov     qword ptr [rsp+13C0h+var_13A0], rax
 * mov     edx, 2
 * mov     rax, cs:off_1801CD130
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jnz     loc_18009BA30
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * cmp     eax, 7Ah ; 'z'
 * jnz     short loc_18009B9F8
 * test    rdi, rdi
 * jnz     short loc_18009B9E5
 * mov     ecx, dword ptr [rbp+12C0h+var_11F0+4]; unsigned __int64
 * call    ??2@YAPEAX_K@Z; operator new(unsigned __int64)
 * mov     rdi, rax
 * lea     rcx, [rbp+12C0h+var_10E0]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * test    rdi, rdi
 * jz      short loc_18009B9DA
 * mov     [rbp+12C0h+var_10E0], rdi
 * mov     r9d, dword ptr [rbp+12C0h+var_11F0+4]
 * mov     rax, rdi
 * mov     rcx, [rbp+12C0h+lpMem]
 * xor     edx, edx
 * jmp     loc_18009B94C
 * xor     ebx, ebx
 * mov     [rbp+12C0h+var_10E0], rbx
 * jmp     short loc_18009B9E7
 * xor     ebx, ebx
 * lea     rcx, [rbp+12C0h+var_10E0]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * jmp     loc_18009BB04
 * test    eax, eax
 * jnz     short loc_18009BA03
 * mov     eax, 80004005h
 * jmp     short loc_18009BA0D
 * jle     short loc_18009BA10
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * lea     rcx, [rbp+12C0h+var_10E0]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * mov     ecx, dword ptr [rbp+12C0h+var_1278]
 * test    ecx, ecx
 * js      loc_18009BB22
 * mov     rdi, [rbp+12C0h+var_10F0]
 * jmp     short loc_18009BA50
 * xor     r14d, r14d
 * mov     [rbp+12C0h+var_10E0], r14
 * mov     [rbp+12C0h+var_10F0], rdi
 * lea     rcx, [rbp+12C0h+var_10E0]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * mov     ecx, r14d
 * mov     dword ptr [rbp+12C0h+var_1278], ecx
 * test    rbx, rbx
 * jnz     short loc_18009BA66
 * mov     dword ptr [rbp+12C0h+var_1278], ecx
 * mov     r14d, [rbp+12C0h+var_1298]
 * xor     ebx, ebx
 * jmp     loc_18003734F
 * mov     r14d, ecx
 * mov     dword ptr [rbp+12C0h+psz], ecx
 * test    rbx, rbx
 * jz      short loc_18009BA5B
 * mov     dword ptr [rbp+12C0h+var_1278], ecx
 * lea     rdx, aWinsta0; "WinSta0"
 * mov     rcx, rbx; String1
 * call    wcscmp_0
 * test    eax, eax
 * jnz     short loc_18009BA5B
 * mov     dword ptr [rbp+12C0h+var_1278], r14d
 * test    rdi, rdi
 * jz      short loc_18009BA5B
 * mov     dword ptr [rbp+12C0h+var_1278], r14d
 * lea     rdx, aDefault; "Default"
 * mov     rcx, rdi; String1
 * call    wcscmp_0
 * test    eax, eax
 * jnz     short loc_18009BA5B
 * xor     eax, eax
 * mov     [rbp+12C0h+Buffer], eax
 * call    cs:__imp_GetCurrentProcess
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hProcess
 * mov     r9, rsi; dwLength
 * lea     r8, [rbp+12C0h+Buffer]; lpBuffer
 * mov     edx, 0Bh; MitigationPolicy
 * call    cs:__imp_GetProcessMitigationPolicy
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jz      short loc_18009BAF6
 * mov     dword ptr [rbp+12C0h+var_1278], r14d
 * test    byte ptr [rbp+12C0h+Buffer], 0Fh
 * jnz     loc_18009BA5B
 * mov     r14d, 1
 * mov     eax, dword ptr [rbp+12C0h+psz]
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * jmp     loc_18009BA5F
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * xor     ebx, ebx
 * lea     rcx, [rbp+12C0h+var_10F0]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * lea     rcx, [rbp+12C0h+String1]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * nop
 * jmp     loc_180037372
 * mov     edi, dword ptr [rbp+12C0h+var_1278]
 * xor     ebx, ebx
 * jmp     loc_180037356
 * mov     [rbp+12C0h+var_12B8], rdi
 * mov     [rbp+12C0h+lpMem], rbx
 * mov     qword ptr [rbp+12C0h+var_1318], rbx
 * mov     [rbp+12C0h+ullAugend], rbx
 * xorps   xmm0, xmm0
 * movups  xmmword ptr [rbp+12C0h+var_E18], xmm0
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * mov     r8d, 0A0h; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     [rbp+12C0h+var_1298], 38h ; '8'
 * test    rax, rax
 * jnz     short loc_18009BB99
 * mov     edi, 0C0000017h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, r11
 * jmp     loc_1800A00C8
 * mov     [rbp+12C0h+lpMem], rax
 * mov     rcx, rax
 * lea     rax, __ImageBase
 * lea     rax, rva xmmword_1801CED60[rax]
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
 * movups  xmm1, xmmword ptr [rax+70h]
 * movups  xmmword ptr [rcx+70h], xmm1
 * movups  xmm0, xmmword ptr [rax+80h]
 * movups  xmmword ptr [rcx+80h], xmm0
 * movups  xmm1, xmmword ptr [rax+90h]
 * movups  xmmword ptr [rcx+90h], xmm1
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * mov     r8d, edx; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     r11, [rbp+12C0h+lpMem]
 * test    rax, rax
 * jnz     short loc_18009BC45
 * mov     edi, 0C0000017h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * jmp     loc_1800A00C8
 * mov     r9, rax
 * mov     qword ptr [rbp+12C0h+var_1318], rax
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, cs:qword_1801CECA0
 * mov     [r9], rax
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     [rbp+12C0h+var_12C0], rax
 * lea     r8, [rbp+12C0h+puResult]; puResult
 * mov     r10d, 4
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C0
 * lea     r8, [rbp+12C0h+var_11E8]; puResult
 * mov     edx, 0A0h; uAddend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C0
 * mov     eax, [rbp+12C0h+var_11E8]
 * add     eax, [rbp+12C0h+puResult]
 * mov     dword ptr [rbp+12C0h+psz], eax
 * cmp     eax, [rbp+12C0h+puResult]
 * jb      loc_1800A00B8
 * lea     r8, [rbp+12C0h+var_11E4]; puResult
 * lea     edx, [r10+4]; uAddend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C0
 * mov     eax, [rbp+12C0h+var_11E4]
 * mov     ecx, dword ptr [rbp+12C0h+psz]
 * add     eax, ecx
 * mov     dword ptr [rbp+12C0h+psz], eax
 * cmp     eax, ecx
 * jb      loc_1800A00B8
 * lea     r8, [rbp+12C0h+var_119C]; puResult
 * lea     edx, [r10+4]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C0
 * mov     eax, [rbp+12C0h+var_119C]
 * mov     ecx, dword ptr [rbp+12C0h+psz]; psz
 * add     eax, ecx
 * mov     dword ptr [rbp+12C0h+psz], eax
 * cmp     eax, ecx
 * jb      loc_1800A00B8
 * mov     qword ptr [rsp+13C0h+var_1348], r9
 * lea     r8, [rbp+12C0h+pcchLength]; pcchLength
 * call    StringCchLengthW
 * test    eax, eax
 * jns     short loc_18009BD51
 * mov     edi, 0C000003Eh
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * jmp     loc_1800A00BD
 * mov     rax, [rbp+12C0h+pcchLength]
 * inc     rax
 * mov     [rbp+12C0h+pcchLength], rax
 * lea     edx, [rax+rax]; uAddend
 * lea     r8, [rbp+12C0h+var_1160]; puResult
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * mov     eax, [rbp+12C0h+var_119C]
 * cmovns  eax, [rbp+12C0h+var_1160]
 * test    edi, edi
 * js      loc_18009C4D2
 * mov     ecx, dword ptr [rbp+12C0h+psz]
 * add     eax, ecx
 * mov     dword ptr [rbp+12C0h+psz], eax
 * cmp     eax, ecx
 * jb      loc_1800A00B4
 * mov     [rbp+12C0h+lpMem], r11
 * mov     r9, qword ptr [rsp+13C0h+var_1348]
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * lea     r8, [rbp+12C0h+var_1158]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C0
 * mov     eax, [rbp+12C0h+var_1158]
 * mov     ecx, dword ptr [rbp+12C0h+psz]
 * add     eax, ecx
 * mov     dword ptr [rbp+12C0h+psz], eax
 * cmp     eax, ecx
 * jb      loc_1800A00AA
 * lea     r8, [rbp+12C0h+var_1154]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C0
 * mov     edx, [rbp+12C0h+var_1154]
 * add     edx, dword ptr [rbp+12C0h+psz]
 * cmp     edx, dword ptr [rbp+12C0h+psz]
 * jb      loc_1800A00B8
 * mov     edi, edx
 * mov     [rbp+12C0h+uAugend], edi
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * test    rax, rax
 * jnz     short loc_18009BE58
 * mov     edi, 0C0000017h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * mov     [rbp+12C0h+ullAugend], rax
 * xor     edx, edx
 * mov     [rbp+12C0h+var_E28], edx
 * lea     r10d, [rdx+4]
 * test    rax, rax
 * jnz     loc_18009BF0A
 * lea     r8, [rbp+12C0h+uAddend]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C0
 * lea     r8, [rbp+12C0h+uAugend]; puResult
 * mov     edx, [rbp+12C0h+uAddend]; uAddend
 * mov     ecx, [rbp+12C0h+uAugend]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     r8d, 8
 * mov     dword ptr [rbp+12C0h+psz], r8d
 * mov     [rbp+12C0h+lpMem], r11
 * mov     dword ptr [rbp+12C0h+Size], 0A0h
 * mov     rcx, [rbp+12C0h+var_1138]
 * mov     rax, rcx
 * mov     [rbp+12C0h+var_12B0], rcx
 * test    edi, edi
 * js      loc_1800A00C8
 * mov     edx, [rbp+12C0h+var_E28]
 * inc     edx
 * mov     [rbp+12C0h+var_E28], edx
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     dword ptr [rbp+12C0h+psz], r8d
 * mov     [rbp+12C0h+lpMem], r11
 * mov     edi, 0A0h
 * mov     dword ptr [rbp+12C0h+Size], edi
 * mov     [rbp+12C0h+var_12B0], rcx
 * jmp     loc_18009BFD8
 * mov     rdi, [rbp+12C0h+ullAugend]
 * mov     qword ptr [rbp+12C0h+var_1340], rdi
 * mov     [rbp+12C0h+var_10D0], rdi
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     dword ptr [rbp+12C0h+psz], 8
 * mov     [rbp+12C0h+lpMem], r11
 * mov     dword ptr [rbp+12C0h+Size], 0A0h
 * mov     rax, [rbp+12C0h+var_1138]
 * mov     [rbp+12C0h+var_12B0], rax
 * lea     r8, [rbp+12C0h+pullResult]; pullResult
 * mov     rdx, r10; ullAddend
 * mov     rcx, rdi; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      short loc_18009BFA5
 * mov     ecx, [rbp+12C0h+uAugend]
 * add     rcx, [rbp+12C0h+ullAugend]
 * mov     rdi, qword ptr [rbp+12C0h+var_1340]
 * lea     rax, [rdi+8]
 * cmp     rax, rcx
 * jbe     short loc_18009BF7F
 * mov     edi, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * mov     [rdi], r10d
 * mov     rax, [rbp+12C0h+pullResult]
 * xor     edx, edx
 * mov     [rax], edx
 * mov     edx, [rbp+12C0h+var_E28]
 * inc     edx
 * mov     [rbp+12C0h+var_E28], edx
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     r8d, dword ptr [rbp+12C0h+psz]
 * jmp     short loc_18009BFBB
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     r8d, dword ptr [rbp+12C0h+psz]
 * test    edi, edi
 * js      loc_1800A00C8
 * mov     edx, [rbp+12C0h+var_E28]
 * mov     edi, dword ptr [rbp+12C0h+Size]
 * test    r11, r11
 * jnz     short loc_18009BFD4
 * test    edi, edi
 * jz      short loc_18009BFD8
 * mov     edi, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * test    edi, edi
 * jz      short loc_18009BFC7
 * cmp     [rbp+12C0h+ullAugend], 0
 * jnz     short loc_18009C038
 * lea     r8, [rbp+12C0h+var_1148]; puResult
 * mov     edx, edi; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * lea     r8, [rbp+12C0h+uAugend]; puResult
 * mov     edx, [rbp+12C0h+var_1148]; uAddend
 * mov     ecx, [rbp+12C0h+uAugend]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_18009C181
 * mov     eax, [rbp+12C0h+var_E28]
 * inc     eax
 * mov     [rbp+12C0h+var_E28], eax
 * jmp     loc_18009C18F
 * mov     rcx, [rbp+12C0h+ullAugend]
 * mov     [rbp+12C0h+var_1338], rcx
 * mov     [rbp+12C0h+var_10C8], rcx
 * mov     dword ptr [rbp+12C0h+var_12F0], 0
 * test    edx, edx
 * jz      loc_18009C105
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     dword ptr [rbp+12C0h+Size], edi
 * mov     dword ptr [rbp+12C0h+psz], r8d
 * lea     r8, [rbp+12C0h+var_1144]; puResult
 * mov     edx, [rcx]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * mov     edx, [rbp+12C0h+var_1144]; ullAddend
 * lea     r8, [rbp+12C0h+var_10C8]; pullResult
 * mov     rcx, [rbp+12C0h+var_1338]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * mov     rcx, r9
 * mov     qword ptr [rbp+12C0h+var_1318], rcx
 * test    eax, eax
 * js      loc_1800A00C4
 * mov     edx, dword ptr [rbp+12C0h+var_12F0]
 * inc     edx
 * mov     dword ptr [rbp+12C0h+var_12F0], edx
 * mov     rax, r11
 * mov     [rbp+12C0h+lpMem], rax
 * cmp     edx, [rbp+12C0h+var_E28]
 * jnb     short loc_18009C0DE
 * mov     rcx, [rbp+12C0h+var_10C8]
 * mov     [rbp+12C0h+var_1338], rcx
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     r8d, dword ptr [rbp+12C0h+psz]
 * mov     edi, dword ptr [rbp+12C0h+Size]
 * jmp     loc_18009C059
 * mov     qword ptr [rbp+12C0h+var_1318], rcx
 * mov     edx, dword ptr [rbp+12C0h+psz]
 * mov     dword ptr [rbp+12C0h+psz], edx
 * mov     [rbp+12C0h+lpMem], rax
 * mov     eax, dword ptr [rbp+12C0h+Size]
 * mov     dword ptr [rbp+12C0h+Size], eax
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rcx, [rbp+12C0h+var_10C8]; ullAugend
 * mov     [rbp+12C0h+var_1338], rcx
 * lea     r8, [rbp+12C0h+var_E70]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      short loc_18009C181
 * mov     edx, dword ptr [rbp+12C0h+Size]
 * mov     r8d, edx; Size
 * mov     ecx, [rbp+12C0h+uAugend]
 * add     rcx, [rbp+12C0h+ullAugend]
 * mov     rdi, [rbp+12C0h+var_1338]
 * lea     rax, [rdi+4]
 * add     rax, rdx
 * cmp     rax, rcx
 * jbe     short loc_18009C14D
 * mov     edi, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * mov     [rdi], edx
 * test    r11, r11
 * jz      short loc_18009C171
 * mov     rdx, r11; Src
 * mov     rcx, [rbp+12C0h+var_E70]; void *
 * call    memcpy_0
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     eax, [rbp+12C0h+var_E28]
 * inc     eax
 * mov     [rbp+12C0h+var_E28], eax
 * jmp     short loc_18009C18F
 * test    edi, edi
 * js      loc_1800A00C8
 * mov     eax, [rbp+12C0h+var_E28]
 * mov     ecx, dword ptr [rbp+12C0h+psz]
 * test    r9, r9
 * jnz     short loc_18009C1A1
 * test    ecx, ecx
 * jnz     loc_18009BFC7
 * jmp     short loc_18009C1A9
 * test    ecx, ecx
 * jz      loc_18009BFC7
 * cmp     [rbp+12C0h+ullAugend], 0
 * jnz     short loc_18009C209
 * lea     r8, [rbp+12C0h+var_1140]; puResult
 * mov     edx, ecx; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * lea     r8, [rbp+12C0h+uAugend]; puResult
 * mov     edx, [rbp+12C0h+var_1140]; uAddend
 * mov     ecx, [rbp+12C0h+uAugend]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_18009C340
 * mov     eax, [rbp+12C0h+var_E28]
 * inc     eax
 * mov     [rbp+12C0h+var_E28], eax
 * jmp     loc_18009C34E
 * mov     rdi, [rbp+12C0h+ullAugend]
 * mov     [rbp+12C0h+var_1338], rdi
 * mov     [rbp+12C0h+var_10C0], rdi
 * xor     edx, edx
 * mov     dword ptr [rbp+12C0h+var_12F0], edx
 * test    eax, eax
 * jz      loc_18009C2B8
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     dword ptr [rbp+12C0h+psz], ecx
 * lea     r8, [rbp+12C0h+var_1130]; puResult
 * mov     edx, [rdi]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * mov     edx, [rbp+12C0h+var_1130]; ullAddend
 * lea     r8, [rbp+12C0h+var_10C0]; pullResult
 * mov     rcx, [rbp+12C0h+var_1338]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * mov     rcx, r11
 * mov     [rbp+12C0h+lpMem], rcx
 * test    eax, eax
 * js      loc_18009C303
 * mov     edx, dword ptr [rbp+12C0h+var_12F0]
 * inc     edx
 * mov     dword ptr [rbp+12C0h+var_12F0], edx
 * mov     rax, r9
 * mov     qword ptr [rbp+12C0h+var_1318], rax
 * mov     rdi, [rbp+12C0h+var_10C0]
 * mov     [rbp+12C0h+var_1338], rdi
 * cmp     edx, [rbp+12C0h+var_E28]
 * jnb     short loc_18009C2A2
 * mov     ecx, dword ptr [rbp+12C0h+psz]
 * jmp     short loc_18009C228
 * mov     qword ptr [rbp+12C0h+var_1318], rax
 * mov     eax, dword ptr [rbp+12C0h+psz]
 * mov     dword ptr [rbp+12C0h+psz], eax
 * mov     [rbp+12C0h+lpMem], rcx
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_12B0], rax
 * lea     r8, [rbp+12C0h+var_DE0]; pullResult
 * mov     rdx, r10; ullAddend
 * mov     rcx, rdi; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      short loc_18009C340
 * mov     edx, dword ptr [rbp+12C0h+psz]
 * mov     r8d, edx; Size
 * mov     ecx, [rbp+12C0h+uAugend]
 * add     rcx, [rbp+12C0h+ullAugend]
 * mov     rdi, [rbp+12C0h+var_1338]
 * lea     rax, [rdi+4]
 * add     rax, rdx
 * cmp     rax, rcx
 * jbe     short loc_18009C30C
 * mov     edi, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * jmp     loc_1800A00C8
 * mov     [rdi], edx
 * test    r9, r9
 * jz      short loc_18009C330
 * mov     rdx, r9; Src
 * mov     rcx, [rbp+12C0h+var_DE0]; void *
 * call    memcpy_0
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     eax, [rbp+12C0h+var_E28]
 * inc     eax
 * mov     [rbp+12C0h+var_E28], eax
 * jmp     short loc_18009C34E
 * test    edi, edi
 * js      loc_1800A00C8
 * mov     eax, [rbp+12C0h+var_E28]
 * cmp     [rbp+12C0h+ullAugend], 0
 * jnz     short loc_18009C3A9
 * lea     r8, [rbp+12C0h+var_112C]; puResult
 * mov     edx, 8; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * lea     r8, [rbp+12C0h+uAugend]; puResult
 * mov     edx, [rbp+12C0h+var_112C]; uAddend
 * mov     ecx, [rbp+12C0h+uAugend]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_18009C4B2
 * inc     [rbp+12C0h+var_E28]
 * jmp     loc_18009C4BA
 * mov     rcx, [rbp+12C0h+ullAugend]
 * mov     [rbp+12C0h+var_1338], rcx
 * mov     [rbp+12C0h+var_10B8], rcx
 * xor     edx, edx
 * mov     dword ptr [rbp+12C0h+var_12F0], edx
 * test    eax, eax
 * jz      loc_18009C457
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_12B0], rax
 * lea     r8, [rbp+12C0h+var_1128]; puResult
 * mov     edx, [rcx]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * mov     edx, [rbp+12C0h+var_1128]; ullAddend
 * lea     r8, [rbp+12C0h+var_10B8]; pullResult
 * mov     rcx, [rbp+12C0h+var_1338]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * mov     rcx, r9
 * mov     qword ptr [rbp+12C0h+var_1318], rcx
 * test    eax, eax
 * js      loc_1800A00C4
 * mov     edx, dword ptr [rbp+12C0h+var_12F0]
 * inc     edx
 * mov     dword ptr [rbp+12C0h+var_12F0], edx
 * mov     rax, r11
 * mov     [rbp+12C0h+lpMem], rax
 * cmp     edx, [rbp+12C0h+var_E28]
 * jnb     short loc_18009C43C
 * mov     rcx, [rbp+12C0h+var_10B8]
 * mov     [rbp+12C0h+var_1338], rcx
 * jmp     short loc_18009C3C8
 * mov     qword ptr [rbp+12C0h+var_1318], rcx
 * mov     [rbp+12C0h+lpMem], rax
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rcx, [rbp+12C0h+var_10B8]; ullAugend
 * mov     [rbp+12C0h+var_1338], rcx
 * lea     r8, [rbp+12C0h+var_DD0]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      short loc_18009C4B2
 * mov     ecx, [rbp+12C0h+uAugend]
 * add     rcx, [rbp+12C0h+ullAugend]
 * mov     rdi, [rbp+12C0h+var_1338]
 * lea     rax, [rdi+0Ch]
 * cmp     rax, rcx
 * jbe     short loc_18009C496
 * mov     edi, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * mov     dword ptr [rdi], 8
 * mov     rax, [rbp+12C0h+var_DD0]
 * mov     rcx, [rbp+12C0h+var_12C0]
 * mov     [rax], rcx
 * inc     [rbp+12C0h+var_E28]
 * jmp     short loc_18009C4BA
 * test    edi, edi
 * js      loc_1800A00C8
 * lea     r8, [rbp+12C0h+var_10B0]; pcchLength
 * call    StringCchLengthW
 * test    eax, eax
 * jns     short loc_18009C4DB
 * mov     edi, 0C000003Eh
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * jmp     loc_1800A00C8
 * lea     r8, [rbp+12C0h+var_10B0]; pullResult
 * mov     edx, 1; ullAddend
 * mov     rcx, [rbp+12C0h+var_10B0]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_18009C679
 * mov     eax, dword ptr [rbp+12C0h+var_10B0]
 * add     eax, eax
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * jz      loc_18009C668
 * cmp     [rbp+12C0h+ullAugend], 0
 * jnz     short loc_18009C576
 * lea     r8, [rbp+12C0h+var_1124]; puResult
 * mov     edx, eax; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_18009C679
 * lea     r8, [rbp+12C0h+uAugend]; puResult
 * mov     edx, [rbp+12C0h+var_1124]; uAddend
 * mov     ecx, [rbp+12C0h+uAugend]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * mov     r9d, [rbp+12C0h+var_E28]
 * test    eax, eax
 * js      loc_18009C680
 * inc     r9d
 * mov     [rbp+12C0h+var_E28], r9d
 * xor     edi, edi
 * jmp     loc_18009C674
 * mov     rax, [rbp+12C0h+ullAugend]
 * mov     [rbp+12C0h+var_1338], rax
 * mov     [rbp+12C0h+var_10A8], rax
 * xor     ecx, ecx
 * mov     dword ptr [rbp+12C0h+psz], ecx
 * mov     r9d, [rbp+12C0h+var_E28]
 * test    r9d, r9d
 * jz      short loc_18009C5EC
 * lea     r8, [rbp+12C0h+var_1250]; puResult
 * mov     edx, [rax]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_18009C680
 * mov     edx, [rbp+12C0h+var_1250]; ullAddend
 * lea     r8, [rbp+12C0h+var_10A8]; pullResult
 * mov     rcx, [rbp+12C0h+var_1338]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_18009C680
 * mov     eax, dword ptr [rbp+12C0h+psz]
 * inc     eax
 * mov     dword ptr [rbp+12C0h+psz], eax
 * cmp     eax, r9d
 * mov     rax, [rbp+12C0h+var_10A8]
 * mov     [rbp+12C0h+var_1338], rax
 * jb      short loc_18009C599
 * lea     r8, [rbp+12C0h+var_DC0]; pullResult
 * mov     rdx, r10; ullAddend
 * mov     rcx, rax; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      short loc_18009C680
 * mov     r8d, dword ptr [rbp+12C0h+var_12F0]; Size
 * mov     eax, r8d
 * mov     ecx, [rbp+12C0h+uAugend]
 * add     rcx, [rbp+12C0h+ullAugend]
 * mov     rdx, [rbp+12C0h+var_1338]
 * add     rax, 4
 * add     rax, rdx
 * cmp     rax, rcx
 * jbe     short loc_18009C635
 * mov     edi, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     short loc_18009C680
 * mov     [rdx], r8d
 * lea     rdx, aKernelOnecoreD; "Kernel-OneCore-DeviceFamilyID"
 * mov     rcx, [rbp+12C0h+var_DC0]; void *
 * call    memcpy_0
 * mov     r9d, [rbp+12C0h+var_E28]
 * inc     r9d
 * mov     [rbp+12C0h+var_E28], r9d
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * jmp     short loc_18009C680
 * mov     edi, 0C000000Dh
 * mov     r9d, [rbp+12C0h+var_E28]
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     short loc_18009C680
 * mov     r9d, [rbp+12C0h+var_E28]
 * test    edi, edi
 * js      loc_18009C4D2
 * cmp     [rbp+12C0h+ullAugend], 0
 * jnz     short loc_18009C6E7
 * lea     r8, [rbp+12C0h+var_124C]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_18009C4D2
 * lea     r8, [rbp+12C0h+uAugend]; puResult
 * mov     edx, [rbp+12C0h+var_124C]; uAddend
 * mov     ecx, [rbp+12C0h+uAugend]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * test    eax, eax
 * js      loc_18009C7F0
 * mov     eax, [rbp+12C0h+var_E28]
 * inc     eax
 * mov     [rbp+12C0h+var_E28], eax
 * jmp     loc_18009C7FE
 * mov     rcx, [rbp+12C0h+ullAugend]
 * mov     [rbp+12C0h+var_1338], rcx
 * mov     [rbp+12C0h+var_10A0], rcx
 * xor     edi, edi
 * mov     dword ptr [rbp+12C0h+var_12F0], edi
 * test    r9d, r9d
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * jz      loc_18009C794
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_12B0], rax
 * lea     r8, [rbp+12C0h+var_1248]; puResult
 * mov     edx, [rcx]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * mov     edx, [rbp+12C0h+var_1248]; ullAddend
 * lea     r8, [rbp+12C0h+var_10A0]; pullResult
 * mov     rcx, [rbp+12C0h+var_1338]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * mov     rcx, r9
 * mov     qword ptr [rbp+12C0h+var_1318], rcx
 * test    eax, eax
 * js      loc_1800A00C4
 * mov     edx, dword ptr [rbp+12C0h+var_12F0]
 * inc     edx
 * mov     dword ptr [rbp+12C0h+var_12F0], edx
 * mov     rax, r11
 * mov     [rbp+12C0h+lpMem], rax
 * cmp     edx, [rbp+12C0h+var_E28]
 * jnb     short loc_18009C779
 * mov     rcx, [rbp+12C0h+var_10A0]
 * mov     [rbp+12C0h+var_1338], rcx
 * jmp     short loc_18009C70B
 * mov     qword ptr [rbp+12C0h+var_1318], rcx
 * mov     [rbp+12C0h+lpMem], rax
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rcx, [rbp+12C0h+var_10A0]; ullAugend
 * mov     [rbp+12C0h+var_1338], rcx
 * lea     r8, [rbp+12C0h+var_DB0]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      short loc_18009C7F0
 * mov     ecx, [rbp+12C0h+uAugend]
 * add     rcx, [rbp+12C0h+ullAugend]
 * mov     rdi, [rbp+12C0h+var_1338]
 * lea     rax, [rdi+8]
 * cmp     rax, rcx
 * jbe     short loc_18009C7D3
 * mov     edi, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * mov     [rdi], r10d
 * mov     rax, [rbp+12C0h+var_DB0]
 * mov     [rax], r14d
 * mov     eax, [rbp+12C0h+var_E28]
 * inc     eax
 * mov     [rbp+12C0h+var_E28], eax
 * jmp     short loc_18009C7FE
 * test    edi, edi
 * js      loc_1800A00C8
 * mov     eax, [rbp+12C0h+var_E28]
 * cmp     [rbp+12C0h+ullAugend], 0
 * jnz     short loc_18009C851
 * lea     r8, [rbp+12C0h+var_1244]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * lea     r8, [rbp+12C0h+uAugend]; puResult
 * mov     edx, [rbp+12C0h+var_1244]; uAddend
 * mov     ecx, [rbp+12C0h+uAugend]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_18009C953
 * inc     [rbp+12C0h+var_E28]
 * jmp     loc_18009C95B
 * mov     rcx, [rbp+12C0h+ullAugend]
 * mov     [rbp+12C0h+var_1338], rcx
 * mov     [rbp+12C0h+var_1098], rcx
 * xor     edx, edx
 * mov     dword ptr [rbp+12C0h+var_12F0], edx
 * test    eax, eax
 * jz      loc_18009C8FF
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_12B0], rax
 * lea     r8, [rbp+12C0h+var_1240]; puResult
 * mov     edx, [rcx]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * mov     edx, [rbp+12C0h+var_1240]; ullAddend
 * lea     r8, [rbp+12C0h+var_1098]; pullResult
 * mov     rcx, [rbp+12C0h+var_1338]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * mov     rcx, r9
 * mov     qword ptr [rbp+12C0h+var_1318], rcx
 * test    eax, eax
 * js      loc_1800A00C4
 * mov     edx, dword ptr [rbp+12C0h+var_12F0]
 * inc     edx
 * mov     dword ptr [rbp+12C0h+var_12F0], edx
 * mov     rax, r11
 * mov     [rbp+12C0h+lpMem], rax
 * cmp     edx, [rbp+12C0h+var_E28]
 * jnb     short loc_18009C8E4
 * mov     rcx, [rbp+12C0h+var_1098]
 * mov     [rbp+12C0h+var_1338], rcx
 * jmp     short loc_18009C870
 * mov     qword ptr [rbp+12C0h+var_1318], rcx
 * mov     [rbp+12C0h+lpMem], rax
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rcx, [rbp+12C0h+var_1098]; ullAugend
 * mov     [rbp+12C0h+var_1338], rcx
 * lea     r8, [rbp+12C0h+var_DA0]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      short loc_18009C953
 * mov     ecx, [rbp+12C0h+uAugend]
 * add     rcx, [rbp+12C0h+ullAugend]
 * mov     rdi, [rbp+12C0h+var_1338]
 * lea     rax, [rdi+8]
 * cmp     rax, rcx
 * jbe     short loc_18009C93E
 * mov     edi, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * mov     [rdi], r10d
 * mov     rax, [rbp+12C0h+var_DA0]
 * mov     [rax], r10d
 * inc     [rbp+12C0h+var_E28]
 * jmp     short loc_18009C95B
 * test    edi, edi
 * js      loc_1800A00C8
 * mov     [rbp+12C0h+var_1338], r11
 * mov     qword ptr [rsp+13C0h+var_1348], r9
 * lea     r8, [rbp+12C0h+var_123C]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * mov     eax, [rbp+12C0h+var_123C]
 * mov     [rbp+12C0h+var_1238], eax
 * lea     r8, [rbp+12C0h+var_1234]; puResult
 * mov     edx, 8; uAddend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * lea     r8, [rbp+12C0h+var_1238]; puResult
 * mov     edx, [rbp+12C0h+var_1234]; uAddend
 * mov     ecx, [rbp+12C0h+var_123C]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_18009CAE2
 * lea     r8, [rbp+12C0h+var_1230]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * lea     r8, [rbp+12C0h+var_1238]; puResult
 * mov     edx, [rbp+12C0h+var_1230]; uAddend
 * mov     ecx, [rbp+12C0h+var_1238]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_18009CAE2
 * lea     r8, [rbp+12C0h+var_122C]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * lea     r8, [rbp+12C0h+var_1238]; puResult
 * mov     edx, [rbp+12C0h+var_122C]; uAddend
 * mov     ecx, [rbp+12C0h+var_1238]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_18009CAE2
 * lea     r8, [rbp+12C0h+var_1228]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * lea     r8, [rbp+12C0h+var_1238]; puResult
 * mov     edx, [rbp+12C0h+var_1228]; uAddend
 * mov     ecx, [rbp+12C0h+var_1238]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      short loc_18009CAE2
 * lea     r8, [rbp+12C0h+var_1224]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * lea     r8, [rbp+12C0h+var_1238]; puResult
 * mov     edx, [rbp+12C0h+var_1224]; uAddend
 * mov     ecx, [rbp+12C0h+var_1238]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      short loc_18009CAE2
 * mov     eax, [rbp+12C0h+var_1238]
 * jmp     short loc_18009CAED
 * test    edi, edi
 * js      loc_1800A00C8
 * mov     eax, dword ptr [rbp+12C0h+var_1278]
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * xor     eax, eax
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * mov     [rbp+12C0h+var_12A0], rax
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     dword ptr [rbp+12C0h+psz], eax
 * mov     [rbp+12C0h+var_1288], rax
 * mov     dword ptr [rbp+12C0h+Size], eax
 * mov     [rbp+12C0h+var_1280], rax
 * mov     [rbp+12C0h+var_12A8], rax
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     qword ptr [rbp+12C0h+var_1340], rax
 * mov     [rbp+12C0h+var_1220], 8
 * lea     r8, [rbp+12C0h+var_1220]; puResult
 * mov     edx, [rbp+12C0h+uAugend]; uAddend
 * mov     ecx, 8; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_18009CCD3
 * mov     ecx, [rbp+12C0h+var_1220]
 * lea     rdx, [rcx+7]
 * and     edx, 0FFFFFFF8h
 * cmp     edx, ecx
 * jnb     short loc_18009CB69
 * mov     edi, 0D0000095h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * mov     [rbp+12C0h+var_1220], edx
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     r8, r11
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, r9
 * mov     qword ptr [rbp+12C0h+var_1318], rax
 * mov     eax, dword ptr [rbp+12C0h+var_12F0]
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * mov     edi, edx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     r10, rax
 * mov     qword ptr [rbp+12C0h+var_1330], rax
 * test    rax, rax
 * jnz     short loc_18009CBCF
 * mov     edi, 0D0000017h
 * mov     r9, qword ptr [rsp+13C0h+var_1348]
 * mov     r11, [rbp+12C0h+var_1338]
 * jmp     loc_1800A00BD
 * mov     [rbp+12C0h+var_1090], r10
 * mov     eax, [rbp+12C0h+var_E28]
 * mov     [r10], eax
 * lea     r8, [rbp+12C0h+var_1090]; pullResult
 * mov     r9d, 4
 * mov     edx, r9d; ullAddend
 * mov     rcx, r10; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_18009CC82
 * mov     rcx, [rbp+12C0h+var_1090]; ullAugend
 * mov     eax, [rbp+12C0h+uAugend]
 * mov     [rcx], eax
 * lea     r8, [rbp+12C0h+var_1090]; pullResult
 * mov     edx, r9d; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_18009CCA4
 * mov     eax, [rbp+12C0h+var_1220]
 * mov     rcx, qword ptr [rbp+12C0h+var_1340]
 * mov     [rax+r10-8], rcx
 * mov     r8d, [rbp+12C0h+uAugend]; Size
 * mov     rdx, [rbp+12C0h+ullAugend]; Src
 * mov     rcx, [rbp+12C0h+var_1090]; void *
 * call    memcpy_0
 * mov     r8, qword ptr [rbp+12C0h+var_1330]
 * mov     [rbp+12C0h+var_12E8], r8
 * mov     edx, [rbp+12C0h+var_1220]
 * mov     eax, dword ptr [rbp+12C0h+var_12F0]
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     r10d, 4
 * jmp     short loc_18009CCD6
 * mov     qword ptr [rbp+12C0h+var_1330], r10
 * mov     eax, dword ptr [rbp+12C0h+var_12F0]
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * mov     rax, qword ptr [rbp+12C0h+var_1318]
 * mov     qword ptr [rbp+12C0h+var_1318], rax
 * mov     rax, [rbp+12C0h+lpMem]
 * mov     [rbp+12C0h+lpMem], rax
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_12B0], rax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, qword ptr [rbp+12C0h+var_1330]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     edx, dword ptr [rbp+12C0h+var_1278]
 * or      edi, 10000000h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jl      loc_18009F840
 * xor     edi, edi
 * mov     [rbp+12C0h+var_1338], rdi
 * mov     rdi, [rbp+12C0h+var_12E8]
 * test    rdi, rdi
 * jnz     short loc_18009CD01
 * mov     edi, 0D000000Dh
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * mov     eax, edx
 * mov     qword ptr [rsp+13C0h+var_1348], rax
 * test    edx, edx
 * jz      loc_18009F836
 * add     rax, 8
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     rcx, rax; unsigned __int64
 * call    ??2@YAPEAX_K@Z; operator new(unsigned __int64)
 * mov     r8, rax
 * mov     [rsp+13C0h+Src], rax
 * test    rax, rax
 * jz      loc_18009F836
 * xor     dl, dl
 * mov     dword ptr [rbp+12C0h+var_1278], edx
 * xor     r9d, r9d
 * mov     eax, r9d
 * mov     rcx, qword ptr [rsp+13C0h+var_1348]
 * test    rcx, rcx
 * jz      loc_18009CDCC
 * cmp     rcx, 20h ; ' '
 * jb      short loc_18009CDBE
 * mov     rdx, rcx
 * and     rdx, 0FFFFFFFFFFFFFFE0h
 * xorps   xmm2, xmm2
 * xorps   xmm1, xmm1
 * movdqu  xmm0, xmmword ptr [rax+rdi]
 * pxor    xmm2, xmm0
 * movdqu  xmm0, xmmword ptr [rax+rdi+10h]
 * pxor    xmm1, xmm0
 * add     rax, 20h ; ' '
 * cmp     rax, rdx
 * jb      short loc_18009CD5E
 * pxor    xmm1, xmm2
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 8
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 4
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 2
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 1
 * pxor    xmm1, xmm0
 * movd    edx, xmm1
 * mov     dword ptr [rbp+12C0h+var_1278], edx
 * cmp     rax, rcx
 * jnb     short loc_18009CDCC
 * xor     dl, [rax+rdi]
 * inc     rax
 * cmp     rax, rcx
 * jb      short loc_18009CDBE
 * mov     dword ptr [rbp+12C0h+var_1278], edx
 * mov     [rbp+12C0h+var_880], rbx
 * mov     rax, rdi
 * mov     [rbp+12C0h+var_1328], rax
 * mov     [rbp+12C0h+var_12F8], r8
 * mov     edx, r9d
 * mov     r8d, 0FFFFFFFFh
 * mov     dword ptr [rbp+12C0h+var_12E0], r8d
 * mov     dword ptr [rbp+12C0h+var_1310], r9d
 * mov     dword ptr [rbp+12C0h+ullAddend], r9d
 * and     ecx, 7
 * mov     qword ptr [rbp+12C0h+var_1340], rcx
 * mov     r10, qword ptr [rbp+12C0h+var_1318]
 * mov     r11, [rbp+12C0h+var_12B0]
 * jz      loc_18009CF45
 * mov     r8d, r9d
 * test    ecx, ecx
 * jz      loc_18009CF18
 * mov     dword ptr [rbp+12C0h+var_1310], 38h ; '8'
 * mov     r9, [rbp+12C0h+lpMem]
 * mov     eax, dword ptr [rbp+12C0h+var_12F0]
 * mov     rsi, rdi
 * mov     r13d, dword ptr [rbp+12C0h+var_1310]
 * mov     r15d, edx
 * movzx   ecx, byte ptr [rsi]
 * mov     dword ptr [rbp+12C0h+ullAddend], ecx
 * inc     rsi
 * cmp     r15d, 4
 * jnb     short loc_18009CE46
 * lea     ecx, [r13-20h]
 * shl     dword ptr [rbp+12C0h+ullAddend], cl
 * or      edx, dword ptr [rbp+12C0h+ullAddend]
 * jmp     short loc_18009CE50
 * mov     ecx, r13d
 * shl     dword ptr [rbp+12C0h+ullAddend], cl
 * or      r8d, dword ptr [rbp+12C0h+ullAddend]
 * mov     dword ptr [rbp+12C0h+var_1310], r8d
 * mov     dword ptr [rbp+12C0h+ullAddend], edx
 * inc     r15d
 * sub     r13d, 8
 * mov     rcx, qword ptr [rbp+12C0h+var_1340]
 * cmp     r15d, ecx
 * jl      short loc_18009CE2B
 * mov     [rbp+12C0h+var_1328], rsi
 * xor     edx, 0B17A307Ah
 * xor     r8d, 42F6B18Dh
 * xor     ebx, ebx
 * mov     dword ptr [rbp+12C0h+var_12E0], ebx
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * mov     qword ptr [rbp+12C0h+var_1318], r10
 * mov     [rbp+12C0h+lpMem], r9
 * mov     [rbp+12C0h+var_12B0], r11
 * mov     [rbp+12C0h+var_12E8], rdi
 * mov     r15d, ebx
 * mov     r13, qword ptr [rbp+12C0h+var_1180]
 * mov     ebx, edx
 * mov     r12d, r8d
 * mov     r14, [rbp+12C0h+var_12F8]
 * lea     rdi, [r14+1]
 * mov     [rbp+12C0h+var_12F8], rdi
 * cmp     dword ptr [rbp+12C0h+var_12E0], 4
 * jge     short loc_18009CEB8
 * rol     ebx, 8
 * mov     edi, ebx
 * jmp     short loc_18009CEBF
 * rol     r12d, 8
 * mov     edi, r12d
 * mov     [r14], dil
 * inc     dword ptr [rbp+12C0h+var_12E0]
 * mov     rdi, [rbp+12C0h+var_12F8]
 * mov     r14, rdi
 * cmp     dword ptr [rbp+12C0h+var_12E0], ecx
 * jl      short loc_18009CEA3
 * mov     [rbp+12C0h+var_12F8], rdi
 * cmp     ecx, 4
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r12, qword ptr [rbp+12C0h+var_1178]
 * mov     r14d, [rbp+12C0h+var_126C]
 * mov     rdi, [rbp+12C0h+var_12E8]
 * jbe     short loc_18009CF0A
 * mov     ecx, 8
 * sub     ecx, [rbp+12C0h+var_1340]
 * shl     ecx, 3
 * shr     r8d, cl
 * shl     r8d, cl
 * mov     dword ptr [rbp+12C0h+var_12E0], r8d
 * jmp     short loc_18009CF4C
 * xor     r8d, r8d
 * mov     dword ptr [rbp+12C0h+var_12E0], r8d
 * cmp     ecx, 4
 * jb      short loc_18009CF34
 * jmp     short loc_18009CF4C
 * mov     edx, 0B17A307Ah
 * mov     [rbp+12C0h+var_1328], rax
 * mov     dword ptr [rbp+12C0h+ullAddend], r9d
 * mov     dword ptr [rbp+12C0h+var_1310], r9d
 * mov     dword ptr [rbp+12C0h+var_12E0], r9d
 * mov     r9, [rbp+12C0h+lpMem]
 * mov     eax, dword ptr [rbp+12C0h+var_12F0]
 * mov     ecx, 4
 * sub     ecx, [rbp+12C0h+var_1340]
 * shl     ecx, 3
 * shr     edx, cl
 * shl     edx, cl
 * jmp     short loc_18009CF4C
 * mov     r9, [rbp+12C0h+lpMem]
 * mov     eax, dword ptr [rbp+12C0h+var_12F0]
 * mov     rcx, qword ptr [rsp+13C0h+var_1348]
 * mov     r8, rcx
 * shr     r8, 3
 * test    r8, r8
 * jz      loc_18009D292
 * mov     ecx, dword ptr [rbp+12C0h+var_880+4]
 * mov     eax, ecx
 * shr     eax, 10h
 * mov     [rbp+12C0h+var_1300], eax
 * movzx   eax, bx
 * mov     [rbp+12C0h+var_1330], eax
 * movzx   eax, cx
 * mov     r11, [rbp+12C0h+var_12F8]
 * add     r11, 7
 * mov     rdi, [rbp+12C0h+var_1328]
 * add     rdi, 2
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     esi, dword ptr [rbp+12C0h+var_12E0]
 * mov     r13, r8
 * mov     r15d, [rbp+12C0h+var_1300]
 * mov     r12d, dword ptr [rbp+12C0h+var_1310]
 * mov     r14d, dword ptr [rbp+12C0h+ullAddend]
 * mov     r10d, [rbp+12C0h+var_1330]
 * mov     r9d, eax
 * movzx   r8d, byte ptr [rdi-2]
 * shl     r8d, 8
 * movzx   eax, byte ptr [rdi-1]
 * or      r8d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [rdi]
 * or      r8d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [rdi+1]
 * or      r8d, eax
 * movzx   edi, byte ptr [rdi+2]
 * shl     edi, 8
 * mov     rax, [rbp+12C0h+var_12F8]
 * movzx   eax, byte ptr [rax+3]
 * or      edi, eax
 * shl     edi, 8
 * mov     rax, [rbp+12C0h+var_12F8]
 * movzx   eax, byte ptr [rax+4]
 * or      edi, eax
 * shl     edi, 8
 * mov     rax, [rbp+12C0h+var_12F8]
 * movzx   eax, byte ptr [rax+5]
 * or      edi, eax
 * xor     esi, edi
 * add     [rbp+12C0h+var_12F8], 8
 * mov     eax, esi
 * sub     eax, r10d
 * xor     eax, ecx
 * xor     eax, r8d
 * xor     edx, eax
 * mov     [rbp+12C0h+var_1340], edx
 * mov     edx, ecx
 * xor     edx, [rbp+12C0h+var_1340]
 * ror     edx, 0Fh
 * mov     ecx, [rbp+12C0h+var_1340]
 * ror     ecx, 7
 * movzx   eax, word ptr [rbp+12C0h+var_880+2]
 * imul    eax, edx
 * add     ecx, eax
 * xor     esi, ecx
 * lea     edx, [rsi+rbx]
 * ror     edx, 9
 * mov     eax, esi
 * ror     eax, 0Ah
 * mov     ecx, r9d
 * imul    ecx, edx
 * sub     ecx, eax
 * mov     edx, [rbp+12C0h+var_1340]
 * xor     edx, ecx
 * mov     ecx, r9d
 * xor     ecx, edx
 * rol     ecx, 4
 * mov     eax, edx
 * rol     eax, 5
 * imul    ecx, r15d
 * add     eax, ecx
 * xor     esi, eax
 * mov     eax, esi
 * xor     eax, ebx
 * mov     ecx, dword ptr [rbp+12C0h+var_880+4]
 * sub     ecx, eax
 * xor     edx, ecx
 * mov     ecx, edx
 * sub     ecx, r10d
 * movzx   eax, word ptr [rbp+12C0h+var_880+2]
 * imul    ecx, eax
 * mov     eax, edx
 * shr     eax, 6
 * sub     ecx, eax
 * xor     esi, ecx
 * mov     eax, esi
 * ror     eax, 0Fh
 * xor     eax, r9d
 * imul    eax, r10d
 * xor     edx, eax
 * mov     eax, edx
 * not     eax
 * ror     eax, 3
 * add     eax, r15d
 * imul    eax, r9d
 * xor     esi, eax
 * mov     eax, esi
 * sub     eax, r10d
 * sub     eax, dword ptr [rbp+12C0h+var_880+4]
 * xor     edx, eax
 * mov     [rbp+12C0h+var_1340], edx
 * mov     ecx, edx
 * ror     ecx, 0Ah
 * mov     eax, r15d
 * xor     eax, edx
 * movzx   edx, word ptr [rbp+12C0h+var_880+2]
 * imul    eax, edx
 * xor     ecx, eax
 * xor     esi, ecx
 * mov     edx, r10d
 * xor     edx, esi
 * rol     edx, 6
 * mov     ecx, esi
 * ror     ecx, 3
 * mov     eax, r9d
 * imul    eax, edx
 * xor     ecx, eax
 * mov     edx, [rbp+12C0h+var_1340]
 * xor     edx, ecx
 * mov     eax, edx
 * ror     eax, 0Fh
 * sub     eax, r15d
 * imul    eax, r10d
 * xor     esi, eax
 * mov     ecx, r15d
 * xor     ecx, esi
 * imul    ecx, r10d
 * mov     eax, esi
 * shr     eax, 1
 * xor     ecx, eax
 * xor     edx, ecx
 * mov     ecx, esi
 * sub     ecx, r9d
 * rol     ecx, 3
 * imul    ecx, r10d
 * mov     eax, esi
 * shr     eax, 0Fh
 * xor     ecx, eax
 * xor     edx, ecx
 * mov     [rbp+12C0h+var_1340], edx
 * mov     ecx, edx
 * sub     ecx, r9d
 * movzx   eax, word ptr [rbp+12C0h+var_880+2]
 * imul    ecx, eax
 * mov     eax, edx
 * shr     eax, 0Dh
 * sub     ecx, eax
 * xor     esi, ecx
 * mov     edx, ebx
 * sub     edx, esi
 * ror     edx, 9
 * mov     ecx, esi
 * ror     ecx, 0Bh
 * mov     eax, r9d
 * imul    eax, edx
 * xor     ecx, eax
 * mov     edx, [rbp+12C0h+var_1340]
 * xor     edx, ecx
 * mov     eax, edx
 * sub     eax, r15d
 * sub     eax, ebx
 * xor     esi, eax
 * mov     eax, esi
 * ror     eax, 7
 * movzx   ecx, word ptr [rbp+12C0h+var_880+2]
 * xor     ecx, esi
 * imul    ecx, r10d
 * sub     ecx, eax
 * xor     edx, ecx
 * mov     [rbp+12C0h+var_1340], edx
 * xor     edx, r15d
 * rol     edx, 4
 * mov     eax, [rbp+12C0h+var_1340]
 * ror     eax, 10h
 * movzx   ecx, word ptr [rbp+12C0h+var_880+2]
 * imul    ecx, edx
 * sub     ecx, eax
 * xor     esi, ecx
 * mov     edx, ebx
 * sub     edx, esi
 * ror     edx, 0Ah
 * mov     ecx, esi
 * ror     ecx, 4
 * mov     eax, r9d
 * imul    eax, edx
 * add     ecx, eax
 * mov     edx, [rbp+12C0h+var_1340]
 * xor     edx, ecx
 * mov     ecx, edx
 * sub     ecx, ebx
 * ror     ecx, 4
 * mov     eax, edx
 * ror     eax, 9
 * imul    ecx, r15d
 * xor     eax, ecx
 * xor     esi, eax
 * mov     ecx, esi
 * xor     ecx, dword ptr [rbp+12C0h+var_880+4]
 * rol     ecx, 8
 * mov     eax, esi
 * rol     eax, 2
 * imul    ecx, r10d
 * sub     ecx, eax
 * xor     edx, ecx
 * mov     [rbp+12C0h+var_1340], edx
 * mov     edx, dword ptr [rbp+12C0h+var_880+4]
 * mov     eax, [rbp+12C0h+var_1340]
 * sub     edx, eax
 * ror     edx, 0Bh
 * ror     eax, 0Ch
 * movzx   ecx, word ptr [rbp+12C0h+var_880+2]
 * imul    ecx, edx
 * sub     ecx, eax
 * xor     esi, ecx
 * movzx   ecx, word ptr [rbp+12C0h+var_880+2]
 * xor     ecx, esi
 * imul    ecx, r9d
 * mov     eax, esi
 * shr     eax, 8
 * xor     ecx, eax
 * mov     edx, [rbp+12C0h+var_1340]
 * xor     edx, ecx
 * mov     eax, edx
 * mov     ecx, dword ptr [rbp+12C0h+var_880+4]
 * xor     eax, ecx
 * xor     eax, ebx
 * xor     esi, eax
 * xor     edx, r14d
 * xor     esi, r12d
 * mov     [r11-4], dl
 * ror     edx, 8
 * mov     [r11], sil
 * ror     esi, 8
 * mov     [r11-5], dl
 * ror     edx, 8
 * mov     [r11-1], sil
 * ror     esi, 8
 * mov     [r11-6], dl
 * ror     edx, 8
 * mov     [r11-2], sil
 * ror     esi, 8
 * mov     [r11-7], dl
 * mov     [r11-3], sil
 * ror     edx, 8
 * ror     esi, 8
 * mov     r14d, r8d
 * mov     r12d, edi
 * lea     r11, [r11+8]
 * sub     r13, 1
 * mov     rdi, [rbp+12C0h+var_12F8]
 * jnz     loc_18009CFA5
 * mov     r15d, [rbp+12C0h+var_11F4]
 * mov     r12, qword ptr [rbp+12C0h+var_1178]
 * mov     r14d, [rbp+12C0h+var_126C]
 * mov     r13, qword ptr [rbp+12C0h+var_1180]
 * mov     r9, [rbp+12C0h+lpMem]
 * mov     r10, qword ptr [rbp+12C0h+var_1318]
 * mov     r11, [rbp+12C0h+var_12B0]
 * mov     rdi, [rbp+12C0h+var_12E8]
 * mov     eax, dword ptr [rbp+12C0h+var_12F0]
 * mov     rcx, qword ptr [rsp+13C0h+var_1348]
 * mov     [rsp+13C0h+var_1360], rdi
 * mov     [rbp+12C0h+var_12F8], r11
 * mov     [rbp+12C0h+var_1328], r9
 * mov     qword ptr [rsp+13C0h+var_1348], r10
 * mov     [rbp+12C0h+var_1340], eax
 * movzx   eax, byte ptr [rbp+12C0h+var_1278]
 * mov     rdx, [rsp+13C0h+Src]
 * mov     [rdx+rcx], rax
 * lea     rax, [rcx+8]
 * mov     [rbp+12C0h+var_1080], rax
 * mov     [rbp+12C0h+var_1078], 8
 * mov     [rbp+12C0h+var_1070], 0A0h
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * lea     r8d, [rdx+28h]; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     qword ptr [rbp+12C0h+var_1330], rax
 * test    rax, rax
 * jnz     short loc_18009D318
 * mov     edi, 0C0000017h
 * mov     rax, [rbp+12C0h+lpMem]
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     rdx, [rbp+12C0h+var_12E8]
 * jmp     loc_18009D655
 * lea     rcx, [rax+8]
 * mov     qword ptr [rbp+12C0h+var_1300], rcx
 * mov     [rbp+12C0h+var_12E8], rdi
 * mov     rcx, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     rdi, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+lpMem], rdi
 * mov     rcx, qword ptr [rsp+13C0h+var_1348]
 * mov     qword ptr [rbp+12C0h+var_1318], rcx
 * mov     ecx, [rbp+12C0h+var_1340]
 * mov     dword ptr [rbp+12C0h+var_12F0], ecx
 * mov     rcx, [rsp+13C0h+dwBytes]
 * mov     ecx, ecx
 * mov     [rax], ecx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+dwBytes]
 * mov     r8d, r8d; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     short loc_18009D3A9
 * mov     eax, [rbp+12C0h+var_1340]
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * mov     rax, qword ptr [rsp+13C0h+var_1348]
 * mov     qword ptr [rbp+12C0h+var_1318], rax
 * mov     rax, rdi
 * mov     [rbp+12C0h+lpMem], rax
 * mov     rax, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rax, [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * jmp     loc_18009D52A
 * mov     rcx, qword ptr [rbp+12C0h+var_1300]
 * mov     [rcx], rax
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * mov     qword ptr [rbp+12C0h+var_1330], rax
 * mov     r8, [rsp+13C0h+dwBytes]
 * mov     r8d, r8d; Size
 * mov     rdx, [rsp+13C0h+Src]; Src
 * mov     rcx, [rcx]; void *
 * call    memcpy_0
 * mov     rax, [rbp+12C0h+var_12E8]
 * mov     [rsp+13C0h+var_1360], rax
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     [rbp+12C0h+var_1328], rdi
 * mov     rax, qword ptr [rbp+12C0h+var_1318]
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     eax, dword ptr [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_1340], eax
 * mov     rdi, qword ptr [rbp+12C0h+var_1330]
 * mov     dword ptr [rdi+10h], 0A0h
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * mov     r8d, 0A0h; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     short loc_18009D42F
 * mov     rax, rdi
 * jmp     loc_18009D52A
 * mov     [rdi+18h], rax
 * mov     rax, [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     rax, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+lpMem], rax
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     qword ptr [rbp+12C0h+var_1318], rax
 * mov     eax, [rbp+12C0h+var_1340]
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * mov     rcx, [rdi+18h]
 * lea     rax, __ImageBase
 * lea     rax, rva xmmword_1801CECB0[rax]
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
 * movups  xmm1, xmmword ptr [rax+70h]
 * movups  xmmword ptr [rcx+70h], xmm1
 * movups  xmm0, xmmword ptr [rax+80h]
 * movups  xmmword ptr [rcx+80h], xmm0
 * movups  xmm1, xmmword ptr [rax+90h]
 * movups  xmmword ptr [rcx+90h], xmm1
 * mov     dword ptr [rdi+20h], 8
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * mov     r8d, edx; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     loc_18009D61C
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * mov     qword ptr [rbp+12C0h+var_1330], rax
 * mov     ecx, [rbp+12C0h+var_1340]
 * mov     dword ptr [rbp+12C0h+var_12F0], ecx
 * mov     rcx, [rsp+13C0h+dwBytes]
 * mov     qword ptr [rbp+12C0h+var_1318], rcx
 * mov     rcx, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+lpMem], rcx
 * mov     rcx, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     rcx, [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+var_12E8], rcx
 * mov     edi, 0C0000017h
 * mov     rcx, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_1338], rcx
 * mov     rcx, [rax+8]
 * mov     [rsp+13C0h+var_1360], rcx
 * test    rcx, rcx
 * jz      short loc_18009D571
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+var_1360]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * xor     ecx, ecx
 * mov     [rax+8], rcx
 * mov     rcx, [rax+18h]
 * mov     [rsp+13C0h+var_1360], rcx
 * test    rcx, rcx
 * jz      short loc_18009D5AB
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+var_1360]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * xor     ecx, ecx
 * mov     [rax+18h], rcx
 * mov     rax, [rax+28h]
 * mov     [rsp+13C0h+var_1360], rax
 * test    rax, rax
 * jz      short loc_18009D5E5
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+var_1360]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * xor     ecx, ecx
 * mov     [rax+28h], rcx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, qword ptr [rbp+12C0h+var_1330]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+12C0h+var_1338]
 * mov     rax, [rbp+12C0h+lpMem]
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     rdx, [rbp+12C0h+var_12E8]
 * test    edi, edi
 * jns     short loc_18009D64A
 * jmp     short loc_18009D655
 * mov     [rdi+28h], rax
 * xor     eax, eax
 * mov     edi, eax
 * mov     rdx, qword ptr [rbp+12C0h+var_1330]
 * mov     rcx, [rdx+28h]
 * mov     rax, cs:qword_1801CED50
 * mov     [rcx], rax
 * mov     [rbp+12C0h+var_1338], rdx
 * mov     rax, [rbp+12C0h+lpMem]
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     rdx, [rbp+12C0h+var_12E8]
 * mov     r8, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_12A0], r8
 * xor     r8d, r8d
 * mov     [rbp+12C0h+var_1338], r8
 * mov     [rbp+12C0h+var_12E8], rdx
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+lpMem], rax
 * mov     rax, qword ptr [rbp+12C0h+var_1318]
 * mov     qword ptr [rbp+12C0h+var_1318], rax
 * mov     rax, [rbp+12C0h+var_12A0]
 * mov     [rbp+12C0h+var_12A0], rax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+Src]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_1338]
 * test    rax, rax
 * jz      loc_18009D79F
 * mov     rcx, [rax+8]
 * mov     [rsp+13C0h+var_1360], rcx
 * test    rcx, rcx
 * jz      short loc_18009D6DA
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+var_1360]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_1338]
 * xor     ecx, ecx
 * mov     [rax+8], rcx
 * mov     rcx, [rax+18h]
 * mov     [rsp+13C0h+var_1360], rcx
 * test    rcx, rcx
 * jz      short loc_18009D714
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+var_1360]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_1338]
 * xor     ecx, ecx
 * mov     [rax+18h], rcx
 * mov     rax, [rax+28h]
 * mov     [rsp+13C0h+var_1360], rax
 * test    rax, rax
 * jz      short loc_18009D74E
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+var_1360]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+12C0h+var_1338]
 * xor     eax, eax
 * mov     [r8+28h], rax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1338]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rdx, [rbp+12C0h+var_12A0]
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     eax, dword ptr [rbp+12C0h+var_12F0]
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     r10, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12E8], r10
 * jmp     short loc_18009D7B6
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     r10, [rbp+12C0h+var_12E8]
 * mov     rdx, [rbp+12C0h+var_12A0]
 * mov     eax, dword ptr [rbp+12C0h+var_12F0]
 * mov     [rsp+13C0h+var_1360], r10
 * mov     [rbp+12C0h+var_12F8], rcx
 * mov     [rbp+12C0h+var_1328], r11
 * mov     [rsp+13C0h+Src], r9
 * mov     [rbp+12C0h+var_1340], eax
 * mov     [rsp+13C0h+dwBytes], rdx
 * or      edi, 10000000h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * mov     r10d, 4
 * jl      loc_18009F828
 * mov     [rbp+12C0h+var_1338], rdx
 * lea     rax, [rdx+20h]
 * mov     qword ptr [rsp+13C0h+var_1348], rax
 * mov     eax, [rax]
 * mov     [rbp+12C0h+var_1330], eax
 * lea     rax, [rdx+10h]
 * mov     [rbp+12C0h+ullAddend], rax
 * mov     eax, [rax]
 * mov     [rbp+12C0h+var_1300], eax
 * mov     [rbp+12C0h+var_121C], r10d
 * lea     r8, [rbp+12C0h+var_121C]; puResult
 * mov     edx, [rdx]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_18009D896
 * lea     r8, [rbp+12C0h+var_121C]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, [rbp+12C0h+var_121C]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_18009D896
 * lea     r8, [rbp+12C0h+var_121C]; puResult
 * mov     edx, [rbp+12C0h+var_1300]; uAddend
 * mov     ecx, [rbp+12C0h+var_121C]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_18009D896
 * lea     r8, [rbp+12C0h+var_121C]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, [rbp+12C0h+var_121C]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_18009D896
 * lea     r8, [rbp+12C0h+var_121C]; puResult
 * mov     edx, [rbp+12C0h+var_1330]; uAddend
 * mov     ecx, [rbp+12C0h+var_121C]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_18009D896
 * mov     eax, [rbp+12C0h+var_121C]
 * jmp     short loc_18009D8A4
 * test    edi, edi
 * js      loc_18009DBC5
 * mov     eax, [rbp+12C0h+var_1218]
 * mov     [rbp+12C0h+var_1330], eax
 * mov     edi, eax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; ullAugend
 * mov     qword ptr [rbp+12C0h+var_1300], rax
 * test    rax, rax
 * jnz     short loc_18009D8FC
 * mov     edi, 0D0000017h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * lea     r10d, [rax+4]
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     rdx, [rbp+12C0h+var_12A0]
 * mov     r8, [rbp+12C0h+lpModuleName]
 * mov     rcx, r8
 * jmp     loc_18009F84A
 * mov     rax, [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     rax, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+lpMem], rax
 * mov     rax, [rsp+13C0h+Src]
 * mov     qword ptr [rbp+12C0h+var_1318], rax
 * mov     edx, [rbp+12C0h+var_1340]
 * mov     dword ptr [rbp+12C0h+var_12F0], edx
 * mov     rdx, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     [rbp+12C0h+var_1068], rcx
 * mov     r9, rdx
 * mov     eax, [rdx]
 * mov     [rcx], eax
 * lea     r8, [rbp+12C0h+var_1068]; pullResult
 * mov     edx, 4; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_18009DB92
 * mov     r8d, [r9]; Size
 * mov     rdx, [r9+8]; Src
 * mov     rcx, [rbp+12C0h+var_1068]; void *
 * call    memcpy_0
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     edx, [rax]; ullAddend
 * lea     r8, [rbp+12C0h+var_1068]; pullResult
 * mov     rcx, [rbp+12C0h+var_1068]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     r9, qword ptr [rbp+12C0h+var_1300]
 * mov     [rbp+12C0h+var_1310], r9
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12A0], rax
 * mov     eax, [rbp+12C0h+var_1340]
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * mov     rax, [rsp+13C0h+Src]
 * mov     qword ptr [rbp+12C0h+var_1318], rax
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+lpMem], rax
 * mov     r11, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12B0], r11
 * mov     r10, [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+var_12E8], r10
 * test    edi, edi
 * js      loc_18009DB96
 * mov     rax, [rbp+12C0h+ullAddend]
 * mov     eax, [rax]
 * mov     rcx, [rbp+12C0h+var_1068]; ullAugend
 * mov     [rcx], eax
 * lea     r8, [rbp+12C0h+var_1068]; pullResult
 * mov     edx, 4; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     [rbp+12C0h+var_1310], r9
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12A0], rax
 * mov     eax, [rbp+12C0h+var_1340]
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * mov     rax, [rsp+13C0h+Src]
 * mov     qword ptr [rbp+12C0h+var_1318], rax
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+lpMem], rax
 * mov     [rbp+12C0h+var_12B0], r11
 * mov     [rbp+12C0h+var_12E8], r10
 * test    edi, edi
 * js      loc_18009DB96
 * mov     rax, [rbp+12C0h+ullAddend]
 * mov     r8d, [rax]; Size
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     rdx, [rax+18h]; Src
 * mov     rcx, [rbp+12C0h+var_1068]; void *
 * call    memcpy_0
 * mov     rax, [rbp+12C0h+ullAddend]
 * mov     edx, [rax]; ullAddend
 * lea     r8, [rbp+12C0h+var_1068]; pullResult
 * mov     rcx, [rbp+12C0h+var_1068]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     r9, qword ptr [rbp+12C0h+var_1300]
 * mov     [rbp+12C0h+var_1310], r9
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12A0], rax
 * mov     eax, [rbp+12C0h+var_1340]
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * mov     rax, [rsp+13C0h+Src]
 * mov     qword ptr [rbp+12C0h+var_1318], rax
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+lpMem], rax
 * mov     r11, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12B0], r11
 * mov     r10, [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+var_12E8], r10
 * test    edi, edi
 * js      loc_18009DB96
 * mov     rax, qword ptr [rsp+13C0h+var_1348]
 * mov     eax, [rax]
 * mov     rcx, [rbp+12C0h+var_1068]; ullAugend
 * mov     [rcx], eax
 * lea     r8, [rbp+12C0h+var_1068]; pullResult
 * mov     edx, 4; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     [rbp+12C0h+var_1310], r9
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12A0], rax
 * mov     eax, [rbp+12C0h+var_1340]
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * mov     rax, [rsp+13C0h+Src]
 * mov     qword ptr [rbp+12C0h+var_1318], rax
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+lpMem], rax
 * mov     [rbp+12C0h+var_12B0], r11
 * mov     [rbp+12C0h+var_12E8], r10
 * test    edi, edi
 * js      loc_18009DB96
 * mov     rax, qword ptr [rsp+13C0h+var_1348]
 * mov     r8d, [rax]; Size
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     rdx, [rax+28h]; Src
 * mov     rcx, [rbp+12C0h+var_1068]; void *
 * call    memcpy_0
 * mov     rax, qword ptr [rsp+13C0h+var_1348]
 * mov     edx, [rax]; ullAddend
 * lea     r8, [rbp+12C0h+var_1068]; pullResult
 * mov     rcx, [rbp+12C0h+var_1068]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     rax, qword ptr [rbp+12C0h+var_1300]
 * mov     [rbp+12C0h+var_1310], rax
 * mov     rdx, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     edx, [rbp+12C0h+var_1340]
 * mov     dword ptr [rbp+12C0h+var_12F0], edx
 * mov     r9, [rsp+13C0h+Src]
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     r11, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rcx, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     r10, [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+var_12E8], r10
 * test    edi, edi
 * js      short loc_18009DB96
 * mov     r8, rax
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     eax, [rbp+12C0h+var_1330]
 * mov     dword ptr [rbp+12C0h+psz], eax
 * mov     rdx, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     eax, [rbp+12C0h+var_1340]
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_12E8], r10
 * mov     r10d, 4
 * jmp     short loc_18009DBD1
 * mov     [rbp+12C0h+var_1310], rcx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1310]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     r8, [rbp+12C0h+lpModuleName]
 * mov     rdx, [rbp+12C0h+var_12A0]
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     [rsp+13C0h+var_1360], r8
 * mov     rax, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     [rbp+12C0h+var_1328], rcx
 * mov     [rbp+12C0h+var_1338], rdx
 * or      edi, 10000000h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jl      loc_18009F830
 * mov     [rbp+12C0h+var_1214], 8
 * lea     r8, [rbp+12C0h+var_1214]; puResult
 * mov     edx, dword ptr [rbp+12C0h+var_12F0]; uAddend
 * mov     ecx, 8; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * or      edi, 10000000h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jl      loc_18009DF60
 * mov     eax, [rbp+12C0h+var_1214]
 * lea     rcx, [rax+7]
 * and     ecx, 0FFFFFFF8h; uAugend
 * cmp     ecx, eax
 * jnb     short loc_18009DC4E
 * mov     edi, 0C0000095h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * mov     rdx, [rbp+12C0h+var_12A0]
 * mov     r8, [rbp+12C0h+lpModuleName]
 * mov     rcx, [rbp+12C0h+var_1288]
 * jmp     loc_18009F84A
 * mov     [rbp+12C0h+var_1210], ecx
 * mov     r8, [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+lpModuleName], r8
 * mov     rax, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     [rbp+12C0h+lpMem], r11
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_12A0], rax
 * lea     r8, [rbp+12C0h+var_1210]; puResult
 * mov     edx, 8; uAddend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      short loc_18009DC3D
 * mov     rdx, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rcx, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     rdi, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12E8], rdi
 * mov     r8, [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+lpModuleName], r8
 * mov     eax, dword ptr [rbp+12C0h+psz]
 * mov     dword ptr [rbp+12C0h+psz], eax
 * cmp     [rbp+12C0h+ullAugend], 0
 * jnz     short loc_18009DCE1
 * mov     edi, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * mov     rcx, [rbp+12C0h+var_1288]
 * jmp     loc_18009F84A
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+lpModuleName], r8
 * cmp     [rbp+12C0h+var_E28], 1
 * ja      short loc_18009DD17
 * mov     edi, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * mov     rax, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     rcx, [rbp+12C0h+var_1288]
 * jmp     loc_18009F84E
 * mov     rax, [rbp+12C0h+ullAugend]
 * mov     [rbp+12C0h+var_1060], rax
 * mov     [rbp+12C0h+var_1340], 0
 * mov     [rbp+12C0h+var_12E8], rdi
 * mov     ecx, [rax]
 * mov     [rbp+12C0h+var_1330], ecx
 * lea     r8, [rbp+12C0h+var_1060]; pullResult
 * mov     rdx, r10; ullAddend
 * mov     rcx, rax; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_18009DC3D
 * mov     edx, [rbp+12C0h+var_1330]; ullAddend
 * lea     r8, [rbp+12C0h+var_1060]; pullResult
 * mov     rcx, [rbp+12C0h+var_1060]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_18009DC3D
 * mov     eax, [rbp+12C0h+var_1340]
 * inc     eax
 * mov     [rbp+12C0h+var_1340], eax
 * cmp     eax, 1
 * jnb     short loc_18009DD8D
 * mov     rax, [rbp+12C0h+var_1060]
 * jmp     short loc_18009DD30
 * mov     rcx, [rbp+12C0h+var_1060]; ullAugend
 * mov     eax, [rcx]
 * mov     [rbp+12C0h+var_1340], eax
 * lea     r8, [rbp+12C0h+var_1060]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_18009DC3D
 * cmp     [rbp+12C0h+ullAugend], 0
 * jnz     short loc_18009DDD8
 * mov     edi, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * mov     rdx, [rbp+12C0h+var_12A0]
 * mov     r8, [rbp+12C0h+lpModuleName]
 * mov     rcx, [rbp+12C0h+var_1288]
 * jmp     loc_18009F84A
 * cmp     [rbp+12C0h+var_E28], 2
 * ja      short loc_18009DDFA
 * mov     edi, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * mov     rdx, [rbp+12C0h+var_12A0]
 * mov     r8, [rbp+12C0h+lpModuleName]
 * mov     rcx, [rbp+12C0h+var_1288]
 * jmp     loc_18009F84A
 * mov     rcx, [rbp+12C0h+ullAugend]; ullAugend
 * mov     [rbp+12C0h+var_1058], rcx
 * xor     eax, eax
 * mov     [rbp+12C0h+var_1330], eax
 * mov     eax, [rcx]
 * mov     [rbp+12C0h+var_1300], eax
 * lea     r8, [rbp+12C0h+var_1058]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_18009DC3D
 * mov     edx, [rbp+12C0h+var_1300]; ullAddend
 * lea     r8, [rbp+12C0h+var_1058]; pullResult
 * mov     rcx, [rbp+12C0h+var_1058]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_18009DC3D
 * mov     eax, [rbp+12C0h+var_1330]
 * inc     eax
 * mov     [rbp+12C0h+var_1330], eax
 * mov     rcx, [rbp+12C0h+var_1058]; ullAugend
 * cmp     eax, 2
 * jb      short loc_18009DE0D
 * mov     eax, [rcx]
 * mov     [rbp+12C0h+var_1330], eax
 * lea     r8, [rbp+12C0h+var_1058]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_18009DC3D
 * mov     [rbp+12C0h+var_120C], r10d
 * lea     r8, [rbp+12C0h+var_120C]; puResult
 * mov     edx, [rbp+12C0h+var_1210]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_18009DF2F
 * lea     r8, [rbp+12C0h+var_120C]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, [rbp+12C0h+var_120C]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      short loc_18009DF2F
 * lea     r8, [rbp+12C0h+var_120C]; puResult
 * mov     edx, [rbp+12C0h+var_1340]; uAddend
 * mov     ecx, [rbp+12C0h+var_120C]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      short loc_18009DF2F
 * lea     r8, [rbp+12C0h+var_120C]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, [rbp+12C0h+var_120C]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      short loc_18009DF2F
 * lea     r8, [rbp+12C0h+var_120C]; puResult
 * mov     edx, [rbp+12C0h+var_1330]; uAddend
 * mov     ecx, [rbp+12C0h+var_120C]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      short loc_18009DF2F
 * mov     eax, [rbp+12C0h+var_120C]
 * jmp     short loc_18009DF3D
 * test    edi, edi
 * js      loc_18009DC3D
 * mov     eax, [rbp+12C0h+var_115C]
 * mov     dword ptr [rbp+12C0h+Size], eax
 * cmp     eax, 400000h
 * jbe     short loc_18009DF68
 * mov     edi, 8000FFFFh
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * mov     rdx, [rbp+12C0h+var_12A0]
 * mov     r8, [rbp+12C0h+lpModuleName]
 * mov     rcx, [rbp+12C0h+var_1288]
 * jmp     loc_18009F84A
 * test    edi, edi
 * js      loc_18009DC3D
 * mov     r8, [rbp+12C0h+lpModuleName]
 * mov     [rsp+13C0h+var_1360], r8
 * mov     rax, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_1328], rax
 * mov     [rsp+13C0h+Src], r11
 * mov     [rsp+13C0h+dwBytes], r9
 * mov     rax, [rbp+12C0h+var_12A0]
 * mov     [rbp+12C0h+var_1338], rax
 * mov     edi, dword ptr [rbp+12C0h+Size]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     short loc_18009E034
 * mov     edi, 0D0000017h
 * jmp     short loc_18009DFEB
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1328]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, 0D0000001h
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     rdx, [rbp+12C0h+var_12A0]
 * mov     r8, [rbp+12C0h+lpModuleName]
 * jmp     short loc_18009E022
 * mov     edi, 0D0000095h
 * mov     rax, [rbp+12C0h+var_1288]
 * mov     [rbp+12C0h+var_1288], rax
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_12E8], r10
 * mov     [rbp+12C0h+lpModuleName], r8
 * mov     r10d, 4
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * mov     rcx, [rbp+12C0h+var_1288]
 * jmp     loc_18009F84A
 * mov     rcx, rax
 * mov     [rbp+12C0h+var_1288], rax
 * mov     qword ptr [rsp+13C0h+var_1348], rax
 * mov     rax, [rsp+13C0h+var_1360]
 * test    rax, rax
 * jnz     loc_18009E0F2
 * mov     edi, 80070057h
 * mov     r9, [rsp+13C0h+dwBytes]
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     r11, [rsp+13C0h+Src]
 * mov     [rbp+12C0h+lpMem], r11
 * mov     r8, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_12B0], r8
 * mov     r8, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12E8], r8
 * jmp     short loc_18009E084
 * mov     edi, 0D000003Eh
 * mov     r8, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_12B0], r8
 * mov     rdx, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_12A0], rdx
 * jmp     short loc_18009E09B
 * mov     edi, 0D0000095h
 * mov     r8, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_12B0], r8
 * mov     r8, rax
 * mov     [rbp+12C0h+lpModuleName], rax
 * jmp     short loc_18009E0D3
 * mov     edi, 0D000003Eh
 * mov     rcx, qword ptr [rsp+13C0h+var_1348]
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     r8, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12E8], r8
 * mov     r8, [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+lpModuleName], r8
 * mov     [rbp+12C0h+var_1288], rcx
 * jmp     short loc_18009E0DE
 * mov     edi, 0D000000Dh
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     short loc_18009E0E7
 * mov     rcx, [rbp+12C0h+var_1288]
 * mov     r10d, 4
 * jmp     loc_18009F84A
 * mov     [rbp+12C0h+var_D28], rax
 * mov     eax, dword ptr [rbp+12C0h+psz]
 * mov     [rbp+12C0h+var_D18], eax
 * mov     [rbp+12C0h+var_D20], rcx
 * mov     eax, dword ptr [rbp+12C0h+Size]
 * mov     [rbp+12C0h+var_D14], eax
 * xor     eax, eax
 * mov     [rbp+12C0h+var_D10], eax
 * lea     r8, [rbp+12C0h+phModule]; phModule
 * lea     rdx, aNtdllDll_1; "ntdll.dll"
 * lea     ecx, [rax+1]; dwFlags
 * call    cs:__imp_GetModuleHandleExW
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jnz     loc_18009E1C4
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, eax
 * test    eax, eax
 * jle     short loc_18009E15A
 * movzx   edi, ax
 * or      edi, 80070000h
 * test    edi, edi
 * mov     eax, 80004005h
 * cmovns  edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * mov     ecx, dword ptr [rbp+12C0h+Size]
 * mov     rdx, [rbp+12C0h+var_1338]
 * mov     r9, [rsp+13C0h+dwBytes]
 * mov     r11, [rsp+13C0h+Src]
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * cmp     edi, 0D0000023h
 * jnz     loc_18009E263
 * mov     edi, 8007007Ah
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * mov     rcx, [rbp+12C0h+var_1288]
 * mov     [rbp+12C0h+var_1288], rcx
 * mov     r8, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_12B0], r8
 * mov     r8, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12E8], r8
 * mov     r8, [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+lpModuleName], r8
 * mov     r10d, 4
 * jmp     loc_18009F84A
 * lea     rdx, aNtquerysystemi; "NtQuerySystemInformation"
 * mov     rcx, [rbp+12C0h+phModule]; hModule
 * call    cs:__imp_GetProcAddress
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     short loc_18009E216
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, eax
 * test    eax, eax
 * jle     short loc_18009E1FE
 * movzx   edi, ax
 * or      edi, 80070000h
 * test    edi, edi
 * mov     eax, 80004005h
 * cmovns  edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * mov     ecx, dword ptr [rbp+12C0h+Size]
 * mov     dword ptr [rbp+12C0h+Size], ecx
 * jmp     loc_18009E16A
 * mov     r10, 86712EA7345E2B70h
 * xor     r9d, r9d
 * lea     r8d, [r9+20h]
 * lea     rdx, [rbp+12C0h+var_D28]
 * lea     ecx, [r8+66h]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     edi, eax
 * or      edi, 10000000h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * mov     ecx, dword ptr [rbp+12C0h+Size]
 * mov     dword ptr [rbp+12C0h+Size], ecx
 * jl      loc_18009E16A
 * mov     ecx, [rbp+12C0h+var_D14]
 * mov     dword ptr [rbp+12C0h+Size], ecx
 * mov     rax, [rsp+13C0h+var_1360]
 * mov     r10, [rbp+12C0h+var_12F8]
 * jmp     short loc_18009E287
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12E8], r10
 * mov     rax, [rsp+13C0h+var_1360]
 * mov     r8, rax
 * mov     [rbp+12C0h+lpModuleName], rax
 * test    edi, edi
 * js      loc_18009E0E3
 * xor     edx, edx
 * mov     [rbp+12C0h+var_12E0], rdx
 * cmp     ecx, 4
 * mov     rcx, [rbp+12C0h+var_1288]
 * mov     r9, [rsp+13C0h+dwBytes]
 * mov     r11, [rsp+13C0h+Src]
 * mov     [rbp+12C0h+var_12E8], r10
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * jb      loc_18009E077
 * mov     edx, [rcx]
 * mov     [rbp+12C0h+var_1340], edx
 * lea     rdx, [rcx+4]
 * mov     [rbp+12C0h+var_12F0], rdx
 * cmp     rdx, rcx
 * mov     rdx, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_12A0], rdx
 * jb      loc_18009E08E
 * mov     r8, rax
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     rcx, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     rdi, qword ptr [rsp+13C0h+var_1348]
 * mov     [rbp+12C0h+var_1288], rdi
 * mov     eax, dword ptr [rbp+12C0h+Size]
 * add     eax, 0FFFFFFFCh
 * cmp     eax, [rbp+12C0h+var_1340]
 * mov     rbx, 0C81ECB17B1B54A58h
 * jb      loc_18009E0A4
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     esi, [rbp+12C0h+var_1340]
 * add     rax, rsi
 * cmp     rax, [rbp+12C0h+var_12F0]
 * jb      loc_18009F81E
 * mov     eax, [rbp+12C0h+var_1340]
 * add     eax, 4
 * cmp     eax, 4
 * jb      loc_18009DFFD
 * mov     [rbp+12C0h+var_1328], rcx
 * mov     qword ptr [rsp+13C0h+var_1348], rdi
 * mov     edi, dword ptr [rbp+12C0h+Size]
 * mov     eax, edi
 * mov     esi, [rbp+12C0h+var_1340]
 * add     esi, 4
 * sub     eax, esi
 * cmp     eax, 4
 * mov     rsi, 7F1137FAB69605Eh
 * jb      loc_18009E54F
 * mov     eax, [rbp+12C0h+var_1340]
 * add     rax, [rbp+12C0h+var_12F0]
 * mov     ebx, [rax]
 * mov     [rbp+12C0h+var_1330], ebx
 * lea     rbx, [rax+4]
 * mov     [rbp+12C0h+var_1278], rbx
 * cmp     rbx, rax
 * mov     rbx, 0C81ECB17B1B54A58h
 * jb      loc_18009DFFD
 * mov     [rbp+12C0h+lpModuleName], r8
 * mov     [rbp+12C0h+var_12E8], r10
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+lpMem], r11
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     rax, qword ptr [rsp+13C0h+var_1348]
 * mov     [rbp+12C0h+var_1288], rax
 * mov     ebx, [rbp+12C0h+var_1340]
 * add     ebx, 4
 * lea     esi, [rbx+4]
 * mov     [rbp+12C0h+var_1300], esi
 * cmp     esi, ebx
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     rsi, 7F1137FAB69605Eh
 * jb      loc_18009E566
 * mov     [rbp+12C0h+var_1328], rcx
 * mov     qword ptr [rsp+13C0h+var_1348], rax
 * mov     eax, edi
 * sub     eax, [rbp+12C0h+var_1300]
 * cmp     eax, [rbp+12C0h+var_1330]
 * jb      loc_18009E54F
 * mov     rax, [rbp+12C0h+var_1278]
 * mov     ebx, [rbp+12C0h+var_1330]
 * add     rax, rbx
 * mov     [rbp+12C0h+var_1310], rax
 * cmp     rax, [rbp+12C0h+var_1278]
 * mov     rbx, 0C81ECB17B1B54A58h
 * jb      loc_18009DFFD
 * mov     [rbp+12C0h+lpModuleName], r8
 * mov     [rbp+12C0h+var_12E8], r10
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+lpMem], r11
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     rax, qword ptr [rsp+13C0h+var_1348]
 * mov     [rbp+12C0h+var_1288], rax
 * mov     ebx, [rbp+12C0h+var_1300]
 * mov     esi, [rbp+12C0h+var_1330]
 * add     esi, ebx
 * mov     [rbp+12C0h+var_1300], esi
 * cmp     esi, ebx
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     rsi, 7F1137FAB69605Eh
 * jb      loc_18009F812
 * mov     [rbp+12C0h+var_1328], rcx
 * mov     qword ptr [rsp+13C0h+var_1348], rax
 * mov     eax, edi
 * sub     eax, [rbp+12C0h+var_1300]
 * cmp     eax, 4
 * jb      loc_18009E54F
 * mov     rax, [rbp+12C0h+var_1310]
 * mov     eax, [rax]
 * mov     dword ptr [rbp+12C0h+ullAddend], eax
 * mov     rax, [rbp+12C0h+var_1310]
 * add     rax, 4
 * mov     [rbp+12C0h+psz], rax
 * cmp     rax, [rbp+12C0h+var_1310]
 * jb      loc_18009DFFD
 * mov     [rbp+12C0h+lpModuleName], r8
 * mov     [rbp+12C0h+var_12E8], r10
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+lpMem], r11
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     rax, qword ptr [rsp+13C0h+var_1348]
 * mov     [rbp+12C0h+var_1288], rax
 * mov     ebx, [rbp+12C0h+var_1300]
 * add     ebx, 4
 * mov     dword ptr [rbp+12C0h+var_1310], ebx
 * cmp     ebx, [rbp+12C0h+var_1300]
 * mov     rbx, 0C81ECB17B1B54A58h
 * jb      loc_18009F806
 * mov     [rsp+13C0h+var_1360], r8
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rbp+12C0h+var_1328], rcx
 * mov     [rsp+13C0h+Src], r11
 * mov     [rsp+13C0h+dwBytes], r9
 * mov     [rbp+12C0h+var_1338], rdx
 * mov     qword ptr [rsp+13C0h+var_1348], rax
 * mov     eax, edi
 * sub     eax, dword ptr [rbp+12C0h+var_1310]
 * cmp     eax, dword ptr [rbp+12C0h+ullAddend]
 * jb      short loc_18009E54F
 * mov     ebx, dword ptr [rbp+12C0h+ullAddend]
 * add     ebx, dword ptr [rbp+12C0h+var_1310]
 * mov     [rbp+12C0h+var_1300], ebx
 * cmp     ebx, dword ptr [rbp+12C0h+var_1310]
 * mov     rbx, 0C81ECB17B1B54A58h
 * jb      loc_18009DFFD
 * mov     r10, r8
 * mov     [rbp+12C0h+lpModuleName], r8
 * mov     rax, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     rax, rcx
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+lpMem], r11
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     rcx, qword ptr [rsp+13C0h+var_1348]
 * mov     [rbp+12C0h+var_1288], rcx
 * cmp     edi, [rbp+12C0h+var_1300]
 * jnz     short loc_18009E53C
 * mov     ecx, [rbp+12C0h+var_1330]
 * add     ecx, dword ptr [rbp+12C0h+ullAddend]
 * add     ecx, [rbp+12C0h+var_1340]
 * add     rcx, 0Ch
 * cmp     rcx, rdi
 * jz      short loc_18009E59F
 * mov     rcx, qword ptr [rsp+13C0h+var_1348]
 * mov     edi, 0D000003Eh
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rax, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+lpModuleName], r10
 * jmp     short loc_18009E57D
 * mov     edi, 0D000003Eh
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * mov     r10d, 4
 * mov     rcx, [rbp+12C0h+var_1288]
 * jmp     loc_18009F84A
 * mov     rcx, rax
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     edi, 0D0000095h
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rax, r10
 * mov     [rbp+12C0h+lpModuleName], r8
 * mov     [rbp+12C0h+lpMem], r11
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     [rbp+12C0h+var_1288], rcx
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     r10d, 4
 * jmp     loc_18009F84E
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * lea     r8d, [rdx+28h]; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     qword ptr [rbp+12C0h+var_1300], rax
 * test    rax, rax
 * jnz     short loc_18009E5F7
 * mov     edi, 0D0000017h
 * mov     rcx, qword ptr [rsp+13C0h+var_1348]
 * mov     rdx, [rbp+12C0h+var_1338]
 * mov     r9, [rsp+13C0h+dwBytes]
 * mov     r11, [rsp+13C0h+Src]
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rax, [rbp+12C0h+var_12F8]
 * mov     r8, [rsp+13C0h+var_1360]
 * jmp     short loc_18009E579
 * xor     ecx, ecx
 * mov     edi, ecx
 * cmp     [rbp+12C0h+var_12F0], rcx
 * jz      short loc_18009E65B
 * mov     ecx, [rbp+12C0h+var_1340]
 * mov     [rax], ecx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, [rbp+12C0h+var_1340]; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax
 * test    rax, rax
 * jz      loc_18009E80A
 * mov     rax, qword ptr [rbp+12C0h+var_1300]
 * mov     [rax+8], rcx
 * xor     ecx, ecx
 * mov     r8d, [rbp+12C0h+var_1340]; Size
 * mov     rdx, [rbp+12C0h+var_12F0]; Src
 * mov     rcx, [rax+8]; void *
 * call    memcpy_0
 * mov     rax, qword ptr [rbp+12C0h+var_1300]
 * mov     qword ptr [rbp+12C0h+var_1300], rax
 * jmp     short loc_18009E66D
 * mov     [rax], ecx
 * mov     [rax+8], rcx
 * mov     qword ptr [rbp+12C0h+var_1300], rax
 * mov     rax, [rbp+12C0h+psz]
 * mov     [rbp+12C0h+psz], rax
 * mov     r8, [rbp+12C0h+lpModuleName]
 * mov     r10, [rbp+12C0h+var_12E8]
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     rdx, [rbp+12C0h+var_12A0]
 * mov     rax, [rbp+12C0h+var_1288]
 * mov     [rbp+12C0h+lpModuleName], r8
 * mov     [rbp+12C0h+var_12E8], r10
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+lpMem], r11
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     [rbp+12C0h+var_1288], rax
 * mov     rax, qword ptr [rbp+12C0h+var_1300]
 * cmp     [rbp+12C0h+var_1278], 0
 * jz      loc_18009E751
 * mov     ecx, [rbp+12C0h+var_1330]
 * mov     [rax+10h], ecx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, [rbp+12C0h+var_1330]; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax
 * test    rax, rax
 * jz      loc_18009E80A
 * mov     rax, qword ptr [rbp+12C0h+var_1300]
 * mov     [rax+18h], rcx
 * xor     ecx, ecx
 * mov     edi, ecx
 * mov     r8d, [rbp+12C0h+var_1330]; Size
 * mov     rdx, [rbp+12C0h+var_1278]; Src
 * mov     rcx, [rax+18h]; void *
 * call    memcpy_0
 * mov     rax, qword ptr [rbp+12C0h+var_1300]
 * mov     qword ptr [rbp+12C0h+var_1300], rax
 * mov     rcx, [rbp+12C0h+psz]
 * mov     [rbp+12C0h+psz], rcx
 * mov     r8, [rbp+12C0h+var_1288]
 * mov     [rbp+12C0h+var_1288], r8
 * mov     rdx, [rbp+12C0h+var_12A0]
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     r10, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12E8], r10
 * mov     r8, [rbp+12C0h+lpModuleName]
 * mov     [rbp+12C0h+lpModuleName], r8
 * jmp     short loc_18009E760
 * mov     dword ptr [rax+10h], 0
 * mov     qword ptr [rax+18h], 0
 * cmp     [rbp+12C0h+psz], 0
 * jz      loc_18009E900
 * mov     ecx, dword ptr [rbp+12C0h+ullAddend]
 * mov     [rax+20h], ecx
 * mov     edi, ecx
 * mov     [rsp+13C0h+var_1360], rcx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax
 * test    rax, rax
 * jz      short loc_18009E80A
 * mov     rax, qword ptr [rbp+12C0h+var_1300]
 * mov     [rax+28h], rcx
 * xor     ecx, ecx
 * mov     edi, ecx
 * mov     r8, [rsp+13C0h+var_1360]; Size
 * mov     rdx, [rbp+12C0h+psz]; Src
 * mov     rcx, [rax+28h]; void *
 * call    memcpy_0
 * mov     rax, qword ptr [rbp+12C0h+var_1300]
 * mov     qword ptr [rbp+12C0h+var_1300], rax
 * mov     rax, [rbp+12C0h+var_1288]
 * mov     [rbp+12C0h+var_1288], rax
 * mov     rdx, [rbp+12C0h+var_12A0]
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     r10, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12E8], r10
 * mov     r8, [rbp+12C0h+lpModuleName]
 * mov     [rbp+12C0h+lpModuleName], r8
 * mov     rax, qword ptr [rbp+12C0h+var_1300]
 * jmp     loc_18009E90F
 * mov     edi, 0C0000017h
 * mov     rax, qword ptr [rbp+12C0h+var_1300]
 * mov     rcx, [rax+8]
 * mov     [rsp+13C0h+var_1360], rcx
 * test    rcx, rcx
 * jz      short loc_18009E84D
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+var_1360]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, qword ptr [rbp+12C0h+var_1300]
 * xor     ecx, ecx
 * mov     [rax+8], rcx
 * mov     rcx, [rax+18h]
 * mov     [rsp+13C0h+var_1360], rcx
 * test    rcx, rcx
 * jz      short loc_18009E887
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+var_1360]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, qword ptr [rbp+12C0h+var_1300]
 * xor     ecx, ecx
 * mov     [rax+18h], rcx
 * mov     rax, [rax+28h]
 * mov     [rsp+13C0h+var_1360], rax
 * test    rax, rax
 * jz      short loc_18009E8C1
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+var_1360]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, qword ptr [rbp+12C0h+var_1300]
 * xor     ecx, ecx
 * mov     [rax+28h], rcx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, qword ptr [rbp+12C0h+var_1300]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     r10, [rbp+12C0h+var_12E8]
 * mov     rdx, [rbp+12C0h+var_12A0]
 * mov     r8, [rbp+12C0h+lpModuleName]
 * mov     rax, [rbp+12C0h+var_12E0]
 * jmp     short loc_18009E913
 * mov     dword ptr [rax+20h], 0
 * mov     qword ptr [rax+28h], 0
 * mov     [rbp+12C0h+var_12E0], rax
 * mov     [rsp+13C0h+var_1360], r8
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rbp+12C0h+var_1328], rcx
 * mov     [rsp+13C0h+Src], r11
 * mov     [rsp+13C0h+dwBytes], r9
 * mov     [rbp+12C0h+var_1338], rdx
 * mov     rcx, [rbp+12C0h+var_1288]
 * mov     qword ptr [rsp+13C0h+var_1348], rcx
 * mov     [rbp+12C0h+var_1340], edi
 * test    edi, edi
 * js      short loc_18009E947
 * mov     [rbp+12C0h+var_1280], rax
 * jmp     loc_18009EA76
 * mov     [rbp+12C0h+var_1288], rcx
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rdi, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_12B0], rdi
 * mov     [rbp+12C0h+var_12E8], r10
 * mov     edi, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+lpModuleName], r8
 * test    rax, rax
 * jz      loc_18009EA72
 * mov     rdi, [rbp+12C0h+var_12E0]
 * mov     rax, [rdi+8]
 * mov     [rbp+12C0h+var_1288], rax
 * test    rax, rax
 * jz      short loc_18009E9AB
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1288]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rdi+8], rax
 * mov     rax, [rdi+18h]
 * mov     [rbp+12C0h+var_1288], rax
 * test    rax, rax
 * jz      short loc_18009E9DF
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1288]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rdi+18h], rax
 * mov     rax, [rdi+28h]
 * mov     [rbp+12C0h+var_1288], rax
 * test    rax, rax
 * jz      short loc_18009EA13
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1288]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rdi+28h], rax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, qword ptr [rsp+13C0h+var_1348]
 * mov     [rbp+12C0h+var_1288], rcx
 * mov     rdx, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     r9, [rsp+13C0h+dwBytes]
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     r11, [rsp+13C0h+Src]
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rax, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     edi, [rbp+12C0h+var_1340]
 * mov     r8, [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+lpModuleName], r8
 * mov     rax, [rbp+12C0h+var_1280]
 * or      edi, 10000000h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jl      loc_18009E0E7
 * test    rax, rax
 * jnz     short loc_18009EA94
 * mov     edi, 0D000000Dh
 * jmp     loc_18009E0DE
 * mov     rdi, [rax+8]
 * mov     [rsp+13C0h+var_1360], rdi
 * test    rdi, rdi
 * jnz     short loc_18009EAAC
 * mov     edi, 0D000000Dh
 * jmp     loc_18009E0DE
 * mov     eax, [rax]
 * test    eax, eax
 * jz      loc_18009E0D9
 * lea     rdi, [rax-8]
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     rcx, rdi; unsigned __int64
 * call    ??2@YAPEAX_K@Z; operator new(unsigned __int64)
 * mov     rcx, rax
 * mov     [rbp+12C0h+var_1328], rax
 * test    rax, rax
 * jz      loc_18009DFE6
 * mov     byte ptr [rbp+12C0h+var_1340], 0
 * mov     [rbp+12C0h+var_868], rsi
 * mov     rax, [rsp+13C0h+var_1360]
 * mov     [rsp+13C0h+Src], rax
 * mov     [rsp+13C0h+dwBytes], rcx
 * mov     rax, rdi
 * and     eax, 7
 * mov     [rbp+12C0h+var_1338], rax
 * mov     rdx, qword ptr [rbp+12C0h+var_1318]
 * mov     rdi, [rbp+12C0h+var_12B0]
 * mov     r8, [rbp+12C0h+var_12E8]
 * mov     r9, [rbp+12C0h+var_12A0]
 * mov     r11, [rbp+12C0h+lpModuleName]
 * jz      loc_18009F12D
 * xor     ecx, ecx
 * mov     [rbp+12C0h+var_1330], ecx
 * test    eax, eax
 * mov     rax, [rbp+12C0h+lpMem]
 * jz      loc_18009F0F5
 * mov     dword ptr [rbp+12C0h+var_1310], 38h ; '8'
 * mov     r10, [rbp+12C0h+var_1288]
 * mov     rbx, [rbp+12C0h+var_1280]
 * mov     r13, [rsp+13C0h+Src]
 * mov     r12d, dword ptr [rbp+12C0h+var_1310]
 * mov     r15d, ecx
 * mov     r14d, ecx
 * movzx   ecx, byte ptr [r13+0]
 * mov     [rbp+12C0h+var_1300], ecx
 * inc     r13
 * cmp     r15d, 4
 * jnb     short loc_18009EB62
 * lea     ecx, [r12-20h]
 * shl     [rbp+12C0h+var_1300], cl
 * or      r14d, [rbp+12C0h+var_1300]
 * jmp     short loc_18009EB71
 * mov     ecx, r12d
 * shl     [rbp+12C0h+var_1300], cl
 * mov     ecx, [rbp+12C0h+var_1330]
 * or      ecx, [rbp+12C0h+var_1300]
 * mov     [rbp+12C0h+var_1330], ecx
 * inc     r15d
 * sub     r12d, 8
 * cmp     r15d, dword ptr [rbp+12C0h+var_1338]
 * jl      short loc_18009EB43
 * mov     [rbp+12C0h+var_1300], r14d
 * mov     [rbp+12C0h+var_1280], rbx
 * mov     rcx, r13
 * mov     [rsp+13C0h+Src], rcx
 * mov     ecx, r14d
 * xor     ecx, 92F65A5h
 * mov     dword ptr [rbp+12C0h+ullAddend], ecx
 * mov     ebx, [rbp+12C0h+var_1330]
 * mov     dword ptr [rbp+12C0h+var_1310], ebx
 * xor     dword ptr [rbp+12C0h+var_1310], 699A899Ch
 * mov     dword ptr [rbp+12C0h+var_12E0], ecx
 * mov     ecx, dword ptr [rbp+12C0h+var_1310]
 * mov     dword ptr [rbp+12C0h+var_12F0], ecx
 * xor     ecx, ecx
 * mov     dword ptr [rbp+12C0h+var_1278], ecx
 * mov     rcx, [rbp+12C0h+var_1280]
 * mov     [rbp+12C0h+var_1280], rcx
 * mov     [rbp+12C0h+var_1288], r10
 * mov     [rbp+12C0h+var_12A0], r9
 * mov     qword ptr [rbp+12C0h+var_1318], rdx
 * mov     [rbp+12C0h+lpMem], rax
 * mov     [rbp+12C0h+var_12B0], rdi
 * mov     [rbp+12C0h+var_12E8], r8
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r15d, [rbp+12C0h+var_11F4]
 * mov     r12, qword ptr [rbp+12C0h+var_1178]
 * mov     r14d, [rbp+12C0h+var_126C]
 * mov     r13, qword ptr [rbp+12C0h+var_1180]
 * mov     r10, [rbp+12C0h+var_1338]
 * mov     ecx, dword ptr [rbp+12C0h+var_12E0]
 * mov     esi, dword ptr [rbp+12C0h+var_12F0]
 * mov     r9, [rsp+13C0h+dwBytes]
 * lea     rdx, [r9+1]
 * mov     [rsp+13C0h+dwBytes], rdx
 * cmp     dword ptr [rbp+12C0h+var_1278], 4
 * jge     short loc_18009EC21
 * rol     ecx, 8
 * mov     edx, ecx
 * jmp     short loc_18009EC26
 * rol     esi, 8
 * mov     edx, esi
 * mov     [r9], dl
 * inc     dword ptr [rbp+12C0h+var_1278]
 * mov     rdx, [rsp+13C0h+dwBytes]
 * mov     r9, rdx
 * cmp     dword ptr [rbp+12C0h+var_1278], r10d
 * jl      short loc_18009EC0B
 * mov     [rsp+13C0h+dwBytes], rdx
 * cmp     r10d, 4
 * mov     rdx, qword ptr [rbp+12C0h+var_1318]
 * mov     r9, [rbp+12C0h+var_12A0]
 * jbe     loc_18009F0E5
 * mov     ecx, 8
 * sub     ecx, r10d
 * shl     ecx, 3
 * mov     r10d, dword ptr [rbp+12C0h+var_1310]
 * shr     r10d, cl
 * shl     r10d, cl
 * mov     dword ptr [rbp+12C0h+var_1310], r10d
 * mov     r10d, 4
 * mov     rcx, [rbp+12C0h+var_1328]
 * mov     rsi, [rbp+12C0h+var_12F8]
 * shr     rsi, 3
 * mov     [rbp+12C0h+var_1338], rsi
 * test    rsi, rsi
 * mov     rsi, 7F1137FAB69605Eh
 * jz      loc_18009EFA6
 * mov     r14d, dword ptr [rbp+12C0h+var_868+4]
 * mov     eax, r14d
 * shr     eax, 10h
 * mov     dword ptr [rbp+12C0h+var_12E0], eax
 * movzx   eax, r14w
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * movzx   eax, word ptr [rbp+12C0h+var_868+2]
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * movzx   eax, si
 * mov     dword ptr [rbp+12C0h+psz], eax
 * mov     r11, [rsp+13C0h+dwBytes]
 * add     r11, 7
 * mov     rcx, [rsp+13C0h+Src]
 * add     rcx, 2
 * mov     ebx, dword ptr [rbp+12C0h+ullAddend]
 * mov     r9d, dword ptr [rbp+12C0h+var_1310]
 * mov     r12d, [rbp+12C0h+var_1300]
 * mov     r13d, [rbp+12C0h+var_1330]
 * mov     r15, [rbp+12C0h+var_1338]
 * mov     r8d, dword ptr [rbp+12C0h+var_12E0]
 * movzx   edi, byte ptr [rcx-2]
 * shl     edi, 8
 * movzx   eax, byte ptr [rcx-1]
 * or      edi, eax
 * shl     edi, 8
 * movzx   eax, byte ptr [rcx]
 * or      edi, eax
 * shl     edi, 8
 * movzx   eax, byte ptr [rcx+1]
 * or      edi, eax
 * movzx   edx, byte ptr [rcx+2]
 * shl     edx, 8
 * movzx   eax, byte ptr [rcx+3]
 * or      edx, eax
 * shl     edx, 8
 * movzx   eax, byte ptr [rcx+4]
 * or      edx, eax
 * shl     edx, 8
 * movzx   eax, byte ptr [rcx+5]
 * or      edx, eax
 * xor     ebx, edi
 * xor     r9d, edx
 * add     rcx, 8
 * mov     [rsp+13C0h+Src], rcx
 * mov     eax, ebx
 * xor     eax, r14d
 * xor     eax, esi
 * xor     r9d, eax
 * mov     ecx, r9d
 * sub     ecx, esi
 * rol     ecx, 5
 * mov     eax, r9d
 * rol     eax, 0Ah
 * imul    ecx, dword ptr [rbp+12C0h+var_12F0]
 * add     eax, ecx
 * xor     ebx, eax
 * lea     ecx, [rbx+r14]
 * ror     ecx, 9
 * mov     eax, ebx
 * rol     eax, 2
 * imul    ecx, dword ptr [rbp+12C0h+var_1278]
 * sub     ecx, eax
 * xor     r9d, ecx
 * mov     ecx, r9d
 * sub     ecx, dword ptr [rbp+12C0h+var_12F0]
 * imul    ecx, dword ptr [rbp+12C0h+psz]
 * mov     eax, r9d
 * shr     eax, 0Dh
 * sub     ecx, eax
 * xor     ebx, ecx
 * movzx   ecx, word ptr [rbp+12C0h+var_868+2]
 * xor     ecx, ebx
 * rol     ecx, 6
 * mov     eax, ebx
 * rol     eax, 2
 * imul    ecx, r8d
 * sub     ecx, eax
 * xor     r9d, ecx
 * mov     eax, r9d
 * xor     eax, esi
 * mov     ecx, r14d
 * sub     ecx, eax
 * xor     ebx, ecx
 * mov     ecx, ebx
 * ror     ecx, 6
 * mov     eax, dword ptr [rbp+12C0h+var_12F0]
 * xor     eax, ebx
 * imul    eax, dword ptr [rbp+12C0h+var_1278]
 * xor     ecx, eax
 * xor     r9d, ecx
 * lea     ecx, [r9+r14]
 * ror     ecx, 0Fh
 * mov     eax, r9d
 * rol     eax, 2
 * imul    ecx, dword ptr [rbp+12C0h+psz]
 * add     eax, ecx
 * xor     ebx, eax
 * mov     ecx, ebx
 * sub     ecx, esi
 * ror     ecx, 0Eh
 * mov     eax, ebx
 * rol     eax, 8
 * imul    ecx, r8d
 * sub     ecx, eax
 * xor     r9d, ecx
 * mov     ecx, r9d
 * xor     ecx, esi
 * ror     ecx, 0Ch
 * mov     eax, r9d
 * ror     eax, 0Ah
 * imul    ecx, dword ptr [rbp+12C0h+var_12F0]
 * xor     eax, ecx
 * xor     ebx, eax
 * mov     ecx, ebx
 * xor     ecx, r8d
 * movzx   eax, word ptr [rbp+12C0h+var_868+2]
 * imul    ecx, eax
 * mov     eax, ebx
 * shr     eax, 0Ah
 * xor     ecx, eax
 * xor     r9d, ecx
 * mov     eax, r9d
 * not     eax
 * ror     eax, 5
 * add     eax, dword ptr [rbp+12C0h+psz]
 * imul    eax, r8d
 * xor     ebx, eax
 * mov     eax, ebx
 * sub     eax, r8d
 * xor     eax, esi
 * xor     r9d, eax
 * mov     ecx, r8d
 * xor     ecx, r9d
 * rol     ecx, 2
 * imul    ecx, dword ptr [rbp+12C0h+var_12F0]
 * mov     eax, r9d
 * shr     eax, 2
 * add     ecx, eax
 * xor     ebx, ecx
 * mov     ecx, ebx
 * sub     ecx, r14d
 * ror     ecx, 6
 * mov     eax, ebx
 * rol     eax, 7
 * imul    ecx, dword ptr [rbp+12C0h+var_1278]
 * add     eax, ecx
 * xor     r9d, eax
 * mov     ecx, r9d
 * ror     ecx, 9
 * mov     eax, dword ptr [rbp+12C0h+var_12F0]
 * xor     eax, r9d
 * imul    eax, dword ptr [rbp+12C0h+psz]
 * add     ecx, eax
 * xor     ebx, ecx
 * movzx   ecx, word ptr [rbp+12C0h+var_868+2]
 * xor     ecx, ebx
 * rol     ecx, 5
 * mov     eax, ebx
 * rol     eax, 7
 * imul    ecx, r8d
 * add     eax, ecx
 * xor     r9d, eax
 * mov     eax, r9d
 * xor     eax, r14d
 * xor     eax, esi
 * xor     ebx, eax
 * mov     eax, ebx
 * ror     eax, 3
 * movzx   ecx, word ptr [rbp+12C0h+var_868+2]
 * sub     eax, ecx
 * imul    eax, dword ptr [rbp+12C0h+var_12F0]
 * xor     r9d, eax
 * mov     ecx, r9d
 * sub     ecx, r14d
 * ror     ecx, 1
 * mov     eax, r9d
 * ror     eax, 6
 * imul    ecx, dword ptr [rbp+12C0h+psz]
 * sub     ecx, eax
 * xor     ebx, ecx
 * lea     ecx, [rbx+rsi]
 * rol     ecx, 3
 * mov     eax, ebx
 * rol     eax, 0Eh
 * imul    ecx, r8d
 * add     eax, ecx
 * xor     r9d, eax
 * lea     ecx, [r9+rsi]
 * rol     ecx, 0Fh
 * mov     eax, r9d
 * ror     eax, 0Eh
 * imul    ecx, dword ptr [rbp+12C0h+var_12F0]
 * sub     ecx, eax
 * xor     ebx, ecx
 * mov     ecx, dword ptr [rbp+12C0h+psz]
 * xor     ecx, ebx
 * movzx   eax, word ptr [rbp+12C0h+var_868+2]
 * imul    ecx, eax
 * mov     eax, ebx
 * shr     eax, 3
 * xor     ecx, eax
 * xor     r9d, ecx
 * mov     eax, r9d
 * xor     eax, r14d
 * rol     eax, 4
 * mov     ecx, r9d
 * rol     ecx, 2
 * imul    eax, dword ptr [rbp+12C0h+psz]
 * xor     ecx, eax
 * xor     ebx, r12d
 * xor     ebx, ecx
 * xor     r9d, r13d
 * mov     [r11-4], bl
 * ror     ebx, 8
 * mov     [r11], r9b
 * ror     r9d, 8
 * mov     [r11-5], bl
 * ror     ebx, 8
 * mov     [r11-1], r9b
 * ror     r9d, 8
 * mov     [r11-6], bl
 * ror     ebx, 8
 * mov     [r11-2], r9b
 * ror     r9d, 8
 * mov     [r11-7], bl
 * mov     [r11-3], r9b
 * ror     ebx, 8
 * ror     r9d, 8
 * mov     r12d, edi
 * mov     r13d, edx
 * lea     r11, [r11+8]
 * sub     r15, 1
 * mov     rcx, [rsp+13C0h+Src]
 * jnz     loc_18009ECE3
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r15d, [rbp+12C0h+var_11F4]
 * mov     r12, qword ptr [rbp+12C0h+var_1178]
 * mov     r14d, [rbp+12C0h+var_126C]
 * mov     r13, qword ptr [rbp+12C0h+var_1180]
 * mov     rax, [rbp+12C0h+lpMem]
 * mov     rdx, qword ptr [rbp+12C0h+var_1318]
 * mov     rdi, [rbp+12C0h+var_12B0]
 * mov     r8, [rbp+12C0h+var_12E8]
 * mov     r9, [rbp+12C0h+var_12A0]
 * mov     r11, [rbp+12C0h+lpModuleName]
 * mov     rcx, [rbp+12C0h+var_1328]; ullAugend
 * xor     esi, esi
 * mov     [rsp+13C0h+Src], rsi
 * cmp     [rbp+12C0h+var_12F8], rsi
 * jbe     loc_18009F073
 * cmp     [rbp+12C0h+var_12F8], 20h ; ' '
 * jb      loc_18009F051
 * xor     ebx, ebx
 * mov     [rsp+13C0h+Src], rbx
 * mov     rbx, [rbp+12C0h+var_12F8]
 * and     rbx, 0FFFFFFFFFFFFFFE0h
 * mov     [rsp+13C0h+dwBytes], rbx
 * xorps   xmm2, xmm2
 * xorps   xmm1, xmm1
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     rsi, [rsp+13C0h+Src]
 * movdqu  xmm0, xmmword ptr [rsi+rcx]
 * pxor    xmm2, xmm0
 * movdqu  xmm0, xmmword ptr [rsi+rcx+10h]
 * pxor    xmm1, xmm0
 * add     rsi, 20h ; ' '
 * cmp     rsi, [rsp+13C0h+dwBytes]
 * jb      short loc_18009EFEB
 * mov     [rsp+13C0h+Src], rsi
 * pxor    xmm1, xmm2
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 8
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 4
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 2
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 1
 * pxor    xmm1, xmm0
 * movd    [rbp+12C0h+var_1340], xmm1
 * cmp     rsi, [rbp+12C0h+var_12F8]
 * jnb     short loc_18009F073
 * mov     rbx, [rsp+13C0h+Src]
 * mov     esi, [rbp+12C0h+var_1340]
 * xor     sil, [rbx+rcx]
 * inc     rbx
 * cmp     rbx, [rbp+12C0h+var_12F8]
 * jb      short loc_18009F059
 * mov     [rbp+12C0h+var_1340], esi
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     [rsp+13C0h+Src], r11
 * mov     [rsp+13C0h+dwBytes], r8
 * mov     [rbp+12C0h+var_1338], rdi
 * mov     r11, rax
 * mov     [rbp+12C0h+ullAddend], rdx
 * mov     [rbp+12C0h+var_1310], r9
 * mov     rdx, [rbp+12C0h+var_1288]
 * mov     [rbp+12C0h+var_12E0], rdx
 * mov     r8, [rbp+12C0h+var_1280]
 * mov     [rbp+12C0h+var_12F0], r8
 * movzx   eax, byte ptr [rbp+12C0h+var_1340]
 * mov     rdi, [rbp+12C0h+var_12F8]
 * mov     rsi, [rsp+13C0h+var_1360]
 * cmp     rax, [rdi+rsi]
 * jnz     loc_18009DFC5
 * mov     [rbp+12C0h+var_1048], rdi
 * xor     eax, eax
 * mov     [rbp+12C0h+var_1204], eax
 * mov     [rbp+12C0h+var_1040], rcx
 * cmp     edi, 4
 * jnb     short loc_18009F14C
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     [rbp+12C0h+var_1280], r8
 * mov     rcx, rdx
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     rdx, r9
 * jmp     loc_18009F7CE
 * xor     ecx, ecx
 * mov     dword ptr [rbp+12C0h+var_1310], ecx
 * cmp     r10d, 4
 * jb      short loc_18009F105
 * jmp     loc_18009EC6A
 * mov     dword ptr [rbp+12C0h+ullAddend], 92F65A5h
 * mov     [rbp+12C0h+var_1300], ecx
 * mov     [rbp+12C0h+var_1330], ecx
 * mov     dword ptr [rbp+12C0h+var_1310], ecx
 * mov     r10d, 4
 * mov     ecx, r10d
 * sub     ecx, dword ptr [rbp+12C0h+var_1338]
 * shl     ecx, 3
 * mov     ebx, dword ptr [rbp+12C0h+ullAddend]
 * shr     ebx, cl
 * shl     ebx, cl
 * mov     dword ptr [rbp+12C0h+ullAddend], ebx
 * mov     rbx, 0C81ECB17B1B54A58h
 * jmp     loc_18009EC70
 * xor     eax, eax
 * mov     [rbp+12C0h+var_1300], eax
 * mov     [rbp+12C0h+var_1330], 0FFFFFFFFh
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * mov     dword ptr [rbp+12C0h+ullAddend], eax
 * lea     r10d, [rax+4]
 * mov     rax, [rbp+12C0h+lpMem]
 * jmp     loc_18009EC74
 * mov     eax, [rcx]
 * mov     [rbp+12C0h+var_1340], eax
 * lea     r8, [rbp+12C0h+var_1040]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     rcx, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_1288], rcx
 * mov     rdx, r9
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     r9, [rbp+12C0h+ullAddend]
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     r8, [rsp+13C0h+Src]
 * mov     [rbp+12C0h+lpModuleName], r8
 * test    edi, edi
 * js      loc_18009F7FD
 * lea     r8, [rbp+12C0h+var_1204]; puResult
 * mov     edx, r10d; uAddend
 * xor     ecx, ecx; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     rcx, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_1288], rcx
 * mov     rdx, [rbp+12C0h+var_1310]
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     r8, [rsp+13C0h+Src]
 * mov     [rbp+12C0h+lpModuleName], r8
 * test    edi, edi
 * js      loc_18009F7FD
 * mov     eax, dword ptr [rbp+12C0h+var_12F8]
 * sub     eax, [rbp+12C0h+var_1204]
 * cmp     eax, 4
 * jb      loc_18009F67C
 * mov     rcx, [rbp+12C0h+var_1040]; ullAugend
 * mov     eax, [rcx]
 * mov     [rbp+12C0h+var_1330], eax
 * lea     r8, [rbp+12C0h+var_1040]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     rcx, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_1288], rcx
 * mov     rdx, [rbp+12C0h+var_1310]
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     r8, [rsp+13C0h+Src]
 * mov     [rbp+12C0h+lpModuleName], r8
 * test    edi, edi
 * js      loc_18009F7FD
 * lea     r8, [rbp+12C0h+var_1204]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, [rbp+12C0h+var_1204]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     rcx, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_1288], rcx
 * mov     rdx, [rbp+12C0h+var_1310]
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     r8, [rsp+13C0h+Src]
 * mov     [rbp+12C0h+lpModuleName], r8
 * test    edi, edi
 * js      loc_18009F7FD
 * mov     eax, dword ptr [rbp+12C0h+var_12F8]
 * mov     edi, [rbp+12C0h+var_1204]
 * sub     eax, edi
 * mov     ecx, [rbp+12C0h+var_1330]
 * cmp     eax, ecx
 * jb      loc_18009F678
 * lea     r8, [rbp+12C0h+var_1204]; puResult
 * mov     edx, ecx; uAddend
 * mov     ecx, edi; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     rcx, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_1288], rcx
 * mov     rdx, [rbp+12C0h+var_1310]
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     r8, [rsp+13C0h+Src]
 * mov     [rbp+12C0h+lpModuleName], r8
 * test    edi, edi
 * js      loc_18009F7FD
 * mov     edi, dword ptr [rbp+12C0h+var_12F8]
 * mov     r9d, [rbp+12C0h+var_1330]
 * mov     rdx, [rbp+12C0h+var_1328]
 * lea     rcx, [rdi+rdx]
 * mov     r8, [rbp+12C0h+var_1040]
 * lea     rax, [r9+r8]
 * cmp     rcx, rax
 * jb      loc_18009F7B6
 * sub     rdi, r9
 * sub     rdi, r8
 * add     rdi, rdx
 * cmp     rdi, 8
 * jnb     loc_18009F7B6
 * xor     eax, eax
 * mov     [rsp+13C0h+var_1360], rax
 * mov     edi, eax
 * mov     [rbp+12C0h+var_1300], eax
 * mov     [rbp+12C0h+var_12A8], rdx
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     rcx, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_1288], rcx
 * mov     rdx, [rbp+12C0h+var_1310]
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     r9, [rbp+12C0h+ullAddend]
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     r8, [rsp+13C0h+Src]
 * mov     [rbp+12C0h+lpModuleName], r8
 * cmp     [rbp+12C0h+var_1040], rdi
 * jz      loc_18009F6E0
 * mov     rax, [rbp+12C0h+var_1040]
 * mov     [rbp+12C0h+var_12F8], rax
 * lea     r8, [rbp+12C0h+var_1038]; pullResult
 * mov     edx, [rbp+12C0h+var_1330]; ullAddend
 * mov     rcx, rax; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     rcx, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_1288], rcx
 * mov     rdx, [rbp+12C0h+var_1310]
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     r8, [rsp+13C0h+Src]
 * mov     [rbp+12C0h+lpModuleName], r8
 * test    edi, edi
 * js      loc_18009F7FD
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     [rbp+12C0h+var_1288], rcx
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     [rbp+12C0h+lpModuleName], r8
 * mov     rbx, [rbp+12C0h+var_1038]
 * cmp     [rbp+12C0h+var_12F8], rbx
 * mov     rbx, 0C81ECB17B1B54A58h
 * jnb     loc_18009F657
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     rax, rcx
 * mov     [rbp+12C0h+var_1288], rcx
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rcx, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12E8], rcx
 * mov     [rbp+12C0h+lpModuleName], r8
 * mov     [rbp+12C0h+var_1328], r8
 * mov     [rsp+13C0h+Src], rcx
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     [rbp+12C0h+ullAddend], rdx
 * mov     r8, [rbp+12C0h+var_1288]
 * mov     [rbp+12C0h+var_1310], r8
 * mov     rax, [rbp+12C0h+var_1280]
 * mov     [rbp+12C0h+var_12E0], rax
 * mov     rax, [rbp+12C0h+var_12A8]
 * mov     [rbp+12C0h+var_12F0], rax
 * lea     r8, [rbp+12C0h+var_1030]; pullResult
 * mov     rdx, r10; ullAddend
 * mov     rcx, [rbp+12C0h+var_12F8]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_18009F6CB
 * mov     rax, [rbp+12C0h+var_1038]
 * cmp     [rbp+12C0h+var_1030], rax
 * ja      loc_18009F6B1
 * lea     r8, [rbp+12C0h+var_1200]; puResult
 * mov     edx, [rcx]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_18009F6B6
 * mov     edx, [rbp+12C0h+var_1200]; ullAddend
 * lea     r8, [rbp+12C0h+var_1028]; pullResult
 * mov     rcx, [rbp+12C0h+var_12F8]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     rax, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     rcx, [rbp+12C0h+var_1310]
 * mov     [rbp+12C0h+var_1288], rcx
 * mov     rdx, [rbp+12C0h+ullAddend]
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rax, [rsp+13C0h+Src]
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     r8, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+lpModuleName], r8
 * test    edi, edi
 * js      loc_18009F7FD
 * mov     rax, [rbp+12C0h+var_1028]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     [rbp+12C0h+lpModuleName], r8
 * cmp     rax, [rbp+12C0h+var_1038]
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     rax, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_1280], rax
 * ja      loc_18009F695
 * inc     [rbp+12C0h+var_1300]
 * mov     rax, rcx
 * mov     [rbp+12C0h+var_1288], rcx
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rcx, [rsp+13C0h+Src]
 * mov     [rbp+12C0h+var_12E8], rcx
 * mov     rbx, [rbp+12C0h+var_1038]
 * cmp     [rbp+12C0h+var_12F8], rbx
 * mov     rbx, 0C81ECB17B1B54A58h
 * jb      loc_18009F4D6
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     rax, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     rcx, [rbp+12C0h+var_1310]
 * mov     [rbp+12C0h+var_1288], rcx
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rax, [rsp+13C0h+Src]
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     [rbp+12C0h+lpModuleName], r8
 * mov     rbx, [rbp+12C0h+var_1038]
 * cmp     [rbp+12C0h+var_12F8], rbx
 * mov     rbx, 0C81ECB17B1B54A58h
 * jz      short loc_18009F6E0
 * mov     edi, 0C000000Dh
 * jmp     loc_18009F7FD
 * mov     rcx, [rbp+12C0h+var_12E0]
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     [rbp+12C0h+var_1288], rcx
 * jmp     loc_18009F7D7
 * mov     edi, 0C000000Dh
 * mov     [rbp+12C0h+var_1288], rcx
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rax, [rsp+13C0h+Src]
 * jmp     loc_18009F7F9
 * mov     edi, 0C000000Dh
 * mov     rax, [rbp+12C0h+var_12E8]
 * mov     rdx, [rbp+12C0h+var_12A0]
 * mov     r8, [rbp+12C0h+lpModuleName]
 * mov     rcx, [rbp+12C0h+var_1288]
 * jmp     loc_18009F7FD
 * mov     rax, [rbp+12C0h+var_12E8]
 * mov     rdx, [rbp+12C0h+var_12A0]
 * mov     r8, [rbp+12C0h+lpModuleName]
 * mov     rcx, [rbp+12C0h+var_1288]
 * jmp     loc_18009F7A0
 * cmp     [rbp+12C0h+var_1330], 0
 * jz      short loc_18009F744
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, [rbp+12C0h+var_1330]; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     [rsp+13C0h+var_1360], rax
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     rdx, [rbp+12C0h+var_12A0]
 * mov     r8, [rbp+12C0h+lpModuleName]
 * mov     rcx, [rbp+12C0h+var_1288]
 * test    rax, rax
 * jnz     short loc_18009F73C
 * mov     edi, 0C0000017h
 * mov     rax, [rbp+12C0h+var_12E8]
 * jmp     loc_18009F7FD
 * xor     eax, eax
 * mov     edi, eax
 * mov     rax, [rbp+12C0h+var_12E8]
 * cmp     [rbp+12C0h+var_1040], 0
 * jz      short loc_18009F781
 * mov     r8d, [rbp+12C0h+var_1330]; Size
 * mov     rdx, [rbp+12C0h+var_1040]; Src
 * mov     rcx, [rsp+13C0h+var_1360]; void *
 * call    memcpy_0
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     rax, [rbp+12C0h+var_12E8]
 * mov     rdx, [rbp+12C0h+var_12A0]
 * mov     r8, [rbp+12C0h+lpModuleName]
 * mov     rcx, [rbp+12C0h+var_1288]
 * mov     rbx, [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+var_E18+8], rbx
 * mov     ebx, [rbp+12C0h+var_1300]
 * mov     dword ptr [rbp+12C0h+var_E18], ebx
 * mov     rbx, 0C81ECB17B1B54A58h
 * test    edi, edi
 * js      short loc_18009F7FD
 * mov     esi, [rbp+12C0h+var_1340]
 * cmp     esi, dword ptr [rbp+12C0h+var_E18]
 * jz      short loc_18009F7FD
 * mov     edi, 0C000003Eh
 * jmp     short loc_18009F7FD
 * mov     [rbp+12C0h+var_12A8], rdx
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     rcx, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_1288], rcx
 * mov     rdx, [rbp+12C0h+var_1310]
 * mov     r8, [rsp+13C0h+Src]
 * mov     r9, [rbp+12C0h+ullAddend]
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+lpModuleName], r8
 * mov     [rbp+12C0h+lpMem], r11
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     edi, 0C000003Eh
 * mov     [rbp+12C0h+var_12E8], rax
 * bts     edi, 1Ch
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     short loc_18009F84E
 * mov     rcx, rax
 * mov     rax, [rbp+12C0h+var_1328]
 * jmp     loc_18009E56D
 * mov     rcx, rax
 * mov     rax, [rbp+12C0h+var_1328]
 * jmp     loc_18009E56D
 * mov     edi, 0D0000095h
 * jmp     loc_18009E0A9
 * mov     rax, [rbp+12C0h+var_12E8]
 * mov     r8, [rbp+12C0h+lpModuleName]
 * mov     rcx, [rbp+12C0h+var_1288]
 * jmp     short loc_18009F84E
 * mov     edi, 0D0000001h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     short loc_18009F853
 * mov     rdx, [rbp+12C0h+var_12A0]
 * mov     r8, rdx
 * mov     rcx, rdx
 * mov     rax, [rbp+12C0h+var_12E8]
 * test    rax, rax
 * jz      short loc_18009F88E
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_12E8]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     rdx, [rbp+12C0h+var_12A0]
 * mov     r8, [rbp+12C0h+lpModuleName]
 * mov     rcx, [rbp+12C0h+var_1288]
 * test    rdx, rdx
 * jz      loc_18009F97C
 * mov     rax, [rdx+8]
 * mov     [rsp+13C0h+var_1360], rax
 * test    rax, rax
 * jz      short loc_18009F8D1
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+var_1360]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rdx, [rbp+12C0h+var_12A0]
 * xor     eax, eax
 * mov     [rdx+8], rax
 * mov     rax, [rdx+18h]
 * mov     [rsp+13C0h+var_1360], rax
 * test    rax, rax
 * jz      short loc_18009F90B
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+var_1360]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rdx, [rbp+12C0h+var_12A0]
 * xor     eax, eax
 * mov     [rdx+18h], rax
 * mov     rax, [rdx+28h]
 * mov     [rsp+13C0h+var_1360], rax
 * test    rax, rax
 * jz      short loc_18009F945
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+var_1360]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_12A0]
 * xor     ecx, ecx
 * mov     [rax+28h], rcx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_12A0]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     r8, [rbp+12C0h+lpModuleName]
 * mov     rcx, [rbp+12C0h+var_1288]
 * test    r8, r8
 * jz      short loc_18009F9B4
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+lpModuleName]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     rcx, [rbp+12C0h+var_1288]
 * test    rcx, rcx
 * jz      short loc_18009F9E8
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1288]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     rax, [rbp+12C0h+var_1280]
 * test    rax, rax
 * jz      loc_18009FAD2
 * mov     rcx, [rax+8]
 * mov     [rsp+13C0h+var_1360], rcx
 * test    rcx, rcx
 * jz      short loc_18009FA2F
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+var_1360]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_1280]
 * xor     ecx, ecx
 * mov     [rax+8], rcx
 * mov     rcx, [rax+18h]
 * mov     [rsp+13C0h+var_1360], rcx
 * test    rcx, rcx
 * jz      short loc_18009FA69
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+var_1360]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_1280]
 * xor     ecx, ecx
 * mov     [rax+18h], rcx
 * mov     rax, [rax+28h]
 * mov     [rsp+13C0h+var_1360], rax
 * test    rax, rax
 * jz      short loc_18009FAA3
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+var_1360]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_1280]
 * xor     ecx, ecx
 * mov     [rax+28h], rcx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1280]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * cmp     [rbp+12C0h+var_12A8], 0
 * jz      short loc_18009FB08
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_12A8]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * test    edi, edi
 * js      loc_1800A00C8
 * cmp     dword ptr [rbp+12C0h+var_E18], 1
 * jnb     short loc_18009FB26
 * mov     edi, 0C004D501h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * cmp     [rbp+12C0h+var_E18+8], 0
 * jnz     short loc_18009FB3D
 * mov     edi, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * cmp     dword ptr [rbp+12C0h+var_E18], 0
 * ja      short loc_18009FB53
 * mov     edi, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * mov     rax, [rbp+12C0h+var_E18+8]
 * mov     [rbp+12C0h+var_1020], rax
 * mov     ecx, [rax]
 * mov     [rbp+12C0h+var_1340], ecx
 * lea     r8, [rbp+12C0h+var_1020]; pullResult
 * mov     rdx, r10; ullAddend
 * mov     rcx, rax; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * mov     rax, [rbp+12C0h+var_1020]
 * mov     ecx, [rbp+12C0h+var_1340]
 * test    ecx, ecx
 * mov     edi, 0
 * cmovz   rax, rdi
 * mov     [rbp+12C0h+var_1020], rax
 * cmp     ecx, 4
 * jz      short loc_18009FBB3
 * mov     edi, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * mov     edi, [rax]
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * cmp     edi, 0D0000023h
 * jnz     short loc_18009FBC9
 * mov     [rbp+12C0h+var_1340], 8007007Ah
 * jmp     short loc_18009FBDF
 * mov     [rbp+12C0h+var_1340], edi
 * cmp     edi, 8007007Ah
 * jz      short loc_18009FBDF
 * mov     [rbp+12C0h+var_1340], edi
 * test    edi, edi
 * js      loc_1800A00C8
 * cmp     dword ptr [rbp+12C0h+var_E18], 6
 * jz      short loc_18009FBF5
 * mov     edi, 0C004D501h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * cmp     [rbp+12C0h+var_E18+8], 0
 * jnz     short loc_18009FC0C
 * mov     edi, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * mov     rcx, [rbp+12C0h+var_E18+8]; ullAugend
 * mov     [rbp+12C0h+var_1018], rcx
 * xor     eax, eax
 * mov     [rbp+12C0h+var_1330], eax
 * mov     eax, [rcx]
 * mov     [rbp+12C0h+var_1300], eax
 * lea     r8, [rbp+12C0h+var_1018]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * mov     edx, [rbp+12C0h+var_1300]; ullAddend
 * lea     r8, [rbp+12C0h+var_1018]; pullResult
 * mov     rcx, [rbp+12C0h+var_1018]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * mov     eax, [rbp+12C0h+var_1330]
 * inc     eax
 * mov     [rbp+12C0h+var_1330], eax
 * mov     rcx, [rbp+12C0h+var_1018]; ullAugend
 * cmp     eax, 1
 * jb      short loc_18009FC1F
 * mov     eax, [rcx]
 * mov     [rbp+12C0h+var_1330], eax
 * lea     r8, [rbp+12C0h+var_1018]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C0
 * mov     rax, [rbp+12C0h+var_1018]
 * mov     ecx, [rbp+12C0h+var_1330]
 * test    ecx, ecx
 * mov     edi, 0
 * cmovz   rax, rdi
 * mov     [rbp+12C0h+var_1018], rax
 * cmp     ecx, 8
 * jz      short loc_18009FCC6
 * mov     edi, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * mov     rax, [rax]
 * mov     [rsp+13C0h+var_1360], rax
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * cmp     [rbp+12C0h+var_E18+8], rdi
 * jnz     short loc_18009FCEC
 * mov     edi, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * mov     rcx, [rbp+12C0h+var_E18+8]; ullAugend
 * mov     [rbp+12C0h+var_1010], rcx
 * mov     [rbp+12C0h+var_1330], edi
 * mov     eax, [rcx]
 * mov     [rbp+12C0h+var_1300], eax
 * lea     r8, [rbp+12C0h+var_1010]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * mov     edx, [rbp+12C0h+var_1300]; ullAddend
 * lea     r8, [rbp+12C0h+var_1010]; pullResult
 * mov     rcx, [rbp+12C0h+var_1010]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * mov     eax, [rbp+12C0h+var_1330]
 * inc     eax
 * mov     [rbp+12C0h+var_1330], eax
 * mov     rcx, [rbp+12C0h+var_1010]; ullAugend
 * cmp     eax, 2
 * jb      short loc_18009FCFD
 * mov     eax, [rcx]
 * mov     [rbp+12C0h+var_1330], eax
 * lea     r8, [rbp+12C0h+var_1010]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C0
 * mov     rax, [rbp+12C0h+var_1010]
 * mov     ecx, [rbp+12C0h+var_1330]
 * test    ecx, ecx
 * mov     edi, 0
 * cmovz   rax, rdi
 * mov     [rbp+12C0h+var_1010], rax
 * cmp     ecx, 4
 * jz      short loc_18009FDA4
 * mov     edi, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * mov     eax, [rax]
 * mov     [rbp+12C0h+var_1330], eax
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * cmp     [rbp+12C0h+var_E18+8], rdi
 * jz      loc_18009BFC7
 * mov     rcx, [rbp+12C0h+var_E18+8]; ullAugend
 * mov     [rbp+12C0h+var_1008], rcx
 * mov     [rbp+12C0h+var_1300], edi
 * mov     eax, [rcx]
 * mov     dword ptr [rbp+12C0h+ullAddend], eax
 * lea     r8, [rbp+12C0h+var_1008]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * mov     edx, dword ptr [rbp+12C0h+ullAddend]; ullAddend
 * lea     r8, [rbp+12C0h+var_1008]; pullResult
 * mov     rcx, [rbp+12C0h+var_1008]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * mov     eax, [rbp+12C0h+var_1300]
 * inc     eax
 * mov     [rbp+12C0h+var_1300], eax
 * mov     rcx, [rbp+12C0h+var_1008]; ullAugend
 * cmp     eax, 3
 * jb      short loc_18009FDCF
 * mov     eax, [rcx]
 * mov     [rbp+12C0h+var_1300], eax
 * lea     r8, [rbp+12C0h+var_1008]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * cmp     [rbp+12C0h+var_1300], 0
 * mov     rax, [rbp+12C0h+var_1008]
 * mov     edi, 0
 * cmovz   rax, rdi
 * mov     [rbp+12C0h+var_1008], rax
 * cmp     [rbp+12C0h+var_E18+8], rdi
 * jnz     short loc_18009FE79
 * mov     edi, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * mov     rcx, [rbp+12C0h+var_E18+8]; ullAugend
 * mov     [rbp+12C0h+var_1000], rcx
 * mov     dword ptr [rbp+12C0h+ullAddend], edi
 * mov     eax, [rcx]
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * lea     r8, [rbp+12C0h+var_1000]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * mov     edx, dword ptr [rbp+12C0h+var_1310]; ullAddend
 * lea     r8, [rbp+12C0h+var_1000]; pullResult
 * mov     rcx, [rbp+12C0h+var_1000]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * mov     eax, dword ptr [rbp+12C0h+ullAddend]
 * inc     eax
 * mov     dword ptr [rbp+12C0h+ullAddend], eax
 * mov     rcx, [rbp+12C0h+var_1000]; ullAugend
 * cmp     eax, 4
 * jb      short loc_18009FE8A
 * mov     eax, [rcx]
 * mov     dword ptr [rbp+12C0h+ullAddend], eax
 * lea     r8, [rbp+12C0h+var_1000]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C0
 * mov     rax, [rbp+12C0h+var_1000]
 * mov     ecx, dword ptr [rbp+12C0h+ullAddend]
 * test    ecx, ecx
 * mov     edi, 0
 * cmovz   rax, rdi
 * mov     [rbp+12C0h+var_1000], rax
 * cmp     ecx, 4
 * jz      short loc_18009FF31
 * mov     edi, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * mov     eax, [rax]
 * mov     dword ptr [rbp+12C0h+ullAddend], eax
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * cmp     [rbp+12C0h+var_E18+8], rdi
 * jnz     short loc_18009FF54
 * mov     edi, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * mov     rcx, [rbp+12C0h+var_E18+8]; ullAugend
 * mov     [rbp+12C0h+var_FF8], rcx
 * mov     dword ptr [rbp+12C0h+var_1310], edi
 * mov     eax, [rcx]
 * mov     dword ptr [rbp+12C0h+var_12E0], eax
 * lea     r8, [rbp+12C0h+var_FF8]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]; ullAddend
 * lea     r8, [rbp+12C0h+var_FF8]; pullResult
 * mov     rcx, [rbp+12C0h+var_FF8]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00C8
 * mov     eax, dword ptr [rbp+12C0h+var_1310]
 * inc     eax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * mov     rcx, [rbp+12C0h+var_FF8]; ullAugend
 * cmp     eax, 5
 * jb      short loc_18009FF65
 * mov     eax, [rcx]
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * lea     r8, [rbp+12C0h+var_FF8]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * test    eax, eax
 * js      loc_1800A00A5
 * mov     rax, [rbp+12C0h+var_FF8]
 * mov     ecx, dword ptr [rbp+12C0h+var_1310]
 * test    ecx, ecx
 * mov     edx, 0
 * cmovz   rax, rdx
 * mov     [rbp+12C0h+var_FF8], rax
 * cmp     ecx, 4
 * jz      short loc_1800A000C
 * mov     edi, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     loc_1800A00C8
 * mov     edx, [rax]
 * mov     rax, r11
 * mov     [rbp+12C0h+lpMem], rax
 * mov     rcx, r9
 * mov     qword ptr [rbp+12C0h+var_1318], rcx
 * mov     r8, [rbp+12C0h+var_12C0]
 * cmp     r8, [rsp+13C0h+var_1360]
 * jz      short loc_1800A003C
 * mov     edi, 0C004D501h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * mov     qword ptr [rbp+12C0h+var_1318], rcx
 * mov     [rbp+12C0h+lpMem], rax
 * jmp     loc_1800A00C8
 * mov     r14d, edx
 * mov     r15d, [rbp+12C0h+var_1330]
 * mov     [rbp+12C0h+var_11F4], r15d
 * cmp     dword ptr [rbp+12C0h+ullAddend], 4
 * ja      short loc_1800A0093
 * mov     edx, [rbp+12C0h+var_1300]
 * cmp     edx, 4
 * ja      short loc_1800A0093
 * mov     r8d, edx; Size
 * mov     rdx, [rbp+12C0h+var_1008]; Src
 * mov     rcx, [rbp+12C0h+var_12B0]; void *
 * call    memcpy_0
 * mov     ecx, r15d
 * mov     [rbp+12C0h+var_11F4], ecx
 * mov     eax, r14d
 * mov     edx, [rbp+12C0h+var_1340]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     r11, [rbp+12C0h+lpMem]
 * test    edx, edx
 * jz      short loc_1800A00C8
 * mov     edi, edx
 * mov     dword ptr [rbp+12C0h+var_1278], edx
 * mov     [rbp+12C0h+var_11F4], ecx
 * jmp     short loc_1800A00C0
 * mov     edi, 8007007Ah
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * mov     qword ptr [rbp+12C0h+var_1318], rcx
 * mov     [rbp+12C0h+lpMem], rax
 * jmp     short loc_1800A00C8
 * mov     dword ptr [rbp+12C0h+var_1278], eax
 * jmp     short loc_1800A00C0
 * mov     edi, 0D0000095h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * jmp     short loc_1800A00C0
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     edi, 0D0000095h
 * mov     dword ptr [rbp+12C0h+var_1278], edi
 * mov     qword ptr [rbp+12C0h+var_1318], r9
 * mov     [rbp+12C0h+lpMem], r11
 * xor     eax, eax
 * mov     [rbp+12C0h+uAugend], eax
 * mov     [rbp+12C0h+var_E28], eax
 * mov     rax, [rbp+12C0h+ullAugend]
 * mov     [rsp+13C0h+var_1360], rax
 * test    rax, rax
 * jz      short loc_1800A011A
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+var_1360]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rbp+12C0h+ullAugend], rax
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * mov     dword ptr [rbp+12C0h+var_E18+4], eax
 * mov     dword ptr [rbp+12C0h+var_E18], eax
 * mov     rax, [rbp+12C0h+var_E18+8]
 * mov     [rsp+13C0h+var_1360], rax
 * test    rax, rax
 * jz      short loc_1800A016A
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+var_1360]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rbp+12C0h+var_E18+8], rax
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * test    r11, r11
 * jz      short loc_1800A0194
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+lpMem]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, qword ptr [rbp+12C0h+var_1318]
 * test    r9, r9
 * jz      short loc_1800A01BA
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, qword ptr [rbp+12C0h+var_1318]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * test    edi, edi
 * js      loc_1800AD9F5
 * test    r14d, r14d
 * jz      loc_1800AD9D3
 * xor     edi, edi
 * mov     [rbp+12C0h+var_FF0], rdi
 * mov     cs:dword_1801CF908, r14d
 * mov     r8d, 104h; nSize
 * lea     rdx, [rbp+12C0h+Filename]; lpFilename
 * lea     rcx, __ImageBase; hModule
 * call    cs:__imp_GetModuleFileNameW
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jz      short loc_1800A0252
 * cmp     eax, 104h
 * jnz     short loc_1800A0217
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * cmp     eax, 7Ah ; 'z'
 * jz      short loc_1800A0252
 * mov     r10, 9B61A6A01AD19370h
 * xor     edx, edx
 * xor     ecx, ecx
 * mov     r8d, 403h
 * mov     rax, cs:off_1801CD0F8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rsp+13C0h+var_1360], rax
 * test    rax, rax
 * jnz     loc_1800A0359
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     r14d, 4
 * lea     rcx, [rbp+12C0h+var_FF0]
 * call    ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ; SH<void *,SH_HANDLE>::Reset(void)
 * mov     [rsp+13C0h+var_1360], rdi
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     [rbp+12C0h+var_D50], rdi
 * xorps   xmm0, xmm0
 * movups  xmmword ptr [rbp+12C0h+var_D68], xmm0
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * mov     r8d, 0A0h; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      loc_1800AD8DE
 * mov     rdi, rax
 * mov     [rsp+13C0h+var_1360], rax
 * lea     rax, __ImageBase
 * lea     rax, rva xmmword_1801CED60[rax]
 * movups  xmm0, xmmword ptr [rax]
 * movups  xmmword ptr [rdi], xmm0
 * movups  xmm1, xmmword ptr [rax+10h]
 * movups  xmmword ptr [rdi+10h], xmm1
 * movups  xmm0, xmmword ptr [rax+20h]
 * movups  xmmword ptr [rdi+20h], xmm0
 * movups  xmm1, xmmword ptr [rax+30h]
 * movups  xmmword ptr [rdi+30h], xmm1
 * movups  xmm0, xmmword ptr [rax+40h]
 * movups  xmmword ptr [rdi+40h], xmm0
 * movups  xmm1, xmmword ptr [rax+50h]
 * movups  xmmword ptr [rdi+50h], xmm1
 * movups  xmm0, xmmword ptr [rax+60h]
 * movups  xmmword ptr [rdi+60h], xmm0
 * movups  xmm1, xmmword ptr [rax+70h]
 * movups  xmmword ptr [rdi+70h], xmm1
 * movups  xmm0, xmmword ptr [rax+80h]
 * movups  xmmword ptr [rdi+80h], xmm0
 * movups  xmm1, xmmword ptr [rax+90h]
 * movups  xmmword ptr [rdi+90h], xmm1
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * mov     r8d, edx; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     r11, rax
 * mov     [rbp+12C0h+var_1328], rax
 * test    rax, rax
 * jnz     loc_1800AA686
 * mov     r10, [rbp+12C0h+var_12F8]
 * jmp     loc_1800AD8E1
 * mov     r10, 0CD6CB78050552870h
 * mov     rax, cs:off_1801CD098
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     cs:qword_1801CF978, rax
 * mov     edi, cs:dword_1801CF908
 * mov     [rbp+12C0h+var_1340], edi
 * xor     edx, edx; Val
 * lea     r8d, [rdx+70h]; Size
 * lea     rcx, [rbp+12C0h+var_8F0]; void *
 * call    memset_0
 * xorps   xmm0, xmm0
 * movups  [rbp+12C0h+var_820], xmm0
 * xor     edx, edx
 * mov     [rbp+12C0h+var_12F8], rdx
 * mov     [rbp+12C0h+var_1328], rdx
 * xor     eax, eax
 * movups  [rbp+12C0h+var_710], xmm0
 * movups  [rbp+12C0h+var_700], xmm0
 * mov     [rbp+12C0h+var_6F0], rax
 * mov     [rbp+12C0h+var_6E8], eax
 * mov     [rsp+13C0h+Src], rdx
 * mov     ecx, 1
 * xor     eax, eax
 * lock cmpxchg cs:dword_1801CFEF8, ecx
 * jnz     short loc_1800A03CD
 * mov     eax, cs:dword_1801CF980
 * test    eax, eax
 * jnz     loc_1800A0C84
 * mov     [rbp+12C0h+var_1330], edx
 * mov     [rbp+12C0h+var_1300], edx
 * mov     dword ptr [rbp+12C0h+ullAddend], edx
 * mov     ecx, 338h; unsigned __int64
 * call    ??2@YAPEAX_K@Z; operator new(unsigned __int64)
 * mov     r14, rax
 * mov     [rsp+13C0h+dwBytes], rax
 * test    rax, rax
 * jz      loc_1800A07E2
 * xor     eax, eax
 * mov     r12d, eax
 * mov     dword ptr [rbp+12C0h+var_1310], 0FFFFFFFFh
 * mov     esi, eax
 * mov     r11d, eax
 * lea     rbx, [r14+7]
 * lea     r13, unk_1801871F2
 * lea     r15d, [rax+67h]
 * mov     r14d, dword ptr [rbp+12C0h+var_1310]
 * movzx   r10d, byte ptr [r13-2]
 * shl     r10d, 8
 * movzx   eax, byte ptr [r13-1]
 * or      r10d, eax
 * shl     r10d, 8
 * movzx   eax, byte ptr [r13+0]
 * or      r10d, eax
 * shl     r10d, 8
 * movzx   eax, byte ptr [r13+1]
 * or      r10d, eax
 * movzx   r9d, byte ptr [r13+2]
 * shl     r9d, 8
 * movzx   eax, byte ptr [r13+3]
 * or      r9d, eax
 * shl     r9d, 8
 * movzx   eax, byte ptr [r13+4]
 * or      r9d, eax
 * shl     r9d, 8
 * movzx   eax, byte ptr [r13+5]
 * or      r9d, eax
 * xor     r11d, r10d
 * lea     r13, [r13+8]
 * mov     r8d, r9d
 * xor     r8d, esi
 * xor     r8d, r11d
 * xor     r8d, 0AC987321h
 * lea     eax, [r8+54969FA2h]
 * rol     eax, 5
 * mov     ecx, r8d
 * rol     ecx, 0Ah
 * imul    eax, 137Fh
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     ecx, [r11+7F1137Fh]
 * ror     ecx, 9
 * mov     eax, r11d
 * rol     eax, 2
 * imul    ecx, 0AB69h
 * sub     ecx, eax
 * xor     r8d, ecx
 * mov     eax, r8d
 * shr     eax, 0Dh
 * imul    ecx, r8d, 605Eh
 * sub     ecx, eax
 * sub     ecx, 756C8A2h
 * xor     r11d, ecx
 * mov     ecx, r11d
 * xor     ecx, 0AB69h
 * rol     ecx, 6
 * mov     eax, r11d
 * rol     eax, 2
 * imul    ecx, 7F1h
 * sub     ecx, eax
 * xor     r8d, ecx
 * mov     eax, r8d
 * xor     eax, 0AB69605Eh
 * mov     ecx, 7F1137Fh
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     edx, r11d
 * ror     edx, 6
 * mov     eax, r11d
 * xor     eax, 137Fh
 * imul    ecx, eax, 0AB69h
 * xor     edx, ecx
 * xor     r8d, edx
 * lea     eax, [r8+7F1137Fh]
 * ror     eax, 0Fh
 * mov     ecx, r8d
 * rol     ecx, 2
 * imul    eax, 605Eh
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     ecx, [r11+54969FA2h]
 * ror     ecx, 0Eh
 * mov     eax, r11d
 * rol     eax, 8
 * imul    ecx, 7F1h
 * sub     ecx, eax
 * xor     r8d, ecx
 * mov     eax, r8d
 * xor     eax, 0AB69605Eh
 * ror     eax, 0Ch
 * mov     ecx, r8d
 * ror     ecx, 0Ah
 * imul    eax, 137Fh
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * xor     eax, 7F1h
 * imul    ecx, eax, 0AB69h
 * mov     eax, r11d
 * shr     eax, 0Ah
 * xor     ecx, eax
 * xor     r8d, ecx
 * mov     eax, r8d
 * not     eax
 * ror     eax, 5
 * add     eax, 605Eh
 * imul    eax, 7F1h
 * xor     r11d, eax
 * lea     esi, [r11-7F1h]
 * xor     esi, r8d
 * xor     esi, 0AB69605Eh
 * mov     eax, esi
 * xor     eax, 7F1h
 * rol     eax, 2
 * mov     ecx, esi
 * shr     ecx, 2
 * imul    eax, 137Fh
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     eax, [r11-7F1137Fh]
 * ror     eax, 6
 * mov     ecx, r11d
 * rol     ecx, 7
 * imul    eax, 0AB69h
 * add     ecx, eax
 * xor     esi, ecx
 * mov     edx, esi
 * ror     edx, 9
 * mov     eax, esi
 * xor     eax, 137Fh
 * imul    ecx, eax, 605Eh
 * add     edx, ecx
 * xor     r11d, edx
 * mov     eax, r11d
 * xor     eax, 0AB69h
 * rol     eax, 5
 * mov     ecx, r11d
 * rol     ecx, 7
 * imul    eax, 7F1h
 * add     ecx, eax
 * xor     esi, ecx
 * mov     edx, esi
 * xor     edx, r11d
 * xor     edx, 0AC987321h
 * mov     eax, edx
 * ror     eax, 3
 * imul    ecx, eax, 137Fh
 * sub     ecx, 0D0DD417h
 * xor     esi, ecx
 * lea     ecx, [rsi-7F1137Fh]
 * ror     ecx, 1
 * mov     eax, esi
 * ror     eax, 6
 * imul    ecx, 605Eh
 * sub     ecx, eax
 * xor     edx, ecx
 * lea     eax, [rdx-54969FA2h]
 * rol     eax, 3
 * mov     ecx, edx
 * rol     ecx, 0Eh
 * imul    eax, 7F1h
 * add     ecx, eax
 * xor     esi, ecx
 * lea     ecx, [rsi-54969FA2h]
 * rol     ecx, 0Fh
 * mov     eax, esi
 * ror     eax, 0Eh
 * imul    ecx, 137Fh
 * sub     ecx, eax
 * xor     edx, ecx
 * mov     eax, edx
 * xor     eax, 605Eh
 * imul    ecx, eax, 0AB69h
 * mov     eax, edx
 * shr     eax, 3
 * xor     ecx, eax
 * xor     esi, ecx
 * mov     eax, esi
 * xor     eax, 7F1137Fh
 * rol     eax, 4
 * mov     ecx, esi
 * rol     ecx, 2
 * imul    eax, 605Eh
 * xor     ecx, eax
 * mov     r11d, r12d
 * xor     r11d, edx
 * xor     r11d, ecx
 * xor     esi, r14d
 * mov     [rbx-4], r11b
 * ror     r11d, 8
 * mov     [rbx], sil
 * ror     esi, 8
 * mov     [rbx-5], r11b
 * ror     r11d, 8
 * mov     [rbx-1], sil
 * ror     esi, 8
 * mov     [rbx-6], r11b
 * ror     r11d, 8
 * mov     [rbx-2], sil
 * ror     esi, 8
 * mov     [rbx-7], r11b
 * mov     [rbx-3], sil
 * ror     r11d, 8
 * ror     esi, 8
 * mov     r12d, r10d
 * mov     r14d, r9d
 * lea     rbx, [rbx+8]
 * sub     r15, 1
 * jnz     loc_1800A042F
 * xor     eax, eax
 * xorps   xmm2, xmm2
 * xorps   xmm1, xmm1
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r15d, [rbp+12C0h+var_11F4]
 * mov     r12, qword ptr [rbp+12C0h+var_1178]
 * mov     r13, qword ptr [rbp+12C0h+var_1180]
 * mov     r14, [rsp+13C0h+dwBytes]
 * movdqu  xmm0, xmmword ptr [rax+r14]
 * pxor    xmm2, xmm0
 * movdqu  xmm0, xmmword ptr [rax+r14+10h]
 * pxor    xmm1, xmm0
 * add     rax, 20h ; ' '
 * cmp     rax, 320h
 * jb      short loc_1800A073E
 * pxor    xmm1, xmm2
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 8
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 4
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 2
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 1
 * pxor    xmm1, xmm0
 * movd    ecx, xmm1
 * cmp     rax, 338h
 * jnb     short loc_1800A07B2
 * xor     cl, [rax+r14]
 * inc     rax
 * cmp     rax, 338h
 * jb      short loc_1800A07A3
 * movzx   eax, cl
 * cmp     rax, cs:qword_180187528
 * jz      loc_1800A0AC4
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, r14; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * lea     rax, unk_1801CFE50
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     r14d, 4
 * mov     edx, r14d
 * mov     [rbp+12C0h+var_12A8], rdx
 * mov     rcx, [rax]; hLibModule
 * test    rcx, rcx
 * jz      short loc_1800A0818
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     rdx, [rbp+12C0h+var_12A8]
 * add     rax, 18h
 * mov     [rsp+13C0h+dwBytes], rax
 * sub     rdx, 1
 * mov     [rbp+12C0h+var_12A8], rdx
 * jnz     short loc_1800A07FB
 * xor     edx, edx; Val
 * lea     r8d, [rdx+60h]; Size
 * lea     rcx, unk_1801CFE50; void *
 * call    memset_0
 * lea     rax, sub_18015F590
 * mov     cs:off_1801CD000, rax
 * lea     rax, sub_18015F5C0
 * mov     cs:off_1801CD008, rax
 * lea     rax, sub_18015F5F0
 * mov     cs:off_1801CD010, rax
 * lea     rax, sub_18015F620
 * mov     cs:off_1801CD018, rax
 * lea     rax, sub_18015F650
 * mov     cs:off_1801CD020, rax
 * lea     rax, sub_18015F680
 * mov     cs:off_1801CD028, rax
 * lea     rax, sub_18015F6B0
 * mov     cs:off_1801CD030, rax
 * lea     rax, sub_18015F6E0
 * mov     cs:off_1801CD038, rax
 * lea     rax, sub_18004FCC0
 * mov     cs:off_1801CD040, rax
 * lea     rax, sub_18004FCD0
 * mov     cs:off_1801CD048, rax
 * lea     rax, sub_18015F770
 * mov     cs:off_1801CD050, rax
 * lea     rax, sub_18015F800
 * mov     cs:off_1801CD058, rax
 * lea     rax, sub_18015F860
 * mov     cs:off_1801CD060, rax
 * lea     rax, sub_18015F8C0
 * mov     cs:off_1801CD068, rax
 * lea     rax, sub_18015F920
 * mov     cs:off_1801CD070, rax
 * lea     rax, sub_18015FBB0
 * mov     cs:off_1801CD078, rax
 * lea     rax, sub_18004FD40
 * mov     cs:off_1801CD080, rax
 * lea     rax, sub_18015FBE0
 * mov     cs:off_1801CD088, rax
 * lea     rax, sub_18015F890
 * mov     cs:off_1801CD090, rax
 * lea     rax, sub_18015F9E0
 * mov     cs:off_1801CD098, rax
 * lea     rax, sub_18015FA40
 * mov     cs:off_1801CD0A0, rax
 * lea     rax, sub_18015FAA0
 * mov     cs:off_1801CD0A8, rax
 * lea     rax, sub_18015FAD0
 * mov     cs:off_1801CD0B0, rax
 * lea     rax, sub_18004FD10
 * mov     cs:off_1801CD0B8, rax
 * lea     rax, sub_18015FB00
 * mov     cs:off_1801CD0C0, rax
 * lea     rax, sub_18015FC10
 * mov     cs:off_1801CD0C8, rax
 * xor     edx, edx
 * mov     cs:qword_1801CD0D0, rdx
 * lea     rax, sub_18004FCB0
 * mov     cs:off_1801CD0D8, rax
 * lea     rax, sub_18015F710
 * mov     cs:off_1801CD0E0, rax
 * lea     rax, sub_18015F740
 * mov     cs:off_1801CD0E8, rax
 * lea     rax, sub_18015F7A0
 * mov     cs:off_1801CD0F0, rax
 * lea     rax, sub_18015F7D0
 * mov     cs:off_1801CD0F8, rax
 * lea     rax, sub_18015F830
 * mov     cs:off_1801CD100, rax
 * lea     rax, sub_18004FCE0
 * mov     cs:off_1801CD108, rax
 * lea     rax, sub_18015F8F0
 * mov     cs:off_1801CD110, rax
 * lea     rax, sub_18015F950
 * mov     cs:off_1801CD118, rax
 * lea     rax, sub_18015F980
 * mov     cs:off_1801CD120, rax
 * lea     rax, sub_18015F9B0
 * mov     cs:off_1801CD128, rax
 * lea     rax, sub_18015FA10
 * mov     cs:off_1801CD130, rax
 * lea     rax, sub_18015FA70
 * mov     cs:off_1801CD138, rax
 * lea     rax, sub_18004FCF0
 * mov     cs:off_1801CD140, rax
 * lea     rax, sub_18004FD00
 * mov     cs:off_1801CD148, rax
 * lea     rax, sub_18004FD20
 * mov     cs:off_1801CD150, rax
 * lea     rax, sub_18004FD30
 * mov     cs:off_1801CD158, rax
 * lea     rax, sub_18015FB30
 * mov     cs:off_1801CD160, rax
 * lea     rax, sub_18015FC40
 * mov     cs:off_1801CD168, rax
 * lea     ecx, [rdx+1]
 * jmp     loc_1800A0C92
 * mov     rax, r14
 * mov     byte ptr [rax+337h], 0
 * xor     edx, edx; Val
 * lea     r8d, [rdx+60h]; Size
 * lea     rcx, unk_1801CFE50; void *
 * call    memset_0
 * cmp     byte ptr [r14], 0
 * jz      loc_1800A0C4D
 * mov     rdx, r14; lpModuleName
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     word ptr [r14+rax*2], 0
 * jnz     short loc_1800A0AF4
 * lea     r14, [r14+rax*2]
 * mov     eax, dword ptr [rbp+12C0h+ullAddend]
 * lea     rcx, [rax+rax*2]
 * lea     rax, unk_1801CFE50
 * lea     r8, [rax+rcx*8]; phModule
 * mov     [rbp+12C0h+var_12A8], r8
 * xor     ecx, ecx; dwFlags
 * call    cs:__imp_GetModuleHandleExW
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jz      loc_1800A0C46
 * xor     r9d, r9d
 * mov     edx, r9d
 * mov     [rbp+12C0h+var_1300], edx
 * mov     r8, [rbp+12C0h+var_12A8]
 * mov     rax, [r8]
 * mov     ecx, 5A4Dh
 * cmp     [rax], cx
 * jz      short loc_1800A0B54
 * mov     edx, 0C000007Bh
 * mov     [rbp+12C0h+var_1300], edx
 * jmp     short loc_1800A0BC4
 * movsxd  rcx, dword ptr [rax+3Ch]
 * cmp     ecx, 10000000h
 * jb      short loc_1800A0B6A
 * mov     edx, 0C000007Bh
 * mov     [rbp+12C0h+var_1300], edx
 * jmp     short loc_1800A0BC4
 * add     rcx, [r8]
 * cmp     rcx, [r8]
 * jnb     short loc_1800A0B7C
 * mov     edx, 0C000007Bh
 * mov     [rbp+12C0h+var_1300], edx
 * jmp     short loc_1800A0BC4
 * cmp     dword ptr [rcx], 4550h
 * jz      short loc_1800A0B8E
 * mov     edx, 0C000007Bh
 * mov     [rbp+12C0h+var_1300], edx
 * jmp     short loc_1800A0BC4
 * movzx   eax, word ptr [rcx+18h]
 * mov     r10d, 10Bh
 * sub     ax, r10w
 * mov     r10d, 0FEFFh
 * test    r10w, ax
 * jz      short loc_1800A0BB2
 * mov     edx, 0C000000Dh
 * mov     [rbp+12C0h+var_1300], edx
 * jmp     short loc_1800A0BC4
 * mov     rax, [rcx+88h]
 * mov     [r8+0Ch], rax
 * mov     eax, [rcx+50h]
 * mov     [r8+8], eax
 * mov     eax, [r14+2]
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * add     r14, 6
 * mov     ecx, r9d
 * mov     dword ptr [rbp+12C0h+var_12E0], ecx
 * test    eax, eax
 * jz      short loc_1800A0C37
 * mov     r9, r14
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [r14+rax], 0
 * jnz     short loc_1800A0BE3
 * inc     r14
 * add     r14, rax
 * test    edx, edx
 * js      short loc_1800A0C2A
 * mov     rdx, r9; lpProcName
 * mov     rcx, [r8]; hModule
 * call    cs:__imp_GetProcAddress
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      short loc_1800A0C4D
 * mov     ecx, [rbp+12C0h+var_1330]
 * lea     rdx, __ImageBase
 * mov     rva off_1801CD000[rdx+rcx*8], rax
 * mov     edx, [rbp+12C0h+var_1300]
 * mov     r8, [rbp+12C0h+var_12A8]
 * mov     ecx, dword ptr [rbp+12C0h+var_12E0]
 * inc     [rbp+12C0h+var_1330]
 * inc     ecx
 * mov     dword ptr [rbp+12C0h+var_12E0], ecx
 * cmp     ecx, dword ptr [rbp+12C0h+var_1310]
 * jb      short loc_1800A0BD9
 * inc     dword ptr [rbp+12C0h+ullAddend]
 * cmp     byte ptr [r14], 0
 * jnz     loc_1800A0AEA
 * jmp     short loc_1800A0C4D
 * mov     [rbp+12C0h+var_1300], 0C000007Ah
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rsp+13C0h+dwBytes]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * cmp     [rbp+12C0h+var_1300], 0
 * jl      loc_1800A07E2
 * mov     eax, cs:dword_1801CF980
 * xor     edx, edx
 * lea     ecx, [rdx+1]
 * inc     eax
 * mov     cs:dword_1801CF980, eax
 * mov     r14d, 4
 * mov     eax, edx
 * xchg    eax, cs:dword_1801CFEF8
 * mov     [rbp+12C0h+var_1330], edx
 * mov     [rbp+12C0h+var_1300], edx
 * mov     [rbp+12C0h+var_FE0], rdx
 * mov     [rsp+13C0h+dwBytes], rdx
 * mov     [rbp+12C0h+var_12A8], rdx
 * mov     [rbp+12C0h+var_1280], rdx
 * xorps   xmm0, xmm0
 * movups  [rbp+12C0h+var_D88], xmm0
 * xor     eax, eax
 * lock cmpxchg cs:dword_1801CFEF8, ecx
 * jnz     short loc_1800A0CBE
 * mov     eax, cs:dword_1801CF980
 * test    eax, eax
 * jnz     loc_1800A1581
 * mov     dword ptr [rbp+12C0h+ullAddend], edx
 * mov     dword ptr [rbp+12C0h+var_1310], edx
 * mov     dword ptr [rbp+12C0h+var_12E0], edx
 * mov     ecx, 338h; unsigned __int64
 * call    ??2@YAPEAX_K@Z; operator new(unsigned __int64)
 * mov     r8, rax
 * mov     [rbp+12C0h+var_1288], rax
 * test    rax, rax
 * jz      loc_1800A10DA
 * xor     eax, eax
 * mov     r15d, eax
 * mov     edi, 0FFFFFFFFh
 * mov     esi, eax
 * mov     r11d, eax
 * lea     rbx, [r8+7]
 * lea     r12, unk_1801871F2
 * lea     r13d, [rax+67h]
 * movzx   r10d, byte ptr [r12-2]
 * shl     r10d, 8
 * movzx   eax, byte ptr [r12-1]
 * or      r10d, eax
 * shl     r10d, 8
 * movzx   eax, byte ptr [r12]
 * or      r10d, eax
 * shl     r10d, 8
 * movzx   eax, byte ptr [r12+1]
 * or      r10d, eax
 * movzx   r9d, byte ptr [r12+2]
 * shl     r9d, 8
 * movzx   eax, byte ptr [r12+3]
 * or      r9d, eax
 * shl     r9d, 8
 * movzx   eax, byte ptr [r12+4]
 * or      r9d, eax
 * shl     r9d, 8
 * movzx   eax, byte ptr [r12+5]
 * or      r9d, eax
 * xor     r11d, r10d
 * lea     r12, [r12+8]
 * mov     r8d, r9d
 * xor     r8d, esi
 * xor     r8d, r11d
 * xor     r8d, 0AC987321h
 * lea     eax, [r8+54969FA2h]
 * rol     eax, 5
 * mov     ecx, r8d
 * rol     ecx, 0Ah
 * imul    eax, 137Fh
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     ecx, [r11+7F1137Fh]
 * ror     ecx, 9
 * mov     eax, r11d
 * rol     eax, 2
 * imul    ecx, 0AB69h
 * sub     ecx, eax
 * xor     r8d, ecx
 * mov     eax, r8d
 * shr     eax, 0Dh
 * imul    ecx, r8d, 605Eh
 * sub     ecx, eax
 * sub     ecx, 756C8A2h
 * xor     r11d, ecx
 * mov     ecx, r11d
 * xor     ecx, 0AB69h
 * rol     ecx, 6
 * mov     eax, r11d
 * rol     eax, 2
 * imul    ecx, 7F1h
 * sub     ecx, eax
 * xor     r8d, ecx
 * mov     eax, r8d
 * xor     eax, 0AB69605Eh
 * mov     ecx, 7F1137Fh
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     edx, r11d
 * ror     edx, 6
 * mov     eax, r11d
 * xor     eax, 137Fh
 * imul    ecx, eax, 0AB69h
 * xor     edx, ecx
 * xor     r8d, edx
 * lea     eax, [r8+7F1137Fh]
 * ror     eax, 0Fh
 * mov     ecx, r8d
 * rol     ecx, 2
 * imul    eax, 605Eh
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     ecx, [r11+54969FA2h]
 * ror     ecx, 0Eh
 * mov     eax, r11d
 * rol     eax, 8
 * imul    ecx, 7F1h
 * sub     ecx, eax
 * xor     r8d, ecx
 * mov     eax, r8d
 * xor     eax, 0AB69605Eh
 * ror     eax, 0Ch
 * mov     ecx, r8d
 * ror     ecx, 0Ah
 * imul    eax, 137Fh
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * xor     eax, 7F1h
 * imul    ecx, eax, 0AB69h
 * mov     eax, r11d
 * shr     eax, 0Ah
 * xor     ecx, eax
 * xor     r8d, ecx
 * mov     eax, r8d
 * not     eax
 * ror     eax, 5
 * add     eax, 605Eh
 * imul    eax, 7F1h
 * xor     r11d, eax
 * lea     esi, [r11-7F1h]
 * xor     esi, r8d
 * xor     esi, 0AB69605Eh
 * mov     eax, esi
 * xor     eax, 7F1h
 * rol     eax, 2
 * imul    ecx, eax, 137Fh
 * mov     eax, esi
 * shr     eax, 2
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     eax, [r11-7F1137Fh]
 * ror     eax, 6
 * mov     ecx, r11d
 * rol     ecx, 7
 * imul    eax, 0AB69h
 * add     ecx, eax
 * xor     esi, ecx
 * mov     edx, esi
 * ror     edx, 9
 * mov     eax, esi
 * xor     eax, 137Fh
 * imul    ecx, eax, 605Eh
 * add     edx, ecx
 * xor     r11d, edx
 * mov     eax, r11d
 * xor     eax, 0AB69h
 * rol     eax, 5
 * mov     ecx, r11d
 * rol     ecx, 7
 * imul    eax, 7F1h
 * add     ecx, eax
 * xor     esi, ecx
 * xor     r11d, esi
 * xor     r11d, 0AC987321h
 * mov     eax, r11d
 * ror     eax, 3
 * imul    ecx, eax, 137Fh
 * sub     ecx, 0D0DD417h
 * xor     esi, ecx
 * lea     ecx, [rsi-7F1137Fh]
 * ror     ecx, 1
 * mov     eax, esi
 * ror     eax, 6
 * imul    ecx, 605Eh
 * sub     ecx, eax
 * xor     r11d, ecx
 * lea     eax, [r11-54969FA2h]
 * rol     eax, 3
 * mov     ecx, r11d
 * rol     ecx, 0Eh
 * imul    eax, 7F1h
 * add     ecx, eax
 * xor     esi, ecx
 * lea     ecx, [rsi-54969FA2h]
 * rol     ecx, 0Fh
 * mov     eax, esi
 * ror     eax, 0Eh
 * imul    ecx, 137Fh
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * xor     eax, 605Eh
 * imul    ecx, eax, 0AB69h
 * mov     eax, r11d
 * shr     eax, 3
 * xor     ecx, eax
 * xor     esi, ecx
 * mov     eax, esi
 * xor     eax, 7F1137Fh
 * rol     eax, 4
 * mov     ecx, esi
 * rol     ecx, 2
 * imul    eax, 605Eh
 * xor     ecx, eax
 * xor     ecx, r15d
 * xor     r11d, ecx
 * xor     esi, edi
 * mov     [rbx-4], r11b
 * ror     r11d, 8
 * mov     [rbx], sil
 * ror     esi, 8
 * mov     [rbx-5], r11b
 * ror     r11d, 8
 * mov     [rbx-1], sil
 * ror     esi, 8
 * mov     [rbx-6], r11b
 * ror     r11d, 8
 * mov     [rbx-2], sil
 * ror     esi, 8
 * mov     [rbx-7], r11b
 * mov     [rbx-3], sil
 * ror     r11d, 8
 * ror     esi, 8
 * mov     r15d, r10d
 * mov     edi, r9d
 * lea     rbx, [rbx+8]
 * sub     r13, 1
 * jnz     loc_1800A0D19
 * xor     eax, eax
 * xorps   xmm1, xmm1
 * xorps   xmm2, xmm2
 * mov     edi, [rbp+12C0h+var_1340]
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r15d, [rbp+12C0h+var_11F4]
 * mov     r12, qword ptr [rbp+12C0h+var_1178]
 * mov     r13, qword ptr [rbp+12C0h+var_1180]
 * mov     rcx, [rbp+12C0h+var_1288]
 * movdqu  xmm0, xmmword ptr [rax+rcx]
 * pxor    xmm1, xmm0
 * movdqu  xmm0, xmmword ptr [rax+rcx+10h]
 * pxor    xmm0, xmm2
 * movdqa  xmm2, xmm0
 * add     rax, 20h ; ' '
 * cmp     rax, 320h
 * jb      short loc_1800A1034
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 8
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 4
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 2
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 1
 * pxor    xmm1, xmm0
 * movd    edx, xmm1
 * cmp     rax, 338h
 * jnb     short loc_1800A10A9
 * xor     dl, [rax+rcx]
 * inc     rax
 * cmp     rax, 338h
 * jb      short loc_1800A109B
 * movzx   eax, dl
 * cmp     rax, cs:qword_180187528
 * jz      loc_1800A13B0
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1288]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * lea     rax, unk_1801CFE50
 * mov     [rbp+12C0h+var_1288], rax
 * mov     rdx, r14
 * mov     [rbp+12C0h+lpModuleName], rdx
 * mov     rcx, [rax]; hLibModule
 * test    rcx, rcx
 * jz      short loc_1800A1108
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_1288]
 * mov     rdx, [rbp+12C0h+lpModuleName]
 * add     rax, 18h
 * mov     [rbp+12C0h+var_1288], rax
 * sub     rdx, 1
 * mov     [rbp+12C0h+lpModuleName], rdx
 * jnz     short loc_1800A10EC
 * xor     edx, edx; Val
 * lea     r8d, [rdx+60h]; Size
 * lea     rcx, unk_1801CFE50; void *
 * call    memset_0
 * lea     rax, sub_18015F590
 * mov     cs:off_1801CD000, rax
 * lea     rax, sub_18015F5C0
 * mov     cs:off_1801CD008, rax
 * lea     rax, sub_18015F5F0
 * mov     cs:off_1801CD010, rax
 * lea     rax, sub_18015F620
 * mov     cs:off_1801CD018, rax
 * lea     rax, sub_18015F650
 * mov     cs:off_1801CD020, rax
 * lea     rax, sub_18015F680
 * mov     cs:off_1801CD028, rax
 * lea     rax, sub_18015F6B0
 * mov     cs:off_1801CD030, rax
 * lea     rax, sub_18015F6E0
 * mov     cs:off_1801CD038, rax
 * lea     rax, sub_18004FCC0
 * mov     cs:off_1801CD040, rax
 * lea     rax, sub_18004FCD0
 * mov     cs:off_1801CD048, rax
 * lea     rax, sub_18015F770
 * mov     cs:off_1801CD050, rax
 * lea     rax, sub_18015F800
 * mov     cs:off_1801CD058, rax
 * lea     rax, sub_18015F860
 * mov     cs:off_1801CD060, rax
 * lea     rax, sub_18015F8C0
 * mov     cs:off_1801CD068, rax
 * lea     rax, sub_18015F920
 * mov     cs:off_1801CD070, rax
 * lea     rax, sub_18015FBB0
 * mov     cs:off_1801CD078, rax
 * lea     rax, sub_18004FD40
 * mov     cs:off_1801CD080, rax
 * lea     rax, sub_18015FBE0
 * mov     cs:off_1801CD088, rax
 * lea     rax, sub_18015F890
 * mov     cs:off_1801CD090, rax
 * lea     rax, sub_18015F9E0
 * mov     cs:off_1801CD098, rax
 * lea     rax, sub_18015FA40
 * mov     cs:off_1801CD0A0, rax
 * lea     rax, sub_18015FAA0
 * mov     cs:off_1801CD0A8, rax
 * lea     rax, sub_18015FAD0
 * mov     cs:off_1801CD0B0, rax
 * lea     rax, sub_18004FD10
 * mov     cs:off_1801CD0B8, rax
 * lea     rax, sub_18015FB00
 * mov     cs:off_1801CD0C0, rax
 * lea     rax, sub_18015FC10
 * mov     cs:off_1801CD0C8, rax
 * xor     edx, edx
 * mov     cs:qword_1801CD0D0, rdx
 * lea     rax, sub_18004FCB0
 * mov     cs:off_1801CD0D8, rax
 * lea     rax, sub_18015F710
 * mov     cs:off_1801CD0E0, rax
 * lea     rax, sub_18015F740
 * mov     cs:off_1801CD0E8, rax
 * lea     rax, sub_18015F7A0
 * mov     cs:off_1801CD0F0, rax
 * lea     rax, sub_18015F7D0
 * mov     cs:off_1801CD0F8, rax
 * lea     rax, sub_18015F830
 * mov     cs:off_1801CD100, rax
 * lea     rax, sub_18004FCE0
 * mov     cs:off_1801CD108, rax
 * lea     rax, sub_18015F8F0
 * mov     cs:off_1801CD110, rax
 * lea     rax, sub_18015F950
 * mov     cs:off_1801CD118, rax
 * lea     rax, sub_18015F980
 * mov     cs:off_1801CD120, rax
 * lea     rax, sub_18015F9B0
 * mov     cs:off_1801CD128, rax
 * lea     rax, sub_18015FA10
 * mov     cs:off_1801CD130, rax
 * lea     rax, sub_18015FA70
 * mov     cs:off_1801CD138, rax
 * lea     rax, sub_18004FCF0
 * mov     cs:off_1801CD140, rax
 * lea     rax, sub_18004FD00
 * mov     cs:off_1801CD148, rax
 * lea     rax, sub_18004FD20
 * mov     cs:off_1801CD150, rax
 * lea     rax, sub_18004FD30
 * mov     cs:off_1801CD158, rax
 * lea     rax, sub_18015FB30
 * mov     cs:off_1801CD160, rax
 * lea     rax, sub_18015FC40
 * mov     cs:off_1801CD168, rax
 * jmp     loc_1800A1589
 * mov     [rbp+12C0h+lpModuleName], rcx
 * mov     byte ptr [rcx+337h], 0
 * xor     edx, edx; Val
 * lea     r8d, [rdx+60h]; Size
 * lea     rcx, unk_1801CFE50; void *
 * call    memset_0
 * mov     rax, [rbp+12C0h+lpModuleName]
 * cmp     byte ptr [rax], 0
 * jz      loc_1800A154E
 * mov     rdx, rax; lpModuleName
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * lea     rcx, [rcx+1]
 * cmp     word ptr [rax+rcx*2], 0
 * jnz     short loc_1800A13E4
 * lea     rax, [rax+rcx*2]
 * add     rax, 2
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     eax, dword ptr [rbp+12C0h+var_12E0]
 * lea     rcx, [rax+rax*2]
 * lea     rax, unk_1801CFE50
 * lea     r8, [rax+rcx*8]; phModule
 * mov     [rbp+12C0h+var_12A0], r8
 * xor     ecx, ecx; dwFlags
 * call    cs:__imp_GetModuleHandleExW
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jz      loc_1800A1547
 * xor     r9d, r9d
 * mov     edx, r9d
 * mov     dword ptr [rbp+12C0h+var_1310], edx
 * mov     r8, [rbp+12C0h+var_12A0]
 * mov     rax, [r8]
 * mov     ecx, 5A4Dh
 * cmp     [rax], cx
 * jz      short loc_1800A144B
 * mov     edx, 0C000007Bh
 * mov     dword ptr [rbp+12C0h+var_1310], edx
 * jmp     short loc_1800A14BB
 * movsxd  rcx, dword ptr [rax+3Ch]
 * cmp     ecx, 10000000h
 * jb      short loc_1800A1461
 * mov     edx, 0C000007Bh
 * mov     dword ptr [rbp+12C0h+var_1310], edx
 * jmp     short loc_1800A14BB
 * add     rcx, [r8]
 * cmp     rcx, [r8]
 * jnb     short loc_1800A1473
 * mov     edx, 0C000007Bh
 * mov     dword ptr [rbp+12C0h+var_1310], edx
 * jmp     short loc_1800A14BB
 * cmp     dword ptr [rcx], 4550h
 * jz      short loc_1800A1485
 * mov     edx, 0C000007Bh
 * mov     dword ptr [rbp+12C0h+var_1310], edx
 * jmp     short loc_1800A14BB
 * movzx   eax, word ptr [rcx+18h]
 * mov     r10d, 10Bh
 * sub     ax, r10w
 * mov     r10d, 0FEFFh
 * test    r10w, ax
 * jz      short loc_1800A14A9
 * mov     edx, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_1310], edx
 * jmp     short loc_1800A14BB
 * mov     rax, [rcx+88h]
 * mov     [r8+0Ch], rax
 * mov     eax, [rcx+50h]
 * mov     [r8+8], eax
 * mov     rax, [rbp+12C0h+lpModuleName]
 * mov     ecx, [rax]
 * mov     [rbp+12C0h+var_1340], ecx
 * add     rax, 4
 * mov     dword ptr [rbp+12C0h+var_12F0], r9d
 * test    ecx, ecx
 * jz      short loc_1800A1539
 * mov     r10, rax
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A14DA
 * inc     rax
 * add     rax, rcx
 * mov     [rbp+12C0h+lpModuleName], rax
 * test    edx, edx
 * js      short loc_1800A1529
 * mov     rdx, r10; lpProcName
 * mov     rcx, [r8]; hModule
 * call    cs:__imp_GetProcAddress
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      short loc_1800A154E
 * mov     ecx, dword ptr [rbp+12C0h+ullAddend]
 * lea     rdx, __ImageBase
 * mov     rva off_1801CD000[rdx+rcx*8], rax
 * mov     rax, [rbp+12C0h+lpModuleName]
 * mov     edx, dword ptr [rbp+12C0h+var_1310]
 * mov     r8, [rbp+12C0h+var_12A0]
 * mov     r9d, dword ptr [rbp+12C0h+var_12F0]
 * inc     dword ptr [rbp+12C0h+ullAddend]
 * inc     r9d
 * mov     dword ptr [rbp+12C0h+var_12F0], r9d
 * cmp     r9d, [rbp+12C0h+var_1340]
 * jb      short loc_1800A14D0
 * inc     dword ptr [rbp+12C0h+var_12E0]
 * cmp     byte ptr [rax], 0
 * jnz     loc_1800A13DA
 * jmp     short loc_1800A154E
 * mov     dword ptr [rbp+12C0h+var_1310], 0C000007Ah
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+12C0h+var_1288]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * cmp     dword ptr [rbp+12C0h+var_1310], 0
 * jl      loc_1800A10DA
 * mov     eax, cs:dword_1801CF980
 * xor     edx, edx
 * inc     eax
 * mov     cs:dword_1801CF980, eax
 * mov     eax, edx
 * xchg    eax, cs:dword_1801CFEF8
 * xor     edx, edx; Val
 * lea     r8d, [rdx+70h]; Size
 * lea     rcx, [rbp+12C0h+var_8F0]; void *
 * call    memset_0
 * xorps   xmm0, xmm0
 * movups  [rbp+12C0h+var_820], xmm0
 * mov     eax, edi
 * and     eax, 0Fh
 * mov     [rbp+12C0h+var_1340], eax
 * mov     eax, edi
 * shr     eax, 4
 * and     ax, 0Fh
 * mov     [rbp+12C0h+var_310], ax
 * mov     eax, edi
 * shr     eax, 8
 * and     ax, 0Fh
 * mov     [rbp+12C0h+var_30E], ax
 * shr     edi, 0Ch
 * and     di, 0Fh
 * mov     [rbp+12C0h+var_30C], di
 * mov     r10, 9B61A6A01AD19370h
 * xor     edx, edx
 * xor     ecx, ecx
 * mov     r8d, 403h
 * mov     rax, cs:off_1801CD0F8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_1288], rax
 * mov     dword ptr [rbp+12C0h+ullAddend], 0FFFFFFh
 * test    rax, rax
 * jnz     short loc_1800A164C
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * test    eax, eax
 * jle     short loc_1800A1635
 * movzx   edi, ax
 * or      edi, 80070000h
 * mov     dword ptr [rbp+12C0h+var_1310], edi
 * test    edi, edi
 * js      loc_1800A7498
 * mov     eax, 80004005h
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * jmp     loc_1800A7498
 * xor     edi, edi
 * mov     [rbp+12C0h+var_FD0], rdi
 * mov     [rbp+12C0h+var_FC8], rdi
 * mov     [rbp+12C0h+var_FC0], rdi
 * mov     [rbp+12C0h+var_FB8], rdi
 * mov     [rbp+12C0h+var_FB0], rdi
 * mov     [rbp+12C0h+var_FA8], rdi
 * mov     [rbp+12C0h+var_11FC], edi
 * mov     r10, 0BE1926D37A52C070h
 * lea     r9, [rbp+12C0h+var_11FC]
 * xor     r8d, r8d
 * lea     rdx, [rbp+12C0h+var_1264]
 * lea     ecx, [rdi+8]
 * mov     rax, cs:off_1801CD0A0
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jnz     short loc_1800A16EC
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jle     short loc_1800A16C4
 * movzx   eax, ax
 * or      eax, 80070000h
 * test    eax, eax
 * mov     ecx, 80004005h
 * cmovns  eax, ecx
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * lea     rcx, [rbp+12C0h+var_FA8]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * lea     rcx, [rbp+12C0h+var_FB0]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * jmp     loc_1800A66E4
 * mov     ecx, [rbp+12C0h+var_11FC]
 * add     rcx, rcx; unsigned __int64
 * call    ??2@YAPEAX_K@Z; operator new(unsigned __int64)
 * mov     rdi, rax
 * mov     [rbp+12C0h+lpModuleName], rax
 * lea     rcx, [rbp+12C0h+var_FB0]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * test    rdi, rdi
 * jnz     short loc_1800A1754
 * xor     eax, eax
 * mov     [rbp+12C0h+var_FB0], rax
 * jmp     short loc_1800A1726
 * xor     eax, eax
 * mov     [rbp+12C0h+var_FA8], rax
 * lea     rcx, [rbp+12C0h+var_FA8]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * lea     rcx, [rbp+12C0h+var_FB0]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * jmp     short loc_1800A1747
 * mov     [rbp+12C0h+var_FB8], rax
 * mov     eax, 8007000Eh
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * jmp     loc_1800A66E7
 * mov     [rbp+12C0h+var_FB0], rdi
 * mov     ecx, [rbp+12C0h+var_1264]
 * inc     ecx
 * shl     rcx, 2; unsigned __int64
 * call    ??2@YAPEAX_K@Z; operator new(unsigned __int64)
 * mov     rdi, rax
 * mov     [rbp+12C0h+var_12A0], rax
 * lea     rcx, [rbp+12C0h+var_FA8]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * test    rdi, rdi
 * jz      short loc_1800A171D
 * mov     [rbp+12C0h+var_FA8], rdi
 * mov     r10, 0BE1926D37A52C070h
 * lea     r9, [rbp+12C0h+var_11FC]
 * mov     r8, [rbp+12C0h+lpModuleName]
 * lea     rdx, [rbp+12C0h+var_1264]
 * mov     ecx, 8
 * mov     rax, cs:off_1801CD0A0
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jnz     short loc_1800A17D0
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jle     loc_1800A16C4
 * jmp     loc_1800A16BA
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * cmp     [rbp+12C0h+var_1264], eax
 * jbe     short loc_1800A183D
 * mov     rbx, rdi
 * mov     rax, [rbp+12C0h+lpModuleName]
 * mov     esi, dword ptr [rbp+12C0h+var_1310]
 * mov     r10, 0EADD062354D83270h
 * xor     edx, edx
 * mov     rcx, rax
 * mov     rax, cs:off_1801CD0B0
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbx], eax
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * mov     rax, [rbp+12C0h+lpModuleName]
 * lea     rcx, [rcx+1]
 * cmp     word ptr [rax+rcx*2], 0
 * jnz     short loc_1800A180D
 * lea     rax, [rax+rcx*2]
 * add     rax, 2
 * mov     [rbp+12C0h+lpModuleName], rax
 * add     rbx, 4
 * inc     esi
 * cmp     esi, [rbp+12C0h+var_1264]
 * jb      short loc_1800A17E4
 * mov     [rbp+12C0h+var_12A0], rbx
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     rax, [rbp+12C0h+var_12A0]
 * mov     dword ptr [rax], 409h
 * xor     eax, eax
 * mov     [rbp+12C0h+var_FA8], rax
 * mov     [rbp+12C0h+var_FD0], rdi
 * mov     eax, [rbp+12C0h+var_1264]
 * inc     eax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * lea     rcx, [rbp+12C0h+var_FA8]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * lea     rcx, [rbp+12C0h+var_FB0]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * xor     r11d, r11d
 * mov     eax, r11d
 * mov     dword ptr [rbp+12C0h+var_12E0], eax
 * mov     r10d, r11d
 * lea     r8, dword_1801A4130
 * mov     ecx, dword ptr [rbp+12C0h+var_1310]
 * test    ecx, ecx
 * jz      short loc_1800A18DB
 * mov     r9d, r11d
 * mov     edx, r11d
 * test    rdi, rdi
 * jz      short loc_1800A189F
 * mov     r11, rdi
 * mov     eax, [r8]
 * cmp     [r11+r9], eax
 * jz      short loc_1800A18CE
 * inc     edx
 * add     r8, 4
 * cmp     edx, 26h ; '&'
 * mov     r11d, 0
 * jb      short loc_1800A1897
 * inc     r10d
 * add     r9, 4
 * cmp     r10d, ecx
 * jnb     short loc_1800A18D8
 * lea     r8, dword_1801A4130
 * jmp     short loc_1800A1894
 * mov     eax, edx
 * mov     dword ptr [rbp+12C0h+var_12E0], edx
 * xor     r11d, r11d
 * jmp     short loc_1800A18DB
 * mov     eax, r11d
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_12F0], r11d
 * mov     r10, 0F3552E1936D87370h
 * xor     r9d, r9d
 * lea     r8d, [r9+55h]
 * lea     rdx, [rbp+12C0h+var_300]
 * lea     rax, dword_1801A4130
 * mov     ecx, [rax+rdi*4]
 * mov     rax, cs:off_1801CD0A8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_1800A1956
 * mov     r10, 0E375262D7CD44270h
 * mov     r9d, 10h
 * lea     r8, [rbp+12C0h+var_800]
 * lea     edx, [r9+48h]
 * lea     rcx, [rbp+12C0h+var_300]
 * mov     rax, cs:off_1801CD090
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jle     short loc_1800A1956
 * mov     eax, [rbp+12C0h+var_7F4]
 * shr     eax, 1Bh
 * and     eax, 1
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * lea     rcx, aSegoeUiLight; "Segoe UI Light"
 * mov     [rbp+12C0h+var_3B0], rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_1800A196B
 * lea     rcx, [rcx+rax*2]
 * add     rcx, 2
 * mov     [rbp+12C0h+var_3A8], rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_1800A198C
 * lea     rcx, [rcx+rax*2]
 * add     rcx, 2
 * mov     [rbp+12C0h+var_3A0], rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_1800A19AD
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     [rbp+12C0h+var_398], rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_1800A19CC
 * inc     rax
 * lea     rcx, [rdx+rax*2]
 * mov     [rbp+12C0h+var_390], rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_1800A19EB
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     [rbp+12C0h+var_388], rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_1800A1A0A
 * inc     rax
 * lea     rcx, [rdx+rax*2]
 * mov     [rbp+12C0h+var_380], rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_1800A1A29
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     [rbp+12C0h+var_378], rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_1800A1A48
 * inc     rax
 * lea     rcx, [rdx+rax*2]
 * mov     [rbp+12C0h+var_370], rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_1800A1A67
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     [rbp+12C0h+var_368], rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_1800A1A86
 * inc     rax
 * lea     rcx, [rdx+rax*2]
 * mov     [rbp+12C0h+var_360], rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_1800A1AA5
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     [rbp+12C0h+var_358], rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_1800A1AC4
 * inc     rax
 * lea     rcx, [rdx+rax*2]
 * mov     [rbp+12C0h+var_350], rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_1800A1AE3
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     [rbp+12C0h+var_348], rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_1800A1B02
 * inc     rax
 * lea     rcx, [rdx+rax*2]
 * mov     [rbp+12C0h+var_340], rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_1800A1B21
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     [rbp+12C0h+var_338], rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_1800A1B40
 * inc     rax
 * lea     rcx, [rdx+rax*2]
 * mov     [rbp+12C0h+var_330], rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_1800A1B5F
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     [rbp+12C0h+var_328], rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_1800A1B7E
 * add     rdx, 2
 * lea     rax, [rdx+rax*2]
 * mov     [rbp+12C0h+var_320], rax
 * lea     rcx, [rdi+rdi*2]
 * lea     rdx, __ImageBase
 * movzx   eax, byte ptr [rcx+rdx+188940h]
 * mov     rax, [rbp+rax*8+12C0h+var_3B0]
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     [rbp+12C0h+lpModuleName], rax
 * movzx   eax, byte ptr [rcx+rdx+188941h]
 * mov     r8, [rbp+rax*8+12C0h+var_3B0]
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     [rbp+12C0h+var_12A0], r8
 * movzx   eax, byte ptr [rcx+rdx+188942h]
 * mov     rax, [rbp+rax*8+12C0h+var_3B0]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     ecx, 1C90h; unsigned __int64
 * call    ??2@YAPEAX_K@Z; operator new(unsigned __int64)
 * mov     r10, rax
 * mov     [rbp+12C0h+var_12B0], rax
 * test    rax, rax
 * jnz     short loc_1800A1C0F
 * mov     eax, 8007000Eh
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * jmp     loc_1800A66E7
 * xor     eax, eax
 * mov     r12d, eax
 * mov     dword ptr [rbp+12C0h+var_1310], 0FFFFFFFFh
 * mov     esi, eax
 * mov     r11d, eax
 * lea     rbx, [r10+7]
 * lea     r15, unk_1801A2492
 * mov     r13d, 392h
 * mov     r10d, dword ptr [rbp+12C0h+var_1310]
 * movzx   r9d, byte ptr [r15-2]
 * shl     r9d, 8
 * movzx   eax, byte ptr [r15-1]
 * or      r9d, eax
 * shl     r9d, 8
 * movzx   eax, byte ptr [r15]
 * or      r9d, eax
 * shl     r9d, 8
 * movzx   eax, byte ptr [r15+1]
 * or      r9d, eax
 * movzx   r8d, byte ptr [r15+2]
 * shl     r8d, 8
 * movzx   eax, byte ptr [r15+3]
 * or      r8d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [r15+4]
 * or      r8d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [r15+5]
 * or      r8d, eax
 * xor     r11d, r9d
 * lea     r15, [r15+8]
 * mov     edi, r8d
 * xor     edi, esi
 * xor     edi, r11d
 * xor     edi, 0AC987321h
 * lea     eax, [rdi+54969FA2h]
 * rol     eax, 5
 * mov     ecx, edi
 * rol     ecx, 0Ah
 * imul    eax, 137Fh
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     ecx, [r11+7F1137Fh]
 * ror     ecx, 9
 * mov     eax, r11d
 * rol     eax, 2
 * imul    ecx, 0AB69h
 * sub     ecx, eax
 * xor     edi, ecx
 * mov     eax, edi
 * shr     eax, 0Dh
 * imul    ecx, edi, 605Eh
 * sub     ecx, eax
 * sub     ecx, 756C8A2h
 * xor     r11d, ecx
 * mov     ecx, r11d
 * xor     ecx, 0AB69h
 * rol     ecx, 6
 * mov     eax, r11d
 * rol     eax, 2
 * imul    ecx, 7F1h
 * sub     ecx, eax
 * xor     edi, ecx
 * mov     eax, edi
 * xor     eax, 0AB69605Eh
 * mov     ecx, 7F1137Fh
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     edx, r11d
 * ror     edx, 6
 * mov     eax, r11d
 * xor     eax, 137Fh
 * imul    ecx, eax, 0AB69h
 * xor     edx, ecx
 * xor     edi, edx
 * lea     eax, [rdi+7F1137Fh]
 * ror     eax, 0Fh
 * mov     ecx, edi
 * rol     ecx, 2
 * imul    eax, 605Eh
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     ecx, [r11+54969FA2h]
 * ror     ecx, 0Eh
 * mov     eax, r11d
 * rol     eax, 8
 * imul    ecx, 7F1h
 * sub     ecx, eax
 * xor     edi, ecx
 * mov     eax, edi
 * xor     eax, 0AB69605Eh
 * ror     eax, 0Ch
 * mov     ecx, edi
 * ror     ecx, 0Ah
 * imul    eax, 137Fh
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * xor     eax, 7F1h
 * imul    ecx, eax, 0AB69h
 * mov     eax, r11d
 * shr     eax, 0Ah
 * xor     ecx, eax
 * xor     ecx, edi
 * mov     eax, ecx
 * not     eax
 * ror     eax, 5
 * add     eax, 605Eh
 * imul    eax, 7F1h
 * xor     r11d, eax
 * lea     esi, [r11-7F1h]
 * xor     esi, ecx
 * xor     esi, 0AB69605Eh
 * mov     eax, esi
 * xor     eax, 7F1h
 * rol     eax, 2
 * imul    ecx, eax, 137Fh
 * mov     eax, esi
 * shr     eax, 2
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     eax, [r11-7F1137Fh]
 * ror     eax, 6
 * mov     ecx, r11d
 * rol     ecx, 7
 * imul    eax, 0AB69h
 * add     ecx, eax
 * xor     esi, ecx
 * mov     edx, esi
 * ror     edx, 9
 * mov     eax, esi
 * xor     eax, 137Fh
 * imul    ecx, eax, 605Eh
 * add     edx, ecx
 * xor     r11d, edx
 * mov     eax, r11d
 * xor     eax, 0AB69h
 * rol     eax, 5
 * mov     ecx, r11d
 * rol     ecx, 7
 * imul    eax, 7F1h
 * add     ecx, eax
 * xor     esi, ecx
 * xor     r11d, esi
 * xor     r11d, 0AC987321h
 * mov     eax, r11d
 * ror     eax, 3
 * imul    ecx, eax, 137Fh
 * sub     ecx, 0D0DD417h
 * xor     esi, ecx
 * lea     ecx, [rsi-7F1137Fh]
 * ror     ecx, 1
 * mov     eax, esi
 * ror     eax, 6
 * imul    ecx, 605Eh
 * sub     ecx, eax
 * xor     r11d, ecx
 * lea     eax, [r11-54969FA2h]
 * rol     eax, 3
 * mov     ecx, r11d
 * rol     ecx, 0Eh
 * imul    eax, 7F1h
 * add     ecx, eax
 * xor     esi, ecx
 * lea     ecx, [rsi-54969FA2h]
 * rol     ecx, 0Fh
 * mov     eax, esi
 * ror     eax, 0Eh
 * imul    ecx, 137Fh
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * xor     eax, 605Eh
 * imul    ecx, eax, 0AB69h
 * mov     eax, r11d
 * shr     eax, 3
 * xor     ecx, eax
 * xor     esi, ecx
 * mov     eax, esi
 * xor     eax, 7F1137Fh
 * rol     eax, 4
 * mov     ecx, esi
 * rol     ecx, 2
 * imul    eax, 605Eh
 * xor     ecx, eax
 * xor     ecx, r12d
 * xor     r11d, ecx
 * xor     esi, r10d
 * mov     [rbx-4], r11b
 * ror     r11d, 8
 * mov     [rbx], sil
 * ror     esi, 8
 * mov     [rbx-5], r11b
 * ror     r11d, 8
 * mov     [rbx-1], sil
 * ror     esi, 8
 * mov     [rbx-6], r11b
 * ror     r11d, 8
 * mov     [rbx-2], sil
 * ror     esi, 8
 * mov     [rbx-7], r11b
 * mov     [rbx-3], sil
 * ror     r11d, 8
 * ror     esi, 8
 * mov     r12d, r9d
 * mov     r10d, r8d
 * lea     rbx, [rbx+8]
 * sub     r13, 1
 * jnz     loc_1800A1C35
 * xor     edi, edi
 * mov     eax, edi
 * xorps   xmm1, xmm1
 * xorps   xmm2, xmm2
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r15d, [rbp+12C0h+var_11F4]
 * mov     r12, qword ptr [rbp+12C0h+var_1178]
 * mov     r13, qword ptr [rbp+12C0h+var_1180]
 * mov     r10, [rbp+12C0h+var_12B0]
 * movdqu  xmm0, xmmword ptr [rax+r10]
 * pxor    xmm1, xmm0
 * movdqu  xmm0, xmmword ptr [rax+r10+10h]
 * pxor    xmm0, xmm2
 * movdqa  xmm2, xmm0
 * add     rax, 20h ; ' '
 * cmp     rax, 1C80h
 * jb      short loc_1800A1F35
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 8
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 4
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 2
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 1
 * pxor    xmm1, xmm0
 * movd    ecx, xmm1
 * cmp     rax, 1C90h
 * jnb     short loc_1800A1FAD
 * xor     cl, [rax+r10]
 * inc     rax
 * cmp     rax, 1C90h
 * jb      short loc_1800A1F9E
 * movzx   eax, cl
 * cmp     rax, cs:qword_1801A4120
 * jz      short loc_1800A1FE7
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_12B0]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     eax, 0C004D501h
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * jmp     loc_1800A66E7
 * mov     [rbp+12C0h+var_FC8], r10
 * mov     ecx, 1C90h
 * mov     [rbp+12C0h+var_FC0], rcx
 * mov     eax, edi
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * test    r10, r10
 * jnz     short loc_1800A2009
 * mov     r10, rdi
 * jmp     short loc_1800A2013
 * mov     [rbp+12C0h+var_FC0], rcx
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * lea     rdi, [rbp+12C0h+var_420]
 * mov     r8d, 6
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * test    edx, edx
 * jnz     loc_1800A23B5
 * mov     [rdi], r10
 * lea     rax, [rax+1]
 * cmp     byte ptr [r10+rax], 0
 * jnz     short loc_1800A2035
 * lea     rcx, [rax+1]
 * add     rcx, r10
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A204E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2066
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A207E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2096
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A20AE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A20C6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A20DE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A20F6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A210E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2126
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A213E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2156
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A216E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2186
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A219E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A21B6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A21CE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A21E6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A21FE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2216
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A222E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2246
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A225E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2276
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A228E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A22A6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A22BE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A22D6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A22EE
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A2307
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 1Fh
 * jnz     loc_1800A269F
 * mov     [rdi], rax
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A2329
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2340
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2358
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2370
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2388
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A239E
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rax
 * cmp     byte ptr [r10+rax], 0
 * jnz     short loc_1800A23B5
 * inc     rax
 * add     rax, r10
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 1
 * jnz     loc_1800A273E
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A23D8
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A23EF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2407
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A241F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2437
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A244F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2467
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A247F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2497
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A24AF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A24C7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A24DF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A24F7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A250F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2527
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A253F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2557
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A256F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2587
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A259F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A25B7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A25CF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A25E7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A25FF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2617
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A262F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2647
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A265F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2677
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A268D
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A26A6
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 20h ; ' '
 * jnz     loc_1800A2A28
 * mov     [rdi], rax
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A26C8
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A26DF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A26F7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A270F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2727
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A273E
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 2
 * jnz     loc_1800A2AAD
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2760
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2778
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2790
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A27A8
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A27C0
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A27D8
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A27F0
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2808
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2820
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2838
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2850
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2868
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2880
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2898
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A28B0
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A28C8
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A28E0
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A28F8
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2910
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2928
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2940
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2958
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2970
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2988
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A29A0
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A29B8
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A29D0
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A29E8
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2A00
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2A16
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A2A2F
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 21h ; '!'
 * jnz     loc_1800A2D96
 * mov     [rdi], rax
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A2A51
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2A68
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2A80
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2A96
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2AAD
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 3
 * jnz     loc_1800A2E05
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A2ACF
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2AE6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2AFE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2B16
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2B2E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2B46
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2B5E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2B76
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2B8E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2BA6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2BBE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2BD6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2BEE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2C06
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2C1E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2C36
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2C4E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2C66
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2C7E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2C96
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2CAE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2CC6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2CDE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2CF6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2D0E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2D26
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2D3E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2D56
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2D6E
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2D84
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A2D9D
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 22h ; '"'
 * jnz     loc_1800A30EF
 * mov     [rdi], rax
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A2DBF
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2DD6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2DEE
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A2E05
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 4
 * jnz     loc_1800A3146
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2E27
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2E3F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2E57
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2E6F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2E87
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2E9F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2EB7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2ECF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2EE7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2EFF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2F17
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2F2F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2F47
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2F5F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2F77
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2F8F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2FA7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2FBF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A2FD7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A2FEF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3007
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A301F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3037
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A304F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3067
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A307F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3097
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A30AF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A30C7
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A30DD
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A30F6
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 23h ; '#'
 * jnz     loc_1800A342F
 * mov     [rdi], rax
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A3118
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A312F
 * inc     rax
 * add     rax, rdx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3146
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 5
 * jnz     loc_1800A346C
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A3168
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A317F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3197
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A31AF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A31C7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A31DF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A31F7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A320F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3227
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A323F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3257
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A326F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3287
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A329F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A32B7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A32CF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A32E7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A32FF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3317
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A332F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3347
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A335F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3377
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A338F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A33A7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A33BF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A33D7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A33EF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3407
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A341D
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A3436
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 24h ; '$'
 * jnz     loc_1800A3756
 * mov     [rdi], rax
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A3458
 * inc     rax
 * add     rax, rcx
 * jmp     loc_1800A3774
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A346C
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 6
 * jnz     loc_1800A3826
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A348E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A34A6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A34BE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A34D6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A34EE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3506
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A351E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3536
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A354E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3566
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A357E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3596
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A35AE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A35C6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A35DE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A35F6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A360E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3626
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A363E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3656
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A366E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3686
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A369E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A36B6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A36CE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A36E6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A36FE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3716
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A372E
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3744
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A375D
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 25h ; '%'
 * jnz     short loc_1800A3774
 * mov     [rdi], rax
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * lea     rcx, [rcx+1]
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A377B
 * lea     r10, [rcx+1]
 * add     r10, rax
 * add     rdi, 8
 * sub     r8, 1
 * jnz     loc_1800A2023
 * lea     ecx, [r8+18h]; unsigned __int64
 * call    ??2@YAPEAX_K@Z; operator new(unsigned __int64)
 * mov     rdi, rax
 * mov     [rbp+12C0h+var_12B0], rax
 * lea     rcx, [rbp+12C0h+var_FB8]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_1800A1740
 * mov     [rbp+12C0h+var_FB8], rdi
 * xorps   xmm0, xmm0
 * movups  xmmword ptr [rdi], xmm0
 * mov     [rdi+10h], rax
 * mov     r8d, eax
 * mov     dword ptr [rbp+12C0h+var_12E0], eax
 * mov     rdx, rdi
 * mov     [rbp+12C0h+var_1138], rdx
 * lea     rcx, [rbp+12C0h+var_310]
 * mov     [rbp+12C0h+lpMem], rcx
 * mov     r11, [rbp+12C0h+var_FC0]
 * mov     [rbp+12C0h+var_FC0], r11
 * xor     r11d, r11d
 * mov     eax, r11d
 * movzx   r9d, word ptr [rcx]
 * lea     rcx, unk_1801A41C8
 * cmp     r9w, [rcx]
 * jz      loc_1800A64B9
 * inc     eax
 * add     rcx, 2
 * cmp     eax, 6
 * jb      short loc_1800A380C
 * jmp     loc_1800A6584
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3826
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 7
 * jnz     loc_1800A3B14
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A3848
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A385F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3877
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A388F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A38A7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A38BF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A38D7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A38EF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3907
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A391F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3937
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A394F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3967
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A397F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3997
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A39AF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A39C7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A39DF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A39F7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3A0F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3A27
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3A3F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3A57
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3A6F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3A87
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3A9F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3AB7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3ACF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3AE7
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3AFD
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A3B14
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 8
 * jnz     loc_1800A3DED
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3B36
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3B4E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3B66
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3B7E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3B96
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3BAE
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3BC6
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3BDE
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3BF6
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3C0E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3C26
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3C3E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3C56
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3C6E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3C86
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3C9E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3CB6
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3CCE
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3CE6
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3CFE
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3D16
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3D2E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3D46
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3D5E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3D76
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3D8E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3DA6
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3DBE
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3DD6
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3DED
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 9
 * jnz     loc_1800A40AB
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A3E0F
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3E26
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3E3E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3E56
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3E6E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3E86
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3E9E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3EB6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3ECE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3EE6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3EFE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3F16
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3F2E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3F46
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3F5E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3F76
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3F8E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3FA6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3FBE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A3FD6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A3FEE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4006
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A401E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4036
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A404E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4066
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A407E
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4094
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A40AB
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 0Ah
 * jnz     loc_1800A4354
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A40CD
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A40E5
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A40FD
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4115
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A412D
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4145
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A415D
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4175
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A418D
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A41A5
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A41BD
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A41D5
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A41ED
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4205
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A421D
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4235
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A424D
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4265
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A427D
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4295
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A42AD
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A42C5
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A42DD
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A42F5
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A430D
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4325
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A433D
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4354
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 0Bh
 * jnz     loc_1800A45E2
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A4376
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A438D
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A43A5
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A43BD
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A43D5
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A43ED
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4405
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A441D
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4435
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A444D
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4465
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A447D
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4495
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A44AD
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A44C5
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A44DD
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A44F5
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A450D
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4525
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A453D
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4555
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A456D
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4585
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A459D
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A45B5
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A45CB
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A45E2
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 0Ch
 * jnz     loc_1800A485B
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4604
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A461C
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4634
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A464C
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4664
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A467C
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4694
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A46AC
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A46C4
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A46DC
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A46F4
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A470C
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4724
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A473C
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4754
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A476C
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4784
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A479C
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A47B4
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A47CC
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A47E4
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A47FC
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4814
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A482C
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4844
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A485B
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 0Dh
 * jnz     loc_1800A4AB9
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A487D
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4894
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A48AC
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A48C4
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A48DC
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A48F4
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A490C
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4924
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A493C
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4954
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A496C
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4984
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A499C
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A49B4
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A49CC
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A49E4
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A49FC
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4A14
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4A2C
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4A44
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4A5C
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4A74
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4A8C
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4AA2
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A4AB9
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 0Eh
 * jnz     loc_1800A4D02
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4ADB
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4AF3
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4B0B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4B23
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4B3B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4B53
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4B6B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4B83
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4B9B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4BB3
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4BCB
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4BE3
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4BFB
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4C13
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4C2B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4C43
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4C5B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4C73
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4C8B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4CA3
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4CBB
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4CD3
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4CEB
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4D02
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 0Fh
 * jnz     loc_1800A4F30
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A4D24
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4D3B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4D53
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4D6B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4D83
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4D9B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4DB3
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4DCB
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4DE3
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4DFB
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4E13
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4E2B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4E43
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4E5B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4E73
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4E8B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4EA3
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4EBB
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4ED3
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4EEB
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4F03
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4F19
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A4F30
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 10h
 * jnz     loc_1800A5149
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4F52
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4F6A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4F82
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4F9A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4FB2
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4FCA
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A4FE2
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A4FFA
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5012
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A502A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5042
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A505A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5072
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A508A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A50A2
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A50BA
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A50D2
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A50EA
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5102
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A511A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5132
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5149
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 11h
 * jnz     loc_1800A5347
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A516B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5182
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A519A
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A51B2
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A51CA
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A51E2
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A51FA
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5212
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A522A
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5242
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A525A
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5272
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A528A
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A52A2
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A52BA
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A52D2
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A52EA
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5302
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A531A
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5330
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A5347
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 12h
 * jnz     loc_1800A5530
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5369
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5381
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5399
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A53B1
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A53C9
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A53E1
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A53F9
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5411
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5429
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5441
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5459
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5471
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5489
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A54A1
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A54B9
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A54D1
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A54E9
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5501
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5519
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5530
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 13h
 * jnz     loc_1800A56FE
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A5552
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5569
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5581
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5599
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A55B1
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A55C9
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A55E1
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A55F9
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5611
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5629
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5641
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5659
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5671
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5689
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A56A1
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A56B9
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A56D1
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A56E7
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A56FE
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 14h
 * jnz     loc_1800A58B7
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5720
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5738
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5750
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5768
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5780
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5798
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A57B0
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A57C8
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A57E0
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A57F8
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5810
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5828
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5840
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5858
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5870
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5888
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A58A0
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A58B7
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 15h
 * jnz     loc_1800A5A55
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A58D9
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A58F0
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5908
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5920
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5938
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5950
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5968
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5980
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5998
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A59B0
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A59C8
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A59E0
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A59F8
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5A10
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5A28
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5A3E
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A5A55
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 16h
 * jnz     loc_1800A5BDE
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5A77
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5A8F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5AA7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5ABF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5AD7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5AEF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5B07
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5B1F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5B37
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5B4F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5B67
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5B7F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5B97
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5BAF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5BC7
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5BDE
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 17h
 * jnz     loc_1800A5D4C
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A5C00
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5C17
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5C2F
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5C47
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5C5F
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5C77
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5C8F
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5CA7
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5CBF
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5CD7
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5CEF
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5D07
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5D1F
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5D35
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A5D4C
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 18h
 * jnz     loc_1800A5EA5
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5D6E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5D86
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5D9E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5DB6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5DCE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5DE6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5DFE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5E16
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5E2E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5E46
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5E5E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5E76
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5E8E
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5EA5
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 19h
 * jnz     loc_1800A5FE3
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A5EC7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5EDE
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5EF6
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5F0E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5F26
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5F3E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5F56
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5F6E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5F86
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A5F9E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5FB6
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A5FCC
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A5FE3
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 1Ah
 * jnz     loc_1800A610C
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A6005
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A601D
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A6035
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A604D
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A6065
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A607D
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A6095
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A60AD
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A60C5
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A60DD
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A60F5
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A610C
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 1Bh
 * jnz     loc_1800A621A
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A612E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A6145
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A615D
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A6175
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A618D
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A61A5
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A61BD
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A61D5
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A61ED
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A6203
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A621A
 * inc     rcx
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 1Ch
 * jnz     loc_1800A6313
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A623C
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A6254
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A626C
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A6284
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A629C
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A62B4
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A62CC
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A62E4
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A62FC
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A6313
 * inc     rax
 * add     rax, rcx
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * cmp     edx, 1Dh
 * jnz     loc_1800A63F1
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A6335
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A634C
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A6364
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A637C
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A6394
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A63AC
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A63C4
 * inc     rax
 * add     rcx, rax
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A63DA
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A63F1
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 1Eh
 * jnz     loc_1800A2300
 * mov     [rdi], rax
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A6413
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A642A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A6442
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A645A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A6472
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1800A648A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1800A64A2
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_12E0]
 * jmp     loc_1800A3774
 * mov     rax, [rbp+rax*8+12C0h+var_420]
 * mov     qword ptr [rbp+12C0h+var_1318], rax
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * lea     rcx, [rcx+1]
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1800A64CC
 * lea     r9d, [rcx+1]
 * mov     r10, 8F85170D18D27270h
 * mov     dword ptr [rsp+13C0h+var_1398], r11d
 * mov     qword ptr [rsp+13C0h+var_13A0], r11
 * mov     r8, rax
 * xor     edx, edx
 * mov     ecx, 0FDE9h
 * mov     rax, cs:off_1801CD0C0
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     dword ptr [rbp+12C0h+psz], eax
 * test    eax, eax
 * jz      loc_1800A65F8
 * movsxd  rcx, eax
 * add     rcx, rcx; unsigned __int64
 * call    ??2@YAPEAX_K@Z; operator new(unsigned __int64)
 * mov     rcx, [rbp+12C0h+var_1138]
 * mov     [rcx], rax
 * test    rax, rax
 * jz      loc_1800A65F1
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * mov     r8, qword ptr [rbp+12C0h+var_1318]
 * lea     rcx, [rcx+1]
 * cmp     byte ptr [r8+rcx], 0
 * jnz     short loc_1800A6539
 * lea     r9d, [rcx+1]
 * mov     r10, 8F85170D18D27270h
 * mov     edx, dword ptr [rbp+12C0h+psz]
 * mov     dword ptr [rsp+13C0h+var_1398], edx
 * mov     qword ptr [rsp+13C0h+var_13A0], rax
 * xor     edx, edx
 * mov     ecx, 0FDE9h
 * mov     rax, cs:off_1801CD0C0
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_1800A65C8
 * mov     rdx, [rbp+12C0h+var_1138]
 * mov     r8d, dword ptr [rbp+12C0h+var_12E0]
 * xor     r11d, r11d
 * inc     r8d
 * mov     dword ptr [rbp+12C0h+var_12E0], r8d
 * mov     rcx, [rbp+12C0h+lpMem]
 * add     rcx, 2
 * mov     [rbp+12C0h+lpMem], rcx
 * add     rdx, 8
 * mov     [rbp+12C0h+var_1138], rdx
 * cmp     r8d, 3
 * jb      loc_1800A37FE
 * mov     [rbp+12C0h+var_FB8], r11
 * mov     [rbp+12C0h+var_FE0], rdi
 * mov     eax, dword ptr [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_8F0], eax
 * jmp     loc_1800A66E4
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * test    eax, eax
 * jle     short loc_1800A65E8
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * test    eax, eax
 * js      short loc_1800A661D
 * mov     eax, 80004005h
 * jmp     short loc_1800A661A
 * mov     eax, 8007000Eh
 * jmp     short loc_1800A661A
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jle     short loc_1800A6612
 * movzx   eax, ax
 * or      eax, 80070000h
 * test    eax, eax
 * mov     ecx, 80004005h
 * cmovns  eax, ecx
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * mov     rcx, [rbp+12C0h+var_FC0]
 * mov     [rbp+12C0h+var_FC0], rcx
 * mov     r8, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_1280], r8
 * mov     r11, [rbp+12C0h+var_12A0]
 * mov     r10, r11
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     rdx, [rbp+12C0h+lpModuleName]
 * mov     r9, rdx
 * mov     [rsp+13C0h+dwBytes], rdx
 * test    rdi, rdi
 * jz      loc_1800A66FB
 * mov     ecx, 3
 * mov     [rbp+12C0h+lpModuleName], rcx
 * mov     [rbp+12C0h+var_1280], r8
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rsp+13C0h+dwBytes], rdx
 * mov     rdx, [rbp+12C0h+var_FC0]
 * mov     [rbp+12C0h+var_FC0], rdx
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * mov     rax, [rdi]
 * test    rax, rax
 * jz      short loc_1800A66D2
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * lea     rcx, [rcx+1]
 * cmp     word ptr [rax+rcx*2], 0
 * jnz     short loc_1800A6689
 * lea     rcx, ds:2[rcx*2]
 * mov     rdi, rax
 * xor     eax, eax
 * rep stosb
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     rdi, [rax]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rdi, [rbp+12C0h+var_12B0]
 * mov     rcx, [rbp+12C0h+lpModuleName]
 * add     rdi, 8
 * mov     [rbp+12C0h+var_12B0], rdi
 * sub     rcx, 1
 * mov     [rbp+12C0h+lpModuleName], rcx
 * jnz     short loc_1800A667A
 * mov     eax, dword ptr [rbp+12C0h+var_1310]
 * mov     rcx, [rbp+12C0h+var_FC0]
 * mov     r10, [rbp+12C0h+var_12A8]
 * mov     r9, [rsp+13C0h+dwBytes]
 * mov     r8, [rbp+12C0h+var_1280]
 * mov     edx, eax
 * mov     rdi, [rbp+12C0h+var_FC8]
 * test    rdi, rdi
 * jnz     short loc_1800A6763
 * mov     [rbp+12C0h+var_1280], r8
 * mov     [rbp+12C0h+var_12A8], r10
 * mov     [rsp+13C0h+dwBytes], r9
 * mov     edi, dword ptr [rbp+12C0h+var_1310]
 * lea     rcx, [rbp+12C0h+var_FB8]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * lea     rcx, [rbp+12C0h+var_FC8]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * lea     rcx, [rbp+12C0h+var_FD0]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * test    edi, edi
 * js      loc_1800A747B
 * xor     r8d, r8d
 * mov     rcx, [rbp+12C0h+var_1280]
 * mov     rdx, [rsp+13C0h+dwBytes]
 * mov     rdi, [rbp+12C0h+var_12A8]
 * cmp     [rbp+12C0h+var_FE0], r8
 * jnz     short loc_1800A6783
 * mov     eax, r8d
 * jmp     short loc_1800A6797
 * mov     dword ptr [rbp+12C0h+var_1310], edx
 * test    rdi, rdi
 * jz      short loc_1800A6716
 * xor     eax, eax
 * rep stosb
 * mov     [rbp+12C0h+var_1280], r8
 * mov     [rbp+12C0h+var_12A8], r10
 * mov     [rsp+13C0h+dwBytes], r9
 * mov     edi, edx
 * mov     dword ptr [rbp+12C0h+var_1310], edx
 * jmp     short loc_1800A6719
 * mov     rax, [rbp+12C0h+var_FE0]
 * mov     [rbp+12C0h+var_1280], rcx
 * mov     [rbp+12C0h+var_12A8], rdi
 * mov     [rsp+13C0h+dwBytes], rdx
 * mov     rax, [rax]
 * mov     [rbp+12C0h+var_8E8], rax
 * cmp     [rbp+12C0h+var_FE0], 0
 * jnz     short loc_1800A67B0
 * mov     rax, r8
 * jmp     short loc_1800A67C4
 * mov     rax, [rbp+12C0h+var_FE0]
 * mov     [rbp+12C0h+var_1280], rcx
 * mov     [rbp+12C0h+var_12A8], rdi
 * mov     [rsp+13C0h+dwBytes], rdx
 * mov     rax, [rax+8]
 * mov     [rbp+12C0h+var_8E0], rax
 * jnz     short loc_1800A67D6
 * mov     rax, r8
 * jmp     short loc_1800A67EA
 * mov     rax, [rbp+12C0h+var_FE0]
 * mov     [rbp+12C0h+var_1280], rcx
 * mov     [rbp+12C0h+var_12A8], rdi
 * mov     [rsp+13C0h+dwBytes], rdx
 * mov     rax, [rax+10h]
 * mov     [rbp+12C0h+var_8D8], rax
 * xorps   xmm0, xmm0
 * movups  [rbp+12C0h+var_DF8], xmm0
 * mov     dword ptr [rbp+12C0h+var_DF8], 10h
 * mov     r10, 0ADB51E5154D11B70h
 * xor     r9d, r9d
 * lea     r8, [rbp+12C0h+var_DF8]
 * xor     edx, edx
 * lea     ecx, [rdx+42h]
 * mov     rax, cs:off_1801CD168
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jnz     short loc_1800A6868
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, eax
 * test    eax, eax
 * jle     short loc_1800A684E
 * movzx   edi, ax
 * or      edi, 80070000h
 * test    edi, edi
 * mov     eax, 80004005h
 * cmovns  edi, eax
 * mov     dword ptr [rbp+12C0h+var_1310], edi
 * xor     eax, eax
 * mov     [rbp+12C0h+var_8EC], eax
 * jmp     loc_1800A747B
 * mov     eax, dword ptr [rbp+12C0h+var_DF8+4]
 * and     eax, 1
 * mov     [rbp+12C0h+var_8EC], eax
 * mov     ecx, [rbp+12C0h+var_1340]
 * mov     eax, 2Ah ; '*'
 * mov     dword ptr [rbp+12C0h+var_12E0], eax
 * sub     ecx, 1
 * jz      short loc_1800A68AB
 * sub     ecx, 1
 * jz      short loc_1800A689B
 * cmp     ecx, 1
 * jnz     short loc_1800A68B5
 * mov     eax, 0E1h
 * mov     [rbp+12C0h+var_1300], eax
 * jmp     short loc_1800A68B2
 * mov     [rbp+12C0h+var_1330], 0Fh
 * mov     [rbp+12C0h+var_1300], 0Bh
 * jmp     short loc_1800A68B5
 * mov     [rbp+12C0h+var_1300], 0Bh
 * mov     [rbp+12C0h+var_1330], eax
 * mov     edi, 60h ; '`'
 * mov     dword ptr [rbp+12C0h+var_12F0], edi
 * xor     edx, edx; Val
 * lea     r8d, [rdi+7Ch]; Size
 * lea     rcx, [rbp+12C0h+var_500]; void *
 * call    memset_0
 * mov     eax, 0DCh
 * mov     [rbp+12C0h+var_4BC], ax
 * mov     r10, 0D1659E5312D9A870h
 * lea     r8, [rbp+12C0h+var_500]
 * mov     edx, 0FFFFFFFFh
 * xor     ecx, ecx
 * mov     rax, cs:off_1801CD0E0
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_1800A693F
 * movzx   edi, [rbp+12C0h+var_45A]
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_D88+4], eax
 * mov     dword ptr [rbp+12C0h+var_D88], eax
 * mov     eax, [rbp+12C0h+var_454]
 * mov     dword ptr [rbp+12C0h+var_D88+8], eax
 * mov     eax, [rbp+12C0h+var_450]
 * mov     dword ptr [rbp+12C0h+var_D88+0Ch], eax
 * cmp     edi, 60h ; '`'
 * mov     eax, 60h ; '`'
 * cmovb   edi, eax
 * mov     dword ptr [rbp+12C0h+var_12F0], edi
 * mov     rax, [rbp+12C0h+var_1280]
 * cmp     [rbp+12C0h+var_1340], 1
 * cmovz   rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+lpModuleName], rax
 * xor     edx, edx; Val
 * lea     r8d, [rdx+5Ch]; Size
 * lea     rcx, [rbp+12C0h+var_560]; void *
 * call    memset_0
 * xor     ecx, ecx
 * mov     dword ptr [rbp+12C0h+var_1310], ecx
 * mov     r10, 9B61A6A01AD19370h
 * xor     edx, edx
 * mov     r8d, 403h
 * mov     rax, cs:off_1801CD0F8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_12A0], rax
 * test    rax, rax
 * jnz     short loc_1800A69C5
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * test    eax, eax
 * jle     short loc_1800A69B0
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * test    eax, eax
 * js      loc_1800A6A8B
 * mov     eax, 80004005h
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * jmp     loc_1800A747B
 * mov     r10, 0B354A64F56D8B370h
 * mov     r8d, 48h ; 'H'
 * mov     edx, edi
 * mov     ecx, [rbp+12C0h+var_1330]
 * mov     rax, cs:off_1801CD0B8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * neg     eax
 * mov     [rbp+12C0h+var_560], eax
 * mov     [rbp+12C0h+var_550], 190h
 * mov     [rbp+12C0h+var_546], 5
 * mov     r8, [rbp+12C0h+lpModuleName]; unsigned __int16 *
 * mov     edx, 20h ; ' '; unsigned __int64
 * lea     rcx, [rbp+12C0h+var_544]; unsigned __int16 *
 * call    ?StringCchCopyW@@YAJPEAG_KPEBG@Z; StringCchCopyW(ushort *,unsigned __int64,ushort const *)
 * mov     r10, 0FAB916F870535070h
 * lea     rcx, [rbp+12C0h+var_560]
 * mov     rax, cs:off_1801CD020
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jnz     short loc_1800A6A64
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * test    eax, eax
 * jle     short loc_1800A6A58
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * test    eax, eax
 * js      short loc_1800A6A6B
 * mov     eax, 80004005h
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * jmp     short loc_1800A6A6B
 * mov     [rbp+12C0h+var_8D0], rax
 * mov     r10, 0B7B1B729165E9270h
 * mov     rdx, [rbp+12C0h+var_12A0]
 * xor     ecx, ecx
 * mov     rax, cs:off_1801CD160
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, dword ptr [rbp+12C0h+var_1310]
 * test    eax, eax
 * js      loc_1800A7478
 * cmp     [rbp+12C0h+var_1340], 1
 * mov     rax, [rbp+12C0h+var_1280]
 * cmovz   rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_1280], rax
 * xor     edx, edx; Val
 * lea     r8d, [rdx+5Ch]; Size
 * lea     rcx, [rbp+12C0h+var_620]; void *
 * call    memset_0
 * xor     ecx, ecx
 * mov     dword ptr [rbp+12C0h+var_1310], ecx
 * mov     r10, 9B61A6A01AD19370h
 * xor     edx, edx
 * mov     r8d, 403h
 * mov     rax, cs:off_1801CD0F8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rsp+13C0h+dwBytes], rax
 * test    rax, rax
 * jnz     short loc_1800A6B1D
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * test    eax, eax
 * jle     short loc_1800A6B06
 * movzx   edi, ax
 * or      edi, 80070000h
 * mov     dword ptr [rbp+12C0h+var_1310], edi
 * test    edi, edi
 * js      loc_1800A747B
 * mov     eax, 80004005h
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * jmp     loc_1800A747B
 * mov     r10, 0B354A64F56D8B370h
 * mov     r8d, 48h ; 'H'
 * mov     edx, edi
 * mov     ecx, [rbp+12C0h+var_1300]
 * mov     rax, cs:off_1801CD0B8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * neg     eax
 * mov     [rbp+12C0h+var_620], eax
 * mov     [rbp+12C0h+var_610], 190h
 * mov     [rbp+12C0h+var_606], 5
 * mov     r8, [rbp+12C0h+var_1280]; unsigned __int16 *
 * mov     edx, 20h ; ' '; unsigned __int64
 * lea     rcx, [rbp+12C0h+var_604]; unsigned __int16 *
 * call    ?StringCchCopyW@@YAJPEAG_KPEBG@Z; StringCchCopyW(ushort *,unsigned __int64,ushort const *)
 * mov     r10, 0FAB916F870535070h
 * lea     rcx, [rbp+12C0h+var_620]
 * mov     rax, cs:off_1801CD020
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jnz     short loc_1800A6BC1
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * test    eax, eax
 * jle     short loc_1800A6BB1
 * movzx   edi, ax
 * or      edi, 80070000h
 * mov     dword ptr [rbp+12C0h+var_1310], edi
 * test    edi, edi
 * js      short loc_1800A6BCB
 * mov     eax, 80004005h
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * jmp     short loc_1800A6BCB
 * mov     [rbp+12C0h+var_8C8], rax
 * mov     edi, dword ptr [rbp+12C0h+var_1310]
 * mov     r10, 0B7B1B729165E9270h
 * mov     rdx, [rsp+13C0h+dwBytes]
 * xor     ecx, ecx
 * mov     rax, cs:off_1801CD160
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    edi, edi
 * js      loc_1800A747B
 * xor     r9d, r9d
 * mov     ecx, r9d
 * mov     edi, r9d
 * mov     r8d, [rbp+12C0h+var_1340]
 * mov     edx, r8d
 * sub     edx, 1
 * jz      short loc_1800A6C10
 * sub     edx, 1
 * jz      short loc_1800A6C48
 * cmp     edx, 1
 * jnz     short loc_1800A6C1C
 * mov     ecx, dword ptr [rbp+12C0h+var_D88+8]
 * mov     edi, dword ptr [rbp+12C0h+var_D88+0Ch]
 * mov     dword ptr [rbp+12C0h+var_820+8], ecx
 * mov     dword ptr [rbp+12C0h+var_820+0Ch], edi
 * mov     edx, r8d
 * sub     edx, 1
 * jz      short loc_1800A6C73
 * sub     edx, 1
 * jz      short loc_1800A6C66
 * cmp     edx, 1
 * jz      short loc_1800A6C66
 * mov     eax, [rbp+12C0h+var_1264]
 * mov     dword ptr [rbp+12C0h+var_12E0], eax
 * mov     eax, [rbp+12C0h+var_1330]
 * mov     edx, [rbp+12C0h+var_1300]
 * jmp     short loc_1800A6C88
 * mov     eax, dword ptr [rbp+12C0h+var_D88+8]
 * cdq
 * and     edx, 3
 * add     eax, edx
 * sar     eax, 2
 * mov     ecx, eax
 * mov     dword ptr [rbp+12C0h+var_820+8], eax
 * mov     dword ptr [rbp+12C0h+var_820+0Ch], r9d
 * mov     eax, r9d
 * mov     dword ptr [rbp+12C0h+var_12E0], r9d
 * mov     dword ptr [rbp+12C0h+psz], r9d
 * jmp     short loc_1800A6C7F
 * mov     eax, 96h
 * mov     dword ptr [rbp+12C0h+psz], 20h ; ' '
 * mov     edx, r9d
 * mov     [rbp+12C0h+var_1300], edx
 * mov     [rbp+12C0h+var_1330], eax
 * sub     ecx, eax
 * sub     ecx, edx
 * mov     dword ptr [rbp+12C0h+Size], ecx
 * mov     dword ptr [rbp+12C0h+var_8A4+8], ecx
 * mov     dword ptr [rbp+12C0h+var_8B4+8], ecx
 * mov     rdi, [rbp+12C0h+var_8E8]
 * mov     dword ptr [rbp+12C0h+var_1310], r9d
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+12C0h+var_8D0]
 * mov     rcx, [rbp+12C0h+var_1288]
 * mov     rax, cs:off_1801CD078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     r10, 0FA2817DF7AD26370h
 * xor     eax, eax
 * mov     [rsp+13C0h+var_1398], rax
 * mov     [rsp+13C0h+var_13A0], 0C50h
 * lea     r9, [rbp+12C0h+var_8B4]
 * lea     r8d, [rax-1]
 * mov     rdx, rdi
 * mov     rcx, [rbp+12C0h+var_1288]
 * mov     rax, cs:off_1801CD0D8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * mov     edi, dword ptr [rbp+12C0h+var_1310]
 * mov     eax, 80004005h
 * cmovz   edi, eax
 * mov     dword ptr [rbp+12C0h+var_1310], edi
 * mov     rax, [rsp+13C0h+dwBytes]
 * test    rax, rax
 * jz      short loc_1800A6D3D
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, rax
 * mov     rcx, [rbp+12C0h+var_1288]
 * mov     rax, cs:off_1801CD078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    edi, edi
 * js      loc_1800A747B
 * mov     rdi, [rbp+12C0h+var_8E0]
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+12C0h+var_8C8]
 * mov     rcx, [rbp+12C0h+var_1288]
 * mov     rax, cs:off_1801CD078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     r10, 0FA2817DF7AD26370h
 * xor     eax, eax
 * mov     [rsp+13C0h+var_1398], rax
 * mov     [rsp+13C0h+var_13A0], 0C50h
 * lea     r9, [rbp+12C0h+var_8A4]
 * lea     r8d, [rax-1]
 * mov     rdx, rdi
 * mov     rcx, [rbp+12C0h+var_1288]
 * mov     rax, cs:off_1801CD0D8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * mov     edi, dword ptr [rbp+12C0h+var_1310]
 * mov     eax, 80004005h
 * cmovz   edi, eax
 * mov     dword ptr [rbp+12C0h+var_1310], edi
 * mov     rax, [rsp+13C0h+dwBytes]
 * test    rax, rax
 * jz      short loc_1800A6DE8
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, rax
 * mov     rcx, [rbp+12C0h+var_1288]
 * mov     rax, cs:off_1801CD078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    edi, edi
 * js      loc_1800A747B
 * mov     eax, [rbp+12C0h+var_1340]
 * add     eax, 0FFFFFFFEh
 * mov     ecx, dword ptr [rbp+12C0h+var_8B4+8]
 * cmp     eax, 1
 * ja      short loc_1800A6E0E
 * mov     edi, dword ptr [rbp+12C0h+var_8A4+8]
 * cmp     ecx, edi
 * cmovg   edi, ecx
 * jmp     short loc_1800A6E11
 * mov     edi, dword ptr [rbp+12C0h+Size]
 * cmp     [rbp+12C0h+var_8F0], 0
 * jz      short loc_1800A6E79
 * mov     edx, edi
 * sub     edx, ecx
 * add     edx, [rbp+12C0h+var_1300]
 * mov     r10, 0EF788E6016D10870h
 * mov     r8d, dword ptr [rbp+12C0h+var_12E0]
 * lea     rcx, [rbp+12C0h+var_8B4]
 * mov     rax, cs:off_1801CD150
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r8d, dword ptr [rbp+12C0h+var_8B4+0Ch]
 * add     r8d, dword ptr [rbp+12C0h+psz]
 * mov     edx, edi
 * sub     edx, dword ptr [rbp+12C0h+var_8A4+8]
 * add     edx, [rbp+12C0h+var_1300]
 * mov     r10, 0EF788E6016D10870h
 * lea     rcx, [rbp+12C0h+var_8A4]
 * mov     rax, cs:off_1801CD150
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * jmp     short loc_1800A6ECA
 * mov     r10, 0EF788E6016D10870h
 * mov     r8d, dword ptr [rbp+12C0h+var_12E0]
 * mov     edx, [rbp+12C0h+var_1330]
 * lea     rcx, [rbp+12C0h+var_8B4]
 * mov     rax, cs:off_1801CD150
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r8d, dword ptr [rbp+12C0h+var_8B4+0Ch]
 * add     r8d, dword ptr [rbp+12C0h+psz]
 * mov     r10, 0EF788E6016D10870h
 * mov     edx, [rbp+12C0h+var_1330]
 * lea     rcx, [rbp+12C0h+var_8A4]
 * mov     rax, cs:off_1801CD150
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     ecx, [rbp+12C0h+var_1340]
 * lea     eax, [rcx-2]
 * cmp     eax, 1
 * jbe     loc_1800A723E
 * cmp     ecx, 1
 * jnz     loc_1800A722D
 * mov     [rbp+12C0h+var_8B8], 0FFFFFFh
 * xor     edx, edx; Val
 * lea     r8d, [rcx+5Bh]; Size
 * lea     rcx, [rbp+12C0h+var_5C0]; void *
 * call    memset_0
 * xor     ecx, ecx
 * mov     dword ptr [rbp+12C0h+var_1310], ecx
 * mov     r10, 9B61A6A01AD19370h
 * xor     edx, edx
 * mov     r8d, 403h
 * mov     rax, cs:off_1801CD0F8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rsp+13C0h+dwBytes], rax
 * test    rax, rax
 * jnz     short loc_1800A6F61
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * test    eax, eax
 * jle     short loc_1800A6F4C
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * test    eax, eax
 * js      loc_1800A702A
 * mov     eax, 80004005h
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * jmp     loc_1800A747B
 * mov     r10, 0B354A64F56D8B370h
 * mov     r8d, 48h ; 'H'
 * mov     edx, dword ptr [rbp+12C0h+var_12F0]
 * lea     ecx, [r8-3Dh]
 * mov     rax, cs:off_1801CD0B8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * neg     eax
 * mov     [rbp+12C0h+var_5C0], eax
 * mov     [rbp+12C0h+var_5B0], 190h
 * mov     [rbp+12C0h+var_5A6], 5
 * mov     r8, [rbp+12C0h+var_12A8]; unsigned __int16 *
 * mov     edx, 20h ; ' '; unsigned __int64
 * lea     rcx, [rbp+12C0h+var_5A4]; unsigned __int16 *
 * call    ?StringCchCopyW@@YAJPEAG_KPEBG@Z; StringCchCopyW(ushort *,unsigned __int64,ushort const *)
 * mov     r10, 0FAB916F870535070h
 * lea     rcx, [rbp+12C0h+var_5C0]
 * mov     rax, cs:off_1801CD020
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jnz     short loc_1800A7002
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * test    eax, eax
 * jle     short loc_1800A6FF6
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * test    eax, eax
 * js      short loc_1800A7009
 * mov     eax, 80004005h
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * jmp     short loc_1800A7009
 * mov     [rbp+12C0h+var_8C0], rax
 * mov     r10, 0B7B1B729165E9270h
 * mov     rdx, [rsp+13C0h+dwBytes]
 * xor     ecx, ecx
 * mov     rax, cs:off_1801CD160
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, dword ptr [rbp+12C0h+var_1310]
 * test    eax, eax
 * js      loc_1800A7478
 * mov     [rbp+12C0h+var_88C], edi
 * mov     rdi, [rbp+12C0h+var_8D8]
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+12C0h+var_8C0]
 * mov     rcx, [rbp+12C0h+var_1288]
 * mov     rax, cs:off_1801CD078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     r10, 0FA2817DF7AD26370h
 * xor     eax, eax
 * mov     [rsp+13C0h+var_1398], rax
 * mov     [rsp+13C0h+var_13A0], 460h
 * lea     r9, [rbp+12C0h+var_894]
 * lea     r8d, [rax-1]
 * mov     rdx, rdi
 * mov     rcx, [rbp+12C0h+var_1288]
 * mov     rax, cs:off_1801CD0D8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * mov     edi, dword ptr [rbp+12C0h+var_1310]
 * mov     eax, 80004005h
 * cmovz   edi, eax
 * mov     dword ptr [rbp+12C0h+var_1310], edi
 * mov     rax, [rsp+13C0h+dwBytes]
 * test    rax, rax
 * jz      short loc_1800A70DB
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, rax
 * mov     rcx, [rbp+12C0h+var_1288]
 * mov     rax, cs:off_1801CD078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    edi, edi
 * js      loc_1800A747B
 * mov     eax, [rbp+12C0h+var_88C]
 * add     eax, 18h
 * mov     ecx, 5Ah ; 'Z'
 * cmp     eax, ecx
 * cmovl   eax, ecx
 * mov     [rbp+12C0h+var_88C], eax
 * mov     eax, 20h ; ' '
 * mov     [rbp+12C0h+var_888], eax
 * mov     r10, 0B354A64F56D8B370h
 * lea     r8d, [rcx+6]
 * mov     edi, dword ptr [rbp+12C0h+var_12F0]
 * mov     edx, edi
 * mov     ecx, [rbp+12C0h+var_894]
 * mov     rax, cs:off_1801CD0B8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_894], eax
 * mov     r10, 0B354A64F56D8B370h
 * mov     r8d, 60h ; '`'
 * mov     edx, edi
 * mov     ecx, [rbp+12C0h+var_890]
 * mov     rax, cs:off_1801CD0B8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_890], eax
 * mov     r10, 0B354A64F56D8B370h
 * mov     r8d, 60h ; '`'
 * mov     edx, edi
 * mov     ecx, [rbp+12C0h+var_88C]
 * mov     rax, cs:off_1801CD0B8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_88C], eax
 * mov     r10, 0B354A64F56D8B370h
 * mov     r8d, 60h ; '`'
 * mov     edx, edi
 * mov     ecx, [rbp+12C0h+var_888]
 * mov     rax, cs:off_1801CD0B8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_888], eax
 * mov     r8d, dword ptr [rbp+12C0h+var_8A4+0Ch]
 * add     r8d, 24h ; '$'
 * cmp     [rbp+12C0h+var_8F0], 0
 * jz      short loc_1800A71DD
 * mov     edx, dword ptr [rbp+12C0h+var_8B4]
 * cmp     edx, dword ptr [rbp+12C0h+var_8A4]
 * cmovge  edx, dword ptr [rbp+12C0h+var_8A4]
 * jmp     short loc_1800A71FC
 * mov     edx, dword ptr [rbp+12C0h+var_8B4+8]
 * cmp     edx, dword ptr [rbp+12C0h+var_8A4+8]
 * cmovle  edx, dword ptr [rbp+12C0h+var_8A4+8]
 * sub     edx, [rbp+12C0h+var_88C]
 * add     edx, [rbp+12C0h+var_894]
 * mov     r10, 0EF788E6016D10870h
 * lea     rcx, [rbp+12C0h+var_894]
 * mov     rax, cs:off_1801CD150
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_820], eax
 * mov     dword ptr [rbp+12C0h+var_820+4], eax
 * jmp     loc_1800A739A
 * mov     eax, dword ptr [rbp+12C0h+var_820+0Ch]
 * mov     [rbp+12C0h+var_1330], eax
 * mov     edi, dword ptr [rbp+12C0h+var_820+8]
 * jmp     short loc_1800A725D
 * mov     dword ptr [rbp+12C0h+var_820+8], edi
 * mov     edx, dword ptr [rbp+12C0h+var_8A4+0Ch]
 * mov     [rbp+12C0h+var_1330], edx
 * mov     dword ptr [rbp+12C0h+var_820+0Ch], edx
 * mov     [rbp+12C0h+var_8B8], 0FFA8A8A8h
 * mov     eax, [rbp+12C0h+var_8F0]
 * mov     [rbp+12C0h+var_1300], eax
 * sub     ecx, 1
 * jz      short loc_1800A721A
 * sub     ecx, 1
 * jz      loc_1800A73A4
 * xor     eax, eax
 * cmp     ecx, 1
 * jnz     loc_1800A739A
 * xorps   xmm0, xmm0
 * movups  [rbp+12C0h+var_760], xmm0
 * movups  [rbp+12C0h+var_750], xmm0
 * mov     [rbp+12C0h+var_740], rax
 * mov     r10, 95359F2D7EDC9A70h
 * mov     edx, ecx
 * xor     ecx, ecx
 * mov     rax, cs:off_1801CD148
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     dword ptr [rbp+12C0h+var_760], 28h ; '('
 * mov     r10, 93FC1EBD305E9370h
 * lea     rdx, [rbp+12C0h+var_760]
 * mov     rcx, rax
 * mov     rax, cs:off_1801CD108
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      loc_1800A7398
 * mov     r10, 8CE4AE9652DDAB70h
 * lea     rdx, [rbp+12C0h+var_750+4]
 * xor     ecx, ecx
 * mov     rax, cs:off_1801CD140
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 8CE4AE9652DDAB70h
 * lea     rdx, [rbp+12C0h+var_750+0Ch]
 * xor     ecx, ecx
 * mov     rax, cs:off_1801CD140
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, dword ptr [rbp+12C0h+var_750+0Ch]
 * sub     eax, edi
 * imul    ecx, eax, 32h ; '2'
 * mov     eax, 51EB851Fh
 * imul    ecx
 * sar     edx, 5
 * mov     ecx, edx
 * shr     ecx, 1Fh
 * add     edx, ecx
 * mov     rcx, qword ptr [rbp+12C0h+var_750+0Ch]
 * shr     rcx, 20h
 * sub     ecx, [rbp+12C0h+var_1330]
 * imul    ecx, 32h ; '2'
 * jmp     short loc_1800A737B
 * sub     eax, edi
 * imul    ecx, eax, 5Fh ; '_'
 * mov     eax, 51EB851Fh
 * imul    ecx
 * sar     edx, 5
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * mov     rax, [rbp+12C0h+var_71C]
 * shr     rax, 20h
 * sub     eax, [rbp+12C0h+var_1330]
 * imul    ecx, eax, 5Fh ; '_'
 * mov     dword ptr [rbp+12C0h+var_820], edx
 * mov     eax, 51EB851Fh
 * imul    ecx
 * sar     edx, 5
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * mov     dword ptr [rbp+12C0h+var_820+4], edx
 * xor     eax, eax
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * jmp     loc_1800A747B
 * xorps   xmm0, xmm0
 * xor     eax, eax
 * movups  [rbp+12C0h+var_738], xmm0
 * movups  xmmword ptr [rbp+0B98h], xmm0
 * mov     [rbp+12C0h+var_71C+4], rax
 * mov     r10, 95359F2D7EDC9A70h
 * lea     edx, [rax+1]
 * xor     ecx, ecx
 * mov     rax, cs:off_1801CD148
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     dword ptr [rbp+12C0h+var_738], 28h ; '('
 * mov     r10, 93FC1EBD305E9370h
 * lea     rdx, [rbp+12C0h+var_738]
 * mov     rcx, rax
 * mov     rax, cs:off_1801CD108
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_1800A7398
 * mov     r10, 8CE4AE9652DDAB70h
 * lea     rdx, [rbp+12C0h+var_724]
 * xor     ecx, ecx
 * mov     rax, cs:off_1801CD140
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 8CE4AE9652DDAB70h
 * lea     rdx, [rbp+12C0h+var_71C]
 * xor     ecx, ecx
 * mov     rax, cs:off_1801CD140
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, dword ptr [rbp+12C0h+var_71C]
 * cmp     [rbp+12C0h+var_1300], 0
 * jz      loc_1800A7354
 * lea     ecx, [rax+rax*4]
 * mov     eax, 51EB851Fh
 * imul    ecx
 * sar     edx, 5
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     edx, [rbp+12C0h+var_724]
 * jmp     loc_1800A736A
 * mov     edi, dword ptr [rbp+12C0h+var_1310]
 * mov     r10, 0B7B1B729165E9270h
 * mov     rdx, [rbp+12C0h+var_1288]
 * xor     ecx, ecx
 * mov     rax, cs:off_1801CD160
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     ecx, 1
 * xor     eax, eax
 * lock cmpxchg cs:dword_1801CFEF8, ecx
 * jnz     short loc_1800A749D
 * mov     eax, cs:dword_1801CF980
 * test    eax, eax
 * jle     loc_1800A7790
 * sub     eax, ecx
 * mov     cs:dword_1801CF980, eax
 * jnz     loc_1800A7790
 * lea     rdi, unk_1801CFE50
 * mov     rax, r14
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     rcx, [rdi]; hLibModule
 * test    rcx, rcx
 * jz      short loc_1800A74ED
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rsp+13C0h+dwBytes]
 * add     rdi, 18h
 * sub     rax, 1
 * mov     [rsp+13C0h+dwBytes], rax
 * jnz     short loc_1800A74D4
 * xor     edx, edx; Val
 * lea     r8d, [rdx+60h]; Size
 * lea     rcx, unk_1801CFE50; void *
 * call    memset_0
 * lea     rax, sub_18015F590
 * mov     cs:off_1801CD000, rax
 * lea     rax, sub_18015F5C0
 * mov     cs:off_1801CD008, rax
 * lea     rax, sub_18015F5F0
 * mov     cs:off_1801CD010, rax
 * lea     rax, sub_18015F620
 * mov     cs:off_1801CD018, rax
 * lea     rax, sub_18015F650
 * mov     cs:off_1801CD020, rax
 * lea     rax, sub_18015F680
 * mov     cs:off_1801CD028, rax
 * lea     rax, sub_18015F6B0
 * mov     cs:off_1801CD030, rax
 * lea     rax, sub_18015F6E0
 * mov     cs:off_1801CD038, rax
 * lea     rax, sub_18004FCC0
 * mov     cs:off_1801CD040, rax
 * lea     rax, sub_18004FCD0
 * mov     cs:off_1801CD048, rax
 * lea     rax, sub_18015F770
 * mov     cs:off_1801CD050, rax
 * lea     rax, sub_18015F800
 * mov     cs:off_1801CD058, rax
 * lea     rax, sub_18015F860
 * mov     cs:off_1801CD060, rax
 * lea     rax, sub_18015F8C0
 * mov     cs:off_1801CD068, rax
 * lea     rax, sub_18015F920
 * mov     cs:off_1801CD070, rax
 * lea     rax, sub_18015FBB0
 * mov     cs:off_1801CD078, rax
 * lea     rax, sub_18004FD40
 * mov     cs:off_1801CD080, rax
 * lea     rax, sub_18015FBE0
 * mov     cs:off_1801CD088, rax
 * lea     rax, sub_18015F890
 * mov     cs:off_1801CD090, rax
 * lea     rax, sub_18015F9E0
 * mov     cs:off_1801CD098, rax
 * lea     rax, sub_18015FA40
 * mov     cs:off_1801CD0A0, rax
 * lea     rax, sub_18015FAA0
 * mov     cs:off_1801CD0A8, rax
 * lea     rax, sub_18015FAD0
 * mov     cs:off_1801CD0B0, rax
 * lea     rax, sub_18004FD10
 * mov     cs:off_1801CD0B8, rax
 * lea     rax, sub_18015FB00
 * mov     cs:off_1801CD0C0, rax
 * lea     rax, sub_18015FC10
 * mov     cs:off_1801CD0C8, rax
 * xor     edi, edi
 * mov     cs:qword_1801CD0D0, rdi
 * lea     rax, sub_18004FCB0
 * mov     cs:off_1801CD0D8, rax
 * lea     rax, sub_18015F710
 * mov     cs:off_1801CD0E0, rax
 * lea     rax, sub_18015F740
 * mov     cs:off_1801CD0E8, rax
 * lea     rax, sub_18015F7A0
 * mov     cs:off_1801CD0F0, rax
 * lea     rax, sub_18015F7D0
 * mov     cs:off_1801CD0F8, rax
 * lea     rax, sub_18015F830
 * mov     cs:off_1801CD100, rax
 * lea     rax, sub_18004FCE0
 * mov     cs:off_1801CD108, rax
 * lea     rax, sub_18015F8F0
 * mov     cs:off_1801CD110, rax
 * lea     rax, sub_18015F950
 * mov     cs:off_1801CD118, rax
 * lea     rax, sub_18015F980
 * mov     cs:off_1801CD120, rax
 * lea     rax, sub_18015F9B0
 * mov     cs:off_1801CD128, rax
 * lea     rax, sub_18015FA10
 * mov     cs:off_1801CD130, rax
 * lea     rax, sub_18015FA70
 * mov     cs:off_1801CD138, rax
 * lea     rax, sub_18004FCF0
 * mov     cs:off_1801CD140, rax
 * lea     rax, sub_18004FD00
 * mov     cs:off_1801CD148, rax
 * lea     rax, sub_18004FD20
 * mov     cs:off_1801CD150, rax
 * lea     rax, sub_18004FD30
 * mov     cs:off_1801CD158, rax
 * lea     rax, sub_18015FB30
 * mov     cs:off_1801CD160, rax
 * lea     rax, sub_18015FC40
 * mov     cs:off_1801CD168, rax
 * mov     edi, dword ptr [rbp+12C0h+var_1310]
 * xor     eax, eax
 * xchg    eax, cs:dword_1801CFEF8
 * lea     rcx, [rbp+12C0h+var_FE0]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * test    edi, edi
 * js      loc_1800A9576
 * mov     rdi, qword ptr [rbp+12C0h+var_820]
 * mov     [rbp+12C0h+var_FA0], rdi
 * xor     edx, edx; Val
 * lea     r8d, [rdx+68h]; Size
 * lea     rcx, [rbp+12C0h+var_C70]; void *
 * call    memset_0
 * mov     [rbp+12C0h+var_1330], 1
 * mov     r10, 0EA2596A652D04370h
 * mov     edx, 7
 * mov     rcx, [rsp+13C0h+var_1360]
 * mov     rax, cs:off_1801CD050
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jz      loc_1800A79EC
 * mov     r10, 0EEC037B63C533370h
 * lea     r8, [rbp+12C0h+var_C70]
 * mov     edx, 68h ; 'h'
 * mov     rcx, rax
 * mov     rax, cs:off_1801CD068
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      loc_1800A79EC
 * cmp     [rbp+12C0h+var_C5E], 20h ; ' '
 * jnz     short loc_1800A7856
 * cmp     [rbp+12C0h+var_C58], 0
 * jz      short loc_1800A7856
 * cmp     [rbp+12C0h+var_C6C], 0
 * jle     short loc_1800A7856
 * cmp     [rbp+12C0h+var_C68], 0
 * jle     short loc_1800A7856
 * mov     eax, [rbp+12C0h+var_1330]
 * jmp     short loc_1800A785B
 * xor     eax, eax
 * mov     [rbp+12C0h+var_1330], eax
 * test    eax, eax
 * jz      loc_1800A79F1
 * mov     r10, 0EF788E6016D10870h
 * mov     r8d, dword ptr [rbp+12C0h+var_FA0+4]
 * mov     edx, edi
 * lea     rcx, [rbp+12C0h+var_8B4]
 * mov     rax, cs:off_1801CD150
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0EF788E6016D10870h
 * mov     r8d, dword ptr [rbp+12C0h+var_FA0+4]
 * mov     edx, edi
 * lea     rcx, [rbp+12C0h+var_8A4]
 * mov     rax, cs:off_1801CD150
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     edi, [rbp+12C0h+var_1340]
 * cmp     edi, 1
 * jnz     short loc_1800A78E9
 * mov     ecx, 0B26720h
 * cmp     [rbp+12C0h+var_8EC], 0
 * mov     eax, 0
 * cmovnz  ecx, eax
 * mov     r10, 0A66C2F7D5ED6D070h
 * mov     rax, cs:off_1801CD028
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rsp+13C0h+Src], rax
 * mov     r14d, 4
 * mov     r10, 0C0B816137ADF0070h
 * mov     edx, 1
 * mov     rcx, [rsp+13C0h+var_1360]
 * mov     rax, cs:off_1801CD080
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_1300], eax
 * mov     eax, 810h
 * mov     ecx, 20812h
 * cmp     [rbp+12C0h+var_8F0], 0
 * cmovnz  eax, ecx
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * cmp     [rbp+12C0h+var_1330], 0
 * jz      loc_1800A857C
 * mov     eax, [rbp+12C0h+var_8EC]
 * mov     [rbp+12C0h+var_1330], eax
 * mov     rax, [rbp+12C0h+var_8D0]
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     rdi, [rbp+12C0h+var_8E8]
 * mov     [rbp+12C0h+var_12A8], rdi
 * xor     edx, edx; Val
 * lea     r8d, [rdx+68h]; Size
 * lea     rcx, [rbp+12C0h+var_C00]; void *
 * call    memset_0
 * xor     edx, edx; Val
 * lea     r8d, [rdx+68h]; Size
 * lea     rcx, [rbp+12C0h+var_B90]; void *
 * call    memset_0
 * xor     ecx, ecx
 * mov     [rbp+12C0h+var_1280], rcx
 * mov     dword ptr [rbp+12C0h+var_12E0], ecx
 * mov     dword ptr [rbp+12C0h+var_12F0], ecx
 * xorps   xmm0, xmm0
 * xor     eax, eax
 * movups  [rbp+12C0h+var_6E0], xmm0
 * movups  [rbp+12C0h+var_6D0], xmm0
 * mov     [rbp+12C0h+var_6C0], rax
 * mov     [rbp+12C0h+var_6B8], eax
 * movups  [rbp+12C0h+var_840], xmm0
 * test    rdi, rdi
 * jz      loc_1800A9552
 * mov     r10, 0EA2596A652D04370h
 * lea     edx, [rcx+7]
 * mov     rdi, [rsp+13C0h+var_1360]
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD050
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jnz     short loc_1800A7A03
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_1800A9552
 * xor     eax, eax
 * mov     [rbp+12C0h+var_1330], eax
 * cmp     [rbp+12C0h+var_1340], 1
 * jz      loc_1800A7863
 * mov     edi, [rbp+12C0h+var_1340]
 * jmp     loc_1800A78EF
 * mov     r10, 0EEC037B63C533370h
 * lea     r8, [rbp+12C0h+var_C00]
 * mov     edx, 68h ; 'h'
 * mov     rcx, rax
 * mov     rax, cs:off_1801CD068
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_1800A7A4A
 * mov     rax, [rbp+12C0h+var_BE8]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     eax, [rbp+12C0h+var_BFC]
 * mov     dword ptr [rbp+12C0h+var_12E0], eax
 * mov     eax, [rbp+12C0h+var_BF8]
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * mov     r10, 0B2ED17FC1CDCD370h
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD010
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rdi, rax
 * mov     [rbp+12C0h+var_1288], rax
 * test    rax, rax
 * jnz     short loc_1800A7A81
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_1800A9552
 * mov     ecx, dword ptr [rbp+12C0h+var_8B4+0Ch]
 * sub     ecx, dword ptr [rbp+12C0h+var_8B4+4]
 * mov     eax, dword ptr [rbp+12C0h+var_8B4+8]
 * sub     eax, dword ptr [rbp+12C0h+var_8B4]
 * xor     edx, edx
 * mov     [rbp+12C0h+var_F98], rdx
 * xorps   xmm0, xmm0
 * movdqu  [rbp+12C0h+var_6D0], xmm0
 * mov     [rbp+12C0h+var_6C0], rdx
 * mov     [rbp+12C0h+var_6B8], edx
 * mov     dword ptr [rbp+12C0h+var_6E0], 28h ; '('
 * mov     dword ptr [rbp+12C0h+var_6E0+4], eax
 * neg     ecx
 * mov     dword ptr [rbp+12C0h+var_6E0+8], ecx
 * mov     eax, 1
 * mov     word ptr [rbp+12C0h+var_6E0+0Ch], ax
 * mov     eax, 20h ; ' '
 * mov     word ptr [rbp+12C0h+var_6E0+0Eh], ax
 * mov     r10, 0CF05A77938531370h
 * mov     dword ptr [rsp+13C0h+var_1398], edx
 * mov     qword ptr [rsp+13C0h+var_13A0], rdx
 * lea     r9, [rbp+12C0h+var_F98]
 * xor     r8d, r8d
 * lea     rdx, [rbp+12C0h+var_6E0]
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD018
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+lpModuleName], rax
 * test    rax, rax
 * jnz     short loc_1800A7B40
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jg      loc_1800A8141
 * jmp     loc_1800A8149
 * mov     r10, 0EEC037B63C533370h
 * lea     r8, [rbp+12C0h+var_B90]
 * mov     edx, 68h ; 'h'
 * mov     rcx, rax
 * mov     rax, cs:off_1801CD068
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * xor     ecx, ecx
 * test    eax, eax
 * cmovnz  rcx, [rbp+12C0h+var_B78]
 * mov     [rbp+12C0h+var_12A0], rcx
 * mov     eax, dword ptr [rbp+12C0h+var_8B4+8]
 * sub     eax, dword ptr [rbp+12C0h+var_8B4]
 * mov     dword ptr [rbp+12C0h+var_840+8], eax
 * mov     eax, dword ptr [rbp+12C0h+var_8B4+0Ch]
 * sub     eax, dword ptr [rbp+12C0h+var_8B4+4]
 * mov     dword ptr [rbp+12C0h+var_840+0Ch], eax
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+12C0h+lpModuleName]
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0C0B816137ADF0070h
 * mov     edx, 1
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD080
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rsp+13C0h+dwBytes]
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     rdi, cs:off_1801CD0E8
 * mov     r10, 0FD20BEF77ED52170h
 * xor     ecx, ecx
 * mov     rax, cs:off_1801CD070
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r8, rax
 * mov     r10, 94F1065E3ADE9370h
 * lea     rdx, [rbp+12C0h+var_840]
 * mov     rcx, [rbp+12C0h+var_1288]
 * mov     rax, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0FA2817DF7AD26370h
 * xor     eax, eax
 * mov     [rsp+13C0h+var_1398], rax
 * mov     eax, dword ptr [rbp+12C0h+var_1310]
 * mov     [rsp+13C0h+var_13A0], eax
 * lea     r9, [rbp+12C0h+var_840]
 * mov     r8d, 0FFFFFFFFh
 * mov     rdx, [rbp+12C0h+var_12A8]
 * mov     rdi, [rbp+12C0h+var_1288]
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD0D8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     [rbp+12C0h+var_1340], 1
 * jnz     short loc_1800A7CAF
 * cmp     [rbp+12C0h+var_1330], 0
 * jz      short loc_1800A7CA6
 * mov     r10, 8B0406AD5454F070h
 * mov     ecx, 8
 * mov     rax, cs:off_1801CD118
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_1330], eax
 * jmp     short loc_1800A7CB6
 * mov     [rbp+12C0h+var_1330], 0FFFFFFh
 * jmp     short loc_1800A7CB6
 * mov     [rbp+12C0h+var_1330], 0FFA8A8A8h
 * mov     ecx, dword ptr [rbp+12C0h+var_8B4+4]
 * mov     eax, dword ptr [rbp+12C0h+var_8B4]
 * mov     r9d, eax
 * neg     r9d
 * test    eax, eax
 * mov     r8d, 0
 * cmovns  r9d, r8d
 * mov     r11d, r8d
 * cmovns  r11d, eax
 * mov     edx, ecx
 * neg     edx
 * test    ecx, ecx
 * cmovns  edx, r8d
 * cmovns  r8d, ecx
 * mov     eax, dword ptr [rbp+12C0h+var_12E0]
 * sub     eax, r11d
 * mov     ecx, dword ptr [rbp+12C0h+var_840+8]
 * sub     ecx, r9d
 * cmp     ecx, eax
 * cmovge  ecx, eax
 * mov     dword ptr [rbp+12C0h+psz], ecx
 * mov     eax, dword ptr [rbp+12C0h+var_12F0]
 * sub     eax, r8d
 * mov     r10d, dword ptr [rbp+12C0h+var_840+0Ch]
 * sub     r10d, edx
 * cmp     r10d, eax
 * cmovge  r10d, eax
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * test    ecx, ecx
 * jle     loc_1800A7EEB
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * test    r10d, r10d
 * jle     loc_1800A7EEB
 * movsxd  rbx, dword ptr [rbp+12C0h+var_840+8]
 * imul    edx, ebx
 * movsxd  rcx, edx
 * movsxd  rax, r9d
 * add     rcx, rax
 * mov     rax, [rbp+12C0h+var_12A0]
 * lea     rdi, [rax+rcx*4]
 * mov     [rbp+12C0h+var_12A8], rdi
 * movsxd  rdx, dword ptr [rbp+12C0h+var_12E0]
 * imul    r8d, edx
 * movsxd  rcx, r8d
 * movsxd  rax, r11d
 * add     rcx, rax
 * mov     rax, [rbp+12C0h+var_1280]
 * lea     rax, [rax+rcx*4]
 * mov     [rbp+12C0h+var_1280], rax
 * xor     r8d, r8d
 * mov     dword ptr [rbp+12C0h+var_12E0], r8d
 * mov     rcx, rbx
 * shl     rcx, 2
 * mov     [rbp+12C0h+var_12A0], rcx
 * mov     rcx, rdx
 * shl     rcx, 2
 * mov     [rbp+12C0h+var_12E8], rcx
 * mov     dword ptr [rbp+12C0h+Size], r8d
 * mov     esi, dword ptr [rbp+12C0h+psz]
 * mov     r13d, [rbp+12C0h+var_1330]
 * mov     r12, [rbp+12C0h+var_12A0]
 * mov     dword ptr [rbp+12C0h+psz], r8d
 * lea     r9, [rdi+2]
 * mov     r11, rax
 * sub     r11, rdi
 * mov     r15d, dword ptr [rbp+12C0h+Size]
 * movzx   ecx, byte ptr [r9-1]
 * movzx   eax, byte ptr [r9-2]
 * lea     edx, [rax+rcx*2]
 * movzx   eax, byte ptr [r9]
 * add     edx, eax
 * shr     edx, 2
 * not     dl
 * test    dl, dl
 * jz      loc_1800A7E7D
 * movzx   edi, byte ptr [r11+r9]
 * movzx   r8d, dl
 * movzx   ecx, r13b
 * sub     ecx, edi
 * imul    ecx, r8d
 * mov     eax, 80808081h
 * imul    ecx
 * add     edx, ecx
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     dl, dil
 * mov     [r11+r9], dl
 * movzx   edi, byte ptr [r11+r9-1]
 * movzx   ecx, byte ptr [rbp+12C0h+var_1330+1]
 * sub     ecx, edi
 * imul    ecx, r8d
 * mov     eax, 80808081h
 * imul    ecx
 * add     edx, ecx
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     dl, dil
 * mov     [r11+r9-1], dl
 * movzx   edi, byte ptr [r11+r9-2]
 * movzx   ecx, byte ptr [rbp+12C0h+var_1330+2]
 * sub     ecx, edi
 * imul    ecx, r8d
 * mov     eax, 80808081h
 * imul    ecx
 * add     edx, ecx
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     dl, dil
 * mov     [r11+r9-2], dl
 * movzx   edi, byte ptr [r11+r9+1]
 * mov     ecx, 0FFh
 * sub     ecx, edi
 * imul    ecx, r8d
 * mov     eax, 80808081h
 * imul    ecx
 * add     edx, ecx
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     dl, dil
 * mov     [r11+r9+1], dl
 * mov     r8d, dword ptr [rbp+12C0h+psz]
 * mov     ebx, r15d
 * mov     dword ptr [rbp+12C0h+var_12F0], ebx
 * add     r9, 4
 * inc     r8d
 * mov     dword ptr [rbp+12C0h+psz], r8d
 * cmp     r8d, esi
 * jl      loc_1800A7DAA
 * mov     rdi, [rbp+12C0h+var_12A8]
 * add     rdi, r12
 * mov     [rbp+12C0h+var_12A8], rdi
 * mov     rax, [rbp+12C0h+var_1280]
 * add     rax, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     ecx, dword ptr [rbp+12C0h+var_12E0]
 * inc     ecx
 * mov     dword ptr [rbp+12C0h+var_12E0], ecx
 * mov     dword ptr [rbp+12C0h+Size], ebx
 * cmp     ecx, r10d
 * mov     r8d, 0
 * jl      loc_1800A7D98
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r15d, [rbp+12C0h+var_11F4]
 * mov     r12, qword ptr [rbp+12C0h+var_1178]
 * mov     r13, qword ptr [rbp+12C0h+var_1180]
 * mov     rdi, [rbp+12C0h+var_1288]
 * mov     r10, 0B2E10636105E9A70h
 * mov     rcx, [rbp+12C0h+lpModuleName]
 * mov     rax, cs:off_1801CD038
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rsp+13C0h+dwBytes]
 * test    rax, rax
 * jz      short loc_1800A7F33
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, rax
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, dword ptr [rbp+12C0h+var_12F0]
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * mov     r10, 0C5540FA17E509B70h
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD030
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     dword ptr [rbp+12C0h+var_12F0], 0
 * jl      loc_1800A9552
 * mov     eax, [rbp+12C0h+var_8EC]
 * mov     [rbp+12C0h+var_1330], eax
 * mov     rax, [rbp+12C0h+var_8C8]
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     rdi, [rbp+12C0h+var_8E0]
 * mov     [rbp+12C0h+var_12A8], rdi
 * xor     edx, edx; Val
 * lea     r8d, [rdx+68h]; Size
 * lea     rcx, [rbp+12C0h+var_B20]; void *
 * call    memset_0
 * xor     edx, edx; Val
 * lea     r8d, [rdx+68h]; Size
 * lea     rcx, [rbp+12C0h+var_AB0]; void *
 * call    memset_0
 * xor     eax, eax
 * mov     [rbp+12C0h+var_1280], rax
 * mov     dword ptr [rbp+12C0h+var_12E0], eax
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * xorps   xmm0, xmm0
 * movups  [rbp+12C0h+var_6B0], xmm0
 * movups  [rbp+12C0h+var_6A0], xmm0
 * mov     [rbp+12C0h+var_690], rax
 * mov     [rbp+12C0h+var_688], eax
 * movups  [rbp+12C0h+var_850], xmm0
 * test    rdi, rdi
 * jz      loc_1800A9552
 * mov     r10, 0EA2596A652D04370h
 * lea     edx, [rax+7]
 * mov     rdi, [rsp+13C0h+var_1360]
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD050
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jnz     short loc_1800A800D
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_1800A9552
 * mov     r10, 0EEC037B63C533370h
 * lea     r8, [rbp+12C0h+var_B20]
 * mov     edx, 68h ; 'h'
 * mov     rcx, rax
 * mov     rax, cs:off_1801CD068
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_1800A8054
 * mov     rax, [rbp+12C0h+var_B08]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     eax, [rbp+12C0h+var_B1C]
 * mov     dword ptr [rbp+12C0h+var_12E0], eax
 * mov     eax, [rbp+12C0h+var_B18]
 * mov     dword ptr [rbp+12C0h+var_12F0], eax
 * mov     r10, 0B2ED17FC1CDCD370h
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD010
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rdi, rax
 * mov     [rbp+12C0h+var_1288], rax
 * test    rax, rax
 * jnz     short loc_1800A808B
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_1800A9552
 * mov     ecx, dword ptr [rbp+12C0h+var_8A4+0Ch]
 * sub     ecx, dword ptr [rbp+12C0h+var_8A4+4]
 * mov     eax, dword ptr [rbp+12C0h+var_8A4+8]
 * sub     eax, dword ptr [rbp+12C0h+var_8A4]
 * xor     edx, edx
 * mov     [rbp+12C0h+var_F90], rdx
 * xorps   xmm0, xmm0
 * movdqu  [rbp+12C0h+var_6A0], xmm0
 * mov     [rbp+12C0h+var_690], rdx
 * mov     [rbp+12C0h+var_688], edx
 * mov     dword ptr [rbp+12C0h+var_6B0], 28h ; '('
 * mov     dword ptr [rbp+12C0h+var_6B0+4], eax
 * neg     ecx
 * mov     dword ptr [rbp+12C0h+var_6B0+8], ecx
 * mov     eax, 1
 * mov     word ptr [rbp+12C0h+var_6B0+0Ch], ax
 * mov     eax, 20h ; ' '
 * mov     word ptr [rbp+12C0h+var_6B0+0Eh], ax
 * mov     r10, 0CF05A77938531370h
 * mov     dword ptr [rsp+13C0h+var_1398], edx
 * mov     qword ptr [rsp+13C0h+var_13A0], rdx
 * lea     r9, [rbp+12C0h+var_F90]
 * xor     r8d, r8d
 * lea     rdx, [rbp+12C0h+var_6B0]
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD018
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+lpModuleName], rax
 * test    rax, rax
 * jnz     short loc_1800A8168
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jle     short loc_1800A8149
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     r10, 0C5540FA17E509B70h
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD030
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * jmp     loc_1800A9552
 * mov     r10, 0EEC037B63C533370h
 * lea     r8, [rbp+12C0h+var_AB0]
 * mov     edx, 68h ; 'h'
 * mov     rcx, rax
 * mov     rax, cs:off_1801CD068
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * xor     ecx, ecx
 * test    eax, eax
 * cmovnz  rcx, [rbp+12C0h+var_A98]
 * mov     [rbp+12C0h+var_12A0], rcx
 * mov     eax, dword ptr [rbp+12C0h+var_8A4+8]
 * sub     eax, dword ptr [rbp+12C0h+var_8A4]
 * mov     dword ptr [rbp+12C0h+var_850+8], eax
 * mov     eax, dword ptr [rbp+12C0h+var_8A4+0Ch]
 * sub     eax, dword ptr [rbp+12C0h+var_8A4+4]
 * mov     dword ptr [rbp+12C0h+var_850+0Ch], eax
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+12C0h+lpModuleName]
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0C0B816137ADF0070h
 * mov     edx, 1
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD080
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rsp+13C0h+dwBytes]
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     rdi, cs:off_1801CD0E8
 * mov     r10, 0FD20BEF77ED52170h
 * xor     ecx, ecx
 * mov     rax, cs:off_1801CD070
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r8, rax
 * mov     r10, 94F1065E3ADE9370h
 * lea     rdx, [rbp+12C0h+var_850]
 * mov     rcx, [rbp+12C0h+var_1288]
 * mov     rax, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0FA2817DF7AD26370h
 * xor     eax, eax
 * mov     [rsp+13C0h+var_1398], rax
 * mov     eax, dword ptr [rbp+12C0h+var_1310]
 * mov     [rsp+13C0h+var_13A0], eax
 * lea     r9, [rbp+12C0h+var_850]
 * mov     r8d, 0FFFFFFFFh
 * mov     rdx, [rbp+12C0h+var_12A8]
 * mov     rdi, [rbp+12C0h+var_1288]
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD0D8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     [rbp+12C0h+var_1340], 1
 * jnz     short loc_1800A82D4
 * cmp     [rbp+12C0h+var_1330], 0
 * jz      short loc_1800A82CB
 * mov     r10, 8B0406AD5454F070h
 * mov     ecx, 8
 * mov     rax, cs:off_1801CD118
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * jmp     short loc_1800A82D9
 * mov     [rbp+12C0h+var_1340], 0FFFFFFh
 * jmp     short loc_1800A82DF
 * mov     eax, 0FFA8A8A8h
 * mov     [rbp+12C0h+var_1340], eax
 * mov     dword ptr [rbp+12C0h+ullAddend], eax
 * mov     ecx, dword ptr [rbp+12C0h+var_8A4+4]
 * mov     eax, dword ptr [rbp+12C0h+var_8A4]
 * mov     r9d, eax
 * neg     r9d
 * test    eax, eax
 * mov     r8d, 0
 * cmovns  r9d, r8d
 * mov     r11d, r8d
 * cmovns  r11d, eax
 * mov     edx, ecx
 * neg     edx
 * test    ecx, ecx
 * cmovns  edx, r8d
 * cmovns  r8d, ecx
 * mov     ecx, dword ptr [rbp+12C0h+var_850+8]
 * sub     ecx, r9d
 * mov     eax, dword ptr [rbp+12C0h+var_12E0]
 * sub     eax, r11d
 * cmp     ecx, eax
 * cmovge  ecx, eax
 * mov     [rbp+12C0h+var_1330], ecx
 * mov     r10d, dword ptr [rbp+12C0h+var_850+0Ch]
 * sub     r10d, edx
 * mov     eax, dword ptr [rbp+12C0h+var_12F0]
 * sub     eax, r8d
 * cmp     r10d, eax
 * cmovge  r10d, eax
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * test    ecx, ecx
 * jle     loc_1800A8507
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * test    r10d, r10d
 * jle     loc_1800A8507
 * movsxd  rbx, dword ptr [rbp+12C0h+var_850+8]
 * imul    edx, ebx
 * movsxd  rcx, edx
 * movsxd  rax, r9d
 * add     rcx, rax
 * mov     rax, [rbp+12C0h+var_12A0]
 * lea     rdi, [rax+rcx*4]
 * mov     [rbp+12C0h+var_12A8], rdi
 * movsxd  rdx, dword ptr [rbp+12C0h+var_12E0]
 * imul    r8d, edx
 * movsxd  rcx, r8d
 * movsxd  rax, r11d
 * add     rcx, rax
 * mov     rax, [rbp+12C0h+var_1280]
 * lea     rax, [rax+rcx*4]
 * mov     [rbp+12C0h+var_1280], rax
 * xor     r8d, r8d
 * mov     dword ptr [rbp+12C0h+var_12E0], r8d
 * mov     rcx, rbx
 * shl     rcx, 2
 * mov     [rbp+12C0h+var_12A0], rcx
 * mov     rcx, rdx
 * shl     rcx, 2
 * mov     [rbp+12C0h+var_12E8], rcx
 * mov     r13d, r8d
 * mov     ebx, [rbp+12C0h+var_1330]
 * mov     r15, [rbp+12C0h+var_12A0]
 * mov     [rbp+12C0h+var_1330], r8d
 * lea     r9, [rdi+2]
 * mov     r11, rax
 * sub     r11, rdi
 * mov     r12d, dword ptr [rbp+12C0h+ullAddend]
 * movzx   ecx, byte ptr [r9-1]
 * movzx   eax, byte ptr [r9-2]
 * lea     edx, [rax+rcx*2]
 * movzx   eax, byte ptr [r9]
 * add     edx, eax
 * shr     edx, 2
 * not     dl
 * test    dl, dl
 * jz      loc_1800A84A1
 * movzx   edi, byte ptr [r9+r11]
 * movzx   r8d, dl
 * movzx   ecx, r12b
 * sub     ecx, edi
 * imul    ecx, r8d
 * mov     eax, 80808081h
 * imul    ecx
 * add     edx, ecx
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     dl, dil
 * mov     [r9+r11], dl
 * movzx   edi, byte ptr [r11+r9-1]
 * movzx   ecx, byte ptr [rbp+12C0h+var_1340+1]
 * sub     ecx, edi
 * imul    ecx, r8d
 * mov     eax, 80808081h
 * imul    ecx
 * add     edx, ecx
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     dl, dil
 * mov     [r11+r9-1], dl
 * movzx   edi, byte ptr [r11+r9-2]
 * movzx   ecx, byte ptr [rbp+12C0h+var_1340+2]
 * sub     ecx, edi
 * imul    ecx, r8d
 * mov     eax, 80808081h
 * imul    ecx
 * add     edx, ecx
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     dl, dil
 * mov     [r11+r9-2], dl
 * movzx   edi, byte ptr [r11+r9+1]
 * mov     ecx, 0FFh
 * sub     ecx, edi
 * imul    ecx, r8d
 * mov     eax, 80808081h
 * imul    ecx
 * add     edx, ecx
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     dl, dil
 * mov     [r11+r9+1], dl
 * mov     r8d, [rbp+12C0h+var_1330]
 * mov     dword ptr [rbp+12C0h+var_1310], r13d
 * add     r9, 4
 * inc     r8d
 * mov     [rbp+12C0h+var_1330], r8d
 * cmp     r8d, ebx
 * jl      loc_1800A83CE
 * mov     rdi, [rbp+12C0h+var_12A8]
 * add     rdi, r15
 * mov     [rbp+12C0h+var_12A8], rdi
 * mov     rax, [rbp+12C0h+var_1280]
 * add     rax, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     ecx, dword ptr [rbp+12C0h+var_12E0]
 * inc     ecx
 * mov     dword ptr [rbp+12C0h+var_12E0], ecx
 * cmp     ecx, r10d
 * mov     r8, r13
 * jl      loc_1800A83BC
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r15d, [rbp+12C0h+var_11F4]
 * mov     r12, qword ptr [rbp+12C0h+var_1178]
 * mov     r13, qword ptr [rbp+12C0h+var_1180]
 * mov     rdi, [rbp+12C0h+var_1288]
 * mov     r10, 0B2E10636105E9A70h
 * mov     rcx, [rbp+12C0h+lpModuleName]
 * mov     rax, cs:off_1801CD038
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rsp+13C0h+dwBytes]
 * test    rax, rax
 * jz      short loc_1800A854F
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, rax
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, dword ptr [rbp+12C0h+var_1310]
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * mov     r10, 0C5540FA17E509B70h
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD030
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     dword ptr [rbp+12C0h+var_1310], 0
 * jl      loc_1800A9552
 * mov     rdi, [rbp+12C0h+var_12F8]
 * jmp     loc_1800A94D6
 * cmp     [rbp+12C0h+var_8EC], 0
 * jnz     short loc_1800A858C
 * cmp     edi, 1
 * mov     al, 0C0h
 * jnz     short loc_1800A858E
 * mov     al, 0FFh
 * mov     byte ptr [rbp+12C0h+var_1330], 0
 * mov     byte ptr [rbp+12C0h+var_1330+1], 0
 * mov     byte ptr [rbp+12C0h+var_1330+2], al
 * mov     byte ptr [rbp+12C0h+var_1330+3], 1
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_D48], eax
 * mov     dword ptr [rbp+12C0h+var_D48+4], eax
 * mov     dword ptr [rbp+12C0h+var_D38], eax
 * mov     r10, 0B2ED17FC1CDCD370h
 * mov     rcx, [rsp+13C0h+var_1360]
 * mov     rax, cs:off_1801CD010
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_12F8], rax
 * test    rax, rax
 * jnz     short loc_1800A85E7
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_1800A9552
 * cmp     edi, 1
 * jnz     loc_1800A86BF
 * mov     edi, dword ptr [rbp+12C0h+var_8B4+8]
 * mov     eax, edi
 * mov     r9d, dword ptr [rbp+12C0h+var_8B4]
 * sub     eax, r9d
 * mov     edx, dword ptr [rbp+12C0h+var_8A4+8]
 * mov     ecx, edx
 * mov     r10d, dword ptr [rbp+12C0h+var_8A4]
 * sub     ecx, r10d
 * cmp     ecx, eax
 * cmovle  ecx, eax
 * mov     dword ptr [rbp+12C0h+var_12E0], ecx
 * mov     r8d, dword ptr [rbp+12C0h+var_8A4+0Ch]
 * mov     r11d, dword ptr [rbp+12C0h+var_8B4+4]
 * sub     r8d, r11d
 * mov     dword ptr [rbp+12C0h+var_12F0], r8d
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+psz], eax
 * cmp     [rbp+12C0h+var_8F0], eax
 * jz      short loc_1800A8669
 * mov     r8d, ecx
 * sub     r8d, edi
 * add     r8d, r9d
 * mov     dword ptr [rbp+12C0h+var_D48], r8d
 * mov     eax, ecx
 * sub     eax, edx
 * add     eax, r10d
 * mov     dword ptr [rbp+12C0h+var_D38], eax
 * mov     dword ptr [rbp+12C0h+Size], r8d
 * mov     dword ptr [rbp+12C0h+psz], eax
 * mov     r8d, dword ptr [rbp+12C0h+var_12F0]
 * mov     eax, dword ptr [rbp+12C0h+Size]
 * sub     edi, r9d
 * add     edi, eax
 * mov     dword ptr [rbp+12C0h+var_D48+8], edi
 * mov     eax, dword ptr [rbp+12C0h+var_8B4+0Ch]
 * sub     eax, r11d
 * mov     dword ptr [rbp+12C0h+Size], eax
 * mov     dword ptr [rbp+12C0h+var_D48+0Ch], eax
 * sub     edx, r10d
 * add     edx, dword ptr [rbp+12C0h+psz]
 * mov     dword ptr [rbp+12C0h+psz], edx
 * mov     dword ptr [rbp+12C0h+var_D38+8], edx
 * mov     edx, dword ptr [rbp+12C0h+var_8A4+4]
 * sub     edx, r11d
 * mov     [rbp+12C0h+var_126C], edx
 * mov     dword ptr [rbp+12C0h+var_D38+4], edx
 * sub     edx, dword ptr [rbp+12C0h+var_8A4+4]
 * add     edx, dword ptr [rbp+12C0h+var_8A4+0Ch]
 * mov     [rsp+13C0h+var_1348], edx
 * mov     dword ptr [rbp+12C0h+var_D38+0Ch], edx
 * jmp     short loc_1800A871A
 * mov     ecx, dword ptr [rbp+12C0h+var_820+8]
 * mov     dword ptr [rbp+12C0h+var_12E0], ecx
 * mov     r8d, dword ptr [rbp+12C0h+var_820+0Ch]
 * mov     dword ptr [rbp+12C0h+var_12F0], r8d
 * movups  xmm0, [rbp+12C0h+var_8B4]
 * movups  [rbp+12C0h+var_D48], xmm0
 * movups  xmm1, [rbp+12C0h+var_8A4]
 * movups  [rbp+12C0h+var_D38], xmm1
 * mov     eax, dword ptr [rbp+12C0h+var_D48+0Ch]
 * mov     dword ptr [rbp+12C0h+Size], eax
 * mov     edi, dword ptr [rbp+12C0h+var_D48+8]
 * mov     eax, dword ptr [rbp+12C0h+var_D38+0Ch]
 * mov     [rsp+13C0h+var_1348], eax
 * mov     eax, dword ptr [rbp+12C0h+var_D38+8]
 * mov     dword ptr [rbp+12C0h+psz], eax
 * mov     eax, dword ptr [rbp+12C0h+var_D38+4]
 * mov     [rbp+12C0h+var_126C], eax
 * xor     edx, edx
 * mov     [rbp+12C0h+var_F88], rdx
 * xorps   xmm0, xmm0
 * movdqu  [rbp+12C0h+var_700], xmm0
 * mov     [rbp+12C0h+var_6F0], rdx
 * mov     [rbp+12C0h+var_6E8], edx
 * mov     dword ptr [rbp+12C0h+var_710], 28h ; '('
 * mov     dword ptr [rbp+12C0h+var_710+4], ecx
 * neg     r8d
 * mov     dword ptr [rbp+12C0h+var_710+8], r8d
 * mov     eax, 1
 * mov     word ptr [rbp+12C0h+var_710+0Ch], ax
 * mov     eax, 20h ; ' '
 * mov     word ptr [rbp+12C0h+var_710+0Eh], ax
 * mov     r10, 0CF05A77938531370h
 * mov     dword ptr [rsp+13C0h+var_1398], edx
 * mov     qword ptr [rsp+13C0h+var_13A0], rdx
 * lea     r9, [rbp+12C0h+var_F88]
 * xor     r8d, r8d
 * lea     rdx, [rbp+12C0h+var_710]
 * mov     rcx, [rbp+12C0h+var_12F8]
 * mov     rax, cs:off_1801CD018
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_1328], rax
 * test    rax, rax
 * jnz     short loc_1800A87C0
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     rdi, [rbp+12C0h+var_12F8]
 * jmp     loc_1800A9538
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, rax
 * mov     rcx, [rbp+12C0h+var_12F8]
 * mov     rax, cs:off_1801CD078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     [rbp+12C0h+var_1340], 1
 * jnz     short loc_1800A8830
 * mov     r8, [rsp+13C0h+Src]
 * test    r8, r8
 * jz      short loc_1800A8830
 * xor     eax, eax
 * mov     [rbp+12C0h+var_830], eax
 * mov     [rbp+12C0h+var_82C], eax
 * mov     eax, dword ptr [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_828], eax
 * mov     eax, dword ptr [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_824], eax
 * mov     r10, 94F1065E3ADE9370h
 * lea     rdx, [rbp+12C0h+var_830]
 * mov     rcx, [rbp+12C0h+var_12F8]
 * mov     rax, cs:off_1801CD0E8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, [rbp+12C0h+var_8EC]
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * mov     rax, [rbp+12C0h+var_8D0]
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     rax, [rbp+12C0h+var_8E8]
 * mov     [rbp+12C0h+var_12A8], rax
 * xor     edx, edx; Val
 * lea     r8d, [rdx+68h]; Size
 * lea     rcx, [rbp+12C0h+var_CE0]; void *
 * call    memset_0
 * xor     edx, edx; Val
 * lea     r8d, [rdx+68h]; Size
 * lea     rcx, [rbp+12C0h+var_A40]; void *
 * call    memset_0
 * xor     eax, eax
 * mov     [rbp+12C0h+var_1280], rax
 * mov     dword ptr [rbp+12C0h+var_12C0], eax
 * mov     [rbp+12C0h+var_1318], eax
 * xorps   xmm0, xmm0
 * movups  [rbp+12C0h+var_680], xmm0
 * movups  [rbp+12C0h+var_670], xmm0
 * mov     [rbp+12C0h+var_660], rax
 * mov     [rbp+12C0h+var_658], eax
 * movups  [rbp+12C0h+var_810], xmm0
 * cmp     [rbp+12C0h+var_12A8], rax
 * jz      loc_1800A9514
 * mov     r10, 0EA2596A652D04370h
 * lea     edx, [rax+7]
 * mov     rcx, [rbp+12C0h+var_12F8]
 * mov     rax, cs:off_1801CD050
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jz      loc_1800A9508
 * mov     r10, 0EEC037B63C533370h
 * lea     r8, [rbp+12C0h+var_CE0]
 * mov     edx, 68h ; 'h'
 * mov     rcx, rax
 * mov     rax, cs:off_1801CD068
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_1800A891D
 * mov     rax, [rbp+12C0h+var_CC8]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     eax, [rbp+12C0h+var_CDC]
 * mov     dword ptr [rbp+12C0h+var_12C0], eax
 * mov     eax, [rbp+12C0h+var_CD8]
 * mov     [rbp+12C0h+var_1318], eax
 * mov     r10, 0B2ED17FC1CDCD370h
 * mov     rcx, [rbp+12C0h+var_12F8]
 * mov     rax, cs:off_1801CD010
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rcx, rax
 * mov     [rbp+12C0h+var_1288], rax
 * test    rax, rax
 * jz      loc_1800A9508
 * mov     eax, dword ptr [rbp+12C0h+Size]
 * sub     eax, dword ptr [rbp+12C0h+var_D48+4]
 * mov     dword ptr [rbp+12C0h+Size], eax
 * sub     edi, dword ptr [rbp+12C0h+var_D48]
 * xor     edx, edx
 * mov     [rbp+12C0h+var_F80], rdx
 * xorps   xmm0, xmm0
 * movdqu  [rbp+12C0h+var_670], xmm0
 * mov     [rbp+12C0h+var_660], rdx
 * mov     [rbp+12C0h+var_658], edx
 * mov     dword ptr [rbp+12C0h+var_680], 28h ; '('
 * mov     dword ptr [rbp+12C0h+var_680+4], edi
 * neg     eax
 * mov     dword ptr [rbp+12C0h+var_680+8], eax
 * mov     eax, 1
 * mov     word ptr [rbp+12C0h+var_680+0Ch], ax
 * mov     eax, 20h ; ' '
 * mov     word ptr [rbp+12C0h+var_680+0Eh], ax
 * mov     r10, 0CF05A77938531370h
 * mov     dword ptr [rsp+13C0h+var_1398], edx
 * mov     qword ptr [rsp+13C0h+var_13A0], rdx
 * lea     r9, [rbp+12C0h+var_F80]
 * xor     r8d, r8d
 * lea     rdx, [rbp+12C0h+var_680]
 * mov     rax, cs:off_1801CD018
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+lpModuleName], rax
 * test    rax, rax
 * jnz     short loc_1800A8A1D
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jle     short loc_1800A89FD
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     r10, 0C5540FA17E509B70h
 * mov     rcx, [rbp+12C0h+var_1288]
 * mov     rax, cs:off_1801CD030
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * jmp     loc_1800A9514
 * mov     r10, 0EEC037B63C533370h
 * lea     r8, [rbp+12C0h+var_A40]
 * mov     edx, 68h ; 'h'
 * mov     rcx, rax
 * mov     rax, cs:off_1801CD068
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * xor     ecx, ecx
 * test    eax, eax
 * cmovnz  rcx, [rbp+12C0h+var_A28]
 * mov     [rbp+12C0h+var_12A0], rcx
 * mov     dword ptr [rbp+12C0h+var_810+8], edi
 * mov     eax, dword ptr [rbp+12C0h+Size]
 * mov     dword ptr [rbp+12C0h+var_810+0Ch], eax
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+12C0h+lpModuleName]
 * mov     rdi, [rbp+12C0h+var_1288]
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0C0B816137ADF0070h
 * mov     edx, 1
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD080
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rsp+13C0h+dwBytes]
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     rdi, cs:off_1801CD0E8
 * mov     r10, 0FD20BEF77ED52170h
 * xor     ecx, ecx
 * mov     rax, cs:off_1801CD070
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r8, rax
 * mov     r10, 94F1065E3ADE9370h
 * lea     rdx, [rbp+12C0h+var_810]
 * mov     rcx, [rbp+12C0h+var_1288]
 * mov     rax, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0FA2817DF7AD26370h
 * xor     eax, eax
 * mov     [rsp+13C0h+var_1398], rax
 * mov     eax, dword ptr [rbp+12C0h+var_1310]
 * mov     [rsp+13C0h+var_13A0], eax
 * lea     r9, [rbp+12C0h+var_810]
 * mov     r8d, 0FFFFFFFFh
 * mov     rdx, [rbp+12C0h+var_12A8]
 * mov     rdi, [rbp+12C0h+var_1288]
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD0D8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     [rbp+12C0h+var_1340], 1
 * jnz     short loc_1800A8B7B
 * cmp     dword ptr [rbp+12C0h+var_1338], 0
 * jz      short loc_1800A8B72
 * mov     r10, 8B0406AD5454F070h
 * mov     ecx, 8
 * mov     rax, cs:off_1801CD118
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * jmp     short loc_1800A8B82
 * mov     dword ptr [rbp+12C0h+var_1338], 0FFFFFFh
 * jmp     short loc_1800A8B82
 * mov     dword ptr [rbp+12C0h+var_1338], 0FFA8A8A8h
 * mov     eax, dword ptr [rbp+12C0h+var_D48]
 * mov     edx, eax
 * neg     edx
 * test    eax, eax
 * mov     ecx, 0
 * cmovns  edx, ecx
 * mov     r9d, ecx
 * cmovns  r9d, eax
 * mov     eax, dword ptr [rbp+12C0h+var_D48+4]
 * mov     r8d, eax
 * neg     r8d
 * test    eax, eax
 * cmovns  r8d, ecx
 * mov     r10d, ecx
 * cmovns  r10d, eax
 * mov     ecx, dword ptr [rbp+12C0h+var_810+8]
 * sub     ecx, edx
 * mov     eax, dword ptr [rbp+12C0h+var_12C0]
 * sub     eax, r9d
 * cmp     ecx, eax
 * cmovge  ecx, eax
 * mov     dword ptr [rbp+12C0h+Size], ecx
 * mov     r11d, dword ptr [rbp+12C0h+var_810+0Ch]
 * sub     r11d, r8d
 * mov     eax, [rbp+12C0h+var_1318]
 * sub     eax, r10d
 * cmp     r11d, eax
 * cmovge  r11d, eax
 * xor     eax, eax
 * mov     [rbp+12C0h+var_1318], eax
 * test    ecx, ecx
 * jle     loc_1800A8DBB
 * mov     [rbp+12C0h+var_1318], eax
 * test    r11d, r11d
 * jle     loc_1800A8DBB
 * movsxd  rbx, dword ptr [rbp+12C0h+var_810+8]
 * mov     eax, ebx
 * imul    eax, r8d
 * movsxd  rcx, eax
 * movsxd  rax, edx
 * add     rcx, rax
 * mov     rax, [rbp+12C0h+var_12A0]
 * lea     rdi, [rax+rcx*4]
 * mov     [rbp+12C0h+var_12A8], rdi
 * movsxd  rdx, dword ptr [rbp+12C0h+var_12C0]
 * mov     eax, edx
 * imul    eax, r10d
 * movsxd  rcx, eax
 * movsxd  rax, r9d
 * add     rcx, rax
 * mov     rax, [rbp+12C0h+var_1280]
 * lea     rax, [rax+rcx*4]
 * mov     [rbp+12C0h+var_1280], rax
 * xor     r8d, r8d
 * mov     dword ptr [rbp+12C0h+var_12C0], r8d
 * mov     rcx, rbx
 * shl     rcx, 2
 * mov     [rbp+12C0h+var_12A0], rcx
 * mov     rcx, rdx
 * shl     rcx, 2
 * mov     [rbp+12C0h+var_12E8], rcx
 * mov     dword ptr [rbp+12C0h+lpMem], r8d
 * mov     ebx, dword ptr [rbp+12C0h+Size]
 * mov     r12d, dword ptr [rbp+12C0h+var_1338]
 * mov     r13, [rbp+12C0h+var_12A0]
 * mov     dword ptr [rbp+12C0h+Size], r8d
 * lea     r9, [rdi+2]
 * mov     r10, rax
 * sub     r10, rdi
 * mov     r15d, dword ptr [rbp+12C0h+lpMem]
 * movzx   ecx, byte ptr [r9-1]
 * movzx   eax, byte ptr [r9-2]
 * lea     edx, [rax+rcx*2]
 * movzx   eax, byte ptr [r9]
 * add     edx, eax
 * shr     edx, 2
 * not     dl
 * test    dl, dl
 * jz      loc_1800A8D4E
 * movzx   edi, byte ptr [r9+r10]
 * movzx   r8d, dl
 * movzx   ecx, r12b
 * sub     ecx, edi
 * imul    ecx, r8d
 * mov     eax, 80808081h
 * imul    ecx
 * add     edx, ecx
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     dl, dil
 * mov     [r9+r10], dl
 * movzx   edi, byte ptr [r9+r10-1]
 * movzx   ecx, byte ptr [rbp+12C0h+var_1338+1]
 * sub     ecx, edi
 * imul    ecx, r8d
 * mov     eax, 80808081h
 * imul    ecx
 * add     edx, ecx
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     dl, dil
 * mov     [r9+r10-1], dl
 * movzx   edi, byte ptr [r9+r10-2]
 * movzx   ecx, byte ptr [rbp+12C0h+var_1338+2]
 * sub     ecx, edi
 * imul    ecx, r8d
 * mov     eax, 80808081h
 * imul    ecx
 * add     edx, ecx
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     dl, dil
 * mov     [r9+r10-2], dl
 * movzx   edi, byte ptr [r9+r10+1]
 * mov     ecx, 0FFh
 * sub     ecx, edi
 * imul    ecx, r8d
 * mov     eax, 80808081h
 * imul    ecx
 * add     edx, ecx
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     dl, dil
 * mov     [r9+r10+1], dl
 * mov     r8d, dword ptr [rbp+12C0h+Size]
 * mov     [rbp+12C0h+var_1318], r15d
 * add     r9, 4
 * inc     r8d
 * mov     dword ptr [rbp+12C0h+Size], r8d
 * cmp     r8d, ebx
 * jl      loc_1800A8C7B
 * mov     rdi, [rbp+12C0h+var_12A8]
 * add     rdi, r13
 * mov     [rbp+12C0h+var_12A8], rdi
 * mov     rax, [rbp+12C0h+var_1280]
 * add     rax, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     ecx, dword ptr [rbp+12C0h+var_12C0]
 * inc     ecx
 * mov     dword ptr [rbp+12C0h+var_12C0], ecx
 * mov     dword ptr [rbp+12C0h+lpMem], r15d
 * cmp     ecx, r11d
 * mov     r8d, 0
 * jl      loc_1800A8C69
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r15d, [rbp+12C0h+var_11F4]
 * mov     r12, qword ptr [rbp+12C0h+var_1178]
 * mov     r13, qword ptr [rbp+12C0h+var_1180]
 * mov     rdi, [rbp+12C0h+var_1288]
 * mov     r10, 0B2E10636105E9A70h
 * mov     rcx, [rbp+12C0h+lpModuleName]
 * mov     rax, cs:off_1801CD038
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rsp+13C0h+dwBytes]
 * test    rax, rax
 * jz      short loc_1800A8E03
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, rax
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_1318], eax
 * mov     r10, 0C5540FA17E509B70h
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD030
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     [rbp+12C0h+var_1318], 0
 * jl      loc_1800A9514
 * mov     eax, [rbp+12C0h+var_8EC]
 * mov     dword ptr [rbp+12C0h+lpMem], eax
 * mov     rax, [rbp+12C0h+var_8C8]
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     rdi, [rbp+12C0h+var_8E0]
 * mov     [rbp+12C0h+var_12A8], rdi
 * xor     edx, edx; Val
 * lea     r8d, [rdx+68h]; Size
 * lea     rcx, [rbp+12C0h+var_9D0]; void *
 * call    memset_0
 * xor     edx, edx; Val
 * lea     r8d, [rdx+68h]; Size
 * lea     rcx, [rbp+12C0h+var_960]; void *
 * call    memset_0
 * xor     eax, eax
 * mov     [rbp+12C0h+var_1280], rax
 * mov     [rbp+12C0h+var_1318], eax
 * mov     dword ptr [rbp+12C0h+var_12C0], eax
 * xorps   xmm0, xmm0
 * movups  [rbp+12C0h+var_650], xmm0
 * movups  [rbp+12C0h+var_640], xmm0
 * mov     [rbp+12C0h+var_630], rax
 * mov     [rbp+12C0h+var_628], eax
 * movups  [rbp+12C0h+var_860], xmm0
 * test    rdi, rdi
 * jz      loc_1800A9514
 * mov     r10, 0EA2596A652D04370h
 * lea     edx, [rax+7]
 * mov     rdi, [rbp+12C0h+var_12F8]
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD050
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jnz     short loc_1800A8EDC
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_1800A9518
 * mov     r10, 0EEC037B63C533370h
 * lea     r8, [rbp+12C0h+var_9D0]
 * mov     edx, 68h ; 'h'
 * mov     rcx, rax
 * mov     rax, cs:off_1801CD068
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_1800A8F23
 * mov     rax, [rbp+12C0h+var_9B8]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     eax, [rbp+12C0h+var_9CC]
 * mov     [rbp+12C0h+var_1318], eax
 * mov     eax, [rbp+12C0h+var_9C8]
 * mov     dword ptr [rbp+12C0h+var_12C0], eax
 * mov     r10, 0B2ED17FC1CDCD370h
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD010
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rdi, rax
 * mov     [rbp+12C0h+var_1288], rax
 * test    rax, rax
 * jz      loc_1800A9508
 * mov     ecx, [rsp+13C0h+var_1348]
 * sub     ecx, [rbp+12C0h+var_126C]
 * mov     [rsp+13C0h+var_1348], ecx
 * mov     eax, dword ptr [rbp+12C0h+psz]
 * sub     eax, dword ptr [rbp+12C0h+var_D38]
 * mov     dword ptr [rbp+12C0h+psz], eax
 * xor     edx, edx
 * mov     [rbp+12C0h+var_F78], rdx
 * xorps   xmm0, xmm0
 * movdqu  [rbp+12C0h+var_640], xmm0
 * mov     [rbp+12C0h+var_630], rdx
 * mov     [rbp+12C0h+var_628], edx
 * mov     dword ptr [rbp+12C0h+var_650], 28h ; '('
 * mov     dword ptr [rbp+12C0h+var_650+4], eax
 * mov     eax, ecx
 * neg     eax
 * mov     dword ptr [rbp+12C0h+var_650+8], eax
 * mov     eax, 1
 * mov     word ptr [rbp+12C0h+var_650+0Ch], ax
 * mov     eax, 20h ; ' '
 * mov     word ptr [rbp+12C0h+var_650+0Eh], ax
 * mov     r10, 0CF05A77938531370h
 * mov     dword ptr [rsp+13C0h+var_1398], edx
 * mov     qword ptr [rsp+13C0h+var_13A0], rdx
 * lea     r9, [rbp+12C0h+var_F78]
 * xor     r8d, r8d
 * lea     rdx, [rbp+12C0h+var_650]
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD018
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+lpModuleName], rax
 * test    rax, rax
 * jnz     short loc_1800A902B
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jle     short loc_1800A900C
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     r10, 0C5540FA17E509B70h
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD030
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * jmp     loc_1800A9514
 * mov     r10, 0EEC037B63C533370h
 * lea     r8, [rbp+12C0h+var_960]
 * mov     edx, 68h ; 'h'
 * mov     rcx, rax
 * mov     rax, cs:off_1801CD068
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * xor     ecx, ecx
 * test    eax, eax
 * cmovnz  rcx, [rbp+12C0h+var_948]
 * mov     [rbp+12C0h+var_12A0], rcx
 * mov     eax, dword ptr [rbp+12C0h+psz]
 * mov     dword ptr [rbp+12C0h+var_860+8], eax
 * mov     eax, [rsp+13C0h+var_1348]
 * mov     dword ptr [rbp+12C0h+var_860+0Ch], eax
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+12C0h+lpModuleName]
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0C0B816137ADF0070h
 * mov     edx, 1
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD080
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rsp+13C0h+dwBytes]
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     rdi, cs:off_1801CD0E8
 * mov     r10, 0FD20BEF77ED52170h
 * xor     ecx, ecx
 * mov     rax, cs:off_1801CD070
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r8, rax
 * mov     r10, 94F1065E3ADE9370h
 * lea     rdx, [rbp+12C0h+var_860]
 * mov     rcx, [rbp+12C0h+var_1288]
 * mov     rax, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0FA2817DF7AD26370h
 * xor     eax, eax
 * mov     [rsp+13C0h+var_1398], rax
 * mov     eax, dword ptr [rbp+12C0h+var_1310]
 * mov     [rsp+13C0h+var_13A0], eax
 * lea     r9, [rbp+12C0h+var_860]
 * mov     r8d, 0FFFFFFFFh
 * mov     rdx, [rbp+12C0h+var_12A8]
 * mov     rdi, [rbp+12C0h+var_1288]
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD0D8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     [rbp+12C0h+var_1340], 1
 * jnz     short loc_1800A9186
 * cmp     dword ptr [rbp+12C0h+lpMem], 0
 * jz      short loc_1800A917D
 * mov     r10, 8B0406AD5454F070h
 * mov     ecx, 8
 * mov     rax, cs:off_1801CD118
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * jmp     short loc_1800A918B
 * mov     dword ptr [rbp+12C0h+lpMem], 0FFFFFFh
 * jmp     short loc_1800A9191
 * mov     eax, 0FFA8A8A8h
 * mov     dword ptr [rbp+12C0h+lpMem], eax
 * mov     dword ptr [rbp+12C0h+ullAddend], eax
 * mov     eax, dword ptr [rbp+12C0h+var_D38]
 * mov     edx, eax
 * neg     edx
 * test    eax, eax
 * mov     ecx, 0
 * cmovns  edx, ecx
 * mov     r9d, ecx
 * cmovns  r9d, eax
 * mov     eax, [rbp+12C0h+var_126C]
 * mov     r8d, eax
 * neg     r8d
 * test    eax, eax
 * cmovns  r8d, ecx
 * mov     r11d, ecx
 * cmovns  r11d, eax
 * mov     ecx, dword ptr [rbp+12C0h+var_860+8]
 * sub     ecx, edx
 * mov     eax, [rbp+12C0h+var_1318]
 * sub     eax, r9d
 * cmp     ecx, eax
 * cmovge  ecx, eax
 * mov     dword ptr [rbp+12C0h+var_1338], ecx
 * mov     r10d, dword ptr [rbp+12C0h+var_860+0Ch]
 * sub     r10d, r8d
 * mov     eax, dword ptr [rbp+12C0h+var_12C0]
 * sub     eax, r11d
 * cmp     r10d, eax
 * cmovge  r10d, eax
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_12C0], eax
 * test    ecx, ecx
 * jle     loc_1800A93BB
 * mov     dword ptr [rbp+12C0h+var_12C0], eax
 * test    r10d, r10d
 * jle     loc_1800A93BB
 * movsxd  rbx, dword ptr [rbp+12C0h+var_860+8]
 * mov     eax, ebx
 * imul    eax, r8d
 * movsxd  rcx, eax
 * movsxd  rax, edx
 * add     rcx, rax
 * mov     rax, [rbp+12C0h+var_12A0]
 * lea     rdi, [rax+rcx*4]
 * mov     [rbp+12C0h+var_12A8], rdi
 * movsxd  rdx, [rbp+12C0h+var_1318]
 * mov     eax, edx
 * imul    eax, r11d
 * movsxd  rcx, eax
 * movsxd  rax, r9d
 * add     rcx, rax
 * mov     rax, [rbp+12C0h+var_1280]
 * lea     rax, [rax+rcx*4]
 * mov     [rbp+12C0h+var_1280], rax
 * xor     r8d, r8d
 * mov     [rbp+12C0h+var_1318], r8d
 * mov     rcx, rbx
 * shl     rcx, 2
 * mov     [rbp+12C0h+var_12A0], rcx
 * mov     rcx, rdx
 * shl     rcx, 2
 * mov     [rbp+12C0h+var_12E8], rcx
 * mov     r12d, r8d
 * mov     esi, dword ptr [rbp+12C0h+var_1338]
 * mov     r13, [rbp+12C0h+var_12A0]
 * mov     dword ptr [rbp+12C0h+var_1338], r8d
 * lea     r9, [rdi+2]
 * mov     r11, rax
 * sub     r11, rdi
 * mov     r15d, dword ptr [rbp+12C0h+ullAddend]
 * movzx   ecx, byte ptr [r9-1]
 * movzx   eax, byte ptr [r9-2]
 * lea     edx, [rax+rcx*2]
 * movzx   eax, byte ptr [r9]
 * add     edx, eax
 * shr     edx, 2
 * not     dl
 * test    dl, dl
 * jz      loc_1800A9355
 * movzx   edi, byte ptr [r11+r9]
 * movzx   r8d, dl
 * movzx   ecx, r15b
 * sub     ecx, edi
 * imul    ecx, r8d
 * mov     eax, 80808081h
 * imul    ecx
 * add     edx, ecx
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     dl, dil
 * mov     [r11+r9], dl
 * movzx   edi, byte ptr [r11+r9-1]
 * movzx   ecx, byte ptr [rbp+12C0h+lpMem+1]
 * sub     ecx, edi
 * imul    ecx, r8d
 * mov     eax, 80808081h
 * imul    ecx
 * add     edx, ecx
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     dl, dil
 * mov     [r11+r9-1], dl
 * movzx   edi, byte ptr [r11+r9-2]
 * movzx   ecx, byte ptr [rbp+12C0h+lpMem+2]
 * sub     ecx, edi
 * imul    ecx, r8d
 * mov     eax, 80808081h
 * imul    ecx
 * add     edx, ecx
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     dl, dil
 * mov     [r11+r9-2], dl
 * movzx   edi, byte ptr [r11+r9+1]
 * mov     ecx, 0FFh
 * sub     ecx, edi
 * imul    ecx, r8d
 * mov     eax, 80808081h
 * imul    ecx
 * add     edx, ecx
 * sar     edx, 7
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     dl, dil
 * mov     [r11+r9+1], dl
 * mov     r8d, dword ptr [rbp+12C0h+var_1338]
 * mov     dword ptr [rbp+12C0h+var_12C0], r12d
 * add     r9, 4
 * inc     r8d
 * mov     dword ptr [rbp+12C0h+var_1338], r8d
 * cmp     r8d, esi
 * jl      loc_1800A9282
 * mov     rdi, [rbp+12C0h+var_12A8]
 * add     rdi, r13
 * mov     [rbp+12C0h+var_12A8], rdi
 * mov     rax, [rbp+12C0h+var_1280]
 * add     rax, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_1280], rax
 * mov     ecx, [rbp+12C0h+var_1318]
 * inc     ecx
 * mov     [rbp+12C0h+var_1318], ecx
 * cmp     ecx, r10d
 * mov     r8, r12
 * jl      loc_1800A9270
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r15d, [rbp+12C0h+var_11F4]
 * mov     r12, qword ptr [rbp+12C0h+var_1178]
 * mov     r13, qword ptr [rbp+12C0h+var_1180]
 * mov     rdi, [rbp+12C0h+var_1288]
 * mov     r10, 0B2E10636105E9A70h
 * mov     rcx, [rbp+12C0h+lpModuleName]
 * mov     rax, cs:off_1801CD038
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rsp+13C0h+dwBytes]
 * test    rax, rax
 * jz      short loc_1800A9403
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, rax
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD078
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, dword ptr [rbp+12C0h+var_12C0]
 * mov     dword ptr [rbp+12C0h+var_12C0], eax
 * mov     r10, 0C5540FA17E509B70h
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD030
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     dword ptr [rbp+12C0h+var_12C0], 0
 * jl      loc_1800A9514
 * cmp     [rbp+12C0h+var_1340], 1
 * jnz     short loc_1800A947E
 * mov     r10, 0A3080F0C3650FA70h
 * mov     [rsp+13C0h+var_1380], 0CC0020h
 * xor     eax, eax
 * mov     [rsp+13C0h+var_1388], eax
 * mov     [rsp+13C0h+var_1390], eax
 * mov     rdi, [rbp+12C0h+var_12F8]
 * mov     [rsp+13C0h+var_1398], rdi
 * mov     eax, dword ptr [rbp+12C0h+var_12F0]
 * mov     [rsp+13C0h+var_13A0], eax
 * mov     r9d, dword ptr [rbp+12C0h+var_12E0]
 * mov     r8d, dword ptr [rbp+12C0h+var_8B4+4]
 * mov     edx, dword ptr [rbp+12C0h+var_8B4]
 * mov     rcx, [rsp+13C0h+var_1360]
 * mov     rax, cs:off_1801CD000
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * jmp     short loc_1800A94D6
 * mov     r10, 0F658A6F3125F5170h
 * mov     ecx, [rbp+12C0h+var_1330]
 * mov     [rsp+13C0h+var_1370], ecx
 * mov     ecx, dword ptr [rbp+12C0h+var_12F0]
 * mov     [rsp+13C0h+var_1378], ecx
 * mov     eax, dword ptr [rbp+12C0h+var_12E0]
 * mov     [rsp+13C0h+var_1380], eax
 * xor     edx, edx
 * mov     [rsp+13C0h+var_1388], edx
 * mov     [rsp+13C0h+var_1390], edx
 * mov     rdi, [rbp+12C0h+var_12F8]
 * mov     [rsp+13C0h+var_1398], rdi
 * mov     [rsp+13C0h+var_13A0], ecx
 * mov     r9d, eax
 * mov     r8d, dword ptr [rbp+12C0h+var_820+4]
 * mov     edx, dword ptr [rbp+12C0h+var_820]
 * mov     rcx, [rsp+13C0h+var_1360]
 * mov     rax, cs:off_1801CD040
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_1328], rax
 * mov     r10, 0C0B816137ADF0070h
 * mov     edx, [rbp+12C0h+var_1300]
 * mov     rcx, [rsp+13C0h+var_1360]
 * mov     rax, cs:off_1801CD080
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rcx, [rbp+12C0h+var_1328]
 * test    rcx, rcx
 * jnz     short loc_1800A951C
 * jmp     short loc_1800A9533
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     rdi, [rbp+12C0h+var_12F8]
 * mov     rcx, [rbp+12C0h+var_1328]
 * mov     r10, 0B2E10636105E9A70h
 * mov     rax, cs:off_1801CD038
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rdi, rdi
 * jz      short loc_1800A9552
 * mov     r10, 0C5540FA17E509B70h
 * mov     rcx, rdi
 * mov     rax, cs:off_1801CD030
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rsp+13C0h+Src]
 * test    rax, rax
 * jz      short loc_1800A9576
 * mov     r10, 0B2E10636105E9A70h
 * mov     rcx, rax
 * mov     rax, cs:off_1801CD038
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rbp+12C0h+var_8E8]
 * test    rax, rax
 * jz      short loc_1800A95D7
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * lea     rcx, [rcx+1]
 * cmp     word ptr [rax+rcx*2], 0
 * jnz     short loc_1800A9589
 * lea     rcx, ds:2[rcx*2]
 * mov     rdi, [rbp+12C0h+var_8E8]
 * xor     eax, eax
 * rep stosb
 * mov     rdi, [rbp+12C0h+var_8E8]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rbp+12C0h+var_8E8], rax
 * mov     rax, [rbp+12C0h+var_8E0]
 * test    rax, rax
 * jz      short loc_1800A9638
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * lea     rcx, [rcx+1]
 * cmp     word ptr [rax+rcx*2], 0
 * jnz     short loc_1800A95EA
 * lea     rcx, ds:2[rcx*2]
 * mov     rdi, [rbp+12C0h+var_8E0]
 * xor     eax, eax
 * rep stosb
 * mov     rdi, [rbp+12C0h+var_8E0]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rbp+12C0h+var_8E0], rax
 * mov     rdi, [rbp+12C0h+var_8D8]
 * test    rdi, rdi
 * jz      short loc_1800A9692
 * mov     rcx, 0FFFFFFFFFFFFFFFFh
 * lea     rcx, [rcx+1]
 * cmp     word ptr [rdi+rcx*2], 0
 * jnz     short loc_1800A964B
 * lea     rcx, ds:2[rcx*2]
 * xor     eax, eax
 * rep stosb
 * mov     rdi, [rbp+12C0h+var_8D8]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     edi, edi
 * mov     [rbp+12C0h+var_8D8], rdi
 * mov     rcx, [rbp+12C0h+var_8D0]
 * test    rcx, rcx
 * jz      short loc_1800A96BC
 * mov     r10, 0B2E10636105E9A70h
 * mov     rax, cs:off_1801CD038
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_8D0], rdi
 * mov     rcx, [rbp+12C0h+var_8C8]
 * test    rcx, rcx
 * jz      short loc_1800A96E6
 * mov     r10, 0B2E10636105E9A70h
 * mov     rax, cs:off_1801CD038
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_8C8], rdi
 * mov     rcx, [rbp+12C0h+var_8C0]
 * test    rcx, rcx
 * jz      short loc_1800A9710
 * mov     r10, 0B2E10636105E9A70h
 * mov     rax, cs:off_1801CD038
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_8C0], rdi
 * mov     ecx, 1
 * xor     eax, eax
 * lock cmpxchg cs:dword_1801CFEF8, ecx
 * jnz     short loc_1800A9715
 * mov     eax, cs:dword_1801CF980
 * test    eax, eax
 * jle     loc_1800A9A02
 * sub     eax, ecx
 * mov     cs:dword_1801CF980, eax
 * jnz     loc_1800A9A02
 * lea     rdi, unk_1801CFE50
 * mov     rax, r14
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rcx, [rdi]; hLibModule
 * test    rcx, rcx
 * jz      short loc_1800A9763
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_12F8]
 * add     rdi, 18h
 * sub     rax, 1
 * mov     [rbp+12C0h+var_12F8], rax
 * jnz     short loc_1800A974B
 * xor     edx, edx; Val
 * lea     r8d, [rdx+60h]; Size
 * lea     rcx, unk_1801CFE50; void *
 * call    memset_0
 * lea     rax, sub_18015F590
 * mov     cs:off_1801CD000, rax
 * lea     rax, sub_18015F5C0
 * mov     cs:off_1801CD008, rax
 * lea     rax, sub_18015F5F0
 * mov     cs:off_1801CD010, rax
 * lea     rax, sub_18015F620
 * mov     cs:off_1801CD018, rax
 * lea     rax, sub_18015F650
 * mov     cs:off_1801CD020, rax
 * lea     rax, sub_18015F680
 * mov     cs:off_1801CD028, rax
 * lea     rax, sub_18015F6B0
 * mov     cs:off_1801CD030, rax
 * lea     rax, sub_18015F6E0
 * mov     cs:off_1801CD038, rax
 * lea     rax, sub_18004FCC0
 * mov     cs:off_1801CD040, rax
 * lea     rax, sub_18004FCD0
 * mov     cs:off_1801CD048, rax
 * lea     rax, sub_18015F770
 * mov     cs:off_1801CD050, rax
 * lea     rax, sub_18015F800
 * mov     cs:off_1801CD058, rax
 * lea     rax, sub_18015F860
 * mov     cs:off_1801CD060, rax
 * lea     rax, sub_18015F8C0
 * mov     cs:off_1801CD068, rax
 * lea     rax, sub_18015F920
 * mov     cs:off_1801CD070, rax
 * lea     rax, sub_18015FBB0
 * mov     cs:off_1801CD078, rax
 * lea     rax, sub_18004FD40
 * mov     cs:off_1801CD080, rax
 * lea     rax, sub_18015FBE0
 * mov     cs:off_1801CD088, rax
 * lea     rax, sub_18015F890
 * mov     cs:off_1801CD090, rax
 * lea     rax, sub_18015F9E0
 * mov     cs:off_1801CD098, rax
 * lea     rax, sub_18015FA40
 * mov     cs:off_1801CD0A0, rax
 * lea     rax, sub_18015FAA0
 * mov     cs:off_1801CD0A8, rax
 * lea     rax, sub_18015FAD0
 * mov     cs:off_1801CD0B0, rax
 * lea     rax, sub_18004FD10
 * mov     cs:off_1801CD0B8, rax
 * lea     rax, sub_18015FB00
 * mov     cs:off_1801CD0C0, rax
 * lea     rax, sub_18015FC10
 * mov     cs:off_1801CD0C8, rax
 * xor     edi, edi
 * mov     cs:qword_1801CD0D0, rdi
 * lea     rax, sub_18004FCB0
 * mov     cs:off_1801CD0D8, rax
 * lea     rax, sub_18015F710
 * mov     cs:off_1801CD0E0, rax
 * lea     rax, sub_18015F740
 * mov     cs:off_1801CD0E8, rax
 * lea     rax, sub_18015F7A0
 * mov     cs:off_1801CD0F0, rax
 * lea     rax, sub_18015F7D0
 * mov     cs:off_1801CD0F8, rax
 * lea     rax, sub_18015F830
 * mov     cs:off_1801CD100, rax
 * lea     rax, sub_18004FCE0
 * mov     cs:off_1801CD108, rax
 * lea     rax, sub_18015F8F0
 * mov     cs:off_1801CD110, rax
 * lea     rax, sub_18015F950
 * mov     cs:off_1801CD118, rax
 * lea     rax, sub_18015F980
 * mov     cs:off_1801CD120, rax
 * lea     rax, sub_18015F9B0
 * mov     cs:off_1801CD128, rax
 * lea     rax, sub_18015FA10
 * mov     cs:off_1801CD130, rax
 * lea     rax, sub_18015FA70
 * mov     cs:off_1801CD138, rax
 * lea     rax, sub_18004FCF0
 * mov     cs:off_1801CD140, rax
 * lea     rax, sub_18004FD00
 * mov     cs:off_1801CD148, rax
 * lea     rax, sub_18004FD20
 * mov     cs:off_1801CD150, rax
 * lea     rax, sub_18004FD30
 * mov     cs:off_1801CD158, rax
 * lea     rax, sub_18015FB30
 * mov     cs:off_1801CD160, rax
 * lea     rax, sub_18015FC40
 * mov     cs:off_1801CD168, rax
 * mov     eax, edi
 * xchg    eax, cs:dword_1801CFEF8
 * mov     eax, cs:dword_1801CF908
 * mov     dword ptr [rbp+12C0h+lpMem], eax
 * mov     r10, 0CD6CB78050552870h
 * mov     rax, cs:off_1801CD098
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * sub     eax, dword ptr cs:qword_1801CF978
 * mov     [rbp+12C0h+var_12F8], rax
 * xorps   xmm0, xmm0
 * xor     eax, eax
 * movups  [rbp+12C0h+var_3E8], xmm0
 * movups  [rbp+12C0h+var_3D8], xmm0
 * movups  [rbp+12C0h+var_3C8], xmm0
 * mov     [rbp+12C0h+var_3B8], rax
 * mov     ecx, 1
 * xor     eax, eax
 * lock cmpxchg cs:dword_1801CFEF8, ecx
 * jnz     short loc_1800A9A5A
 * mov     eax, cs:dword_1801CF980
 * test    eax, eax
 * jnz     loc_1800AA2E6
 * mov     [rbp+12C0h+var_1318], edi
 * mov     dword ptr [rbp+12C0h+var_12C0], edi
 * mov     dword ptr [rbp+12C0h+var_1338], edi
 * mov     ecx, 338h; unsigned __int64
 * call    ??2@YAPEAX_K@Z; operator new(unsigned __int64)
 * mov     [rbp+12C0h+var_1328], rax
 * test    rax, rax
 * jz      loc_1800A9E5F
 * mov     r13d, edi
 * mov     r15d, 0FFFFFFFFh
 * mov     esi, edi
 * mov     r10d, edi
 * lea     rbx, [rax+7]
 * lea     r12, unk_1801871F2
 * mov     r11d, 67h ; 'g'
 * movzx   r9d, byte ptr [r12-2]
 * shl     r9d, 8
 * movzx   eax, byte ptr [r12-1]
 * or      r9d, eax
 * shl     r9d, 8
 * movzx   eax, byte ptr [r12]
 * or      r9d, eax
 * shl     r9d, 8
 * movzx   eax, byte ptr [r12+1]
 * or      r9d, eax
 * movzx   r8d, byte ptr [r12+2]
 * shl     r8d, 8
 * movzx   eax, byte ptr [r12+3]
 * or      r8d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [r12+4]
 * or      r8d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [r12+5]
 * or      r8d, eax
 * xor     r10d, r9d
 * lea     r12, [r12+8]
 * mov     edi, r8d
 * xor     edi, esi
 * xor     edi, r10d
 * xor     edi, 0AC987321h
 * lea     eax, [rdi+54969FA2h]
 * rol     eax, 5
 * mov     ecx, edi
 * rol     ecx, 0Ah
 * imul    eax, 137Fh
 * add     ecx, eax
 * xor     r10d, ecx
 * lea     ecx, [r10+7F1137Fh]
 * ror     ecx, 9
 * mov     eax, r10d
 * rol     eax, 2
 * imul    ecx, 0AB69h
 * sub     ecx, eax
 * xor     edi, ecx
 * imul    ecx, edi, 605Eh
 * mov     eax, edi
 * shr     eax, 0Dh
 * sub     ecx, eax
 * sub     ecx, 756C8A2h
 * xor     r10d, ecx
 * mov     ecx, r10d
 * xor     ecx, 0AB69h
 * rol     ecx, 6
 * mov     eax, r10d
 * rol     eax, 2
 * imul    ecx, 7F1h
 * sub     ecx, eax
 * xor     edi, ecx
 * mov     eax, edi
 * xor     eax, 0AB69605Eh
 * mov     ecx, 7F1137Fh
 * sub     ecx, eax
 * xor     r10d, ecx
 * mov     edx, r10d
 * ror     edx, 6
 * mov     eax, r10d
 * xor     eax, 137Fh
 * imul    ecx, eax, 0AB69h
 * xor     edx, ecx
 * xor     edi, edx
 * lea     eax, [rdi+7F1137Fh]
 * ror     eax, 0Fh
 * mov     ecx, edi
 * rol     ecx, 2
 * imul    eax, 605Eh
 * add     ecx, eax
 * xor     r10d, ecx
 * lea     ecx, [r10+54969FA2h]
 * ror     ecx, 0Eh
 * mov     eax, r10d
 * rol     eax, 8
 * imul    ecx, 7F1h
 * sub     ecx, eax
 * xor     edi, ecx
 * mov     eax, edi
 * xor     eax, 0AB69605Eh
 * ror     eax, 0Ch
 * mov     ecx, edi
 * ror     ecx, 0Ah
 * imul    eax, 137Fh
 * xor     ecx, eax
 * xor     r10d, ecx
 * mov     eax, r10d
 * xor     eax, 7F1h
 * imul    ecx, eax, 0AB69h
 * mov     eax, r10d
 * shr     eax, 0Ah
 * xor     ecx, eax
 * xor     ecx, edi
 * mov     eax, ecx
 * not     eax
 * ror     eax, 5
 * add     eax, 605Eh
 * imul    eax, 7F1h
 * xor     r10d, eax
 * lea     esi, [r10-7F1h]
 * xor     esi, ecx
 * xor     esi, 0AB69605Eh
 * mov     eax, esi
 * xor     eax, 7F1h
 * rol     eax, 2
 * imul    ecx, eax, 137Fh
 * mov     eax, esi
 * shr     eax, 2
 * add     ecx, eax
 * xor     r10d, ecx
 * lea     eax, [r10-7F1137Fh]
 * ror     eax, 6
 * mov     ecx, r10d
 * rol     ecx, 7
 * imul    eax, 0AB69h
 * add     ecx, eax
 * xor     esi, ecx
 * mov     edx, esi
 * ror     edx, 9
 * mov     eax, esi
 * xor     eax, 137Fh
 * imul    ecx, eax, 605Eh
 * add     edx, ecx
 * xor     r10d, edx
 * mov     eax, r10d
 * xor     eax, 0AB69h
 * rol     eax, 5
 * mov     ecx, r10d
 * rol     ecx, 7
 * imul    eax, 7F1h
 * add     ecx, eax
 * xor     esi, ecx
 * xor     r10d, esi
 * xor     r10d, 0AC987321h
 * mov     eax, r10d
 * ror     eax, 3
 * imul    ecx, eax, 137Fh
 * sub     ecx, 0D0DD417h
 * xor     esi, ecx
 * lea     ecx, [rsi-7F1137Fh]
 * ror     ecx, 1
 * mov     eax, esi
 * ror     eax, 6
 * imul    ecx, 605Eh
 * sub     ecx, eax
 * xor     r10d, ecx
 * lea     eax, [r10-54969FA2h]
 * rol     eax, 3
 * mov     ecx, r10d
 * rol     ecx, 0Eh
 * imul    eax, 7F1h
 * add     ecx, eax
 * xor     esi, ecx
 * lea     ecx, [rsi-54969FA2h]
 * rol     ecx, 0Fh
 * mov     eax, esi
 * ror     eax, 0Eh
 * imul    ecx, 137Fh
 * sub     ecx, eax
 * xor     r10d, ecx
 * mov     eax, r10d
 * xor     eax, 605Eh
 * imul    ecx, eax, 0AB69h
 * mov     eax, r10d
 * shr     eax, 3
 * xor     ecx, eax
 * xor     esi, ecx
 * mov     eax, esi
 * xor     eax, 7F1137Fh
 * rol     eax, 4
 * mov     ecx, esi
 * rol     ecx, 2
 * imul    eax, 605Eh
 * xor     ecx, eax
 * xor     ecx, r13d
 * xor     r10d, ecx
 * xor     esi, r15d
 * mov     [rbx-4], r10b
 * ror     r10d, 8
 * mov     [rbx], sil
 * ror     esi, 8
 * mov     [rbx-5], r10b
 * ror     r10d, 8
 * mov     [rbx-1], sil
 * ror     esi, 8
 * mov     [rbx-6], r10b
 * ror     r10d, 8
 * mov     [rbx-2], sil
 * ror     esi, 8
 * mov     [rbx-7], r10b
 * mov     [rbx-3], sil
 * ror     r10d, 8
 * ror     esi, 8
 * mov     r13d, r9d
 * mov     r15d, r8d
 * lea     rbx, [rbx+8]
 * sub     r11, 1
 * jnz     loc_1800A9AB3
 * xor     eax, eax
 * xorps   xmm2, xmm2
 * xorps   xmm1, xmm1
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r15d, [rbp+12C0h+var_11F4]
 * mov     r12, qword ptr [rbp+12C0h+var_1178]
 * mov     r13, qword ptr [rbp+12C0h+var_1180]
 * mov     r11, [rbp+12C0h+var_1328]
 * movdqu  xmm0, xmmword ptr [rax+r11]
 * pxor    xmm2, xmm0
 * movdqu  xmm0, xmmword ptr [rax+r11+10h]
 * pxor    xmm1, xmm0
 * add     rax, 20h ; ' '
 * cmp     rax, 320h
 * jb      short loc_1800A9DBA
 * pxor    xmm1, xmm2
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 8
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 4
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 2
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 1
 * pxor    xmm1, xmm0
 * movd    ecx, xmm1
 * cmp     rax, 338h
 * jnb     short loc_1800A9E2E
 * xor     cl, [rax+r11]
 * inc     rax
 * cmp     rax, 338h
 * jb      short loc_1800A9E1F
 * movzx   eax, cl
 * cmp     rax, cs:qword_180187528
 * jz      loc_1800AA129
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1328]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * lea     rdi, unk_1801CFE50
 * mov     rax, r14
 * mov     [rbp+12C0h+var_1328], rax
 * mov     rcx, [rdi]; hLibModule
 * test    rcx, rcx
 * jz      short loc_1800A9E85
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_1328]
 * add     rdi, 18h
 * sub     rax, 1
 * mov     [rbp+12C0h+var_1328], rax
 * jnz     short loc_1800A9E6D
 * xor     edx, edx; Val
 * lea     r8d, [rdx+60h]; Size
 * lea     rcx, unk_1801CFE50; void *
 * call    memset_0
 * lea     rax, sub_18015F590
 * mov     cs:off_1801CD000, rax
 * lea     rax, sub_18015F5C0
 * mov     cs:off_1801CD008, rax
 * lea     rax, sub_18015F5F0
 * mov     cs:off_1801CD010, rax
 * lea     rax, sub_18015F620
 * mov     cs:off_1801CD018, rax
 * lea     rax, sub_18015F650
 * mov     cs:off_1801CD020, rax
 * lea     rax, sub_18015F680
 * mov     cs:off_1801CD028, rax
 * lea     rax, sub_18015F6B0
 * mov     cs:off_1801CD030, rax
 * lea     rax, sub_18015F6E0
 * mov     cs:off_1801CD038, rax
 * lea     rax, sub_18004FCC0
 * mov     cs:off_1801CD040, rax
 * lea     rax, sub_18004FCD0
 * mov     cs:off_1801CD048, rax
 * lea     rax, sub_18015F770
 * mov     cs:off_1801CD050, rax
 * lea     rax, sub_18015F800
 * mov     cs:off_1801CD058, rax
 * lea     rax, sub_18015F860
 * mov     cs:off_1801CD060, rax
 * lea     rax, sub_18015F8C0
 * mov     cs:off_1801CD068, rax
 * lea     rax, sub_18015F920
 * mov     cs:off_1801CD070, rax
 * lea     rax, sub_18015FBB0
 * mov     cs:off_1801CD078, rax
 * lea     rax, sub_18004FD40
 * mov     cs:off_1801CD080, rax
 * lea     rax, sub_18015FBE0
 * mov     cs:off_1801CD088, rax
 * lea     rax, sub_18015F890
 * mov     cs:off_1801CD090, rax
 * lea     rax, sub_18015F9E0
 * mov     cs:off_1801CD098, rax
 * lea     rax, sub_18015FA40
 * mov     cs:off_1801CD0A0, rax
 * lea     rax, sub_18015FAA0
 * mov     cs:off_1801CD0A8, rax
 * lea     rax, sub_18015FAD0
 * mov     cs:off_1801CD0B0, rax
 * lea     rax, sub_18004FD10
 * mov     cs:off_1801CD0B8, rax
 * lea     rax, sub_18015FB00
 * mov     cs:off_1801CD0C0, rax
 * lea     rax, sub_18015FC10
 * mov     cs:off_1801CD0C8, rax
 * xor     edi, edi
 * mov     cs:qword_1801CD0D0, rdi
 * lea     rax, sub_18004FCB0
 * mov     cs:off_1801CD0D8, rax
 * lea     rax, sub_18015F710
 * mov     cs:off_1801CD0E0, rax
 * lea     rax, sub_18015F740
 * mov     cs:off_1801CD0E8, rax
 * lea     rax, sub_18015F7A0
 * mov     cs:off_1801CD0F0, rax
 * lea     rax, sub_18015F7D0
 * mov     cs:off_1801CD0F8, rax
 * lea     rax, sub_18015F830
 * mov     cs:off_1801CD100, rax
 * lea     rax, sub_18004FCE0
 * mov     cs:off_1801CD108, rax
 * lea     rax, sub_18015F8F0
 * mov     cs:off_1801CD110, rax
 * lea     rax, sub_18015F950
 * mov     cs:off_1801CD118, rax
 * lea     rax, sub_18015F980
 * mov     cs:off_1801CD120, rax
 * lea     rax, sub_18015F9B0
 * mov     cs:off_1801CD128, rax
 * lea     rax, sub_18015FA10
 * mov     cs:off_1801CD130, rax
 * lea     rax, sub_18015FA70
 * mov     cs:off_1801CD138, rax
 * lea     rax, sub_18004FCF0
 * mov     cs:off_1801CD140, rax
 * lea     rax, sub_18004FD00
 * mov     cs:off_1801CD148, rax
 * lea     rax, sub_18004FD20
 * mov     cs:off_1801CD150, rax
 * lea     rax, sub_18004FD30
 * mov     cs:off_1801CD158, rax
 * lea     rax, sub_18015FB30
 * mov     cs:off_1801CD160, rax
 * lea     rax, sub_18015FC40
 * mov     cs:off_1801CD168, rax
 * jmp     loc_1800AA2EE
 * mov     rdi, r11
 * mov     byte ptr [r11+337h], 0
 * xor     edx, edx; Val
 * lea     r8d, [rdx+60h]; Size
 * lea     rcx, unk_1801CFE50; void *
 * call    memset_0
 * cmp     byte ptr [rdi], 0
 * jz      loc_1800AA2B3
 * mov     rdx, rdi; lpModuleName
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * lea     rax, [rax+1]
 * cmp     word ptr [rdi+rax*2], 0
 * jnz     short loc_1800AA159
 * lea     rdi, [rdi+rax*2]
 * mov     eax, dword ptr [rbp+12C0h+var_1338]
 * lea     rcx, [rax+rax*2]
 * lea     rax, unk_1801CFE50
 * lea     r8, [rax+rcx*8]; phModule
 * mov     [rsp+13C0h+Src], r8
 * xor     ecx, ecx; dwFlags
 * call    cs:__imp_GetModuleHandleExW
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jz      loc_1800AA2AC
 * xor     r9d, r9d
 * mov     ecx, r9d
 * mov     dword ptr [rbp+12C0h+var_12C0], ecx
 * mov     r8, [rsp+13C0h+Src]
 * mov     rax, [r8]
 * mov     edx, 5A4Dh
 * cmp     [rax], dx
 * jz      short loc_1800AA1BA
 * mov     ecx, 0C000007Bh
 * mov     dword ptr [rbp+12C0h+var_12C0], ecx
 * jmp     short loc_1800AA22A
 * movsxd  rdx, dword ptr [rax+3Ch]
 * cmp     edx, 10000000h
 * jb      short loc_1800AA1D0
 * mov     ecx, 0C000007Bh
 * mov     dword ptr [rbp+12C0h+var_12C0], ecx
 * jmp     short loc_1800AA22A
 * add     rdx, [r8]
 * cmp     rdx, [r8]
 * jnb     short loc_1800AA1E2
 * mov     ecx, 0C000007Bh
 * mov     dword ptr [rbp+12C0h+var_12C0], ecx
 * jmp     short loc_1800AA22A
 * cmp     dword ptr [rdx], 4550h
 * jz      short loc_1800AA1F4
 * mov     ecx, 0C000007Bh
 * mov     dword ptr [rbp+12C0h+var_12C0], ecx
 * jmp     short loc_1800AA22A
 * movzx   eax, word ptr [rdx+18h]
 * mov     r10d, 10Bh
 * sub     ax, r10w
 * mov     r10d, 0FEFFh
 * test    r10w, ax
 * jz      short loc_1800AA218
 * mov     ecx, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_12C0], ecx
 * jmp     short loc_1800AA22A
 * mov     rax, [rdx+88h]
 * mov     [r8+0Ch], rax
 * mov     eax, [rdx+50h]
 * mov     [r8+8], eax
 * mov     eax, [rdi+2]
 * mov     [rsp+13C0h+var_1348], eax
 * add     rdi, 6
 * mov     edx, r9d
 * mov     [rbp+12C0h+var_1340], edx
 * test    eax, eax
 * jz      short loc_1800AA29E
 * mov     r9, rdi
 * mov     rax, 0FFFFFFFFFFFFFFFFh
 * inc     rax
 * cmp     byte ptr [rdi+rax], 0
 * jnz     short loc_1800AA249
 * inc     rdi
 * add     rdi, rax
 * test    ecx, ecx
 * js      short loc_1800AA290
 * mov     rdx, r9; lpProcName
 * mov     rcx, [r8]; hModule
 * call    cs:__imp_GetProcAddress
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      short loc_1800AA2B3
 * mov     ecx, [rbp+12C0h+var_1318]
 * lea     rdx, __ImageBase
 * mov     rva off_1801CD000[rdx+rcx*8], rax
 * mov     ecx, dword ptr [rbp+12C0h+var_12C0]
 * mov     r8, [rsp+13C0h+Src]
 * mov     edx, [rbp+12C0h+var_1340]
 * inc     [rbp+12C0h+var_1318]
 * inc     edx
 * mov     [rbp+12C0h+var_1340], edx
 * cmp     edx, [rsp+13C0h+var_1348]
 * jb      short loc_1800AA23F
 * inc     dword ptr [rbp+12C0h+var_1338]
 * cmp     byte ptr [rdi], 0
 * jnz     loc_1800AA14F
 * jmp     short loc_1800AA2B3
 * mov     dword ptr [rbp+12C0h+var_12C0], 0C000007Ah
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+12C0h+var_1328]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * cmp     dword ptr [rbp+12C0h+var_12C0], 0
 * jl      loc_1800A9E5F
 * mov     eax, cs:dword_1801CF980
 * xor     edi, edi
 * inc     eax
 * mov     cs:dword_1801CF980, eax
 * mov     eax, edi
 * xchg    eax, cs:dword_1801CFEF8
 * mov     rcx, [rbp+12C0h+var_12F8]
 * mov     dword ptr [rbp+12C0h+var_3E8], ecx
 * mov     ecx, 1
 * mov     [rbp+12C0h+var_3F0], ecx
 * mov     dword ptr [rbp+12C0h+var_3D8], 9966F291h
 * mov     dword ptr [rbp+12C0h+var_3E8+8], ecx
 * mov     dword ptr [rbp+12C0h+var_3C8], ecx
 * mov     dword ptr [rbp+12C0h+var_3D8+8], ecx
 * mov     eax, dword ptr [rbp+12C0h+lpMem]
 * mov     dword ptr [rbp+12C0h+var_3B8], eax
 * mov     dword ptr [rbp+12C0h+var_3C8+8], ecx
 * mov     r10, 0C9CC1E45325AD070h
 * lea     r9, [rbp+12C0h+var_3F0]
 * mov     r8d, r14d
 * mov     edx, 2021h
 * xor     ecx, ecx
 * mov     rax, cs:qword_1801CD0D0
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     ecx, 1
 * xor     eax, eax
 * lock cmpxchg cs:dword_1801CFEF8, ecx
 * jnz     short loc_1800AA363
 * mov     eax, cs:dword_1801CF980
 * test    eax, eax
 * jle     loc_1800AA650
 * sub     eax, ecx
 * mov     cs:dword_1801CF980, eax
 * jnz     loc_1800AA650
 * lea     rdi, unk_1801CFE50
 * mov     rax, r14
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rcx, [rdi]; hLibModule
 * test    rcx, rcx
 * jz      short loc_1800AA3B1
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_12F8]
 * add     rdi, 18h
 * sub     rax, 1
 * mov     [rbp+12C0h+var_12F8], rax
 * jnz     short loc_1800AA399
 * xor     edx, edx; Val
 * lea     r8d, [rdx+60h]; Size
 * lea     rcx, unk_1801CFE50; void *
 * call    memset_0
 * lea     rax, sub_18015F590
 * mov     cs:off_1801CD000, rax
 * lea     rax, sub_18015F5C0
 * mov     cs:off_1801CD008, rax
 * lea     rax, sub_18015F5F0
 * mov     cs:off_1801CD010, rax
 * lea     rax, sub_18015F620
 * mov     cs:off_1801CD018, rax
 * lea     rax, sub_18015F650
 * mov     cs:off_1801CD020, rax
 * lea     rax, sub_18015F680
 * mov     cs:off_1801CD028, rax
 * lea     rax, sub_18015F6B0
 * mov     cs:off_1801CD030, rax
 * lea     rax, sub_18015F6E0
 * mov     cs:off_1801CD038, rax
 * lea     rax, sub_18004FCC0
 * mov     cs:off_1801CD040, rax
 * lea     rax, sub_18004FCD0
 * mov     cs:off_1801CD048, rax
 * lea     rax, sub_18015F770
 * mov     cs:off_1801CD050, rax
 * lea     rax, sub_18015F800
 * mov     cs:off_1801CD058, rax
 * lea     rax, sub_18015F860
 * mov     cs:off_1801CD060, rax
 * lea     rax, sub_18015F8C0
 * mov     cs:off_1801CD068, rax
 * lea     rax, sub_18015F920
 * mov     cs:off_1801CD070, rax
 * lea     rax, sub_18015FBB0
 * mov     cs:off_1801CD078, rax
 * lea     rax, sub_18004FD40
 * mov     cs:off_1801CD080, rax
 * lea     rax, sub_18015FBE0
 * mov     cs:off_1801CD088, rax
 * lea     rax, sub_18015F890
 * mov     cs:off_1801CD090, rax
 * lea     rax, sub_18015F9E0
 * mov     cs:off_1801CD098, rax
 * lea     rax, sub_18015FA40
 * mov     cs:off_1801CD0A0, rax
 * lea     rax, sub_18015FAA0
 * mov     cs:off_1801CD0A8, rax
 * lea     rax, sub_18015FAD0
 * mov     cs:off_1801CD0B0, rax
 * lea     rax, sub_18004FD10
 * mov     cs:off_1801CD0B8, rax
 * lea     rax, sub_18015FB00
 * mov     cs:off_1801CD0C0, rax
 * lea     rax, sub_18015FC10
 * mov     cs:off_1801CD0C8, rax
 * xor     edi, edi
 * mov     cs:qword_1801CD0D0, rdi
 * lea     rax, sub_18004FCB0
 * mov     cs:off_1801CD0D8, rax
 * lea     rax, sub_18015F710
 * mov     cs:off_1801CD0E0, rax
 * lea     rax, sub_18015F740
 * mov     cs:off_1801CD0E8, rax
 * lea     rax, sub_18015F7A0
 * mov     cs:off_1801CD0F0, rax
 * lea     rax, sub_18015F7D0
 * mov     cs:off_1801CD0F8, rax
 * lea     rax, sub_18015F830
 * mov     cs:off_1801CD100, rax
 * lea     rax, sub_18004FCE0
 * mov     cs:off_1801CD108, rax
 * lea     rax, sub_18015F8F0
 * mov     cs:off_1801CD110, rax
 * lea     rax, sub_18015F950
 * mov     cs:off_1801CD118, rax
 * lea     rax, sub_18015F980
 * mov     cs:off_1801CD120, rax
 * lea     rax, sub_18015F9B0
 * mov     cs:off_1801CD128, rax
 * lea     rax, sub_18015FA10
 * mov     cs:off_1801CD130, rax
 * lea     rax, sub_18015FA70
 * mov     cs:off_1801CD138, rax
 * lea     rax, sub_18004FCF0
 * mov     cs:off_1801CD140, rax
 * lea     rax, sub_18004FD00
 * mov     cs:off_1801CD148, rax
 * lea     rax, sub_18004FD20
 * mov     cs:off_1801CD150, rax
 * lea     rax, sub_18004FD30
 * mov     cs:off_1801CD158, rax
 * lea     rax, sub_18015FB30
 * mov     cs:off_1801CD160, rax
 * lea     rax, sub_18015FC40
 * mov     cs:off_1801CD168, rax
 * mov     eax, edi
 * xchg    eax, cs:dword_1801CFEF8
 * mov     r10, 0B7B1B729165E9270h
 * mov     rdx, [rsp+13C0h+var_1360]
 * xor     ecx, ecx
 * mov     rax, cs:off_1801CD160
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rbp+12C0h+var_12B8]
 * mov     [rbp+12C0h+var_1138], rax
 * jmp     loc_1800A0258
 * mov     [rsp+13C0h+Src], rdi
 * mov     rax, cs:qword_1801CECA0
 * mov     [r11], rax
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     [rsp+13C0h+dwBytes], rax
 * xor     eax, eax
 * mov     [rbp+12C0h+var_11E0], eax
 * lea     r8, [rbp+12C0h+var_11DC]; puResult
 * mov     edx, r14d; uAddend
 * mov     ecx, r14d; uAugend
 * call    RtlUIntAdd
 * mov     r10, r11
 * mov     [rbp+12C0h+var_12F8], r11
 * mov     r9, rdi
 * mov     [rsp+13C0h+var_1360], rdi
 * test    eax, eax
 * js      loc_1800AD8E4
 * lea     r8, [rbp+12C0h+var_11E0]; puResult
 * mov     edx, [rbp+12C0h+var_11DC]; uAddend
 * xor     ecx, ecx; uAugend
 * call    RtlUIntAdd
 * or      eax, 10000000h
 * mov     [rbp+12C0h+var_12F8], r11
 * mov     [rsp+13C0h+var_1360], rdi
 * jl      loc_1800AD8E4
 * lea     r8, [rbp+12C0h+var_11D8]; puResult
 * mov     edx, 0A0h; uAddend
 * mov     ecx, r14d; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+12C0h+var_12F8], r11
 * mov     [rsp+13C0h+var_1360], rdi
 * test    eax, eax
 * js      loc_1800AD8E4
 * lea     r8, [rbp+12C0h+var_11E0]; puResult
 * mov     edx, [rbp+12C0h+var_11D8]; uAddend
 * mov     ecx, [rbp+12C0h+var_11E0]; uAugend
 * call    RtlUIntAdd
 * or      eax, 10000000h
 * mov     [rbp+12C0h+var_12F8], r11
 * mov     [rsp+13C0h+var_1360], rdi
 * jl      loc_1800AD8E4
 * lea     r8, [rbp+12C0h+var_11D4]; puResult
 * mov     edx, 8; uAddend
 * mov     ecx, r14d; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+12C0h+var_12F8], r11
 * mov     [rsp+13C0h+var_1360], rdi
 * test    eax, eax
 * js      loc_1800AD8E4
 * lea     r8, [rbp+12C0h+var_11E0]; puResult
 * mov     edx, [rbp+12C0h+var_11D4]; uAddend
 * mov     ecx, [rbp+12C0h+var_11E0]; uAugend
 * call    RtlUIntAdd
 * or      eax, 10000000h
 * mov     [rbp+12C0h+var_12F8], r11
 * mov     [rsp+13C0h+var_1360], rdi
 * jl      loc_1800AD8E4
 * lea     r8, [rbp+12C0h+var_11D0]; puResult
 * mov     edx, 8; uAddend
 * mov     ecx, r14d; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+12C0h+var_12F8], r11
 * mov     [rsp+13C0h+var_1360], rdi
 * test    eax, eax
 * js      loc_1800AD8E4
 * lea     r8, [rbp+12C0h+var_11E0]; puResult
 * mov     edx, [rbp+12C0h+var_11D0]; uAddend
 * mov     ecx, [rbp+12C0h+var_11E0]; uAugend
 * call    RtlUIntAdd
 * or      eax, 10000000h
 * mov     [rbp+12C0h+var_12F8], r11
 * mov     [rsp+13C0h+var_1360], rdi
 * jl      loc_1800AD8E4
 * mov     eax, [rbp+12C0h+var_11E0]
 * mov     [rbp+12C0h+var_D54], eax
 * mov     edi, eax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     short loc_1800AA83F
 * mov     rdi, [rbp+12C0h+var_1328]
 * mov     r10, rdi
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     r9, [rsp+13C0h+Src]
 * mov     [rsp+13C0h+var_1360], r9
 * jmp     loc_1800AD8E4
 * mov     [rbp+12C0h+var_D50], rax
 * xor     edx, edx
 * mov     [rbp+12C0h+var_D58], edx
 * test    rax, rax
 * jnz     loc_1800AA8DD
 * lea     r8, [rbp+12C0h+var_11CC]; puResult
 * mov     edx, r14d; uAddend
 * mov     ecx, r14d; uAugend
 * call    RtlUIntAdd
 * mov     rdi, [rbp+12C0h+var_1328]
 * mov     r10, rdi
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     r9, [rsp+13C0h+Src]
 * mov     [rsp+13C0h+var_1360], r9
 * test    eax, eax
 * js      loc_1800AD8E4
 * lea     r8, [rbp+12C0h+var_D54]; puResult
 * mov     edx, [rbp+12C0h+var_11CC]; uAddend
 * mov     ecx, [rbp+12C0h+var_D54]; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     rcx, r9
 * mov     [rsp+13C0h+var_1360], rcx
 * test    eax, eax
 * js      loc_1800AD8E4
 * mov     eax, [rbp+12C0h+var_D58]
 * inc     eax
 * mov     [rbp+12C0h+var_D58], eax
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     r11d, 8
 * mov     dword ptr [rbp+12C0h+lpMem], r11d
 * mov     [rsp+13C0h+var_1360], rcx
 * mov     edi, 0A0h
 * jmp     loc_1800AA974
 * mov     rcx, [rbp+12C0h+var_D50]; ullAugend
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     [rbp+12C0h+var_F68], rcx
 * mov     rdi, [rbp+12C0h+var_1328]
 * mov     r10, rdi
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     r11d, 8
 * mov     dword ptr [rbp+12C0h+lpMem], r11d
 * mov     rax, [rsp+13C0h+Src]
 * mov     r9, rax
 * mov     [rsp+13C0h+var_1360], rax
 * mov     dword ptr [rbp+12C0h+var_12C0], 0A0h
 * mov     edi, dword ptr [rbp+12C0h+var_12C0]
 * lea     r8, [rbp+12C0h+var_D70]; pullResult
 * mov     rdx, r14; ullAddend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      loc_1800AD8E4
 * mov     ecx, [rbp+12C0h+var_D54]
 * add     rcx, [rbp+12C0h+var_D50]
 * mov     rdx, [rbp+12C0h+var_12A8]
 * lea     rax, [rdx+8]
 * cmp     rax, rcx
 * ja      loc_1800AD8E4
 * mov     [rdx], r14d
 * mov     rax, [rbp+12C0h+var_D70]
 * mov     [rax], r14d
 * mov     eax, [rbp+12C0h+var_D58]
 * inc     eax
 * mov     [rbp+12C0h+var_D58], eax
 * test    r9, r9
 * jz      loc_1800AD8E4
 * cmp     [rbp+12C0h+var_D50], 0
 * jnz     short loc_1800AA9BC
 * lea     r8, [rbp+12C0h+var_11C4]; puResult
 * mov     edx, edi; uAddend
 * mov     ecx, r14d; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_1800AD8E4
 * lea     r8, [rbp+12C0h+var_D54]; puResult
 * mov     edx, [rbp+12C0h+var_11C4]; uAddend
 * mov     ecx, [rbp+12C0h+var_D54]; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_1800AD8E4
 * jmp     loc_1800AAAA3
 * mov     rcx, [rbp+12C0h+var_D50]
 * mov     [rbp+12C0h+var_1328], rcx
 * mov     [rbp+12C0h+var_F60], rcx
 * xor     edx, edx
 * mov     [rbp+12C0h+var_1318], edx
 * test    eax, eax
 * jz      short loc_1800AAA45
 * mov     dword ptr [rbp+12C0h+lpMem], r11d
 * lea     r8, [rbp+12C0h+var_11C0]; puResult
 * mov     edx, [rcx]; uAddend
 * mov     ecx, r14d; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_1800AD8E4
 * mov     edx, [rbp+12C0h+var_11C0]; ullAddend
 * lea     r8, [rbp+12C0h+var_F60]; pullResult
 * mov     rcx, [rbp+12C0h+var_1328]; ullAugend
 * call    RtlULongLongAdd
 * mov     rdx, r10
 * mov     [rbp+12C0h+var_12F8], rdx
 * mov     rcx, r9
 * mov     [rsp+13C0h+var_1360], rcx
 * test    eax, eax
 * js      loc_1800AD8E4
 * mov     eax, [rbp+12C0h+var_1318]
 * inc     eax
 * mov     [rbp+12C0h+var_1318], eax
 * mov     [rbp+12C0h+var_12F8], rdx
 * mov     [rsp+13C0h+var_1360], rcx
 * mov     rcx, [rbp+12C0h+var_F60]; ullAugend
 * mov     [rbp+12C0h+var_1328], rcx
 * cmp     eax, [rbp+12C0h+var_D58]
 * jb      short loc_1800AA9D7
 * lea     r8, [rbp+12C0h+var_D90]; pullResult
 * mov     rdx, r14; ullAddend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      loc_1800AD8E4
 * mov     r8d, edi; Size
 * mov     ecx, [rbp+12C0h+var_D54]
 * add     rcx, [rbp+12C0h+var_D50]
 * mov     rdx, [rbp+12C0h+var_1328]
 * lea     rax, [rdx+4]
 * add     rax, r8
 * cmp     rax, rcx
 * ja      loc_1800AD8E4
 * mov     [rdx], edi
 * test    r9, r9
 * jz      short loc_1800AAAA3
 * mov     rdx, r9; Src
 * mov     rcx, [rbp+12C0h+var_D90]; void *
 * call    memcpy_0
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     r11d, dword ptr [rbp+12C0h+lpMem]
 * mov     edi, [rbp+12C0h+var_D58]
 * inc     edi
 * mov     [rbp+12C0h+var_D58], edi
 * test    r10, r10
 * jnz     short loc_1800AAAC1
 * test    r11d, r11d
 * jnz     loc_1800AD8E4
 * jmp     short loc_1800AAACA
 * test    r11d, r11d
 * jz      loc_1800AD8E4
 * cmp     [rbp+12C0h+var_D50], 0
 * jnz     short loc_1800AAB13
 * lea     r8, [rbp+12C0h+var_11BC]; puResult
 * mov     edx, r11d; uAddend
 * mov     ecx, r14d; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_1800AD8E4
 * lea     r8, [rbp+12C0h+var_D54]; puResult
 * mov     edx, [rbp+12C0h+var_11BC]; uAddend
 * mov     ecx, [rbp+12C0h+var_D54]; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_1800AD8E4
 * jmp     loc_1800AABF2
 * mov     rax, [rbp+12C0h+var_D50]
 * mov     [rbp+12C0h+var_1328], rax
 * mov     [rbp+12C0h+var_F58], rax
 * xor     ecx, ecx
 * mov     dword ptr [rbp+12C0h+lpMem], ecx
 * test    edi, edi
 * jz      short loc_1800AAB94
 * lea     r8, [rbp+12C0h+var_11B8]; puResult
 * mov     edx, [rax]; uAddend
 * mov     ecx, r14d; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_1800AD8E4
 * mov     edx, [rbp+12C0h+var_11B8]; ullAddend
 * lea     r8, [rbp+12C0h+var_F58]; pullResult
 * mov     rcx, [rbp+12C0h+var_1328]; ullAugend
 * call    RtlULongLongAdd
 * mov     rdx, r10
 * mov     [rbp+12C0h+var_12F8], rdx
 * mov     rcx, r9
 * mov     [rsp+13C0h+var_1360], rcx
 * test    eax, eax
 * js      loc_1800AD8E4
 * mov     eax, dword ptr [rbp+12C0h+lpMem]
 * inc     eax
 * mov     dword ptr [rbp+12C0h+lpMem], eax
 * mov     [rbp+12C0h+var_12F8], rdx
 * mov     [rsp+13C0h+var_1360], rcx
 * cmp     eax, edi
 * mov     rax, [rbp+12C0h+var_F58]
 * mov     [rbp+12C0h+var_1328], rax
 * jb      short loc_1800AAB2E
 * lea     r8, [rbp+12C0h+var_E30]; pullResult
 * mov     rdx, r14; ullAddend
 * mov     rcx, rax; ullAugend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      loc_1800AD8E4
 * mov     r8d, r11d; Size
 * mov     ecx, [rbp+12C0h+var_D54]
 * add     rcx, [rbp+12C0h+var_D50]
 * mov     rdx, [rbp+12C0h+var_1328]
 * lea     rax, [rdx+4]
 * add     rax, r8
 * cmp     rax, rcx
 * ja      loc_1800AD8E4
 * mov     [rdx], r11d
 * test    r10, r10
 * jz      short loc_1800AABF2
 * mov     rdx, r10; Src
 * mov     rcx, [rbp+12C0h+var_E30]; void *
 * call    memcpy_0
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     edi, [rbp+12C0h+var_D58]
 * inc     edi
 * mov     [rbp+12C0h+var_D58], edi
 * cmp     [rbp+12C0h+var_D50], 0
 * jnz     short loc_1800AAC4B
 * lea     r8, [rbp+12C0h+var_11B4]; puResult
 * mov     edx, 8; uAddend
 * mov     ecx, r14d; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_1800AD8E4
 * lea     r8, [rbp+12C0h+var_D54]; puResult
 * mov     edx, [rbp+12C0h+var_11B4]; uAddend
 * mov     ecx, [rbp+12C0h+var_D54]; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_1800AD8E4
 * jmp     loc_1800AAD0E
 * mov     r11, [rbp+12C0h+var_D50]
 * mov     [rbp+12C0h+var_F50], r11
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+lpMem], eax
 * test    edi, edi
 * jz      short loc_1800AACC4
 * lea     r8, [rbp+12C0h+var_11B0]; puResult
 * mov     edx, [r11]; uAddend
 * mov     ecx, r14d; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_1800AD8E4
 * mov     edx, [rbp+12C0h+var_11B0]; ullAddend
 * lea     r8, [rbp+12C0h+var_F50]; pullResult
 * mov     rcx, r11; ullAugend
 * call    RtlULongLongAdd
 * mov     rdx, r10
 * mov     [rbp+12C0h+var_12F8], rdx
 * mov     rcx, r9
 * mov     [rsp+13C0h+var_1360], rcx
 * test    eax, eax
 * js      loc_1800AD8E4
 * mov     eax, dword ptr [rbp+12C0h+lpMem]
 * inc     eax
 * mov     dword ptr [rbp+12C0h+lpMem], eax
 * mov     [rbp+12C0h+var_12F8], rdx
 * mov     [rsp+13C0h+var_1360], rcx
 * mov     r11, [rbp+12C0h+var_F50]
 * cmp     eax, edi
 * jb      short loc_1800AAC62
 * lea     r8, [rbp+12C0h+var_E40]; pullResult
 * mov     rdx, r14; ullAddend
 * mov     rcx, r11; ullAugend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      loc_1800AD8E4
 * mov     ecx, [rbp+12C0h+var_D54]
 * add     rcx, [rbp+12C0h+var_D50]
 * lea     rax, [r11+0Ch]
 * cmp     rax, rcx
 * ja      loc_1800AD8E4
 * mov     dword ptr [r11], 8
 * mov     rax, [rbp+12C0h+var_E40]
 * mov     rcx, [rsp+13C0h+dwBytes]
 * mov     [rax], rcx
 * inc     [rbp+12C0h+var_D58]
 * mov     [rbp+12C0h+var_1328], r9
 * mov     [rsp+13C0h+Src], r10
 * lea     r8, [rbp+12C0h+var_11AC]; puResult
 * mov     edx, r14d; uAddend
 * mov     ecx, r14d; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_1800AD8E4
 * mov     edi, [rbp+12C0h+var_11AC]
 * mov     [rbp+12C0h+var_11A8], edi
 * lea     r8, [rbp+12C0h+var_11A4]; puResult
 * mov     edx, 8; uAddend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_1800AD8E4
 * lea     r8, [rbp+12C0h+var_11A8]; puResult
 * mov     edx, [rbp+12C0h+var_11A4]; uAddend
 * mov     ecx, edi; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_1800AD8E4
 * mov     eax, [rbp+12C0h+var_11A8]
 * mov     dword ptr [rbp+12C0h+lpMem], eax
 * xor     ecx, ecx
 * mov     [rsp+13C0h+dwBytes], rcx
 * mov     [rbp+12C0h+var_1318], ecx
 * mov     r11d, ecx
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     [rbp+12C0h+var_1280], rcx
 * mov     dword ptr [rbp+12C0h+var_12C0], ecx
 * mov     [rbp+12C0h+var_1288], rcx
 * mov     dword ptr [rbp+12C0h+var_1338], ecx
 * mov     [rbp+12C0h+lpModuleName], rcx
 * mov     [rbp+12C0h+var_12A0], rcx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     [rbp+12C0h+var_11A0], 8
 * lea     r8, [rbp+12C0h+var_11A0]; puResult
 * mov     edx, [rbp+12C0h+var_D54]; uAddend
 * lea     ecx, [r11+8]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800AAF31
 * mov     ecx, [rbp+12C0h+var_11A0]
 * lea     rdx, [rcx+7]
 * and     edx, 0FFFFFFF8h
 * cmp     edx, ecx
 * jb      loc_1800AD8E4
 * mov     [rbp+12C0h+var_11A0], edx
 * mov     r8, r9
 * mov     [rsp+13C0h+var_1360], r9
 * mov     r8, r10
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     edi, edx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, rax
 * mov     [rbp+12C0h+var_12B0], rax
 * test    rax, rax
 * jnz     short loc_1800AAE51
 * mov     r10, [rsp+13C0h+Src]
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     r9, [rbp+12C0h+var_1328]
 * mov     [rsp+13C0h+var_1360], r9
 * jmp     loc_1800AD8E4
 * mov     [rbp+12C0h+var_F48], r9
 * mov     eax, [rbp+12C0h+var_D58]
 * mov     [r9], eax
 * lea     r8, [rbp+12C0h+var_F48]; pullResult
 * mov     rdx, r14; ullAddend
 * mov     rcx, r9; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_1800AAEED
 * mov     rcx, [rbp+12C0h+var_F48]; ullAugend
 * mov     eax, [rbp+12C0h+var_D54]
 * mov     [rcx], eax
 * lea     r8, [rbp+12C0h+var_F48]; pullResult
 * mov     rdx, r14; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_1800AAF03
 * mov     eax, [rbp+12C0h+var_11A0]
 * mov     rcx, [rbp+12C0h+var_12E8]
 * mov     [rax+r9-8], rcx
 * mov     r8d, [rbp+12C0h+var_D54]; Size
 * mov     rdx, [rbp+12C0h+var_D50]; Src
 * mov     rcx, [rbp+12C0h+var_F48]; void *
 * call    memcpy_0
 * mov     r8, [rbp+12C0h+var_12B0]
 * mov     [rsp+13C0h+dwBytes], r8
 * mov     eax, [rbp+12C0h+var_11A0]
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     [rsp+13C0h+var_1360], r9
 * mov     r11, [rbp+12C0h+var_12A8]
 * jmp     short loc_1800AAF34
 * mov     [rbp+12C0h+var_12B0], r9
 * mov     rax, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rax, [rsp+13C0h+var_1360]
 * mov     [rsp+13C0h+var_1360], rax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_12B0]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     r11, [rbp+12C0h+var_12A8]
 * mov     eax, [rbp+12C0h+var_1318]
 * or      edi, 10000000h
 * jl      loc_1800AD54A
 * xor     ecx, ecx
 * mov     [rbp+12C0h+var_1328], rcx
 * mov     rdi, [rsp+13C0h+dwBytes]
 * test    rdi, rdi
 * jz      loc_1800AD8E4
 * mov     [rsp+13C0h+Src], rax
 * test    rax, rax
 * jz      loc_1800AD535
 * add     rax, 8
 * mov     [rbp+12C0h+var_12E8], rax
 * mov     rcx, rax; unsigned __int64
 * call    ??2@YAPEAX_K@Z; operator new(unsigned __int64)
 * mov     rdx, rax
 * mov     [rbp+12C0h+var_12B0], rax
 * test    rax, rax
 * jz      loc_1800AD535
 * xor     cl, cl
 * mov     [rbp+12C0h+var_1318], ecx
 * xor     r9d, r9d
 * mov     eax, r9d
 * mov     r8, [rsp+13C0h+Src]
 * test    r8, r8
 * jz      loc_1800AB020
 * cmp     r8, 20h ; ' '
 * jb      short loc_1800AB012
 * mov     rcx, r8
 * and     rcx, 0FFFFFFFFFFFFFFE0h
 * xorps   xmm1, xmm1
 * xorps   xmm2, xmm2
 * movdqu  xmm0, xmmword ptr [rax+rdi]
 * pxor    xmm1, xmm0
 * movdqu  xmm0, xmmword ptr [rax+rdi+10h]
 * pxor    xmm0, xmm2
 * movdqa  xmm2, xmm0
 * add     rax, 20h ; ' '
 * cmp     rax, rcx
 * jb      short loc_1800AAFAE
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 8
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 4
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 2
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 1
 * pxor    xmm1, xmm0
 * movd    ecx, xmm1
 * mov     [rbp+12C0h+var_1318], ecx
 * cmp     rax, r8
 * jnb     short loc_1800AB020
 * xor     cl, [rax+rdi]
 * inc     rax
 * cmp     rax, r8
 * jb      short loc_1800AB012
 * mov     [rbp+12C0h+var_1318], ecx
 * mov     [rbp+12C0h+var_870], rbx
 * mov     rax, rdi
 * mov     rcx, rdx
 * mov     qword ptr [rbp+12C0h+var_1300], rdx
 * mov     r10d, r9d
 * mov     r11d, 0FFFFFFFFh
 * mov     [rsp+13C0h+var_1348], r9d
 * mov     [rbp+12C0h+var_1340], r9d
 * mov     rdx, r8
 * and     edx, 7
 * jz      loc_1800AB53B
 * mov     r11d, r9d
 * test    edx, edx
 * jz      loc_1800AB511
 * mov     [rbp+12C0h+var_1340], 38h ; '8'
 * mov     rax, [rsp+13C0h+var_1360]
 * mov     r9, [rbp+12C0h+var_12F8]
 * mov     rsi, rdi
 * mov     ebx, [rbp+12C0h+var_1340]
 * mov     r12d, r11d
 * movzx   ecx, byte ptr [rsi]
 * mov     [rsp+13C0h+var_1348], ecx
 * inc     rsi
 * cmp     r12d, 4
 * jnb     short loc_1800AB091
 * lea     ecx, [rbx-20h]
 * shl     [rsp+13C0h+var_1348], cl
 * or      r10d, [rsp+13C0h+var_1348]
 * jmp     short loc_1800AB09C
 * mov     ecx, ebx
 * shl     [rsp+13C0h+var_1348], cl
 * or      r11d, [rsp+13C0h+var_1348]
 * mov     [rsp+13C0h+var_1348], r11d
 * mov     [rbp+12C0h+var_1340], r10d
 * inc     r12d
 * sub     ebx, 8
 * cmp     r12d, edx
 * jl      short loc_1800AB073
 * mov     [rbp+12C0h+var_12B8], rsi
 * xor     r10d, 0B17A307Ah
 * xor     r11d, 42F6B18Dh
 * mov     ecx, r10d
 * xor     ebx, ebx
 * mov     [rbp+12C0h+var_1330], ebx
 * mov     [rbp+12C0h+var_12F8], r9
 * mov     [rsp+13C0h+var_1360], rax
 * mov     [rsp+13C0h+dwBytes], rdi
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r12, qword ptr [rbp+12C0h+var_1178]
 * mov     eax, r11d
 * mov     r13, qword ptr [rbp+12C0h+var_1300]
 * lea     r15, [r13+1]
 * mov     qword ptr [rbp+12C0h+var_1300], r15
 * cmp     [rbp+12C0h+var_1330], 4
 * jge     short loc_1800AB106
 * rol     ecx, 8
 * mov     r15d, ecx
 * jmp     short loc_1800AB10C
 * rol     eax, 8
 * mov     r15d, eax
 * mov     [r13+0], r15b
 * inc     [rbp+12C0h+var_1330]
 * mov     r15, qword ptr [rbp+12C0h+var_1300]
 * mov     r13, r15
 * cmp     [rbp+12C0h+var_1330], edx
 * jl      short loc_1800AB0F0
 * mov     rcx, r15
 * mov     qword ptr [rbp+12C0h+var_1300], rcx
 * cmp     edx, 4
 * mov     r15d, [rbp+12C0h+var_11F4]
 * mov     r13, qword ptr [rbp+12C0h+var_1180]
 * jbe     loc_1800AB4FD
 * mov     ecx, 8
 * sub     ecx, edx
 * shl     ecx, 3
 * shr     r11d, cl
 * shl     r11d, cl
 * mov     rcx, qword ptr [rbp+12C0h+var_1300]
 * mov     rax, [rbp+12C0h+var_12B8]
 * mov     rdx, r8
 * shr     rdx, 3
 * mov     [rbp+12C0h+var_12B8], rdx
 * test    rdx, rdx
 * jz      loc_1800AB482
 * mov     edx, dword ptr [rbp+12C0h+var_870+4]
 * mov     edi, edx
 * shr     edi, 10h
 * mov     [rbp+12C0h+var_1330], edi
 * movzx   r13d, bx
 * movzx   edi, word ptr [rbp+12C0h+var_870+2]
 * mov     [rbp+12C0h+var_1300], edi
 * movzx   r9d, dx
 * mov     edi, edx
 * xor     edi, ebx
 * add     rcx, 7
 * mov     [rbp+12C0h+var_1310], rcx
 * lea     rcx, [rax+2]
 * mov     rsi, [rbp+12C0h+var_12B8]
 * mov     r12d, [rbp+12C0h+var_1330]
 * mov     r15d, edi
 * movzx   r8d, byte ptr [rcx-2]
 * shl     r8d, 8
 * movzx   eax, byte ptr [rcx-1]
 * or      r8d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [rcx]
 * or      r8d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [rcx+1]
 * or      r8d, eax
 * movzx   edi, byte ptr [rcx+2]
 * shl     edi, 8
 * movzx   eax, byte ptr [rcx+3]
 * or      edi, eax
 * shl     edi, 8
 * movzx   eax, byte ptr [rcx+4]
 * or      edi, eax
 * shl     edi, 8
 * movzx   eax, byte ptr [rcx+5]
 * or      edi, eax
 * xor     r11d, edi
 * add     rcx, 8
 * mov     [rbp+12C0h+var_12B8], rcx
 * mov     eax, r11d
 * sub     eax, r13d
 * xor     eax, edx
 * xor     eax, r8d
 * xor     r10d, eax
 * mov     ecx, edx
 * xor     ecx, r10d
 * ror     ecx, 0Fh
 * mov     eax, r10d
 * ror     eax, 7
 * imul    ecx, [rbp+12C0h+var_1300]
 * add     eax, ecx
 * xor     r11d, eax
 * lea     ecx, [r11+rbx]
 * ror     ecx, 9
 * mov     eax, r11d
 * ror     eax, 0Ah
 * imul    ecx, r9d
 * sub     ecx, eax
 * xor     r10d, ecx
 * mov     ecx, r10d
 * xor     ecx, r9d
 * rol     ecx, 4
 * mov     eax, r10d
 * rol     eax, 5
 * imul    ecx, r12d
 * add     eax, ecx
 * xor     r11d, eax
 * mov     eax, r11d
 * xor     eax, ebx
 * mov     ecx, edx
 * sub     ecx, eax
 * xor     r10d, ecx
 * mov     ecx, r10d
 * sub     ecx, r13d
 * movzx   eax, word ptr [rbp+12C0h+var_870+2]
 * imul    ecx, eax
 * mov     eax, r10d
 * shr     eax, 6
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * ror     eax, 0Fh
 * xor     eax, r9d
 * imul    eax, r13d
 * xor     r10d, eax
 * mov     eax, r10d
 * not     eax
 * ror     eax, 3
 * add     eax, r12d
 * imul    eax, r9d
 * xor     r11d, eax
 * mov     eax, r11d
 * sub     eax, r13d
 * sub     eax, edx
 * xor     r10d, eax
 * mov     ecx, r10d
 * ror     ecx, 0Ah
 * mov     eax, r10d
 * xor     eax, r12d
 * imul    eax, [rbp+12C0h+var_1300]
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, r13d
 * xor     ecx, r11d
 * rol     ecx, 6
 * mov     eax, r11d
 * ror     eax, 3
 * imul    ecx, r9d
 * xor     eax, ecx
 * xor     r10d, eax
 * mov     eax, r10d
 * ror     eax, 0Fh
 * sub     eax, r12d
 * imul    eax, r13d
 * xor     r11d, eax
 * mov     ecx, r11d
 * xor     ecx, r12d
 * imul    ecx, r13d
 * mov     eax, r11d
 * shr     eax, 1
 * xor     ecx, eax
 * xor     r10d, ecx
 * mov     eax, r11d
 * sub     eax, r9d
 * rol     eax, 3
 * mov     ecx, r13d
 * imul    ecx, eax
 * mov     eax, r11d
 * shr     eax, 0Fh
 * xor     ecx, eax
 * xor     r10d, ecx
 * mov     ecx, r10d
 * sub     ecx, r9d
 * movzx   eax, word ptr [rbp+12C0h+var_870+2]
 * imul    ecx, eax
 * mov     eax, r10d
 * shr     eax, 0Dh
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, ebx
 * sub     ecx, r11d
 * ror     ecx, 9
 * mov     eax, r11d
 * ror     eax, 0Bh
 * imul    ecx, r9d
 * xor     eax, ecx
 * xor     r10d, eax
 * mov     eax, r10d
 * sub     eax, ebx
 * sub     eax, r12d
 * xor     r11d, eax
 * mov     eax, r11d
 * ror     eax, 7
 * mov     ecx, r11d
 * xor     ecx, [rbp+12C0h+var_1300]
 * imul    ecx, r13d
 * sub     ecx, eax
 * xor     r10d, ecx
 * mov     ecx, r10d
 * xor     ecx, r12d
 * rol     ecx, 4
 * mov     eax, r10d
 * ror     eax, 10h
 * imul    ecx, [rbp+12C0h+var_1300]
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, ebx
 * sub     ecx, r11d
 * ror     ecx, 0Ah
 * mov     eax, r11d
 * ror     eax, 4
 * imul    ecx, r9d
 * add     eax, ecx
 * xor     r10d, eax
 * mov     ecx, r10d
 * sub     ecx, ebx
 * ror     ecx, 4
 * mov     eax, r10d
 * ror     eax, 9
 * imul    ecx, r12d
 * xor     eax, ecx
 * xor     r11d, eax
 * xor     edx, r11d
 * rol     edx, 8
 * mov     eax, r11d
 * rol     eax, 2
 * mov     ecx, r13d
 * imul    ecx, edx
 * sub     ecx, eax
 * xor     r10d, ecx
 * mov     edx, dword ptr [rbp+12C0h+var_870+4]
 * mov     ecx, edx
 * sub     ecx, r10d
 * ror     ecx, 0Bh
 * mov     eax, r10d
 * ror     eax, 0Ch
 * imul    ecx, [rbp+12C0h+var_1300]
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, r11d
 * movzx   eax, word ptr [rbp+12C0h+var_870+2]
 * xor     ecx, eax
 * imul    ecx, r9d
 * mov     eax, r11d
 * shr     eax, 8
 * xor     ecx, eax
 * xor     r10d, ecx
 * mov     eax, r15d
 * xor     eax, r10d
 * xor     r11d, eax
 * xor     r10d, [rbp+12C0h+var_1340]
 * xor     r11d, [rsp+13C0h+var_1348]
 * mov     rax, [rbp+12C0h+var_1310]
 * mov     [rax-4], r10b
 * ror     r10d, 8
 * mov     [rax], r11b
 * ror     r11d, 8
 * mov     [rax-5], r10b
 * ror     r10d, 8
 * mov     [rax-1], r11b
 * ror     r11d, 8
 * mov     [rax-6], r10b
 * ror     r10d, 8
 * mov     [rax-2], r11b
 * ror     r11d, 8
 * mov     [rax-7], r10b
 * mov     [rax-3], r11b
 * ror     r10d, 8
 * ror     r11d, 8
 * mov     [rbp+12C0h+var_1340], r8d
 * mov     [rsp+13C0h+var_1348], edi
 * add     rax, 8
 * mov     [rbp+12C0h+var_1310], rax
 * sub     rsi, 1
 * mov     rcx, [rbp+12C0h+var_12B8]
 * jnz     loc_1800AB1A4
 * mov     r15d, [rbp+12C0h+var_11F4]
 * mov     r12, qword ptr [rbp+12C0h+var_1178]
 * mov     r13, qword ptr [rbp+12C0h+var_1180]
 * mov     r9, [rbp+12C0h+var_12F8]
 * mov     rdi, [rsp+13C0h+dwBytes]
 * mov     r8, [rsp+13C0h+Src]
 * mov     [rsp+13C0h+Src], rdi
 * mov     rbx, [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+var_12B8], r9
 * movzx   eax, byte ptr [rbp+12C0h+var_1318]
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     [rcx+r8], rax
 * lea     rax, [r8+8]
 * mov     [rbp+12C0h+var_F38], rax
 * mov     [rbp+12C0h+var_F30], 8
 * mov     [rbp+12C0h+var_F28], 0A0h
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * lea     r8d, [rdx+28h]; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     qword ptr [rbp+12C0h+var_1318], rax
 * test    rax, rax
 * jnz     short loc_1800AB544
 * mov     edi, 0C0000017h
 * mov     rax, [rbp+12C0h+var_12F8]
 * mov     rcx, [rsp+13C0h+dwBytes]
 * jmp     loc_1800AB802
 * xor     eax, eax
 * mov     r11d, eax
 * cmp     edx, 4
 * jnb     loc_1800AB151
 * mov     rax, [rbp+12C0h+var_12B8]
 * jmp     short loc_1800AB524
 * mov     r10d, 0B17A307Ah
 * mov     [rbp+12C0h+var_1340], r9d
 * mov     [rsp+13C0h+var_1348], r9d
 * mov     r9, [rbp+12C0h+var_12F8]
 * mov     ecx, r14d
 * sub     ecx, edx
 * shl     ecx, 3
 * shr     r10d, cl
 * shl     r10d, cl
 * mov     rcx, qword ptr [rbp+12C0h+var_1300]
 * jmp     loc_1800AB155
 * mov     r9, [rbp+12C0h+var_12F8]
 * jmp     loc_1800AB155
 * lea     rcx, [rax+8]
 * mov     qword ptr [rsp+13C0h+var_1348], rcx
 * mov     [rsp+13C0h+dwBytes], rdi
 * mov     rdi, [rbp+12C0h+var_12B8]
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     rcx, [rbp+12C0h+var_12E8]
 * mov     ecx, ecx
 * mov     [rax], ecx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_12E8]
 * mov     r8d, r8d; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     short loc_1800AB59F
 * mov     rax, rdi
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rax, [rsp+13C0h+Src]
 * jmp     loc_1800AB6DD
 * mov     rcx, qword ptr [rsp+13C0h+var_1348]
 * mov     [rcx], rax
 * mov     rax, qword ptr [rbp+12C0h+var_1318]
 * mov     qword ptr [rbp+12C0h+var_1318], rax
 * mov     r8, [rbp+12C0h+var_12E8]
 * mov     r8d, r8d; Size
 * mov     rdx, [rbp+12C0h+var_12B0]; Src
 * mov     rcx, [rcx]; void *
 * call    memcpy_0
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rsp+13C0h+var_1360], rax
 * mov     [rsp+13C0h+Src], rbx
 * mov     [rbp+12C0h+var_12E8], rdi
 * mov     rdi, qword ptr [rbp+12C0h+var_1318]
 * mov     dword ptr [rdi+10h], 0A0h
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * mov     r8d, 0A0h; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      loc_1800AB6E2
 * mov     [rdi+18h], rax
 * mov     rax, [rsp+13C0h+var_1360]
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     rax, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rcx, [rdi+18h]
 * lea     rax, __ImageBase
 * lea     rax, rva xmmword_1801CECB0[rax]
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
 * movups  xmm1, xmmword ptr [rax+70h]
 * movups  xmmword ptr [rcx+70h], xmm1
 * movups  xmm0, xmmword ptr [rax+80h]
 * movups  xmmword ptr [rcx+80h], xmm0
 * movups  xmm1, xmmword ptr [rax+90h]
 * movups  xmmword ptr [rcx+90h], xmm1
 * mov     dword ptr [rdi+20h], 8
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * mov     r8d, edx; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     loc_1800AB7D5
 * mov     rbx, rdi
 * mov     qword ptr [rbp+12C0h+var_1318], rbx
 * mov     rax, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rbx, [rsp+13C0h+Src]
 * mov     rax, [rsp+13C0h+var_1360]
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     edi, 0C0000017h
 * mov     rax, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_1328], rax
 * mov     rax, qword ptr [rbp+12C0h+var_1318]
 * mov     rcx, [rax+8]
 * mov     [rsp+13C0h+var_1360], rcx
 * test    rcx, rcx
 * jz      short loc_1800AB72D
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+var_1360]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, qword ptr [rbp+12C0h+var_1318]
 * xor     ecx, ecx
 * mov     [rax+8], rcx
 * mov     rcx, [rax+18h]
 * mov     [rsp+13C0h+var_1360], rcx
 * test    rcx, rcx
 * jz      short loc_1800AB767
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+var_1360]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, qword ptr [rbp+12C0h+var_1318]
 * xor     ecx, ecx
 * mov     [rax+18h], rcx
 * mov     rax, [rax+28h]
 * mov     [rsp+13C0h+var_1360], rax
 * test    rax, rax
 * jz      short loc_1800AB7A1
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+var_1360]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, qword ptr [rbp+12C0h+var_1318]
 * xor     ecx, ecx
 * mov     [rax+28h], rcx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, qword ptr [rbp+12C0h+var_1318]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rdx, [rbp+12C0h+var_1328]
 * mov     rax, [rbp+12C0h+var_12F8]
 * mov     rcx, [rsp+13C0h+dwBytes]
 * test    edi, edi
 * jns     short loc_1800AB7F8
 * jmp     short loc_1800AB802
 * mov     [rdi+28h], rax
 * xor     eax, eax
 * mov     edi, eax
 * mov     rdx, qword ptr [rbp+12C0h+var_1318]
 * mov     rcx, [rdx+28h]
 * mov     rax, cs:qword_1801CED50
 * mov     [rcx], rax
 * mov     rax, [rbp+12C0h+var_12F8]
 * mov     rcx, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12A8], rdx
 * xor     edx, edx
 * mov     [rbp+12C0h+var_1328], rdx
 * mov     [rsp+13C0h+dwBytes], rcx
 * mov     [rsp+13C0h+var_1360], rbx
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rax, [rbp+12C0h+var_12A8]
 * mov     [rbp+12C0h+var_12A8], rax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_12B0]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, [rbp+12C0h+var_1328]
 * test    rbx, rbx
 * jz      loc_1800AB91E
 * mov     rax, [rbx+8]
 * mov     [rbp+12C0h+var_1328], rax
 * test    rax, rax
 * jz      short loc_1800AB87A
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1328]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rbx+8], rax
 * mov     rax, [rbx+18h]
 * mov     [rbp+12C0h+var_1328], rax
 * test    rax, rax
 * jz      short loc_1800AB8AE
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1328]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rbx+18h], rax
 * mov     rax, [rbx+28h]
 * mov     [rbp+12C0h+var_1328], rax
 * test    rax, rax
 * jz      short loc_1800AB8E2
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1328]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rbx+28h], rax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r11, [rbp+12C0h+var_12A8]
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     [rsp+13C0h+var_1360], r9
 * jmp     short loc_1800AB92B
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     r11, [rbp+12C0h+var_12A8]
 * mov     rbx, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_1328], rbx
 * mov     [rsp+13C0h+Src], r9
 * mov     [rsp+13C0h+dwBytes], r10
 * mov     [rbp+12C0h+var_12E8], r11
 * or      edi, 10000000h
 * jl      loc_1800ABA56
 * mov     [rbp+12C0h+var_12B0], r11
 * lea     rax, [r11+20h]
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     eax, [rax]
 * mov     [rbp+12C0h+var_1318], eax
 * lea     rax, [r11+10h]
 * mov     qword ptr [rbp+12C0h+var_1340], rax
 * mov     eax, [rax]
 * mov     [rsp+13C0h+var_1348], eax
 * mov     [rbp+12C0h+var_1120], r14d
 * lea     r8, [rbp+12C0h+var_1120]; puResult
 * mov     edx, [r11]; uAddend
 * mov     ecx, r14d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_1800ABA01
 * lea     r8, [rbp+12C0h+var_1120]; puResult
 * mov     edx, r14d; uAddend
 * mov     ecx, [rbp+12C0h+var_1120]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_1800ABA01
 * lea     r8, [rbp+12C0h+var_1120]; puResult
 * mov     edx, [rsp+13C0h+var_1348]; uAddend
 * mov     ecx, [rbp+12C0h+var_1120]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_1800ABA01
 * lea     r8, [rbp+12C0h+var_1120]; puResult
 * mov     edx, r14d; uAddend
 * mov     ecx, [rbp+12C0h+var_1120]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_1800ABA01
 * lea     r8, [rbp+12C0h+var_1120]; puResult
 * mov     edx, [rbp+12C0h+var_1318]; uAddend
 * mov     ecx, [rbp+12C0h+var_1120]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_1800ABA01
 * mov     eax, [rbp+12C0h+var_1120]
 * jmp     short loc_1800ABA0F
 * test    edi, edi
 * js      loc_1800ABCA5
 * mov     eax, [rbp+12C0h+var_1198]
 * mov     [rbp+12C0h+var_1318], eax
 * mov     edi, eax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; ullAugend
 * mov     qword ptr [rsp+13C0h+var_1348], rax
 * test    rax, rax
 * jnz     short loc_1800ABA65
 * mov     edi, 0D0000017h
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     r11, [rbp+12C0h+var_12A8]
 * mov     rcx, [rbp+12C0h+var_1280]
 * mov     rdx, rcx
 * mov     rax, rcx
 * jmp     loc_1800AD56B
 * mov     rax, [rsp+13C0h+Src]
 * mov     [rsp+13C0h+var_1360], rax
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rax, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     [rbp+12C0h+var_F20], rcx
 * mov     r9, rax
 * mov     eax, [rax]
 * mov     [rcx], eax
 * lea     r8, [rbp+12C0h+var_F20]; pullResult
 * mov     rdx, r14; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800ABC73
 * mov     r8d, [r9]; Size
 * mov     rdx, [r9+8]; Src
 * mov     rcx, [rbp+12C0h+var_F20]; void *
 * call    memcpy_0
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     edx, [rax]; ullAddend
 * lea     r8, [rbp+12C0h+var_F20]; pullResult
 * mov     rcx, [rbp+12C0h+var_F20]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     r9, qword ptr [rsp+13C0h+var_1348]
 * mov     qword ptr [rbp+12C0h+var_1330], r9
 * mov     rax, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     r11, [rsp+13C0h+Src]
 * mov     [rsp+13C0h+var_1360], r11
 * mov     r10, rbx
 * test    edi, edi
 * js      loc_1800ABC77
 * mov     rax, qword ptr [rbp+12C0h+var_1340]
 * mov     eax, [rax]
 * mov     rcx, [rbp+12C0h+var_F20]; ullAugend
 * mov     [rcx], eax
 * lea     r8, [rbp+12C0h+var_F20]; pullResult
 * mov     rdx, r14; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     qword ptr [rbp+12C0h+var_1330], r9
 * mov     rax, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     [rsp+13C0h+var_1360], r11
 * test    edi, edi
 * js      loc_1800ABC77
 * mov     rbx, qword ptr [rbp+12C0h+var_1340]
 * mov     r8d, [rbx]; Size
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     rdx, [rax+18h]; Src
 * mov     rcx, [rbp+12C0h+var_F20]; void *
 * call    memcpy_0
 * mov     edx, [rbx]; ullAddend
 * lea     r8, [rbp+12C0h+var_F20]; pullResult
 * mov     rcx, [rbp+12C0h+var_F20]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     r9, qword ptr [rsp+13C0h+var_1348]
 * mov     qword ptr [rbp+12C0h+var_1330], r9
 * mov     rax, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     r11, [rsp+13C0h+Src]
 * mov     [rsp+13C0h+var_1360], r11
 * mov     r10, [rbp+12C0h+var_1328]
 * mov     rbx, r10
 * test    edi, edi
 * js      loc_1800ABC77
 * mov     rax, [rbp+12C0h+var_12B8]
 * mov     eax, [rax]
 * mov     rcx, [rbp+12C0h+var_F20]; ullAugend
 * mov     [rcx], eax
 * lea     r8, [rbp+12C0h+var_F20]; pullResult
 * mov     rdx, r14; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     qword ptr [rbp+12C0h+var_1330], r9
 * mov     rax, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     [rsp+13C0h+var_1360], r11
 * test    edi, edi
 * js      loc_1800ABC77
 * mov     rbx, [rbp+12C0h+var_12B8]
 * mov     r8d, [rbx]; Size
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     rdx, [rax+28h]; Src
 * mov     rcx, [rbp+12C0h+var_F20]; void *
 * call    memcpy_0
 * mov     edx, [rbx]; ullAddend
 * lea     r8, [rbp+12C0h+var_F20]; pullResult
 * mov     rcx, [rbp+12C0h+var_F20]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     rax, qword ptr [rsp+13C0h+var_1348]
 * mov     qword ptr [rbp+12C0h+var_1330], rax
 * mov     r10, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12A8], r10
 * mov     r9, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12F8], r9
 * mov     r8, [rsp+13C0h+Src]
 * mov     [rsp+13C0h+var_1360], r8
 * mov     rdx, [rbp+12C0h+var_1328]
 * mov     rbx, rdx
 * test    edi, edi
 * js      short loc_1800ABC77
 * mov     rcx, rax
 * mov     [rbp+12C0h+var_1280], rax
 * mov     eax, [rbp+12C0h+var_1318]
 * mov     dword ptr [rbp+12C0h+var_12C0], eax
 * mov     r11, r10
 * mov     [rbp+12C0h+var_12A8], r10
 * mov     r10, r9
 * mov     [rbp+12C0h+var_12F8], r9
 * mov     r9, r8
 * mov     [rsp+13C0h+var_1360], r8
 * jmp     short loc_1800ABCA9
 * mov     qword ptr [rbp+12C0h+var_1330], rcx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, qword ptr [rbp+12C0h+var_1330]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     r11, [rbp+12C0h+var_12A8]
 * mov     rcx, [rbp+12C0h+var_1280]
 * mov     [rbp+12C0h+var_1328], rcx
 * or      edi, 10000000h
 * jl      loc_1800AD564
 * mov     [rbp+12C0h+var_1194], 8
 * lea     r8, [rbp+12C0h+var_1194]; puResult
 * mov     edx, dword ptr [rbp+12C0h+lpMem]; uAddend
 * mov     ecx, 8; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * or      edi, 10000000h
 * jl      loc_1800ABF70
 * mov     eax, [rbp+12C0h+var_1194]
 * lea     rcx, [rax+7]
 * and     ecx, 0FFFFFFF8h; uAugend
 * cmp     ecx, eax
 * jnb     short loc_1800ABD00
 * mov     edi, 0C0000095h
 * jmp     loc_1800AD560
 * mov     [rbp+12C0h+var_1190], ecx
 * mov     r8, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_1280], r8
 * mov     [rsp+13C0h+var_1360], r9
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rbp+12C0h+var_12A8], r11
 * lea     r8, [rbp+12C0h+var_1190]; puResult
 * mov     edx, 8; uAddend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800AD560
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * mov     rcx, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_1280], rcx
 * mov     eax, dword ptr [rbp+12C0h+var_12C0]
 * mov     dword ptr [rbp+12C0h+var_12C0], eax
 * cmp     [rbp+12C0h+var_D50], 0
 * jnz     short loc_1800ABD65
 * mov     edi, 0C000000Dh
 * jmp     loc_1800AD564
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * mov     [rbp+12C0h+var_1280], rcx
 * cmp     [rbp+12C0h+var_D58], 1
 * ja      short loc_1800ABD89
 * mov     edi, 0C000000Dh
 * jmp     loc_1800AD564
 * mov     rax, [rbp+12C0h+var_D50]
 * mov     [rbp+12C0h+var_F18], rax
 * xor     edx, edx
 * mov     dword ptr [rbp+12C0h+lpMem], edx
 * mov     ecx, [rax]
 * mov     [rbp+12C0h+var_1318], ecx
 * lea     r8, [rbp+12C0h+var_F18]; pullResult
 * mov     rdx, r14; ullAddend
 * mov     rcx, rax; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800AD560
 * mov     edx, [rbp+12C0h+var_1318]; ullAddend
 * lea     r8, [rbp+12C0h+var_F18]; pullResult
 * mov     rcx, [rbp+12C0h+var_F18]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800AD560
 * mov     eax, dword ptr [rbp+12C0h+lpMem]
 * inc     eax
 * mov     dword ptr [rbp+12C0h+lpMem], eax
 * cmp     eax, 1
 * jnb     short loc_1800ABDF3
 * mov     rax, [rbp+12C0h+var_F18]
 * jmp     short loc_1800ABD9C
 * mov     rcx, [rbp+12C0h+var_F18]; ullAugend
 * mov     eax, [rcx]
 * mov     dword ptr [rbp+12C0h+lpMem], eax
 * lea     r8, [rbp+12C0h+var_F18]; pullResult
 * mov     rdx, r14; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800AD560
 * cmp     [rbp+12C0h+var_D50], 0
 * jz      loc_1800AD55B
 * cmp     [rbp+12C0h+var_D58], 2
 * jbe     loc_1800AD55B
 * mov     rcx, [rbp+12C0h+var_D50]; ullAugend
 * mov     [rbp+12C0h+var_F10], rcx
 * xor     eax, eax
 * mov     [rbp+12C0h+var_1318], eax
 * mov     eax, [rcx]
 * mov     [rsp+13C0h+var_1348], eax
 * lea     r8, [rbp+12C0h+var_F10]; pullResult
 * mov     rdx, r14; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800AD560
 * mov     edx, [rsp+13C0h+var_1348]; ullAddend
 * lea     r8, [rbp+12C0h+var_F10]; pullResult
 * mov     rcx, [rbp+12C0h+var_F10]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800AD560
 * mov     eax, [rbp+12C0h+var_1318]
 * inc     eax
 * mov     [rbp+12C0h+var_1318], eax
 * mov     rcx, [rbp+12C0h+var_F10]; ullAugend
 * cmp     eax, 2
 * jb      short loc_1800ABE46
 * mov     eax, [rcx]
 * mov     [rbp+12C0h+var_1318], eax
 * lea     r8, [rbp+12C0h+var_F10]; pullResult
 * mov     rdx, r14; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800AD560
 * mov     [rbp+12C0h+var_118C], r14d
 * lea     r8, [rbp+12C0h+var_118C]; puResult
 * mov     edx, [rbp+12C0h+var_1190]; uAddend
 * mov     ecx, r14d; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_1800ABF4E
 * lea     r8, [rbp+12C0h+var_118C]; puResult
 * mov     edx, r14d; uAddend
 * mov     ecx, [rbp+12C0h+var_118C]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_1800ABF4E
 * lea     r8, [rbp+12C0h+var_118C]; puResult
 * mov     edx, dword ptr [rbp+12C0h+lpMem]; uAddend
 * mov     ecx, [rbp+12C0h+var_118C]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_1800ABF4E
 * lea     r8, [rbp+12C0h+var_118C]; puResult
 * mov     edx, r14d; uAddend
 * mov     ecx, [rbp+12C0h+var_118C]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_1800ABF4E
 * lea     r8, [rbp+12C0h+var_118C]; puResult
 * mov     edx, [rbp+12C0h+var_1318]; uAddend
 * mov     ecx, [rbp+12C0h+var_118C]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_1800ABF4E
 * mov     eax, [rbp+12C0h+var_118C]
 * jmp     short loc_1800ABF5C
 * test    edi, edi
 * js      loc_1800AD560
 * mov     eax, [rbp+12C0h+var_1188]
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * cmp     eax, 400000h
 * jbe     short loc_1800ABF7B
 * mov     edi, 8000FFFFh
 * jmp     loc_1800AD560
 * test    edi, edi
 * js      loc_1800AD560
 * mov     eax, dword ptr [rbp+12C0h+var_1338]
 * mov     r8, [rbp+12C0h+var_1280]
 * mov     [rbp+12C0h+var_1328], r8
 * mov     [rsp+13C0h+Src], rbx
 * mov     [rsp+13C0h+dwBytes], r9
 * mov     [rbp+12C0h+var_12E8], r10
 * mov     [rbp+12C0h+var_12B0], r11
 * mov     edi, eax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     short loc_1800ABFD6
 * mov     edi, 0D0000017h
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     r11, [rbp+12C0h+var_12A8]
 * jmp     loc_1800AD560
 * mov     rdx, rax
 * mov     [rbp+12C0h+var_1288], rax
 * mov     rax, [rbp+12C0h+var_1328]
 * test    rax, rax
 * jnz     short loc_1800AC019
 * mov     edi, 80070057h
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     r11, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     r10, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     r9, [rsp+13C0h+dwBytes]
 * mov     [rsp+13C0h+var_1360], r9
 * mov     rcx, rax
 * mov     [rbp+12C0h+var_1280], rax
 * mov     rax, [rbp+12C0h+lpModuleName]
 * jmp     loc_1800AD56B
 * mov     [rbp+12C0h+var_D08], rax
 * mov     eax, dword ptr [rbp+12C0h+var_12C0]
 * mov     [rbp+12C0h+var_CF8], eax
 * mov     [rbp+12C0h+var_D00], rdx
 * mov     ebx, dword ptr [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_CF4], ebx
 * xor     eax, eax
 * mov     [rbp+12C0h+var_CF0], eax
 * lea     r8, [rbp+12C0h+hModule]; phModule
 * lea     rdx, aNtdllDll_1; "ntdll.dll"
 * lea     ecx, [rax+1]; dwFlags
 * call    cs:__imp_GetModuleHandleExW
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jnz     short loc_1800AC0D0
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, eax
 * test    eax, eax
 * jle     short loc_1800AC07D
 * movzx   edi, ax
 * or      edi, 80070000h
 * test    edi, edi
 * mov     eax, 80004005h
 * cmovns  edi, eax
 * mov     r11, [rbp+12C0h+var_12B0]
 * mov     r10, [rbp+12C0h+var_12E8]
 * mov     r9, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * cmp     edi, 0D0000023h
 * jnz     loc_1800AC160
 * mov     edi, 8007007Ah
 * mov     rdx, [rbp+12C0h+var_1288]
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     rbx, [rsp+13C0h+Src]
 * mov     rcx, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_1280], rcx
 * mov     rax, [rbp+12C0h+lpModuleName]
 * jmp     loc_1800AD56B
 * lea     rdx, aNtquerysystemi; "NtQuerySystemInformation"
 * mov     rcx, [rbp+12C0h+hModule]; hModule
 * call    cs:__imp_GetProcAddress
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     short loc_1800AC11C
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, eax
 * test    eax, eax
 * jle     short loc_1800AC10A
 * movzx   edi, ax
 * or      edi, 80070000h
 * test    edi, edi
 * mov     eax, 80004005h
 * cmovns  edi, eax
 * mov     dword ptr [rbp+12C0h+var_1338], ebx
 * jmp     loc_1800AC087
 * mov     r10, 86712EA7345E2B70h
 * xor     r9d, r9d
 * lea     r8d, [r9+20h]
 * lea     rdx, [rbp+12C0h+var_D08]
 * lea     ecx, [r8+66h]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     edi, eax
 * or      edi, 10000000h
 * mov     dword ptr [rbp+12C0h+var_1338], ebx
 * jl      loc_1800AC087
 * mov     edi, [rbp+12C0h+var_CF4]
 * mov     r8, [rbp+12C0h+var_1328]
 * mov     rax, [rsp+13C0h+Src]
 * jmp     short loc_1800AC17E
 * mov     rax, [rsp+13C0h+Src]
 * mov     rbx, rax
 * mov     r8, [rbp+12C0h+var_1328]
 * mov     rcx, r8
 * mov     [rbp+12C0h+var_1280], rcx
 * test    edi, edi
 * js      loc_1800ACF11
 * mov     edi, dword ptr [rbp+12C0h+var_1338]
 * xor     ecx, ecx
 * mov     [rbp+12C0h+var_1328], rcx
 * mov     rdx, [rbp+12C0h+var_1288]
 * mov     r11, [rbp+12C0h+var_12B0]
 * mov     r10, [rbp+12C0h+var_12E8]
 * mov     r9, [rsp+13C0h+dwBytes]
 * mov     rbx, rax
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * cmp     edi, 4
 * jnb     short loc_1800AC1C3
 * mov     edi, 0D000003Eh
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     rcx, r8
 * mov     [rbp+12C0h+var_1280], rcx
 * mov     rax, [rbp+12C0h+lpModuleName]
 * jmp     loc_1800AD56B
 * mov     ecx, [rdx]
 * mov     dword ptr [rbp+12C0h+lpMem], ecx
 * lea     rcx, [rdx+4]
 * mov     qword ptr [rbp+12C0h+var_1340], rcx
 * cmp     rcx, rdx
 * mov     rcx, r8
 * mov     [rbp+12C0h+var_1280], rcx
 * jb      short loc_1800AC20C
 * mov     [rbp+12C0h+var_1288], rdx
 * lea     eax, [rdi-4]
 * cmp     eax, dword ptr [rbp+12C0h+lpMem]
 * jnb     short loc_1800AC21E
 * mov     edi, 0D000003Eh
 * jmp     short loc_1800AC1F4
 * mov     edi, 0D0000095h
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * mov     rbx, [rsp+13C0h+Src]
 * mov     [rbp+12C0h+var_1280], rcx
 * jmp     short loc_1800AC211
 * mov     edi, 0D0000095h
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     rax, [rbp+12C0h+lpModuleName]
 * jmp     loc_1800AD56B
 * mov     eax, dword ptr [rbp+12C0h+lpMem]
 * mov     r13d, eax
 * mov     qword ptr [rbp+12C0h+var_1330], rax
 * add     r13, qword ptr [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_1338], r13
 * cmp     r13, qword ptr [rbp+12C0h+var_1340]
 * mov     r13, qword ptr [rbp+12C0h+var_1180]
 * jb      short loc_1800AC1EF
 * lea     r8d, [rax+4]
 * mov     [rbp+12C0h+var_1318], r8d
 * cmp     r8d, 4
 * jb      loc_1800AD4F5
 * mov     eax, edi
 * sub     eax, r8d
 * cmp     eax, 4
 * jnb     short loc_1800AC267
 * mov     edi, 0D000003Eh
 * mov     rax, [rbp+12C0h+lpModuleName]
 * jmp     loc_1800AD56B
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     r8d, [rax]
 * mov     dword ptr [rbp+12C0h+var_12C0], r8d
 * add     rax, 4
 * mov     qword ptr [rbp+12C0h+var_1300], rax
 * cmp     rax, [rbp+12C0h+var_1338]
 * jb      loc_1800AD4F5
 * mov     [rbp+12C0h+var_1280], rcx
 * mov     [rsp+13C0h+var_1360], r9
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     eax, [rbp+12C0h+var_1318]
 * lea     esi, [rax+4]
 * mov     [rbp+12C0h+var_1318], esi
 * cmp     esi, eax
 * jb      loc_1800AD515
 * mov     eax, edi
 * sub     eax, esi
 * cmp     eax, r8d
 * jnb     short loc_1800AC2C1
 * mov     edi, 0D000003Eh
 * mov     rax, [rbp+12C0h+lpModuleName]
 * jmp     loc_1800AD56B
 * mov     rsi, r8
 * mov     [rbp+12C0h+ullAddend], r8
 * add     rsi, qword ptr [rbp+12C0h+var_1300]
 * mov     qword ptr [rsp+13C0h+var_1348], rsi
 * cmp     rsi, qword ptr [rbp+12C0h+var_1300]
 * mov     rsi, 7F1137FAB69605Eh
 * jb      loc_1800AD4F5
 * mov     [rbp+12C0h+var_1280], rcx
 * mov     [rsp+13C0h+var_1360], r9
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     eax, [rbp+12C0h+var_1318]
 * add     r8d, eax
 * mov     [rbp+12C0h+var_1318], r8d
 * cmp     r8d, eax
 * jb      loc_1800AD515
 * mov     eax, edi
 * sub     eax, r8d
 * cmp     eax, 4
 * jnb     short loc_1800AC325
 * mov     edi, 0D000003Eh
 * mov     rax, [rbp+12C0h+lpModuleName]
 * jmp     loc_1800AD56B
 * mov     rax, qword ptr [rsp+13C0h+var_1348]
 * mov     r8d, [rax]
 * mov     dword ptr [rbp+12C0h+var_1338], r8d
 * add     rax, 4
 * mov     [rbp+12C0h+var_12E0], rax
 * cmp     rax, qword ptr [rsp+13C0h+var_1348]
 * jb      loc_1800AD4F5
 * mov     [rbp+12C0h+var_1280], rcx
 * mov     [rsp+13C0h+var_1360], r9
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     eax, [rbp+12C0h+var_1318]
 * add     eax, 4
 * mov     [rsp+13C0h+var_1348], eax
 * cmp     eax, [rbp+12C0h+var_1318]
 * jb      loc_1800AD515
 * mov     [rsp+13C0h+Src], rcx
 * mov     [rbp+12C0h+var_12B0], r9
 * mov     [rbp+12C0h+var_12B8], r10
 * mov     [rbp+12C0h+var_1310], r11
 * mov     [rbp+12C0h+var_12F0], rdx
 * mov     eax, edi
 * sub     eax, [rsp+13C0h+var_1348]
 * cmp     eax, r8d
 * jnb     short loc_1800AC39A
 * mov     edi, 0D000003Eh
 * mov     rax, [rbp+12C0h+lpModuleName]
 * jmp     loc_1800AD56B
 * add     r8d, [rsp+13C0h+var_1348]
 * mov     [rbp+12C0h+var_1318], r8d
 * cmp     r8d, [rsp+13C0h+var_1348]
 * jb      loc_1800AD4F5
 * mov     [rbp+12C0h+var_1280], rcx
 * mov     r8, rbx
 * mov     [rsp+13C0h+dwBytes], rbx
 * mov     [rsp+13C0h+var_1360], r9
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_1288], rdx
 * cmp     edi, [rbp+12C0h+var_1318]
 * jz      short loc_1800AC3F3
 * mov     edi, 0D000003Eh
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * mov     [rbp+12C0h+var_1280], rcx
 * mov     rax, [rbp+12C0h+lpModuleName]
 * jmp     loc_1800AD56B
 * mov     ecx, dword ptr [rbp+12C0h+var_12C0]
 * add     ecx, dword ptr [rbp+12C0h+var_1338]
 * add     ecx, dword ptr [rbp+12C0h+lpMem]
 * add     rcx, 0Ch
 * mov     eax, edi
 * cmp     rcx, rax
 * jz      short loc_1800AC42F
 * mov     edi, 0D000003Eh
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * mov     rcx, [rsp+13C0h+Src]
 * mov     [rbp+12C0h+var_1280], rcx
 * mov     rax, [rbp+12C0h+lpModuleName]
 * jmp     loc_1800AD56B
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * lea     r8d, [rdx+28h]; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     qword ptr [rbp+12C0h+var_1318], rax
 * test    rax, rax
 * jnz     short loc_1800AC4A0
 * mov     edi, 0D0000017h
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     rdx, rax
 * mov     [rbp+12C0h+var_1288], rax
 * mov     rax, [rbp+12C0h+var_1310]
 * mov     r11, rax
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     rax, [rbp+12C0h+var_12B8]
 * mov     r10, rax
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     r9, rax
 * mov     [rsp+13C0h+var_1360], rax
 * mov     rcx, [rsp+13C0h+Src]
 * mov     [rbp+12C0h+var_1280], rcx
 * mov     rax, [rbp+12C0h+lpModuleName]
 * jmp     loc_1800AD56B
 * xor     ecx, ecx
 * mov     edi, ecx
 * cmp     qword ptr [rbp+12C0h+var_1340], rcx
 * jz      short loc_1800AC504
 * mov     ecx, dword ptr [rbp+12C0h+lpMem]
 * mov     [rax], ecx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, qword ptr [rbp+12C0h+var_1330]; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax
 * test    rax, rax
 * jz      loc_1800AC68A
 * mov     rax, qword ptr [rbp+12C0h+var_1318]
 * mov     [rax+8], rcx
 * xor     ecx, ecx
 * mov     r8, qword ptr [rbp+12C0h+var_1330]; Size
 * mov     rdx, qword ptr [rbp+12C0h+var_1340]; Src
 * mov     rcx, [rax+8]; void *
 * call    memcpy_0
 * mov     rax, qword ptr [rbp+12C0h+var_1318]
 * mov     r8, [rbp+12C0h+var_12E0]
 * jmp     short loc_1800AC512
 * mov     [rax], ecx
 * mov     [rax+8], rcx
 * mov     r8, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12E0], r8
 * mov     rcx, [rbp+12C0h+var_1280]
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     r11, [rbp+12C0h+var_12A8]
 * mov     rdx, [rbp+12C0h+var_1288]
 * mov     [rbp+12C0h+var_1280], rcx
 * mov     [rsp+13C0h+dwBytes], rbx
 * mov     [rsp+13C0h+var_1360], r9
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     qword ptr [rbp+12C0h+var_1318], rax
 * cmp     qword ptr [rbp+12C0h+var_1300], 0
 * jz      loc_1800AC5E4
 * mov     ecx, dword ptr [rbp+12C0h+var_12C0]
 * mov     [rax+10h], ecx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+ullAddend]; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax
 * test    rax, rax
 * jz      loc_1800AC68A
 * mov     rax, qword ptr [rbp+12C0h+var_1318]
 * mov     [rax+18h], rcx
 * xor     ecx, ecx
 * mov     edi, ecx
 * mov     r8, [rbp+12C0h+ullAddend]; Size
 * mov     rdx, qword ptr [rbp+12C0h+var_1300]; Src
 * mov     rcx, [rax+18h]; void *
 * call    memcpy_0
 * mov     rax, qword ptr [rbp+12C0h+var_1318]
 * mov     qword ptr [rbp+12C0h+var_1318], rax
 * mov     r8, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12E0], r8
 * mov     rdx, [rbp+12C0h+var_1288]
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     r11, [rbp+12C0h+var_12A8]
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     [rsp+13C0h+var_1360], r9
 * mov     [rsp+13C0h+dwBytes], rbx
 * mov     rcx, [rbp+12C0h+var_1280]
 * mov     [rbp+12C0h+var_1280], rcx
 * jmp     short loc_1800AC5F3
 * mov     dword ptr [rax+10h], 0
 * mov     qword ptr [rax+18h], 0
 * test    r8, r8
 * jz      loc_1800AC77D
 * mov     ecx, dword ptr [rbp+12C0h+var_1338]
 * mov     [rax+20h], ecx
 * mov     edi, ecx
 * mov     [rsp+13C0h+Src], rcx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax
 * test    rax, rax
 * jz      short loc_1800AC68A
 * mov     rax, qword ptr [rbp+12C0h+var_1318]
 * mov     [rax+28h], rcx
 * xor     ecx, ecx
 * mov     edi, ecx
 * mov     r8, [rsp+13C0h+Src]; Size
 * mov     rdx, [rbp+12C0h+var_12E0]; Src
 * mov     rcx, [rax+28h]; void *
 * call    memcpy_0
 * mov     rax, qword ptr [rbp+12C0h+var_1318]
 * mov     rdx, [rbp+12C0h+var_1288]
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     r11, [rbp+12C0h+var_12A8]
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     [rsp+13C0h+var_1360], r9
 * mov     [rsp+13C0h+dwBytes], rbx
 * mov     rcx, [rbp+12C0h+var_1280]
 * mov     [rbp+12C0h+var_1280], rcx
 * jmp     loc_1800AC785
 * mov     edi, 0C0000017h
 * mov     rax, qword ptr [rbp+12C0h+var_1318]
 * mov     rcx, [rax+8]
 * mov     [rsp+13C0h+Src], rcx
 * test    rcx, rcx
 * jz      short loc_1800AC6CD
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+Src]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, qword ptr [rbp+12C0h+var_1318]
 * xor     ecx, ecx
 * mov     [rax+8], rcx
 * mov     rcx, [rax+18h]
 * mov     [rsp+13C0h+Src], rcx
 * test    rcx, rcx
 * jz      short loc_1800AC707
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+Src]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, qword ptr [rbp+12C0h+var_1318]
 * xor     ecx, ecx
 * mov     [rax+18h], rcx
 * mov     rax, [rax+28h]
 * mov     [rsp+13C0h+Src], rax
 * test    rax, rax
 * jz      short loc_1800AC741
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+Src]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, qword ptr [rbp+12C0h+var_1318]
 * xor     ecx, ecx
 * mov     [rax+28h], rcx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, qword ptr [rbp+12C0h+var_1318]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     r11, [rbp+12C0h+var_12A8]
 * mov     rcx, [rbp+12C0h+var_1280]
 * mov     rdx, [rbp+12C0h+var_1288]
 * mov     rax, [rbp+12C0h+var_1328]
 * jmp     short loc_1800AC789
 * mov     [rax+20h], r8d
 * mov     [rax+28h], r8
 * mov     [rbp+12C0h+var_1328], rax
 * mov     [rsp+13C0h+Src], rcx
 * mov     [rbp+12C0h+var_12E8], rbx
 * mov     [rbp+12C0h+var_12B0], r9
 * mov     [rbp+12C0h+var_12B8], r10
 * mov     qword ptr [rbp+12C0h+var_1318], r11
 * mov     [rbp+12C0h+var_12C0], rdx
 * mov     dword ptr [rbp+12C0h+lpMem], edi
 * test    edi, edi
 * js      short loc_1800AC7B2
 * mov     [rbp+12C0h+lpModuleName], rax
 * jmp     loc_1800AC8C0
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * mov     [rsp+13C0h+dwBytes], rbx
 * mov     [rbp+12C0h+var_1280], rcx
 * test    rax, rax
 * jz      loc_1800AC8BC
 * mov     rdi, [rbp+12C0h+var_1328]
 * mov     rbx, [rdi+8]
 * test    rbx, rbx
 * jz      short loc_1800AC808
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rdi+8], rax
 * mov     rbx, [rdi+18h]
 * test    rbx, rbx
 * jz      short loc_1800AC837
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rdi+18h], rax
 * mov     rbx, [rdi+28h]
 * test    rbx, rbx
 * jz      short loc_1800AC866
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rdi+28h], rax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rdx, [rbp+12C0h+var_12C0]
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     r11, qword ptr [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     r10, [rbp+12C0h+var_12B8]
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     r9, [rbp+12C0h+var_12B0]
 * mov     [rsp+13C0h+var_1360], r9
 * mov     rbx, [rbp+12C0h+var_12E8]
 * mov     [rsp+13C0h+dwBytes], rbx
 * mov     edi, dword ptr [rbp+12C0h+lpMem]
 * mov     rcx, [rsp+13C0h+Src]
 * mov     [rbp+12C0h+var_1280], rcx
 * mov     rax, [rbp+12C0h+lpModuleName]
 * or      edi, 10000000h
 * jl      loc_1800ACF19
 * test    rax, rax
 * jnz     short loc_1800AC8DF
 * mov     edi, 0D000000Dh
 * mov     r14, [rbp+12C0h+var_12A0]
 * jmp     loc_1800AD56E
 * mov     rdi, [rax+8]
 * mov     [rbp+12C0h+var_1328], rdi
 * test    rdi, rdi
 * jnz     short loc_1800AC8FA
 * mov     edi, 0D000000Dh
 * mov     r14, [rbp+12C0h+var_12A0]
 * jmp     loc_1800AD56E
 * mov     edi, [rax]
 * test    edi, edi
 * jnz     short loc_1800AC90E
 * mov     edi, 0D000000Dh
 * mov     r14, [rbp+12C0h+var_12A0]
 * jmp     loc_1800AD56E
 * add     rdi, 0FFFFFFFFFFFFFFF8h
 * mov     [rsp+13C0h+Src], rdi
 * mov     rcx, rdi; unsigned __int64
 * call    ??2@YAPEAX_K@Z; operator new(unsigned __int64)
 * mov     [rbp+12C0h+var_12E8], rax
 * test    rax, rax
 * jz      loc_1800ACEFB
 * mov     byte ptr [rbp+12C0h+lpMem], 0
 * mov     [rbp+12C0h+var_878], rsi
 * mov     rcx, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     r10, rdi
 * and     r10d, 7
 * mov     [rbp+12C0h+var_1338], r10
 * mov     rdx, [rbp+12C0h+var_12F8]
 * mov     rdi, [rbp+12C0h+var_12A8]
 * mov     r8, [rbp+12C0h+var_1280]
 * mov     r9, [rbp+12C0h+var_1288]
 * jz      loc_1800ACE85
 * xor     ecx, ecx
 * mov     [rbp+12C0h+var_1268], ecx
 * mov     [rbp+12C0h+var_1318], ecx
 * mov     rax, [rsp+13C0h+var_1360]
 * test    r10d, r10d
 * jz      loc_1800ACE62
 * mov     rsi, [rbp+12C0h+lpModuleName]
 * mov     r13, [rbp+12C0h+var_12B0]
 * mov     r12d, ecx
 * movzx   r11d, byte ptr [r13+0]
 * inc     r13
 * mov     ecx, [rbp+12C0h+var_1298]
 * cmp     r12d, 4
 * jnb     short loc_1800AC9A7
 * add     ecx, 0FFFFFFE0h
 * shl     r11d, cl
 * mov     ecx, [rbp+12C0h+var_1318]
 * or      ecx, r11d
 * mov     [rbp+12C0h+var_1318], ecx
 * jmp     short loc_1800AC9B1
 * shl     r11d, cl
 * or      [rbp+12C0h+var_1268], r11d
 * mov     ecx, [rbp+12C0h+var_1318]
 * inc     r12d
 * sub     [rbp+12C0h+var_1298], 8
 * cmp     r12d, r10d
 * jl      short loc_1800AC985
 * mov     [rbp+12C0h+var_12B0], r13
 * mov     r10d, ecx
 * xor     r10d, 92F65A5h
 * mov     r11d, [rbp+12C0h+var_1268]
 * xor     r11d, 699A899Ch
 * xor     ecx, ecx
 * mov     dword ptr [rbp+12C0h+var_12C0], ecx
 * mov     rcx, rsi
 * mov     [rbp+12C0h+lpModuleName], rcx
 * mov     [rbp+12C0h+var_1288], r9
 * mov     [rbp+12C0h+var_12A8], rdi
 * mov     [rbp+12C0h+var_12F8], rdx
 * mov     [rsp+13C0h+var_1360], rax
 * mov     [rsp+13C0h+dwBytes], rbx
 * mov     [rbp+12C0h+var_1280], r8
 * mov     r12, qword ptr [rbp+12C0h+var_1178]
 * mov     r13, qword ptr [rbp+12C0h+var_1180]
 * mov     r9d, r10d
 * mov     edi, r11d
 * mov     rdx, [rbp+12C0h+var_12B8]
 * mov     eax, dword ptr [rbp+12C0h+var_12C0]
 * lea     r15, [rdx+1]
 * mov     [rbp+12C0h+var_12B8], r15
 * cmp     eax, 4
 * jge     short loc_1800ACA2D
 * rol     r9d, 8
 * mov     r15d, r9d
 * jmp     short loc_1800ACA33
 * rol     edi, 8
 * mov     r15d, edi
 * mov     [rdx], r15b
 * inc     eax
 * mov     r15, [rbp+12C0h+var_12B8]
 * mov     rdx, r15
 * cmp     eax, dword ptr [rbp+12C0h+var_1338]
 * jl      short loc_1800ACA17
 * mov     [rbp+12C0h+var_12B8], r15
 * cmp     dword ptr [rbp+12C0h+var_1338], 4
 * mov     r15d, [rbp+12C0h+var_11F4]
 * mov     rax, [rsp+13C0h+var_1360]
 * mov     rdx, [rbp+12C0h+var_12F8]
 * mov     rdi, [rbp+12C0h+var_12A8]
 * mov     r9, [rbp+12C0h+var_1288]
 * jbe     loc_1800ACE54
 * mov     ecx, 8
 * sub     ecx, dword ptr [rbp+12C0h+var_1338]
 * shl     ecx, 3
 * shr     r11d, cl
 * shl     r11d, cl
 * mov     rcx, [rbp+12C0h+lpModuleName]
 * mov     r14d, [rbp+12C0h+var_1318]
 * mov     rsi, [rsp+13C0h+Src]
 * shr     rsi, 3
 * mov     qword ptr [rsp+13C0h+var_1348], rsi
 * test    rsi, rsi
 * mov     rsi, 7F1137FAB69605Eh
 * jz      loc_1800ACDC2
 * mov     r13d, dword ptr [rbp+12C0h+var_878+4]
 * mov     r9d, r13d
 * shr     r9d, 10h
 * movzx   edx, r13w
 * mov     [rbp+12C0h+var_1318], edx
 * movzx   eax, word ptr [rbp+12C0h+var_878+2]
 * mov     dword ptr [rbp+12C0h+var_12C0], eax
 * movzx   eax, si
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * mov     r15, [rbp+12C0h+var_12B8]
 * add     r15, 7
 * mov     rbx, [rbp+12C0h+var_12B0]
 * add     rbx, 2
 * mov     r12, qword ptr [rsp+13C0h+var_1348]
 * movzx   r8d, byte ptr [rbx-2]
 * shl     r8d, 8
 * movzx   eax, byte ptr [rbx-1]
 * or      r8d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [rbx]
 * or      r8d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [rbx+1]
 * or      r8d, eax
 * movzx   edi, byte ptr [rbx+2]
 * shl     edi, 8
 * movzx   eax, byte ptr [rbx+3]
 * or      edi, eax
 * shl     edi, 8
 * movzx   eax, byte ptr [rbx+4]
 * or      edi, eax
 * shl     edi, 8
 * movzx   eax, byte ptr [rbx+5]
 * or      edi, eax
 * xor     r10d, r8d
 * xor     r11d, edi
 * lea     rbx, [rbx+8]
 * mov     eax, r13d
 * xor     eax, r10d
 * xor     eax, esi
 * xor     r11d, eax
 * mov     ecx, r11d
 * sub     ecx, esi
 * rol     ecx, 5
 * mov     eax, r11d
 * rol     eax, 0Ah
 * imul    ecx, edx
 * add     eax, ecx
 * xor     r10d, eax
 * lea     ecx, [r10+r13]
 * ror     ecx, 9
 * mov     eax, r10d
 * rol     eax, 2
 * imul    ecx, dword ptr [rbp+12C0h+var_12C0]
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, r11d
 * sub     ecx, edx
 * imul    ecx, dword ptr [rbp+12C0h+var_1338]
 * mov     eax, r11d
 * shr     eax, 0Dh
 * sub     ecx, eax
 * xor     r10d, ecx
 * mov     ecx, r10d
 * movzx   eax, word ptr [rbp+12C0h+var_878+2]
 * xor     ecx, eax
 * rol     ecx, 6
 * mov     eax, r10d
 * rol     eax, 2
 * imul    ecx, r9d
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * xor     eax, esi
 * mov     ecx, r13d
 * sub     ecx, eax
 * xor     r10d, ecx
 * mov     ecx, r10d
 * ror     ecx, 6
 * mov     eax, r10d
 * xor     eax, edx
 * movzx   edx, word ptr [rbp+12C0h+var_878+2]
 * imul    eax, edx
 * xor     ecx, eax
 * xor     r11d, ecx
 * lea     ecx, [r11+r13]
 * ror     ecx, 0Fh
 * mov     edx, r11d
 * rol     edx, 2
 * mov     eax, dword ptr [rbp+12C0h+var_1338]
 * imul    eax, ecx
 * add     edx, eax
 * xor     r10d, edx
 * mov     ecx, r10d
 * sub     ecx, esi
 * ror     ecx, 0Eh
 * mov     eax, r10d
 * rol     eax, 8
 * imul    ecx, r9d
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, r11d
 * xor     ecx, esi
 * ror     ecx, 0Ch
 * mov     eax, r11d
 * ror     eax, 0Ah
 * mov     edx, [rbp+12C0h+var_1318]
 * imul    ecx, edx
 * xor     eax, ecx
 * xor     r10d, eax
 * mov     ecx, r10d
 * xor     ecx, r9d
 * movzx   eax, word ptr [rbp+12C0h+var_878+2]
 * imul    ecx, eax
 * mov     eax, r10d
 * shr     eax, 0Ah
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * not     eax
 * ror     eax, 5
 * add     eax, dword ptr [rbp+12C0h+var_1338]
 * imul    eax, r9d
 * xor     r10d, eax
 * mov     eax, r10d
 * sub     eax, r9d
 * xor     eax, esi
 * xor     r11d, eax
 * mov     ecx, r9d
 * xor     ecx, r11d
 * rol     ecx, 2
 * imul    ecx, edx
 * mov     eax, r11d
 * shr     eax, 2
 * add     ecx, eax
 * xor     r10d, ecx
 * mov     ecx, r10d
 * sub     ecx, r13d
 * ror     ecx, 6
 * mov     eax, r10d
 * rol     eax, 7
 * imul    ecx, dword ptr [rbp+12C0h+var_12C0]
 * add     eax, ecx
 * xor     r11d, eax
 * mov     ecx, r11d
 * ror     ecx, 9
 * mov     eax, edx
 * xor     eax, r11d
 * imul    eax, dword ptr [rbp+12C0h+var_1338]
 * add     ecx, eax
 * xor     r10d, ecx
 * movzx   ecx, word ptr [rbp+12C0h+var_878+2]
 * xor     ecx, r10d
 * rol     ecx, 5
 * mov     eax, r10d
 * rol     eax, 7
 * imul    ecx, r9d
 * add     eax, ecx
 * xor     r11d, eax
 * mov     eax, r13d
 * xor     eax, r11d
 * xor     eax, esi
 * xor     r10d, eax
 * mov     eax, r10d
 * ror     eax, 3
 * movzx   ecx, word ptr [rbp+12C0h+var_878+2]
 * sub     eax, ecx
 * imul    eax, edx
 * xor     r11d, eax
 * mov     edx, r11d
 * sub     edx, r13d
 * ror     edx, 1
 * mov     eax, r11d
 * ror     eax, 6
 * mov     ecx, dword ptr [rbp+12C0h+var_1338]
 * imul    ecx, edx
 * sub     ecx, eax
 * xor     r10d, ecx
 * lea     ecx, [r10+rsi]
 * rol     ecx, 3
 * mov     eax, r10d
 * rol     eax, 0Eh
 * imul    ecx, r9d
 * add     eax, ecx
 * xor     r11d, eax
 * lea     ecx, [r11+rsi]
 * rol     ecx, 0Fh
 * mov     eax, r11d
 * ror     eax, 0Eh
 * mov     edx, [rbp+12C0h+var_1318]
 * imul    ecx, edx
 * sub     ecx, eax
 * xor     r10d, ecx
 * mov     ecx, dword ptr [rbp+12C0h+var_1338]
 * xor     ecx, r10d
 * movzx   eax, word ptr [rbp+12C0h+var_878+2]
 * imul    ecx, eax
 * mov     eax, r10d
 * shr     eax, 3
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, r13d
 * xor     ecx, r11d
 * rol     ecx, 4
 * mov     eax, r11d
 * rol     eax, 2
 * imul    ecx, dword ptr [rbp+12C0h+var_1338]
 * xor     eax, ecx
 * xor     eax, r14d
 * xor     r10d, eax
 * xor     r11d, [rbp+12C0h+var_1268]
 * mov     [r15-4], r10b
 * ror     r10d, 8
 * mov     [r15], r11b
 * ror     r11d, 8
 * mov     [r15-5], r10b
 * ror     r10d, 8
 * mov     [r15-1], r11b
 * ror     r11d, 8
 * mov     [r15-6], r10b
 * ror     r10d, 8
 * mov     [r15-2], r11b
 * ror     r11d, 8
 * mov     [r15-7], r10b
 * mov     [r15-3], r11b
 * ror     r10d, 8
 * ror     r11d, 8
 * mov     r14d, r8d
 * mov     [rbp+12C0h+var_1268], edi
 * lea     r15, [r15+8]
 * sub     r12, 1
 * jnz     loc_1800ACADE
 * mov     r15d, [rbp+12C0h+var_11F4]
 * mov     r12, qword ptr [rbp+12C0h+var_1178]
 * mov     r13, qword ptr [rbp+12C0h+var_1180]
 * mov     rax, [rsp+13C0h+var_1360]
 * mov     rdx, [rbp+12C0h+var_12F8]
 * mov     rbx, [rsp+13C0h+dwBytes]
 * mov     rdi, [rbp+12C0h+var_12A8]
 * mov     r8, [rbp+12C0h+var_1280]
 * mov     r9, [rbp+12C0h+var_1288]
 * mov     rcx, [rbp+12C0h+lpModuleName]
 * xor     esi, esi
 * mov     r11d, esi
 * mov     r10, [rsp+13C0h+Src]
 * mov     r14, [rbp+12C0h+var_12E8]
 * test    r10, r10
 * jz      loc_1800ACEB0
 * cmp     r10, 20h ; ' '
 * jb      loc_1800ACE9E
 * mov     rsi, r10
 * and     rsi, 0FFFFFFFFFFFFFFE0h
 * xorps   xmm2, xmm2
 * xorps   xmm1, xmm1
 * movdqu  xmm0, xmmword ptr [r11+r14]
 * pxor    xmm2, xmm0
 * movdqu  xmm0, xmmword ptr [r11+r14+10h]
 * pxor    xmm1, xmm0
 * add     r11, 20h ; ' '
 * cmp     r11, rsi
 * jb      short loc_1800ACDF0
 * pxor    xmm1, xmm2
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 8
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 4
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 2
 * pxor    xmm1, xmm0
 * movdqa  xmm0, xmm1
 * psrldq  xmm0, 1
 * pxor    xmm1, xmm0
 * movd    esi, xmm1
 * mov     dword ptr [rbp+12C0h+lpMem], esi
 * cmp     r11, r10
 * jb      short loc_1800ACEA1
 * jmp     short loc_1800ACEB0
 * xor     r11d, r11d
 * cmp     dword ptr [rbp+12C0h+var_1338], 4
 * jb      short loc_1800ACE71
 * jmp     loc_1800ACA7F
 * mov     r10d, 92F65A5h
 * mov     [rbp+12C0h+var_1318], ecx
 * mov     [rbp+12C0h+var_1268], ecx
 * mov     r11d, ecx
 * mov     ecx, r14d
 * sub     ecx, dword ptr [rbp+12C0h+var_1338]
 * shl     ecx, 3
 * shr     r10d, cl
 * shl     r10d, cl
 * jmp     loc_1800ACA7B
 * xor     eax, eax
 * mov     r14d, eax
 * mov     r11d, eax
 * mov     r10d, eax
 * mov     rax, [rsp+13C0h+var_1360]
 * mov     rcx, [rbp+12C0h+lpModuleName]
 * jmp     loc_1800ACA83
 * mov     esi, dword ptr [rbp+12C0h+lpMem]
 * xor     sil, [r11+r14]
 * inc     r11
 * cmp     r11, r10
 * jb      short loc_1800ACEA1
 * mov     dword ptr [rbp+12C0h+lpMem], esi
 * mov     [rsp+13C0h+dwBytes], r8
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     r10, rdx
 * mov     r11, rdi
 * mov     qword ptr [rsp+13C0h+var_1348], r9
 * mov     qword ptr [rbp+12C0h+var_1340], rcx
 * movzx   eax, byte ptr [rbp+12C0h+lpMem]
 * mov     rdx, [rsp+13C0h+Src]
 * mov     rdi, [rbp+12C0h+var_1328]
 * cmp     rax, [rdx+rdi]
 * jz      short loc_1800ACF22
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, r14; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, 0D0000001h
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     r11, [rbp+12C0h+var_12A8]
 * mov     rcx, [rbp+12C0h+var_1280]
 * mov     rdx, [rbp+12C0h+var_1288]
 * mov     rax, [rbp+12C0h+lpModuleName]
 * mov     r14, [rbp+12C0h+var_12A0]
 * jmp     loc_1800AD56E
 * mov     [rbp+12C0h+var_F00], rdx
 * xor     eax, eax
 * mov     [rbp+12C0h+var_1180], eax
 * mov     [rbp+12C0h+var_EF8], r14
 * lea     esi, [rax+4]
 * cmp     edx, esi
 * jnb     short loc_1800ACF6F
 * mov     edi, 0C000003Eh
 * mov     rax, rcx
 * mov     [rbp+12C0h+lpModuleName], rcx
 * mov     rdx, r9
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     r9, [rbp+12C0h+var_12B0]
 * mov     [rsp+13C0h+var_1360], r9
 * mov     rcx, r8
 * mov     [rbp+12C0h+var_1280], rcx
 * jmp     loc_1800AD4EF
 * mov     eax, [r14]
 * mov     dword ptr [rbp+12C0h+lpMem], eax
 * lea     r8, [rbp+12C0h+var_EF8]; pullResult
 * mov     rdx, rsi; ullAddend
 * mov     rcx, r14; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     rax, qword ptr [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     rdx, r9
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     r9, [rbp+12C0h+var_12B0]
 * mov     [rsp+13C0h+var_1360], r9
 * mov     rcx, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_1280], rcx
 * test    edi, edi
 * js      loc_1800AD4EF
 * lea     r8, [rbp+12C0h+var_1180]; puResult
 * mov     edx, esi; uAddend
 * xor     ecx, ecx; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     rax, qword ptr [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     rdx, qword ptr [rsp+13C0h+var_1348]
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * mov     r8, [rsp+13C0h+dwBytes]
 * mov     rcx, r8
 * mov     [rbp+12C0h+var_1280], rcx
 * test    edi, edi
 * js      loc_1800AD4EF
 * mov     eax, dword ptr [rsp+13C0h+Src]
 * sub     eax, [rbp+12C0h+var_1180]
 * cmp     eax, esi
 * jnb     short loc_1800AD033
 * mov     edi, 0C000003Eh
 * mov     rax, qword ptr [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * mov     [rbp+12C0h+var_1280], rcx
 * jmp     loc_1800AD4EF
 * mov     rcx, [rbp+12C0h+var_EF8]; ullAugend
 * mov     eax, [rcx]
 * mov     [rbp+12C0h+var_1318], eax
 * lea     r8, [rbp+12C0h+var_EF8]; pullResult
 * mov     rdx, rsi; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     rax, qword ptr [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     rdx, qword ptr [rsp+13C0h+var_1348]
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * mov     rcx, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_1280], rcx
 * test    edi, edi
 * js      loc_1800AD4EF
 * lea     r8, [rbp+12C0h+var_1180]; puResult
 * mov     edx, esi; uAddend
 * mov     ecx, [rbp+12C0h+var_1180]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     rax, qword ptr [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     rdx, qword ptr [rsp+13C0h+var_1348]
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * mov     r8, [rsp+13C0h+dwBytes]
 * mov     rcx, r8
 * mov     [rbp+12C0h+var_1280], rcx
 * test    edi, edi
 * js      loc_1800AD4EF
 * mov     eax, dword ptr [rsp+13C0h+Src]
 * mov     edi, [rbp+12C0h+var_1180]
 * sub     eax, edi
 * mov     ecx, [rbp+12C0h+var_1318]
 * cmp     eax, ecx
 * jnb     short loc_1800AD104
 * mov     edi, 0C000003Eh
 * mov     rax, qword ptr [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * mov     rcx, r8
 * mov     [rbp+12C0h+var_1280], rcx
 * jmp     loc_1800AD4EF
 * lea     r8, [rbp+12C0h+var_1180]; puResult
 * mov     edx, ecx; uAddend
 * mov     ecx, edi; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     rax, qword ptr [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     rdx, qword ptr [rsp+13C0h+var_1348]
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * mov     r8, [rsp+13C0h+dwBytes]
 * mov     rcx, r8
 * mov     [rbp+12C0h+var_1280], rcx
 * test    edi, edi
 * js      loc_1800AD4EF
 * mov     r9d, dword ptr [rsp+13C0h+Src]
 * mov     edi, [rbp+12C0h+var_1318]
 * lea     rcx, [r14+r9]
 * mov     rdx, [rbp+12C0h+var_EF8]
 * lea     rax, [rdi+rdx]
 * cmp     rcx, rax
 * jb      loc_1800AD4C1
 * mov     rax, r14
 * sub     rax, rdi
 * sub     rax, rdx
 * add     rax, r9
 * cmp     rax, 8
 * jnb     loc_1800AD4C1
 * xor     eax, eax
 * mov     [rbp+12C0h+var_1328], rax
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_12C0], eax
 * mov     [rbp+12C0h+var_12A0], r14
 * mov     rax, qword ptr [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     rdx, qword ptr [rsp+13C0h+var_1348]
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     r9, [rbp+12C0h+var_12B0]
 * mov     [rsp+13C0h+var_1360], r9
 * mov     rcx, r8
 * mov     [rbp+12C0h+var_1280], rcx
 * cmp     [rbp+12C0h+var_EF8], rdi
 * jz      loc_1800AD3F0
 * mov     rax, [rbp+12C0h+var_EF8]
 * mov     [rsp+13C0h+Src], rax
 * lea     r8, [rbp+12C0h+var_EF0]; pullResult
 * mov     edx, [rbp+12C0h+var_1318]; ullAddend
 * mov     rcx, rax; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     rax, qword ptr [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     rdx, qword ptr [rsp+13C0h+var_1348]
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * mov     r8, [rsp+13C0h+dwBytes]
 * mov     rcx, r8
 * mov     [rbp+12C0h+var_1280], rcx
 * test    edi, edi
 * js      loc_1800AD4A9
 * mov     [rbp+12C0h+var_12A0], r14
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * mov     [rbp+12C0h+var_1280], rcx
 * mov     r8, [rbp+12C0h+var_EF0]
 * cmp     [rsp+13C0h+Src], r8
 * mov     r8, rcx
 * jnb     loc_1800AD3C3
 * mov     rdx, r14
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     rcx, rax
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     rax, qword ptr [rsp+13C0h+var_1348]
 * mov     [rbp+12C0h+var_1288], rax
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * mov     [rbp+12C0h+var_1280], r8
 * mov     r14, [rsp+13C0h+Src]
 * mov     [rsp+13C0h+Src], r8
 * mov     [rbp+12C0h+var_1338], rax
 * mov     qword ptr [rsp+13C0h+var_1348], rcx
 * mov     qword ptr [rbp+12C0h+var_1340], rdx
 * lea     r8, [rbp+12C0h+var_EE8]; pullResult
 * mov     rdx, rsi; ullAddend
 * mov     rcx, r14; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800AD3DF
 * mov     rax, [rbp+12C0h+var_EF0]
 * cmp     [rbp+12C0h+var_EE8], rax
 * ja      loc_1800AD3A9
 * lea     r8, [rbp+12C0h+var_1178]; puResult
 * mov     edx, [r14]; uAddend
 * mov     ecx, esi; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800AD3AE
 * mov     edx, [rbp+12C0h+var_1178]; ullAddend
 * lea     r8, [rbp+12C0h+var_EE0]; pullResult
 * mov     rcx, r14; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     r14, qword ptr [rbp+12C0h+var_1340]
 * mov     rax, qword ptr [rsp+13C0h+var_1348]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     rdx, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * mov     r8, [rsp+13C0h+Src]
 * mov     rcx, r8
 * mov     [rbp+12C0h+var_1280], rcx
 * test    edi, edi
 * js      loc_1800AD4EF
 * mov     r14, [rbp+12C0h+var_EE0]
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * cmp     r14, [rbp+12C0h+var_EF0]
 * ja      short loc_1800AD38F
 * inc     dword ptr [rbp+12C0h+var_12C0]
 * mov     rdx, qword ptr [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     rcx, rax
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_1288], rax
 * mov     [rbp+12C0h+var_1280], r8
 * cmp     r14, [rbp+12C0h+var_EF0]
 * jb      loc_1800AD274
 * mov     [rbp+12C0h+var_12A0], rdx
 * mov     rax, rcx
 * mov     [rbp+12C0h+lpModuleName], rcx
 * mov     rdx, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * mov     rcx, r8
 * mov     [rbp+12C0h+var_1280], rcx
 * jmp     short loc_1800AD3C8
 * mov     edi, 0C000000Dh
 * mov     r14, qword ptr [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     [rbp+12C0h+var_1280], rcx
 * jmp     loc_1800AD4EF
 * mov     edi, 0C000000Dh
 * mov     rcx, [rbp+12C0h+var_1280]
 * mov     rdx, [rbp+12C0h+var_1288]
 * mov     rax, [rbp+12C0h+lpModuleName]
 * mov     r14, [rbp+12C0h+var_12A0]
 * jmp     loc_1800AD4EF
 * mov     r14, [rsp+13C0h+Src]
 * cmp     r14, [rbp+12C0h+var_EF0]
 * jz      short loc_1800AD3F0
 * mov     edi, 0C000000Dh
 * mov     r14, [rbp+12C0h+var_12A0]
 * jmp     loc_1800AD4EF
 * mov     rcx, [rbp+12C0h+var_1280]
 * mov     rdx, [rbp+12C0h+var_1288]
 * mov     rax, [rbp+12C0h+lpModuleName]
 * jmp     loc_1800AD4A5
 * mov     r8d, [rbp+12C0h+var_1318]
 * test    r8d, r8d
 * jz      short loc_1800AD459
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, [rbp+12C0h+var_1318]; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+12C0h+var_1328], rax
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     r11, [rbp+12C0h+var_12A8]
 * mov     rcx, [rbp+12C0h+var_1280]
 * mov     rdx, [rbp+12C0h+var_1288]
 * test    rax, rax
 * jnz     short loc_1800AD44D
 * mov     edi, 0C0000017h
 * mov     rax, [rbp+12C0h+lpModuleName]
 * mov     r14, [rbp+12C0h+var_12A0]
 * jmp     loc_1800AD4EF
 * xor     eax, eax
 * mov     edi, eax
 * mov     rax, [rbp+12C0h+lpModuleName]
 * mov     r8d, [rbp+12C0h+var_1318]; Size
 * mov     r14, [rbp+12C0h+var_EF8]
 * test    r14, r14
 * jz      short loc_1800AD48F
 * mov     rdx, r14; Src
 * mov     r14, [rbp+12C0h+var_1328]
 * mov     rcx, r14; void *
 * call    memcpy_0
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     r11, [rbp+12C0h+var_12A8]
 * mov     rcx, [rbp+12C0h+var_1280]
 * mov     rdx, [rbp+12C0h+var_1288]
 * mov     rax, [rbp+12C0h+lpModuleName]
 * jmp     short loc_1800AD493
 * mov     r14, [rbp+12C0h+var_1328]
 * mov     [rbp+12C0h+var_D68+8], r14
 * mov     r8d, dword ptr [rbp+12C0h+var_12C0]
 * mov     dword ptr [rbp+12C0h+var_D68], r8d
 * mov     r14, [rbp+12C0h+var_12A0]
 * test    edi, edi
 * js      short loc_1800AD4EF
 * mov     r8d, dword ptr [rbp+12C0h+lpMem]
 * cmp     r8d, dword ptr [rbp+12C0h+var_D68]
 * jz      short loc_1800AD4EF
 * mov     edi, 0C000003Eh
 * jmp     short loc_1800AD4EF
 * mov     edi, 0C000003Eh
 * mov     rax, qword ptr [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     rdx, qword ptr [rsp+13C0h+var_1348]
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     r9, [rbp+12C0h+var_12B0]
 * mov     [rsp+13C0h+var_1360], r9
 * mov     rcx, r8
 * mov     [rbp+12C0h+var_1280], rcx
 * bts     edi, 1Ch
 * jmp     short loc_1800AD573
 * mov     edi, 0D0000095h
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * mov     [rbp+12C0h+var_1280], rcx
 * mov     rax, [rbp+12C0h+lpModuleName]
 * jmp     short loc_1800AD56B
 * mov     edi, 0D0000095h
 * mov     [rbp+12C0h+var_1288], rdx
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     [rsp+13C0h+var_1360], r9
 * mov     [rbp+12C0h+var_1280], rcx
 * mov     rax, [rbp+12C0h+lpModuleName]
 * jmp     short loc_1800AD56B
 * mov     edi, 0D0000001h
 * mov     esi, 4
 * mov     rbx, [rsp+13C0h+dwBytes]
 * mov     r14, [rbp+12C0h+var_12A0]
 * jmp     short loc_1800AD578
 * mov     rbx, [rsp+13C0h+dwBytes]
 * mov     rcx, [rbp+12C0h+var_1280]
 * mov     rdx, rcx
 * mov     rax, rcx
 * jmp     short loc_1800AD56B
 * mov     edi, 0C000000Dh
 * mov     rcx, [rbp+12C0h+var_1280]
 * mov     rdx, [rbp+12C0h+var_1288]
 * mov     rax, rdx
 * mov     r14, rax
 * mov     esi, 4
 * test    rbx, rbx
 * jz      short loc_1800AD5B1
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     r11, [rbp+12C0h+var_12A8]
 * mov     rcx, [rbp+12C0h+var_1280]
 * mov     rdx, [rbp+12C0h+var_1288]
 * mov     rax, [rbp+12C0h+lpModuleName]
 * test    r11, r11
 * jz      loc_1800AD68E
 * mov     rbx, [r11+8]
 * test    rbx, rbx
 * jz      short loc_1800AD5ED
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r11, [rbp+12C0h+var_12A8]
 * xor     eax, eax
 * mov     [r11+8], rax
 * mov     rbx, [r11+18h]
 * test    rbx, rbx
 * jz      short loc_1800AD620
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r11, [rbp+12C0h+var_12A8]
 * xor     eax, eax
 * mov     [r11+18h], rax
 * mov     rbx, [r11+28h]
 * test    rbx, rbx
 * jz      short loc_1800AD655
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, [rbp+12C0h+var_12A8]
 * xor     eax, eax
 * mov     [rbx+28h], rax
 * jmp     short loc_1800AD659
 * mov     rbx, [rbp+12C0h+var_12A8]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     rcx, [rbp+12C0h+var_1280]
 * mov     rdx, [rbp+12C0h+var_1288]
 * mov     rax, [rbp+12C0h+lpModuleName]
 * test    rcx, rcx
 * jz      short loc_1800AD6C5
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1280]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     rdx, [rbp+12C0h+var_1288]
 * mov     rax, [rbp+12C0h+lpModuleName]
 * test    rdx, rdx
 * jz      short loc_1800AD6F8
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1288]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     rax, [rbp+12C0h+lpModuleName]
 * test    rax, rax
 * jz      loc_1800AD7C9
 * mov     rbx, [rax+8]
 * test    rbx, rbx
 * jz      short loc_1800AD734
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+lpModuleName]
 * xor     ecx, ecx
 * mov     [rax+8], rcx
 * mov     rbx, [rax+18h]
 * test    rbx, rbx
 * jz      short loc_1800AD767
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+lpModuleName]
 * xor     ecx, ecx
 * mov     [rax+18h], rcx
 * mov     rbx, [rax+28h]
 * test    rbx, rbx
 * jz      short loc_1800AD79C
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, [rbp+12C0h+lpModuleName]
 * xor     eax, eax
 * mov     [rbx+28h], rax
 * jmp     short loc_1800AD7A0
 * mov     rbx, [rbp+12C0h+lpModuleName]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     r10, [rbp+12C0h+var_12F8]
 * test    r14, r14
 * jz      short loc_1800AD7F7
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, r14; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     rbx, r10
 * test    edi, edi
 * js      loc_1800AD8E9
 * mov     eax, dword ptr [rbp+12C0h+var_D68]
 * cmp     eax, 1
 * jb      loc_1800AD8E9
 * mov     rdi, [rbp+12C0h+var_D68+8]
 * test    rdi, rdi
 * jz      loc_1800AD8E9
 * test    eax, eax
 * jz      loc_1800AD8E9
 * mov     [rbp+12C0h+var_ED8], rdi
 * mov     r14d, [rdi]
 * lea     r8, [rbp+12C0h+var_ED8]; pullResult
 * mov     rdx, rsi; ullAddend
 * mov     rcx, rdi; ullAugend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      loc_1800AD8E9
 * mov     rax, [rbp+12C0h+var_ED8]
 * test    r14d, r14d
 * mov     ecx, 0
 * cmovz   rax, rcx
 * mov     [rbp+12C0h+var_ED8], rax
 * mov     [rbp+12C0h+var_12F8], rbx
 * mov     [rsp+13C0h+var_1360], r9
 * cmp     r14d, 4
 * jnz     short loc_1800AD8E9
 * cmp     [rax], ecx
 * jl      short loc_1800AD8E9
 * mov     [rbp+12C0h+var_12F8], rbx
 * mov     [rsp+13C0h+var_1360], r9
 * cmp     rdi, rcx
 * jz      short loc_1800AD8E9
 * xor     r14d, r14d
 * cmp     dword ptr [rbp+12C0h+var_D68], 1
 * jbe     short loc_1800AD8EC
 * mov     rcx, rdi; ullAugend
 * mov     [rbp+12C0h+var_1258], rcx
 * mov     edi, r14d
 * mov     r11d, [rcx]
 * lea     r8, [rbp+12C0h+var_1258]; pullResult
 * mov     rdx, rsi; ullAddend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      short loc_1800AD8EC
 * mov     edx, r11d; ullAddend
 * lea     r8, [rbp+12C0h+var_1258]; pullResult
 * mov     rcx, [rbp+12C0h+var_1258]; ullAugend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      short loc_1800AD8EC
 * inc     edi
 * mov     rcx, [rbp+12C0h+var_1258]; ullAugend
 * cmp     edi, 1
 * jb      short loc_1800AD89E
 * lea     r8, [rbp+12C0h+var_1258]; pullResult
 * mov     rdx, rsi; ullAddend
 * call    RtlULongLongAdd
 * jmp     short loc_1800AD8EC
 * mov     r10, rdi
 * mov     r9, rdi
 * mov     esi, 4
 * xor     r14d, r14d
 * mov     [rbp+12C0h+var_D54], r14d
 * mov     [rbp+12C0h+var_D58], r14d
 * mov     rdi, [rbp+12C0h+var_D50]
 * test    rdi, rdi
 * jz      short loc_1800AD936
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+12C0h+var_D50], r14
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     dword ptr [rbp+12C0h+var_D68+4], r14d
 * mov     dword ptr [rbp+12C0h+var_D68], r14d
 * mov     rdi, [rbp+12C0h+var_D68+8]
 * test    rdi, rdi
 * jz      short loc_1800AD980
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+12C0h+var_D68+8], r14
 * mov     r9, [rsp+13C0h+var_1360]
 * mov     r10, [rbp+12C0h+var_12F8]
 * test    r9, r9
 * jz      short loc_1800AD9AB
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+var_1360]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r10, [rbp+12C0h+var_12F8]
 * test    r10, r10
 * jz      short loc_1800AD9DB
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_12F8]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * jmp     short loc_1800AD9DB
 * mov     esi, 4
 * xor     r14d, r14d
 * mov     [rbp+12C0h+var_12B8], r14
 * mov     rax, [rbp+12C0h+var_1138]
 * mov     [rbp+12C0h+var_1108], rax
 * mov     ebx, dword ptr [rbp+12C0h+var_1278]
 * jmp     loc_1800373B8
 * mov     ebx, dword ptr [rbp+12C0h+var_1278]
 * mov     esi, 4
 * jmp     loc_1800373B1
 * cmp     ebx, 0D000003Eh
 * jnz     short loc_1800ADA14
 * mov     ebx, 0C004F028h
 * jmp     loc_18003774F
 * cmp     ebx, 8007007Ah
 * jnz     loc_18003774F
 * mov     ebx, 0C004F01Eh
 * jmp     loc_18003774F
 * mov     rax, r14
 * jmp     loc_18003740E
 * xor     r15d, r15d
 * mov     [rbp+12C0h+var_ED0], r15
 * mov     rdi, [rbp+12C0h+var_1110]
 * mov     rax, [rdi]
 * mov     rbx, [rax+30h]
 * lea     rcx, [rbp+12C0h+var_ED0]
 * call    ?reset@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ; wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::reset(void)
 * mov     r10, 0B550BE4010D0DB70h
 * lea     r8, [rbp+12C0h+var_ED0]
 * mov     edx, r14d
 * mov     rcx, rdi
 * mov     rax, rbx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800AE293
 * mov     [rbp+12C0h+var_EC8], r15
 * lea     rcx, [rbp+12C0h+var_EC8]
 * call    ?reset@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ; wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::reset(void)
 * mov     rcx, [rbp+12C0h+var_ED0]
 * mov     rax, [rcx]
 * mov     r10, 0DEE01E7974D59970h
 * lea     r8, [rbp+12C0h+var_EC8]
 * lea     rdx, _GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca
 * mov     rax, [rax]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     edi, eax
 * test    eax, eax
 * js      loc_18009AFED
 * mov     [rbp+12C0h+var_EC0], r15
 * mov     rdi, [rbp+12C0h+var_EC8]
 * mov     rax, [rdi]
 * mov     rbx, [rax+30h]
 * lea     rcx, [rbp+12C0h+var_EC0]
 * call    ?reset@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ; wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::reset(void)
 * lea     rcx, [rbp+12C0h+var_7C0]; string
 * call    ??$?0$0BB@@StringReference@Internal@Windows@@QEAA@AEAY0BB@$$CBG@Z; Windows::Internal::StringReference::StringReference(ushort const (&)[17])
 * mov     r10, 0D3148F3D74536A70h
 * lea     r8, [rbp+12C0h+var_EC0]
 * mov     rdx, [rax]
 * mov     rcx, rdi
 * mov     rax, rbx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800AE266
 * mov     [rbp+12C0h+var_EB8], r15
 * lea     rcx, [rbp+12C0h+var_EB8]
 * call    ?reset@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ; wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::reset(void)
 * mov     rcx, [rbp+12C0h+var_EC0]
 * mov     rax, [rcx]
 * mov     r10, 0DEE01E7974D59970h
 * lea     r8, [rbp+12C0h+var_EB8]
 * lea     rdx, _GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62
 * mov     rax, [rax]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800AE22C
 * mov     [rbp+12C0h+var_EB0], r15
 * mov     rdi, [rbp+12C0h+var_EB8]
 * mov     rax, [rdi]
 * mov     rbx, [rax+98h]
 * xor     ecx, ecx; string
 * call    cs:__imp_WindowsDeleteString
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+12C0h+var_EB0], r15
 * mov     r10, 92F10FF612D2F370h
 * lea     rdx, [rbp+12C0h+var_EB0]
 * mov     rcx, rdi
 * mov     rax, rbx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800AE1F4
 * cmp     esi, 5
 * jz      short loc_1800ADC11
 * lea     eax, [rsi-0Bh]
 * cmp     eax, 1
 * jbe     short loc_1800ADC11
 * mov     [rbp+12C0h+origin], r15d
 * xor     edx, edx; length
 * mov     rcx, [rbp+12C0h+var_EB0]; string
 * call    cs:__imp_WindowsGetStringRawBuffer
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; packageFullName
 * lea     rdx, [rbp+12C0h+origin]; origin
 * call    cs:__imp_GetStagedPackageOrigin
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800ADFFB
 * cmp     [rbp+12C0h+origin], 3
 * jnz     loc_1800ADF57
 * xor     edx, edx
 * lea     r8d, [rdx+40h]
 * lea     rcx, [rbp+12C0h+packageFamilyName]
 * call    ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z; wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<ushort *,void (*)(void *),&CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,ushort *,ushort *,0,std::nullptr_t>>>>(ushort const *,unsigned __int64)
 * nop
 * mov     rdi, [rbp+12C0h+packageFamilyName]
 * test    rdi, rdi
 * jz      loc_1800AE158
 * mov     [rbp+12C0h+packageFamilyNameLength], 41h ; 'A'
 * xor     edx, edx; length
 * mov     rcx, [rbp+12C0h+var_EB0]; string
 * call    cs:__imp_WindowsGetStringRawBuffer
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rdi; packageFamilyName
 * lea     rdx, [rbp+12C0h+packageFamilyNameLength]; packageFamilyNameLength
 * mov     rcx, rax; packageFullName
 * call    cs:__imp_PackageFamilyNameFromFullName
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800AE11B
 * mov     [rbp+12C0h+var_EA0], r15
 * mov     rdi, [rbp+12C0h+var_EC8]
 * mov     rax, [rdi]
 * mov     rbx, [rax+30h]
 * lea     rcx, [rbp+12C0h+var_EA0]
 * call    ?reset@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ; wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::reset(void)
 * lea     rcx, [rbp+12C0h+var_7A0]; string
 * call    ??$?0$0O@@StringReference@Internal@Windows@@QEAA@AEAY0O@$$CBG@Z; Windows::Internal::StringReference::StringReference(ushort const (&)[14])
 * mov     r10, 0D3148F3D74536A70h
 * lea     r8, [rbp+12C0h+var_EA0]
 * mov     rdx, [rax]
 * mov     rcx, rdi
 * mov     rax, rbx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800AE0F1
 * mov     [rbp+12C0h+var_E98], r15
 * lea     rcx, [rbp+12C0h+var_E98]
 * call    ?reset@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ; wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::reset(void)
 * mov     rcx, [rbp+12C0h+var_EA0]
 * mov     rax, [rcx]
 * mov     r10, 0DEE01E7974D59970h
 * lea     r8, [rbp+12C0h+var_E98]
 * lea     rdx, _GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca
 * mov     rax, [rax]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800AE0BA
 * mov     [rbp+12C0h+var_E90], r15
 * mov     rdi, [rbp+12C0h+var_E98]
 * mov     rax, [rdi]
 * mov     rbx, [rax+30h]
 * lea     rcx, [rbp+12C0h+var_E90]
 * call    ?reset@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ; wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::reset(void)
 * lea     rdx, aCodec; "Codec"
 * lea     rcx, [rbp+12C0h+var_780]; string
 * call    ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z; Windows::Internal::StringReference::StringReference(ushort const (&)[6])
 * mov     r10, 0D3148F3D74536A70h
 * lea     r8, [rbp+12C0h+var_E90]
 * mov     rdx, [rax]
 * mov     rcx, rdi
 * mov     rax, rbx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800AE090
 * mov     [rbp+12C0h+var_E88], r15
 * lea     rcx, [rbp+12C0h+var_E88]
 * call    ?reset@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ; wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::reset(void)
 * mov     rcx, [rbp+12C0h+var_E90]
 * mov     rax, [rcx]
 * mov     r10, 0DEE01E7974D59970h
 * lea     r8, [rbp+12C0h+var_E88]
 * lea     rdx, _GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62
 * mov     rax, [rax]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * js      loc_1800ADFB9
 * mov     rcx, [rbp+12C0h+var_E88]
 * mov     rax, [rcx]
 * mov     r10, 0CBAD364B58D97070h
 * lea     rdx, [rbp+12C0h+var_1164]
 * mov     rax, [rax+30h]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800AE059
 * cmp     [rbp+12C0h+var_1164], 40Dh
 * jnz     loc_1800ADF0A
 * mov     [rbp+12C0h+var_E58], r15
 * mov     [rbp+12C0h+var_E50], r15
 * mov     rdi, [rbp+12C0h+var_E88]
 * mov     rax, [rdi]
 * mov     rbx, [rax+130h]
 * lea     rcx, [rbp+12C0h+var_E58]
 * call    ?reset@?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@QEAAXXZ; wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset(void)
 * lea     rax, [rbp+12C0h+var_E58]
 * mov     [rbp+12C0h+var_E68], rax
 * mov     [rbp+12C0h+var_E60], r15d
 * mov     [rbp+12C0h+var_E5C], 1
 * mov     r10, 0E83087FC30D73A70h
 * lea     r8, [rbp+12C0h+var_E58]
 * lea     rdx, [rbp+12C0h+var_E60]
 * mov     rcx, rdi
 * mov     rax, rbx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     edi, eax
 * cmp     [rbp+12C0h+var_E5C], 0
 * jz      short loc_1800ADE7F
 * mov     edx, [rbp+12C0h+var_E60]
 * mov     rcx, [rbp+12C0h+var_E68]
 * mov     [rcx+8], rdx
 * test    edi, edi
 * js      loc_1800AE02F
 * mov     ebx, r15d
 * cmp     [rbp+12C0h+var_E50], rbx
 * jbe     short loc_1800ADEFD
 * mov     rax, r15
 * mov     byte ptr [rbp+12C0h+var_1270], 0
 * mov     rdi, [rbp+12C0h+packageFamilyName]
 * mov     rdx, [rbp+12C0h+var_E58]
 * mov     rdx, [rdx+rax*8]
 * lea     rcx, [rbp+12C0h+var_E80]
 * call    ??0?$com_ptr_t@UIInspectable@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIInspectable@@@Z; wil::com_ptr_t<IInspectable,wil::err_returncode_policy>::com_ptr_t<IInspectable,wil::err_returncode_policy>(IInspectable *)
 * lea     rcx, [rbp+12C0h+var_1270]
 * mov     qword ptr [rsp+13C0h+var_13A0], rcx; int
 * mov     r8, r13
 * mov     rdx, rdi
 * mov     rcx, rax
 * call    ?ProcessSpatialAudioFormatElement@@YAJV?$com_ptr_t@UIInspectable@@Uerr_returncode_policy@wil@@@wil@@PEBGPEAUSpatialAudioFormatSubtypeInfo@@HPEA_N@Z; ProcessSpatialAudioFormatElement(wil::com_ptr_t<IInspectable,wil::err_returncode_policy>,ushort const *,SpatialAudioFormatSubtypeInfo *,int,bool *)
 * mov     edi, eax
 * test    eax, eax
 * js      loc_1800AE005
 * cmp     byte ptr [r12], 0
 * jnz     short loc_1800ADEEA
 * cmp     byte ptr [rbp+12C0h+var_1270], 0
 * jnz     short loc_1800ADEEA
 * xor     al, al
 * jmp     short loc_1800ADEEC
 * mov     al, 1
 * mov     [r12], al
 * inc     ebx
 * mov     eax, ebx
 * cmp     rax, [rbp+12C0h+var_E50]
 * jb      short loc_1800ADE96
 * lea     rcx, [rbp+12C0h+var_E58]
 * call    ?reset@?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@QEAAXXZ; wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset(void)
 * nop
 * lea     rcx, [rbp+12C0h+var_E88]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * nop
 * lea     rcx, [rbp+12C0h+var_E90]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * nop
 * lea     rcx, [rbp+12C0h+var_E98]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * nop
 * lea     rcx, [rbp+12C0h+var_EA0]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * nop
 * mov     rcx, [rbp+12C0h+packageFamilyName]; pv
 * test    rcx, rcx
 * jz      short loc_1800ADF57
 * call    cs:__imp_CoTaskMemFree
 * nop     dword ptr [rax+rax+00h]
 * nop
 * mov     rcx, [rbp+12C0h+var_EB0]; string
 * call    cs:__imp_WindowsDeleteString
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+12C0h+var_EB0], r15
 * lea     rcx, [rbp+12C0h+var_EB8]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * nop
 * lea     rcx, [rbp+12C0h+var_EC0]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * nop
 * lea     rcx, [rbp+12C0h+var_EC8]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * nop
 * lea     rcx, [rbp+12C0h+var_ED0]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * inc     r14d
 * cmp     r14d, [rbp+12C0h+var_11F8]
 * jb      loc_1800ADA35
 * jmp     loc_180037429
 * mov     rdi, [rbp+12C0h+packageFamilyName]
 * mov     rdx, [rbp+12C0h+var_E90]
 * lea     rcx, [rbp+12C0h+var_1118]
 * call    ??0?$com_ptr_t@UIInspectable@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIInspectable@@@Z; wil::com_ptr_t<IInspectable,wil::err_returncode_policy>::com_ptr_t<IInspectable,wil::err_returncode_policy>(IInspectable *)
 * mov     qword ptr [rsp+13C0h+var_13A0], r12
 * mov     r8, r13
 * mov     rdx, rdi
 * lea     rcx, [rbp+12C0h+var_1118]
 * call    ?ProcessSpatialAudioFormatElement@@YAJV?$com_ptr_t@UIInspectable@@Uerr_returncode_policy@wil@@@wil@@PEBGPEAUSpatialAudioFormatSubtypeInfo@@HPEA_N@Z; ProcessSpatialAudioFormatElement(wil::com_ptr_t<IInspectable,wil::err_returncode_policy>,ushort const *,SpatialAudioFormatSubtypeInfo *,int,bool *)
 * mov     edi, eax
 * test    eax, eax
 * jns     loc_1800ADF0A
 * mov     edx, 17Ch
 * jmp     short loc_1800AE05E
 * mov     edx, 135h
 * jmp     loc_1800AE1F9
 * mov     rcx, [rbp+12C8h]; this
 * mov     r9d, edi; char *
 * lea     r8, aOnecoreuapPriv; "OneCoreUap\\Private\\AVCore\\inc\\Spati"...
 * mov     edx, 174h; void *
 * call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * nop
 * lea     rcx, [rbp+12C0h+var_E58]
 * call    ?reset@?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@QEAAXXZ; wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset(void)
 * jmp     short loc_1800AE075
 * mov     rcx, [rbp+12C8h]; this
 * mov     r9d, edi; char *
 * lea     r8, aOnecoreuapPriv; "OneCoreUap\\Private\\AVCore\\inc\\Spati"...
 * mov     edx, 16Fh; void *
 * call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * nop
 * lea     rcx, [rbp+12C0h+var_E58]
 * call    ?reset@?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@QEAAXXZ; wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset(void)
 * jmp     short loc_1800AE075
 * mov     edx, 16Ah; void *
 * lea     r8, aOnecoreuapPriv; "OneCoreUap\\Private\\AVCore\\inc\\Spati"...
 * mov     r9d, edi; char *
 * mov     rcx, [rbp+12C8h]; this
 * call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * nop
 * lea     rcx, [rbp+12C0h+var_E88]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * nop
 * lea     rcx, [rbp+12C0h+var_E90]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * jmp     short loc_1800AE0D6
 * mov     rcx, [rbp+12C8h]; this
 * mov     r9d, edi; char *
 * lea     r8, aOnecoreuapPriv; "OneCoreUap\\Private\\AVCore\\inc\\Spati"...
 * mov     edx, 163h; void *
 * call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * nop
 * lea     rcx, [rbp+12C0h+var_E90]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * jmp     short loc_1800AE0D6
 * mov     rcx, [rbp+12C8h]; this
 * mov     r9d, edi; char *
 * lea     r8, aOnecoreuapPriv; "OneCoreUap\\Private\\AVCore\\inc\\Spati"...
 * mov     edx, 15Fh; void *
 * call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * nop
 * lea     rcx, [rbp+12C0h+var_E98]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * nop
 * lea     rcx, [rbp+12C0h+var_EA0]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * jmp     short loc_1800AE137
 * mov     rcx, [rbp+12C8h]; this
 * mov     r9d, edi; char *
 * lea     r8, aOnecoreuapPriv; "OneCoreUap\\Private\\AVCore\\inc\\Spati"...
 * mov     edx, 15Ch; void *
 * call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * nop
 * lea     rcx, [rbp+12C0h+var_EA0]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * jmp     short loc_1800AE137
 * mov     rcx, [rbp+12C8h]; this
 * mov     r9d, edi; char *
 * lea     r8, aOnecoreuapPriv; "OneCoreUap\\Private\\AVCore\\inc\\Spati"...
 * mov     edx, 158h; void *
 * call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * nop
 * mov     rcx, [rbp+12C0h+packageFamilyName]; pv
 * test    rcx, rcx
 * jz      loc_1800AE210
 * call    cs:__imp_CoTaskMemFree
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_1800AE210
 * mov     rcx, [rbp+12C8h]; this
 * mov     r9d, 8007000Eh; char *
 * lea     r8, aOnecoreuapPriv; "OneCoreUap\\Private\\AVCore\\inc\\Spati"...
 * mov     edx, 14Fh; void *
 * call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * nop
 * mov     rcx, [rbp+12C0h+packageFamilyName]; pv
 * test    rcx, rcx
 * jz      short loc_1800AE190
 * call    cs:__imp_CoTaskMemFree
 * nop     dword ptr [rax+rax+00h]
 * nop
 * mov     rcx, [rbp+12C0h+var_EB0]; string
 * call    cs:__imp_WindowsDeleteString
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+12C0h+var_EB0], r15
 * lea     rcx, [rbp+12C0h+var_EB8]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * nop
 * lea     rcx, [rbp+12C0h+var_EC0]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * nop
 * lea     rcx, [rbp+12C0h+var_EC8]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * nop
 * lea     rcx, [rbp+12C0h+var_ED0]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * nop
 * lea     rcx, [rbp+12C0h+var_1110]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * mov     eax, 8007000Eh
 * jmp     loc_18003744F
 * mov     edx, 12Dh; void *
 * lea     r8, aOnecoreuapPriv; "OneCoreUap\\Private\\AVCore\\inc\\Spati"...
 * mov     r9d, edi; char *
 * mov     rcx, [rbp+12C8h]; this
 * call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * nop
 * mov     rcx, [rbp+12C0h+var_EB0]; string
 * call    cs:__imp_WindowsDeleteString
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+12C0h+var_EB0], r15
 * jmp     short loc_1800AE248
 * mov     rcx, [rbp+12C8h]; this
 * mov     r9d, edi; char *
 * lea     r8, aOnecoreuapPriv; "OneCoreUap\\Private\\AVCore\\inc\\Spati"...
 * mov     edx, 12Ah; void *
 * call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * nop
 * lea     rcx, [rbp+12C0h+var_EB8]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * nop
 * lea     rcx, [rbp+12C0h+var_EC0]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * jmp     loc_18009B009
 * mov     rcx, [rbp+12C8h]; this
 * mov     r9d, edi; char *
 * lea     r8, aOnecoreuapPriv; "OneCoreUap\\Private\\AVCore\\inc\\Spati"...
 * mov     edx, 127h; void *
 * call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * nop
 * lea     rcx, [rbp+12C0h+var_EC0]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * jmp     loc_18009B009
 * mov     rcx, [rbp+12C8h]; this
 * mov     r9d, edi; char *
 * lea     r8, aOnecoreuapPriv; "OneCoreUap\\Private\\AVCore\\inc\\Spati"...
 * mov     edx, 120h; void *
 * call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * nop
 * lea     rcx, [rbp+12C0h+var_ED0]
 * call    ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ; wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(void)
 * jmp     loc_18009B023
 */
