/*
 * XREFs of ?CheckCortanaAvailability@CortanaAvailability@@YAJPEAE@Z
 * Callers:
 *     ?WriteCortanaAvailabilityToRegistry@CortanaAvailability@@YAJXZ
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??$Cortana_AllowedOnSKU@AEAE@CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@QEAAXAEAE@Z
 *     ??$Cortana_AppInstalled@AEAE@CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@QEAAXAEAE@Z
 *     ??$Cortana_CortanaAvailable@AEAE@CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@QEAAXAEAE@Z
 *     ??$Cortana_DeveloperOverride@AEAE@CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@QEAAXAEAE@Z
 *     ??$Cortana_EnterprisePolicyEnabled@AEAE@CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@QEAAXAEAE@Z
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VCortanaProactiveLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAPEAXI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z
 *     ?Destroy@?$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?get@?$static_lazy@VCortanaProactiveLogging@@@details@wil@@QEAAPEAVCortanaProactiveLogging@@P6AXXZ@Z
 *     ?IsCortanaPackageInstalled@CortanaAvailability@@YAJPEAE@Z
 *     ?IsDeveloperOverrideEnabled@CortanaAvailability@@YAJPEAE@Z
 *     ?IsEnterprisePolicyEnabled@CortanaAvailability@@YAJPEAE@Z
 *     ?MemoryAlloc@@YAPEAX_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z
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
 * Hex-Rays decompilation failed for ?CheckCortanaAvailability@CortanaAvailability@@YAJPEAE@Z
 * Reason: too big function
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp-8+arg_8], rbx
 * mov     [rsp-8+arg_10], rsi
 * mov     [rsp-8+arg_18], rdi
 * push    rbp
 * push    r12
 * push    r13
 * push    r14
 * push    r15
 * lea     rbp, [rsp-12A0h]
 * mov     eax, 13A0h
 * call    _alloca_probe
 * sub     rsp, rax
 * mov     rax, cs:__security_cookie
 * xor     rax, rsp
 * mov     [rbp+12C0h+var_30], rax
 * mov     r12, rcx
 * mov     [rbp+12C0h+var_1178], rcx
 * xor     esi, esi
 * mov     [rbp+12C0h+var_548], rsi
 * lea     rax, [rbp+12C0h+var_550]
 * mov     [rbp+12C0h+var_540], rax
 * mov     [rbp+12C0h+var_538], rsi
 * mov     [rbp+12C0h+var_530], esi
 * lea     rax, [rbp+12C0h+var_4F0]
 * mov     [rbp+12C0h+var_528], rax
 * lea     rax, [rbp+12C0h+var_518]
 * mov     [rbp+12C0h+var_520], rax
 * mov     [rbp+12C0h+var_518], esi
 * mov     [rbp+12C0h+var_514], sil
 * mov     [rbp+12C0h+var_4D8], sil
 * mov     [rbp+12C0h+var_4F0], esi
 * lea     rax, aCortanastoreap; "CortanaStoreApp_CortanaAvailable"
 * mov     [rbp+12C0h+var_4E8], rax
 * mov     [rbp+12C0h+var_4E0], rsi
 * mov     ebx, 1
 * mov     [rbp+12C0h+var_4D0], ebx
 * mov     [rbp+12C0h+var_4CC], esi
 * xorps   xmm0, xmm0
 * movdqu  xmmword ptr [rbp+12C0h+var_430], xmm0
 * xorps   xmm1, xmm1
 * xor     eax, eax
 * movups  [rbp+12C0h+var_4C8], xmm1
 * movups  [rbp+12C0h+var_4B8], xmm1
 * movups  [rbp+12C0h+var_4A8], xmm1
 * movups  [rbp+12C0h+var_498], xmm1
 * movups  [rbp+12C0h+var_488], xmm1
 * movups  [rbp+12C0h+var_478], xmm1
 * movups  [rbp+12C0h+var_468], xmm1
 * movups  [rbp+12C0h+var_458], xmm1
 * movups  [rbp+12C0h+var_448], xmm1
 * mov     [rbp+12C0h+var_438], rax
 * mov     [rbp+12C0h+var_420], rax
 * mov     [rbp+12C0h+var_418], rsi
 * lea     r13, ??_7CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@6B@; const CortanaProactiveTelemetry::CortanaStoreApp_CortanaAvailable::`vftable'
 * mov     [rbp+12C0h+var_550], r13
 * lea     rcx, [rbp+12C0h+var_550]; this
 * call    ?StartActivity@CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@QEAAXXZ; CortanaProactiveTelemetry::CortanaStoreApp_CortanaAvailable::StartActivity(void)
 * nop
 * mov     [r12], sil
 * movzx   edx, bl
 * lea     rcx, ?impl@?1??GetImpl@?$Feature@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@wil@@CAAEAV?$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@3@XZ@4V453@A; wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps> `wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::GetImpl(void)'::`2'::impl
 * call    ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z; wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::ReportUsage(bool,wil::ReportingKind,unsigned __int64)
 * mov     [rbp+12C0h+var_128D], sil
 * lea     rcx, [rbp+12C0h+var_128D]; this
 * call    ?IsDeveloperOverrideEnabled@CortanaAvailability@@YAJPEAE@Z; CortanaAvailability::IsDeveloperOverrideEnabled(uchar *)
 * mov     rcx, [rbp+12C8h]; this
 * test    eax, eax
 * js      loc_1802FE642
 * lea     rdx, [rbp+12C0h+var_128D]
 * lea     rcx, [rbp+12C0h+var_550]
 * call    ??$Cortana_DeveloperOverride@AEAE@CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@QEAAXAEAE@Z; CortanaProactiveTelemetry::CortanaStoreApp_CortanaAvailable::Cortana_DeveloperOverride<uchar &>(uchar &)
 * cmp     [rbp+12C0h+var_128D], 0
 * jnz     loc_1802FE65C
 * mov     [rbp+12C0h+var_1290], 0
 * lea     rcx, [rbp+12C0h+var_1290]; this
 * call    ?IsCortanaPackageInstalled@CortanaAvailability@@YAJPEAE@Z; CortanaAvailability::IsCortanaPackageInstalled(uchar *)
 * mov     r14d, eax
 * test    eax, eax
 * js      loc_1802FE672
 * movzx   eax, [rbp+12C0h+var_1290]
 * mov     [r12], al
 * lea     rdx, [rbp+12C0h+var_1290]
 * lea     rcx, [rbp+12C0h+var_550]
 * call    ??$Cortana_AppInstalled@AEAE@CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@QEAAXAEAE@Z; CortanaProactiveTelemetry::CortanaStoreApp_CortanaAvailable::Cortana_AppInstalled<uchar &>(uchar &)
 * movzx   edi, byte ptr [r12]
 * mov     r15, 0FFFFFFFFFFFFFFFFh
 * test    dil, dil
 * jz      loc_1800C5E9B
 * mov     [rbp+12C0h+var_128F], 0
 * mov     [rbp+12C0h+var_10D8], rsi
 * mov     r13d, esi
 * mov     [rbp+12C0h+var_1154], esi
 * mov     [rbp+12C0h+var_12F0], rsi
 * mov     [rbp+12C0h+var_1280], esi
 * xor     eax, eax
 * lock cmpxchg cs:g_WarbirdSecureFunctionsLock, ebx
 * jnz     short loc_1800C5D10
 * mov     ebx, 4
 * mov     edi, 0FFFFFFFFh
 * mov     [rbp+12C0h+var_126C], edi
 * mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * test    eax, eax
 * jz      loc_1802FE699
 * jmp     short loc_1800C5D41
 * mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * xor     esi, esi
 * inc     eax
 * mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * mov     eax, esi
 * xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * mov     [rbp+12C0h+String1], rsi
 * mov     [rbp+12C0h+var_1140], rsi
 * mov     dword ptr [rbp+12C0h+var_12A0], esi
 * mov     rax, gs:60h
 * cmp     dword ptr [rax+2C0h], 0
 * jnz     loc_1800C62DE
 * mov     edi, esi
 * mov     [rbp+12C0h+var_1280], edi
 * lea     rcx, [rbp+12C0h+var_1140]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * lea     rcx, [rbp+12C0h+String1]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * test    esi, esi
 * js      loc_1800C62D2
 * xor     esi, esi
 * mov     rdx, rbx; uBytes
 * mov     ecx, 40h ; '@'; uFlags
 * call    cs:__imp_LocalAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rdx, rax
 * lea     rcx, [rbp+12C0h+var_12F0]
 * call    ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z; SP<uchar,SP_HLOCAL<uchar>>::Attach(uchar *)
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_1260], rax
 * test    rax, rax
 * jnz     loc_1802FF00E
 * mov     r14d, 8007000Eh
 * mov     r13d, [rbp+12C0h+Buffer]
 * mov     ecx, 1
 * nop
 * xor     eax, eax
 * lock cmpxchg cs:g_WarbirdSecureFunctionsLock, ecx
 * jnz     short loc_1800C5DE0
 * mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * test    eax, eax
 * jg      loc_1800C5F58
 * mov     eax, esi
 * xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * lea     rcx, [rbp+12C0h+var_12F0]
 * call    ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ; SP<uchar,SP_HLOCAL<uchar>>::Reset(void)
 * test    r14d, r14d
 * js      loc_1800C6222
 * cmp     r13d, 4
 * jnz     loc_180310522
 * mov     rax, [rbp+12C0h+var_10D8]
 * test    rax, rax
 * jz      loc_18031052D
 * mov     edi, [rax]
 * lea     rcx, [rbp+12C0h+var_10D8]
 * call    ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ; SP<uchar,SP_HLOCAL<uchar>>::Reset(void)
 * test    edi, edi
 * jz      loc_180310535
 * mov     dil, 1
 * mov     [rbp+12C0h+var_128F], dil
 * lea     rdx, [rbp+12C0h+var_128F]
 * lea     rcx, [rbp+12C0h+var_550]
 * call    ??$Cortana_AllowedOnSKU@AEAE@CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@QEAAXAEAE@Z; CortanaProactiveTelemetry::CortanaStoreApp_CortanaAvailable::Cortana_AllowedOnSKU<uchar &>(uchar &)
 * mov     [r12], dil
 * lea     r13, ??_7CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@6B@; const CortanaProactiveTelemetry::CortanaStoreApp_CortanaAvailable::`vftable'
 * test    dil, dil
 * jz      short loc_1800C5E9B
 * mov     [rbp+12C0h+var_128E], 0
 * lea     rcx, [rbp+12C0h+var_128E]; this
 * call    ?IsEnterprisePolicyEnabled@CortanaAvailability@@YAJPEAE@Z; CortanaAvailability::IsEnterprisePolicyEnabled(uchar *)
 * mov     r14d, eax
 * test    eax, eax
 * js      loc_18031053D
 * lea     rdx, [rbp+12C0h+var_128E]
 * lea     rcx, [rbp+12C0h+var_550]
 * call    ??$Cortana_EnterprisePolicyEnabled@AEAE@CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@QEAAXAEAE@Z; CortanaProactiveTelemetry::CortanaStoreApp_CortanaAvailable::Cortana_EnterprisePolicyEnabled<uchar &>(uchar &)
 * movzx   eax, [rbp+12C0h+var_128E]
 * mov     [r12], al
 * mov     rdx, r12
 * lea     rcx, [rbp+12C0h+var_550]
 * call    ??$Cortana_CortanaAvailable@AEAE@CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@QEAAXAEAE@Z; CortanaProactiveTelemetry::CortanaStoreApp_CortanaAvailable::Cortana_CortanaAvailable<uchar &>(uchar &)
 * lea     rcx, [rbp+12C0h+var_550]
 * call    ?Stop@?$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z; wil::ActivityBase<CortanaProactiveLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(long)
 * mov     r14d, esi
 * mov     [rbp+12C0h+var_550], r13
 * lea     rcx, [rbp+12C0h+var_550]
 * call    ?Destroy@?$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ; wil::ActivityBase<CortanaProactiveLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(void)
 * mov     rcx, [rbp+12C0h+var_418]
 * test    rcx, rcx
 * jnz     loc_18031055E
 * mov     rax, [rbp+12C0h+var_430]
 * test    rax, rax
 * jnz     loc_180310587
 * cmp     [rbp+12C0h+var_4D8], 0
 * jnz     loc_1803105C9
 * mov     [rbp+12C0h+var_4E0], rsi
 * cmp     [rbp+12C0h+var_518], 1
 * jz      loc_1803105FC
 * mov     [rbp+12C0h+var_518], 3
 * cmp     [rbp+12C0h+var_530], 0
 * jnz     loc_180310628
 * mov     eax, r14d
 * mov     rcx, [rbp+12C0h+var_30]
 * xor     rcx, rsp; StackCookie
 * call    __security_check_cookie
 * lea     r11, [rsp+13C0h+var_20]
 * mov     rbx, [r11+38h]
 * mov     rsi, [r11+40h]
 * mov     rdi, [r11+48h]
 * mov     rsp, r11
 * pop     r15
 * pop     r14
 * pop     r13
 * pop     r12
 * pop     rbp
 * retn
 * sub     eax, ecx
 * mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * jnz     loc_1800C5DFA
 * lea     rdi, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * nop     dword ptr [rax]
 * mov     rcx, [rdi]; hLibModule
 * test    rcx, rcx
 * jz      short loc_1800C5F84
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * add     rdi, 18h
 * sub     rbx, 1
 * jnz     short loc_1800C5F70
 * xor     edx, edx; Val
 * lea     r8d, [rbx+60h]; Size
 * lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * call    memset_0
 * lea     rax, ?BitBlt@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@HHHH0HHK@Z; WARBIRD_DELAY_LOAD::BitBlt(HDC__ *,int,int,int,int,HDC__ *,int,int,ulong)
 * mov     cs:?g_FuncAddress@WARBIRD@@3PAPEAXA, rax; void * near * WARBIRD::g_FuncAddress
 * lea     rax, ?CreateCompatibleBitmap@WARBIRD_DELAY_LOAD@@YAPEAUHBITMAP__@@PEAUHDC__@@HH@Z; WARBIRD_DELAY_LOAD::CreateCompatibleBitmap(HDC__ *,int,int)
 * mov     cs:off_180985108, rax
 * lea     rax, ?CreateCompatibleDC@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAU2@@Z; WARBIRD_DELAY_LOAD::CreateCompatibleDC(HDC__ *)
 * mov     cs:off_180985110, rax
 * lea     rax, ?CreateDIBSection@WARBIRD_DELAY_LOAD@@YAPEAUHBITMAP__@@PEAUHDC__@@PEBUtagBITMAPINFO@@IPEAPEAXPEAXK@Z; WARBIRD_DELAY_LOAD::CreateDIBSection(HDC__ *,tagBITMAPINFO const *,uint,void * *,void *,ulong)
 * mov     cs:off_180985118, rax
 * lea     rax, ?CreateFontIndirectW@WARBIRD_DELAY_LOAD@@YAPEAUHFONT__@@PEBUtagLOGFONTW@@@Z; WARBIRD_DELAY_LOAD::CreateFontIndirectW(tagLOGFONTW const *)
 * mov     cs:off_180985120, rax
 * lea     rax, ?CreateSolidBrush@WARBIRD_DELAY_LOAD@@YAPEAUHBRUSH__@@K@Z; WARBIRD_DELAY_LOAD::CreateSolidBrush(ulong)
 * mov     cs:off_180985128, rax
 * lea     rax, ?DeleteDC@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@@Z; WARBIRD_DELAY_LOAD::DeleteDC(HDC__ *)
 * mov     cs:off_180985130, rax
 * lea     rax, ?DeleteObject@WARBIRD_DELAY_LOAD@@YAHPEAX@Z; WARBIRD_DELAY_LOAD::DeleteObject(void *)
 * mov     cs:off_180985138, rax
 * lea     rax, ?GdiAlphaBlend@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@HHHH0HHHHU_BLENDFUNCTION@@@Z; WARBIRD_DELAY_LOAD::GdiAlphaBlend(HDC__ *,int,int,int,int,HDC__ *,int,int,int,int,_BLENDFUNCTION)
 * mov     cs:off_180985140, rax
 * lea     rax, ?GdiGradientFill@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAU_TRIVERTEX@@KPEAXKK@Z; WARBIRD_DELAY_LOAD::GdiGradientFill(HDC__ *,_TRIVERTEX *,ulong,void *,ulong,ulong)
 * mov     cs:off_180985148, rax
 * lea     rax, ?GetCurrentObject@WARBIRD_DELAY_LOAD@@YAPEAXPEAUHDC__@@I@Z; WARBIRD_DELAY_LOAD::GetCurrentObject(HDC__ *,uint)
 * mov     cs:off_180985150, rax
 * lea     rax, ?GetDIBits@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAUHBITMAP__@@IIPEAXPEAUtagBITMAPINFO@@I@Z; WARBIRD_DELAY_LOAD::GetDIBits(HDC__ *,HBITMAP__ *,uint,uint,void *,tagBITMAPINFO *,uint)
 * mov     cs:off_180985158, rax
 * lea     rax, ?GetDeviceCaps@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@H@Z; WARBIRD_DELAY_LOAD::GetDeviceCaps(HDC__ *,int)
 * mov     cs:off_180985160, rax
 * lea     rax, ?GetObjectW@WARBIRD_DELAY_LOAD@@YAHPEAXH0@Z; WARBIRD_DELAY_LOAD::GetObjectW(void *,int,void *)
 * mov     cs:off_180985168, rax
 * lea     rax, ?GetStockObject@WARBIRD_DELAY_LOAD@@YAPEAXH@Z; WARBIRD_DELAY_LOAD::GetStockObject(int)
 * mov     cs:off_180985170, rax
 * lea     rax, ?SelectObject@WARBIRD_DELAY_LOAD@@YAPEAXPEAUHDC__@@PEAX@Z; WARBIRD_DELAY_LOAD::SelectObject(HDC__ *,void *)
 * mov     cs:off_180985178, rax
 * lea     rax, ?SetBkMode@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@H@Z; WARBIRD_DELAY_LOAD::SetBkMode(HDC__ *,int)
 * mov     cs:off_180985180, rax
 * lea     rax, ?SetTextColor@WARBIRD_DELAY_LOAD@@YAKPEAUHDC__@@K@Z; WARBIRD_DELAY_LOAD::SetTextColor(HDC__ *,ulong)
 * mov     cs:off_180985188, rax
 * lea     rax, ?GetLocaleInfoEx@WARBIRD_DELAY_LOAD@@YAHPEBGKPEAGH@Z; WARBIRD_DELAY_LOAD::GetLocaleInfoEx(ushort const *,ulong,ushort *,int)
 * mov     cs:off_180985190, rax
 * lea     rax, ?GetTickCount64@WARBIRD_DELAY_LOAD@@YA_KXZ; WARBIRD_DELAY_LOAD::GetTickCount64(void)
 * mov     cs:off_180985198, rax
 * lea     rax, ?GetUserPreferredUILanguages@WARBIRD_DELAY_LOAD@@YAHKPEAKPEAG0@Z; WARBIRD_DELAY_LOAD::GetUserPreferredUILanguages(ulong,ulong *,ushort *,ulong *)
 * mov     cs:off_1809851A0, rax
 * lea     rax, ?LCIDToLocaleName@WARBIRD_DELAY_LOAD@@YAHKPEAGHK@Z; WARBIRD_DELAY_LOAD::LCIDToLocaleName(ulong,ushort *,int,ulong)
 * mov     cs:off_1809851A8, rax
 * lea     rax, ?LocaleNameToLCID@WARBIRD_DELAY_LOAD@@YAKPEBGK@Z; WARBIRD_DELAY_LOAD::LocaleNameToLCID(ushort const *,ulong)
 * mov     cs:off_1809851B0, rax
 * lea     rax, ?MulDiv@WARBIRD_DELAY_LOAD@@YAHHHH@Z; WARBIRD_DELAY_LOAD::MulDiv(int,int,int)
 * mov     cs:off_1809851B8, rax
 * lea     rax, ?MultiByteToWideChar@WARBIRD_DELAY_LOAD@@YAHIKPEBDHPEAGH@Z; WARBIRD_DELAY_LOAD::MultiByteToWideChar(uint,ulong,char const *,int,ushort *,int)
 * mov     cs:off_1809851C0, rax
 * lea     rax, ?SleepEx@WARBIRD_DELAY_LOAD@@YAKKH@Z; WARBIRD_DELAY_LOAD::SleepEx(ulong,int)
 * mov     cs:off_1809851C8, rax
 * mov     cs:qword_1809851D0, rsi
 * lea     rax, ?DrawTextExW@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAGHPEAUtagRECT@@IPEAUtagDRAWTEXTPARAMS@@@Z; WARBIRD_DELAY_LOAD::DrawTextExW(HDC__ *,ushort *,int,tagRECT *,uint,tagDRAWTEXTPARAMS *)
 * mov     cs:off_1809851D8, rax
 * lea     rax, ?EnumDisplaySettingsW@WARBIRD_DELAY_LOAD@@YAHPEBGKPEAU_devicemodeW@@@Z; WARBIRD_DELAY_LOAD::EnumDisplaySettingsW(ushort const *,ulong,_devicemodeW *)
 * mov     cs:off_1809851E0, rax
 * lea     rax, ?FillRect@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEBUtagRECT@@PEAUHBRUSH__@@@Z; WARBIRD_DELAY_LOAD::FillRect(HDC__ *,tagRECT const *,HBRUSH__ *)
 * mov     cs:off_1809851E8, rax
 * lea     rax, ?GetDC@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAUHWND__@@@Z; WARBIRD_DELAY_LOAD::GetDC(HWND__ *)
 * mov     cs:off_1809851F0, rax
 * lea     rax, ?GetDCEx@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAUHWND__@@PEAUHRGN__@@K@Z; WARBIRD_DELAY_LOAD::GetDCEx(HWND__ *,HRGN__ *,ulong)
 * mov     cs:off_1809851F8, rax
 * lea     rax, ?GetDesktopWindow@WARBIRD_DELAY_LOAD@@YAPEAUHWND__@@XZ; WARBIRD_DELAY_LOAD::GetDesktopWindow(void)
 * mov     cs:off_180985200, rax
 * lea     rax, ?GetMonitorInfoW@WARBIRD_DELAY_LOAD@@YAHPEAUHMONITOR__@@PEAUtagMONITORINFO@@@Z; WARBIRD_DELAY_LOAD::GetMonitorInfoW(HMONITOR__ *,tagMONITORINFO *)
 * mov     cs:off_180985208, rax
 * lea     rax, ?GetProcessWindowStation@WARBIRD_DELAY_LOAD@@YAPEAUHWINSTA__@@XZ; WARBIRD_DELAY_LOAD::GetProcessWindowStation(void)
 * mov     cs:off_180985210, rax
 * lea     rax, ?GetSysColor@WARBIRD_DELAY_LOAD@@YAKH@Z; WARBIRD_DELAY_LOAD::GetSysColor(int)
 * mov     cs:off_180985218, rax
 * lea     rax, ?GetSystemMetrics@WARBIRD_DELAY_LOAD@@YAHH@Z; WARBIRD_DELAY_LOAD::GetSystemMetrics(int)
 * mov     cs:off_180985220, rax
 * lea     rax, ?GetThreadDesktop@WARBIRD_DELAY_LOAD@@YAPEAUHDESK__@@K@Z; WARBIRD_DELAY_LOAD::GetThreadDesktop(ulong)
 * mov     cs:off_180985228, rax
 * lea     rax, ?GetUserObjectInformationW@WARBIRD_DELAY_LOAD@@YAHPEAXH0KPEAK@Z; WARBIRD_DELAY_LOAD::GetUserObjectInformationW(void *,int,void *,ulong,ulong *)
 * mov     cs:off_180985230, rax
 * lea     rax, ?InvalidateRect@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEBUtagRECT@@H@Z; WARBIRD_DELAY_LOAD::InvalidateRect(HWND__ *,tagRECT const *,int)
 * mov     cs:off_180985238, rax
 * lea     rax, ?LogicalToPhysicalPointForPerMonitorDPI@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEAUtagPOINT@@@Z; WARBIRD_DELAY_LOAD::LogicalToPhysicalPointForPerMonitorDPI(HWND__ *,tagPOINT *)
 * mov     cs:off_180985240, rax
 * lea     rax, ?MonitorFromWindow@WARBIRD_DELAY_LOAD@@YAPEAUHMONITOR__@@PEAUHWND__@@K@Z; WARBIRD_DELAY_LOAD::MonitorFromWindow(HWND__ *,ulong)
 * mov     cs:off_180985248, rax
 * lea     rax, ?OffsetRect@WARBIRD_DELAY_LOAD@@YAHPEAUtagRECT@@HH@Z; WARBIRD_DELAY_LOAD::OffsetRect(tagRECT *,int,int)
 * mov     cs:off_180985250, rax
 * lea     rax, ?RedrawWindow@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUHRGN__@@I@Z; WARBIRD_DELAY_LOAD::RedrawWindow(HWND__ *,tagRECT const *,HRGN__ *,uint)
 * mov     cs:off_180985258, rax
 * lea     rax, ?ReleaseDC@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEAUHDC__@@@Z; WARBIRD_DELAY_LOAD::ReleaseDC(HWND__ *,HDC__ *)
 * mov     cs:off_180985260, rax
 * lea     rax, ?SystemParametersInfoW@WARBIRD_DELAY_LOAD@@YAHIIPEAXI@Z; WARBIRD_DELAY_LOAD::SystemParametersInfoW(uint,uint,void *,uint)
 * mov     cs:off_180985268, rax
 * jmp     loc_1800C5DFA
 * cmp     r14d, 0D0000034h
 * jnz     short loc_1800C627F
 * mov     r14d, 0C004F012h
 * lea     rcx, [rbp+12C0h+var_10D8]
 * call    ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ; SP<uchar,SP_HLOCAL<uchar>>::Reset(void)
 * mov     rcx, [rbp+12C8h]; this
 * mov     r9d, r14d; char *
 * lea     r8, aPcshellTwinuiE_8; "pcshell\\twinui\\experiencemanagers\\li"...
 * mov     edx, 6Eh ; 'n'; void *
 * call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * mov     rcx, [rbp+12C8h]; this
 * mov     r9d, r14d; char *
 * lea     r8, aPcshellTwinuiE_8; "pcshell\\twinui\\experiencemanagers\\li"...
 * mov     edx, 0BAh; void *
 * call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * lea     r13, ??_7CortanaStoreApp_CortanaAvailable@CortanaProactiveTelemetry@@6B@; const CortanaProactiveTelemetry::CortanaStoreApp_CortanaAvailable::`vftable'
 * jmp     loc_1800C5EB9
 * cmp     r14d, 0D00000E5h
 * jnz     short loc_1800C6290
 * mov     r14d, 0C004F027h
 * jmp     short loc_1800C6231
 * cmp     r14d, 0C004D501h
 * jz      short loc_1800C6288
 * cmp     r14d, 0D000003Eh
 * jnz     loc_180310515
 * mov     r14d, 0C004F028h
 * jmp     short loc_1800C6231
 * lea     rcx, [rbp+12C0h+var_1138]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * lea     rcx, [rbp+12C0h+var_1140]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * lea     rcx, [rbp+12C0h+String1]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * xor     esi, esi
 * mov     edi, esi
 * mov     [rbp+12C0h+var_1280], esi
 * jmp     loc_1800C5D9F
 * mov     r10, 0F6DDAF373053F870h
 * mov     rax, cs:off_180985210
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_1800C63C6
 * xor     esi, esi
 * mov     edi, esi
 * mov     [rbp+12C0h+var_1138], rsi
 * mov     r9d, esi
 * mov     eax, esi
 * mov     r8, rdi
 * test    rax, rax
 * cmovz   r8, rsi
 * mov     r10, 0E8A8076F5454D170h
 * lea     rax, [rbp+12C0h+var_1258]
 * mov     [rsp+13C0h+var_13A0], rax
 * mov     edx, 2
 * mov     rcx, r14
 * mov     rax, cs:off_180985230
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jnz     loc_1802FEDEE
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     esi, eax
 * cmp     eax, 7Ah ; 'z'
 * jnz     loc_1802FEDB9
 * test    rdi, rdi
 * jnz     loc_1800C62AE
 * mov     ecx, dword ptr [rbp+12C0h+var_1258]; unsigned __int64
 * call    ?MemoryAlloc@@YAPEAX_K@Z; MemoryAlloc(unsigned __int64)
 * mov     rsi, rax
 * test    rdi, rdi
 * jz      short loc_1800C639B
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * test    rsi, rsi
 * jz      short loc_1800C63B8
 * mov     rdi, rsi
 * mov     [rbp+12C0h+var_1138], rsi
 * mov     r9d, dword ptr [rbp+12C0h+var_1258]
 * mov     rax, rsi
 * xor     esi, esi
 * jmp     loc_1800C6311
 * xor     eax, eax
 * mov     [rbp+12C0h+var_1138], rax
 * jmp     loc_1800C62AE
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_1800C62BA
 * mov     r14d, 0C000007Bh
 * mov     eax, [rdi+2]
 * mov     [rbp+12C0h+var_1288], eax
 * add     rdi, 6
 * mov     ebx, r9d
 * test    eax, eax
 * jz      short loc_1800C6440
 * xchg    ax, ax
 * mov     rdx, rdi; lpProcName
 * mov     rax, r15
 * inc     rax
 * cmp     [rdi+rax], r13b
 * jnz     short loc_1800C63F6
 * inc     rdi
 * add     rdi, rax
 * test    r14d, r14d
 * js      short loc_1800C6437
 * mov     rcx, [r8]; hModule
 * call    cs:__imp_GetProcAddress
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      loc_1800C64C1
 * mov     ecx, esi
 * lea     rdx, __ImageBase
 * mov     rva ?g_FuncAddress@WARBIRD@@3PAPEAXA[rdx+rcx*8], rax; void * near * WARBIRD::g_FuncAddress ...
 * mov     r8, [rbp+12C0h+var_1310]
 * inc     esi
 * inc     ebx
 * cmp     ebx, [rbp+12C0h+var_1288]
 * jb      short loc_1800C63F0
 * inc     dword ptr [rbp+12C0h+var_12A0]
 * cmp     [rdi], r13b
 * jz      short loc_1800C64C1
 * mov     rdx, rdi; lpModuleName
 * mov     rax, r15
 * xchg    ax, ax
 * lea     rax, [rax+1]
 * cmp     [rdi+rax*2], r13w
 * jnz     short loc_1800C6450
 * lea     rdi, [rdi+rax*2]
 * mov     eax, dword ptr [rbp+12C0h+var_12A0]
 * lea     rcx, [rax+rax*2]
 * lea     rax, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * lea     r8, [rax+rcx*8]; phModule
 * mov     [rbp+12C0h+var_1310], r8
 * xor     ecx, ecx; dwFlags
 * call    cs:__imp_GetModuleHandleExW
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jz      loc_1802FEB1C
 * xor     r9d, r9d
 * mov     r14d, r9d
 * mov     r8, [rbp+12C0h+var_1310]
 * mov     rax, [r8]
 * mov     ecx, 5A4Dh
 * cmp     [rax], cx
 * jnz     loc_1800C63D7
 * movsxd  rcx, dword ptr [rax+3Ch]
 * cmp     ecx, 10000000h
 * jb      loc_1802FEABB
 * mov     r14d, 0C000007Bh
 * jmp     loc_1800C63DD
 * mov     ebx, 4
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+12C0h+lpMem]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * test    r14d, r14d
 * jns     loc_1800C5D39
 * lea     r14, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * mov     rdi, r14
 * mov     rsi, rbx
 * nop     dword ptr [rax]
 * mov     rcx, [rdi]; hLibModule
 * test    rcx, rcx
 * jz      short loc_1800C6514
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * add     rdi, 18h
 * sub     rsi, 1
 * jnz     short loc_1800C6500
 * jmp     loc_1802FEB27
 * mov     r9d, eax; char *
 * lea     r8, aPcshellTwinuiE_8; "pcshell\\twinui\\experiencemanagers\\li"...
 * mov     edx, 90h; void *
 * call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * nop
 * jmp     loc_1800C5C96
 * mov     byte ptr [r12], 1
 * lea     rcx, [rbp+12C0h+var_550]
 * call    ?Stop@?$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z; wil::ActivityBase<CortanaProactiveLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(long)
 * mov     r14d, esi
 * jmp     short loc_1802FE68D
 * mov     rcx, [rbp+12C8h]; this
 * mov     r9d, eax; char *
 * lea     r8, aPcshellTwinuiE_8; "pcshell\\twinui\\experiencemanagers\\li"...
 * mov     edx, 0B1h; void *
 * call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * mov     r15, 0FFFFFFFFFFFFFFFFh
 * jmp     loc_1800C5EB9
 * mov     [rbp+12C0h+var_1278], esi
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * mov     ecx, 338h; unsigned __int64
 * call    ?MemoryAlloc@@YAPEAX_K@Z; MemoryAlloc(unsigned __int64)
 * mov     r8, rax
 * mov     [rbp+12C0h+lpMem], rax
 * test    rax, rax
 * jz      loc_1800C64F0
 * xor     eax, eax
 * mov     r14d, eax
 * mov     r15d, edi
 * mov     r11d, eax
 * mov     r10d, eax
 * lea     r12, [r8+7]
 * lea     r13, unk_180832662
 * lea     esi, [rax+67h]
 * movzx   r9d, byte ptr [r13-2]
 * shl     r9d, 8
 * movzx   eax, byte ptr [r13-1]
 * or      r9d, eax
 * shl     r9d, 8
 * movzx   eax, byte ptr [r13+0]
 * or      r9d, eax
 * shl     r9d, 8
 * movzx   eax, byte ptr [r13+1]
 * or      r9d, eax
 * movzx   r8d, byte ptr [r13+2]
 * shl     r8d, 8
 * movzx   eax, byte ptr [r13+3]
 * or      r8d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [r13+4]
 * or      r8d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [r13+5]
 * or      r8d, eax
 * xor     r10d, r9d
 * lea     r13, [r13+8]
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
 * xor     ecx, edi
 * mov     eax, ecx
 * not     eax
 * ror     eax, 5
 * add     eax, 605Eh
 * imul    eax, 7F1h
 * xor     r10d, eax
 * lea     r11d, [r10-7F1h]
 * xor     r11d, ecx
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
 * xor     r10d, r11d
 * xor     r10d, 0AC987321h
 * mov     eax, r10d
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
 * xor     r10d, ecx
 * lea     eax, [r10-54969FA2h]
 * rol     eax, 3
 * mov     ecx, r10d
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
 * xor     r10d, ecx
 * mov     eax, r10d
 * xor     eax, 605Eh
 * imul    ecx, eax, 0AB69h
 * mov     eax, r10d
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
 * xor     ecx, r14d
 * xor     r10d, ecx
 * xor     r11d, r15d
 * mov     [r12-4], r10b
 * ror     r10d, 8
 * mov     [r12], r11b
 * ror     r11d, 8
 * mov     [r12-5], r10b
 * ror     r10d, 8
 * mov     [r12-1], r11b
 * ror     r11d, 8
 * mov     [r12-6], r10b
 * ror     r10d, 8
 * mov     [r12-2], r11b
 * ror     r11d, 8
 * mov     [r12-7], r10b
 * mov     [r12-3], r11b
 * ror     r10d, 8
 * ror     r11d, 8
 * mov     r14d, r9d
 * mov     r15d, r8d
 * lea     r12, [r12+8]
 * sub     rsi, 1
 * jnz     loc_1802FE6D7
 * xor     eax, eax
 * xorps   xmm1, xmm1
 * xorps   xmm2, xmm2
 * mov     r12, [rbp+12C0h+var_1178]
 * mov     r13d, eax
 * lea     r15, [rsi-1]
 * mov     esi, eax
 * mov     r14d, eax
 * mov     rdx, [rbp+12C0h+lpMem]
 * movdqu  xmm0, xmmword ptr [rax+rdx]
 * pxor    xmm1, xmm0
 * movdqu  xmm0, xmmword ptr [rax+rdx+10h]
 * pxor    xmm0, xmm2
 * movdqa  xmm2, xmm0
 * add     rax, 20h ; ' '
 * cmp     rax, 320h
 * jb      short loc_1802FE9E9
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
 * cmp     rax, 338h
 * jnb     short loc_1802FEA5E
 * xor     cl, [rax+rdx]
 * inc     rax
 * cmp     rax, 338h
 * jb      short loc_1802FEA50
 * movzx   eax, cl
 * cmp     rax, cs:qword_180832998
 * jz      short loc_1802FEA91
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+lpMem]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * nop
 * jmp     loc_1800C64F0
 * mov     rdi, rdx
 * mov     [rdx+337h], sil
 * xor     edx, edx; Val
 * lea     r8d, [rdx+60h]; Size
 * lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * call    memset_0
 * cmp     [rdi], sil
 * jz      loc_1800C64C6
 * jmp     loc_1800C6448
 * mov     rdx, rcx
 * add     rdx, [r8]
 * cmp     rdx, [r8]
 * jnb     short loc_1802FEAD1
 * mov     r14d, 0C000007Bh
 * jmp     loc_1800C63DD
 * cmp     dword ptr [rdx], 4550h
 * jz      short loc_1802FEAE4
 * mov     r14d, 0C000007Bh
 * jmp     loc_1800C63DD
 * movzx   eax, word ptr [rdx+18h]
 * mov     ecx, 10Bh
 * sub     ax, cx
 * mov     ecx, 0FEFFh
 * test    cx, ax
 * jz      short loc_1802FEB05
 * mov     r14d, 0C000000Dh
 * jmp     loc_1800C63DD
 * mov     rax, [rdx+88h]
 * mov     [r8+0Ch], rax
 * mov     eax, [rdx+50h]
 * mov     [r8+8], eax
 * jmp     loc_1800C63DD
 * mov     r14d, 0C000007Ah
 * jmp     loc_1800C64C1
 * xor     edx, edx; Val
 * lea     r8d, [rdx+60h]; Size
 * mov     rcx, r14; void *
 * call    memset_0
 * lea     rax, ?BitBlt@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@HHHH0HHK@Z; WARBIRD_DELAY_LOAD::BitBlt(HDC__ *,int,int,int,int,HDC__ *,int,int,ulong)
 * mov     cs:?g_FuncAddress@WARBIRD@@3PAPEAXA, rax; void * near * WARBIRD::g_FuncAddress
 * lea     rax, ?CreateCompatibleBitmap@WARBIRD_DELAY_LOAD@@YAPEAUHBITMAP__@@PEAUHDC__@@HH@Z; WARBIRD_DELAY_LOAD::CreateCompatibleBitmap(HDC__ *,int,int)
 * mov     cs:off_180985108, rax
 * lea     rax, ?CreateCompatibleDC@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAU2@@Z; WARBIRD_DELAY_LOAD::CreateCompatibleDC(HDC__ *)
 * mov     cs:off_180985110, rax
 * lea     rax, ?CreateDIBSection@WARBIRD_DELAY_LOAD@@YAPEAUHBITMAP__@@PEAUHDC__@@PEBUtagBITMAPINFO@@IPEAPEAXPEAXK@Z; WARBIRD_DELAY_LOAD::CreateDIBSection(HDC__ *,tagBITMAPINFO const *,uint,void * *,void *,ulong)
 * mov     cs:off_180985118, rax
 * lea     rax, ?CreateFontIndirectW@WARBIRD_DELAY_LOAD@@YAPEAUHFONT__@@PEBUtagLOGFONTW@@@Z; WARBIRD_DELAY_LOAD::CreateFontIndirectW(tagLOGFONTW const *)
 * mov     cs:off_180985120, rax
 * lea     rax, ?CreateSolidBrush@WARBIRD_DELAY_LOAD@@YAPEAUHBRUSH__@@K@Z; WARBIRD_DELAY_LOAD::CreateSolidBrush(ulong)
 * mov     cs:off_180985128, rax
 * lea     rax, ?DeleteDC@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@@Z; WARBIRD_DELAY_LOAD::DeleteDC(HDC__ *)
 * mov     cs:off_180985130, rax
 * lea     rax, ?DeleteObject@WARBIRD_DELAY_LOAD@@YAHPEAX@Z; WARBIRD_DELAY_LOAD::DeleteObject(void *)
 * mov     cs:off_180985138, rax
 * lea     rax, ?GdiAlphaBlend@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@HHHH0HHHHU_BLENDFUNCTION@@@Z; WARBIRD_DELAY_LOAD::GdiAlphaBlend(HDC__ *,int,int,int,int,HDC__ *,int,int,int,int,_BLENDFUNCTION)
 * mov     cs:off_180985140, rax
 * lea     rax, ?GdiGradientFill@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAU_TRIVERTEX@@KPEAXKK@Z; WARBIRD_DELAY_LOAD::GdiGradientFill(HDC__ *,_TRIVERTEX *,ulong,void *,ulong,ulong)
 * mov     cs:off_180985148, rax
 * lea     rax, ?GetCurrentObject@WARBIRD_DELAY_LOAD@@YAPEAXPEAUHDC__@@I@Z; WARBIRD_DELAY_LOAD::GetCurrentObject(HDC__ *,uint)
 * mov     cs:off_180985150, rax
 * lea     rax, ?GetDIBits@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAUHBITMAP__@@IIPEAXPEAUtagBITMAPINFO@@I@Z; WARBIRD_DELAY_LOAD::GetDIBits(HDC__ *,HBITMAP__ *,uint,uint,void *,tagBITMAPINFO *,uint)
 * mov     cs:off_180985158, rax
 * lea     rax, ?GetDeviceCaps@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@H@Z; WARBIRD_DELAY_LOAD::GetDeviceCaps(HDC__ *,int)
 * mov     cs:off_180985160, rax
 * lea     rax, ?GetObjectW@WARBIRD_DELAY_LOAD@@YAHPEAXH0@Z; WARBIRD_DELAY_LOAD::GetObjectW(void *,int,void *)
 * mov     cs:off_180985168, rax
 * lea     rax, ?GetStockObject@WARBIRD_DELAY_LOAD@@YAPEAXH@Z; WARBIRD_DELAY_LOAD::GetStockObject(int)
 * mov     cs:off_180985170, rax
 * lea     rax, ?SelectObject@WARBIRD_DELAY_LOAD@@YAPEAXPEAUHDC__@@PEAX@Z; WARBIRD_DELAY_LOAD::SelectObject(HDC__ *,void *)
 * mov     cs:off_180985178, rax
 * lea     rax, ?SetBkMode@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@H@Z; WARBIRD_DELAY_LOAD::SetBkMode(HDC__ *,int)
 * mov     cs:off_180985180, rax
 * lea     rax, ?SetTextColor@WARBIRD_DELAY_LOAD@@YAKPEAUHDC__@@K@Z; WARBIRD_DELAY_LOAD::SetTextColor(HDC__ *,ulong)
 * mov     cs:off_180985188, rax
 * lea     rax, ?GetLocaleInfoEx@WARBIRD_DELAY_LOAD@@YAHPEBGKPEAGH@Z; WARBIRD_DELAY_LOAD::GetLocaleInfoEx(ushort const *,ulong,ushort *,int)
 * mov     cs:off_180985190, rax
 * lea     rax, ?GetTickCount64@WARBIRD_DELAY_LOAD@@YA_KXZ; WARBIRD_DELAY_LOAD::GetTickCount64(void)
 * mov     cs:off_180985198, rax
 * lea     rax, ?GetUserPreferredUILanguages@WARBIRD_DELAY_LOAD@@YAHKPEAKPEAG0@Z; WARBIRD_DELAY_LOAD::GetUserPreferredUILanguages(ulong,ulong *,ushort *,ulong *)
 * mov     cs:off_1809851A0, rax
 * lea     rax, ?LCIDToLocaleName@WARBIRD_DELAY_LOAD@@YAHKPEAGHK@Z; WARBIRD_DELAY_LOAD::LCIDToLocaleName(ulong,ushort *,int,ulong)
 * mov     cs:off_1809851A8, rax
 * lea     rax, ?LocaleNameToLCID@WARBIRD_DELAY_LOAD@@YAKPEBGK@Z; WARBIRD_DELAY_LOAD::LocaleNameToLCID(ushort const *,ulong)
 * mov     cs:off_1809851B0, rax
 * lea     rax, ?MulDiv@WARBIRD_DELAY_LOAD@@YAHHHH@Z; WARBIRD_DELAY_LOAD::MulDiv(int,int,int)
 * mov     cs:off_1809851B8, rax
 * lea     rax, ?MultiByteToWideChar@WARBIRD_DELAY_LOAD@@YAHIKPEBDHPEAGH@Z; WARBIRD_DELAY_LOAD::MultiByteToWideChar(uint,ulong,char const *,int,ushort *,int)
 * mov     cs:off_1809851C0, rax
 * lea     rax, ?SleepEx@WARBIRD_DELAY_LOAD@@YAKKH@Z; WARBIRD_DELAY_LOAD::SleepEx(ulong,int)
 * mov     cs:off_1809851C8, rax
 * xor     esi, esi
 * mov     cs:qword_1809851D0, rsi
 * lea     rax, ?DrawTextExW@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAGHPEAUtagRECT@@IPEAUtagDRAWTEXTPARAMS@@@Z; WARBIRD_DELAY_LOAD::DrawTextExW(HDC__ *,ushort *,int,tagRECT *,uint,tagDRAWTEXTPARAMS *)
 * mov     cs:off_1809851D8, rax
 * lea     rax, ?EnumDisplaySettingsW@WARBIRD_DELAY_LOAD@@YAHPEBGKPEAU_devicemodeW@@@Z; WARBIRD_DELAY_LOAD::EnumDisplaySettingsW(ushort const *,ulong,_devicemodeW *)
 * mov     cs:off_1809851E0, rax
 * lea     rax, ?FillRect@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEBUtagRECT@@PEAUHBRUSH__@@@Z; WARBIRD_DELAY_LOAD::FillRect(HDC__ *,tagRECT const *,HBRUSH__ *)
 * mov     cs:off_1809851E8, rax
 * lea     rax, ?GetDC@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAUHWND__@@@Z; WARBIRD_DELAY_LOAD::GetDC(HWND__ *)
 * mov     cs:off_1809851F0, rax
 * lea     rax, ?GetDCEx@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAUHWND__@@PEAUHRGN__@@K@Z; WARBIRD_DELAY_LOAD::GetDCEx(HWND__ *,HRGN__ *,ulong)
 * mov     cs:off_1809851F8, rax
 * lea     rax, ?GetDesktopWindow@WARBIRD_DELAY_LOAD@@YAPEAUHWND__@@XZ; WARBIRD_DELAY_LOAD::GetDesktopWindow(void)
 * mov     cs:off_180985200, rax
 * lea     rax, ?GetMonitorInfoW@WARBIRD_DELAY_LOAD@@YAHPEAUHMONITOR__@@PEAUtagMONITORINFO@@@Z; WARBIRD_DELAY_LOAD::GetMonitorInfoW(HMONITOR__ *,tagMONITORINFO *)
 * mov     cs:off_180985208, rax
 * lea     rax, ?GetProcessWindowStation@WARBIRD_DELAY_LOAD@@YAPEAUHWINSTA__@@XZ; WARBIRD_DELAY_LOAD::GetProcessWindowStation(void)
 * mov     cs:off_180985210, rax
 * lea     rax, ?GetSysColor@WARBIRD_DELAY_LOAD@@YAKH@Z; WARBIRD_DELAY_LOAD::GetSysColor(int)
 * mov     cs:off_180985218, rax
 * lea     rax, ?GetSystemMetrics@WARBIRD_DELAY_LOAD@@YAHH@Z; WARBIRD_DELAY_LOAD::GetSystemMetrics(int)
 * mov     cs:off_180985220, rax
 * lea     rax, ?GetThreadDesktop@WARBIRD_DELAY_LOAD@@YAPEAUHDESK__@@K@Z; WARBIRD_DELAY_LOAD::GetThreadDesktop(ulong)
 * mov     cs:off_180985228, rax
 * lea     rax, ?GetUserObjectInformationW@WARBIRD_DELAY_LOAD@@YAHPEAXH0KPEAK@Z; WARBIRD_DELAY_LOAD::GetUserObjectInformationW(void *,int,void *,ulong,ulong *)
 * mov     cs:off_180985230, rax
 * lea     rax, ?InvalidateRect@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEBUtagRECT@@H@Z; WARBIRD_DELAY_LOAD::InvalidateRect(HWND__ *,tagRECT const *,int)
 * mov     cs:off_180985238, rax
 * lea     rax, ?LogicalToPhysicalPointForPerMonitorDPI@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEAUtagPOINT@@@Z; WARBIRD_DELAY_LOAD::LogicalToPhysicalPointForPerMonitorDPI(HWND__ *,tagPOINT *)
 * mov     cs:off_180985240, rax
 * lea     rax, ?MonitorFromWindow@WARBIRD_DELAY_LOAD@@YAPEAUHMONITOR__@@PEAUHWND__@@K@Z; WARBIRD_DELAY_LOAD::MonitorFromWindow(HWND__ *,ulong)
 * mov     cs:off_180985248, rax
 * lea     rax, ?OffsetRect@WARBIRD_DELAY_LOAD@@YAHPEAUtagRECT@@HH@Z; WARBIRD_DELAY_LOAD::OffsetRect(tagRECT *,int,int)
 * mov     cs:off_180985250, rax
 * lea     rax, ?RedrawWindow@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUHRGN__@@I@Z; WARBIRD_DELAY_LOAD::RedrawWindow(HWND__ *,tagRECT const *,HRGN__ *,uint)
 * mov     cs:off_180985258, rax
 * lea     rax, ?ReleaseDC@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEAUHDC__@@@Z; WARBIRD_DELAY_LOAD::ReleaseDC(HWND__ *,HDC__ *)
 * mov     cs:off_180985260, rax
 * lea     rax, ?SystemParametersInfoW@WARBIRD_DELAY_LOAD@@YAHIIPEAXI@Z; WARBIRD_DELAY_LOAD::SystemParametersInfoW(uint,uint,void *,uint)
 * mov     cs:off_180985268, rax
 * jmp     loc_1800C5D49
 * test    eax, eax
 * jnz     short loc_1802FEDC4
 * mov     esi, 80004005h
 * jmp     short loc_1802FEDCF
 * jle     short loc_1802FEDCF
 * movzx   esi, ax
 * or      esi, 80070000h
 * lea     rcx, [rbp+12C0h+var_1138]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * test    esi, esi
 * js      loc_1802FF006
 * mov     rdi, [rbp+12C0h+String1]
 * xor     esi, esi
 * jmp     short loc_1802FEE08
 * mov     [rbp+12C0h+var_1138], rsi
 * mov     [rbp+12C0h+String1], rdi
 * lea     rcx, [rbp+12C0h+var_1138]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * mov     rbx, cs:off_180985228
 * call    cs:__imp_GetCurrentThreadId
 * nop     dword ptr [rax+rax+00h]
 * mov     ecx, eax
 * mov     r10, 0CB9036C510D00B70h
 * mov     rax, rbx
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r14, rax
 * test    rax, rax
 * jnz     short loc_1802FEE4D
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * lea     ebx, [r14+4]
 * jmp     loc_1800C62BA
 * mov     rbx, rsi
 * mov     r9d, esi
 * mov     rax, rsi
 * mov     [rbp+12C0h+var_1130], rbx
 * mov     r8, rbx
 * test    rax, rax
 * cmovz   r8, rsi
 * mov     r10, 0E8A8076F5454D170h
 * lea     rax, [rbp+12C0h+var_1258+4]
 * mov     [rsp+13C0h+var_13A0], rax
 * mov     edx, 2
 * mov     rcx, r14
 * mov     rax, cs:off_180985230
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jnz     loc_1802FEF65
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     esi, eax
 * cmp     eax, 7Ah ; 'z'
 * jnz     loc_1802FEF32
 * test    rbx, rbx
 * jnz     short loc_1802FEF02
 * mov     ecx, dword ptr [rbp+12C0h+var_1258+4]; unsigned __int64
 * call    ?MemoryAlloc@@YAPEAX_K@Z; MemoryAlloc(unsigned __int64)
 * mov     rsi, rax
 * test    rbx, rbx
 * jz      short loc_1802FEEE3
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rbx; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * test    rsi, rsi
 * jz      short loc_1802FEEF9
 * mov     rbx, rsi
 * mov     r9d, dword ptr [rbp+12C0h+var_1258+4]
 * mov     rax, rsi
 * xor     esi, esi
 * jmp     loc_1802FEE56
 * mov     [rbp+12C0h+var_1130], rsi
 * jmp     short loc_1802FEF04
 * xor     esi, esi
 * lea     rcx, [rbp+12C0h+var_1130]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * lea     rcx, [rbp+12C0h+var_1140]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * lea     rcx, [rbp+12C0h+String1]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * mov     ebx, 4
 * jmp     loc_1800C62D4
 * test    eax, eax
 * jnz     short loc_1802FEF3D
 * mov     esi, 80004005h
 * jmp     short loc_1802FEF48
 * jle     short loc_1802FEF48
 * movzx   esi, ax
 * or      esi, 80070000h
 * lea     rcx, [rbp+12C0h+var_1130]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * test    esi, esi
 * js      loc_1802FF001
 * mov     rbx, [rbp+12C0h+var_1140]
 * jmp     short loc_1802FEF7F
 * mov     [rbp+12C0h+var_1130], rsi
 * mov     [rbp+12C0h+var_1140], rbx
 * lea     rcx, [rbp+12C0h+var_1130]
 * call    ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ; SP<ushort,SP_MEM<ushort>>::Reset(void)
 * test    rdi, rdi
 * jz      short loc_1802FEFF4
 * lea     rdx, aWinsta0; "WinSta0"
 * mov     rcx, rdi; String1
 * call    wcscmp_0
 * test    eax, eax
 * jnz     short loc_1802FEFF4
 * test    rbx, rbx
 * jz      short loc_1802FEFF4
 * lea     rdx, aDefault; "Default"
 * mov     rcx, rbx; String1
 * call    wcscmp_0
 * test    eax, eax
 * jnz     short loc_1802FEFF4
 * xor     eax, eax
 * mov     [rbp+12C0h+Buffer], eax
 * call    cs:__imp_GetCurrentProcess
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hProcess
 * mov     ebx, 4
 * mov     r9d, ebx; dwLength
 * lea     r8, [rbp+12C0h+Buffer]; lpBuffer
 * lea     edx, [rbx+7]; MitigationPolicy
 * call    cs:__imp_GetProcessMitigationPolicy
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jz      loc_1800C63C6
 * test    byte ptr [rbp+12C0h+Buffer], 0Fh
 * jnz     short loc_1802FEFF9
 * lea     edi, [rbx-3]
 * jmp     loc_1800C5D7A
 * mov     ebx, 4
 * mov     edi, dword ptr [rbp+12C0h+var_12A0]
 * jmp     loc_1800C5D7A
 * mov     ebx, 4
 * mov     edi, [rbp+12C0h+var_1280]
 * jmp     loc_1800C5D7D
 * mov     [rbp+12C0h+lpMem], rsi
 * mov     [rbp+12C0h+var_1310], rsi
 * mov     [rbp+12C0h+ullAugend], rsi
 * xorps   xmm0, xmm0
 * movups  xmmword ptr [rbp+12C0h+var_EB8], xmm0
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * mov     r8d, 0A0h; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, 0C81ECB17B1B54A58h
 * test    rax, rax
 * jnz     short loc_1802FF071
 * mov     r14d, 0C0000017h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     r11, rsi
 * mov     r9, rsi
 * jmp     loc_1802FF70F
 * mov     r14, rax
 * mov     [rbp+12C0h+lpMem], rax
 * lea     rax, __ImageBase
 * lea     rax, rva ?DecryptionCipher@?1??WarbirdUmGetDecryptionCipher@@9@4PAEA[rax]; uchar near * `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher ...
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
 * movups  xmm1, xmmword ptr [rax+70h]
 * movups  xmmword ptr [r14+70h], xmm1
 * movups  xmm0, xmmword ptr [rax+80h]
 * movups  xmmword ptr [r14+80h], xmm0
 * movups  xmm1, xmmword ptr [rax+90h]
 * movups  xmmword ptr [r14+90h], xmm1
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * mov     r8d, edx; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, rax
 * mov     [rbp+12C0h+var_1340], rax
 * test    rax, rax
 * jnz     short loc_1802FF130
 * mov     r14d, 0C0000017h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, [rbp+12C0h+var_1310]
 * jmp     loc_1802FF70F
 * mov     r11, r14
 * mov     qword ptr [rsp+13C0h+var_1350], r14
 * mov     rax, cs:?nDecryptionKey@?1??WarbirdUmGetDecryptionKey@@9@4_KA; unsigned __int64 `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey
 * mov     [r9], rax
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     [rbp+12C0h+var_12E0], rax
 * xor     eax, eax
 * mov     [rbp+12C0h+uAugend], eax
 * lea     r8, [rbp+12C0h+puResult]; puResult
 * mov     r10d, 4
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF707
 * lea     r8, [rbp+12C0h+uAugend]; puResult
 * mov     edx, [rbp+12C0h+puResult]; uAddend
 * xor     ecx, ecx; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * or      r14d, 10000000h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * jl      loc_1802FF70F
 * lea     r8, [rbp+12C0h+uAddend]; puResult
 * mov     edx, 0A0h; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF707
 * lea     r8, [rbp+12C0h+uAugend]; puResult
 * mov     edx, [rbp+12C0h+uAddend]; uAddend
 * mov     ecx, [rbp+12C0h+uAugend]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * or      r14d, 10000000h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * jl      loc_1802FF70F
 * lea     r8, [rbp+12C0h+var_1244]; puResult
 * lea     edx, [r10+4]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF707
 * lea     r8, [rbp+12C0h+uAugend]; puResult
 * mov     edx, [rbp+12C0h+var_1244]; uAddend
 * mov     ecx, [rbp+12C0h+uAugend]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * or      r14d, 10000000h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * jl      loc_1802FF70F
 * lea     r8, [rbp+12C0h+var_1240]; puResult
 * lea     edx, [r10+4]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF707
 * lea     r8, [rbp+12C0h+uAugend]; puResult
 * mov     edx, [rbp+12C0h+var_1240]; uAddend
 * mov     ecx, [rbp+12C0h+uAugend]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * or      r14d, 10000000h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * jl      loc_1802FF70F
 * lea     r8, [rbp+12C0h+pcchLength]; pcchLength
 * lea     rcx, aCortanaAllowco; "Cortana-AllowCortana-Enabled"
 * call    StringCchLengthW
 * test    eax, eax
 * jns     short loc_1802FF2AD
 * mov     r14d, 0C000003Eh
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     r9, [rbp+12C0h+var_1340]
 * jmp     loc_1802FF707
 * mov     rax, [rbp+12C0h+pcchLength]
 * inc     rax
 * mov     [rbp+12C0h+pcchLength], rax
 * lea     edx, [rax+rax]; uAddend
 * lea     r8, [rbp+12C0h+var_123C]; puResult
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * mov     eax, [rbp+12C0h+var_1240]
 * cmovns  eax, [rbp+12C0h+var_123C]
 * mov     r9, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * test    r14d, r14d
 * js      loc_1802FF70F
 * lea     r8, [rbp+12C0h+uAugend]; puResult
 * mov     edx, eax; uAddend
 * mov     ecx, [rbp+12C0h+uAugend]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * or      r14d, 10000000h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * jl      loc_1802FF70F
 * lea     r8, [rbp+12C0h+var_1238]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF707
 * lea     r8, [rbp+12C0h+uAugend]; puResult
 * mov     edx, [rbp+12C0h+var_1238]; uAddend
 * mov     ecx, [rbp+12C0h+uAugend]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * or      r14d, 10000000h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * jl      loc_1802FF70F
 * lea     r8, [rbp+12C0h+var_1234]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF707
 * lea     r8, [rbp+12C0h+uAugend]; puResult
 * mov     edx, [rbp+12C0h+var_1234]; uAddend
 * mov     ecx, [rbp+12C0h+uAugend]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * or      r14d, 10000000h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * jl      loc_1802FF70F
 * mov     eax, [rbp+12C0h+uAugend]
 * mov     [rbp+12C0h+var_EC4], eax
 * mov     edi, eax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     short loc_1802FF40E
 * mov     r14d, 0C0000017h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     r9, [rbp+12C0h+var_1340]
 * mov     r11, qword ptr [rsp+13C0h+var_1350]
 * mov     edi, [rbp+12C0h+var_1280]
 * jmp     loc_1802FF707
 * mov     [rbp+12C0h+ullAugend], rax
 * xor     ecx, ecx
 * mov     edi, ecx
 * mov     [rbp+12C0h+var_EC8], ecx
 * lea     r10d, [rcx+4]
 * test    rax, rax
 * jnz     loc_1802FF4BD
 * lea     r8, [rbp+12C0h+var_1230]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      short loc_1802FF3FD
 * lea     r8, [rbp+12C0h+var_EC4]; puResult
 * mov     edx, [rbp+12C0h+var_1230]; uAddend
 * mov     ecx, [rbp+12C0h+var_EC4]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * mov     rax, [rbp+12C0h+var_1340]
 * mov     r9, rax
 * mov     [rbp+12C0h+var_1310], rax
 * mov     edx, 8
 * mov     [rbp+12C0h+var_1288], edx
 * mov     rcx, qword ptr [rsp+13C0h+var_1350]
 * mov     r11, rcx
 * mov     [rbp+12C0h+lpMem], rcx
 * mov     r8d, 0A0h
 * mov     [rbp+12C0h+var_1278], r8d
 * mov     edi, [rbp+12C0h+var_EC8]
 * test    r14d, r14d
 * js      loc_1802FFCCB
 * inc     edi
 * mov     [rbp+12C0h+var_EC8], edi
 * mov     [rbp+12C0h+var_1310], rax
 * mov     [rbp+12C0h+var_1288], edx
 * mov     [rbp+12C0h+lpMem], rcx
 * mov     [rbp+12C0h+var_1278], r8d
 * xor     r14d, r14d
 * jmp     loc_1802FF599
 * mov     r14, [rbp+12C0h+ullAugend]
 * mov     qword ptr [rsp+13C0h+var_1360], r14
 * mov     [rbp+12C0h+var_1120], r14
 * mov     rax, [rbp+12C0h+var_1340]
 * mov     r9, rax
 * mov     [rbp+12C0h+var_1310], rax
 * mov     [rbp+12C0h+var_1288], 8
 * mov     rcx, qword ptr [rsp+13C0h+var_1350]
 * mov     r11, rcx
 * mov     [rbp+12C0h+lpMem], rcx
 * mov     [rbp+12C0h+var_1278], 0A0h
 * lea     r8, [rbp+12C0h+pullResult]; pullResult
 * mov     rdx, r10; ullAddend
 * mov     rcx, r14; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      short loc_1802FF565
 * mov     ecx, [rbp+12C0h+var_EC4]
 * add     rcx, [rbp+12C0h+ullAugend]
 * mov     r14, qword ptr [rsp+13C0h+var_1360]
 * lea     rax, [r14+8]
 * cmp     rax, rcx
 * jbe     short loc_1802FF53E
 * mov     r14d, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     edi, [rbp+12C0h+var_1280]
 * jmp     loc_1802FF70F
 * mov     [r14], r10d
 * mov     rax, [rbp+12C0h+pullResult]
 * xor     r14d, r14d
 * mov     [rax], r14d
 * mov     edi, [rbp+12C0h+var_EC8]
 * inc     edi
 * mov     [rbp+12C0h+var_EC8], edi
 * mov     edx, [rbp+12C0h+var_1288]
 * mov     r8d, [rbp+12C0h+var_1278]
 * jmp     short loc_1802FF578
 * mov     edx, [rbp+12C0h+var_1288]
 * mov     r8d, [rbp+12C0h+var_1278]
 * test    r14d, r14d
 * js      loc_1802FFCCB
 * xor     r14d, r14d
 * test    r11, r11
 * jnz     short loc_1802FF594
 * test    r8d, r8d
 * jz      short loc_1802FF599
 * mov     r14d, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     edi, [rbp+12C0h+var_1280]
 * jmp     loc_1802FF70F
 * test    r8d, r8d
 * jz      short loc_1802FF582
 * cmp     [rbp+12C0h+ullAugend], 0
 * jnz     short loc_1802FF5FC
 * lea     r8, [rbp+12C0h+var_1228]; puResult
 * mov     edx, [rbp+12C0h+var_1278]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FFCCB
 * lea     r8, [rbp+12C0h+var_EC4]; puResult
 * mov     edx, [rbp+12C0h+var_1228]; uAddend
 * mov     ecx, [rbp+12C0h+var_EC4]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * mov     edi, [rbp+12C0h+var_EC8]
 * test    eax, eax
 * js      loc_1802FF9D5
 * inc     edi
 * mov     [rbp+12C0h+var_EC8], edi
 * jmp     loc_1802FF9DE
 * mov     rax, [rbp+12C0h+ullAugend]
 * mov     [rbp+12C0h+var_1340], rax
 * mov     [rbp+12C0h+var_1118], rax
 * mov     dword ptr [rbp+12C0h+Size], r14d
 * test    edi, edi
 * jz      loc_1802FF6AE
 * mov     [rbp+12C0h+var_1278], r8d
 * mov     [rbp+12C0h+var_1288], edx
 * lea     r8, [rbp+12C0h+var_1224]; puResult
 * mov     edx, [rax]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FFCCB
 * mov     edx, [rbp+12C0h+var_1224]; ullAddend
 * lea     r8, [rbp+12C0h+var_1118]; pullResult
 * mov     rcx, [rbp+12C0h+var_1340]; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF704
 * mov     edx, dword ptr [rbp+12C0h+Size]
 * inc     edx
 * mov     dword ptr [rbp+12C0h+Size], edx
 * mov     rcx, r9
 * mov     [rbp+12C0h+var_1310], rcx
 * mov     rax, r11
 * mov     [rbp+12C0h+lpMem], rax
 * cmp     edx, edi
 * mov     edx, [rbp+12C0h+var_1288]
 * jnb     short loc_1802FF692
 * mov     rax, [rbp+12C0h+var_1118]
 * mov     [rbp+12C0h+var_1340], rax
 * mov     r8d, [rbp+12C0h+var_1278]
 * jmp     short loc_1802FF61A
 * mov     [rbp+12C0h+var_1310], rcx
 * mov     [rbp+12C0h+var_1288], edx
 * mov     [rbp+12C0h+lpMem], rax
 * mov     eax, [rbp+12C0h+var_1278]
 * mov     [rbp+12C0h+var_1278], eax
 * mov     rax, [rbp+12C0h+var_1118]
 * mov     [rbp+12C0h+var_1340], rax
 * lea     r8, [rbp+12C0h+var_EA0]; pullResult
 * mov     rdx, r10; ullAddend
 * mov     rcx, rax; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF9D5
 * mov     edx, [rbp+12C0h+var_1278]
 * mov     r8d, edx; Size
 * mov     ecx, [rbp+12C0h+var_EC4]
 * add     rcx, [rbp+12C0h+ullAugend]
 * mov     r14, [rbp+12C0h+var_1340]
 * lea     rax, [r14+4]
 * add     rax, rdx
 * cmp     rax, rcx
 * jbe     loc_1802FF9A0
 * mov     r14d, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     edi, [rbp+12C0h+var_1280]
 * jmp     short loc_1802FF70F
 * mov     edi, [rbp+12C0h+var_1280]
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * xor     ecx, ecx
 * mov     [rbp+12C0h+var_EC4], ecx
 * mov     [rbp+12C0h+var_EC8], ecx
 * mov     rax, [rbp+12C0h+ullAugend]
 * mov     [rsp+13C0h+ullAddend], rax
 * test    rax, rax
 * jz      short loc_1802FF761
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rbp+12C0h+ullAugend], rax
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, [rbp+12C0h+var_1310]
 * mov     dword ptr [rbp+12C0h+var_EB8+4], eax
 * mov     dword ptr [rbp+12C0h+var_EB8], eax
 * mov     rax, [rbp+12C0h+var_EB8+8]
 * mov     [rsp+13C0h+ullAddend], rax
 * test    rax, rax
 * jz      short loc_1802FF7B1
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rbp+12C0h+var_EB8+8], rax
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, [rbp+12C0h+var_1310]
 * test    r11, r11
 * jz      short loc_1802FF7DD
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+lpMem]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rbp+12C0h+var_1310]
 * xor     eax, eax
 * test    r9, r9
 * jz      short loc_1802FF805
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1310]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * test    r14d, r14d
 * js      loc_180310509
 * test    edi, edi
 * jz      loc_1803104EE
 * mov     [rbp+12C0h+var_1028], rax
 * mov     cs:?g_WarbirdNotificationInformation@@3T_NOTIFICATION_INFORMATION@@A, edi; _NOTIFICATION_INFORMATION g_WarbirdNotificationInformation
 * mov     r8d, 104h; nSize
 * lea     rdx, [rbp+12C0h+Filename]; lpFilename
 * lea     rcx, __ImageBase; hModule
 * call    cs:__imp_GetModuleFileNameW
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jz      short loc_1802FF89A
 * cmp     eax, 104h
 * jnz     short loc_1802FF85F
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * cmp     eax, 7Ah ; 'z'
 * jz      short loc_1802FF89A
 * mov     r10, 9B61A6A01AD19370h
 * xor     edx, edx
 * xor     ecx, ecx
 * mov     r8d, 403h
 * mov     rax, cs:off_1809851F8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rsp+13C0h+ullAddend], rax
 * test    rax, rax
 * jnz     loc_180303736
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * xor     edi, edi
 * lea     rcx, [rbp+12C0h+var_1028]
 * call    ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ; SH<void *,SH_HANDLE>::Reset(void)
 * mov     [rsp+13C0h+ullAddend], rdi
 * mov     [rbp+12C0h+var_12D8], rdi
 * mov     [rbp+12C0h+var_E00], rdi
 * xorps   xmm0, xmm0
 * movups  xmmword ptr [rbp+12C0h+var_DF8], xmm0
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * mov     r8d, 0A0h; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      loc_1803104DB
 * mov     rdi, rax
 * mov     [rsp+13C0h+ullAddend], rax
 * lea     rax, __ImageBase
 * lea     rax, rva ?DecryptionCipher@?1??WarbirdUmGetDecryptionCipher@@9@4PAEA[rax]; uchar near * `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher ...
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
 * mov     [rbp+12C0h+Src], rax
 * test    rax, rax
 * jnz     loc_18030CF2D
 * mov     r9, rdi
 * mov     r10, [rbp+12C0h+var_12D8]
 * jmp     loc_18030D0E3
 * mov     [r14], edx
 * test    r11, r11
 * jz      short loc_1802FF9C5
 * mov     rdx, r11; Src
 * mov     rcx, [rbp+12C0h+var_EA0]; void *
 * call    memcpy_0
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, [rbp+12C0h+var_1310]
 * mov     edi, [rbp+12C0h+var_EC8]
 * inc     edi
 * mov     [rbp+12C0h+var_EC8], edi
 * jmp     short loc_1802FF9DE
 * test    r14d, r14d
 * js      loc_1802FFCCB
 * mov     eax, [rbp+12C0h+var_1288]
 * test    r9, r9
 * jnz     short loc_1802FF9F0
 * test    eax, eax
 * jnz     loc_1802FF582
 * jmp     short loc_1802FF9F8
 * test    eax, eax
 * jz      loc_1802FF582
 * cmp     [rbp+12C0h+ullAugend], 0
 * jnz     short loc_1802FFA5A
 * lea     r8, [rbp+12C0h+var_1220]; puResult
 * mov     edx, eax; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FFCCB
 * lea     r8, [rbp+12C0h+var_EC4]; puResult
 * mov     edx, [rbp+12C0h+var_1220]; uAddend
 * mov     ecx, [rbp+12C0h+var_EC4]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * mov     edi, [rbp+12C0h+var_EC8]
 * test    eax, eax
 * js      loc_1802FFB85
 * inc     edi
 * mov     [rbp+12C0h+var_EC8], edi
 * jmp     loc_1802FFB8E
 * mov     rcx, [rbp+12C0h+ullAugend]
 * mov     [rbp+12C0h+var_1340], rcx
 * mov     [rbp+12C0h+var_1110], rcx
 * xor     edx, edx
 * mov     dword ptr [rbp+12C0h+Size], edx
 * test    edi, edi
 * jz      loc_1802FFB02
 * mov     [rbp+12C0h+var_1288], eax
 * lea     r8, [rbp+12C0h+var_121C]; puResult
 * mov     edx, [rcx]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FFCCB
 * mov     edx, [rbp+12C0h+var_121C]; ullAddend
 * lea     r8, [rbp+12C0h+var_1110]; pullResult
 * mov     rcx, [rbp+12C0h+var_1340]; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF704
 * mov     edx, dword ptr [rbp+12C0h+Size]
 * inc     edx
 * mov     dword ptr [rbp+12C0h+Size], edx
 * mov     rax, r9
 * mov     [rbp+12C0h+var_1310], rax
 * mov     rcx, r11
 * mov     [rbp+12C0h+lpMem], rcx
 * cmp     edx, edi
 * jnb     short loc_1802FFAE9
 * mov     rcx, [rbp+12C0h+var_1110]
 * mov     [rbp+12C0h+var_1340], rcx
 * mov     eax, [rbp+12C0h+var_1288]
 * jmp     short loc_1802FFA79
 * mov     [rbp+12C0h+var_1310], rax
 * mov     eax, [rbp+12C0h+var_1288]
 * mov     [rbp+12C0h+var_1288], eax
 * mov     [rbp+12C0h+lpMem], rcx
 * mov     rcx, [rbp+12C0h+var_1110]; ullAugend
 * mov     [rbp+12C0h+var_1340], rcx
 * lea     r8, [rbp+12C0h+var_E90]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      short loc_1802FFB85
 * mov     edx, [rbp+12C0h+var_1288]
 * mov     r8d, edx; Size
 * mov     ecx, [rbp+12C0h+var_EC4]
 * add     rcx, [rbp+12C0h+ullAugend]
 * mov     r14, [rbp+12C0h+var_1340]
 * lea     rax, [r14+4]
 * add     rax, rdx
 * cmp     rax, rcx
 * jbe     short loc_1802FFB50
 * mov     r14d, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     edi, [rbp+12C0h+var_1280]
 * jmp     loc_1802FF70F
 * mov     [r14], edx
 * test    r9, r9
 * jz      short loc_1802FFB75
 * mov     rdx, r9; Src
 * mov     rcx, [rbp+12C0h+var_E90]; void *
 * call    memcpy_0
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, [rbp+12C0h+var_1310]
 * mov     edi, [rbp+12C0h+var_EC8]
 * inc     edi
 * mov     [rbp+12C0h+var_EC8], edi
 * jmp     short loc_1802FFB8E
 * test    r14d, r14d
 * js      loc_1802FFCCB
 * cmp     [rbp+12C0h+ullAugend], 0
 * jnz     short loc_1802FFBF3
 * lea     r8, [rbp+12C0h+var_1218]; puResult
 * mov     edx, 8; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FFCCB
 * lea     r8, [rbp+12C0h+var_EC4]; puResult
 * mov     edx, [rbp+12C0h+var_1218]; uAddend
 * mov     ecx, [rbp+12C0h+var_EC4]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * mov     edi, [rbp+12C0h+var_EC8]
 * test    eax, eax
 * js      loc_1802FFCF8
 * inc     edi
 * mov     [rbp+12C0h+var_EC8], edi
 * jmp     loc_1802FFCFD
 * mov     rax, [rbp+12C0h+ullAugend]
 * mov     [rbp+12C0h+var_1340], rax
 * mov     [rbp+12C0h+var_1108], rax
 * xor     ecx, ecx
 * mov     dword ptr [rbp+12C0h+Size], ecx
 * test    edi, edi
 * jz      short loc_1802FFC8B
 * lea     r8, [rbp+12C0h+var_1214]; puResult
 * mov     edx, [rax]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FFCCB
 * mov     edx, [rbp+12C0h+var_1214]; ullAddend
 * lea     r8, [rbp+12C0h+var_1108]; pullResult
 * mov     rcx, [rbp+12C0h+var_1340]; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF704
 * mov     edx, dword ptr [rbp+12C0h+Size]
 * inc     edx
 * mov     dword ptr [rbp+12C0h+Size], edx
 * mov     rcx, r9
 * mov     [rbp+12C0h+var_1310], rcx
 * mov     rax, r11
 * mov     [rbp+12C0h+lpMem], rax
 * cmp     edx, edi
 * jnb     short loc_1802FFC78
 * mov     rax, [rbp+12C0h+var_1108]
 * mov     [rbp+12C0h+var_1340], rax
 * jmp     short loc_1802FFC0E
 * mov     [rbp+12C0h+var_1310], rcx
 * mov     [rbp+12C0h+lpMem], rax
 * mov     rax, [rbp+12C0h+var_1108]
 * mov     [rbp+12C0h+var_1340], rax
 * lea     r8, [rbp+12C0h+var_E80]; pullResult
 * mov     rdx, r10; ullAddend
 * mov     rcx, rax; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      short loc_1802FFCF8
 * mov     ecx, [rbp+12C0h+var_EC4]
 * add     rcx, [rbp+12C0h+ullAugend]
 * mov     r14, [rbp+12C0h+var_1340]
 * lea     rax, [r14+0Ch]
 * cmp     rax, rcx
 * jbe     short loc_1802FFCD3
 * mov     r14d, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     edi, [rbp+12C0h+var_1280]
 * jmp     loc_1802FF70F
 * mov     dword ptr [r14], 8
 * mov     rax, [rbp+12C0h+var_E80]
 * mov     rcx, [rbp+12C0h+var_12E0]
 * mov     [rax], rcx
 * mov     edi, [rbp+12C0h+var_EC8]
 * inc     edi
 * mov     [rbp+12C0h+var_EC8], edi
 * jmp     short loc_1802FFCFD
 * test    r14d, r14d
 * js      short loc_1802FFCCB
 * lea     r8, [rbp+12C0h+var_1100]; pcchLength
 * lea     rcx, aCortanaAllowco; "Cortana-AllowCortana-Enabled"
 * call    StringCchLengthW
 * test    eax, eax
 * jns     short loc_1802FFD2A
 * mov     r14d, 0C000003Eh
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     edi, [rbp+12C0h+var_1280]
 * mov     r9, [rbp+12C0h+var_1310]
 * jmp     loc_1802FF70F
 * lea     r8, [rbp+12C0h+var_1100]; pullResult
 * mov     edx, 1; ullAddend
 * mov     rcx, [rbp+12C0h+var_1100]; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FFEB7
 * mov     eax, dword ptr [rbp+12C0h+var_1100]
 * add     eax, eax
 * mov     dword ptr [rbp+12C0h+Size], eax
 * jz      loc_1802FFEAD
 * cmp     [rbp+12C0h+ullAugend], 0
 * jnz     short loc_1802FFDCD
 * lea     r8, [rbp+12C0h+var_1148]; puResult
 * mov     edx, eax; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FFEB7
 * lea     r8, [rbp+12C0h+var_EC4]; puResult
 * mov     edx, [rbp+12C0h+var_1148]; uAddend
 * mov     ecx, [rbp+12C0h+var_EC4]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * mov     edi, [rbp+12C0h+var_EC8]
 * test    eax, eax
 * js      loc_1802FFEB7
 * inc     edi
 * mov     [rbp+12C0h+var_EC8], edi
 * xor     r9d, r9d
 * mov     r14d, r9d
 * mov     dword ptr [rbp+12C0h+var_12A0], r9d
 * jmp     loc_1802FFEBA
 * mov     r9, [rbp+12C0h+ullAugend]
 * mov     [rbp+12C0h+var_10F8], r9
 * xor     eax, eax
 * mov     [rbp+12C0h+var_1288], eax
 * test    edi, edi
 * jz      short loc_1802FFE3A
 * lea     r8, [rbp+12C0h+var_114C]; puResult
 * mov     edx, [r9]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FFEB7
 * mov     edx, [rbp+12C0h+var_114C]; ullAddend
 * lea     r8, [rbp+12C0h+var_10F8]; pullResult
 * mov     rcx, r9; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FFEB7
 * mov     eax, [rbp+12C0h+var_1288]
 * inc     eax
 * mov     [rbp+12C0h+var_1288], eax
 * mov     r9, [rbp+12C0h+var_10F8]
 * cmp     eax, edi
 * jb      short loc_1802FFDE4
 * lea     r8, [rbp+12C0h+var_E70]; pullResult
 * mov     rdx, r10; ullAddend
 * mov     rcx, r9; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      short loc_1802FFEB7
 * mov     edx, dword ptr [rbp+12C0h+Size]
 * mov     r8d, edx; Size
 * mov     ecx, [rbp+12C0h+var_EC4]
 * add     rcx, [rbp+12C0h+ullAugend]
 * lea     rax, [rdx+4]
 * add     rax, r9
 * cmp     rax, rcx
 * jbe     short loc_1802FFE7D
 * mov     r14d, 0C0000023h
 * jmp     short loc_1802FFEB3
 * mov     [r9], edx
 * lea     rdx, aCortanaAllowco; "Cortana-AllowCortana-Enabled"
 * mov     rcx, [rbp+12C0h+var_E70]; void *
 * call    memcpy_0
 * mov     edi, [rbp+12C0h+var_EC8]
 * inc     edi
 * mov     [rbp+12C0h+var_EC8], edi
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * jmp     short loc_1802FFEB7
 * mov     r14d, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * xor     r9d, r9d
 * test    r14d, r14d
 * js      loc_1802FFD1E
 * cmp     [rbp+12C0h+ullAugend], 0
 * jnz     short loc_1802FFF2A
 * lea     r8, [rbp+12C0h+var_1150]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FFD1E
 * lea     r8, [rbp+12C0h+var_EC4]; puResult
 * mov     edx, [rbp+12C0h+var_1150]; uAddend
 * mov     ecx, [rbp+12C0h+var_EC4]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * mov     r9, [rbp+12C0h+var_1310]
 * test    eax, eax
 * js      loc_180300029
 * mov     eax, [rbp+12C0h+var_EC8]
 * inc     eax
 * mov     [rbp+12C0h+var_EC8], eax
 * jmp     loc_180300038
 * mov     rax, [rbp+12C0h+ullAugend]
 * mov     [rbp+12C0h+var_1340], rax
 * mov     [rbp+12C0h+var_10F0], rax
 * mov     dword ptr [rbp+12C0h+Size], r9d
 * mov     r9, [rbp+12C0h+var_1310]
 * test    edi, edi
 * jz      short loc_1802FFFC5
 * lea     r8, [rbp+12C0h+var_1158]; puResult
 * mov     edx, [rax]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FFCCB
 * mov     edx, [rbp+12C0h+var_1158]; ullAddend
 * lea     r8, [rbp+12C0h+var_10F0]; pullResult
 * mov     rcx, [rbp+12C0h+var_1340]; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF704
 * mov     edx, dword ptr [rbp+12C0h+Size]
 * inc     edx
 * mov     dword ptr [rbp+12C0h+Size], edx
 * mov     rcx, r9
 * mov     [rbp+12C0h+var_1310], rcx
 * mov     rax, r11
 * mov     [rbp+12C0h+lpMem], rax
 * cmp     edx, edi
 * jnb     short loc_1802FFFB2
 * mov     rax, [rbp+12C0h+var_10F0]
 * mov     [rbp+12C0h+var_1340], rax
 * jmp     short loc_1802FFF48
 * mov     [rbp+12C0h+var_1310], rcx
 * mov     [rbp+12C0h+lpMem], rax
 * mov     rax, [rbp+12C0h+var_10F0]
 * mov     [rbp+12C0h+var_1340], rax
 * lea     r8, [rbp+12C0h+var_E60]; pullResult
 * mov     rdx, r10; ullAddend
 * mov     rcx, rax; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      short loc_180300029
 * mov     ecx, [rbp+12C0h+var_EC4]
 * add     rcx, [rbp+12C0h+ullAugend]
 * mov     r14, [rbp+12C0h+var_1340]
 * lea     rax, [r14+8]
 * mov     edi, [rbp+12C0h+var_1280]
 * cmp     rax, rcx
 * jbe     short loc_18030000D
 * mov     r14d, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jmp     loc_1802FF70F
 * mov     [r14], r10d
 * mov     rax, [rbp+12C0h+var_E60]
 * mov     [rax], edi
 * mov     eax, [rbp+12C0h+var_EC8]
 * inc     eax
 * mov     [rbp+12C0h+var_EC8], eax
 * jmp     short loc_18030003B
 * test    r14d, r14d
 * js      loc_1802FFCCB
 * mov     eax, [rbp+12C0h+var_EC8]
 * mov     edi, [rbp+12C0h+var_1280]
 * cmp     [rbp+12C0h+ullAugend], 0
 * jnz     short loc_180300096
 * lea     r8, [rbp+12C0h+var_115C]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF70F
 * lea     r8, [rbp+12C0h+var_EC4]; puResult
 * mov     edx, [rbp+12C0h+var_115C]; uAddend
 * mov     ecx, [rbp+12C0h+var_EC4]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_18030018D
 * inc     [rbp+12C0h+var_EC8]
 * jmp     loc_180300196
 * mov     rcx, [rbp+12C0h+ullAugend]
 * mov     [rbp+12C0h+var_1340], rcx
 * mov     [rbp+12C0h+var_10E8], rcx
 * xor     edx, edx
 * mov     dword ptr [rbp+12C0h+Size], edx
 * test    eax, eax
 * jz      loc_180300136
 * lea     r8, [rbp+12C0h+var_1160]; puResult
 * mov     edx, [rcx]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF70F
 * mov     edx, [rbp+12C0h+var_1160]; ullAddend
 * lea     r8, [rbp+12C0h+var_10E8]; pullResult
 * mov     rcx, [rbp+12C0h+var_1340]; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * mov     rcx, r9
 * mov     [rbp+12C0h+var_1310], rcx
 * test    eax, eax
 * js      loc_1802FF70B
 * mov     edx, dword ptr [rbp+12C0h+Size]
 * inc     edx
 * mov     dword ptr [rbp+12C0h+Size], edx
 * mov     rax, r11
 * mov     [rbp+12C0h+lpMem], rax
 * cmp     edx, [rbp+12C0h+var_EC8]
 * jnb     short loc_180300123
 * mov     rcx, [rbp+12C0h+var_10E8]
 * mov     [rbp+12C0h+var_1340], rcx
 * jmp     short loc_1803000B5
 * mov     [rbp+12C0h+var_1310], rcx
 * mov     [rbp+12C0h+lpMem], rax
 * mov     rcx, [rbp+12C0h+var_10E8]; ullAugend
 * mov     [rbp+12C0h+var_1340], rcx
 * lea     r8, [rbp+12C0h+var_E50]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      short loc_18030018D
 * mov     ecx, [rbp+12C0h+var_EC4]
 * add     rcx, [rbp+12C0h+ullAugend]
 * mov     r14, [rbp+12C0h+var_1340]
 * lea     rax, [r14+8]
 * cmp     rax, rcx
 * jbe     short loc_180300178
 * mov     r14d, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jmp     loc_1802FF70F
 * mov     [r14], r10d
 * mov     rax, [rbp+12C0h+var_E50]
 * mov     [rax], r10d
 * inc     [rbp+12C0h+var_EC8]
 * jmp     short loc_180300196
 * test    r14d, r14d
 * js      loc_1802FF70F
 * mov     [rbp+12C0h+var_1340], r11
 * mov     qword ptr [rsp+13C0h+var_1350], r9
 * lea     r8, [rbp+12C0h+var_1164]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF70F
 * mov     eax, [rbp+12C0h+var_1164]
 * mov     [rbp+12C0h+var_1168], eax
 * lea     r8, [rbp+12C0h+var_116C]; puResult
 * mov     edx, 8; uAddend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF70F
 * lea     r8, [rbp+12C0h+var_1168]; puResult
 * mov     edx, [rbp+12C0h+var_116C]; uAddend
 * mov     ecx, [rbp+12C0h+var_1164]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_180300328
 * lea     r8, [rbp+12C0h+var_1170]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF70F
 * lea     r8, [rbp+12C0h+var_1168]; puResult
 * mov     edx, [rbp+12C0h+var_1170]; uAddend
 * mov     ecx, [rbp+12C0h+var_1168]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_180300328
 * lea     r8, [rbp+12C0h+var_11B0]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF70F
 * lea     r8, [rbp+12C0h+var_1168]; puResult
 * mov     edx, [rbp+12C0h+var_11B0]; uAddend
 * mov     ecx, [rbp+12C0h+var_1168]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_180300328
 * lea     r8, [rbp+12C0h+var_11E8]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF70F
 * lea     r8, [rbp+12C0h+var_1168]; puResult
 * mov     edx, [rbp+12C0h+var_11E8]; uAddend
 * mov     ecx, [rbp+12C0h+var_1168]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      short loc_180300328
 * lea     r8, [rbp+12C0h+var_11EC]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF70F
 * lea     r8, [rbp+12C0h+var_1168]; puResult
 * mov     edx, [rbp+12C0h+var_11EC]; uAddend
 * mov     ecx, [rbp+12C0h+var_1168]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      short loc_180300328
 * mov     eax, [rbp+12C0h+var_1168]
 * jmp     short loc_180300334
 * test    r14d, r14d
 * js      loc_1802FF70F
 * mov     eax, dword ptr [rbp+12C0h+var_12A0]
 * mov     dword ptr [rbp+12C0h+Size], eax
 * xor     ecx, ecx
 * mov     [rbp+12C0h+var_12B8], rcx
 * mov     [rbp+12C0h+var_1288], ecx
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_1298], rcx
 * mov     [rbp+12C0h+var_1278], ecx
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     dword ptr [rbp+12C0h+var_12C0], ecx
 * mov     [rbp+12C0h+lpModuleName], rcx
 * mov     [rbp+12C0h+var_12F8], rcx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     qword ptr [rsp+13C0h+var_1360], rax
 * mov     [rbp+12C0h+var_11F0], 8
 * lea     r8, [rbp+12C0h+var_11F0]; puResult
 * mov     edx, [rbp+12C0h+var_EC4]; uAddend
 * mov     ecx, 8; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * test    eax, eax
 * js      loc_180300517
 * mov     ecx, [rbp+12C0h+var_11F0]
 * lea     rdx, [rcx+7]
 * and     edx, 0FFFFFFF8h
 * cmp     edx, ecx
 * jnb     short loc_1803003B4
 * mov     r14d, 0D0000095h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jmp     loc_1802FF70F
 * mov     [rbp+12C0h+var_11F0], edx
 * mov     r8, r11
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, r9
 * mov     [rbp+12C0h+var_1310], rax
 * mov     eax, dword ptr [rbp+12C0h+Size]
 * mov     dword ptr [rbp+12C0h+Size], eax
 * mov     edi, edx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, rax
 * mov     qword ptr [rbp+12C0h+var_1330], rax
 * test    rax, rax
 * jnz     short loc_18030041A
 * mov     r14d, 0D0000017h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     r9, qword ptr [rsp+13C0h+var_1350]
 * mov     r11, [rbp+12C0h+var_1340]
 * mov     edi, [rbp+12C0h+var_1280]
 * jmp     loc_1802FF707
 * mov     [rbp+12C0h+var_10E0], r9
 * mov     eax, [rbp+12C0h+var_EC8]
 * mov     [r9], eax
 * lea     r8, [rbp+12C0h+var_10E0]; pullResult
 * mov     edi, 4
 * mov     edx, edi; ullAddend
 * mov     rcx, r9; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * test    eax, eax
 * js      loc_1803004CB
 * mov     rcx, [rbp+12C0h+var_10E0]; ullAugend
 * mov     eax, [rbp+12C0h+var_EC4]
 * mov     [rcx], eax
 * lea     r8, [rbp+12C0h+var_10E0]; pullResult
 * mov     edx, edi; ullAddend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * test    eax, eax
 * js      short loc_1803004E5
 * mov     eax, [rbp+12C0h+var_11F0]
 * mov     rcx, qword ptr [rsp+13C0h+var_1360]
 * mov     [rax+r9-8], rcx
 * mov     r8d, [rbp+12C0h+var_EC4]; Size
 * mov     rdx, [rbp+12C0h+ullAugend]; Src
 * mov     rcx, [rbp+12C0h+var_10E0]; void *
 * call    memcpy_0
 * mov     r8, qword ptr [rbp+12C0h+var_1330]
 * mov     [rbp+12C0h+var_12B8], r8
 * mov     ecx, [rbp+12C0h+var_11F0]
 * mov     [rbp+12C0h+var_1288], ecx
 * mov     eax, dword ptr [rbp+12C0h+Size]
 * mov     dword ptr [rbp+12C0h+Size], eax
 * mov     r9, [rbp+12C0h+var_1310]
 * mov     [rbp+12C0h+var_1310], r9
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     [rbp+12C0h+lpMem], r11
 * mov     edi, [rbp+12C0h+var_1280]
 * mov     r10d, 4
 * jmp     short loc_18030051A
 * mov     qword ptr [rbp+12C0h+var_1330], r9
 * mov     eax, dword ptr [rbp+12C0h+Size]
 * mov     dword ptr [rbp+12C0h+Size], eax
 * mov     rax, [rbp+12C0h+var_1310]
 * mov     [rbp+12C0h+var_1310], rax
 * mov     rax, [rbp+12C0h+lpMem]
 * mov     [rbp+12C0h+lpMem], rax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, qword ptr [rbp+12C0h+var_1330]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, [rbp+12C0h+var_1280]
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, [rbp+12C0h+var_1310]
 * mov     ecx, [rbp+12C0h+var_1288]
 * or      r14d, 10000000h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jl      loc_180302E57
 * xor     eax, eax
 * mov     [rbp+12C0h+var_1340], rax
 * mov     r14, [rbp+12C0h+var_12B8]
 * test    r14, r14
 * jnz     short loc_180300549
 * mov     r14d, 0D000000Dh
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jmp     loc_1802FF70F
 * mov     eax, ecx
 * test    ecx, ecx
 * jz      loc_180302E4B
 * add     rax, 8
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     rcx, rax; unsigned __int64
 * call    ?MemoryAlloc@@YAPEAX_K@Z; MemoryAlloc(unsigned __int64)
 * mov     r9, rax
 * mov     [rbp+12C0h+Src], rax
 * test    rax, rax
 * jz      loc_180302E4B
 * xor     cl, cl
 * mov     dword ptr [rbp+12C0h+var_12A0], ecx
 * xor     r10d, r10d
 * mov     eax, r10d
 * mov     edx, [rbp+12C0h+var_1288]
 * mov     r8d, edx
 * test    edx, edx
 * jz      loc_180300614
 * cmp     rdx, 20h ; ' '
 * jb      short loc_180300605
 * mov     ecx, edx
 * and     rcx, 0FFFFFFFFFFFFFFE0h
 * xorps   xmm1, xmm1
 * xorps   xmm2, xmm2
 * movdqu  xmm0, xmmword ptr [rax+r14]
 * pxor    xmm1, xmm0
 * movdqu  xmm0, xmmword ptr [rax+r14+10h]
 * pxor    xmm0, xmm2
 * movdqa  xmm2, xmm0
 * add     rax, 20h ; ' '
 * cmp     rax, rcx
 * jb      short loc_18030059F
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
 * mov     dword ptr [rbp+12C0h+var_12A0], ecx
 * cmp     rax, r8
 * jnb     short loc_180300614
 * xor     cl, [rax+r14]
 * inc     rax
 * cmp     rax, r8
 * jb      short loc_180300605
 * mov     dword ptr [rbp+12C0h+var_12A0], ecx
 * mov     [rbp+12C0h+var_918], rbx
 * mov     rcx, r14
 * mov     [rbp+12C0h+var_12D8], r9
 * mov     edx, r10d
 * mov     eax, 0FFFFFFFFh
 * mov     dword ptr [rbp+12C0h+var_12E8], eax
 * mov     dword ptr [rbp+12C0h+var_1318], r10d
 * mov     dword ptr [rbp+12C0h+var_1338], r10d
 * and     r8d, 7
 * mov     r9, [rbp+12C0h+lpMem]
 * mov     r11d, dword ptr [rbp+12C0h+Size]
 * jz      loc_180300B22
 * mov     eax, r10d
 * test    r8d, r8d
 * jz      loc_180300AF4
 * mov     r12d, 38h ; '8'
 * mov     r10, [rbp+12C0h+var_1310]
 * mov     rsi, rcx
 * mov     r13d, eax
 * movzx   ecx, byte ptr [rsi]
 * mov     dword ptr [rbp+12C0h+var_1338], ecx
 * inc     rsi
 * cmp     r13d, 4
 * jnb     short loc_18030067F
 * lea     ecx, [r12-20h]
 * shl     dword ptr [rbp+12C0h+var_1338], cl
 * or      edx, dword ptr [rbp+12C0h+var_1338]
 * jmp     short loc_180300688
 * mov     ecx, r12d
 * shl     dword ptr [rbp+12C0h+var_1338], cl
 * or      eax, dword ptr [rbp+12C0h+var_1338]
 * mov     dword ptr [rbp+12C0h+var_1318], eax
 * mov     dword ptr [rbp+12C0h+var_1338], edx
 * inc     r13d
 * sub     r12d, 8
 * cmp     r13d, r8d
 * jl      short loc_180300663
 * mov     qword ptr [rsp+13C0h+var_1350], rsi
 * xor     edx, 0B17A307Ah
 * xor     eax, 42F6B18Dh
 * mov     ecx, edx
 * xor     edi, edi
 * mov     dword ptr [rbp+12C0h+var_12E8], edi
 * mov     dword ptr [rbp+12C0h+Size], r11d
 * mov     [rbp+12C0h+var_1310], r10
 * mov     [rbp+12C0h+lpMem], r9
 * mov     [rbp+12C0h+var_12B8], r14
 * mov     r12, [rbp+12C0h+var_1178]
 * mov     r13d, edi
 * mov     ebx, eax
 * mov     r14, [rbp+12C0h+var_12D8]
 * lea     rdi, [r14+1]
 * mov     [rbp+12C0h+var_12D8], rdi
 * cmp     dword ptr [rbp+12C0h+var_12E8], 4
 * jge     short loc_1803006E6
 * rol     ecx, 8
 * mov     edi, ecx
 * jmp     short loc_1803006EB
 * rol     ebx, 8
 * mov     edi, ebx
 * mov     [r14], dil
 * inc     dword ptr [rbp+12C0h+var_12E8]
 * mov     rdi, [rbp+12C0h+var_12D8]
 * mov     r14, rdi
 * cmp     dword ptr [rbp+12C0h+var_12E8], r8d
 * jl      short loc_1803006D1
 * mov     [rbp+12C0h+var_12D8], rdi
 * cmp     r8d, 4
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     edi, [rbp+12C0h+var_1280]
 * mov     r14, [rbp+12C0h+var_12B8]
 * jbe     loc_180300AE4
 * mov     ecx, 8
 * sub     ecx, r8d
 * shl     ecx, 3
 * shr     eax, cl
 * shl     eax, cl
 * mov     dword ptr [rbp+12C0h+var_12E8], eax
 * mov     rcx, qword ptr [rsp+13C0h+var_1350]
 * mov     eax, [rbp+12C0h+var_1288]
 * shr     rax, 3
 * mov     [rsp+13C0h+ullAddend], rax
 * test    rax, rax
 * jz      loc_180300A61
 * mov     edi, dword ptr [rbp+12C0h+var_918+4]
 * mov     eax, edi
 * shr     eax, 10h
 * mov     dword ptr [rbp+12C0h+var_1308], eax
 * movzx   eax, bx
 * mov     [rbp+12C0h+var_1330], eax
 * movzx   eax, word ptr [rbp+12C0h+var_918+2]
 * mov     [rsp+13C0h+var_1360], eax
 * movzx   eax, di
 * mov     r15, [rbp+12C0h+var_12D8]
 * add     r15, 7
 * lea     rdi, [rcx+2]
 * mov     [rbp+12C0h+var_12D8], rdi
 * mov     esi, dword ptr [rbp+12C0h+var_12E8]
 * mov     r12, [rsp+13C0h+ullAddend]
 * mov     r13d, dword ptr [rbp+12C0h+var_1308]
 * mov     ecx, dword ptr [rbp+12C0h+var_918+4]
 * mov     r14d, dword ptr [rbp+12C0h+var_1318]
 * mov     r11d, dword ptr [rbp+12C0h+var_1338]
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
 * mov     rax, [rbp+12C0h+var_12D8]
 * movzx   eax, byte ptr [rax+3]
 * or      edi, eax
 * shl     edi, 8
 * mov     rax, [rbp+12C0h+var_12D8]
 * movzx   eax, byte ptr [rax+4]
 * or      edi, eax
 * shl     edi, 8
 * mov     rax, [rbp+12C0h+var_12D8]
 * movzx   eax, byte ptr [rax+5]
 * or      edi, eax
 * xor     esi, edi
 * add     [rbp+12C0h+var_12D8], 8
 * mov     eax, esi
 * sub     eax, r10d
 * xor     eax, ecx
 * xor     eax, r8d
 * xor     edx, eax
 * mov     [rsp+13C0h+var_1350], edx
 * mov     edx, ecx
 * mov     ecx, [rsp+13C0h+var_1350]
 * xor     edx, ecx
 * ror     edx, 0Fh
 * ror     ecx, 7
 * movzx   eax, word ptr [rbp+12C0h+var_918+2]
 * imul    eax, edx
 * add     ecx, eax
 * xor     esi, ecx
 * lea     edx, [rbx+rsi]
 * ror     edx, 9
 * mov     eax, esi
 * ror     eax, 0Ah
 * mov     ecx, r9d
 * imul    ecx, edx
 * sub     ecx, eax
 * mov     eax, [rsp+13C0h+var_1350]
 * xor     eax, ecx
 * mov     [rsp+13C0h+var_1350], eax
 * mov     edx, r9d
 * xor     edx, eax
 * rol     edx, 4
 * mov     ecx, eax
 * rol     ecx, 5
 * mov     eax, r13d
 * imul    eax, edx
 * add     ecx, eax
 * xor     esi, ecx
 * mov     eax, ebx
 * xor     eax, esi
 * mov     ecx, dword ptr [rbp+12C0h+var_918+4]
 * sub     ecx, eax
 * mov     edx, [rsp+13C0h+var_1350]
 * xor     edx, ecx
 * mov     ecx, edx
 * sub     ecx, r10d
 * movzx   eax, word ptr [rbp+12C0h+var_918+2]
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
 * add     eax, r13d
 * imul    eax, r9d
 * xor     esi, eax
 * mov     eax, esi
 * sub     eax, dword ptr [rbp+12C0h+var_918+4]
 * sub     eax, r10d
 * xor     edx, eax
 * mov     ecx, edx
 * ror     ecx, 0Ah
 * mov     eax, r13d
 * xor     eax, edx
 * imul    eax, [rsp+13C0h+var_1360]
 * xor     ecx, eax
 * xor     esi, ecx
 * mov     ecx, esi
 * xor     ecx, r10d
 * rol     ecx, 6
 * mov     eax, esi
 * ror     eax, 3
 * imul    ecx, r9d
 * xor     eax, ecx
 * xor     edx, eax
 * mov     eax, edx
 * ror     eax, 0Fh
 * sub     eax, r13d
 * imul    eax, r10d
 * xor     esi, eax
 * mov     ecx, r13d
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
 * mov     ecx, edx
 * sub     ecx, r9d
 * movzx   eax, word ptr [rbp+12C0h+var_918+2]
 * imul    ecx, eax
 * mov     eax, edx
 * shr     eax, 0Dh
 * sub     ecx, eax
 * xor     esi, ecx
 * mov     ecx, ebx
 * sub     ecx, esi
 * ror     ecx, 9
 * mov     eax, esi
 * ror     eax, 0Bh
 * imul    ecx, r9d
 * xor     eax, ecx
 * xor     edx, eax
 * mov     eax, edx
 * sub     eax, ebx
 * sub     eax, r13d
 * xor     esi, eax
 * mov     eax, esi
 * ror     eax, 7
 * movzx   ecx, word ptr [rbp+12C0h+var_918+2]
 * xor     ecx, esi
 * imul    ecx, r10d
 * sub     ecx, eax
 * xor     edx, ecx
 * mov     ecx, r13d
 * xor     ecx, edx
 * rol     ecx, 4
 * mov     eax, edx
 * ror     eax, 10h
 * imul    ecx, [rsp+13C0h+var_1360]
 * sub     ecx, eax
 * xor     esi, ecx
 * mov     ecx, ebx
 * sub     ecx, esi
 * ror     ecx, 0Ah
 * mov     eax, esi
 * ror     eax, 4
 * imul    ecx, r9d
 * add     eax, ecx
 * xor     edx, eax
 * mov     ecx, edx
 * sub     ecx, ebx
 * ror     ecx, 4
 * mov     eax, edx
 * ror     eax, 9
 * imul    ecx, r13d
 * xor     eax, ecx
 * xor     esi, eax
 * mov     ecx, dword ptr [rbp+12C0h+var_918+4]
 * xor     ecx, esi
 * rol     ecx, 8
 * mov     eax, esi
 * rol     eax, 2
 * imul    ecx, r10d
 * sub     ecx, eax
 * xor     edx, ecx
 * mov     ecx, dword ptr [rbp+12C0h+var_918+4]
 * sub     ecx, edx
 * ror     ecx, 0Bh
 * mov     eax, edx
 * ror     eax, 0Ch
 * imul    ecx, [rsp+13C0h+var_1360]
 * sub     ecx, eax
 * xor     esi, ecx
 * mov     ecx, esi
 * movzx   eax, word ptr [rbp+12C0h+var_918+2]
 * xor     ecx, eax
 * imul    ecx, r9d
 * mov     eax, esi
 * shr     eax, 8
 * xor     ecx, eax
 * xor     edx, ecx
 * mov     eax, edx
 * mov     ecx, dword ptr [rbp+12C0h+var_918+4]
 * xor     eax, ecx
 * xor     eax, ebx
 * xor     esi, eax
 * xor     edx, r11d
 * xor     esi, r14d
 * mov     [r15-4], dl
 * ror     edx, 8
 * mov     [r15], sil
 * ror     esi, 8
 * mov     [r15-5], dl
 * ror     edx, 8
 * mov     [r15-1], sil
 * ror     esi, 8
 * mov     [r15-6], dl
 * ror     edx, 8
 * mov     [r15-2], sil
 * ror     esi, 8
 * mov     [r15-7], dl
 * mov     [r15-3], sil
 * ror     edx, 8
 * ror     esi, 8
 * mov     r11d, r8d
 * mov     r14d, edi
 * lea     r15, [r15+8]
 * sub     r12, 1
 * mov     rdi, [rbp+12C0h+var_12D8]
 * jnz     loc_18030079C
 * mov     r12, [rbp+12C0h+var_1178]
 * mov     r13d, [rbp+12C0h+var_1154]
 * mov     r15, 0FFFFFFFFFFFFFFFFh
 * mov     edi, [rbp+12C0h+var_1280]
 * mov     r9, [rbp+12C0h+lpMem]
 * mov     r10, [rbp+12C0h+var_1310]
 * mov     r14, [rbp+12C0h+var_12B8]
 * mov     r11d, dword ptr [rbp+12C0h+Size]
 * mov     [rsp+13C0h+ullAddend], r14
 * mov     [rbp+12C0h+var_12D8], r9
 * mov     qword ptr [rsp+13C0h+var_1360], r10
 * mov     [rsp+13C0h+var_1350], r11d
 * movzx   eax, byte ptr [rbp+12C0h+var_12A0]
 * mov     edx, [rbp+12C0h+var_1288]
 * mov     r8, [rbp+12C0h+Src]
 * mov     [r8+rdx], rax
 * lea     rax, [rdx+8]
 * mov     [rbp+12C0h+var_10B8], rax
 * mov     [rbp+12C0h+var_10B0], 8
 * mov     [rbp+12C0h+var_10A8], 0A0h
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * lea     r8d, [rdx+28h]; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     qword ptr [rbp+12C0h+var_1330], rax
 * test    rax, rax
 * jnz     short loc_180300B2B
 * mov     r14d, 0C0000017h
 * mov     rax, [rbp+12C0h+lpMem]
 * mov     rcx, [rbp+12C0h+var_12B8]
 * jmp     loc_180300E38
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_12E8], eax
 * cmp     r8d, 4
 * jb      short loc_180300B0E
 * jmp     loc_18030072F
 * mov     edx, 0B17A307Ah
 * mov     qword ptr [rsp+13C0h+var_1350], rcx
 * mov     dword ptr [rbp+12C0h+var_1338], r10d
 * mov     dword ptr [rbp+12C0h+var_1318], r10d
 * mov     dword ptr [rbp+12C0h+var_12E8], r10d
 * mov     r10, [rbp+12C0h+var_1310]
 * mov     ecx, 4
 * sub     ecx, r8d
 * shl     ecx, 3
 * shr     edx, cl
 * shl     edx, cl
 * jmp     loc_18030072F
 * mov     r10, [rbp+12C0h+var_1310]
 * jmp     loc_180300734
 * lea     rcx, [rax+8]
 * mov     [rbp+12C0h+var_1308], rcx
 * mov     [rbp+12C0h+var_12B8], r14
 * mov     r14, [rbp+12C0h+var_12D8]
 * mov     [rbp+12C0h+lpMem], r14
 * mov     rcx, qword ptr [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+var_1310], rcx
 * mov     ecx, [rsp+13C0h+var_1350]
 * mov     dword ptr [rbp+12C0h+Size], ecx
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
 * jnz     short loc_180300BAE
 * mov     eax, [rsp+13C0h+var_1350]
 * mov     dword ptr [rbp+12C0h+Size], eax
 * mov     rax, qword ptr [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+var_1310], rax
 * mov     rax, r14
 * mov     [rbp+12C0h+lpMem], rax
 * mov     rax, [rsp+13C0h+ullAddend]
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * jmp     loc_180300D1B
 * mov     rcx, [rbp+12C0h+var_1308]
 * mov     [rcx], rax
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * mov     qword ptr [rbp+12C0h+var_1330], rax
 * mov     r8, [rsp+13C0h+dwBytes]
 * mov     r8d, r8d; Size
 * mov     rdx, [rbp+12C0h+Src]; Src
 * mov     rcx, [rcx]; void *
 * call    memcpy_0
 * mov     rax, [rbp+12C0h+var_12B8]
 * mov     [rsp+13C0h+ullAddend], rax
 * mov     [rbp+12C0h+var_12D8], r14
 * mov     rax, [rbp+12C0h+var_1310]
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     eax, dword ptr [rbp+12C0h+Size]
 * mov     [rsp+13C0h+var_1350], eax
 * mov     r14, qword ptr [rbp+12C0h+var_1330]
 * mov     dword ptr [r14+10h], 0A0h
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * mov     r8d, 0A0h; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     short loc_180300C2D
 * mov     rax, r14
 * jmp     loc_180300D1B
 * mov     [r14+18h], rax
 * mov     rax, [rsp+13C0h+ullAddend]
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     rax, [rbp+12C0h+var_12D8]
 * mov     [rbp+12C0h+lpMem], rax
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_1310], rax
 * mov     eax, [rsp+13C0h+var_1350]
 * mov     dword ptr [rbp+12C0h+Size], eax
 * mov     rcx, [r14+18h]
 * lea     rax, __ImageBase
 * lea     rax, rva ?EncryptionCipher@?1??WarbirdUmGetEncryptionCipher@@9@4PAEA[rax]; uchar near * `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher ...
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
 * mov     dword ptr [r14+20h], 8
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * mov     r8d, edx; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     loc_180300E0B
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * mov     qword ptr [rbp+12C0h+var_1330], rax
 * mov     ecx, [rsp+13C0h+var_1350]
 * mov     dword ptr [rbp+12C0h+Size], ecx
 * mov     rcx, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_1310], rcx
 * mov     rcx, [rbp+12C0h+var_12D8]
 * mov     [rbp+12C0h+lpMem], rcx
 * mov     rcx, [rsp+13C0h+ullAddend]
 * mov     [rbp+12C0h+var_12B8], rcx
 * mov     r14d, 0C0000017h
 * mov     rcx, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_1340], rcx
 * mov     rcx, [rax+8]
 * mov     [rsp+13C0h+ullAddend], rcx
 * test    rcx, rcx
 * jz      short loc_180300D63
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * xor     ecx, ecx
 * mov     [rax+8], rcx
 * mov     rcx, [rax+18h]
 * mov     [rsp+13C0h+ullAddend], rcx
 * test    rcx, rcx
 * jz      short loc_180300D9D
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * xor     ecx, ecx
 * mov     [rax+18h], rcx
 * mov     rax, [rax+28h]
 * mov     [rsp+13C0h+ullAddend], rax
 * test    rax, rax
 * jz      short loc_180300DD7
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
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
 * mov     rdx, [rbp+12C0h+var_1340]
 * mov     rax, [rbp+12C0h+lpMem]
 * mov     rcx, [rbp+12C0h+var_12B8]
 * test    r14d, r14d
 * jns     short loc_180300E2E
 * jmp     short loc_180300E38
 * mov     [r14+28h], rax
 * xor     eax, eax
 * mov     r14d, eax
 * mov     rdx, qword ptr [rbp+12C0h+var_1330]
 * mov     rcx, [rdx+28h]
 * mov     rax, cs:?nEncryptionKey@?1??WarbirdUmGetEncryptionKey@@9@4_KA; unsigned __int64 `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey
 * mov     [rcx], rax
 * mov     rax, [rbp+12C0h+lpMem]
 * mov     rcx, [rbp+12C0h+var_12B8]
 * mov     [rbp+12C0h+var_12B0], rdx
 * xor     edx, edx
 * mov     [rbp+12C0h+var_1340], rdx
 * mov     [rbp+12C0h+var_12B8], rcx
 * mov     [rbp+12C0h+lpMem], rax
 * mov     rax, [rbp+12C0h+var_1310]
 * mov     [rbp+12C0h+var_1310], rax
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_12B0], rax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+Src]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_1340]
 * test    rax, rax
 * jz      loc_180300F75
 * mov     rcx, [rax+8]
 * mov     [rsp+13C0h+ullAddend], rcx
 * test    rcx, rcx
 * jz      short loc_180300EB8
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_1340]
 * xor     ecx, ecx
 * mov     [rax+8], rcx
 * mov     rcx, [rax+18h]
 * mov     [rsp+13C0h+ullAddend], rcx
 * test    rcx, rcx
 * jz      short loc_180300EF2
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_1340]
 * xor     ecx, ecx
 * mov     [rax+18h], rcx
 * mov     rax, [rax+28h]
 * mov     [rsp+13C0h+ullAddend], rax
 * test    rax, rax
 * jz      short loc_180300F2C
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rdx, [rbp+12C0h+var_1340]
 * xor     eax, eax
 * mov     [rdx+28h], rax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1340]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     eax, dword ptr [rbp+12C0h+Size]
 * mov     dword ptr [rbp+12C0h+Size], eax
 * mov     r9, [rbp+12C0h+var_1310]
 * mov     [rbp+12C0h+var_1310], r9
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     [rbp+12C0h+lpMem], r11
 * mov     r10, [rbp+12C0h+var_12B8]
 * mov     [rbp+12C0h+var_12B8], r10
 * jmp     short loc_180300F88
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, [rbp+12C0h+var_1310]
 * mov     r10, [rbp+12C0h+var_12B8]
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     eax, dword ptr [rbp+12C0h+Size]
 * mov     [rsp+13C0h+ullAddend], r10
 * mov     [rbp+12C0h+var_12D8], r11
 * mov     [rbp+12C0h+Src], r9
 * mov     [rsp+13C0h+var_1350], eax
 * mov     [rsp+13C0h+dwBytes], rcx
 * or      r14d, 10000000h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     r10d, 4
 * jl      loc_180302E3D
 * mov     [rbp+12C0h+var_1340], rcx
 * lea     rax, [rcx+20h]
 * mov     [rbp+12C0h+var_1308], rax
 * mov     eax, [rax]
 * mov     [rsp+13C0h+var_1360], eax
 * lea     rax, [rcx+10h]
 * mov     [rbp+12C0h+var_1338], rax
 * mov     eax, [rax]
 * mov     [rbp+12C0h+var_1330], eax
 * mov     [rbp+12C0h+var_117C], r10d
 * lea     r8, [rbp+12C0h+var_117C]; puResult
 * mov     edx, [rcx]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * test    eax, eax
 * js      short loc_18030106C
 * lea     r8, [rbp+12C0h+var_117C]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, [rbp+12C0h+var_117C]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * test    eax, eax
 * js      short loc_18030106C
 * lea     r8, [rbp+12C0h+var_117C]; puResult
 * mov     edx, [rbp+12C0h+var_1330]; uAddend
 * mov     ecx, [rbp+12C0h+var_117C]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * test    eax, eax
 * js      short loc_18030106C
 * lea     r8, [rbp+12C0h+var_117C]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, [rbp+12C0h+var_117C]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * test    eax, eax
 * js      short loc_18030106C
 * lea     r8, [rbp+12C0h+var_117C]; puResult
 * mov     edx, [rsp+13C0h+var_1360]; uAddend
 * mov     ecx, [rbp+12C0h+var_117C]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * test    eax, eax
 * js      short loc_18030106C
 * mov     eax, [rbp+12C0h+var_117C]
 * jmp     short loc_18030107B
 * test    r14d, r14d
 * js      loc_180301367
 * mov     eax, [rbp+12C0h+var_11F4]
 * mov     [rsp+13C0h+var_1360], eax
 * mov     edi, eax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; ullAugend
 * mov     qword ptr [rbp+12C0h+var_1330], rax
 * test    rax, rax
 * jnz     short loc_1803010D9
 * mov     r14d, 0D0000017h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     edi, [rbp+12C0h+var_1280]
 * lea     r10d, [rax+4]
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, [rbp+12C0h+var_1310]
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     r8, rdx
 * jmp     loc_180302E61
 * mov     rax, [rsp+13C0h+ullAddend]
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     rax, [rbp+12C0h+var_12D8]
 * mov     [rbp+12C0h+lpMem], rax
 * mov     rax, [rbp+12C0h+Src]
 * mov     [rbp+12C0h+var_1310], rax
 * mov     eax, [rsp+13C0h+var_1350]
 * mov     dword ptr [rbp+12C0h+Size], eax
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     [rbp+12C0h+var_10A0], rcx
 * mov     rdi, rax
 * mov     eax, [rax]
 * mov     [rcx], eax
 * lea     r8, [rbp+12C0h+var_10A0]; pullResult
 * mov     edx, 4; ullAddend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * test    eax, eax
 * js      loc_180301331
 * mov     r8d, [rdi]; Size
 * mov     rdx, [rdi+8]; Src
 * mov     rcx, [rbp+12C0h+var_10A0]; void *
 * call    memcpy_0
 * mov     rax, rdi
 * mov     edx, [rax]; ullAddend
 * lea     r8, [rbp+12C0h+var_10A0]; pullResult
 * mov     rcx, [rbp+12C0h+var_10A0]; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     rdi, qword ptr [rbp+12C0h+var_1330]
 * mov     [rbp+12C0h+var_1318], rdi
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     eax, [rsp+13C0h+var_1350]
 * mov     dword ptr [rbp+12C0h+Size], eax
 * mov     r11, [rbp+12C0h+Src]
 * mov     [rbp+12C0h+var_1310], r11
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     [rbp+12C0h+lpMem], r10
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     [rbp+12C0h+var_12B8], r9
 * test    r14d, r14d
 * js      loc_180301335
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     eax, [rax]
 * mov     rcx, [rbp+12C0h+var_10A0]; ullAugend
 * mov     [rcx], eax
 * lea     r8, [rbp+12C0h+var_10A0]; pullResult
 * mov     edx, 4; ullAddend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     [rbp+12C0h+var_1318], rdi
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     eax, [rsp+13C0h+var_1350]
 * mov     dword ptr [rbp+12C0h+Size], eax
 * mov     [rbp+12C0h+var_1310], r11
 * mov     [rbp+12C0h+lpMem], r10
 * mov     [rbp+12C0h+var_12B8], r9
 * test    r14d, r14d
 * js      loc_180301335
 * mov     r14, [rbp+12C0h+var_1338]
 * mov     r8d, [r14]; Size
 * mov     rax, [rbp+12C0h+var_1340]
 * mov     rdx, [rax+18h]; Src
 * mov     rcx, [rbp+12C0h+var_10A0]; void *
 * call    memcpy_0
 * mov     edx, [r14]; ullAddend
 * lea     r8, [rbp+12C0h+var_10A0]; pullResult
 * mov     rcx, [rbp+12C0h+var_10A0]; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     [rbp+12C0h+var_1318], rdi
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     eax, [rsp+13C0h+var_1350]
 * mov     dword ptr [rbp+12C0h+Size], eax
 * mov     r11, [rbp+12C0h+Src]
 * mov     [rbp+12C0h+var_1310], r11
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     [rbp+12C0h+lpMem], r10
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     [rbp+12C0h+var_12B8], r9
 * test    r14d, r14d
 * js      loc_180301335
 * mov     rax, [rbp+12C0h+var_1308]
 * mov     eax, [rax]
 * mov     rcx, [rbp+12C0h+var_10A0]; ullAugend
 * mov     [rcx], eax
 * lea     r8, [rbp+12C0h+var_10A0]; pullResult
 * mov     edx, 4; ullAddend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     [rbp+12C0h+var_1318], rdi
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     eax, [rsp+13C0h+var_1350]
 * mov     dword ptr [rbp+12C0h+Size], eax
 * mov     [rbp+12C0h+var_1310], r11
 * mov     [rbp+12C0h+lpMem], r10
 * mov     [rbp+12C0h+var_12B8], r9
 * test    r14d, r14d
 * js      loc_180301335
 * mov     r14, [rbp+12C0h+var_1308]
 * mov     r8d, [r14]; Size
 * mov     rax, [rbp+12C0h+var_1340]
 * mov     rdx, [rax+28h]; Src
 * mov     rcx, [rbp+12C0h+var_10A0]; void *
 * call    memcpy_0
 * mov     edx, [r14]; ullAddend
 * lea     r8, [rbp+12C0h+var_10A0]; pullResult
 * mov     rcx, [rbp+12C0h+var_10A0]; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     rax, rdi
 * mov     [rbp+12C0h+var_1318], rax
 * mov     rcx, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     r10d, [rsp+13C0h+var_1350]
 * mov     dword ptr [rbp+12C0h+Size], r10d
 * mov     r9, [rbp+12C0h+Src]
 * mov     [rbp+12C0h+var_1310], r9
 * mov     r8, [rbp+12C0h+var_12D8]
 * mov     [rbp+12C0h+lpMem], r8
 * mov     rdi, [rsp+13C0h+ullAddend]
 * mov     [rbp+12C0h+var_12B8], rdi
 * test    r14d, r14d
 * js      short loc_180301335
 * mov     rdx, rax
 * mov     [rbp+12C0h+var_1298], rax
 * mov     eax, [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+var_1278], eax
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     dword ptr [rbp+12C0h+Size], r10d
 * mov     [rbp+12C0h+var_1310], r9
 * mov     r11, r8
 * mov     [rbp+12C0h+lpMem], r8
 * mov     [rbp+12C0h+var_12B8], rdi
 * mov     edi, [rbp+12C0h+var_1280]
 * mov     r10d, 4
 * jmp     short loc_18030136F
 * mov     [rbp+12C0h+var_1318], rcx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1318]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, [rbp+12C0h+var_1280]
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, [rbp+12C0h+var_1310]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     [rsp+13C0h+ullAddend], rdx
 * mov     rax, [rbp+12C0h+var_12B8]
 * mov     [rbp+12C0h+var_12D8], rax
 * mov     [rbp+12C0h+var_1340], rcx
 * or      r14d, 10000000h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jl      loc_180302E45
 * mov     [rbp+12C0h+var_1210], 8
 * lea     r8, [rbp+12C0h+var_1210]; puResult
 * mov     edx, dword ptr [rbp+12C0h+Size]; uAddend
 * mov     ecx, 8; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * or      r14d, 10000000h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jl      loc_1803016FE
 * mov     eax, [rbp+12C0h+var_1210]
 * lea     rcx, [rax+7]
 * and     ecx, 0FFFFFFF8h; uAugend
 * cmp     ecx, eax
 * jnb     short loc_180301408
 * mov     r14d, 0C0000095h
 * jmp     short loc_1803013F3
 * mov     r14d, 0D0000017h
 * mov     edi, [rbp+12C0h+var_1280]
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, [rbp+12C0h+var_1310]
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     r8, [rbp+12C0h+var_12A8]
 * jmp     loc_180302E61
 * mov     [rbp+12C0h+var_120C], ecx
 * mov     r8, [rsp+13C0h+ullAddend]
 * mov     [rbp+12C0h+var_1298], r8
 * mov     rax, [rbp+12C0h+var_12D8]
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     [rbp+12C0h+lpMem], r11
 * mov     [rbp+12C0h+var_1310], r9
 * mov     rax, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_12B0], rax
 * lea     r8, [rbp+12C0h+var_120C]; puResult
 * mov     edx, 8; uAddend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      short loc_1803013F7
 * mov     rcx, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     r14, [rbp+12C0h+var_12D8]
 * mov     [rbp+12C0h+var_12B8], r14
 * mov     rdx, [rsp+13C0h+ullAddend]
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     eax, [rbp+12C0h+var_1278]
 * mov     [rbp+12C0h+var_1278], eax
 * cmp     [rbp+12C0h+ullAugend], 0
 * jnz     short loc_18030148E
 * mov     r14d, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     r8, [rbp+12C0h+var_12A8]
 * jmp     loc_180302E61
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     [rbp+12C0h+var_1298], rdx
 * cmp     [rbp+12C0h+var_EC8], 1
 * ja      short loc_1803014C2
 * mov     r14d, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     rax, [rbp+12C0h+var_12B8]
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     r8, [rbp+12C0h+var_12A8]
 * jmp     loc_180302E65
 * mov     rax, [rbp+12C0h+ullAugend]
 * mov     [rbp+12C0h+var_1098], rax
 * xor     r8d, r8d
 * mov     [rsp+13C0h+var_1350], r8d
 * mov     [rbp+12C0h+var_12B8], r14
 * mov     ecx, [rax]
 * mov     [rsp+13C0h+var_1360], ecx
 * lea     r8, [rbp+12C0h+var_1098]; pullResult
 * mov     rdx, r10; ullAddend
 * mov     rcx, rax; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1803013F7
 * mov     edx, [rsp+13C0h+var_1360]; ullAddend
 * lea     r8, [rbp+12C0h+var_1098]; pullResult
 * mov     rcx, [rbp+12C0h+var_1098]; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1803013F7
 * mov     eax, [rsp+13C0h+var_1350]
 * inc     eax
 * mov     [rsp+13C0h+var_1350], eax
 * cmp     eax, 1
 * jnb     short loc_18030153F
 * mov     rax, [rbp+12C0h+var_1098]
 * jmp     short loc_1803014DC
 * mov     rcx, [rbp+12C0h+var_1098]; ullAugend
 * mov     eax, [rcx]
 * mov     [rsp+13C0h+var_1350], eax
 * lea     r8, [rbp+12C0h+var_1098]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1803013F7
 * cmp     [rbp+12C0h+ullAugend], 0
 * jnz     short loc_18030157E
 * mov     r14d, 0C000000Dh
 * jmp     loc_1803013F3
 * cmp     [rbp+12C0h+var_EC8], 2
 * ja      short loc_180301592
 * mov     r14d, 0C000000Dh
 * jmp     loc_1803013F3
 * mov     rcx, [rbp+12C0h+ullAugend]; ullAugend
 * mov     [rbp+12C0h+var_1090], rcx
 * xor     eax, eax
 * mov     [rsp+13C0h+var_1360], eax
 * mov     eax, [rcx]
 * mov     [rbp+12C0h+var_1330], eax
 * lea     r8, [rbp+12C0h+var_1090]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1803013F7
 * mov     edx, [rbp+12C0h+var_1330]; ullAddend
 * lea     r8, [rbp+12C0h+var_1090]; pullResult
 * mov     rcx, [rbp+12C0h+var_1090]; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1803013F7
 * mov     eax, [rsp+13C0h+var_1360]
 * inc     eax
 * mov     [rsp+13C0h+var_1360], eax
 * mov     rcx, [rbp+12C0h+var_1090]; ullAugend
 * cmp     eax, 2
 * jb      short loc_1803015A6
 * mov     eax, [rcx]
 * mov     [rsp+13C0h+var_1360], eax
 * lea     r8, [rbp+12C0h+var_1090]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1803013F7
 * mov     [rbp+12C0h+var_1208], r10d
 * lea     r8, [rbp+12C0h+var_1208]; puResult
 * mov     edx, [rbp+12C0h+var_120C]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1803016D6
 * lea     r8, [rbp+12C0h+var_1208]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, [rbp+12C0h+var_1208]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      short loc_1803016D6
 * lea     r8, [rbp+12C0h+var_1208]; puResult
 * mov     edx, [rsp+13C0h+var_1350]; uAddend
 * mov     ecx, [rbp+12C0h+var_1208]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      short loc_1803016D6
 * lea     r8, [rbp+12C0h+var_1208]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, [rbp+12C0h+var_1208]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      short loc_1803016D6
 * lea     r8, [rbp+12C0h+var_1208]; puResult
 * mov     edx, [rsp+13C0h+var_1360]; uAddend
 * mov     ecx, [rbp+12C0h+var_1208]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      short loc_1803016D6
 * mov     r14d, [rbp+12C0h+var_1208]
 * jmp     short loc_1803016E6
 * test    r14d, r14d
 * js      loc_1803013F7
 * mov     r14d, [rbp+12C0h+var_1204]
 * mov     dword ptr [rbp+12C0h+var_12C0], r14d
 * cmp     r14d, 400000h
 * jbe     short loc_18030170B
 * mov     r14d, 8000FFFFh
 * jmp     loc_1803013F3
 * test    r14d, r14d
 * js      loc_1803013F7
 * mov     r14d, dword ptr [rbp+12C0h+var_12C0]
 * mov     r8, [rbp+12C0h+var_1298]
 * mov     [rsp+13C0h+ullAddend], r8
 * mov     rax, [rbp+12C0h+var_12B8]
 * mov     [rbp+12C0h+var_12D8], rax
 * mov     [rbp+12C0h+Src], r11
 * mov     [rsp+13C0h+dwBytes], r9
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_1340], rax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, r14d; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      loc_1803013DC
 * mov     r8, rax
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     rdi, [rsp+13C0h+ullAddend]
 * test    rdi, rdi
 * jnz     short loc_18030178D
 * mov     r14d, 80070057h
 * mov     rcx, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     r9, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_1310], r9
 * mov     rdx, rdi
 * mov     [rbp+12C0h+var_1298], rdx
 * jmp     loc_180301831
 * mov     [rbp+12C0h+var_DB8], rdi
 * mov     eax, [rbp+12C0h+var_1278]
 * mov     [rbp+12C0h+var_DA8], eax
 * mov     [rbp+12C0h+var_DB0], r8
 * mov     [rbp+12C0h+var_DA4], r14d
 * xor     eax, eax
 * mov     [rbp+12C0h+var_DA0], eax
 * lea     r8, [rbp+12C0h+phModule]; phModule
 * lea     rdx, aNtdllDll_1; "ntdll.dll"
 * lea     ecx, [rax+1]; dwFlags
 * call    cs:__imp_GetModuleHandleExW
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jnz     short loc_18030183E
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     r14d, eax
 * test    eax, eax
 * jle     short loc_1803017F2
 * movzx   r14d, ax
 * or      r14d, 80070000h
 * test    r14d, r14d
 * mov     eax, 80004005h
 * cmovns  r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     rcx, [rbp+12C0h+var_1340]
 * mov     r9, [rsp+13C0h+dwBytes]
 * mov     rdx, rdi
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+var_1298], rdx
 * cmp     r14d, 0D0000023h
 * jnz     loc_18030191A
 * mov     r14d, 8007007Ah
 * mov     r8, [rbp+12C0h+var_12A8]
 * mov     rax, [rbp+12C0h+var_12D8]
 * mov     r11, [rbp+12C0h+Src]
 * jmp     loc_1803018FC
 * lea     rdx, aNtquerysystemi; "NtQuerySystemInformation"
 * mov     rcx, [rbp+12C0h+phModule]; hModule
 * call    cs:__imp_GetProcAddress
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     short loc_180301896
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     r14d, eax
 * test    eax, eax
 * jle     short loc_18030187B
 * movzx   r14d, ax
 * or      r14d, 80070000h
 * test    r14d, r14d
 * mov     eax, 80004005h
 * cmovns  r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     eax, dword ptr [rbp+12C0h+var_12C0]
 * mov     dword ptr [rbp+12C0h+var_12C0], eax
 * jmp     loc_180301802
 * mov     r10, 86712EA7345E2B70h
 * xor     r9d, r9d
 * lea     r8d, [r9+20h]
 * lea     rdx, [rbp+12C0h+var_DB8]
 * lea     ecx, [r8+66h]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r14d, eax
 * or      r14d, 10000000h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     eax, dword ptr [rbp+12C0h+var_12C0]
 * mov     dword ptr [rbp+12C0h+var_12C0], eax
 * jl      loc_180301802
 * mov     r14d, [rbp+12C0h+var_DA4]
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     rax, [rbp+12C0h+Src]
 * jmp     short loc_18030193A
 * mov     rcx, [rbp+12C0h+var_1318]
 * mov     r14d, 0D000003Eh
 * mov     rax, rdi
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     [rbp+12C0h+lpMem], r11
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     edi, [rbp+12C0h+var_1280]
 * mov     r10d, 4
 * jmp     loc_180302E65
 * mov     rax, [rbp+12C0h+Src]
 * mov     r11, rax
 * mov     [rbp+12C0h+lpMem], rax
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     [rbp+12C0h+var_12B8], r10
 * test    r14d, r14d
 * js      loc_1803019FE
 * mov     r14d, dword ptr [rbp+12C0h+var_12C0]
 * xor     ecx, ecx
 * mov     [rbp+12C0h+var_12D8], rcx
 * mov     r8, [rbp+12C0h+var_12A8]
 * mov     r9, [rsp+13C0h+dwBytes]
 * mov     r11, rax
 * mov     rdx, rdi
 * mov     [rbp+12C0h+var_1310], r9
 * cmp     r14d, 4
 * jnb     loc_180301A10
 * mov     r14d, 0D000003Eh
 * mov     rcx, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+lpMem], rax
 * jmp     short loc_18030197F
 * mov     r14d, 0D000003Eh
 * mov     [rbp+12C0h+var_1310], r9
 * mov     r11, [rbp+12C0h+Src]
 * mov     [rbp+12C0h+lpMem], r11
 * mov     [rbp+12C0h+var_12B8], r10
 * jmp     short loc_180301997
 * mov     r14d, 0D0000095h
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     [rbp+12C0h+var_12B8], rdi
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     [rbp+12C0h+var_1298], rdx
 * jmp     short loc_1803019E0
 * mov     r14d, 0D0000017h
 * mov     rax, [rbp+12C0h+var_12C0]
 * mov     r8, rax
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     rcx, [rbp+12C0h+var_1318]
 * mov     rax, [rbp+12C0h+var_1340]
 * mov     r9, rax
 * mov     [rbp+12C0h+var_1310], rax
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     r11, rax
 * mov     [rbp+12C0h+lpMem], rax
 * mov     rax, rdi
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     rax, [rsp+13C0h+ullAddend]
 * mov     rdx, rax
 * mov     [rbp+12C0h+var_1298], rax
 * mov     [rbp+12C0h+var_12B0], rcx
 * jmp     short loc_1803019F8
 * mov     r14d, 0D0000095h
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     [rbp+12C0h+lpMem], rax
 * mov     [rbp+12C0h+var_12B8], r10
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jmp     short loc_180301A02
 * mov     r8, [rbp+12C0h+var_12A8]
 * mov     edi, [rbp+12C0h+var_1280]
 * mov     r10d, 4
 * jmp     loc_180302E61
 * mov     ecx, [r8]
 * mov     [rsp+13C0h+var_1350], ecx
 * lea     rcx, [r8+4]
 * mov     [rbp+12C0h+var_1338], rcx
 * mov     [rbp+12C0h+var_1298], rdx
 * cmp     rcx, r8
 * mov     rcx, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_12B0], rcx
 * jb      short loc_1803019E6
 * mov     rdi, r10
 * mov     [rbp+12C0h+var_12B8], r10
 * mov     [rbp+12C0h+lpMem], r11
 * mov     [rbp+12C0h+var_12A8], r8
 * lea     eax, [r14-4]
 * cmp     eax, [rsp+13C0h+var_1350]
 * jb      loc_18030196D
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     esi, [rsp+13C0h+var_1350]
 * add     rax, rsi
 * cmp     rax, [rbp+12C0h+var_1338]
 * jb      loc_180302E32
 * mov     r10d, [rsp+13C0h+var_1350]
 * add     r10d, 4
 * cmp     r10d, 4
 * jb      loc_180301985
 * mov     eax, r14d
 * sub     eax, r10d
 * cmp     eax, 4
 * jnb     short loc_180301A8B
 * mov     r14d, 0D000003Eh
 * jmp     loc_1803019F8
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     esi, [rsp+13C0h+var_1350]
 * add     rax, rsi
 * mov     ebx, [rax]
 * mov     [rsp+13C0h+var_1360], ebx
 * lea     rbx, [rax+4]
 * mov     [rbp+12C0h+var_12E8], rbx
 * cmp     rbx, rax
 * mov     rbx, 0C81ECB17B1B54A58h
 * jb      loc_180301985
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+var_12B8], rdi
 * mov     [rbp+12C0h+lpMem], r11
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_12A8], r8
 * lea     eax, [r10+4]
 * mov     [rbp+12C0h+var_1330], eax
 * cmp     eax, r10d
 * jb      loc_180302E27
 * mov     eax, r14d
 * mov     r10d, [rbp+12C0h+var_1330]
 * sub     eax, r10d
 * cmp     eax, [rsp+13C0h+var_1360]
 * jnb     short loc_180301AFA
 * mov     r14d, 0D000003Eh
 * jmp     loc_1803019F8
 * mov     rax, [rbp+12C0h+var_12E8]
 * mov     esi, [rsp+13C0h+var_1360]
 * add     rax, rsi
 * cmp     rax, [rbp+12C0h+var_12E8]
 * mov     rsi, 7F1137FAB69605Eh
 * jb      loc_180301985
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+var_12B8], rdi
 * mov     [rbp+12C0h+lpMem], r11
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     eax, [rsp+13C0h+var_1360]
 * add     eax, r10d
 * mov     [rbp+12C0h+var_1330], eax
 * cmp     eax, r10d
 * jb      loc_180302E27
 * mov     eax, r14d
 * sub     eax, [rbp+12C0h+var_1330]
 * cmp     eax, 4
 * jnb     short loc_180301B5A
 * mov     r14d, 0D000003Eh
 * jmp     loc_1803019F8
 * mov     r10, [rbp+12C0h+var_12E8]
 * mov     ebx, [rsp+13C0h+var_1360]
 * add     r10, rbx
 * mov     eax, [r10]
 * mov     dword ptr [rbp+12C0h+var_1308], eax
 * lea     rax, [r10+4]
 * mov     [rbp+12C0h+Size], rax
 * cmp     rax, r10
 * mov     rbx, 0C81ECB17B1B54A58h
 * jb      loc_180301985
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+var_12B8], rdi
 * mov     [rbp+12C0h+lpMem], r11
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     eax, [rbp+12C0h+var_1330]
 * lea     r10d, [rax+4]
 * cmp     r10d, eax
 * jb      loc_180302E27
 * mov     [rsp+13C0h+ullAddend], rdx
 * mov     [rsp+13C0h+dwBytes], r11
 * mov     [rbp+12C0h+var_1340], r9
 * mov     [rbp+12C0h+var_1318], rcx
 * mov     [rbp+12C0h+var_12C0], r8
 * mov     eax, r14d
 * sub     eax, r10d
 * cmp     eax, dword ptr [rbp+12C0h+var_1308]
 * jnb     short loc_180301BDA
 * mov     r14d, 0D000003Eh
 * jmp     loc_1803019F8
 * mov     eax, dword ptr [rbp+12C0h+var_1308]
 * add     eax, r10d
 * cmp     eax, r10d
 * jb      loc_180301985
 * mov     r10, rdx
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+var_12B8], rdi
 * mov     [rbp+12C0h+lpMem], r11
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_12A8], r8
 * cmp     r14d, eax
 * jnz     loc_1803018E7
 * mov     ecx, [rsp+13C0h+var_1360]
 * add     ecx, dword ptr [rbp+12C0h+var_1308]
 * add     ecx, [rsp+13C0h+var_1350]
 * add     rcx, 0Ch
 * mov     eax, r14d
 * cmp     rcx, rax
 * jnz     loc_1803018E3
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * lea     r8d, [rdx+28h]; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     qword ptr [rbp+12C0h+var_1330], rax
 * test    rax, rax
 * jz      loc_1803019A1
 * xor     ecx, ecx
 * mov     r14d, ecx
 * cmp     [rbp+12C0h+var_1338], rcx
 * jz      short loc_180301CC1
 * mov     ecx, [rsp+13C0h+var_1350]
 * mov     [rax], ecx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, [rsp+13C0h+var_1350]; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax
 * test    rax, rax
 * jz      loc_180301E44
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * mov     [rax+8], rcx
 * xor     ecx, ecx
 * mov     r8d, [rsp+13C0h+var_1350]; Size
 * mov     rdx, [rbp+12C0h+var_1338]; Src
 * mov     rcx, [rax+8]; void *
 * call    memcpy_0
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * mov     r10, [rbp+12C0h+Size]
 * jmp     short loc_180301CCF
 * mov     [rax], ecx
 * mov     [rax+8], rcx
 * mov     r10, [rbp+12C0h+Size]
 * mov     [rbp+12C0h+Size], r10
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, [rbp+12C0h+var_1310]
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     r8, [rbp+12C0h+var_12A8]
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+var_12B8], rdi
 * mov     [rbp+12C0h+lpMem], r11
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     qword ptr [rbp+12C0h+var_1330], rax
 * cmp     [rbp+12C0h+var_12E8], 0
 * jz      loc_180301D9F
 * mov     ecx, [rsp+13C0h+var_1360]
 * mov     [rax+10h], ecx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, [rsp+13C0h+var_1360]; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax
 * test    rax, rax
 * jz      loc_180301E44
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * mov     [rax+18h], rcx
 * xor     ecx, ecx
 * mov     r14d, ecx
 * mov     r8d, [rsp+13C0h+var_1360]; Size
 * mov     rdx, [rbp+12C0h+var_12E8]; Src
 * mov     rcx, [rax+18h]; void *
 * call    memcpy_0
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * mov     qword ptr [rbp+12C0h+var_1330], rax
 * mov     r10, [rbp+12C0h+Size]
 * mov     [rbp+12C0h+Size], r10
 * mov     r8, [rbp+12C0h+var_12A8]
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     r9, [rbp+12C0h+var_1310]
 * mov     [rbp+12C0h+var_1310], r9
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     [rbp+12C0h+lpMem], r11
 * mov     [rbp+12C0h+var_12B8], rdi
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     [rbp+12C0h+var_1298], rdx
 * jmp     short loc_180301DAE
 * mov     dword ptr [rax+10h], 0
 * mov     qword ptr [rax+18h], 0
 * test    r10, r10
 * jz      loc_180301F37
 * mov     ecx, dword ptr [rbp+12C0h+var_1308]
 * mov     [rax+20h], ecx
 * mov     r14d, ecx
 * mov     [rsp+13C0h+ullAddend], rcx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, r14d; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax
 * test    rax, rax
 * jz      short loc_180301E44
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * mov     [rax+28h], rcx
 * xor     ecx, ecx
 * mov     r14d, ecx
 * mov     r8, [rsp+13C0h+ullAddend]; Size
 * mov     rdx, [rbp+12C0h+Size]; Src
 * mov     rcx, [rax+28h]; void *
 * call    memcpy_0
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * mov     r8, [rbp+12C0h+var_12A8]
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     r9, [rbp+12C0h+var_1310]
 * mov     [rbp+12C0h+var_1310], r9
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     [rbp+12C0h+lpMem], r11
 * mov     [rbp+12C0h+var_12B8], rdi
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     [rbp+12C0h+var_1298], rdx
 * jmp     loc_180301F3F
 * mov     r14d, 0C0000017h
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * mov     rcx, [rax+8]
 * mov     [rsp+13C0h+ullAddend], rcx
 * test    rcx, rcx
 * jz      short loc_180301E88
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * xor     ecx, ecx
 * mov     [rax+8], rcx
 * mov     rcx, [rax+18h]
 * mov     [rsp+13C0h+ullAddend], rcx
 * test    rcx, rcx
 * jz      short loc_180301EC2
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * xor     ecx, ecx
 * mov     [rax+18h], rcx
 * mov     rax, [rax+28h]
 * mov     [rsp+13C0h+ullAddend], rax
 * test    rax, rax
 * jz      short loc_180301EFC
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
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
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, [rbp+12C0h+var_1310]
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     r8, [rbp+12C0h+var_12A8]
 * mov     rax, [rbp+12C0h+var_12D8]
 * jmp     short loc_180301F43
 * mov     [rax+20h], r10d
 * mov     [rax+28h], r10
 * mov     [rbp+12C0h+var_12D8], rax
 * mov     [rsp+13C0h+ullAddend], rdx
 * mov     [rbp+12C0h+Src], rdi
 * mov     [rsp+13C0h+dwBytes], r11
 * mov     [rbp+12C0h+var_1340], r9
 * mov     qword ptr [rsp+13C0h+var_1360], rcx
 * mov     qword ptr [rbp+12C0h+var_1330], r8
 * mov     [rsp+13C0h+var_1350], r14d
 * test    r14d, r14d
 * js      short loc_180301F71
 * mov     [rbp+12C0h+lpModuleName], rax
 * jmp     loc_18030207F
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     [rbp+12C0h+var_12B8], rdi
 * mov     [rbp+12C0h+var_1298], rdx
 * test    rax, rax
 * jz      loc_18030207B
 * mov     rdi, [rbp+12C0h+var_12D8]
 * mov     r14, [rdi+8]
 * test    r14, r14
 * jz      short loc_180301FC5
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, r14; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rdi+8], rax
 * mov     r14, [rdi+18h]
 * test    r14, r14
 * jz      short loc_180301FF4
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, r14; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rdi+18h], rax
 * mov     r14, [rdi+28h]
 * test    r14, r14
 * jz      short loc_180302023
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, r14; lpMem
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
 * mov     r8, qword ptr [rbp+12C0h+var_1330]
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     rcx, qword ptr [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     r9, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_1310], r9
 * mov     r11, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rdi, [rbp+12C0h+Src]
 * mov     [rbp+12C0h+var_12B8], rdi
 * mov     r14d, [rsp+13C0h+var_1350]
 * mov     rdx, [rsp+13C0h+ullAddend]
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     rax, [rbp+12C0h+lpModuleName]
 * or      r14d, 10000000h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jl      loc_180301A02
 * test    rax, rax
 * jnz     short loc_1803020A0
 * mov     r14d, 0D000000Dh
 * jmp     loc_1803019F8
 * mov     r10, [rax+8]
 * mov     [rsp+13C0h+ullAddend], r10
 * test    r10, r10
 * jnz     short loc_1803020B9
 * mov     r14d, 0D000000Dh
 * jmp     loc_1803019F8
 * mov     r10d, [rax]
 * test    r10d, r10d
 * jnz     short loc_1803020CC
 * mov     r14d, 0D000000Dh
 * jmp     loc_1803019F8
 * lea     rax, [r10-8]
 * mov     [rbp+12C0h+var_12D8], rax
 * mov     rcx, rax; unsigned __int64
 * call    ?MemoryAlloc@@YAPEAX_K@Z; MemoryAlloc(unsigned __int64)
 * mov     r14, rax
 * mov     [rbp+12C0h+Src], rax
 * test    rax, rax
 * jz      loc_18030270A
 * mov     byte ptr [rsp+13C0h+var_1350], 0
 * mov     [rbp+12C0h+var_930], rsi
 * mov     rax, [rsp+13C0h+ullAddend]
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     [rbp+12C0h+var_1340], r14
 * mov     rcx, [rbp+12C0h+var_12D8]
 * mov     r10, rcx
 * and     r10d, 7
 * mov     [rbp+12C0h+var_12E8], r10
 * mov     rdx, [rbp+12C0h+var_1310]
 * mov     r8, [rbp+12C0h+var_12B0]
 * mov     r9, [rbp+12C0h+var_1298]
 * mov     r11, [rbp+12C0h+var_12A8]
 * jz      loc_180302763
 * xor     eax, eax
 * mov     [rsp+13C0h+var_1360], eax
 * mov     [rbp+12C0h+var_1330], eax
 * mov     dword ptr [rbp+12C0h+var_1308], eax
 * test    r10d, r10d
 * jz      loc_180302726
 * mov     dword ptr [rbp+12C0h+var_1338], 38h ; '8'
 * mov     rax, [rbp+12C0h+lpMem]
 * mov     rbx, [rbp+12C0h+lpModuleName]
 * mov     r13, [rsp+13C0h+dwBytes]
 * mov     r14d, dword ptr [rbp+12C0h+var_1338]
 * mov     r15d, dword ptr [rbp+12C0h+var_1308]
 * movzx   ecx, byte ptr [r13+0]
 * mov     dword ptr [rbp+12C0h+var_1308], ecx
 * inc     r13
 * cmp     r15d, 4
 * jnb     short loc_18030217F
 * lea     ecx, [r14-20h]
 * shl     dword ptr [rbp+12C0h+var_1308], cl
 * mov     ecx, [rbp+12C0h+var_1330]
 * or      ecx, dword ptr [rbp+12C0h+var_1308]
 * mov     [rbp+12C0h+var_1330], ecx
 * jmp     short loc_180302190
 * mov     ecx, r14d
 * shl     dword ptr [rbp+12C0h+var_1308], cl
 * mov     ecx, [rsp+13C0h+var_1360]
 * or      ecx, dword ptr [rbp+12C0h+var_1308]
 * mov     [rsp+13C0h+var_1360], ecx
 * inc     r15d
 * sub     r14d, 8
 * cmp     r15d, r10d
 * jl      short loc_18030215C
 * mov     rcx, r13
 * mov     [rsp+13C0h+dwBytes], rcx
 * mov     ecx, [rbp+12C0h+var_1330]
 * xor     ecx, 92F65A5h
 * mov     dword ptr [rbp+12C0h+var_1308], ecx
 * mov     r10d, [rsp+13C0h+var_1360]
 * xor     r10d, 699A899Ch
 * mov     dword ptr [rbp+12C0h+var_1338], ecx
 * xor     ecx, ecx
 * mov     dword ptr [rbp+12C0h+var_1318], ecx
 * mov     rcx, rbx
 * mov     [rbp+12C0h+lpModuleName], rbx
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     [rbp+12C0h+var_12B0], r8
 * mov     [rbp+12C0h+var_1310], rdx
 * mov     [rbp+12C0h+lpMem], rax
 * mov     [rbp+12C0h+var_12B8], rdi
 * mov     [rbp+12C0h+var_1298], r9
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r13d, [rbp+12C0h+var_1154]
 * mov     r15, 0FFFFFFFFFFFFFFFFh
 * mov     r14, [rbp+12C0h+Src]
 * mov     rcx, [rbp+12C0h+var_12E8]
 * mov     esi, dword ptr [rbp+12C0h+var_1338]
 * mov     r12d, r10d
 * mov     rdi, r14
 * lea     r11, [rdi+1]
 * mov     [rbp+12C0h+var_1340], r11
 * cmp     dword ptr [rbp+12C0h+var_1318], 4
 * jge     short loc_180302222
 * rol     esi, 8
 * mov     r11d, esi
 * jmp     short loc_180302229
 * rol     r12d, 8
 * mov     r11d, r12d
 * mov     [rdi], r11b
 * inc     dword ptr [rbp+12C0h+var_1318]
 * mov     r11, [rbp+12C0h+var_1340]
 * mov     rdi, r11
 * cmp     dword ptr [rbp+12C0h+var_1318], ecx
 * jl      short loc_18030220C
 * mov     [rbp+12C0h+var_1340], r11
 * cmp     ecx, 4
 * mov     rsi, 7F1137FAB69605Eh
 * mov     r12, [rbp+12C0h+var_1178]
 * mov     rdi, [rbp+12C0h+var_12B8]
 * mov     r11, [rbp+12C0h+var_12A8]
 * jbe     loc_180302715
 * mov     ecx, 8
 * sub     ecx, dword ptr [rbp+12C0h+var_12E8]
 * shl     ecx, 3
 * shr     r10d, cl
 * shl     r10d, cl
 * mov     dword ptr [rbp+12C0h+var_1338], r10d
 * mov     r10d, 4
 * mov     rcx, [rbp+12C0h+var_12D8]
 * mov     [rbp+12C0h+var_12A0], rcx
 * shr     [rbp+12C0h+var_12A0], 3
 * cmp     [rbp+12C0h+var_12A0], 0
 * jbe     loc_1803025DC
 * mov     eax, dword ptr [rbp+12C0h+var_930+4]
 * mov     ecx, eax
 * shr     ecx, 10h
 * mov     dword ptr [rbp+12C0h+var_1318], ecx
 * mov     ecx, eax
 * xor     ecx, esi
 * mov     dword ptr [rbp+12C0h+var_12E8], ecx
 * movzx   eax, ax
 * mov     dword ptr [rbp+12C0h+var_12C0], eax
 * movzx   eax, si
 * mov     dword ptr [rbp+12C0h+Size], eax
 * mov     rdx, [rbp+12C0h+var_1340]
 * add     rdx, 7
 * mov     [rbp+12C0h+var_1340], rdx
 * mov     rdx, [rsp+13C0h+dwBytes]
 * add     rdx, 2
 * mov     ebx, dword ptr [rbp+12C0h+var_1308]
 * mov     r14d, dword ptr [rbp+12C0h+var_1338]
 * mov     r12d, [rbp+12C0h+var_1330]
 * mov     r13d, [rsp+13C0h+var_1360]
 * mov     r11d, dword ptr [rbp+12C0h+var_930+4]
 * mov     r9, [rbp+12C0h+var_12A0]
 * mov     r15d, dword ptr [rbp+12C0h+var_1318]
 * movzx   r8d, byte ptr [rdx-2]
 * shl     r8d, 8
 * movzx   eax, byte ptr [rdx-1]
 * or      r8d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [rdx]
 * or      r8d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [rdx+1]
 * or      r8d, eax
 * movzx   edi, byte ptr [rdx+2]
 * shl     edi, 8
 * movzx   eax, byte ptr [rdx+3]
 * or      edi, eax
 * shl     edi, 8
 * movzx   eax, byte ptr [rdx+4]
 * or      edi, eax
 * shl     edi, 8
 * movzx   eax, byte ptr [rdx+5]
 * or      edi, eax
 * xor     ebx, r8d
 * xor     r14d, edi
 * add     rdx, 8
 * mov     [rsp+13C0h+dwBytes], rdx
 * xor     ecx, ebx
 * xor     r14d, ecx
 * mov     edx, r14d
 * sub     edx, esi
 * rol     edx, 5
 * mov     ecx, r14d
 * rol     ecx, 0Ah
 * mov     eax, dword ptr [rbp+12C0h+var_12C0]
 * imul    eax, edx
 * add     ecx, eax
 * xor     ebx, ecx
 * lea     edx, [r11+rbx]
 * ror     edx, 9
 * mov     eax, ebx
 * rol     eax, 2
 * movzx   ecx, word ptr [rbp+12C0h+var_930+2]
 * imul    ecx, edx
 * sub     ecx, eax
 * xor     r14d, ecx
 * mov     ecx, r14d
 * sub     ecx, dword ptr [rbp+12C0h+var_12C0]
 * imul    ecx, dword ptr [rbp+12C0h+Size]
 * mov     eax, r14d
 * shr     eax, 0Dh
 * sub     ecx, eax
 * xor     ebx, ecx
 * movzx   edx, word ptr [rbp+12C0h+var_930+2]
 * xor     edx, ebx
 * rol     edx, 6
 * mov     eax, ebx
 * rol     eax, 2
 * mov     ecx, r15d
 * imul    ecx, edx
 * sub     ecx, eax
 * xor     r14d, ecx
 * mov     eax, esi
 * xor     eax, r14d
 * mov     ecx, r11d
 * sub     ecx, eax
 * xor     ebx, ecx
 * mov     ecx, ebx
 * ror     ecx, 6
 * mov     eax, dword ptr [rbp+12C0h+var_12C0]
 * xor     eax, ebx
 * movzx   edx, word ptr [rbp+12C0h+var_930+2]
 * imul    eax, edx
 * xor     ecx, eax
 * xor     r14d, ecx
 * lea     ecx, [r11+r14]
 * ror     ecx, 0Fh
 * mov     edx, r14d
 * rol     edx, 2
 * mov     eax, dword ptr [rbp+12C0h+Size]
 * imul    eax, ecx
 * add     edx, eax
 * xor     ebx, edx
 * mov     edx, ebx
 * sub     edx, esi
 * ror     edx, 0Eh
 * mov     eax, ebx
 * rol     eax, 8
 * mov     ecx, r15d
 * imul    ecx, edx
 * sub     ecx, eax
 * xor     r14d, ecx
 * mov     edx, esi
 * xor     edx, r14d
 * ror     edx, 0Ch
 * mov     ecx, r14d
 * ror     ecx, 0Ah
 * mov     eax, dword ptr [rbp+12C0h+var_12C0]
 * imul    eax, edx
 * xor     ecx, eax
 * xor     ebx, ecx
 * mov     ecx, r15d
 * xor     ecx, ebx
 * movzx   eax, word ptr [rbp+12C0h+var_930+2]
 * imul    ecx, eax
 * mov     eax, ebx
 * shr     eax, 0Ah
 * xor     ecx, eax
 * xor     r14d, ecx
 * mov     eax, r14d
 * not     eax
 * ror     eax, 5
 * add     eax, dword ptr [rbp+12C0h+Size]
 * imul    eax, r15d
 * xor     ebx, eax
 * mov     eax, ebx
 * sub     eax, r15d
 * xor     eax, esi
 * xor     r14d, eax
 * mov     eax, r15d
 * xor     eax, r14d
 * rol     eax, 2
 * mov     ecx, dword ptr [rbp+12C0h+var_12C0]
 * imul    ecx, eax
 * mov     eax, r14d
 * shr     eax, 2
 * add     ecx, eax
 * xor     ebx, ecx
 * mov     edx, ebx
 * sub     edx, r11d
 * ror     edx, 6
 * mov     ecx, ebx
 * rol     ecx, 7
 * movzx   eax, word ptr [rbp+12C0h+var_930+2]
 * imul    eax, edx
 * add     ecx, eax
 * xor     r14d, ecx
 * mov     ecx, r14d
 * ror     ecx, 9
 * mov     eax, dword ptr [rbp+12C0h+var_12C0]
 * xor     eax, r14d
 * imul    eax, dword ptr [rbp+12C0h+Size]
 * add     ecx, eax
 * xor     ebx, ecx
 * movzx   edx, word ptr [rbp+12C0h+var_930+2]
 * xor     edx, ebx
 * rol     edx, 5
 * mov     ecx, ebx
 * rol     ecx, 7
 * mov     eax, r15d
 * imul    eax, edx
 * add     ecx, eax
 * xor     r14d, ecx
 * mov     eax, dword ptr [rbp+12C0h+var_12E8]
 * xor     eax, r14d
 * xor     ebx, eax
 * mov     eax, ebx
 * ror     eax, 3
 * movzx   ecx, word ptr [rbp+12C0h+var_930+2]
 * sub     eax, ecx
 * imul    eax, dword ptr [rbp+12C0h+var_12C0]
 * xor     r14d, eax
 * mov     edx, r14d
 * sub     edx, r11d
 * ror     edx, 1
 * mov     eax, r14d
 * ror     eax, 6
 * mov     ecx, dword ptr [rbp+12C0h+Size]
 * imul    ecx, edx
 * sub     ecx, eax
 * xor     ebx, ecx
 * lea     ecx, [rsi+rbx]
 * rol     ecx, 3
 * mov     edx, ebx
 * rol     edx, 0Eh
 * mov     eax, r15d
 * imul    eax, ecx
 * add     edx, eax
 * xor     r14d, edx
 * lea     edx, [rsi+r14]
 * rol     edx, 0Fh
 * mov     eax, r14d
 * ror     eax, 0Eh
 * mov     ecx, dword ptr [rbp+12C0h+var_12C0]
 * imul    ecx, edx
 * sub     ecx, eax
 * xor     ebx, ecx
 * mov     ecx, dword ptr [rbp+12C0h+Size]
 * xor     ecx, ebx
 * movzx   eax, word ptr [rbp+12C0h+var_930+2]
 * imul    ecx, eax
 * mov     eax, ebx
 * shr     eax, 3
 * xor     ecx, eax
 * xor     r14d, ecx
 * mov     ecx, r11d
 * xor     ecx, r14d
 * rol     ecx, 4
 * mov     edx, r14d
 * rol     edx, 2
 * mov     eax, dword ptr [rbp+12C0h+Size]
 * imul    eax, ecx
 * xor     edx, eax
 * xor     edx, r12d
 * xor     ebx, edx
 * xor     r14d, r13d
 * mov     rax, [rbp+12C0h+var_1340]
 * mov     [rax-4], bl
 * ror     ebx, 8
 * mov     [rax], r14b
 * ror     r14d, 8
 * mov     [rax-5], bl
 * ror     ebx, 8
 * mov     [rax-1], r14b
 * ror     r14d, 8
 * mov     [rax-6], bl
 * ror     ebx, 8
 * mov     [rax-2], r14b
 * ror     r14d, 8
 * mov     [rax-7], bl
 * mov     [rax-3], r14b
 * ror     ebx, 8
 * ror     r14d, 8
 * mov     r12d, r8d
 * mov     r13d, edi
 * add     rax, 8
 * mov     [rbp+12C0h+var_1340], rax
 * sub     r9, 1
 * mov     ecx, dword ptr [rbp+12C0h+var_12E8]
 * mov     rdx, [rsp+13C0h+dwBytes]
 * jnz     loc_1803022E9
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r12, [rbp+12C0h+var_1178]
 * mov     r13d, [rbp+12C0h+var_1154]
 * mov     r15, 0FFFFFFFFFFFFFFFFh
 * mov     rax, [rbp+12C0h+lpMem]
 * mov     rdx, [rbp+12C0h+var_1310]
 * mov     rdi, [rbp+12C0h+var_12B8]
 * mov     r8, [rbp+12C0h+var_12B0]
 * mov     r9, [rbp+12C0h+var_1298]
 * mov     r11, [rbp+12C0h+var_12A8]
 * mov     r14, [rbp+12C0h+Src]
 * mov     rcx, [rbp+12C0h+var_12D8]
 * xor     esi, esi
 * mov     [rsp+13C0h+dwBytes], rsi
 * test    rcx, rcx
 * jz      loc_1803026AB
 * cmp     rcx, 20h ; ' '
 * jb      loc_180302688
 * xor     ebx, ebx
 * mov     [rsp+13C0h+dwBytes], rbx
 * mov     rbx, rcx
 * and     rbx, 0FFFFFFFFFFFFFFE0h
 * mov     [rbp+12C0h+var_1340], rbx
 * xorps   xmm1, xmm1
 * xorps   xmm2, xmm2
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     rsi, [rsp+13C0h+dwBytes]
 * movdqu  xmm0, xmmword ptr [rsi+r14]
 * pxor    xmm1, xmm0
 * movdqu  xmm0, xmmword ptr [rsi+r14+10h]
 * pxor    xmm0, xmm2
 * movdqa  xmm2, xmm0
 * add     rsi, 20h ; ' '
 * cmp     rsi, [rbp+12C0h+var_1340]
 * jb      short loc_18030261D
 * mov     [rsp+13C0h+dwBytes], rsi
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
 * movd    [rsp+13C0h+var_1350], xmm1
 * cmp     rsi, rcx
 * jnb     short loc_1803026AB
 * mov     rbx, [rsp+13C0h+dwBytes]
 * mov     esi, [rsp+13C0h+var_1350]
 * xor     sil, [rbx+r14]
 * inc     rbx
 * cmp     rbx, rcx
 * jb      short loc_180302691
 * mov     [rsp+13C0h+var_1350], esi
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     [rsp+13C0h+dwBytes], r9
 * mov     [rbp+12C0h+var_1340], rdi
 * mov     [rbp+12C0h+var_1308], rax
 * mov     r9, rdx
 * mov     [rbp+12C0h+var_1338], rdx
 * mov     rcx, r8
 * mov     [rbp+12C0h+var_1318], rcx
 * mov     [rbp+12C0h+var_12E8], r11
 * mov     rdx, [rbp+12C0h+lpModuleName]
 * mov     [rbp+12C0h+var_12C0], rdx
 * movzx   eax, byte ptr [rsp+13C0h+var_1350]
 * mov     r8, [rbp+12C0h+var_12D8]
 * mov     rdi, [rsp+13C0h+ullAddend]
 * cmp     rax, [r8+rdi]
 * jz      loc_180302783
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, r14; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r14d, 0D0000001h
 * jmp     loc_1803013E2
 * xor     r10d, r10d
 * mov     dword ptr [rbp+12C0h+var_1338], r10d
 * cmp     ecx, 4
 * jb      short loc_18030273B
 * jmp     loc_180302276
 * mov     dword ptr [rbp+12C0h+var_1308], 92F65A5h
 * mov     [rbp+12C0h+var_1330], eax
 * mov     [rsp+13C0h+var_1360], eax
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * mov     rax, [rbp+12C0h+lpMem]
 * mov     r10d, 4
 * mov     ecx, r10d
 * sub     ecx, dword ptr [rbp+12C0h+var_12E8]
 * shl     ecx, 3
 * mov     ebx, dword ptr [rbp+12C0h+var_1308]
 * shr     ebx, cl
 * shl     ebx, cl
 * mov     dword ptr [rbp+12C0h+var_1308], ebx
 * mov     rbx, 0C81ECB17B1B54A58h
 * jmp     loc_18030227C
 * xor     eax, eax
 * mov     [rbp+12C0h+var_1330], eax
 * mov     [rsp+13C0h+var_1360], 0FFFFFFFFh
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * mov     dword ptr [rbp+12C0h+var_1308], eax
 * lea     r10d, [rax+4]
 * mov     rax, [rbp+12C0h+lpMem]
 * jmp     loc_180302280
 * mov     [rbp+12C0h+var_1080], r8
 * xor     eax, eax
 * mov     [rbp+12C0h+var_1200], eax
 * mov     rdi, [rbp+12C0h+Src]
 * mov     [rbp+12C0h+var_1078], rdi
 * cmp     r8d, 4
 * jnb     short loc_1803027C3
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     [rbp+12C0h+lpModuleName], rdx
 * mov     r8, r11
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     r11, [rbp+12C0h+var_1308]
 * mov     rdi, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_12B8], rdi
 * jmp     loc_180302DFE
 * mov     eax, [rdi]
 * mov     [rsp+13C0h+var_1350], eax
 * lea     r8, [rbp+12C0h+var_1078]; pullResult
 * mov     rdx, r10; ullAddend
 * mov     rcx, rdi; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     rax, [rbp+12C0h+var_12C0]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     r8, r11
 * mov     [rbp+12C0h+var_12A8], r11
 * mov     rcx, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_1310], r9
 * mov     r11, [rbp+12C0h+var_1308]
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     rdx, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_1298], rdx
 * test    r14d, r14d
 * js      loc_180302E19
 * lea     r8, [rbp+12C0h+var_1200]; puResult
 * mov     edx, r10d; uAddend
 * xor     ecx, ecx; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     rax, [rbp+12C0h+var_12C0]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     r8, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     rcx, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     rdx, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_1298], rdx
 * test    r14d, r14d
 * js      loc_180302E19
 * mov     eax, dword ptr [rbp+12C0h+var_12D8]
 * sub     eax, [rbp+12C0h+var_1200]
 * cmp     eax, 4
 * jnb     short loc_18030289C
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     rdi, [rbp+12C0h+var_12C0]
 * mov     [rbp+12C0h+lpModuleName], rdi
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     rax, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_12B8], rax
 * jmp     loc_180302E03
 * mov     rcx, [rbp+12C0h+var_1078]; ullAugend
 * mov     eax, [rcx]
 * mov     [rsp+13C0h+var_1360], eax
 * lea     r8, [rbp+12C0h+var_1078]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     rax, [rbp+12C0h+var_12C0]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     r8, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     rcx, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     rdx, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_1298], rdx
 * test    r14d, r14d
 * js      loc_180302E19
 * lea     r8, [rbp+12C0h+var_1200]; puResult
 * mov     edx, r10d; uAddend
 * mov     ecx, [rbp+12C0h+var_1200]; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     rax, [rbp+12C0h+var_12C0]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     r8, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     rcx, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     rdx, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_1298], rdx
 * test    r14d, r14d
 * js      loc_180302E19
 * mov     eax, dword ptr [rbp+12C0h+var_12D8]
 * mov     r9d, [rbp+12C0h+var_1200]
 * sub     eax, r9d
 * mov     ecx, [rsp+13C0h+var_1360]
 * cmp     eax, ecx
 * jnb     short loc_180302989
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     rdi, [rbp+12C0h+var_12C0]
 * mov     [rbp+12C0h+lpModuleName], rdi
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     rcx, [rbp+12C0h+var_1318]
 * mov     r9, [rbp+12C0h+var_1338]
 * mov     rax, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_12B8], rax
 * jmp     loc_180302E03
 * lea     r8, [rbp+12C0h+var_1200]; puResult
 * mov     edx, ecx; uAddend
 * mov     ecx, r9d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     rax, [rbp+12C0h+var_12C0]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     r8, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     rcx, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     r9, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     rdx, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_1298], rdx
 * test    r14d, r14d
 * js      loc_180302E19
 * mov     edx, dword ptr [rbp+12C0h+var_12D8]
 * mov     r9d, [rsp+13C0h+var_1360]
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     r8, [rbp+12C0h+var_1078]
 * lea     rcx, [r8+r9]
 * lea     rax, [rdx+rdi]
 * cmp     rax, rcx
 * jb      loc_180302DDA
 * sub     rdx, r8
 * sub     rdx, r9
 * add     rdx, rdi
 * cmp     rdx, 8
 * jnb     loc_180302DDA
 * xor     eax, eax
 * mov     [rbp+12C0h+var_12D8], rax
 * mov     r14d, eax
 * mov     [rbp+12C0h+var_1330], eax
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     rax, [rbp+12C0h+var_12C0]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     r8, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     rcx, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     r9, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     rdx, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     rax, [rbp+12C0h+var_1078]
 * test    rax, rax
 * jz      loc_180302D0A
 * mov     [rbp+12C0h+Src], rax
 * lea     r8, [rbp+12C0h+var_1070]; pullResult
 * mov     rdx, [rsp+13C0h+ullAddend]; ullAddend
 * mov     rcx, rax; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     rax, [rbp+12C0h+var_12C0]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     r8, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     rcx, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     rdx, rax
 * mov     [rbp+12C0h+var_1298], rax
 * test    r14d, r14d
 * js      loc_180302E19
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     rcx, [rbp+12C0h+var_12C0]
 * mov     [rbp+12C0h+lpModuleName], rcx
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     rcx, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rdx, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_12B8], rdx
 * mov     rdx, rax
 * mov     [rbp+12C0h+var_1298], rax
 * mov     rax, [rbp+12C0h+Src]
 * cmp     rax, [rbp+12C0h+var_1070]
 * jnb     loc_180302CA7
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     rax, [rbp+12C0h+var_12C0]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     rdx, r8
 * mov     [rbp+12C0h+var_12A8], rdx
 * mov     rax, rcx
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rdi, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_12B8], rdi
 * mov     r8, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_1298], r8
 * mov     rcx, [rbp+12C0h+Src]; ullAugend
 * mov     [rsp+13C0h+dwBytes], r8
 * mov     [rbp+12C0h+var_1340], rdi
 * mov     [rbp+12C0h+var_1318], rax
 * mov     [rbp+12C0h+var_12E8], rdx
 * mov     rax, [rbp+12C0h+lpModuleName]
 * mov     [rbp+12C0h+var_12C0], rax
 * mov     rdi, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+Size], rdi
 * lea     r8, [rbp+12C0h+var_1068]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * test    eax, eax
 * js      loc_180302CF2
 * mov     rdi, [rbp+12C0h+var_1070]
 * cmp     [rbp+12C0h+var_1068], rdi
 * ja      loc_180302CDB
 * lea     r8, [rbp+12C0h+var_11FC]; puResult
 * mov     edx, [rcx]; uAddend
 * mov     ecx, r10d; uAugend
 * call    RtlUIntAdd
 * mov     r14d, eax
 * test    eax, eax
 * js      loc_180302CE1
 * mov     edx, [rbp+12C0h+var_11FC]; ullAddend
 * lea     r8, [rbp+12C0h+var_1060]; pullResult
 * mov     rcx, [rbp+12C0h+Src]; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     rax, [rbp+12C0h+Size]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rax, [rbp+12C0h+var_12C0]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     r8, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     rcx, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     rdx, rax
 * mov     [rbp+12C0h+var_1298], rax
 * test    r14d, r14d
 * js      loc_180302E19
 * mov     rcx, [rbp+12C0h+var_1060]
 * mov     [rbp+12C0h+Src], rcx
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * cmp     rcx, rdi
 * mov     rdi, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_12B8], rdi
 * ja      loc_180302CB4
 * inc     [rbp+12C0h+var_1330]
 * mov     rax, [rbp+12C0h+Size]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rax, [rbp+12C0h+var_12C0]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     rdx, r8
 * mov     [rbp+12C0h+var_12A8], rdx
 * mov     rax, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     r8, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_1298], r8
 * cmp     rcx, [rbp+12C0h+var_1070]
 * jb      loc_180302B3F
 * mov     rdi, [rbp+12C0h+Size]
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     rax, [rbp+12C0h+var_12C0]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     r8, rdx
 * mov     [rbp+12C0h+var_12A8], rdx
 * mov     rcx, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * mov     rax, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     rdx, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     rax, [rbp+12C0h+Src]
 * cmp     rax, [rbp+12C0h+var_1070]
 * jz      short loc_180302D03
 * mov     r14d, 0C000000Dh
 * jmp     loc_180302E19
 * mov     r14d, 0C000000Dh
 * mov     rcx, [rbp+12C0h+Size]
 * mov     [rbp+12C0h+var_12F8], rcx
 * mov     rcx, [rbp+12C0h+var_12C0]
 * mov     [rbp+12C0h+lpModuleName], rcx
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     rcx, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_1298], rax
 * jmp     loc_180302E15
 * mov     r14d, 0C000000Dh
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     r8, [rbp+12C0h+var_12A8]
 * jmp     loc_180302E19
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     r8, [rbp+12C0h+var_12A8]
 * jmp     loc_180302DC1
 * mov     rax, [rbp+12C0h+var_1078]
 * cmp     [rsp+13C0h+var_1360], 0
 * jz      short loc_180302D75
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     rdi, [rsp+13C0h+ullAddend]
 * mov     r8, rdi; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+12C0h+var_12D8], rax
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, [rbp+12C0h+var_1310]
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     r8, [rbp+12C0h+var_12A8]
 * test    rax, rax
 * jnz     short loc_180302D67
 * mov     r14d, 0C0000017h
 * jmp     loc_180302E19
 * xor     eax, eax
 * mov     r14d, eax
 * mov     rax, [rbp+12C0h+var_1078]
 * jmp     short loc_180302D7A
 * mov     rdi, [rsp+13C0h+ullAddend]
 * test    rax, rax
 * jz      short loc_180302DAD
 * mov     r8, rdi; Size
 * mov     rdx, rax; Src
 * mov     rdi, [rbp+12C0h+var_12D8]
 * mov     rcx, rdi; void *
 * call    memcpy_0
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, [rbp+12C0h+var_1310]
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     r8, [rbp+12C0h+var_12A8]
 * jmp     short loc_180302DB1
 * mov     rdi, [rbp+12C0h+var_12D8]
 * mov     [rbp+12C0h+var_EB8+8], rdi
 * mov     eax, [rbp+12C0h+var_1330]
 * mov     dword ptr [rbp+12C0h+var_EB8], eax
 * test    r14d, r14d
 * js      short loc_180302E19
 * mov     eax, [rsp+13C0h+var_1350]
 * cmp     eax, dword ptr [rbp+12C0h+var_EB8]
 * jz      short loc_180302E19
 * mov     r14d, 0C000003Eh
 * jmp     short loc_180302E19
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     rax, [rbp+12C0h+var_12C0]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     r8, [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     rcx, [rbp+12C0h+var_1318]
 * mov     r9, [rbp+12C0h+var_1338]
 * mov     rax, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     rdx, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+lpMem], r11
 * mov     [rbp+12C0h+var_1310], r9
 * mov     r14d, 0C000003Eh
 * mov     [rbp+12C0h+var_12B0], rcx
 * bts     r14d, 1Ch
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     edi, [rbp+12C0h+var_1280]
 * jmp     short loc_180302E61
 * mov     r14d, 0D0000095h
 * jmp     loc_1803018ED
 * mov     r14d, 0D0000095h
 * jmp     loc_180301973
 * mov     rax, [rbp+12C0h+var_12B8]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     r8, [rbp+12C0h+var_12A8]
 * jmp     short loc_180302E65
 * mov     r14d, 0D0000001h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jmp     short loc_180302E6A
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     rdx, rcx
 * mov     r8, rcx
 * mov     rax, [rbp+12C0h+var_12B8]
 * test    rax, rax
 * jz      short loc_180302EA5
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_12B8]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, [rbp+12C0h+var_1310]
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     r8, [rbp+12C0h+var_12A8]
 * test    rcx, rcx
 * jz      loc_180302F93
 * mov     rax, [rcx+8]
 * mov     [rsp+13C0h+ullAddend], rax
 * test    rax, rax
 * jz      short loc_180302EE8
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, [rbp+12C0h+var_12B0]
 * xor     eax, eax
 * mov     [rcx+8], rax
 * mov     rax, [rcx+18h]
 * mov     [rsp+13C0h+ullAddend], rax
 * test    rax, rax
 * jz      short loc_180302F22
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, [rbp+12C0h+var_12B0]
 * xor     eax, eax
 * mov     [rcx+18h], rax
 * mov     rax, [rcx+28h]
 * mov     [rsp+13C0h+ullAddend], rax
 * test    rax, rax
 * jz      short loc_180302F5C
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_12B0]
 * xor     ecx, ecx
 * mov     [rax+28h], rcx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_12B0]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, [rbp+12C0h+var_1310]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     r8, [rbp+12C0h+var_12A8]
 * test    rdx, rdx
 * jz      short loc_180302FCB
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1298]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, [rbp+12C0h+var_1310]
 * mov     r8, [rbp+12C0h+var_12A8]
 * test    r8, r8
 * jz      short loc_180302FFF
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_12A8]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, [rbp+12C0h+var_1310]
 * mov     rax, [rbp+12C0h+lpModuleName]
 * test    rax, rax
 * jz      loc_1803030E9
 * mov     rcx, [rax+8]
 * mov     [rsp+13C0h+ullAddend], rcx
 * test    rcx, rcx
 * jz      short loc_180303046
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+lpModuleName]
 * xor     ecx, ecx
 * mov     [rax+8], rcx
 * mov     rcx, [rax+18h]
 * mov     [rsp+13C0h+ullAddend], rcx
 * test    rcx, rcx
 * jz      short loc_180303080
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+lpModuleName]
 * xor     ecx, ecx
 * mov     [rax+18h], rcx
 * mov     rax, [rax+28h]
 * mov     [rsp+13C0h+ullAddend], rax
 * test    rax, rax
 * jz      short loc_1803030BA
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+lpModuleName]
 * xor     ecx, ecx
 * mov     [rax+28h], rcx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+lpModuleName]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, [rbp+12C0h+var_1310]
 * cmp     [rbp+12C0h+var_12F8], 0
 * jz      short loc_18030311F
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_12F8]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r10d, 4
 * mov     r11, [rbp+12C0h+lpMem]
 * mov     r9, [rbp+12C0h+var_1310]
 * test    r14d, r14d
 * js      loc_1802FF70F
 * cmp     dword ptr [rbp+12C0h+var_EB8], 1
 * jnb     short loc_180303140
 * mov     r14d, 0C004D501h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jmp     loc_1802FF70F
 * cmp     [rbp+12C0h+var_EB8+8], 0
 * jnz     short loc_180303159
 * mov     r14d, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jmp     loc_1802FF70F
 * cmp     dword ptr [rbp+12C0h+var_EB8], 0
 * ja      short loc_180303171
 * mov     r14d, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jmp     loc_1802FF70F
 * mov     rax, [rbp+12C0h+var_EB8+8]
 * mov     [rbp+12C0h+var_1058], rax
 * mov     ecx, [rax]
 * mov     [rsp+13C0h+var_1350], ecx
 * lea     r8, [rbp+12C0h+var_1058]; pullResult
 * mov     rdx, r10; ullAddend
 * mov     rcx, rax; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF70F
 * mov     rax, [rbp+12C0h+var_1058]
 * mov     ecx, [rsp+13C0h+var_1350]
 * test    ecx, ecx
 * mov     edx, 0
 * cmovz   rax, rdx
 * mov     [rbp+12C0h+var_1058], rax
 * cmp     ecx, 4
 * jz      short loc_1803031D6
 * mov     r14d, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jmp     loc_1802FF70F
 * mov     r14d, [rax]
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * cmp     r14d, 0D0000023h
 * jnz     short loc_1803031F0
 * mov     [rsp+13C0h+var_1350], 8007007Ah
 * jmp     short loc_18030320C
 * mov     [rsp+13C0h+var_1350], r14d
 * cmp     r14d, 8007007Ah
 * jz      short loc_18030320C
 * mov     [rsp+13C0h+var_1350], r14d
 * test    r14d, r14d
 * js      loc_1802FF70F
 * cmp     dword ptr [rbp+12C0h+var_EB8], 6
 * jz      short loc_180303224
 * mov     r14d, 0C004D501h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jmp     loc_1802FF70F
 * cmp     [rbp+12C0h+var_EB8+8], rdx
 * jnz     short loc_18030323C
 * mov     r14d, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jmp     loc_1802FF70F
 * mov     rcx, [rbp+12C0h+var_EB8+8]; ullAugend
 * mov     [rbp+12C0h+var_1050], rcx
 * mov     [rsp+13C0h+var_1360], edx
 * mov     eax, [rcx]
 * mov     [rbp+12C0h+var_1330], eax
 * lea     r8, [rbp+12C0h+var_1050]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF70F
 * mov     edx, [rbp+12C0h+var_1330]; ullAddend
 * lea     r8, [rbp+12C0h+var_1050]; pullResult
 * mov     rcx, [rbp+12C0h+var_1050]; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF70F
 * mov     eax, [rsp+13C0h+var_1360]
 * inc     eax
 * mov     [rsp+13C0h+var_1360], eax
 * mov     rcx, [rbp+12C0h+var_1050]; ullAugend
 * cmp     eax, 1
 * jb      short loc_18030324E
 * mov     eax, [rcx]
 * mov     [rsp+13C0h+var_1360], eax
 * lea     r8, [rbp+12C0h+var_1050]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF707
 * mov     rax, [rbp+12C0h+var_1050]
 * mov     ecx, [rsp+13C0h+var_1360]
 * test    ecx, ecx
 * mov     r14d, 0
 * cmovz   rax, r14
 * mov     [rbp+12C0h+var_1050], rax
 * cmp     ecx, 8
 * jz      short loc_1803032FF
 * mov     r14d, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jmp     loc_1802FF70F
 * mov     rax, [rax]
 * mov     [rsp+13C0h+ullAddend], rax
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * cmp     [rbp+12C0h+var_EB8+8], r14
 * jnz     short loc_180303327
 * mov     r14d, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jmp     loc_1802FF70F
 * mov     rcx, [rbp+12C0h+var_EB8+8]; ullAugend
 * mov     [rbp+12C0h+var_1048], rcx
 * mov     [rsp+13C0h+var_1360], r14d
 * mov     eax, [rcx]
 * mov     [rbp+12C0h+var_1330], eax
 * lea     r8, [rbp+12C0h+var_1048]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF70F
 * mov     edx, [rbp+12C0h+var_1330]; ullAddend
 * lea     r8, [rbp+12C0h+var_1048]; pullResult
 * mov     rcx, [rbp+12C0h+var_1048]; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF70F
 * mov     eax, [rsp+13C0h+var_1360]
 * inc     eax
 * mov     [rsp+13C0h+var_1360], eax
 * mov     rcx, [rbp+12C0h+var_1048]; ullAugend
 * cmp     eax, 2
 * jb      short loc_18030333A
 * mov     eax, [rcx]
 * mov     [rsp+13C0h+var_1360], eax
 * lea     r8, [rbp+12C0h+var_1048]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF707
 * mov     rax, [rbp+12C0h+var_1048]
 * mov     ecx, [rsp+13C0h+var_1360]
 * test    ecx, ecx
 * mov     r14d, 0
 * cmovz   rax, r14
 * mov     [rbp+12C0h+var_1048], rax
 * cmp     ecx, 4
 * jz      short loc_1803033EB
 * mov     r14d, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jmp     loc_1802FF70F
 * mov     eax, [rax]
 * mov     [rsp+13C0h+var_1360], eax
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * cmp     [rbp+12C0h+var_EB8+8], r14
 * jnz     short loc_180303411
 * mov     r14d, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jmp     loc_1802FF70F
 * mov     rcx, [rbp+12C0h+var_EB8+8]; ullAugend
 * mov     [rbp+12C0h+var_1040], rcx
 * mov     [rbp+12C0h+var_1330], r14d
 * mov     eax, [rcx]
 * mov     dword ptr [rbp+12C0h+var_1308], eax
 * lea     r8, [rbp+12C0h+var_1040]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF70F
 * mov     edx, dword ptr [rbp+12C0h+var_1308]; ullAddend
 * lea     r8, [rbp+12C0h+var_1040]; pullResult
 * mov     rcx, [rbp+12C0h+var_1040]; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF70F
 * mov     eax, [rbp+12C0h+var_1330]
 * inc     eax
 * mov     [rbp+12C0h+var_1330], eax
 * mov     rcx, [rbp+12C0h+var_1040]; ullAugend
 * cmp     eax, 3
 * jb      short loc_180303423
 * mov     eax, [rcx]
 * mov     [rbp+12C0h+var_1330], eax
 * lea     r8, [rbp+12C0h+var_1040]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF70F
 * cmp     [rbp+12C0h+var_1330], 0
 * mov     rax, [rbp+12C0h+var_1040]
 * mov     r14d, 0
 * cmovz   rax, r14
 * mov     [rbp+12C0h+var_1040], rax
 * cmp     [rbp+12C0h+var_EB8+8], r14
 * jnz     short loc_1803034D3
 * mov     r14d, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jmp     loc_1802FF70F
 * mov     rcx, [rbp+12C0h+var_EB8+8]; ullAugend
 * mov     [rbp+12C0h+var_1038], rcx
 * mov     dword ptr [rbp+12C0h+var_1308], r14d
 * mov     eax, [rcx]
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * lea     r8, [rbp+12C0h+var_1038]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF70F
 * mov     edx, dword ptr [rbp+12C0h+var_1338]; ullAddend
 * lea     r8, [rbp+12C0h+var_1038]; pullResult
 * mov     rcx, [rbp+12C0h+var_1038]; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF70F
 * mov     eax, dword ptr [rbp+12C0h+var_1308]
 * inc     eax
 * mov     dword ptr [rbp+12C0h+var_1308], eax
 * mov     rcx, [rbp+12C0h+var_1038]; ullAugend
 * cmp     eax, 4
 * jb      short loc_1803034E5
 * mov     eax, [rcx]
 * mov     dword ptr [rbp+12C0h+var_1308], eax
 * lea     r8, [rbp+12C0h+var_1038]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF707
 * mov     rax, [rbp+12C0h+var_1038]
 * mov     ecx, dword ptr [rbp+12C0h+var_1308]
 * test    ecx, ecx
 * mov     r14d, 0
 * cmovz   rax, r14
 * mov     [rbp+12C0h+var_1038], rax
 * cmp     ecx, 4
 * jz      short loc_180303592
 * mov     r14d, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jmp     loc_1802FF70F
 * mov     eax, [rax]
 * mov     dword ptr [rbp+12C0h+var_1308], eax
 * mov     [rbp+12C0h+var_1310], r9
 * mov     [rbp+12C0h+lpMem], r11
 * cmp     [rbp+12C0h+var_EB8+8], r14
 * jnz     short loc_1803035B7
 * mov     r14d, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jmp     loc_1802FF70F
 * mov     rcx, [rbp+12C0h+var_EB8+8]; ullAugend
 * mov     [rbp+12C0h+var_1030], rcx
 * mov     dword ptr [rbp+12C0h+var_1338], r14d
 * mov     [rbp+12C0h+var_12D8], r11
 * mov     [rbp+12C0h+Src], r9
 * mov     eax, [rcx]
 * mov     dword ptr [rbp+12C0h+var_1318], eax
 * lea     r8, [rbp+12C0h+var_1030]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF70F
 * mov     edx, dword ptr [rbp+12C0h+var_1318]; ullAddend
 * lea     r8, [rbp+12C0h+var_1030]; pullResult
 * mov     rcx, [rbp+12C0h+var_1030]; ullAugend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_1802FF70F
 * mov     eax, dword ptr [rbp+12C0h+var_1338]
 * inc     eax
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * mov     rcx, [rbp+12C0h+var_1030]; ullAugend
 * cmp     eax, 5
 * jb      short loc_1803035C9
 * mov     eax, [rcx]
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * lea     r8, [rbp+12C0h+var_1030]; pullResult
 * mov     rdx, r10; ullAddend
 * call    RtlULongLongAdd
 * mov     r14d, eax
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * test    eax, eax
 * js      loc_18030372E
 * mov     rax, [rbp+12C0h+var_1030]
 * mov     ecx, dword ptr [rbp+12C0h+var_1338]
 * test    ecx, ecx
 * mov     edx, 0
 * cmovz   rax, rdx
 * mov     [rbp+12C0h+var_1030], rax
 * cmp     ecx, 4
 * jz      short loc_18030367D
 * mov     r14d, 0C0000023h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * jmp     loc_1802FF70F
 * mov     rcx, [rbp+12C0h+var_12E0]
 * cmp     rcx, [rsp+13C0h+ullAddend]
 * jz      short loc_18030369E
 * mov     r14d, 0C004D501h
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     rcx, r9
 * mov     [rbp+12C0h+var_1310], rcx
 * jmp     loc_1802FF70B
 * mov     edi, [rax]
 * mov     r13d, [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+var_1154], r13d
 * cmp     dword ptr [rbp+12C0h+var_1308], 4
 * jbe     short loc_1803036C8
 * mov     r14d, 8007007Ah
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     rcx, r9
 * mov     [rbp+12C0h+var_1310], rcx
 * jmp     loc_1802FF70B
 * mov     eax, [rbp+12C0h+var_1330]
 * cmp     eax, 4
 * jbe     short loc_1803036E6
 * mov     r14d, 8007007Ah
 * mov     dword ptr [rbp+12C0h+var_12A0], r14d
 * mov     rcx, r9
 * mov     [rbp+12C0h+var_1310], rcx
 * jmp     loc_1802FF70B
 * mov     r8, rax; Size
 * mov     rdx, [rbp+12C0h+var_1040]; Src
 * mov     rcx, [rbp+12C0h+var_1260]; void *
 * call    memcpy_0
 * mov     rcx, [rbp+12C0h+Src]
 * mov     r9, rcx
 * mov     [rbp+12C0h+var_1310], rcx
 * mov     rax, [rbp+12C0h+var_12D8]
 * mov     r11, rax
 * mov     [rbp+12C0h+lpMem], rax
 * mov     edx, [rsp+13C0h+var_1350]
 * test    edx, edx
 * jz      loc_1802FF70F
 * mov     r14d, edx
 * mov     dword ptr [rbp+12C0h+var_12A0], edx
 * mov     [rbp+12C0h+var_1310], rcx
 * mov     [rbp+12C0h+lpMem], rax
 * jmp     loc_1802FF70F
 * mov     dword ptr [rbp+12C0h+var_12A0], eax
 * jmp     loc_1802FF707
 * mov     r10, 0CD6CB78050552870h
 * mov     rax, cs:off_180985198
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     cs:?g_WarbirdPaintInitTime@@3_KA, rax; unsigned __int64 g_WarbirdPaintInitTime
 * mov     edi, cs:?g_WarbirdNotificationInformation@@3T_NOTIFICATION_INFORMATION@@A; _NOTIFICATION_INFORMATION g_WarbirdNotificationInformation
 * mov     [rsp+13C0h+var_1350], edi
 * xor     edx, edx; Val
 * lea     r8d, [rdx+70h]; Size
 * lea     rcx, [rbp+12C0h+var_9A0]; void *
 * call    memset_0
 * xorps   xmm0, xmm0
 * movups  [rbp+12C0h+var_8E0], xmm0
 * xor     edx, edx
 * mov     [rbp+12C0h+var_12D8], rdx
 * mov     [rbp+12C0h+Src], rdx
 * xor     eax, eax
 * movups  [rbp+12C0h+var_840], xmm0
 * movups  [rbp+12C0h+var_830], xmm0
 * mov     [rbp+12C0h+var_820], rax
 * mov     [rbp+12C0h+var_818], eax
 * mov     [rsp+13C0h+dwBytes], rdx
 * mov     ecx, 1
 * xor     eax, eax
 * lock cmpxchg cs:g_WarbirdSecureFunctionsLock, ecx
 * jnz     short loc_1803037AB
 * mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * test    eax, eax
 * jnz     loc_180304065
 * mov     [rsp+13C0h+var_1360], edx
 * mov     [rbp+12C0h+var_1330], edx
 * mov     dword ptr [rbp+12C0h+var_1308], edx
 * mov     ecx, 338h; unsigned __int64
 * call    ?MemoryAlloc@@YAPEAX_K@Z; MemoryAlloc(unsigned __int64)
 * mov     r8, rax
 * mov     [rbp+12C0h+var_12F8], rax
 * test    rax, rax
 * jz      loc_180303BBC
 * xor     eax, eax
 * mov     edi, eax
 * mov     r15d, 0FFFFFFFFh
 * mov     ebx, eax
 * mov     r11d, eax
 * lea     rsi, [r8+7]
 * lea     r12, unk_180832662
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
 * xor     r8d, ebx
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
 * xor     ecx, r8d
 * mov     eax, ecx
 * not     eax
 * ror     eax, 5
 * add     eax, 605Eh
 * imul    eax, 7F1h
 * xor     r11d, eax
 * lea     ebx, [r11-7F1h]
 * xor     ebx, ecx
 * xor     ebx, 0AB69605Eh
 * mov     eax, ebx
 * xor     eax, 7F1h
 * rol     eax, 2
 * imul    ecx, eax, 137Fh
 * mov     eax, ebx
 * shr     eax, 2
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     eax, [r11-7F1137Fh]
 * ror     eax, 6
 * mov     ecx, r11d
 * rol     ecx, 7
 * imul    eax, 0AB69h
 * add     ecx, eax
 * xor     ebx, ecx
 * mov     edx, ebx
 * ror     edx, 9
 * mov     eax, ebx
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
 * xor     ebx, ecx
 * xor     r11d, ebx
 * xor     r11d, 0AC987321h
 * mov     eax, r11d
 * ror     eax, 3
 * imul    ecx, eax, 137Fh
 * sub     ecx, 0D0DD417h
 * xor     ebx, ecx
 * lea     ecx, [rbx-7F1137Fh]
 * ror     ecx, 1
 * mov     eax, ebx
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
 * xor     ebx, ecx
 * lea     ecx, [rbx-54969FA2h]
 * rol     ecx, 0Fh
 * mov     eax, ebx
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
 * xor     ebx, ecx
 * mov     eax, ebx
 * xor     eax, 7F1137Fh
 * rol     eax, 4
 * mov     ecx, ebx
 * rol     ecx, 2
 * imul    eax, 605Eh
 * xor     ecx, eax
 * xor     ecx, edi
 * xor     r11d, ecx
 * xor     ebx, r15d
 * mov     [rsi-4], r11b
 * ror     r11d, 8
 * mov     [rsi], bl
 * ror     ebx, 8
 * mov     [rsi-5], r11b
 * ror     r11d, 8
 * mov     [rsi-1], bl
 * ror     ebx, 8
 * mov     [rsi-6], r11b
 * ror     r11d, 8
 * mov     [rsi-2], bl
 * ror     ebx, 8
 * mov     [rsi-7], r11b
 * mov     [rsi-3], bl
 * ror     r11d, 8
 * ror     ebx, 8
 * mov     edi, r10d
 * mov     r15d, r9d
 * lea     rsi, [rsi+8]
 * sub     r13, 1
 * jnz     loc_180303807
 * xor     eax, eax
 * xorps   xmm2, xmm2
 * xorps   xmm1, xmm1
 * mov     edi, [rsp+13C0h+var_1350]
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r12, [rbp+12C0h+var_1178]
 * mov     r13d, [rbp+12C0h+var_1154]
 * lea     r15, [rax-1]
 * mov     rcx, [rbp+12C0h+var_12F8]
 * movdqu  xmm0, xmmword ptr [rax+rcx]
 * pxor    xmm2, xmm0
 * movdqu  xmm0, xmmword ptr [rax+rcx+10h]
 * pxor    xmm1, xmm0
 * add     rax, 20h ; ' '
 * cmp     rax, 320h
 * jb      short loc_180303B1A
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
 * cmp     rax, 338h
 * jnb     short loc_180303B8B
 * xor     dl, [rax+rcx]
 * inc     rax
 * cmp     rax, 338h
 * jb      short loc_180303B7D
 * movzx   eax, dl
 * cmp     rax, cs:qword_180832998
 * jz      loc_180303E97
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_12F8]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * lea     rax, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     edx, 4
 * mov     [rbp+12C0h+lpModuleName], rdx
 * mov     rcx, [rax]; hLibModule
 * test    rcx, rcx
 * jz      short loc_180303BEC
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_12F8]
 * mov     rdx, [rbp+12C0h+lpModuleName]
 * add     rax, 18h
 * mov     [rbp+12C0h+var_12F8], rax
 * sub     rdx, 1
 * mov     [rbp+12C0h+lpModuleName], rdx
 * jnz     short loc_180303BD0
 * xor     edx, edx; Val
 * lea     r8d, [rdx+60h]; Size
 * lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * call    memset_0
 * lea     rax, ?BitBlt@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@HHHH0HHK@Z; WARBIRD_DELAY_LOAD::BitBlt(HDC__ *,int,int,int,int,HDC__ *,int,int,ulong)
 * mov     cs:?g_FuncAddress@WARBIRD@@3PAPEAXA, rax; void * near * WARBIRD::g_FuncAddress
 * lea     rax, ?CreateCompatibleBitmap@WARBIRD_DELAY_LOAD@@YAPEAUHBITMAP__@@PEAUHDC__@@HH@Z; WARBIRD_DELAY_LOAD::CreateCompatibleBitmap(HDC__ *,int,int)
 * mov     cs:off_180985108, rax
 * lea     rax, ?CreateCompatibleDC@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAU2@@Z; WARBIRD_DELAY_LOAD::CreateCompatibleDC(HDC__ *)
 * mov     cs:off_180985110, rax
 * lea     rax, ?CreateDIBSection@WARBIRD_DELAY_LOAD@@YAPEAUHBITMAP__@@PEAUHDC__@@PEBUtagBITMAPINFO@@IPEAPEAXPEAXK@Z; WARBIRD_DELAY_LOAD::CreateDIBSection(HDC__ *,tagBITMAPINFO const *,uint,void * *,void *,ulong)
 * mov     cs:off_180985118, rax
 * lea     rax, ?CreateFontIndirectW@WARBIRD_DELAY_LOAD@@YAPEAUHFONT__@@PEBUtagLOGFONTW@@@Z; WARBIRD_DELAY_LOAD::CreateFontIndirectW(tagLOGFONTW const *)
 * mov     cs:off_180985120, rax
 * lea     rax, ?CreateSolidBrush@WARBIRD_DELAY_LOAD@@YAPEAUHBRUSH__@@K@Z; WARBIRD_DELAY_LOAD::CreateSolidBrush(ulong)
 * mov     cs:off_180985128, rax
 * lea     rax, ?DeleteDC@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@@Z; WARBIRD_DELAY_LOAD::DeleteDC(HDC__ *)
 * mov     cs:off_180985130, rax
 * lea     rax, ?DeleteObject@WARBIRD_DELAY_LOAD@@YAHPEAX@Z; WARBIRD_DELAY_LOAD::DeleteObject(void *)
 * mov     cs:off_180985138, rax
 * lea     rax, ?GdiAlphaBlend@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@HHHH0HHHHU_BLENDFUNCTION@@@Z; WARBIRD_DELAY_LOAD::GdiAlphaBlend(HDC__ *,int,int,int,int,HDC__ *,int,int,int,int,_BLENDFUNCTION)
 * mov     cs:off_180985140, rax
 * lea     rax, ?GdiGradientFill@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAU_TRIVERTEX@@KPEAXKK@Z; WARBIRD_DELAY_LOAD::GdiGradientFill(HDC__ *,_TRIVERTEX *,ulong,void *,ulong,ulong)
 * mov     cs:off_180985148, rax
 * lea     rax, ?GetCurrentObject@WARBIRD_DELAY_LOAD@@YAPEAXPEAUHDC__@@I@Z; WARBIRD_DELAY_LOAD::GetCurrentObject(HDC__ *,uint)
 * mov     cs:off_180985150, rax
 * lea     rax, ?GetDIBits@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAUHBITMAP__@@IIPEAXPEAUtagBITMAPINFO@@I@Z; WARBIRD_DELAY_LOAD::GetDIBits(HDC__ *,HBITMAP__ *,uint,uint,void *,tagBITMAPINFO *,uint)
 * mov     cs:off_180985158, rax
 * lea     rax, ?GetDeviceCaps@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@H@Z; WARBIRD_DELAY_LOAD::GetDeviceCaps(HDC__ *,int)
 * mov     cs:off_180985160, rax
 * lea     rax, ?GetObjectW@WARBIRD_DELAY_LOAD@@YAHPEAXH0@Z; WARBIRD_DELAY_LOAD::GetObjectW(void *,int,void *)
 * mov     cs:off_180985168, rax
 * lea     rax, ?GetStockObject@WARBIRD_DELAY_LOAD@@YAPEAXH@Z; WARBIRD_DELAY_LOAD::GetStockObject(int)
 * mov     cs:off_180985170, rax
 * lea     rax, ?SelectObject@WARBIRD_DELAY_LOAD@@YAPEAXPEAUHDC__@@PEAX@Z; WARBIRD_DELAY_LOAD::SelectObject(HDC__ *,void *)
 * mov     cs:off_180985178, rax
 * lea     rax, ?SetBkMode@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@H@Z; WARBIRD_DELAY_LOAD::SetBkMode(HDC__ *,int)
 * mov     cs:off_180985180, rax
 * lea     rax, ?SetTextColor@WARBIRD_DELAY_LOAD@@YAKPEAUHDC__@@K@Z; WARBIRD_DELAY_LOAD::SetTextColor(HDC__ *,ulong)
 * mov     cs:off_180985188, rax
 * lea     rax, ?GetLocaleInfoEx@WARBIRD_DELAY_LOAD@@YAHPEBGKPEAGH@Z; WARBIRD_DELAY_LOAD::GetLocaleInfoEx(ushort const *,ulong,ushort *,int)
 * mov     cs:off_180985190, rax
 * lea     rax, ?GetTickCount64@WARBIRD_DELAY_LOAD@@YA_KXZ; WARBIRD_DELAY_LOAD::GetTickCount64(void)
 * mov     cs:off_180985198, rax
 * lea     rax, ?GetUserPreferredUILanguages@WARBIRD_DELAY_LOAD@@YAHKPEAKPEAG0@Z; WARBIRD_DELAY_LOAD::GetUserPreferredUILanguages(ulong,ulong *,ushort *,ulong *)
 * mov     cs:off_1809851A0, rax
 * lea     rax, ?LCIDToLocaleName@WARBIRD_DELAY_LOAD@@YAHKPEAGHK@Z; WARBIRD_DELAY_LOAD::LCIDToLocaleName(ulong,ushort *,int,ulong)
 * mov     cs:off_1809851A8, rax
 * lea     rax, ?LocaleNameToLCID@WARBIRD_DELAY_LOAD@@YAKPEBGK@Z; WARBIRD_DELAY_LOAD::LocaleNameToLCID(ushort const *,ulong)
 * mov     cs:off_1809851B0, rax
 * lea     rax, ?MulDiv@WARBIRD_DELAY_LOAD@@YAHHHH@Z; WARBIRD_DELAY_LOAD::MulDiv(int,int,int)
 * mov     cs:off_1809851B8, rax
 * lea     rax, ?MultiByteToWideChar@WARBIRD_DELAY_LOAD@@YAHIKPEBDHPEAGH@Z; WARBIRD_DELAY_LOAD::MultiByteToWideChar(uint,ulong,char const *,int,ushort *,int)
 * mov     cs:off_1809851C0, rax
 * lea     rax, ?SleepEx@WARBIRD_DELAY_LOAD@@YAKKH@Z; WARBIRD_DELAY_LOAD::SleepEx(ulong,int)
 * mov     cs:off_1809851C8, rax
 * xor     edx, edx
 * mov     cs:qword_1809851D0, rdx
 * lea     rax, ?DrawTextExW@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAGHPEAUtagRECT@@IPEAUtagDRAWTEXTPARAMS@@@Z; WARBIRD_DELAY_LOAD::DrawTextExW(HDC__ *,ushort *,int,tagRECT *,uint,tagDRAWTEXTPARAMS *)
 * mov     cs:off_1809851D8, rax
 * lea     rax, ?EnumDisplaySettingsW@WARBIRD_DELAY_LOAD@@YAHPEBGKPEAU_devicemodeW@@@Z; WARBIRD_DELAY_LOAD::EnumDisplaySettingsW(ushort const *,ulong,_devicemodeW *)
 * mov     cs:off_1809851E0, rax
 * lea     rax, ?FillRect@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEBUtagRECT@@PEAUHBRUSH__@@@Z; WARBIRD_DELAY_LOAD::FillRect(HDC__ *,tagRECT const *,HBRUSH__ *)
 * mov     cs:off_1809851E8, rax
 * lea     rax, ?GetDC@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAUHWND__@@@Z; WARBIRD_DELAY_LOAD::GetDC(HWND__ *)
 * mov     cs:off_1809851F0, rax
 * lea     rax, ?GetDCEx@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAUHWND__@@PEAUHRGN__@@K@Z; WARBIRD_DELAY_LOAD::GetDCEx(HWND__ *,HRGN__ *,ulong)
 * mov     cs:off_1809851F8, rax
 * lea     rax, ?GetDesktopWindow@WARBIRD_DELAY_LOAD@@YAPEAUHWND__@@XZ; WARBIRD_DELAY_LOAD::GetDesktopWindow(void)
 * mov     cs:off_180985200, rax
 * lea     rax, ?GetMonitorInfoW@WARBIRD_DELAY_LOAD@@YAHPEAUHMONITOR__@@PEAUtagMONITORINFO@@@Z; WARBIRD_DELAY_LOAD::GetMonitorInfoW(HMONITOR__ *,tagMONITORINFO *)
 * mov     cs:off_180985208, rax
 * lea     rax, ?GetProcessWindowStation@WARBIRD_DELAY_LOAD@@YAPEAUHWINSTA__@@XZ; WARBIRD_DELAY_LOAD::GetProcessWindowStation(void)
 * mov     cs:off_180985210, rax
 * lea     rax, ?GetSysColor@WARBIRD_DELAY_LOAD@@YAKH@Z; WARBIRD_DELAY_LOAD::GetSysColor(int)
 * mov     cs:off_180985218, rax
 * lea     rax, ?GetSystemMetrics@WARBIRD_DELAY_LOAD@@YAHH@Z; WARBIRD_DELAY_LOAD::GetSystemMetrics(int)
 * mov     cs:off_180985220, rax
 * lea     rax, ?GetThreadDesktop@WARBIRD_DELAY_LOAD@@YAPEAUHDESK__@@K@Z; WARBIRD_DELAY_LOAD::GetThreadDesktop(ulong)
 * mov     cs:off_180985228, rax
 * lea     rax, ?GetUserObjectInformationW@WARBIRD_DELAY_LOAD@@YAHPEAXH0KPEAK@Z; WARBIRD_DELAY_LOAD::GetUserObjectInformationW(void *,int,void *,ulong,ulong *)
 * mov     cs:off_180985230, rax
 * lea     rax, ?InvalidateRect@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEBUtagRECT@@H@Z; WARBIRD_DELAY_LOAD::InvalidateRect(HWND__ *,tagRECT const *,int)
 * mov     cs:off_180985238, rax
 * lea     rax, ?LogicalToPhysicalPointForPerMonitorDPI@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEAUtagPOINT@@@Z; WARBIRD_DELAY_LOAD::LogicalToPhysicalPointForPerMonitorDPI(HWND__ *,tagPOINT *)
 * mov     cs:off_180985240, rax
 * lea     rax, ?MonitorFromWindow@WARBIRD_DELAY_LOAD@@YAPEAUHMONITOR__@@PEAUHWND__@@K@Z; WARBIRD_DELAY_LOAD::MonitorFromWindow(HWND__ *,ulong)
 * mov     cs:off_180985248, rax
 * lea     rax, ?OffsetRect@WARBIRD_DELAY_LOAD@@YAHPEAUtagRECT@@HH@Z; WARBIRD_DELAY_LOAD::OffsetRect(tagRECT *,int,int)
 * mov     cs:off_180985250, rax
 * lea     rax, ?RedrawWindow@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUHRGN__@@I@Z; WARBIRD_DELAY_LOAD::RedrawWindow(HWND__ *,tagRECT const *,HRGN__ *,uint)
 * mov     cs:off_180985258, rax
 * lea     rax, ?ReleaseDC@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEAUHDC__@@@Z; WARBIRD_DELAY_LOAD::ReleaseDC(HWND__ *,HDC__ *)
 * mov     cs:off_180985260, rax
 * lea     rax, ?SystemParametersInfoW@WARBIRD_DELAY_LOAD@@YAHIIPEAXI@Z; WARBIRD_DELAY_LOAD::SystemParametersInfoW(uint,uint,void *,uint)
 * mov     cs:off_180985268, rax
 * lea     ecx, [rdx+1]
 * jmp     loc_18030406D
 * mov     [rbp+12C0h+lpModuleName], rcx
 * mov     byte ptr [rcx+337h], 0
 * xor     edx, edx; Val
 * lea     r8d, [rdx+60h]; Size
 * lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * call    memset_0
 * mov     rax, [rbp+12C0h+lpModuleName]
 * cmp     byte ptr [rax], 0
 * jz      loc_18030402F
 * mov     rdx, rax; lpModuleName
 * mov     rcx, r15
 * lea     rcx, [rcx+1]
 * cmp     word ptr [rax+rcx*2], 0
 * jnz     short loc_180303EC7
 * lea     rax, [rax+rcx*2]
 * add     rax, 2
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     eax, dword ptr [rbp+12C0h+var_1308]
 * lea     rcx, [rax+rax*2]
 * lea     rax, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * lea     r8, [rax+rcx*8]; phModule
 * mov     [rbp+12C0h+var_12A8], r8
 * xor     ecx, ecx; dwFlags
 * call    cs:__imp_GetModuleHandleExW
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jz      loc_180304028
 * xor     r9d, r9d
 * mov     edx, r9d
 * mov     [rbp+12C0h+var_1330], edx
 * mov     r8, [rbp+12C0h+var_12A8]
 * mov     rax, [r8]
 * mov     ecx, 5A4Dh
 * cmp     [rax], cx
 * jz      short loc_180303F2E
 * mov     edx, 0C000007Bh
 * mov     [rbp+12C0h+var_1330], edx
 * jmp     short loc_180303F9E
 * movsxd  rcx, dword ptr [rax+3Ch]
 * cmp     ecx, 10000000h
 * jb      short loc_180303F44
 * mov     edx, 0C000007Bh
 * mov     [rbp+12C0h+var_1330], edx
 * jmp     short loc_180303F9E
 * add     rcx, [r8]
 * cmp     rcx, [r8]
 * jnb     short loc_180303F56
 * mov     edx, 0C000007Bh
 * mov     [rbp+12C0h+var_1330], edx
 * jmp     short loc_180303F9E
 * cmp     dword ptr [rcx], 4550h
 * jz      short loc_180303F68
 * mov     edx, 0C000007Bh
 * mov     [rbp+12C0h+var_1330], edx
 * jmp     short loc_180303F9E
 * movzx   eax, word ptr [rcx+18h]
 * mov     r10d, 10Bh
 * sub     ax, r10w
 * mov     r10d, 0FEFFh
 * test    r10w, ax
 * jz      short loc_180303F8C
 * mov     edx, 0C000000Dh
 * mov     [rbp+12C0h+var_1330], edx
 * jmp     short loc_180303F9E
 * mov     rax, [rcx+88h]
 * mov     [r8+0Ch], rax
 * mov     eax, [rcx+50h]
 * mov     [r8+8], eax
 * mov     rax, [rbp+12C0h+lpModuleName]
 * mov     ecx, [rax]
 * mov     dword ptr [rbp+12C0h+var_1338], ecx
 * add     rax, 4
 * mov     dword ptr [rbp+12C0h+var_1318], r9d
 * test    ecx, ecx
 * jz      short loc_18030401A
 * mov     r10, rax
 * mov     rcx, r15
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180303FB9
 * inc     rax
 * add     rax, rcx
 * mov     [rbp+12C0h+lpModuleName], rax
 * test    edx, edx
 * js      short loc_180304009
 * mov     rdx, r10; lpProcName
 * mov     rcx, [r8]; hModule
 * call    cs:__imp_GetProcAddress
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      short loc_18030402F
 * mov     ecx, [rsp+13C0h+var_1360]
 * lea     rdx, __ImageBase
 * mov     rva ?g_FuncAddress@WARBIRD@@3PAPEAXA[rdx+rcx*8], rax; void * near * WARBIRD::g_FuncAddress ...
 * mov     rax, [rbp+12C0h+lpModuleName]
 * mov     edx, [rbp+12C0h+var_1330]
 * mov     r8, [rbp+12C0h+var_12A8]
 * mov     r9d, dword ptr [rbp+12C0h+var_1318]
 * inc     [rsp+13C0h+var_1360]
 * inc     r9d
 * mov     dword ptr [rbp+12C0h+var_1318], r9d
 * cmp     r9d, dword ptr [rbp+12C0h+var_1338]
 * jb      short loc_180303FB3
 * inc     dword ptr [rbp+12C0h+var_1308]
 * cmp     byte ptr [rax], 0
 * jnz     loc_180303EC1
 * jmp     short loc_18030402F
 * mov     [rbp+12C0h+var_1330], 0C000007Ah
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+12C0h+var_12F8]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * cmp     [rbp+12C0h+var_1330], 0
 * jl      loc_180303BBC
 * mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * xor     edx, edx
 * lea     ecx, [rdx+1]
 * inc     eax
 * mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * mov     eax, edx
 * xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * mov     [rsp+13C0h+var_1360], edx
 * mov     [rbp+12C0h+var_1330], edx
 * mov     [rbp+12C0h+var_1018], rdx
 * mov     [rbp+12C0h+var_12F8], rdx
 * mov     [rbp+12C0h+lpModuleName], rdx
 * mov     [rbp+12C0h+var_12A8], rdx
 * xorps   xmm0, xmm0
 * movups  [rbp+12C0h+var_E48], xmm0
 * xor     eax, eax
 * lock cmpxchg cs:g_WarbirdSecureFunctionsLock, ecx
 * jnz     short loc_180304099
 * mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * test    eax, eax
 * jnz     loc_180304944
 * mov     dword ptr [rbp+12C0h+var_1308], edx
 * mov     dword ptr [rbp+12C0h+var_1338], edx
 * mov     dword ptr [rbp+12C0h+var_1318], edx
 * mov     ecx, 338h; unsigned __int64
 * call    ?MemoryAlloc@@YAPEAX_K@Z; MemoryAlloc(unsigned __int64)
 * mov     r8, rax
 * mov     [rbp+12C0h+var_1298], rax
 * test    rax, rax
 * jz      loc_1803044A1
 * xor     eax, eax
 * mov     edi, eax
 * mov     r15d, 0FFFFFFFFh
 * mov     ebx, eax
 * mov     r11d, eax
 * lea     rsi, [r8+7]
 * lea     r13, unk_180832662
 * lea     r12d, [rax+67h]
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
 * xor     r8d, ebx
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
 * imul    ecx, r8d, 605Eh
 * mov     eax, r8d
 * shr     eax, 0Dh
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
 * xor     ecx, r8d
 * mov     eax, ecx
 * not     eax
 * ror     eax, 5
 * add     eax, 605Eh
 * imul    eax, 7F1h
 * xor     r11d, eax
 * lea     ebx, [r11-7F1h]
 * xor     ebx, ecx
 * xor     ebx, 0AB69605Eh
 * mov     eax, ebx
 * xor     eax, 7F1h
 * rol     eax, 2
 * imul    ecx, eax, 137Fh
 * mov     eax, ebx
 * shr     eax, 2
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     eax, [r11-7F1137Fh]
 * ror     eax, 6
 * mov     ecx, r11d
 * rol     ecx, 7
 * imul    eax, 0AB69h
 * add     ecx, eax
 * xor     ebx, ecx
 * mov     edx, ebx
 * ror     edx, 9
 * mov     eax, ebx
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
 * xor     ebx, ecx
 * xor     r11d, ebx
 * xor     r11d, 0AC987321h
 * mov     eax, r11d
 * ror     eax, 3
 * imul    ecx, eax, 137Fh
 * sub     ecx, 0D0DD417h
 * xor     ebx, ecx
 * lea     ecx, [rbx-7F1137Fh]
 * ror     ecx, 1
 * mov     eax, ebx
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
 * xor     ebx, ecx
 * lea     ecx, [rbx-54969FA2h]
 * rol     ecx, 0Fh
 * mov     eax, ebx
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
 * xor     ebx, ecx
 * mov     eax, ebx
 * xor     eax, 7F1137Fh
 * rol     eax, 4
 * mov     ecx, ebx
 * rol     ecx, 2
 * imul    eax, 605Eh
 * xor     ecx, eax
 * xor     ecx, edi
 * xor     r11d, ecx
 * xor     ebx, r15d
 * mov     [rsi-4], r11b
 * ror     r11d, 8
 * mov     [rsi], bl
 * ror     ebx, 8
 * mov     [rsi-5], r11b
 * ror     r11d, 8
 * mov     [rsi-1], bl
 * ror     ebx, 8
 * mov     [rsi-6], r11b
 * ror     r11d, 8
 * mov     [rsi-2], bl
 * ror     ebx, 8
 * mov     [rsi-7], r11b
 * mov     [rsi-3], bl
 * ror     r11d, 8
 * ror     ebx, 8
 * mov     edi, r10d
 * mov     r15d, r9d
 * lea     rsi, [rsi+8]
 * sub     r12, 1
 * jnz     loc_1803040F4
 * xor     eax, eax
 * xorps   xmm2, xmm2
 * xorps   xmm1, xmm1
 * mov     edi, [rsp+13C0h+var_1350]
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r12, [rbp+12C0h+var_1178]
 * mov     r13d, [rbp+12C0h+var_1154]
 * lea     r15, [rax-1]
 * mov     rcx, [rbp+12C0h+var_1298]
 * movdqu  xmm0, xmmword ptr [rax+rcx]
 * pxor    xmm2, xmm0
 * movdqu  xmm0, xmmword ptr [rax+rcx+10h]
 * pxor    xmm1, xmm0
 * add     rax, 20h ; ' '
 * cmp     rax, 320h
 * jb      short loc_1803043FF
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
 * cmp     rax, 338h
 * jnb     short loc_180304470
 * xor     dl, [rax+rcx]
 * inc     rax
 * cmp     rax, 338h
 * jb      short loc_180304462
 * movzx   eax, dl
 * cmp     rax, cs:qword_180832998
 * jz      loc_180304779
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1298]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * lea     rax, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * mov     [rbp+12C0h+var_1298], rax
 * mov     edx, 4
 * mov     [rbp+12C0h+var_12B0], rdx
 * mov     rcx, [rax]; hLibModule
 * test    rcx, rcx
 * jz      short loc_1803044D1
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_1298]
 * mov     rdx, [rbp+12C0h+var_12B0]
 * add     rax, 18h
 * mov     [rbp+12C0h+var_1298], rax
 * sub     rdx, 1
 * mov     [rbp+12C0h+var_12B0], rdx
 * jnz     short loc_1803044B5
 * xor     edx, edx; Val
 * lea     r8d, [rdx+60h]; Size
 * lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * call    memset_0
 * lea     rax, ?BitBlt@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@HHHH0HHK@Z; WARBIRD_DELAY_LOAD::BitBlt(HDC__ *,int,int,int,int,HDC__ *,int,int,ulong)
 * mov     cs:?g_FuncAddress@WARBIRD@@3PAPEAXA, rax; void * near * WARBIRD::g_FuncAddress
 * lea     rax, ?CreateCompatibleBitmap@WARBIRD_DELAY_LOAD@@YAPEAUHBITMAP__@@PEAUHDC__@@HH@Z; WARBIRD_DELAY_LOAD::CreateCompatibleBitmap(HDC__ *,int,int)
 * mov     cs:off_180985108, rax
 * lea     rax, ?CreateCompatibleDC@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAU2@@Z; WARBIRD_DELAY_LOAD::CreateCompatibleDC(HDC__ *)
 * mov     cs:off_180985110, rax
 * lea     rax, ?CreateDIBSection@WARBIRD_DELAY_LOAD@@YAPEAUHBITMAP__@@PEAUHDC__@@PEBUtagBITMAPINFO@@IPEAPEAXPEAXK@Z; WARBIRD_DELAY_LOAD::CreateDIBSection(HDC__ *,tagBITMAPINFO const *,uint,void * *,void *,ulong)
 * mov     cs:off_180985118, rax
 * lea     rax, ?CreateFontIndirectW@WARBIRD_DELAY_LOAD@@YAPEAUHFONT__@@PEBUtagLOGFONTW@@@Z; WARBIRD_DELAY_LOAD::CreateFontIndirectW(tagLOGFONTW const *)
 * mov     cs:off_180985120, rax
 * lea     rax, ?CreateSolidBrush@WARBIRD_DELAY_LOAD@@YAPEAUHBRUSH__@@K@Z; WARBIRD_DELAY_LOAD::CreateSolidBrush(ulong)
 * mov     cs:off_180985128, rax
 * lea     rax, ?DeleteDC@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@@Z; WARBIRD_DELAY_LOAD::DeleteDC(HDC__ *)
 * mov     cs:off_180985130, rax
 * lea     rax, ?DeleteObject@WARBIRD_DELAY_LOAD@@YAHPEAX@Z; WARBIRD_DELAY_LOAD::DeleteObject(void *)
 * mov     cs:off_180985138, rax
 * lea     rax, ?GdiAlphaBlend@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@HHHH0HHHHU_BLENDFUNCTION@@@Z; WARBIRD_DELAY_LOAD::GdiAlphaBlend(HDC__ *,int,int,int,int,HDC__ *,int,int,int,int,_BLENDFUNCTION)
 * mov     cs:off_180985140, rax
 * lea     rax, ?GdiGradientFill@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAU_TRIVERTEX@@KPEAXKK@Z; WARBIRD_DELAY_LOAD::GdiGradientFill(HDC__ *,_TRIVERTEX *,ulong,void *,ulong,ulong)
 * mov     cs:off_180985148, rax
 * lea     rax, ?GetCurrentObject@WARBIRD_DELAY_LOAD@@YAPEAXPEAUHDC__@@I@Z; WARBIRD_DELAY_LOAD::GetCurrentObject(HDC__ *,uint)
 * mov     cs:off_180985150, rax
 * lea     rax, ?GetDIBits@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAUHBITMAP__@@IIPEAXPEAUtagBITMAPINFO@@I@Z; WARBIRD_DELAY_LOAD::GetDIBits(HDC__ *,HBITMAP__ *,uint,uint,void *,tagBITMAPINFO *,uint)
 * mov     cs:off_180985158, rax
 * lea     rax, ?GetDeviceCaps@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@H@Z; WARBIRD_DELAY_LOAD::GetDeviceCaps(HDC__ *,int)
 * mov     cs:off_180985160, rax
 * lea     rax, ?GetObjectW@WARBIRD_DELAY_LOAD@@YAHPEAXH0@Z; WARBIRD_DELAY_LOAD::GetObjectW(void *,int,void *)
 * mov     cs:off_180985168, rax
 * lea     rax, ?GetStockObject@WARBIRD_DELAY_LOAD@@YAPEAXH@Z; WARBIRD_DELAY_LOAD::GetStockObject(int)
 * mov     cs:off_180985170, rax
 * lea     rax, ?SelectObject@WARBIRD_DELAY_LOAD@@YAPEAXPEAUHDC__@@PEAX@Z; WARBIRD_DELAY_LOAD::SelectObject(HDC__ *,void *)
 * mov     cs:off_180985178, rax
 * lea     rax, ?SetBkMode@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@H@Z; WARBIRD_DELAY_LOAD::SetBkMode(HDC__ *,int)
 * mov     cs:off_180985180, rax
 * lea     rax, ?SetTextColor@WARBIRD_DELAY_LOAD@@YAKPEAUHDC__@@K@Z; WARBIRD_DELAY_LOAD::SetTextColor(HDC__ *,ulong)
 * mov     cs:off_180985188, rax
 * lea     rax, ?GetLocaleInfoEx@WARBIRD_DELAY_LOAD@@YAHPEBGKPEAGH@Z; WARBIRD_DELAY_LOAD::GetLocaleInfoEx(ushort const *,ulong,ushort *,int)
 * mov     cs:off_180985190, rax
 * lea     rax, ?GetTickCount64@WARBIRD_DELAY_LOAD@@YA_KXZ; WARBIRD_DELAY_LOAD::GetTickCount64(void)
 * mov     cs:off_180985198, rax
 * lea     rax, ?GetUserPreferredUILanguages@WARBIRD_DELAY_LOAD@@YAHKPEAKPEAG0@Z; WARBIRD_DELAY_LOAD::GetUserPreferredUILanguages(ulong,ulong *,ushort *,ulong *)
 * mov     cs:off_1809851A0, rax
 * lea     rax, ?LCIDToLocaleName@WARBIRD_DELAY_LOAD@@YAHKPEAGHK@Z; WARBIRD_DELAY_LOAD::LCIDToLocaleName(ulong,ushort *,int,ulong)
 * mov     cs:off_1809851A8, rax
 * lea     rax, ?LocaleNameToLCID@WARBIRD_DELAY_LOAD@@YAKPEBGK@Z; WARBIRD_DELAY_LOAD::LocaleNameToLCID(ushort const *,ulong)
 * mov     cs:off_1809851B0, rax
 * lea     rax, ?MulDiv@WARBIRD_DELAY_LOAD@@YAHHHH@Z; WARBIRD_DELAY_LOAD::MulDiv(int,int,int)
 * mov     cs:off_1809851B8, rax
 * lea     rax, ?MultiByteToWideChar@WARBIRD_DELAY_LOAD@@YAHIKPEBDHPEAGH@Z; WARBIRD_DELAY_LOAD::MultiByteToWideChar(uint,ulong,char const *,int,ushort *,int)
 * mov     cs:off_1809851C0, rax
 * lea     rax, ?SleepEx@WARBIRD_DELAY_LOAD@@YAKKH@Z; WARBIRD_DELAY_LOAD::SleepEx(ulong,int)
 * mov     cs:off_1809851C8, rax
 * xor     edx, edx
 * mov     cs:qword_1809851D0, rdx
 * lea     rax, ?DrawTextExW@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAGHPEAUtagRECT@@IPEAUtagDRAWTEXTPARAMS@@@Z; WARBIRD_DELAY_LOAD::DrawTextExW(HDC__ *,ushort *,int,tagRECT *,uint,tagDRAWTEXTPARAMS *)
 * mov     cs:off_1809851D8, rax
 * lea     rax, ?EnumDisplaySettingsW@WARBIRD_DELAY_LOAD@@YAHPEBGKPEAU_devicemodeW@@@Z; WARBIRD_DELAY_LOAD::EnumDisplaySettingsW(ushort const *,ulong,_devicemodeW *)
 * mov     cs:off_1809851E0, rax
 * lea     rax, ?FillRect@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEBUtagRECT@@PEAUHBRUSH__@@@Z; WARBIRD_DELAY_LOAD::FillRect(HDC__ *,tagRECT const *,HBRUSH__ *)
 * mov     cs:off_1809851E8, rax
 * lea     rax, ?GetDC@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAUHWND__@@@Z; WARBIRD_DELAY_LOAD::GetDC(HWND__ *)
 * mov     cs:off_1809851F0, rax
 * lea     rax, ?GetDCEx@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAUHWND__@@PEAUHRGN__@@K@Z; WARBIRD_DELAY_LOAD::GetDCEx(HWND__ *,HRGN__ *,ulong)
 * mov     cs:off_1809851F8, rax
 * lea     rax, ?GetDesktopWindow@WARBIRD_DELAY_LOAD@@YAPEAUHWND__@@XZ; WARBIRD_DELAY_LOAD::GetDesktopWindow(void)
 * mov     cs:off_180985200, rax
 * lea     rax, ?GetMonitorInfoW@WARBIRD_DELAY_LOAD@@YAHPEAUHMONITOR__@@PEAUtagMONITORINFO@@@Z; WARBIRD_DELAY_LOAD::GetMonitorInfoW(HMONITOR__ *,tagMONITORINFO *)
 * mov     cs:off_180985208, rax
 * lea     rax, ?GetProcessWindowStation@WARBIRD_DELAY_LOAD@@YAPEAUHWINSTA__@@XZ; WARBIRD_DELAY_LOAD::GetProcessWindowStation(void)
 * mov     cs:off_180985210, rax
 * lea     rax, ?GetSysColor@WARBIRD_DELAY_LOAD@@YAKH@Z; WARBIRD_DELAY_LOAD::GetSysColor(int)
 * mov     cs:off_180985218, rax
 * lea     rax, ?GetSystemMetrics@WARBIRD_DELAY_LOAD@@YAHH@Z; WARBIRD_DELAY_LOAD::GetSystemMetrics(int)
 * mov     cs:off_180985220, rax
 * lea     rax, ?GetThreadDesktop@WARBIRD_DELAY_LOAD@@YAPEAUHDESK__@@K@Z; WARBIRD_DELAY_LOAD::GetThreadDesktop(ulong)
 * mov     cs:off_180985228, rax
 * lea     rax, ?GetUserObjectInformationW@WARBIRD_DELAY_LOAD@@YAHPEAXH0KPEAK@Z; WARBIRD_DELAY_LOAD::GetUserObjectInformationW(void *,int,void *,ulong,ulong *)
 * mov     cs:off_180985230, rax
 * lea     rax, ?InvalidateRect@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEBUtagRECT@@H@Z; WARBIRD_DELAY_LOAD::InvalidateRect(HWND__ *,tagRECT const *,int)
 * mov     cs:off_180985238, rax
 * lea     rax, ?LogicalToPhysicalPointForPerMonitorDPI@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEAUtagPOINT@@@Z; WARBIRD_DELAY_LOAD::LogicalToPhysicalPointForPerMonitorDPI(HWND__ *,tagPOINT *)
 * mov     cs:off_180985240, rax
 * lea     rax, ?MonitorFromWindow@WARBIRD_DELAY_LOAD@@YAPEAUHMONITOR__@@PEAUHWND__@@K@Z; WARBIRD_DELAY_LOAD::MonitorFromWindow(HWND__ *,ulong)
 * mov     cs:off_180985248, rax
 * lea     rax, ?OffsetRect@WARBIRD_DELAY_LOAD@@YAHPEAUtagRECT@@HH@Z; WARBIRD_DELAY_LOAD::OffsetRect(tagRECT *,int,int)
 * mov     cs:off_180985250, rax
 * lea     rax, ?RedrawWindow@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUHRGN__@@I@Z; WARBIRD_DELAY_LOAD::RedrawWindow(HWND__ *,tagRECT const *,HRGN__ *,uint)
 * mov     cs:off_180985258, rax
 * lea     rax, ?ReleaseDC@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEAUHDC__@@@Z; WARBIRD_DELAY_LOAD::ReleaseDC(HWND__ *,HDC__ *)
 * mov     cs:off_180985260, rax
 * lea     rax, ?SystemParametersInfoW@WARBIRD_DELAY_LOAD@@YAHIIPEAXI@Z; WARBIRD_DELAY_LOAD::SystemParametersInfoW(uint,uint,void *,uint)
 * mov     cs:off_180985268, rax
 * jmp     loc_18030494C
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     byte ptr [rcx+337h], 0
 * xor     edx, edx; Val
 * lea     r8d, [rdx+60h]; Size
 * lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * call    memset_0
 * mov     rax, [rbp+12C0h+var_12B0]
 * cmp     byte ptr [rax], 0
 * jz      loc_180304911
 * mov     rdx, rax; lpModuleName
 * mov     rcx, r15
 * lea     rcx, [rcx+1]
 * cmp     word ptr [rax+rcx*2], 0
 * jnz     short loc_1803047A9
 * lea     rax, [rax+rcx*2]
 * add     rax, 2
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     eax, dword ptr [rbp+12C0h+var_1318]
 * lea     rcx, [rax+rax*2]
 * lea     rax, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * lea     r8, [rax+rcx*8]; phModule
 * mov     [rbp+12C0h+var_12B8], r8
 * xor     ecx, ecx; dwFlags
 * call    cs:__imp_GetModuleHandleExW
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jz      loc_18030490A
 * xor     r9d, r9d
 * mov     edx, r9d
 * mov     dword ptr [rbp+12C0h+var_1338], edx
 * mov     r8, [rbp+12C0h+var_12B8]
 * mov     rax, [r8]
 * mov     ecx, 5A4Dh
 * cmp     [rax], cx
 * jz      short loc_180304810
 * mov     edx, 0C000007Bh
 * mov     dword ptr [rbp+12C0h+var_1338], edx
 * jmp     short loc_180304880
 * movsxd  rcx, dword ptr [rax+3Ch]
 * cmp     ecx, 10000000h
 * jb      short loc_180304826
 * mov     edx, 0C000007Bh
 * mov     dword ptr [rbp+12C0h+var_1338], edx
 * jmp     short loc_180304880
 * add     rcx, [r8]
 * cmp     rcx, [r8]
 * jnb     short loc_180304838
 * mov     edx, 0C000007Bh
 * mov     dword ptr [rbp+12C0h+var_1338], edx
 * jmp     short loc_180304880
 * cmp     dword ptr [rcx], 4550h
 * jz      short loc_18030484A
 * mov     edx, 0C000007Bh
 * mov     dword ptr [rbp+12C0h+var_1338], edx
 * jmp     short loc_180304880
 * movzx   eax, word ptr [rcx+18h]
 * mov     r10d, 10Bh
 * sub     ax, r10w
 * mov     r10d, 0FEFFh
 * test    r10w, ax
 * jz      short loc_18030486E
 * mov     edx, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_1338], edx
 * jmp     short loc_180304880
 * mov     rax, [rcx+88h]
 * mov     [r8+0Ch], rax
 * mov     eax, [rcx+50h]
 * mov     [r8+8], eax
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     ecx, [rax]
 * mov     [rsp+13C0h+var_1350], ecx
 * add     rax, 4
 * mov     dword ptr [rbp+12C0h+var_12E8], r9d
 * test    ecx, ecx
 * jz      short loc_1803048FC
 * mov     r10, rax
 * mov     rcx, r15
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_18030489C
 * inc     rax
 * add     rax, rcx
 * mov     [rbp+12C0h+var_12B0], rax
 * test    edx, edx
 * js      short loc_1803048EB
 * mov     rdx, r10; lpProcName
 * mov     rcx, [r8]; hModule
 * call    cs:__imp_GetProcAddress
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      short loc_180304911
 * mov     ecx, dword ptr [rbp+12C0h+var_1308]
 * lea     rdx, __ImageBase
 * mov     rva ?g_FuncAddress@WARBIRD@@3PAPEAXA[rdx+rcx*8], rax; void * near * WARBIRD::g_FuncAddress ...
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     edx, dword ptr [rbp+12C0h+var_1338]
 * mov     r8, [rbp+12C0h+var_12B8]
 * mov     r9d, dword ptr [rbp+12C0h+var_12E8]
 * inc     dword ptr [rbp+12C0h+var_1308]
 * inc     r9d
 * mov     dword ptr [rbp+12C0h+var_12E8], r9d
 * cmp     r9d, [rsp+13C0h+var_1350]
 * jb      short loc_180304896
 * inc     dword ptr [rbp+12C0h+var_1318]
 * cmp     byte ptr [rax], 0
 * jnz     loc_1803047A3
 * jmp     short loc_180304911
 * mov     dword ptr [rbp+12C0h+var_1338], 0C000007Ah
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+12C0h+var_1298]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * cmp     dword ptr [rbp+12C0h+var_1338], 0
 * jl      loc_1803044A1
 * mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * xor     edx, edx
 * inc     eax
 * mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * mov     eax, edx
 * xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * xor     edx, edx; Val
 * lea     r8d, [rdx+70h]; Size
 * lea     rcx, [rbp+12C0h+var_9A0]; void *
 * call    memset_0
 * xorps   xmm0, xmm0
 * movups  [rbp+12C0h+var_8E0], xmm0
 * mov     eax, edi
 * and     eax, 0Fh
 * mov     [rsp+13C0h+var_1350], eax
 * mov     eax, edi
 * shr     eax, 4
 * and     ax, 0Fh
 * mov     [rbp+12C0h+var_300], ax
 * mov     eax, edi
 * shr     eax, 8
 * and     ax, 0Fh
 * mov     [rbp+12C0h+var_2FE], ax
 * shr     edi, 0Ch
 * and     di, 0Fh
 * mov     [rbp+12C0h+var_2FC], di
 * mov     r10, 9B61A6A01AD19370h
 * xor     edx, edx
 * xor     ecx, ecx
 * mov     r8d, 403h
 * mov     rax, cs:off_1809851F8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_1298], rax
 * mov     dword ptr [rbp+12C0h+var_1308], 0FFFFFFh
 * test    rax, rax
 * jnz     short loc_180304A10
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * test    eax, eax
 * jle     short loc_1803049F9
 * movzx   edi, ax
 * or      edi, 80070000h
 * mov     dword ptr [rbp+12C0h+var_1338], edi
 * test    edi, edi
 * js      loc_180309D3B
 * mov     eax, 80004005h
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * jmp     loc_180309D3B
 * xor     edi, edi
 * mov     [rbp+12C0h+var_1008], rdi
 * mov     [rbp+12C0h+var_1000], rdi
 * mov     [rbp+12C0h+var_FF8], rdi
 * mov     [rbp+12C0h+var_FF0], rdi
 * mov     [rbp+12C0h+var_FE8], rdi
 * mov     [rbp+12C0h+var_FE0], rdi
 * mov     [rbp+12C0h+var_11F8], edi
 * mov     r10, 0BE1926D37A52C070h
 * lea     r9, [rbp+12C0h+var_11F8]
 * xor     r8d, r8d
 * lea     rdx, [rbp+12C0h+var_1270]
 * lea     ecx, [rdi+8]
 * mov     rax, cs:off_1809851A0
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jnz     short loc_180304AB0
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jle     short loc_180304A88
 * movzx   eax, ax
 * or      eax, 80070000h
 * test    eax, eax
 * mov     ecx, 80004005h
 * cmovns  eax, ecx
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * lea     rcx, [rbp+12C0h+var_FE0]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * lea     rcx, [rbp+12C0h+var_FE8]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * jmp     loc_180308F8E
 * mov     ecx, [rbp+12C0h+var_11F8]
 * add     rcx, rcx; unsigned __int64
 * call    ?MemoryAlloc@@YAPEAX_K@Z; MemoryAlloc(unsigned __int64)
 * mov     rdi, rax
 * mov     [rbp+12C0h+var_12B0], rax
 * lea     rcx, [rbp+12C0h+var_FE8]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * test    rdi, rdi
 * jnz     short loc_180304B18
 * xor     eax, eax
 * mov     [rbp+12C0h+var_FE8], rax
 * jmp     short loc_180304AEA
 * xor     eax, eax
 * mov     [rbp+12C0h+var_FE0], rax
 * lea     rcx, [rbp+12C0h+var_FE0]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * lea     rcx, [rbp+12C0h+var_FE8]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * jmp     short loc_180304B0B
 * mov     [rbp+12C0h+var_FF0], rax
 * mov     eax, 8007000Eh
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * jmp     loc_180308F91
 * mov     [rbp+12C0h+var_FE8], rdi
 * mov     ecx, [rbp+12C0h+var_1270]
 * inc     ecx
 * shl     rcx, 2; unsigned __int64
 * call    ?MemoryAlloc@@YAPEAX_K@Z; MemoryAlloc(unsigned __int64)
 * mov     rdi, rax
 * mov     [rbp+12C0h+var_12B8], rax
 * lea     rcx, [rbp+12C0h+var_FE0]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * test    rdi, rdi
 * jz      short loc_180304AE1
 * mov     [rbp+12C0h+var_FE0], rdi
 * mov     r10, 0BE1926D37A52C070h
 * lea     r9, [rbp+12C0h+var_11F8]
 * mov     r8, [rbp+12C0h+var_12B0]
 * lea     rdx, [rbp+12C0h+var_1270]
 * mov     ecx, 8
 * mov     rax, cs:off_1809851A0
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jnz     short loc_180304B94
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jle     loc_180304A88
 * jmp     loc_180304A7E
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * cmp     [rbp+12C0h+var_1270], eax
 * jbe     short loc_180304BFD
 * mov     rsi, rdi
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     ebx, dword ptr [rbp+12C0h+var_1338]
 * mov     r10, 0EADD062354D83270h
 * xor     edx, edx
 * mov     rcx, rax
 * mov     rax, cs:off_1809851B0
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rsi], eax
 * mov     rcx, r15
 * mov     rax, [rbp+12C0h+var_12B0]
 * lea     rcx, [rcx+1]
 * cmp     word ptr [rax+rcx*2], 0
 * jnz     short loc_180304BCD
 * lea     rax, [rax+rcx*2]
 * add     rax, 2
 * mov     [rbp+12C0h+var_12B0], rax
 * add     rsi, 4
 * inc     ebx
 * cmp     ebx, [rbp+12C0h+var_1270]
 * jb      short loc_180304BA8
 * mov     [rbp+12C0h+var_12B8], rsi
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     rax, [rbp+12C0h+var_12B8]
 * mov     dword ptr [rax], 409h
 * xor     eax, eax
 * mov     [rbp+12C0h+var_FE0], rax
 * mov     [rbp+12C0h+var_1008], rdi
 * mov     eax, [rbp+12C0h+var_1270]
 * inc     eax
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * lea     rcx, [rbp+12C0h+var_FE0]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * lea     rcx, [rbp+12C0h+var_FE8]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * xor     r11d, r11d
 * mov     eax, r11d
 * mov     dword ptr [rbp+12C0h+var_1318], eax
 * mov     r10d, r11d
 * lea     r8, ?uLanguageArray@?1??GetAllPreferredStrings@?$CUxDisplayStringsT@VCEmptyType@@@@SAJPEAGIPEAPEAPEAGPEAHPEAU_LANG_FONT_NAMES@@@Z@4QBKB; ulong const near * const `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings(ushort *,uint,ushort * * *,int *,_LANG_FONT_NAMES *)'::`2'::uLanguageArray
 * mov     ecx, dword ptr [rbp+12C0h+var_1338]
 * test    ecx, ecx
 * jz      short loc_180304C9B
 * mov     r9d, r11d
 * mov     edx, r11d
 * test    rdi, rdi
 * jz      short loc_180304C5F
 * mov     r11, rdi
 * mov     eax, [r8]
 * cmp     [r9+r11], eax
 * jz      short loc_180304C8E
 * inc     edx
 * add     r8, 4
 * cmp     edx, 26h ; '&'
 * mov     r11d, 0
 * jb      short loc_180304C57
 * inc     r10d
 * add     r9, 4
 * cmp     r10d, ecx
 * jnb     short loc_180304C98
 * lea     r8, ?uLanguageArray@?1??GetAllPreferredStrings@?$CUxDisplayStringsT@VCEmptyType@@@@SAJPEAGIPEAPEAPEAGPEAHPEAU_LANG_FONT_NAMES@@@Z@4QBKB; ulong const near * const `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings(ushort *,uint,ushort * * *,int *,_LANG_FONT_NAMES *)'::`2'::uLanguageArray
 * jmp     short loc_180304C54
 * mov     eax, edx
 * mov     dword ptr [rbp+12C0h+var_1318], edx
 * xor     r11d, r11d
 * jmp     short loc_180304C9B
 * mov     eax, r11d
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_12E8], r11d
 * mov     r10, 0F3552E1936D87370h
 * xor     r9d, r9d
 * lea     r8d, [r9+55h]
 * lea     rdx, [rbp+12C0h+var_2F0]
 * lea     rax, ?uLanguageArray@?1??GetAllPreferredStrings@?$CUxDisplayStringsT@VCEmptyType@@@@SAJPEAGIPEAPEAPEAGPEAHPEAU_LANG_FONT_NAMES@@@Z@4QBKB; ulong const near * const `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings(ushort *,uint,ushort * * *,int *,_LANG_FONT_NAMES *)'::`2'::uLanguageArray
 * mov     ecx, [rax+rdi*4]
 * mov     rax, cs:off_1809851A8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_180304D16
 * mov     r10, 0E375262D7CD44270h
 * mov     r9d, 10h
 * lea     r8, [rbp+12C0h+var_8B0]
 * lea     edx, [r9+48h]
 * lea     rcx, [rbp+12C0h+var_2F0]
 * mov     rax, cs:off_180985190
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jle     short loc_180304D16
 * mov     eax, [rbp+12C0h+var_8A4]
 * shr     eax, 1Bh
 * and     eax, 1
 * mov     dword ptr [rbp+12C0h+var_12E8], eax
 * lea     rcx, ?wszFontArray@?1??GetFontsForLCIDIndex@?$CUxDisplayStringsT@VCEmptyType@@@@CAJIPEAU_LANG_FONT_NAMES@@@Z@4QBGB; "Segoe UI Light"
 * mov     [rbp+12C0h+var_3A0], rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_180304D27
 * lea     rcx, [rcx+rax*2]
 * add     rcx, 2
 * mov     [rbp+12C0h+var_398], rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_180304D44
 * lea     rcx, [rcx+rax*2]
 * add     rcx, 2
 * mov     [rbp+12C0h+var_390], rcx
 * mov     rax, r15
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_180304D61
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     [rbp+12C0h+var_388], rdx
 * mov     rax, r15
 * inc     rax
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_180304D7C
 * inc     rax
 * lea     rcx, [rdx+rax*2]
 * mov     [rbp+12C0h+var_380], rcx
 * mov     rax, r15
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_180304D97
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     [rbp+12C0h+var_378], rdx
 * mov     rax, r15
 * inc     rax
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_180304DB2
 * inc     rax
 * lea     rcx, [rdx+rax*2]
 * mov     [rbp+12C0h+var_370], rcx
 * mov     rax, r15
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_180304DCD
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     [rbp+12C0h+var_368], rdx
 * mov     rax, r15
 * inc     rax
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_180304DE8
 * inc     rax
 * lea     rcx, [rdx+rax*2]
 * mov     [rbp+12C0h+var_360], rcx
 * mov     rax, r15
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_180304E03
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     [rbp+12C0h+var_358], rdx
 * mov     rax, r15
 * inc     rax
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_180304E1E
 * inc     rax
 * lea     rcx, [rdx+rax*2]
 * mov     [rbp+12C0h+var_350], rcx
 * mov     rax, r15
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_180304E39
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     [rbp+12C0h+var_348], rdx
 * mov     rax, r15
 * inc     rax
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_180304E54
 * inc     rax
 * lea     rcx, [rdx+rax*2]
 * mov     [rbp+12C0h+var_340], rcx
 * mov     rax, r15
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_180304E6F
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     [rbp+12C0h+var_338], rdx
 * mov     rax, r15
 * inc     rax
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_180304E8A
 * inc     rax
 * lea     rcx, [rdx+rax*2]
 * mov     [rbp+12C0h+var_330], rcx
 * mov     rax, r15
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_180304EA5
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     [rbp+12C0h+var_328], rdx
 * mov     rax, r15
 * inc     rax
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_180304EC0
 * inc     rax
 * lea     rcx, [rdx+rax*2]
 * mov     [rbp+12C0h+var_320], rcx
 * mov     rax, r15
 * inc     rax
 * cmp     word ptr [rcx+rax*2], 0
 * jnz     short loc_180304EDB
 * inc     rax
 * lea     rdx, [rcx+rax*2]
 * mov     [rbp+12C0h+var_318], rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     word ptr [rdx+rax*2], 0
 * jnz     short loc_180304EF6
 * add     rdx, 2
 * lea     rax, [rdx+rax*2]
 * mov     [rbp+12C0h+var_310], rax
 * lea     rcx, [rdi+rdi*2]
 * lea     rdx, __ImageBase
 * movzx   eax, byte ptr [rcx+rdx+836F30h]
 * mov     rax, [rbp+rax*8+12C0h+var_3A0]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     [rbp+12C0h+var_12B0], rax
 * movzx   eax, byte ptr [rcx+rdx+836F31h]
 * mov     r8, [rbp+rax*8+12C0h+var_3A0]
 * mov     [rbp+12C0h+lpModuleName], r8
 * mov     [rbp+12C0h+var_12B8], r8
 * movzx   eax, byte ptr [rcx+rdx+836F32h]
 * mov     rax, [rbp+rax*8+12C0h+var_3A0]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     [rbp+12C0h+var_12E0], rax
 * mov     ecx, 1C90h; unsigned __int64
 * call    ?MemoryAlloc@@YAPEAX_K@Z; MemoryAlloc(unsigned __int64)
 * mov     r10, rax
 * mov     [rbp+12C0h+var_1260], rax
 * test    rax, rax
 * jnz     short loc_180304F86
 * mov     eax, 8007000Eh
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * jmp     loc_180308F91
 * xor     eax, eax
 * mov     r15d, 0FFFFFFFFh
 * mov     ebx, eax
 * mov     r11d, eax
 * lea     rsi, [r10+7]
 * lea     r12, unk_1808B5392
 * mov     r13d, 392h
 * mov     r10d, eax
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
 * xor     r11d, r9d
 * lea     r12, [r12+8]
 * mov     edi, r8d
 * xor     edi, ebx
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
 * imul    ecx, edi, 605Eh
 * mov     eax, edi
 * shr     eax, 0Dh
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
 * lea     ebx, [r11-7F1h]
 * xor     ebx, ecx
 * xor     ebx, 0AB69605Eh
 * mov     eax, ebx
 * xor     eax, 7F1h
 * rol     eax, 2
 * imul    ecx, eax, 137Fh
 * mov     eax, ebx
 * shr     eax, 2
 * add     ecx, eax
 * xor     r11d, ecx
 * lea     eax, [r11-7F1137Fh]
 * ror     eax, 6
 * mov     ecx, r11d
 * rol     ecx, 7
 * imul    eax, 0AB69h
 * add     ecx, eax
 * xor     ebx, ecx
 * mov     edx, ebx
 * ror     edx, 9
 * mov     eax, ebx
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
 * xor     ebx, ecx
 * xor     r11d, ebx
 * xor     r11d, 0AC987321h
 * mov     eax, r11d
 * ror     eax, 3
 * imul    ecx, eax, 137Fh
 * sub     ecx, 0D0DD417h
 * xor     ebx, ecx
 * lea     ecx, [rbx-7F1137Fh]
 * ror     ecx, 1
 * mov     eax, ebx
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
 * xor     ebx, ecx
 * lea     ecx, [rbx-54969FA2h]
 * rol     ecx, 0Fh
 * mov     eax, ebx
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
 * xor     ebx, ecx
 * mov     eax, ebx
 * xor     eax, 7F1137Fh
 * rol     eax, 4
 * mov     ecx, ebx
 * rol     ecx, 2
 * imul    eax, 605Eh
 * xor     ecx, eax
 * xor     ecx, r10d
 * xor     r11d, ecx
 * xor     ebx, r15d
 * mov     [rsi-4], r11b
 * ror     r11d, 8
 * mov     [rsi], bl
 * ror     ebx, 8
 * mov     [rsi-5], r11b
 * ror     r11d, 8
 * mov     [rsi-1], bl
 * ror     ebx, 8
 * mov     [rsi-6], r11b
 * ror     r11d, 8
 * mov     [rsi-2], bl
 * ror     ebx, 8
 * mov     [rsi-7], r11b
 * mov     [rsi-3], bl
 * ror     r11d, 8
 * ror     ebx, 8
 * mov     r10d, r9d
 * mov     r15d, r8d
 * lea     rsi, [rsi+8]
 * sub     r13, 1
 * jnz     loc_180304FA7
 * xor     edi, edi
 * mov     eax, edi
 * xorps   xmm2, xmm2
 * xorps   xmm1, xmm1
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r12, [rbp+12C0h+var_1178]
 * mov     r13d, [rbp+12C0h+var_1154]
 * lea     r15, [rdi-1]
 * mov     r10, [rbp+12C0h+var_1260]
 * movdqu  xmm0, xmmword ptr [rax+r10]
 * pxor    xmm2, xmm0
 * movdqu  xmm0, xmmword ptr [rax+r10+10h]
 * pxor    xmm1, xmm0
 * add     rax, 20h ; ' '
 * cmp     rax, 1C80h
 * jb      short loc_1803052A9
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
 * cmp     rax, 1C90h
 * jnb     short loc_18030531D
 * xor     cl, [rax+r10]
 * inc     rax
 * cmp     rax, 1C90h
 * jb      short loc_18030530E
 * movzx   eax, cl
 * cmp     rax, cs:qword_1808B7020
 * jz      short loc_180305357
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1260]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     eax, 0C004D501h
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * jmp     loc_180308F91
 * mov     [rbp+12C0h+var_1000], r10
 * mov     ecx, 1C90h
 * mov     [rbp+12C0h+var_FF8], rcx
 * mov     eax, edi
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * test    r10, r10
 * jnz     short loc_180305379
 * mov     r10, rdi
 * jmp     short loc_180305383
 * mov     [rbp+12C0h+var_FF8], rcx
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * lea     rdi, [rbp+12C0h+var_410]
 * mov     r8d, 6
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * mov     rax, r15
 * test    edx, edx
 * jnz     loc_180305691
 * mov     [rdi], r10
 * lea     rax, [rax+1]
 * cmp     byte ptr [r10+rax], 0
 * jnz     short loc_1803053A1
 * lea     rcx, [rax+1]
 * add     rcx, r10
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803053B6
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803053CA
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803053DE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803053F2
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305406
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030541A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030542E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305442
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305456
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030546A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030547E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305492
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803054A6
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803054BA
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803054CE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803054E2
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803054F6
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030550A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030551E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305532
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305546
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030555A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030556E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305582
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305596
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803055AA
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803055BE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803055D2
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803055E6
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * mov     rcx, r15
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1803055FB
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 1Fh
 * jnz     loc_180305903
 * mov     [rdi], rax
 * mov     rcx, r15
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180305619
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030562C
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305640
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305654
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305668
 * inc     rax
 * add     rcx, rax
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030567A
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rax
 * cmp     byte ptr [r10+rax], 0
 * jnz     short loc_180305691
 * inc     rax
 * add     rax, r10
 * mov     rcx, r15
 * cmp     edx, 1
 * jnz     loc_18030598A
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1803056B0
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803056C3
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803056D7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803056EB
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803056FF
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305713
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305727
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030573B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030574F
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305763
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305777
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030578B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030579F
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803057B3
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803057C7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803057DB
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803057EF
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305803
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305817
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030582B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030583F
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305853
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305867
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030587B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030588F
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803058A3
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803058B7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803058CB
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803058DF
 * inc     rax
 * add     rcx, rax
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803058F1
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * mov     rcx, r15
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180305906
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 20h ; ' '
 * jnz     loc_180305BFC
 * mov     [rdi], rax
 * mov     rcx, r15
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180305924
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305937
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030594B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030595F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305973
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_18030598A
 * inc     rcx
 * add     rcx, rax
 * mov     rax, r15
 * cmp     edx, 2
 * jnz     loc_180305C6D
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803059A8
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803059BC
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803059D0
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803059E4
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803059F8
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305A0C
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305A20
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305A34
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305A48
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305A5C
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305A70
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305A84
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305A98
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305AAC
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305AC0
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305AD4
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305AE8
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305AFC
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305B10
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305B24
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305B38
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305B4C
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305B60
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305B74
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305B88
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305B9C
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305BB0
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305BC4
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305BD8
 * inc     rax
 * add     rcx, rax
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305BEA
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * mov     rcx, r15
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180305BFF
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 21h ; '!'
 * jnz     loc_180305EDE
 * mov     [rdi], rax
 * mov     rcx, r15
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180305C1D
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305C30
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305C44
 * inc     rax
 * add     rcx, rax
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305C56
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305C6D
 * inc     rax
 * add     rax, rcx
 * mov     rcx, r15
 * cmp     edx, 3
 * jnz     loc_180305F3D
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180305C8B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305C9E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305CB2
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305CC6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305CDA
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305CEE
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305D02
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305D16
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305D2A
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305D3E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305D52
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305D66
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305D7A
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305D8E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305DA2
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305DB6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305DCA
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305DDE
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305DF2
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305E06
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305E1A
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305E2E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305E42
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305E56
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305E6A
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305E7E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305E92
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305EA6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305EBA
 * inc     rax
 * add     rcx, rax
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305ECC
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * mov     rcx, r15
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180305EE1
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 22h ; '"'
 * jnz     loc_1803061AF
 * mov     [rdi], rax
 * mov     rcx, r15
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180305EFF
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305F12
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305F26
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180305F3D
 * inc     rcx
 * add     rcx, rax
 * mov     rax, r15
 * cmp     edx, 4
 * jnz     loc_1803061FA
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305F5B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305F6F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305F83
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305F97
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305FAB
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305FBF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305FD3
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180305FE7
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180305FFB
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030600F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306023
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306037
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030604B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030605F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306073
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306087
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030609B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803060AF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803060C3
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803060D7
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803060EB
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803060FF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306113
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306127
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030613B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030614F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306163
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306177
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030618B
 * inc     rax
 * add     rcx, rax
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030619D
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * mov     rcx, r15
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1803061B2
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 23h ; '#'
 * jnz     loc_18030646B
 * mov     [rdi], rax
 * mov     rcx, r15
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1803061D0
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803061E3
 * inc     rax
 * add     rax, rdx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803061FA
 * inc     rax
 * add     rax, rcx
 * mov     rcx, r15
 * cmp     edx, 5
 * jnz     loc_1803064A0
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180306218
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030622B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030623F
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306253
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306267
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030627B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030628F
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803062A3
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803062B7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803062CB
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803062DF
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803062F3
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306307
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030631B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030632F
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306343
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306357
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030636B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030637F
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306393
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803063A7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803063BB
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803063CF
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803063E3
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803063F7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030640B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030641F
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306433
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306447
 * inc     rax
 * add     rcx, rax
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306459
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * mov     rcx, r15
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_18030646E
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 24h ; '$'
 * jnz     loc_180306712
 * mov     [rdi], rax
 * mov     rcx, r15
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_18030648C
 * inc     rax
 * add     rax, rcx
 * jmp     loc_18030672C
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1803064A0
 * inc     rcx
 * add     rcx, rax
 * mov     rax, r15
 * cmp     edx, 6
 * jnz     loc_1803067D7
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803064BE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803064D2
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803064E6
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803064FA
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030650E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306522
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306536
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030654A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030655E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306572
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306586
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030659A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803065AE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803065C2
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803065D6
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803065EA
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803065FE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306612
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306626
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030663A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030664E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306662
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306676
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030668A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030669E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803066B2
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803066C6
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803066DA
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803066EE
 * inc     rax
 * add     rcx, rax
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306700
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * mov     rcx, r15
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180306715
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 25h ; '%'
 * jnz     short loc_18030672C
 * mov     [rdi], rax
 * mov     rcx, r15
 * lea     rcx, [rcx+1]
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_18030672F
 * lea     r10, [rcx+1]
 * add     r10, rax
 * add     rdi, 8
 * sub     r8, 1
 * jnz     loc_180305393
 * lea     ecx, [r8+18h]; unsigned __int64
 * call    ?MemoryAlloc@@YAPEAX_K@Z; MemoryAlloc(unsigned __int64)
 * mov     rdi, rax
 * mov     [rbp+12C0h+var_1260], rax
 * lea     rcx, [rbp+12C0h+var_FF0]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_180304B04
 * mov     [rbp+12C0h+var_FF0], rdi
 * xorps   xmm0, xmm0
 * movups  xmmword ptr [rdi], xmm0
 * mov     [rdi+10h], rax
 * mov     r8d, eax
 * mov     dword ptr [rbp+12C0h+var_1318], eax
 * mov     rdx, rdi
 * mov     [rbp+12C0h+lpMem], rdx
 * lea     rcx, [rbp+12C0h+var_300]
 * mov     [rbp+12C0h+var_1310], rcx
 * mov     r11, [rbp+12C0h+var_FF8]
 * mov     [rbp+12C0h+var_FF8], r11
 * xor     r11d, r11d
 * mov     eax, r11d
 * movzx   r9d, word ptr [rcx]
 * lea     rcx, ?wStringIds@?1??GetAllPreferredStrings@?$CUxDisplayStringsT@VCEmptyType@@@@SAJPEAGIPEAPEAPEAGPEAHPEAU_LANG_FONT_NAMES@@@Z@4QBGB; ushort const near * const `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings(ushort *,uint,ushort * * *,int *,_LANG_FONT_NAMES *)'::`2'::wStringIds
 * cmp     r9w, [rcx]
 * jz      loc_180308D7A
 * inc     eax
 * add     rcx, 2
 * cmp     eax, 6
 * jb      short loc_1803067BD
 * jmp     loc_180308E37
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803067D7
 * inc     rax
 * add     rax, rcx
 * mov     rcx, r15
 * cmp     edx, 7
 * jnz     loc_180306A4D
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1803067F5
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306808
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030681C
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306830
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306844
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306858
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030686C
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306880
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306894
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803068A8
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803068BC
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803068D0
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803068E4
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803068F8
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030690C
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306920
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306934
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306948
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030695C
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306970
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306984
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306998
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803069AC
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803069C0
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803069D4
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803069E8
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803069FC
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306A10
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306A24
 * inc     rax
 * add     rcx, rax
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306A36
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180306A4D
 * inc     rcx
 * add     rcx, rax
 * mov     rax, r15
 * cmp     edx, 8
 * jnz     loc_180306CB2
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306A6B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306A7F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306A93
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306AA7
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306ABB
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306ACF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306AE3
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306AF7
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306B0B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306B1F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306B33
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306B47
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306B5B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306B6F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306B83
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306B97
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306BAB
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306BBF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306BD3
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306BE7
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306BFB
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306C0F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306C23
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306C37
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306C4B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306C5F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306C73
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306C87
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306C9B
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306CB2
 * inc     rax
 * add     rax, rcx
 * mov     rcx, r15
 * cmp     edx, 9
 * jnz     loc_180306F00
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180306CD0
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306CE3
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306CF7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306D0B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306D1F
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306D33
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306D47
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306D5B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306D6F
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306D83
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306D97
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306DAB
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306DBF
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306DD3
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306DE7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306DFB
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306E0F
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306E23
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306E37
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306E4B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306E5F
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306E73
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306E87
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306E9B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306EAF
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306EC3
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306ED7
 * inc     rax
 * add     rcx, rax
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306EE9
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180306F00
 * inc     rcx
 * add     rcx, rax
 * mov     rax, r15
 * cmp     edx, 0Ah
 * jnz     loc_18030713D
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306F1E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306F32
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306F46
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306F5A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306F6E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306F82
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306F96
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306FAA
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306FBE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306FD2
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180306FE6
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180306FFA
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030700E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307022
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307036
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030704A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030705E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307072
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307086
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030709A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803070AE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803070C2
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803070D6
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803070EA
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803070FE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307112
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307126
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030713D
 * inc     rax
 * add     rax, rcx
 * mov     rcx, r15
 * cmp     edx, 0Bh
 * jnz     loc_180307363
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_18030715B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030716E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307182
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307196
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803071AA
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803071BE
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803071D2
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803071E6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803071FA
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030720E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307222
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307236
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030724A
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030725E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307272
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307286
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030729A
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803072AE
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803072C2
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803072D6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803072EA
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803072FE
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307312
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307326
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030733A
 * inc     rax
 * add     rcx, rax
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030734C
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180307363
 * inc     rcx
 * add     rcx, rax
 * mov     rax, r15
 * cmp     edx, 0Ch
 * jnz     loc_180307578
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307381
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307395
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803073A9
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803073BD
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803073D1
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803073E5
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803073F9
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030740D
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307421
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307435
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307449
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030745D
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307471
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307485
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307499
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803074AD
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803074C1
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803074D5
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803074E9
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803074FD
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307511
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307525
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307539
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030754D
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307561
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307578
 * inc     rax
 * add     rax, rcx
 * mov     rcx, r15
 * cmp     edx, 0Dh
 * jnz     loc_180307776
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180307596
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803075A9
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803075BD
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803075D1
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803075E5
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803075F9
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030760D
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307621
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307635
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307649
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030765D
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307671
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307685
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307699
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803076AD
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803076C1
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803076D5
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803076E9
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803076FD
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307711
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307725
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307739
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030774D
 * inc     rax
 * add     rcx, rax
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030775F
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180307776
 * inc     rcx
 * add     rcx, rax
 * mov     rax, r15
 * cmp     edx, 0Eh
 * jnz     loc_180307963
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307794
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803077A8
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803077BC
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803077D0
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803077E4
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803077F8
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030780C
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307820
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307834
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307848
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030785C
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307870
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307884
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307898
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803078AC
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803078C0
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803078D4
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803078E8
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803078FC
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307910
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307924
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307938
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030794C
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307963
 * inc     rax
 * add     rax, rcx
 * mov     rcx, r15
 * cmp     edx, 0Fh
 * jnz     loc_180307B39
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180307981
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307994
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803079A8
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803079BC
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803079D0
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803079E4
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803079F8
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307A0C
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307A20
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307A34
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307A48
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307A5C
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307A70
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307A84
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307A98
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307AAC
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307AC0
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307AD4
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307AE8
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307AFC
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307B10
 * inc     rax
 * add     rcx, rax
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307B22
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180307B39
 * inc     rcx
 * add     rcx, rax
 * mov     rax, r15
 * cmp     edx, 10h
 * jnz     loc_180307CFE
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307B57
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307B6B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307B7F
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307B93
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307BA7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307BBB
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307BCF
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307BE3
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307BF7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307C0B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307C1F
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307C33
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307C47
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307C5B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307C6F
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307C83
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307C97
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307CAB
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307CBF
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307CD3
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307CE7
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307CFE
 * inc     rax
 * add     rax, rcx
 * mov     rcx, r15
 * cmp     edx, 11h
 * jnz     loc_180307EAC
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180307D1C
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307D2F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307D43
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307D57
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307D6B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307D7F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307D93
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307DA7
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307DBB
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307DCF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307DE3
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307DF7
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307E0B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307E1F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307E33
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307E47
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307E5B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307E6F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307E83
 * inc     rax
 * add     rcx, rax
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307E95
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180307EAC
 * inc     rcx
 * add     rcx, rax
 * mov     rax, r15
 * cmp     edx, 12h
 * jnz     loc_180308049
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307ECA
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307EDE
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307EF2
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307F06
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307F1A
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307F2E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307F42
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307F56
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307F6A
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307F7E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307F92
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307FA6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307FBA
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307FCE
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180307FE2
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180307FF6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030800A
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030801E
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308032
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308049
 * inc     rax
 * add     rax, rcx
 * mov     rcx, r15
 * cmp     edx, 13h
 * jnz     loc_1803081CF
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180308067
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030807A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030808E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803080A2
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803080B6
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803080CA
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803080DE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803080F2
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308106
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030811A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030812E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308142
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308156
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030816A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030817E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308192
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803081A6
 * inc     rax
 * add     rcx, rax
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803081B8
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1803081CF
 * inc     rcx
 * add     rcx, rax
 * mov     rax, r15
 * cmp     edx, 14h
 * jnz     loc_180308344
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803081ED
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308201
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308215
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308229
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030823D
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308251
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308265
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308279
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030828D
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803082A1
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803082B5
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803082C9
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803082DD
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803082F1
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308305
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308319
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030832D
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308344
 * inc     rax
 * add     rax, rcx
 * mov     rcx, r15
 * cmp     edx, 15h
 * jnz     loc_1803084A2
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180308362
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308375
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308389
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030839D
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803083B1
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803083C5
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803083D9
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803083ED
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308401
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308415
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308429
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030843D
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308451
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308465
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308479
 * inc     rax
 * add     rcx, rax
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030848B
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_1803084A2
 * inc     rcx
 * add     rcx, rax
 * mov     rax, r15
 * cmp     edx, 16h
 * jnz     loc_1803085EF
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803084C0
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803084D4
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803084E8
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803084FC
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308510
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308524
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308538
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030854C
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308560
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308574
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308588
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030859C
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803085B0
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803085C4
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803085D8
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803085EF
 * inc     rax
 * add     rax, rcx
 * mov     rcx, r15
 * cmp     edx, 17h
 * jnz     loc_180308725
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_18030860D
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308620
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308634
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308648
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030865C
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308670
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308684
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308698
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803086AC
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803086C0
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803086D4
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803086E8
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803086FC
 * inc     rax
 * add     rcx, rax
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030870E
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180308725
 * inc     rcx
 * add     rcx, rax
 * mov     rax, r15
 * cmp     edx, 18h
 * jnz     loc_18030884A
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308743
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308757
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030876B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030877F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308793
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803087A7
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803087BB
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803087CF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803087E3
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803087F7
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030880B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030881F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308833
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030884A
 * inc     rax
 * add     rax, rcx
 * mov     rcx, r15
 * cmp     edx, 19h
 * jnz     loc_180308958
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180308868
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030887B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030888F
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803088A3
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803088B7
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803088CB
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803088DF
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803088F3
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308907
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030891B
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030892F
 * inc     rax
 * add     rcx, rax
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308941
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180308958
 * inc     rcx
 * add     rcx, rax
 * mov     rax, r15
 * cmp     edx, 1Ah
 * jnz     loc_180308A55
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308976
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_18030898A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_18030899E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803089B2
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803089C6
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_1803089DA
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_1803089EE
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308A02
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308A16
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308A2A
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308A3E
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308A55
 * inc     rax
 * add     rax, rcx
 * mov     rcx, r15
 * cmp     edx, 1Bh
 * jnz     loc_180308B3B
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180308A73
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308A86
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308A9A
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308AAE
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308AC2
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308AD6
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308AEA
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308AFE
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308B12
 * inc     rax
 * add     rcx, rax
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308B24
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180308B3B
 * inc     rcx
 * add     rcx, rax
 * mov     rax, r15
 * cmp     edx, 1Ch
 * jnz     loc_180308C10
 * mov     [rdi], rcx
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308B59
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308B6D
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308B81
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308B95
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308BA9
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308BBD
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308BD1
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308BE5
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308BF9
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308C10
 * inc     rax
 * add     rax, rcx
 * mov     rcx, r15
 * cmp     edx, 1Dh
 * jnz     loc_180308CCE
 * mov     [rdi], rax
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180308C2E
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308C41
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308C55
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308C69
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308C7D
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308C91
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308CA5
 * inc     rax
 * add     rcx, rax
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308CB7
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180308CCE
 * inc     rax
 * add     rax, rcx
 * cmp     edx, 1Eh
 * jnz     loc_1803055F8
 * mov     [rdi], rax
 * mov     rcx, r15
 * inc     rcx
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180308CEC
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308CFF
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308D13
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308D27
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308D3B
 * lea     rdx, [rax+1]
 * add     rdx, rcx
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     byte ptr [rdx+rax], 0
 * jnz     short loc_180308D4F
 * lea     rcx, [rax+1]
 * add     rcx, rdx
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rcx+rax], 0
 * jnz     short loc_180308D63
 * inc     rax
 * add     rax, rcx
 * mov     edx, dword ptr [rbp+12C0h+var_1318]
 * jmp     loc_18030672C
 * mov     rax, [rbp+rax*8+12C0h+var_410]
 * mov     [rbp+12C0h+var_1340], rax
 * mov     rcx, r15
 * lea     rcx, [rcx+1]
 * cmp     byte ptr [rax+rcx], 0
 * jnz     short loc_180308D89
 * lea     r9d, [rcx+1]
 * mov     r10, 8F85170D18D27270h
 * mov     dword ptr [rsp+13C0h+var_1398], r11d
 * mov     [rsp+13C0h+var_13A0], r11
 * mov     r8, rax
 * xor     edx, edx
 * mov     ecx, 0FDE9h
 * mov     rax, cs:off_1809851C0
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     dword ptr [rbp+12C0h+var_12C0], eax
 * test    eax, eax
 * jz      loc_180308EA8
 * movsxd  rcx, eax
 * add     rcx, rcx; unsigned __int64
 * call    ?MemoryAlloc@@YAPEAX_K@Z; MemoryAlloc(unsigned __int64)
 * mov     rcx, [rbp+12C0h+lpMem]
 * mov     [rcx], rax
 * test    rax, rax
 * jz      loc_180308EA1
 * mov     rcx, r15
 * mov     r8, [rbp+12C0h+var_1340]
 * lea     rcx, [rcx+1]
 * cmp     byte ptr [r8+rcx], 0
 * jnz     short loc_180308DEF
 * lea     r9d, [rcx+1]
 * mov     r10, 8F85170D18D27270h
 * mov     edx, dword ptr [rbp+12C0h+var_12C0]
 * mov     dword ptr [rsp+13C0h+var_1398], edx
 * mov     [rsp+13C0h+var_13A0], rax
 * xor     edx, edx
 * mov     ecx, 0FDE9h
 * mov     rax, cs:off_1809851C0
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_180308E78
 * mov     rdx, [rbp+12C0h+lpMem]
 * mov     r8d, dword ptr [rbp+12C0h+var_1318]
 * xor     r11d, r11d
 * inc     r8d
 * mov     dword ptr [rbp+12C0h+var_1318], r8d
 * mov     rcx, [rbp+12C0h+var_1310]
 * add     rcx, 2
 * mov     [rbp+12C0h+var_1310], rcx
 * add     rdx, 8
 * mov     [rbp+12C0h+lpMem], rdx
 * cmp     r8d, 3
 * jb      loc_1803067AF
 * mov     [rbp+12C0h+var_FF0], r11
 * mov     [rbp+12C0h+var_1018], rdi
 * mov     eax, dword ptr [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_9A0], eax
 * jmp     loc_180308F8E
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * test    eax, eax
 * jle     short loc_180308E98
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * test    eax, eax
 * js      short loc_180308ECD
 * mov     eax, 80004005h
 * jmp     short loc_180308ECA
 * mov     eax, 8007000Eh
 * jmp     short loc_180308ECA
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jle     short loc_180308EC2
 * movzx   eax, ax
 * or      eax, 80070000h
 * test    eax, eax
 * mov     ecx, 80004005h
 * cmovns  eax, ecx
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * mov     rcx, [rbp+12C0h+var_FF8]
 * mov     [rbp+12C0h+var_FF8], rcx
 * mov     r8, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     r11, [rbp+12C0h+var_12B8]
 * mov     r10, r11
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     rdx, [rbp+12C0h+var_12B0]
 * mov     r9, rdx
 * mov     [rbp+12C0h+var_12F8], rdx
 * test    rdi, rdi
 * jz      loc_180308FA4
 * mov     ecx, 3
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12F8], rdx
 * mov     rdx, [rbp+12C0h+var_FF8]
 * mov     [rbp+12C0h+var_FF8], rdx
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * mov     rax, [rdi]
 * test    rax, rax
 * jz      short loc_180308F7C
 * mov     rcx, r15
 * lea     rcx, [rcx+1]
 * cmp     word ptr [rax+rcx*2], 0
 * jnz     short loc_180308F33
 * lea     rcx, ds:2[rcx*2]
 * mov     rdi, rax
 * xor     eax, eax
 * rep stosb
 * mov     rax, [rbp+12C0h+var_1260]
 * mov     rdi, [rax]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rdi, [rbp+12C0h+var_1260]
 * mov     rcx, [rbp+12C0h+var_12B0]
 * add     rdi, 8
 * mov     [rbp+12C0h+var_1260], rdi
 * sub     rcx, 1
 * mov     [rbp+12C0h+var_12B0], rcx
 * jnz     short loc_180308F28
 * mov     eax, dword ptr [rbp+12C0h+var_1338]
 * mov     rcx, [rbp+12C0h+var_FF8]
 * mov     r10, [rbp+12C0h+lpModuleName]
 * mov     r9, [rbp+12C0h+var_12F8]
 * mov     r8, [rbp+12C0h+var_12A8]
 * mov     edx, eax
 * mov     rdi, [rbp+12C0h+var_1000]
 * test    rdi, rdi
 * jnz     short loc_18030900A
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     [rbp+12C0h+lpModuleName], r10
 * mov     [rbp+12C0h+var_12F8], r9
 * mov     edi, dword ptr [rbp+12C0h+var_1338]
 * lea     rcx, [rbp+12C0h+var_FF0]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * lea     rcx, [rbp+12C0h+var_1000]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * lea     rcx, [rbp+12C0h+var_1008]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * test    edi, edi
 * js      loc_180309D1E
 * xor     r8d, r8d
 * mov     rcx, [rbp+12C0h+var_12A8]
 * mov     rdx, [rbp+12C0h+var_12F8]
 * mov     rdi, [rbp+12C0h+lpModuleName]
 * cmp     [rbp+12C0h+var_1018], r8
 * jnz     short loc_180309029
 * mov     eax, r8d
 * jmp     short loc_18030903C
 * mov     dword ptr [rbp+12C0h+var_1338], edx
 * test    rdi, rdi
 * jz      short loc_180308FBE
 * xor     eax, eax
 * rep stosb
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     [rbp+12C0h+lpModuleName], r10
 * mov     [rbp+12C0h+var_12F8], r9
 * mov     edi, edx
 * mov     dword ptr [rbp+12C0h+var_1338], edx
 * jmp     short loc_180308FC1
 * mov     rax, [rbp+12C0h+var_1018]
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     [rbp+12C0h+lpModuleName], rdi
 * mov     [rbp+12C0h+var_12F8], rdx
 * mov     rax, [rax]
 * mov     [rbp+12C0h+var_998], rax
 * cmp     [rbp+12C0h+var_1018], 0
 * jnz     short loc_180309055
 * mov     rax, r8
 * jmp     short loc_180309068
 * mov     rax, [rbp+12C0h+var_1018]
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     [rbp+12C0h+lpModuleName], rdi
 * mov     [rbp+12C0h+var_12F8], rdx
 * mov     rax, [rax+8]
 * mov     [rbp+12C0h+var_990], rax
 * jnz     short loc_18030907A
 * mov     rax, r8
 * jmp     short loc_18030908D
 * mov     rax, [rbp+12C0h+var_1018]
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     [rbp+12C0h+lpModuleName], rdi
 * mov     [rbp+12C0h+var_12F8], rdx
 * mov     rax, [rax+10h]
 * mov     [rbp+12C0h+var_988], rax
 * xorps   xmm0, xmm0
 * movups  [rbp+12C0h+var_E38], xmm0
 * mov     dword ptr [rbp+12C0h+var_E38], 10h
 * mov     r10, 0ADB51E5154D11B70h
 * xor     r9d, r9d
 * lea     r8, [rbp+12C0h+var_E38]
 * xor     edx, edx
 * lea     ecx, [rdx+42h]
 * mov     rax, cs:off_180985268
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jnz     short loc_18030910B
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, eax
 * test    eax, eax
 * jle     short loc_1803090F1
 * movzx   edi, ax
 * or      edi, 80070000h
 * test    edi, edi
 * mov     eax, 80004005h
 * cmovns  edi, eax
 * mov     dword ptr [rbp+12C0h+var_1338], edi
 * xor     eax, eax
 * mov     [rbp+12C0h+var_99C], eax
 * jmp     loc_180309D1E
 * mov     eax, dword ptr [rbp+12C0h+var_E38+4]
 * and     eax, 1
 * mov     [rbp+12C0h+var_99C], eax
 * mov     ecx, [rsp+13C0h+var_1350]
 * mov     eax, 2Ah ; '*'
 * mov     dword ptr [rbp+12C0h+var_1318], eax
 * sub     ecx, 1
 * jz      short loc_180309150
 * sub     ecx, 1
 * jz      short loc_18030913F
 * cmp     ecx, 1
 * jnz     short loc_18030915B
 * mov     eax, 0E1h
 * mov     [rbp+12C0h+var_1330], eax
 * jmp     short loc_180309157
 * mov     [rsp+13C0h+var_1360], 0Fh
 * mov     [rbp+12C0h+var_1330], 0Bh
 * jmp     short loc_18030915B
 * mov     [rbp+12C0h+var_1330], 0Bh
 * mov     [rsp+13C0h+var_1360], eax
 * mov     edi, 60h ; '`'
 * mov     dword ptr [rbp+12C0h+var_12E8], edi
 * xor     edx, edx; Val
 * lea     r8d, [rdi+7Ch]; Size
 * lea     rcx, [rbp+12C0h+var_630]; void *
 * call    memset_0
 * mov     eax, 0DCh
 * mov     [rbp+12C0h+var_5EC], ax
 * mov     r10, 0D1659E5312D9A870h
 * lea     r8, [rbp+12C0h+var_630]
 * mov     edx, 0FFFFFFFFh
 * xor     ecx, ecx
 * mov     rax, cs:off_1809851E0
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_1803091E5
 * movzx   edi, [rbp+12C0h+var_58A]
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_E48+4], eax
 * mov     dword ptr [rbp+12C0h+var_E48], eax
 * mov     eax, [rbp+12C0h+var_584]
 * mov     dword ptr [rbp+12C0h+var_E48+8], eax
 * mov     eax, [rbp+12C0h+var_580]
 * mov     dword ptr [rbp+12C0h+var_E48+0Ch], eax
 * cmp     edi, 60h ; '`'
 * mov     eax, 60h ; '`'
 * cmovb   edi, eax
 * mov     dword ptr [rbp+12C0h+var_12E8], edi
 * mov     rax, [rbp+12C0h+var_12A8]
 * cmp     [rsp+13C0h+var_1350], 1
 * cmovz   rax, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12B0], rax
 * xor     edx, edx; Val
 * lea     r8d, [rdx+5Ch]; Size
 * lea     rcx, [rbp+12C0h+var_750]; void *
 * call    memset_0
 * xor     ecx, ecx
 * mov     dword ptr [rbp+12C0h+var_1338], ecx
 * mov     r10, 9B61A6A01AD19370h
 * xor     edx, edx
 * mov     r8d, 403h
 * mov     rax, cs:off_1809851F8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_12B8], rax
 * test    rax, rax
 * jnz     short loc_18030926B
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * test    eax, eax
 * jle     short loc_180309256
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * test    eax, eax
 * js      loc_180309332
 * mov     eax, 80004005h
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * jmp     loc_180309D1E
 * mov     r10, 0B354A64F56D8B370h
 * mov     r8d, 48h ; 'H'
 * mov     edx, edi
 * mov     ecx, [rsp+13C0h+var_1360]
 * mov     rax, cs:off_1809851B8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * neg     eax
 * mov     [rbp+12C0h+var_750], eax
 * mov     [rbp+12C0h+var_740], 190h
 * mov     [rbp+12C0h+var_736], 5
 * mov     r8, [rbp+12C0h+var_12B0]; wchar_t *
 * mov     edx, 20h ; ' '; unsigned __int64
 * lea     rcx, [rbp+12C0h+var_734]; wchar_t *
 * call    ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z; StringCchCopyW(wchar_t *,unsigned __int64,wchar_t const *)
 * mov     r10, 0FAB916F870535070h
 * lea     rcx, [rbp+12C0h+var_750]
 * mov     rax, cs:off_180985120
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jnz     short loc_18030930B
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * test    eax, eax
 * jle     short loc_1803092FF
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * test    eax, eax
 * js      short loc_180309312
 * mov     eax, 80004005h
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * jmp     short loc_180309312
 * mov     [rbp+12C0h+var_980], rax
 * mov     r10, 0B7B1B729165E9270h
 * mov     rdx, [rbp+12C0h+var_12B8]
 * xor     ecx, ecx
 * mov     rax, cs:off_180985260
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, dword ptr [rbp+12C0h+var_1338]
 * test    eax, eax
 * js      loc_180309D1B
 * cmp     [rsp+13C0h+var_1350], 1
 * mov     rax, [rbp+12C0h+var_12A8]
 * cmovz   rax, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12A8], rax
 * xor     edx, edx; Val
 * lea     r8d, [rdx+5Ch]; Size
 * lea     rcx, [rbp+12C0h+var_6F0]; void *
 * call    memset_0
 * xor     ecx, ecx
 * mov     dword ptr [rbp+12C0h+var_1338], ecx
 * mov     r10, 9B61A6A01AD19370h
 * xor     edx, edx
 * mov     r8d, 403h
 * mov     rax, cs:off_1809851F8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_12F8], rax
 * test    rax, rax
 * jnz     short loc_1803093C3
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * test    eax, eax
 * jle     short loc_1803093AC
 * movzx   edi, ax
 * or      edi, 80070000h
 * mov     dword ptr [rbp+12C0h+var_1338], edi
 * test    edi, edi
 * js      loc_180309D1E
 * mov     eax, 80004005h
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * jmp     loc_180309D1E
 * mov     r10, 0B354A64F56D8B370h
 * mov     r8d, 48h ; 'H'
 * mov     edx, edi
 * mov     ecx, [rbp+12C0h+var_1330]
 * mov     rax, cs:off_1809851B8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * neg     eax
 * mov     [rbp+12C0h+var_6F0], eax
 * mov     [rbp+12C0h+var_6E0], 190h
 * mov     [rbp+12C0h+var_6D6], 5
 * mov     r8, [rbp+12C0h+var_12A8]; wchar_t *
 * mov     edx, 20h ; ' '; unsigned __int64
 * lea     rcx, [rbp+12C0h+var_6D4]; wchar_t *
 * call    ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z; StringCchCopyW(wchar_t *,unsigned __int64,wchar_t const *)
 * mov     r10, 0FAB916F870535070h
 * lea     rcx, [rbp+12C0h+var_6F0]
 * mov     rax, cs:off_180985120
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jnz     short loc_180309467
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * test    eax, eax
 * jle     short loc_180309457
 * movzx   edi, ax
 * or      edi, 80070000h
 * mov     dword ptr [rbp+12C0h+var_1338], edi
 * test    edi, edi
 * js      short loc_180309471
 * mov     eax, 80004005h
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * jmp     short loc_180309471
 * mov     [rbp+12C0h+var_978], rax
 * mov     edi, dword ptr [rbp+12C0h+var_1338]
 * mov     r10, 0B7B1B729165E9270h
 * mov     rdx, [rbp+12C0h+var_12F8]
 * xor     ecx, ecx
 * mov     rax, cs:off_180985260
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    edi, edi
 * js      loc_180309D1E
 * xor     r9d, r9d
 * mov     ecx, r9d
 * mov     edi, r9d
 * mov     r8d, [rsp+13C0h+var_1350]
 * mov     edx, r8d
 * sub     edx, 1
 * jz      short loc_1803094B6
 * sub     edx, 1
 * jz      short loc_1803094EC
 * cmp     edx, 1
 * jnz     short loc_1803094C2
 * mov     ecx, dword ptr [rbp+12C0h+var_E48+8]
 * mov     edi, dword ptr [rbp+12C0h+var_E48+0Ch]
 * mov     dword ptr [rbp+12C0h+var_8E0+8], ecx
 * mov     dword ptr [rbp+12C0h+var_8E0+0Ch], edi
 * mov     edx, r8d
 * sub     edx, 1
 * jz      short loc_180309518
 * sub     edx, 1
 * jz      short loc_18030950A
 * cmp     edx, 1
 * jz      short loc_18030950A
 * mov     eax, [rbp+12C0h+var_1270]
 * mov     dword ptr [rbp+12C0h+var_1318], eax
 * mov     eax, [rsp+13C0h+var_1360]
 * jmp     short loc_18030952D
 * mov     eax, dword ptr [rbp+12C0h+var_E48+8]
 * cdq
 * and     edx, 3
 * add     eax, edx
 * sar     eax, 2
 * mov     ecx, eax
 * mov     dword ptr [rbp+12C0h+var_8E0+8], eax
 * mov     dword ptr [rbp+12C0h+var_8E0+0Ch], r9d
 * mov     [rbp+12C0h+var_1330], r9d
 * mov     dword ptr [rbp+12C0h+var_1318], r9d
 * mov     dword ptr [rbp+12C0h+var_12C0], r9d
 * jmp     short loc_180309526
 * mov     [rbp+12C0h+var_1330], 96h
 * mov     dword ptr [rbp+12C0h+var_12C0], 20h ; ' '
 * mov     eax, r9d
 * mov     [rsp+13C0h+var_1360], eax
 * sub     ecx, [rbp+12C0h+var_1330]
 * sub     ecx, eax
 * mov     dword ptr [rbp+12C0h+Size], ecx
 * mov     dword ptr [rbp+12C0h+var_954+8], ecx
 * mov     dword ptr [rbp+12C0h+var_964+8], ecx
 * mov     rdi, [rbp+12C0h+var_998]
 * mov     dword ptr [rbp+12C0h+var_1338], r9d
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+12C0h+var_980]
 * mov     rcx, [rbp+12C0h+var_1298]
 * mov     rax, cs:off_180985178
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     r10, 0FA2817DF7AD26370h
 * xor     eax, eax
 * mov     [rsp+13C0h+var_1398], rax
 * mov     dword ptr [rsp+13C0h+var_13A0], 0C50h
 * lea     r9, [rbp+12C0h+var_964]
 * mov     r8d, r15d
 * mov     rdx, rdi
 * mov     rcx, [rbp+12C0h+var_1298]
 * mov     rax, cs:off_1809851D8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * mov     edi, dword ptr [rbp+12C0h+var_1338]
 * mov     eax, 80004005h
 * cmovz   edi, eax
 * mov     dword ptr [rbp+12C0h+var_1338], edi
 * mov     rax, [rbp+12C0h+var_12F8]
 * test    rax, rax
 * jz      short loc_1803095E0
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, rax
 * mov     rcx, [rbp+12C0h+var_1298]
 * mov     rax, cs:off_180985178
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    edi, edi
 * js      loc_180309D1E
 * mov     rdi, [rbp+12C0h+var_990]
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+12C0h+var_978]
 * mov     rcx, [rbp+12C0h+var_1298]
 * mov     rax, cs:off_180985178
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     r10, 0FA2817DF7AD26370h
 * xor     eax, eax
 * mov     [rsp+13C0h+var_1398], rax
 * mov     dword ptr [rsp+13C0h+var_13A0], 0C50h
 * lea     r9, [rbp+12C0h+var_954]
 * mov     r8d, r15d
 * mov     rdx, rdi
 * mov     rcx, [rbp+12C0h+var_1298]
 * mov     rax, cs:off_1809851D8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * mov     edi, dword ptr [rbp+12C0h+var_1338]
 * mov     eax, 80004005h
 * cmovz   edi, eax
 * mov     dword ptr [rbp+12C0h+var_1338], edi
 * mov     rax, [rbp+12C0h+var_12F8]
 * test    rax, rax
 * jz      short loc_180309688
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, rax
 * mov     rcx, [rbp+12C0h+var_1298]
 * mov     rax, cs:off_180985178
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    edi, edi
 * js      loc_180309D1E
 * mov     eax, [rsp+13C0h+var_1350]
 * add     eax, 0FFFFFFFEh
 * mov     ecx, dword ptr [rbp+12C0h+var_964+8]
 * cmp     eax, 1
 * ja      short loc_1803096AF
 * mov     edi, dword ptr [rbp+12C0h+var_954+8]
 * cmp     ecx, edi
 * cmovg   edi, ecx
 * jmp     short loc_1803096B2
 * mov     edi, dword ptr [rbp+12C0h+Size]
 * cmp     [rbp+12C0h+var_9A0], 0
 * jz      short loc_18030971C
 * mov     edx, [rsp+13C0h+var_1360]
 * sub     edx, ecx
 * add     edx, edi
 * mov     r10, 0EF788E6016D10870h
 * mov     r8d, dword ptr [rbp+12C0h+var_1318]
 * lea     rcx, [rbp+12C0h+var_964]
 * mov     rax, cs:off_180985250
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r8d, dword ptr [rbp+12C0h+var_12C0]
 * add     r8d, dword ptr [rbp+12C0h+var_964+0Ch]
 * mov     edx, [rsp+13C0h+var_1360]
 * sub     edx, dword ptr [rbp+12C0h+var_954+8]
 * add     edx, edi
 * mov     r10, 0EF788E6016D10870h
 * lea     rcx, [rbp+12C0h+var_954]
 * mov     rax, cs:off_180985250
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * jmp     short loc_18030976D
 * mov     r10, 0EF788E6016D10870h
 * mov     r8d, dword ptr [rbp+12C0h+var_1318]
 * mov     edx, [rbp+12C0h+var_1330]
 * lea     rcx, [rbp+12C0h+var_964]
 * mov     rax, cs:off_180985250
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r8d, dword ptr [rbp+12C0h+var_12C0]
 * add     r8d, dword ptr [rbp+12C0h+var_964+0Ch]
 * mov     r10, 0EF788E6016D10870h
 * mov     edx, [rbp+12C0h+var_1330]
 * lea     rcx, [rbp+12C0h+var_954]
 * mov     rax, cs:off_180985250
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     ecx, [rsp+13C0h+var_1350]
 * lea     eax, [rcx-2]
 * cmp     eax, 1
 * jbe     loc_180309ADE
 * cmp     ecx, 1
 * jnz     loc_180309ACC
 * mov     [rbp+12C0h+var_968], 0FFFFFFh
 * xor     edx, edx; Val
 * lea     r8d, [rcx+5Bh]; Size
 * lea     rcx, [rbp+12C0h+var_690]; void *
 * call    memset_0
 * xor     ecx, ecx
 * mov     dword ptr [rbp+12C0h+var_1338], ecx
 * mov     r10, 9B61A6A01AD19370h
 * xor     edx, edx
 * mov     r8d, 403h
 * mov     rax, cs:off_1809851F8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_12F8], rax
 * test    rax, rax
 * jnz     short loc_180309804
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * test    eax, eax
 * jle     short loc_1803097EF
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * test    eax, eax
 * js      loc_1803098CC
 * mov     eax, 80004005h
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * jmp     loc_180309D1E
 * mov     r10, 0B354A64F56D8B370h
 * mov     r8d, 48h ; 'H'
 * mov     edx, dword ptr [rbp+12C0h+var_12E8]
 * lea     ecx, [r8-3Dh]
 * mov     rax, cs:off_1809851B8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * neg     eax
 * mov     [rbp+12C0h+var_690], eax
 * mov     [rbp+12C0h+var_680], 190h
 * mov     [rbp+12C0h+var_676], 5
 * mov     r8, [rbp+12C0h+lpModuleName]; wchar_t *
 * mov     edx, 20h ; ' '; unsigned __int64
 * lea     rcx, [rbp+12C0h+var_674]; wchar_t *
 * call    ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z; StringCchCopyW(wchar_t *,unsigned __int64,wchar_t const *)
 * mov     r10, 0FAB916F870535070h
 * lea     rcx, [rbp+12C0h+var_690]
 * mov     rax, cs:off_180985120
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jnz     short loc_1803098A5
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * test    eax, eax
 * jle     short loc_180309899
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * test    eax, eax
 * js      short loc_1803098AC
 * mov     eax, 80004005h
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * jmp     short loc_1803098AC
 * mov     [rbp+12C0h+var_970], rax
 * mov     r10, 0B7B1B729165E9270h
 * mov     rdx, [rbp+12C0h+var_12F8]
 * xor     ecx, ecx
 * mov     rax, cs:off_180985260
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, dword ptr [rbp+12C0h+var_1338]
 * test    eax, eax
 * js      loc_180309D1B
 * mov     [rbp+12C0h+var_93C], edi
 * mov     rdi, [rbp+12C0h+var_988]
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+12C0h+var_970]
 * mov     rcx, [rbp+12C0h+var_1298]
 * mov     rax, cs:off_180985178
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     r10, 0FA2817DF7AD26370h
 * xor     eax, eax
 * mov     [rsp+13C0h+var_1398], rax
 * mov     dword ptr [rsp+13C0h+var_13A0], 460h
 * lea     r9, [rbp+12C0h+var_944]
 * mov     r8d, r15d
 * mov     rdx, rdi
 * mov     rcx, [rbp+12C0h+var_1298]
 * mov     rax, cs:off_1809851D8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * mov     edi, dword ptr [rbp+12C0h+var_1338]
 * mov     eax, 80004005h
 * cmovz   edi, eax
 * mov     dword ptr [rbp+12C0h+var_1338], edi
 * mov     rax, [rbp+12C0h+var_12F8]
 * test    rax, rax
 * jz      short loc_18030997A
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, rax
 * mov     rcx, [rbp+12C0h+var_1298]
 * mov     rax, cs:off_180985178
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    edi, edi
 * js      loc_180309D1E
 * mov     eax, [rbp+12C0h+var_93C]
 * add     eax, 18h
 * mov     ecx, 5Ah ; 'Z'
 * cmp     eax, ecx
 * cmovl   eax, ecx
 * mov     [rbp+12C0h+var_93C], eax
 * mov     eax, 20h ; ' '
 * mov     [rbp+12C0h+var_938], eax
 * mov     r10, 0B354A64F56D8B370h
 * lea     r8d, [rcx+6]
 * mov     edi, dword ptr [rbp+12C0h+var_12E8]
 * mov     edx, edi
 * mov     ecx, [rbp+12C0h+var_944]
 * mov     rax, cs:off_1809851B8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_944], eax
 * mov     r10, 0B354A64F56D8B370h
 * mov     r8d, 60h ; '`'
 * mov     edx, edi
 * mov     ecx, [rbp+12C0h+var_940]
 * mov     rax, cs:off_1809851B8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_940], eax
 * mov     r10, 0B354A64F56D8B370h
 * mov     r8d, 60h ; '`'
 * mov     edx, edi
 * mov     ecx, [rbp+12C0h+var_93C]
 * mov     rax, cs:off_1809851B8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_93C], eax
 * mov     r10, 0B354A64F56D8B370h
 * mov     r8d, 60h ; '`'
 * mov     edx, edi
 * mov     ecx, [rbp+12C0h+var_938]
 * mov     rax, cs:off_1809851B8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_938], eax
 * mov     r8d, dword ptr [rbp+12C0h+var_954+0Ch]
 * add     r8d, 24h ; '$'
 * cmp     [rbp+12C0h+var_9A0], 0
 * jz      short loc_180309A7C
 * mov     edx, dword ptr [rbp+12C0h+var_964]
 * cmp     edx, dword ptr [rbp+12C0h+var_954]
 * cmovge  edx, dword ptr [rbp+12C0h+var_954]
 * jmp     short loc_180309A9B
 * mov     edx, dword ptr [rbp+12C0h+var_964+8]
 * cmp     edx, dword ptr [rbp+12C0h+var_954+8]
 * cmovle  edx, dword ptr [rbp+12C0h+var_954+8]
 * sub     edx, [rbp+12C0h+var_93C]
 * add     edx, [rbp+12C0h+var_944]
 * mov     r10, 0EF788E6016D10870h
 * lea     rcx, [rbp+12C0h+var_944]
 * mov     rax, cs:off_180985250
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_8E0], eax
 * mov     dword ptr [rbp+12C0h+var_8E0+4], eax
 * jmp     loc_180309C3D
 * mov     eax, dword ptr [rbp+12C0h+var_8E0+0Ch]
 * mov     [rsp+13C0h+var_1360], eax
 * mov     edi, dword ptr [rbp+12C0h+var_8E0+8]
 * jmp     short loc_180309AFE
 * mov     dword ptr [rbp+12C0h+var_8E0+8], edi
 * mov     edx, dword ptr [rbp+12C0h+var_954+0Ch]
 * mov     [rsp+13C0h+var_1360], edx
 * mov     dword ptr [rbp+12C0h+var_8E0+0Ch], edx
 * mov     [rbp+12C0h+var_968], 0FFA8A8A8h
 * mov     eax, [rbp+12C0h+var_9A0]
 * mov     [rbp+12C0h+var_1330], eax
 * sub     ecx, 1
 * jz      short loc_180309AB9
 * sub     ecx, 1
 * jz      loc_180309C47
 * xor     eax, eax
 * cmp     ecx, 1
 * jnz     loc_180309C3D
 * xorps   xmm0, xmm0
 * movups  [rbp+12C0h+var_890], xmm0
 * movups  [rbp+12C0h+var_880], xmm0
 * mov     [rbp+12C0h+var_870], rax
 * mov     r10, 95359F2D7EDC9A70h
 * mov     edx, ecx
 * xor     ecx, ecx
 * mov     rax, cs:off_180985248
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     dword ptr [rbp+12C0h+var_890], 28h ; '('
 * mov     r10, 93FC1EBD305E9370h
 * lea     rdx, [rbp+12C0h+var_890]
 * mov     rcx, rax
 * mov     rax, cs:off_180985208
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      loc_180309C3B
 * mov     r10, 8CE4AE9652DDAB70h
 * lea     rdx, [rbp+12C0h+var_880+4]
 * xor     ecx, ecx
 * mov     rax, cs:off_180985240
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 8CE4AE9652DDAB70h
 * lea     rdx, [rbp+12C0h+var_880+0Ch]
 * xor     ecx, ecx
 * mov     rax, cs:off_180985240
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, dword ptr [rbp+12C0h+var_880+0Ch]
 * sub     eax, edi
 * imul    ecx, eax, 32h ; '2'
 * mov     eax, 51EB851Fh
 * imul    ecx
 * sar     edx, 5
 * mov     ecx, edx
 * shr     ecx, 1Fh
 * add     edx, ecx
 * mov     rcx, qword ptr [rbp+12C0h+var_880+0Ch]
 * shr     rcx, 20h
 * sub     ecx, [rsp+13C0h+var_1360]
 * imul    ecx, 32h ; '2'
 * jmp     short loc_180309C1E
 * sub     eax, edi
 * imul    ecx, eax, 5Fh ; '_'
 * mov     eax, 51EB851Fh
 * imul    ecx
 * sar     edx, 5
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * mov     rax, [rbp+12C0h+var_84C]
 * shr     rax, 20h
 * sub     eax, [rsp+13C0h+var_1360]
 * imul    ecx, eax, 5Fh ; '_'
 * mov     dword ptr [rbp+12C0h+var_8E0], edx
 * mov     eax, 51EB851Fh
 * imul    ecx
 * sar     edx, 5
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * mov     dword ptr [rbp+12C0h+var_8E0+4], edx
 * xor     eax, eax
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * jmp     loc_180309D1E
 * xorps   xmm0, xmm0
 * xor     eax, eax
 * movups  [rbp+12C0h+var_868], xmm0
 * movups  xmmword ptr [rbp+0A68h], xmm0
 * mov     [rbp+12C0h+var_84C+4], rax
 * mov     r10, 95359F2D7EDC9A70h
 * lea     edx, [rax+1]
 * xor     ecx, ecx
 * mov     rax, cs:off_180985248
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     dword ptr [rbp+12C0h+var_868], 28h ; '('
 * mov     r10, 93FC1EBD305E9370h
 * lea     rdx, [rbp+12C0h+var_868]
 * mov     rcx, rax
 * mov     rax, cs:off_180985208
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_180309C3B
 * mov     r10, 8CE4AE9652DDAB70h
 * lea     rdx, [rbp+12C0h+var_854]
 * xor     ecx, ecx
 * mov     rax, cs:off_180985240
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 8CE4AE9652DDAB70h
 * lea     rdx, [rbp+12C0h+var_84C]
 * xor     ecx, ecx
 * mov     rax, cs:off_180985240
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, dword ptr [rbp+12C0h+var_84C]
 * cmp     [rbp+12C0h+var_1330], 0
 * jz      loc_180309BF6
 * lea     ecx, [rax+rax*4]
 * mov     eax, 51EB851Fh
 * imul    ecx
 * sar     edx, 5
 * mov     eax, edx
 * shr     eax, 1Fh
 * add     edx, eax
 * add     edx, [rbp+12C0h+var_854]
 * jmp     loc_180309C0C
 * mov     edi, dword ptr [rbp+12C0h+var_1338]
 * mov     r10, 0B7B1B729165E9270h
 * mov     rdx, [rbp+12C0h+var_1298]
 * xor     ecx, ecx
 * mov     rax, cs:off_180985260
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     ecx, 1
 * xor     eax, eax
 * lock cmpxchg cs:g_WarbirdSecureFunctionsLock, ecx
 * jnz     short loc_180309D40
 * mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * test    eax, eax
 * jle     loc_18030A032
 * sub     eax, ecx
 * mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * jnz     loc_18030A032
 * lea     rdi, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * mov     eax, 4
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rcx, [rdi]; hLibModule
 * test    rcx, rcx
 * jz      short loc_180309D90
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_12F8]
 * add     rdi, 18h
 * sub     rax, 1
 * mov     [rbp+12C0h+var_12F8], rax
 * jnz     short loc_180309D78
 * xor     edx, edx; Val
 * lea     r8d, [rdx+60h]; Size
 * lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * call    memset_0
 * lea     rax, ?BitBlt@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@HHHH0HHK@Z; WARBIRD_DELAY_LOAD::BitBlt(HDC__ *,int,int,int,int,HDC__ *,int,int,ulong)
 * mov     cs:?g_FuncAddress@WARBIRD@@3PAPEAXA, rax; void * near * WARBIRD::g_FuncAddress
 * lea     rax, ?CreateCompatibleBitmap@WARBIRD_DELAY_LOAD@@YAPEAUHBITMAP__@@PEAUHDC__@@HH@Z; WARBIRD_DELAY_LOAD::CreateCompatibleBitmap(HDC__ *,int,int)
 * mov     cs:off_180985108, rax
 * lea     rax, ?CreateCompatibleDC@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAU2@@Z; WARBIRD_DELAY_LOAD::CreateCompatibleDC(HDC__ *)
 * mov     cs:off_180985110, rax
 * lea     rax, ?CreateDIBSection@WARBIRD_DELAY_LOAD@@YAPEAUHBITMAP__@@PEAUHDC__@@PEBUtagBITMAPINFO@@IPEAPEAXPEAXK@Z; WARBIRD_DELAY_LOAD::CreateDIBSection(HDC__ *,tagBITMAPINFO const *,uint,void * *,void *,ulong)
 * mov     cs:off_180985118, rax
 * lea     rax, ?CreateFontIndirectW@WARBIRD_DELAY_LOAD@@YAPEAUHFONT__@@PEBUtagLOGFONTW@@@Z; WARBIRD_DELAY_LOAD::CreateFontIndirectW(tagLOGFONTW const *)
 * mov     cs:off_180985120, rax
 * lea     rax, ?CreateSolidBrush@WARBIRD_DELAY_LOAD@@YAPEAUHBRUSH__@@K@Z; WARBIRD_DELAY_LOAD::CreateSolidBrush(ulong)
 * mov     cs:off_180985128, rax
 * lea     rax, ?DeleteDC@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@@Z; WARBIRD_DELAY_LOAD::DeleteDC(HDC__ *)
 * mov     cs:off_180985130, rax
 * lea     rax, ?DeleteObject@WARBIRD_DELAY_LOAD@@YAHPEAX@Z; WARBIRD_DELAY_LOAD::DeleteObject(void *)
 * mov     cs:off_180985138, rax
 * lea     rax, ?GdiAlphaBlend@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@HHHH0HHHHU_BLENDFUNCTION@@@Z; WARBIRD_DELAY_LOAD::GdiAlphaBlend(HDC__ *,int,int,int,int,HDC__ *,int,int,int,int,_BLENDFUNCTION)
 * mov     cs:off_180985140, rax
 * lea     rax, ?GdiGradientFill@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAU_TRIVERTEX@@KPEAXKK@Z; WARBIRD_DELAY_LOAD::GdiGradientFill(HDC__ *,_TRIVERTEX *,ulong,void *,ulong,ulong)
 * mov     cs:off_180985148, rax
 * lea     rax, ?GetCurrentObject@WARBIRD_DELAY_LOAD@@YAPEAXPEAUHDC__@@I@Z; WARBIRD_DELAY_LOAD::GetCurrentObject(HDC__ *,uint)
 * mov     cs:off_180985150, rax
 * lea     rax, ?GetDIBits@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAUHBITMAP__@@IIPEAXPEAUtagBITMAPINFO@@I@Z; WARBIRD_DELAY_LOAD::GetDIBits(HDC__ *,HBITMAP__ *,uint,uint,void *,tagBITMAPINFO *,uint)
 * mov     cs:off_180985158, rax
 * lea     rax, ?GetDeviceCaps@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@H@Z; WARBIRD_DELAY_LOAD::GetDeviceCaps(HDC__ *,int)
 * mov     cs:off_180985160, rax
 * lea     rax, ?GetObjectW@WARBIRD_DELAY_LOAD@@YAHPEAXH0@Z; WARBIRD_DELAY_LOAD::GetObjectW(void *,int,void *)
 * mov     cs:off_180985168, rax
 * lea     rax, ?GetStockObject@WARBIRD_DELAY_LOAD@@YAPEAXH@Z; WARBIRD_DELAY_LOAD::GetStockObject(int)
 * mov     cs:off_180985170, rax
 * lea     rax, ?SelectObject@WARBIRD_DELAY_LOAD@@YAPEAXPEAUHDC__@@PEAX@Z; WARBIRD_DELAY_LOAD::SelectObject(HDC__ *,void *)
 * mov     cs:off_180985178, rax
 * lea     rax, ?SetBkMode@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@H@Z; WARBIRD_DELAY_LOAD::SetBkMode(HDC__ *,int)
 * mov     cs:off_180985180, rax
 * lea     rax, ?SetTextColor@WARBIRD_DELAY_LOAD@@YAKPEAUHDC__@@K@Z; WARBIRD_DELAY_LOAD::SetTextColor(HDC__ *,ulong)
 * mov     cs:off_180985188, rax
 * lea     rax, ?GetLocaleInfoEx@WARBIRD_DELAY_LOAD@@YAHPEBGKPEAGH@Z; WARBIRD_DELAY_LOAD::GetLocaleInfoEx(ushort const *,ulong,ushort *,int)
 * mov     cs:off_180985190, rax
 * lea     rax, ?GetTickCount64@WARBIRD_DELAY_LOAD@@YA_KXZ; WARBIRD_DELAY_LOAD::GetTickCount64(void)
 * mov     cs:off_180985198, rax
 * lea     rax, ?GetUserPreferredUILanguages@WARBIRD_DELAY_LOAD@@YAHKPEAKPEAG0@Z; WARBIRD_DELAY_LOAD::GetUserPreferredUILanguages(ulong,ulong *,ushort *,ulong *)
 * mov     cs:off_1809851A0, rax
 * lea     rax, ?LCIDToLocaleName@WARBIRD_DELAY_LOAD@@YAHKPEAGHK@Z; WARBIRD_DELAY_LOAD::LCIDToLocaleName(ulong,ushort *,int,ulong)
 * mov     cs:off_1809851A8, rax
 * lea     rax, ?LocaleNameToLCID@WARBIRD_DELAY_LOAD@@YAKPEBGK@Z; WARBIRD_DELAY_LOAD::LocaleNameToLCID(ushort const *,ulong)
 * mov     cs:off_1809851B0, rax
 * lea     rax, ?MulDiv@WARBIRD_DELAY_LOAD@@YAHHHH@Z; WARBIRD_DELAY_LOAD::MulDiv(int,int,int)
 * mov     cs:off_1809851B8, rax
 * lea     rax, ?MultiByteToWideChar@WARBIRD_DELAY_LOAD@@YAHIKPEBDHPEAGH@Z; WARBIRD_DELAY_LOAD::MultiByteToWideChar(uint,ulong,char const *,int,ushort *,int)
 * mov     cs:off_1809851C0, rax
 * lea     rax, ?SleepEx@WARBIRD_DELAY_LOAD@@YAKKH@Z; WARBIRD_DELAY_LOAD::SleepEx(ulong,int)
 * mov     cs:off_1809851C8, rax
 * xor     edi, edi
 * mov     cs:qword_1809851D0, rdi
 * lea     rax, ?DrawTextExW@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAGHPEAUtagRECT@@IPEAUtagDRAWTEXTPARAMS@@@Z; WARBIRD_DELAY_LOAD::DrawTextExW(HDC__ *,ushort *,int,tagRECT *,uint,tagDRAWTEXTPARAMS *)
 * mov     cs:off_1809851D8, rax
 * lea     rax, ?EnumDisplaySettingsW@WARBIRD_DELAY_LOAD@@YAHPEBGKPEAU_devicemodeW@@@Z; WARBIRD_DELAY_LOAD::EnumDisplaySettingsW(ushort const *,ulong,_devicemodeW *)
 * mov     cs:off_1809851E0, rax
 * lea     rax, ?FillRect@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEBUtagRECT@@PEAUHBRUSH__@@@Z; WARBIRD_DELAY_LOAD::FillRect(HDC__ *,tagRECT const *,HBRUSH__ *)
 * mov     cs:off_1809851E8, rax
 * lea     rax, ?GetDC@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAUHWND__@@@Z; WARBIRD_DELAY_LOAD::GetDC(HWND__ *)
 * mov     cs:off_1809851F0, rax
 * lea     rax, ?GetDCEx@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAUHWND__@@PEAUHRGN__@@K@Z; WARBIRD_DELAY_LOAD::GetDCEx(HWND__ *,HRGN__ *,ulong)
 * mov     cs:off_1809851F8, rax
 * lea     rax, ?GetDesktopWindow@WARBIRD_DELAY_LOAD@@YAPEAUHWND__@@XZ; WARBIRD_DELAY_LOAD::GetDesktopWindow(void)
 * mov     cs:off_180985200, rax
 * lea     rax, ?GetMonitorInfoW@WARBIRD_DELAY_LOAD@@YAHPEAUHMONITOR__@@PEAUtagMONITORINFO@@@Z; WARBIRD_DELAY_LOAD::GetMonitorInfoW(HMONITOR__ *,tagMONITORINFO *)
 * mov     cs:off_180985208, rax
 * lea     rax, ?GetProcessWindowStation@WARBIRD_DELAY_LOAD@@YAPEAUHWINSTA__@@XZ; WARBIRD_DELAY_LOAD::GetProcessWindowStation(void)
 * mov     cs:off_180985210, rax
 * lea     rax, ?GetSysColor@WARBIRD_DELAY_LOAD@@YAKH@Z; WARBIRD_DELAY_LOAD::GetSysColor(int)
 * mov     cs:off_180985218, rax
 * lea     rax, ?GetSystemMetrics@WARBIRD_DELAY_LOAD@@YAHH@Z; WARBIRD_DELAY_LOAD::GetSystemMetrics(int)
 * mov     cs:off_180985220, rax
 * lea     rax, ?GetThreadDesktop@WARBIRD_DELAY_LOAD@@YAPEAUHDESK__@@K@Z; WARBIRD_DELAY_LOAD::GetThreadDesktop(ulong)
 * mov     cs:off_180985228, rax
 * lea     rax, ?GetUserObjectInformationW@WARBIRD_DELAY_LOAD@@YAHPEAXH0KPEAK@Z; WARBIRD_DELAY_LOAD::GetUserObjectInformationW(void *,int,void *,ulong,ulong *)
 * mov     cs:off_180985230, rax
 * lea     rax, ?InvalidateRect@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEBUtagRECT@@H@Z; WARBIRD_DELAY_LOAD::InvalidateRect(HWND__ *,tagRECT const *,int)
 * mov     cs:off_180985238, rax
 * lea     rax, ?LogicalToPhysicalPointForPerMonitorDPI@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEAUtagPOINT@@@Z; WARBIRD_DELAY_LOAD::LogicalToPhysicalPointForPerMonitorDPI(HWND__ *,tagPOINT *)
 * mov     cs:off_180985240, rax
 * lea     rax, ?MonitorFromWindow@WARBIRD_DELAY_LOAD@@YAPEAUHMONITOR__@@PEAUHWND__@@K@Z; WARBIRD_DELAY_LOAD::MonitorFromWindow(HWND__ *,ulong)
 * mov     cs:off_180985248, rax
 * lea     rax, ?OffsetRect@WARBIRD_DELAY_LOAD@@YAHPEAUtagRECT@@HH@Z; WARBIRD_DELAY_LOAD::OffsetRect(tagRECT *,int,int)
 * mov     cs:off_180985250, rax
 * lea     rax, ?RedrawWindow@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUHRGN__@@I@Z; WARBIRD_DELAY_LOAD::RedrawWindow(HWND__ *,tagRECT const *,HRGN__ *,uint)
 * mov     cs:off_180985258, rax
 * lea     rax, ?ReleaseDC@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEAUHDC__@@@Z; WARBIRD_DELAY_LOAD::ReleaseDC(HWND__ *,HDC__ *)
 * mov     cs:off_180985260, rax
 * lea     rax, ?SystemParametersInfoW@WARBIRD_DELAY_LOAD@@YAHIIPEAXI@Z; WARBIRD_DELAY_LOAD::SystemParametersInfoW(uint,uint,void *,uint)
 * mov     cs:off_180985268, rax
 * mov     edi, dword ptr [rbp+12C0h+var_1338]
 * xor     eax, eax
 * xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * lea     rcx, [rbp+12C0h+var_1018]
 * call    ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ; SP<ushort *,SP_MEM<ushort *>>::Reset(void)
 * test    edi, edi
 * js      loc_18030BE13
 * mov     rdi, qword ptr [rbp+12C0h+var_8E0]
 * mov     [rbp+12C0h+var_FD8], rdi
 * xor     edx, edx; Val
 * lea     r8d, [rdx+68h]; Size
 * lea     rcx, [rbp+12C0h+var_B60]; void *
 * call    memset_0
 * mov     [rsp+13C0h+var_1360], 1
 * mov     r10, 0EA2596A652D04370h
 * mov     edx, 7
 * mov     rcx, [rsp+13C0h+ullAddend]
 * mov     rax, cs:off_180985150
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jz      loc_18030A294
 * mov     r10, 0EEC037B63C533370h
 * lea     r8, [rbp+12C0h+var_B60]
 * mov     edx, 68h ; 'h'
 * mov     rcx, rax
 * mov     rax, cs:off_180985168
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      loc_18030A294
 * cmp     [rbp+12C0h+var_B4E], 20h ; ' '
 * jnz     short loc_18030A0FA
 * cmp     [rbp+12C0h+var_B48], 0
 * jz      short loc_18030A0FA
 * cmp     [rbp+12C0h+var_B5C], 0
 * jle     short loc_18030A0FA
 * cmp     [rbp+12C0h+var_B58], 0
 * jle     short loc_18030A0FA
 * mov     eax, [rsp+13C0h+var_1360]
 * jmp     short loc_18030A100
 * xor     eax, eax
 * mov     [rsp+13C0h+var_1360], eax
 * test    eax, eax
 * jz      loc_18030A29A
 * mov     r10, 0EF788E6016D10870h
 * mov     r8d, dword ptr [rbp+12C0h+var_FD8+4]
 * mov     edx, edi
 * lea     rcx, [rbp+12C0h+var_964]
 * mov     rax, cs:off_180985250
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0EF788E6016D10870h
 * mov     r8d, dword ptr [rbp+12C0h+var_FD8+4]
 * mov     edx, edi
 * lea     rcx, [rbp+12C0h+var_954]
 * mov     rax, cs:off_180985250
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     edi, [rsp+13C0h+var_1350]
 * cmp     edi, 1
 * jnz     short loc_18030A18F
 * mov     ecx, 0B26720h
 * cmp     [rbp+12C0h+var_99C], 0
 * mov     eax, 0
 * cmovnz  ecx, eax
 * mov     r10, 0A66C2F7D5ED6D070h
 * mov     rax, cs:off_180985128
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     r15, 0FFFFFFFFFFFFFFFFh
 * mov     r10, 0C0B816137ADF0070h
 * mov     edx, 1
 * mov     rcx, [rsp+13C0h+ullAddend]
 * mov     rax, cs:off_180985180
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_1330], eax
 * mov     eax, 810h
 * mov     ecx, 20812h
 * cmp     [rbp+12C0h+var_9A0], 0
 * cmovnz  eax, ecx
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * cmp     [rsp+13C0h+var_1360], 0
 * jz      loc_18030AE35
 * mov     eax, [rbp+12C0h+var_99C]
 * mov     [rsp+13C0h+var_1360], eax
 * mov     rax, [rbp+12C0h+var_980]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rdi, [rbp+12C0h+var_998]
 * mov     [rbp+12C0h+lpModuleName], rdi
 * xor     edx, edx; Val
 * lea     r8d, [rdx+68h]; Size
 * lea     rcx, [rbp+12C0h+var_BD0]; void *
 * call    memset_0
 * xor     edx, edx; Val
 * lea     r8d, [rdx+68h]; Size
 * lea     rcx, [rbp+12C0h+var_C40]; void *
 * call    memset_0
 * xor     ecx, ecx
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     dword ptr [rbp+12C0h+var_1318], ecx
 * mov     dword ptr [rbp+12C0h+var_12E8], ecx
 * xorps   xmm0, xmm0
 * xor     eax, eax
 * movups  [rbp+12C0h+var_810], xmm0
 * movups  [rbp+12C0h+var_800], xmm0
 * mov     [rbp+12C0h+var_7F0], rax
 * mov     [rbp+12C0h+var_7E8], eax
 * movups  [rbp+12C0h+var_8F0], xmm0
 * test    rdi, rdi
 * jz      loc_18030BDEF
 * mov     r10, 0EA2596A652D04370h
 * lea     edx, [rcx+7]
 * mov     rdi, [rsp+13C0h+ullAddend]
 * mov     rcx, rdi
 * mov     rax, cs:off_180985150
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jnz     short loc_18030A2AE
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_18030BDEF
 * xor     eax, eax
 * mov     [rsp+13C0h+var_1360], eax
 * cmp     [rsp+13C0h+var_1350], 1
 * jz      loc_18030A108
 * mov     edi, [rsp+13C0h+var_1350]
 * jmp     loc_18030A196
 * mov     r10, 0EEC037B63C533370h
 * lea     r8, [rbp+12C0h+var_BD0]
 * mov     edx, 68h ; 'h'
 * mov     rcx, rax
 * mov     rax, cs:off_180985168
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_18030A2F5
 * mov     rax, [rbp+12C0h+var_BB8]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     eax, [rbp+12C0h+var_BCC]
 * mov     dword ptr [rbp+12C0h+var_1318], eax
 * mov     eax, [rbp+12C0h+var_BC8]
 * mov     dword ptr [rbp+12C0h+var_12E8], eax
 * mov     r10, 0B2ED17FC1CDCD370h
 * mov     rcx, rdi
 * mov     rax, cs:off_180985110
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rdi, rax
 * mov     [rbp+12C0h+var_1298], rax
 * test    rax, rax
 * jnz     short loc_18030A32C
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_18030BDEF
 * mov     ecx, dword ptr [rbp+12C0h+var_964+0Ch]
 * sub     ecx, dword ptr [rbp+12C0h+var_964+4]
 * mov     eax, dword ptr [rbp+12C0h+var_964+8]
 * sub     eax, dword ptr [rbp+12C0h+var_964]
 * xor     edx, edx
 * mov     [rbp+12C0h+var_FD0], rdx
 * xorps   xmm0, xmm0
 * movdqu  [rbp+12C0h+var_800], xmm0
 * mov     [rbp+12C0h+var_7F0], rdx
 * mov     [rbp+12C0h+var_7E8], edx
 * mov     dword ptr [rbp+12C0h+var_810], 28h ; '('
 * mov     dword ptr [rbp+12C0h+var_810+4], eax
 * neg     ecx
 * mov     dword ptr [rbp+12C0h+var_810+8], ecx
 * mov     eax, 1
 * mov     word ptr [rbp+12C0h+var_810+0Ch], ax
 * mov     eax, 20h ; ' '
 * mov     word ptr [rbp+12C0h+var_810+0Eh], ax
 * mov     r10, 0CF05A77938531370h
 * mov     dword ptr [rsp+13C0h+var_1398], edx
 * mov     [rsp+13C0h+var_13A0], rdx
 * lea     r9, [rbp+12C0h+var_FD0]
 * xor     r8d, r8d
 * lea     rdx, [rbp+12C0h+var_810]
 * mov     rcx, rdi
 * mov     rax, cs:off_180985118
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_12B0], rax
 * test    rax, rax
 * jnz     short loc_18030A3EB
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jg      loc_18030A9EE
 * jmp     loc_18030A9F6
 * mov     r10, 0EEC037B63C533370h
 * lea     r8, [rbp+12C0h+var_C40]
 * mov     edx, 68h ; 'h'
 * mov     rcx, rax
 * mov     rax, cs:off_180985168
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * xor     ecx, ecx
 * test    eax, eax
 * cmovnz  rcx, [rbp+12C0h+var_C28]
 * mov     [rbp+12C0h+var_12B8], rcx
 * mov     eax, dword ptr [rbp+12C0h+var_964+8]
 * sub     eax, dword ptr [rbp+12C0h+var_964]
 * mov     dword ptr [rbp+12C0h+var_8F0+8], eax
 * mov     eax, dword ptr [rbp+12C0h+var_964+0Ch]
 * sub     eax, dword ptr [rbp+12C0h+var_964+4]
 * mov     dword ptr [rbp+12C0h+var_8F0+0Ch], eax
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+12C0h+var_12B0]
 * mov     rcx, rdi
 * mov     rax, cs:off_180985178
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0C0B816137ADF0070h
 * mov     edx, 1
 * mov     rcx, rdi
 * mov     rax, cs:off_180985180
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+12C0h+var_12F8]
 * mov     rcx, rdi
 * mov     rax, cs:off_180985178
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rdi, cs:off_1809851E8
 * mov     r10, 0FD20BEF77ED52170h
 * xor     ecx, ecx
 * mov     rax, cs:off_180985170
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r8, rax
 * mov     r10, 94F1065E3ADE9370h
 * lea     rdx, [rbp+12C0h+var_8F0]
 * mov     rcx, [rbp+12C0h+var_1298]
 * mov     rax, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0FA2817DF7AD26370h
 * xor     eax, eax
 * mov     [rsp+13C0h+var_1398], rax
 * mov     eax, dword ptr [rbp+12C0h+var_1338]
 * mov     dword ptr [rsp+13C0h+var_13A0], eax
 * lea     r9, [rbp+12C0h+var_8F0]
 * mov     r8d, r15d
 * mov     rdx, [rbp+12C0h+lpModuleName]
 * mov     rdi, [rbp+12C0h+var_1298]
 * mov     rcx, rdi
 * mov     rax, cs:off_1809851D8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     [rsp+13C0h+var_1350], 1
 * jnz     short loc_18030A559
 * cmp     [rsp+13C0h+var_1360], 0
 * jz      short loc_18030A54F
 * mov     r10, 8B0406AD5454F070h
 * mov     ecx, 8
 * mov     rax, cs:off_180985218
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rsp+13C0h+var_1360], eax
 * jmp     short loc_18030A561
 * mov     [rsp+13C0h+var_1360], 0FFFFFFh
 * jmp     short loc_18030A561
 * mov     [rsp+13C0h+var_1360], 0FFA8A8A8h
 * mov     ecx, dword ptr [rbp+12C0h+var_964+4]
 * mov     eax, dword ptr [rbp+12C0h+var_964]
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
 * mov     ecx, dword ptr [rbp+12C0h+var_8F0+8]
 * sub     ecx, r9d
 * mov     eax, dword ptr [rbp+12C0h+var_1318]
 * sub     eax, r11d
 * cmp     ecx, eax
 * cmovge  ecx, eax
 * mov     dword ptr [rbp+12C0h+var_12C0], ecx
 * mov     r10d, dword ptr [rbp+12C0h+var_8F0+0Ch]
 * sub     r10d, edx
 * mov     eax, dword ptr [rbp+12C0h+var_12E8]
 * sub     eax, r8d
 * cmp     r10d, eax
 * cmovge  r10d, eax
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_12E8], eax
 * test    ecx, ecx
 * jle     loc_18030A799
 * mov     dword ptr [rbp+12C0h+var_12E8], eax
 * test    r10d, r10d
 * jle     loc_18030A799
 * movsxd  rbx, dword ptr [rbp+12C0h+var_8F0+8]
 * imul    edx, ebx
 * movsxd  rcx, edx
 * movsxd  rax, r9d
 * add     rcx, rax
 * mov     rax, [rbp+12C0h+var_12B8]
 * lea     rdi, [rax+rcx*4]
 * mov     [rbp+12C0h+lpModuleName], rdi
 * movsxd  rdx, dword ptr [rbp+12C0h+var_1318]
 * imul    r8d, edx
 * movsxd  rcx, r8d
 * movsxd  rax, r11d
 * add     rcx, rax
 * mov     rax, [rbp+12C0h+var_12A8]
 * lea     rax, [rax+rcx*4]
 * mov     [rbp+12C0h+var_12A8], rax
 * xor     r14d, r14d
 * mov     dword ptr [rbp+12C0h+var_1318], r14d
 * mov     rcx, rbx
 * shl     rcx, 2
 * mov     [rbp+12C0h+var_12B8], rcx
 * mov     rcx, rdx
 * shl     rcx, 2
 * mov     [rbp+12C0h+var_12E0], rcx
 * mov     dword ptr [rbp+12C0h+Size], r14d
 * mov     ebx, dword ptr [rbp+12C0h+var_12C0]
 * mov     r12d, [rsp+13C0h+var_1360]
 * mov     r13, [rbp+12C0h+var_12B8]
 * mov     r8d, r14d
 * mov     dword ptr [rbp+12C0h+var_12C0], r14d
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
 * jz      loc_18030A72E
 * movzx   edi, byte ptr [r11+r9]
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
 * mov     [r11+r9], dl
 * movzx   edi, byte ptr [r11+r9-1]
 * movzx   ecx, byte ptr [rsp+13C0h+var_1360+1]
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
 * movzx   ecx, byte ptr [rsp+13C0h+var_1360+2]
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
 * mov     r8d, dword ptr [rbp+12C0h+var_12C0]
 * mov     dword ptr [rbp+12C0h+var_12E8], r15d
 * add     r9, 4
 * inc     r8d
 * mov     dword ptr [rbp+12C0h+var_12C0], r8d
 * cmp     r8d, ebx
 * jl      loc_18030A659
 * mov     rdi, [rbp+12C0h+lpModuleName]
 * add     rdi, r13
 * mov     [rbp+12C0h+lpModuleName], rdi
 * mov     rax, [rbp+12C0h+var_12A8]
 * add     rax, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     ecx, dword ptr [rbp+12C0h+var_1318]
 * inc     ecx
 * mov     dword ptr [rbp+12C0h+var_1318], ecx
 * mov     dword ptr [rbp+12C0h+Size], r15d
 * cmp     ecx, r10d
 * jl      loc_18030A644
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r14d, dword ptr [rbp+12C0h+var_12A0]
 * mov     r12, [rbp+12C0h+var_1178]
 * mov     r13d, [rbp+12C0h+var_1154]
 * mov     r15, 0FFFFFFFFFFFFFFFFh
 * mov     rdi, [rbp+12C0h+var_1298]
 * mov     r10, 0B2E10636105E9A70h
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     rax, cs:off_180985138
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rbp+12C0h+var_12F8]
 * test    rax, rax
 * jz      short loc_18030A7E0
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, rax
 * mov     rcx, rdi
 * mov     rax, cs:off_180985178
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, dword ptr [rbp+12C0h+var_12E8]
 * mov     dword ptr [rbp+12C0h+var_12E8], eax
 * mov     r10, 0C5540FA17E509B70h
 * mov     rcx, rdi
 * mov     rax, cs:off_180985130
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     dword ptr [rbp+12C0h+var_12E8], 0
 * jl      loc_18030BDEF
 * mov     eax, [rbp+12C0h+var_99C]
 * mov     [rsp+13C0h+var_1360], eax
 * mov     rax, [rbp+12C0h+var_978]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rdi, [rbp+12C0h+var_990]
 * mov     [rbp+12C0h+lpModuleName], rdi
 * xor     edx, edx; Val
 * lea     r8d, [rdx+68h]; Size
 * lea     rcx, [rbp+12C0h+var_CB0]; void *
 * call    memset_0
 * xor     edx, edx; Val
 * lea     r8d, [rdx+68h]; Size
 * lea     rcx, [rbp+12C0h+var_D90]; void *
 * call    memset_0
 * xor     eax, eax
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     dword ptr [rbp+12C0h+var_1318], eax
 * mov     dword ptr [rbp+12C0h+var_12E8], eax
 * xorps   xmm0, xmm0
 * movups  [rbp+12C0h+var_7E0], xmm0
 * movups  [rbp+12C0h+var_7D0], xmm0
 * mov     [rbp+12C0h+var_7C0], rax
 * mov     [rbp+12C0h+var_7B8], eax
 * movups  [rbp+12C0h+var_900], xmm0
 * test    rdi, rdi
 * jz      loc_18030BDEF
 * mov     r10, 0EA2596A652D04370h
 * lea     edx, [rax+7]
 * mov     rdi, [rsp+13C0h+ullAddend]
 * mov     rcx, rdi
 * mov     rax, cs:off_180985150
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jnz     short loc_18030A8BA
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_18030BDEF
 * mov     r10, 0EEC037B63C533370h
 * lea     r8, [rbp+12C0h+var_CB0]
 * mov     edx, 68h ; 'h'
 * mov     rcx, rax
 * mov     rax, cs:off_180985168
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_18030A901
 * mov     rax, [rbp+12C0h+var_C98]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     eax, [rbp+12C0h+var_CAC]
 * mov     dword ptr [rbp+12C0h+var_1318], eax
 * mov     eax, [rbp+12C0h+var_CA8]
 * mov     dword ptr [rbp+12C0h+var_12E8], eax
 * mov     r10, 0B2ED17FC1CDCD370h
 * mov     rcx, rdi
 * mov     rax, cs:off_180985110
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rdi, rax
 * mov     [rbp+12C0h+var_1298], rax
 * test    rax, rax
 * jnz     short loc_18030A938
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_18030BDEF
 * mov     ecx, dword ptr [rbp+12C0h+var_954+0Ch]
 * sub     ecx, dword ptr [rbp+12C0h+var_954+4]
 * mov     eax, dword ptr [rbp+12C0h+var_954+8]
 * sub     eax, dword ptr [rbp+12C0h+var_954]
 * xor     edx, edx
 * mov     [rbp+12C0h+var_FC8], rdx
 * xorps   xmm0, xmm0
 * movdqu  [rbp+12C0h+var_7D0], xmm0
 * mov     [rbp+12C0h+var_7C0], rdx
 * mov     [rbp+12C0h+var_7B8], edx
 * mov     dword ptr [rbp+12C0h+var_7E0], 28h ; '('
 * mov     dword ptr [rbp+12C0h+var_7E0+4], eax
 * neg     ecx
 * mov     dword ptr [rbp+12C0h+var_7E0+8], ecx
 * mov     eax, 1
 * mov     word ptr [rbp+12C0h+var_7E0+0Ch], ax
 * mov     eax, 20h ; ' '
 * mov     word ptr [rbp+12C0h+var_7E0+0Eh], ax
 * mov     r10, 0CF05A77938531370h
 * mov     dword ptr [rsp+13C0h+var_1398], edx
 * mov     [rsp+13C0h+var_13A0], rdx
 * lea     r9, [rbp+12C0h+var_FC8]
 * xor     r8d, r8d
 * lea     rdx, [rbp+12C0h+var_7E0]
 * mov     rcx, rdi
 * mov     rax, cs:off_180985118
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_12B0], rax
 * test    rax, rax
 * jnz     short loc_18030AA15
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jle     short loc_18030A9F6
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     r10, 0C5540FA17E509B70h
 * mov     rcx, rdi
 * mov     rax, cs:off_180985130
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * jmp     loc_18030BDEF
 * mov     r10, 0EEC037B63C533370h
 * lea     r8, [rbp+12C0h+var_D90]
 * mov     edx, 68h ; 'h'
 * mov     rcx, rax
 * mov     rax, cs:off_180985168
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * xor     ecx, ecx
 * test    eax, eax
 * cmovnz  rcx, [rbp+12C0h+var_D78]
 * mov     [rbp+12C0h+var_12B8], rcx
 * mov     eax, dword ptr [rbp+12C0h+var_954+8]
 * sub     eax, dword ptr [rbp+12C0h+var_954]
 * mov     dword ptr [rbp+12C0h+var_900+8], eax
 * mov     eax, dword ptr [rbp+12C0h+var_954+0Ch]
 * sub     eax, dword ptr [rbp+12C0h+var_954+4]
 * mov     dword ptr [rbp+12C0h+var_900+0Ch], eax
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+12C0h+var_12B0]
 * mov     rcx, rdi
 * mov     rax, cs:off_180985178
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0C0B816137ADF0070h
 * mov     edx, 1
 * mov     rcx, rdi
 * mov     rax, cs:off_180985180
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+12C0h+var_12F8]
 * mov     rcx, rdi
 * mov     rax, cs:off_180985178
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rdi, cs:off_1809851E8
 * mov     r10, 0FD20BEF77ED52170h
 * xor     ecx, ecx
 * mov     rax, cs:off_180985170
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r8, rax
 * mov     r10, 94F1065E3ADE9370h
 * lea     rdx, [rbp+12C0h+var_900]
 * mov     rcx, [rbp+12C0h+var_1298]
 * mov     rax, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0FA2817DF7AD26370h
 * xor     eax, eax
 * mov     [rsp+13C0h+var_1398], rax
 * mov     eax, dword ptr [rbp+12C0h+var_1338]
 * mov     dword ptr [rsp+13C0h+var_13A0], eax
 * lea     r9, [rbp+12C0h+var_900]
 * mov     r8d, r15d
 * mov     rdx, [rbp+12C0h+lpModuleName]
 * mov     rdi, [rbp+12C0h+var_1298]
 * mov     rcx, rdi
 * mov     rax, cs:off_1809851D8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     [rsp+13C0h+var_1350], 1
 * jnz     short loc_18030AB7F
 * cmp     [rsp+13C0h+var_1360], 0
 * jz      short loc_18030AB75
 * mov     r10, 8B0406AD5454F070h
 * mov     ecx, 8
 * mov     rax, cs:off_180985218
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * jmp     short loc_18030AB84
 * mov     [rsp+13C0h+var_1350], 0FFFFFFh
 * jmp     short loc_18030AB8B
 * mov     eax, 0FFA8A8A8h
 * mov     [rsp+13C0h+var_1350], eax
 * mov     dword ptr [rbp+12C0h+var_1308], eax
 * mov     ecx, dword ptr [rbp+12C0h+var_954+4]
 * mov     eax, dword ptr [rbp+12C0h+var_954]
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
 * mov     eax, dword ptr [rbp+12C0h+var_1318]
 * sub     eax, r11d
 * mov     ecx, dword ptr [rbp+12C0h+var_900+8]
 * sub     ecx, r9d
 * cmp     ecx, eax
 * cmovge  ecx, eax
 * mov     [rsp+13C0h+var_1360], ecx
 * mov     eax, dword ptr [rbp+12C0h+var_12E8]
 * sub     eax, r8d
 * mov     r10d, dword ptr [rbp+12C0h+var_900+0Ch]
 * sub     r10d, edx
 * cmp     r10d, eax
 * cmovge  r10d, eax
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * test    ecx, ecx
 * jle     loc_18030ADC1
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * test    r10d, r10d
 * jle     loc_18030ADC1
 * movsxd  rbx, dword ptr [rbp+12C0h+var_900+8]
 * imul    edx, ebx
 * movsxd  rcx, edx
 * movsxd  rax, r9d
 * add     rcx, rax
 * mov     rax, [rbp+12C0h+var_12B8]
 * lea     rdi, [rax+rcx*4]
 * mov     [rbp+12C0h+lpModuleName], rdi
 * movsxd  rdx, dword ptr [rbp+12C0h+var_1318]
 * imul    r8d, edx
 * movsxd  rcx, r8d
 * movsxd  rax, r11d
 * add     rcx, rax
 * mov     rax, [rbp+12C0h+var_12A8]
 * lea     rax, [rax+rcx*4]
 * mov     [rbp+12C0h+var_12A8], rax
 * xor     r15d, r15d
 * mov     dword ptr [rbp+12C0h+var_1318], r15d
 * mov     rcx, rbx
 * shl     rcx, 2
 * mov     [rbp+12C0h+var_12B8], rcx
 * mov     rcx, rdx
 * shl     rcx, 2
 * mov     [rbp+12C0h+var_12E0], rcx
 * mov     dword ptr [rbp+12C0h+var_12E8], r15d
 * mov     esi, [rsp+13C0h+var_1360]
 * mov     r8d, r15d
 * mov     [rsp+13C0h+var_1360], r15d
 * lea     r9, [rdi+2]
 * mov     r11, rax
 * sub     r11, rdi
 * mov     r12d, dword ptr [rbp+12C0h+var_12E8]
 * mov     r13d, dword ptr [rbp+12C0h+var_1308]
 * movzx   ecx, byte ptr [r9-1]
 * movzx   eax, byte ptr [r9-2]
 * lea     edx, [rax+rcx*2]
 * movzx   eax, byte ptr [r9]
 * add     edx, eax
 * shr     edx, 2
 * not     dl
 * test    dl, dl
 * jz      loc_18030AD57
 * movzx   edi, byte ptr [r9+r11]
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
 * mov     [r9+r11], dl
 * movzx   edi, byte ptr [r11+r9-1]
 * movzx   ecx, byte ptr [rsp+13C0h+var_1350+1]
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
 * movzx   ecx, byte ptr [rsp+13C0h+var_1350+2]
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
 * mov     r8d, [rsp+13C0h+var_1360]
 * mov     ebx, r12d
 * mov     dword ptr [rbp+12C0h+var_1338], ebx
 * add     r9, 4
 * inc     r8d
 * mov     [rsp+13C0h+var_1360], r8d
 * cmp     r8d, esi
 * jl      loc_18030AC81
 * mov     rdi, [rbp+12C0h+lpModuleName]
 * add     rdi, [rbp+12C0h+var_12B8]
 * mov     [rbp+12C0h+lpModuleName], rdi
 * mov     rax, [rbp+12C0h+var_12A8]
 * add     rax, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     ecx, dword ptr [rbp+12C0h+var_1318]
 * inc     ecx
 * mov     dword ptr [rbp+12C0h+var_1318], ecx
 * mov     dword ptr [rbp+12C0h+var_12E8], ebx
 * cmp     ecx, r10d
 * jl      loc_18030AC67
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r12, [rbp+12C0h+var_1178]
 * mov     r13d, [rbp+12C0h+var_1154]
 * mov     r15, 0FFFFFFFFFFFFFFFFh
 * mov     rdi, [rbp+12C0h+var_1298]
 * mov     r10, 0B2E10636105E9A70h
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     rax, cs:off_180985138
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rbp+12C0h+var_12F8]
 * test    rax, rax
 * jz      short loc_18030AE08
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, rax
 * mov     rcx, rdi
 * mov     rax, cs:off_180985178
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, dword ptr [rbp+12C0h+var_1338]
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * mov     r10, 0C5540FA17E509B70h
 * mov     rcx, rdi
 * mov     rax, cs:off_180985130
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     dword ptr [rbp+12C0h+var_1338], 0
 * jl      loc_18030BDEF
 * mov     rdi, [rbp+12C0h+var_12D8]
 * jmp     loc_18030BD73
 * cmp     [rbp+12C0h+var_99C], 0
 * jnz     short loc_18030AE45
 * cmp     edi, 1
 * mov     al, 0C0h
 * jnz     short loc_18030AE47
 * mov     al, 0FFh
 * mov     byte ptr [rsp+13C0h+var_1360], 0
 * mov     byte ptr [rsp+13C0h+var_1360+1], 0
 * mov     byte ptr [rsp+13C0h+var_1360+2], al
 * mov     byte ptr [rsp+13C0h+var_1360+3], 1
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_E28], eax
 * mov     dword ptr [rbp+12C0h+var_E28+4], eax
 * mov     dword ptr [rbp+12C0h+var_E18], eax
 * mov     r10, 0B2ED17FC1CDCD370h
 * mov     rcx, [rsp+13C0h+ullAddend]
 * mov     rax, cs:off_180985110
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_12D8], rax
 * test    rax, rax
 * jnz     short loc_18030AEA4
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_18030BDEF
 * cmp     edi, 1
 * jnz     loc_18030AF72
 * mov     r8d, dword ptr [rbp+12C0h+var_964+8]
 * mov     eax, r8d
 * mov     r9d, dword ptr [rbp+12C0h+var_964]
 * sub     eax, r9d
 * mov     r10d, dword ptr [rbp+12C0h+var_954+8]
 * mov     ecx, r10d
 * mov     r11d, dword ptr [rbp+12C0h+var_954]
 * sub     ecx, r11d
 * cmp     ecx, eax
 * cmovle  ecx, eax
 * mov     dword ptr [rbp+12C0h+var_1318], ecx
 * mov     eax, dword ptr [rbp+12C0h+var_954+0Ch]
 * sub     eax, dword ptr [rbp+12C0h+var_964+4]
 * mov     dword ptr [rbp+12C0h+var_12E8], eax
 * xor     eax, eax
 * mov     edi, eax
 * cmp     [rbp+12C0h+var_9A0], eax
 * jz      short loc_18030AF16
 * mov     edx, ecx
 * sub     edx, r8d
 * add     edx, r9d
 * mov     dword ptr [rbp+12C0h+var_E28], edx
 * mov     eax, ecx
 * sub     eax, r10d
 * add     eax, r11d
 * mov     dword ptr [rbp+12C0h+var_E18], eax
 * mov     edi, edx
 * sub     edi, r9d
 * add     edi, r8d
 * mov     dword ptr [rbp+12C0h+var_E28+8], edi
 * mov     edx, dword ptr [rbp+12C0h+var_964+0Ch]
 * sub     edx, dword ptr [rbp+12C0h+var_964+4]
 * mov     dword ptr [rbp+12C0h+var_12C0], edx
 * mov     dword ptr [rbp+12C0h+var_E28+0Ch], edx
 * sub     eax, r11d
 * add     eax, r10d
 * mov     dword ptr [rbp+12C0h+Size], eax
 * mov     dword ptr [rbp+12C0h+var_E18+8], eax
 * mov     edx, dword ptr [rbp+12C0h+var_954+4]
 * sub     edx, dword ptr [rbp+12C0h+var_964+4]
 * mov     [rbp+12C0h+var_1288], edx
 * mov     dword ptr [rbp+12C0h+var_E18+4], edx
 * sub     edx, dword ptr [rbp+12C0h+var_954+4]
 * add     edx, dword ptr [rbp+12C0h+var_954+0Ch]
 * mov     [rbp+12C0h+var_1278], edx
 * mov     dword ptr [rbp+12C0h+var_E18+0Ch], edx
 * jmp     short loc_18030AFCA
 * mov     ecx, dword ptr [rbp+12C0h+var_8E0+8]
 * mov     dword ptr [rbp+12C0h+var_1318], ecx
 * mov     eax, dword ptr [rbp+12C0h+var_8E0+0Ch]
 * mov     dword ptr [rbp+12C0h+var_12E8], eax
 * movups  xmm0, [rbp+12C0h+var_964]
 * movups  [rbp+12C0h+var_E28], xmm0
 * movups  xmm1, [rbp+12C0h+var_954]
 * movups  [rbp+12C0h+var_E18], xmm1
 * mov     eax, dword ptr [rbp+12C0h+var_E28+0Ch]
 * mov     dword ptr [rbp+12C0h+var_12C0], eax
 * mov     edi, dword ptr [rbp+12C0h+var_E28+8]
 * mov     eax, dword ptr [rbp+12C0h+var_E18+0Ch]
 * mov     [rbp+12C0h+var_1278], eax
 * mov     eax, dword ptr [rbp+12C0h+var_E18+8]
 * mov     dword ptr [rbp+12C0h+Size], eax
 * mov     eax, dword ptr [rbp+12C0h+var_E18+4]
 * mov     [rbp+12C0h+var_1288], eax
 * xor     edx, edx
 * mov     [rbp+12C0h+var_FC0], rdx
 * xorps   xmm0, xmm0
 * movdqu  [rbp+12C0h+var_830], xmm0
 * mov     [rbp+12C0h+var_820], rdx
 * mov     [rbp+12C0h+var_818], edx
 * mov     dword ptr [rbp+12C0h+var_840], 28h ; '('
 * mov     dword ptr [rbp+12C0h+var_840+4], ecx
 * mov     eax, dword ptr [rbp+12C0h+var_12E8]
 * neg     eax
 * mov     dword ptr [rbp+12C0h+var_840+8], eax
 * mov     eax, 1
 * mov     word ptr [rbp+12C0h+var_840+0Ch], ax
 * mov     eax, 20h ; ' '
 * mov     word ptr [rbp+12C0h+var_840+0Eh], ax
 * mov     r10, 0CF05A77938531370h
 * mov     dword ptr [rsp+13C0h+var_1398], edx
 * mov     [rsp+13C0h+var_13A0], rdx
 * lea     r9, [rbp+12C0h+var_FC0]
 * xor     r8d, r8d
 * lea     rdx, [rbp+12C0h+var_840]
 * mov     rcx, [rbp+12C0h+var_12D8]
 * mov     rax, cs:off_180985118
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+Src], rax
 * test    rax, rax
 * jnz     short loc_18030B071
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     rdi, [rbp+12C0h+var_12D8]
 * jmp     loc_18030BDD5
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, rax
 * mov     rcx, [rbp+12C0h+var_12D8]
 * mov     rax, cs:off_180985178
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     [rsp+13C0h+var_1350], 1
 * jnz     short loc_18030B0E2
 * mov     r8, [rsp+13C0h+dwBytes]
 * test    r8, r8
 * jz      short loc_18030B0E2
 * xor     eax, eax
 * mov     [rbp+12C0h+var_910], eax
 * mov     [rbp+12C0h+var_90C], eax
 * mov     eax, dword ptr [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_908], eax
 * mov     eax, dword ptr [rbp+12C0h+var_12E8]
 * mov     [rbp+12C0h+var_904], eax
 * mov     r10, 94F1065E3ADE9370h
 * lea     rdx, [rbp+12C0h+var_910]
 * mov     rcx, [rbp+12C0h+var_12D8]
 * mov     rax, cs:off_1809851E8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, [rbp+12C0h+var_99C]
 * mov     [rbp+12C0h+var_1280], eax
 * mov     rax, [rbp+12C0h+var_980]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rax, [rbp+12C0h+var_998]
 * mov     [rbp+12C0h+lpModuleName], rax
 * xor     edx, edx; Val
 * lea     r8d, [rdx+68h]; Size
 * lea     rcx, [rbp+12C0h+var_AF0]; void *
 * call    memset_0
 * xor     edx, edx; Val
 * lea     r8d, [rdx+68h]; Size
 * lea     rcx, [rbp+12C0h+var_A80]; void *
 * call    memset_0
 * xor     eax, eax
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     dword ptr [rbp+12C0h+var_1340], eax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * xorps   xmm0, xmm0
 * movups  [rbp+12C0h+var_7B0], xmm0
 * movups  [rbp+12C0h+var_7A0], xmm0
 * mov     [rbp+12C0h+var_790], rax
 * mov     [rbp+12C0h+var_788], eax
 * movups  [rbp+12C0h+var_8D0], xmm0
 * cmp     [rbp+12C0h+lpModuleName], rax
 * jz      loc_18030BDB1
 * mov     r10, 0EA2596A652D04370h
 * lea     edx, [rax+7]
 * mov     rcx, [rbp+12C0h+var_12D8]
 * mov     rax, cs:off_180985150
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jz      loc_18030BDA5
 * mov     r10, 0EEC037B63C533370h
 * lea     r8, [rbp+12C0h+var_AF0]
 * mov     edx, 68h ; 'h'
 * mov     rcx, rax
 * mov     rax, cs:off_180985168
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_18030B1CE
 * mov     rax, [rbp+12C0h+var_AD8]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     eax, [rbp+12C0h+var_AEC]
 * mov     dword ptr [rbp+12C0h+var_1340], eax
 * mov     eax, [rbp+12C0h+var_AE8]
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * mov     r10, 0B2ED17FC1CDCD370h
 * mov     rcx, [rbp+12C0h+var_12D8]
 * mov     rax, cs:off_180985110
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rcx, rax
 * mov     [rbp+12C0h+var_1298], rax
 * test    rax, rax
 * jz      loc_18030BDA5
 * mov     eax, dword ptr [rbp+12C0h+var_12C0]
 * sub     eax, dword ptr [rbp+12C0h+var_E28+4]
 * mov     dword ptr [rbp+12C0h+var_12C0], eax
 * sub     edi, dword ptr [rbp+12C0h+var_E28]
 * xor     edx, edx
 * mov     [rbp+12C0h+var_FB8], rdx
 * xorps   xmm0, xmm0
 * movdqu  [rbp+12C0h+var_7A0], xmm0
 * mov     [rbp+12C0h+var_790], rdx
 * mov     [rbp+12C0h+var_788], edx
 * mov     dword ptr [rbp+12C0h+var_7B0], 28h ; '('
 * mov     dword ptr [rbp+12C0h+var_7B0+4], edi
 * neg     eax
 * mov     dword ptr [rbp+12C0h+var_7B0+8], eax
 * mov     eax, 1
 * mov     word ptr [rbp+12C0h+var_7B0+0Ch], ax
 * mov     eax, 20h ; ' '
 * mov     word ptr [rbp+12C0h+var_7B0+0Eh], ax
 * mov     r10, 0CF05A77938531370h
 * mov     dword ptr [rsp+13C0h+var_1398], edx
 * mov     [rsp+13C0h+var_13A0], rdx
 * lea     r9, [rbp+12C0h+var_FB8]
 * xor     r8d, r8d
 * lea     rdx, [rbp+12C0h+var_7B0]
 * mov     rax, cs:off_180985118
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_12B0], rax
 * test    rax, rax
 * jnz     short loc_18030B2CE
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jle     short loc_18030B2AE
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     r10, 0C5540FA17E509B70h
 * mov     rcx, [rbp+12C0h+var_1298]
 * mov     rax, cs:off_180985130
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * jmp     loc_18030BDB1
 * mov     r10, 0EEC037B63C533370h
 * lea     r8, [rbp+12C0h+var_A80]
 * mov     edx, 68h ; 'h'
 * mov     rcx, rax
 * mov     rax, cs:off_180985168
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * xor     ecx, ecx
 * test    eax, eax
 * cmovnz  rcx, [rbp+12C0h+var_A68]
 * mov     [rbp+12C0h+var_12B8], rcx
 * mov     dword ptr [rbp+12C0h+var_8D0+8], edi
 * mov     eax, dword ptr [rbp+12C0h+var_12C0]
 * mov     dword ptr [rbp+12C0h+var_8D0+0Ch], eax
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+12C0h+var_12B0]
 * mov     rdi, [rbp+12C0h+var_1298]
 * mov     rcx, rdi
 * mov     rax, cs:off_180985178
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0C0B816137ADF0070h
 * mov     edx, 1
 * mov     rcx, rdi
 * mov     rax, cs:off_180985180
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+12C0h+var_12F8]
 * mov     rcx, rdi
 * mov     rax, cs:off_180985178
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rdi, cs:off_1809851E8
 * mov     r10, 0FD20BEF77ED52170h
 * xor     ecx, ecx
 * mov     rax, cs:off_180985170
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r8, rax
 * mov     r10, 94F1065E3ADE9370h
 * lea     rdx, [rbp+12C0h+var_8D0]
 * mov     rcx, [rbp+12C0h+var_1298]
 * mov     rax, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0FA2817DF7AD26370h
 * xor     eax, eax
 * mov     [rsp+13C0h+var_1398], rax
 * mov     eax, dword ptr [rbp+12C0h+var_1338]
 * mov     dword ptr [rsp+13C0h+var_13A0], eax
 * lea     r9, [rbp+12C0h+var_8D0]
 * mov     r8d, r15d
 * mov     rdx, [rbp+12C0h+lpModuleName]
 * mov     rdi, [rbp+12C0h+var_1298]
 * mov     rcx, rdi
 * mov     rax, cs:off_1809851D8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     [rsp+13C0h+var_1350], 1
 * jnz     short loc_18030B428
 * cmp     [rbp+12C0h+var_1280], 0
 * jz      short loc_18030B41F
 * mov     r10, 8B0406AD5454F070h
 * mov     ecx, 8
 * mov     rax, cs:off_180985218
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     dword ptr [rbp+12C0h+var_12C0], eax
 * jmp     short loc_18030B42F
 * mov     dword ptr [rbp+12C0h+var_12C0], 0FFFFFFh
 * jmp     short loc_18030B42F
 * mov     dword ptr [rbp+12C0h+var_12C0], 0FFA8A8A8h
 * mov     eax, dword ptr [rbp+12C0h+var_E28]
 * mov     r9d, eax
 * neg     r9d
 * test    eax, eax
 * mov     edx, 0
 * cmovns  r9d, edx
 * mov     r10d, edx
 * cmovns  r10d, eax
 * mov     eax, dword ptr [rbp+12C0h+var_E28+4]
 * mov     ecx, eax
 * neg     ecx
 * test    eax, eax
 * cmovns  ecx, edx
 * cmovns  edx, eax
 * mov     r8d, dword ptr [rbp+12C0h+var_8D0+8]
 * sub     r8d, r9d
 * mov     eax, dword ptr [rbp+12C0h+var_1340]
 * sub     eax, r10d
 * cmp     r8d, eax
 * cmovge  r8d, eax
 * mov     [rbp+12C0h+var_1280], r8d
 * mov     r11d, dword ptr [rbp+12C0h+var_8D0+0Ch]
 * sub     r11d, ecx
 * mov     eax, dword ptr [rbp+12C0h+var_1310]
 * sub     eax, edx
 * cmp     r11d, eax
 * cmovge  r11d, eax
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * test    r8d, r8d
 * jle     loc_18030B65A
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * test    r11d, r11d
 * jle     loc_18030B65A
 * movsxd  rbx, dword ptr [rbp+12C0h+var_8D0+8]
 * imul    ecx, ebx
 * movsxd  rcx, ecx
 * movsxd  rax, r9d
 * add     rcx, rax
 * mov     rax, [rbp+12C0h+var_12B8]
 * lea     rdi, [rax+rcx*4]
 * mov     [rbp+12C0h+lpModuleName], rdi
 * movsxd  r9, dword ptr [rbp+12C0h+var_1340]
 * imul    edx, r9d
 * movsxd  rcx, edx
 * movsxd  rax, r10d
 * add     rcx, rax
 * mov     rax, [rbp+12C0h+var_12A8]
 * lea     rax, [rax+rcx*4]
 * mov     [rbp+12C0h+var_12A8], rax
 * xor     r14d, r14d
 * mov     dword ptr [rbp+12C0h+var_1340], r14d
 * mov     rcx, rbx
 * shl     rcx, 2
 * mov     [rbp+12C0h+var_12B8], rcx
 * mov     rcx, r9
 * shl     rcx, 2
 * mov     [rbp+12C0h+var_12E0], rcx
 * mov     dword ptr [rbp+12C0h+lpMem], r14d
 * mov     esi, dword ptr [rbp+12C0h+var_12C0]
 * mov     r12, [rbp+12C0h+var_12B8]
 * mov     r13d, r14d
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
 * jz      loc_18030B5F2
 * movzx   edi, byte ptr [r9+r10]
 * movzx   r8d, dl
 * movzx   ecx, sil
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
 * movzx   ecx, byte ptr [rbp+12C0h+var_12C0+1]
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
 * movzx   ecx, byte ptr [rbp+12C0h+var_12C0+2]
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
 * mov     r8d, [rbp+12C0h+var_1280]
 * mov     ebx, r15d
 * mov     dword ptr [rbp+12C0h+var_1310], ebx
 * add     r9, 4
 * inc     r13d
 * cmp     r13d, r8d
 * jl      loc_18030B51F
 * mov     rdi, [rbp+12C0h+lpModuleName]
 * add     rdi, r12
 * mov     [rbp+12C0h+lpModuleName], rdi
 * mov     rax, [rbp+12C0h+var_12A8]
 * add     rax, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     ecx, dword ptr [rbp+12C0h+var_1340]
 * inc     ecx
 * mov     dword ptr [rbp+12C0h+var_1340], ecx
 * mov     dword ptr [rbp+12C0h+lpMem], ebx
 * cmp     ecx, r11d
 * jl      loc_18030B50E
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r14d, dword ptr [rbp+12C0h+var_12A0]
 * mov     r12, [rbp+12C0h+var_1178]
 * mov     r13d, [rbp+12C0h+var_1154]
 * mov     r15, 0FFFFFFFFFFFFFFFFh
 * mov     rdi, [rbp+12C0h+var_1298]
 * mov     r10, 0B2E10636105E9A70h
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     rax, cs:off_180985138
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rbp+12C0h+var_12F8]
 * test    rax, rax
 * jz      short loc_18030B6A1
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, rax
 * mov     rcx, rdi
 * mov     rax, cs:off_180985178
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, dword ptr [rbp+12C0h+var_1310]
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * mov     r10, 0C5540FA17E509B70h
 * mov     rcx, rdi
 * mov     rax, cs:off_180985130
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     dword ptr [rbp+12C0h+var_1310], 0
 * jl      loc_18030BDB1
 * mov     eax, [rbp+12C0h+var_99C]
 * mov     dword ptr [rbp+12C0h+lpMem], eax
 * mov     rax, [rbp+12C0h+var_978]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rdi, [rbp+12C0h+var_990]
 * mov     [rbp+12C0h+lpModuleName], rdi
 * xor     edx, edx; Val
 * lea     r8d, [rdx+68h]; Size
 * lea     rcx, [rbp+12C0h+var_D20]; void *
 * call    memset_0
 * xor     edx, edx; Val
 * lea     r8d, [rdx+68h]; Size
 * lea     rcx, [rbp+12C0h+var_A10]; void *
 * call    memset_0
 * xor     eax, eax
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * mov     dword ptr [rbp+12C0h+var_1340], eax
 * xorps   xmm0, xmm0
 * movups  [rbp+12C0h+var_780], xmm0
 * movups  [rbp+12C0h+var_770], xmm0
 * mov     [rbp+12C0h+var_760], rax
 * mov     [rbp+12C0h+var_758], eax
 * movups  [rbp+12C0h+var_8C0], xmm0
 * test    rdi, rdi
 * jz      loc_18030BDB1
 * mov     r10, 0EA2596A652D04370h
 * lea     edx, [rax+7]
 * mov     rdi, [rbp+12C0h+var_12D8]
 * mov     rcx, rdi
 * mov     rax, cs:off_180985150
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rax, rax
 * jnz     short loc_18030B779
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_18030BDB5
 * mov     r10, 0EEC037B63C533370h
 * lea     r8, [rbp+12C0h+var_D20]
 * mov     edx, 68h ; 'h'
 * mov     rcx, rax
 * mov     rax, cs:off_180985168
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    eax, eax
 * jz      short loc_18030B7C0
 * mov     rax, [rbp+12C0h+var_D08]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     eax, [rbp+12C0h+var_D1C]
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * mov     eax, [rbp+12C0h+var_D18]
 * mov     dword ptr [rbp+12C0h+var_1340], eax
 * mov     r10, 0B2ED17FC1CDCD370h
 * mov     rcx, rdi
 * mov     rax, cs:off_180985110
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rdi, rax
 * mov     [rbp+12C0h+var_1298], rax
 * test    rax, rax
 * jz      loc_18030BDA5
 * mov     ecx, [rbp+12C0h+var_1278]
 * sub     ecx, [rbp+12C0h+var_1288]
 * mov     [rbp+12C0h+var_1278], ecx
 * mov     eax, dword ptr [rbp+12C0h+Size]
 * sub     eax, dword ptr [rbp+12C0h+var_E18]
 * mov     dword ptr [rbp+12C0h+Size], eax
 * xor     edx, edx
 * mov     [rbp+12C0h+var_FB0], rdx
 * xorps   xmm0, xmm0
 * movdqu  [rbp+12C0h+var_770], xmm0
 * mov     [rbp+12C0h+var_760], rdx
 * mov     [rbp+12C0h+var_758], edx
 * mov     dword ptr [rbp+12C0h+var_780], 28h ; '('
 * mov     dword ptr [rbp+12C0h+var_780+4], eax
 * mov     eax, ecx
 * neg     eax
 * mov     dword ptr [rbp+12C0h+var_780+8], eax
 * mov     eax, 1
 * mov     word ptr [rbp+12C0h+var_780+0Ch], ax
 * mov     eax, 20h ; ' '
 * mov     word ptr [rbp+12C0h+var_780+0Eh], ax
 * mov     r10, 0CF05A77938531370h
 * mov     dword ptr [rsp+13C0h+var_1398], edx
 * mov     [rsp+13C0h+var_13A0], rdx
 * lea     r9, [rbp+12C0h+var_FB0]
 * xor     r8d, r8d
 * lea     rdx, [rbp+12C0h+var_780]
 * mov     rcx, rdi
 * mov     rax, cs:off_180985118
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_12B0], rax
 * test    rax, rax
 * jnz     short loc_18030B8C6
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jle     short loc_18030B8A7
 * movzx   eax, ax
 * or      eax, 80070000h
 * mov     r10, 0C5540FA17E509B70h
 * mov     rcx, rdi
 * mov     rax, cs:off_180985130
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * jmp     loc_18030BDB1
 * mov     r10, 0EEC037B63C533370h
 * lea     r8, [rbp+12C0h+var_A10]
 * mov     edx, 68h ; 'h'
 * mov     rcx, rax
 * mov     rax, cs:off_180985168
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * xor     ecx, ecx
 * test    eax, eax
 * cmovnz  rcx, [rbp+12C0h+var_9F8]
 * mov     [rbp+12C0h+var_12B8], rcx
 * mov     eax, dword ptr [rbp+12C0h+Size]
 * mov     dword ptr [rbp+12C0h+var_8C0+8], eax
 * mov     eax, [rbp+12C0h+var_1278]
 * mov     dword ptr [rbp+12C0h+var_8C0+0Ch], eax
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+12C0h+var_12B0]
 * mov     rcx, rdi
 * mov     rax, cs:off_180985178
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0C0B816137ADF0070h
 * mov     edx, 1
 * mov     rcx, rdi
 * mov     rax, cs:off_180985180
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, [rbp+12C0h+var_12F8]
 * mov     rcx, rdi
 * mov     rax, cs:off_180985178
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rdi, cs:off_1809851E8
 * mov     r10, 0FD20BEF77ED52170h
 * xor     ecx, ecx
 * mov     rax, cs:off_180985170
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r8, rax
 * mov     r10, 94F1065E3ADE9370h
 * lea     rdx, [rbp+12C0h+var_8C0]
 * mov     rcx, [rbp+12C0h+var_1298]
 * mov     rax, rdi
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     r10, 0FA2817DF7AD26370h
 * xor     eax, eax
 * mov     [rsp+13C0h+var_1398], rax
 * mov     eax, dword ptr [rbp+12C0h+var_1338]
 * mov     dword ptr [rsp+13C0h+var_13A0], eax
 * lea     r9, [rbp+12C0h+var_8C0]
 * mov     r8d, r15d
 * mov     rdx, [rbp+12C0h+lpModuleName]
 * mov     rdi, [rbp+12C0h+var_1298]
 * mov     rcx, rdi
 * mov     rax, cs:off_1809851D8
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     [rsp+13C0h+var_1350], 1
 * jnz     short loc_18030BA1C
 * cmp     dword ptr [rbp+12C0h+lpMem], 0
 * jz      short loc_18030BA13
 * mov     r10, 8B0406AD5454F070h
 * mov     ecx, 8
 * mov     rax, cs:off_180985218
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * jmp     short loc_18030BA21
 * mov     dword ptr [rbp+12C0h+lpMem], 0FFFFFFh
 * jmp     short loc_18030BA27
 * mov     eax, 0FFA8A8A8h
 * mov     dword ptr [rbp+12C0h+lpMem], eax
 * mov     dword ptr [rbp+12C0h+var_1308], eax
 * mov     eax, dword ptr [rbp+12C0h+var_E18]
 * mov     edx, eax
 * neg     edx
 * test    eax, eax
 * mov     ecx, 0
 * cmovns  edx, ecx
 * mov     r9d, ecx
 * cmovns  r9d, eax
 * mov     eax, [rbp+12C0h+var_1288]
 * mov     r8d, eax
 * neg     r8d
 * test    eax, eax
 * cmovns  r8d, ecx
 * mov     r11d, ecx
 * cmovns  r11d, eax
 * mov     ecx, dword ptr [rbp+12C0h+var_8C0+8]
 * sub     ecx, edx
 * mov     eax, dword ptr [rbp+12C0h+var_1310]
 * sub     eax, r9d
 * cmp     ecx, eax
 * cmovge  ecx, eax
 * mov     dword ptr [rbp+12C0h+var_1338], ecx
 * mov     r10d, dword ptr [rbp+12C0h+var_8C0+0Ch]
 * sub     r10d, r8d
 * mov     eax, dword ptr [rbp+12C0h+var_1340]
 * sub     eax, r11d
 * cmp     r10d, eax
 * cmovge  r10d, eax
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_1340], eax
 * test    ecx, ecx
 * jle     loc_18030BC57
 * mov     dword ptr [rbp+12C0h+var_1340], eax
 * test    r10d, r10d
 * jle     loc_18030BC57
 * movsxd  rbx, dword ptr [rbp+12C0h+var_8C0+8]
 * mov     eax, ebx
 * imul    eax, r8d
 * movsxd  rcx, eax
 * movsxd  rax, edx
 * add     rcx, rax
 * mov     rax, [rbp+12C0h+var_12B8]
 * lea     rdi, [rax+rcx*4]
 * mov     [rbp+12C0h+lpModuleName], rdi
 * movsxd  rdx, dword ptr [rbp+12C0h+var_1310]
 * mov     eax, edx
 * imul    eax, r11d
 * movsxd  rcx, eax
 * movsxd  rax, r9d
 * add     rcx, rax
 * mov     rax, [rbp+12C0h+var_12A8]
 * lea     rax, [rax+rcx*4]
 * mov     [rbp+12C0h+var_12A8], rax
 * xor     r15d, r15d
 * mov     dword ptr [rbp+12C0h+var_1310], r15d
 * mov     rcx, rbx
 * shl     rcx, 2
 * mov     [rbp+12C0h+var_12B8], rcx
 * mov     rcx, rdx
 * shl     rcx, 2
 * mov     [rbp+12C0h+var_12E0], rcx
 * mov     dword ptr [rbp+12C0h+var_12C0], r15d
 * mov     ebx, dword ptr [rbp+12C0h+var_1338]
 * mov     r8d, r15d
 * mov     dword ptr [rbp+12C0h+var_1338], r15d
 * lea     r9, [rdi+2]
 * mov     r11, rax
 * sub     r11, rdi
 * mov     r13d, dword ptr [rbp+12C0h+var_12C0]
 * mov     r12d, dword ptr [rbp+12C0h+var_1308]
 * movzx   ecx, byte ptr [r9-1]
 * movzx   eax, byte ptr [r9-2]
 * lea     edx, [rax+rcx*2]
 * movzx   eax, byte ptr [r9]
 * add     edx, eax
 * shr     edx, 2
 * not     dl
 * test    dl, dl
 * jz      loc_18030BBEF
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
 * mov     dword ptr [rbp+12C0h+var_1340], r13d
 * add     r9, 4
 * inc     r8d
 * mov     dword ptr [rbp+12C0h+var_1338], r8d
 * cmp     r8d, ebx
 * jl      loc_18030BB1C
 * mov     rdi, [rbp+12C0h+lpModuleName]
 * add     rdi, [rbp+12C0h+var_12B8]
 * mov     [rbp+12C0h+lpModuleName], rdi
 * mov     rax, [rbp+12C0h+var_12A8]
 * add     rax, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     ecx, dword ptr [rbp+12C0h+var_1310]
 * inc     ecx
 * mov     dword ptr [rbp+12C0h+var_1310], ecx
 * mov     dword ptr [rbp+12C0h+var_12C0], r13d
 * cmp     ecx, r10d
 * jl      loc_18030BB03
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r12, [rbp+12C0h+var_1178]
 * mov     r13d, [rbp+12C0h+var_1154]
 * mov     r15, 0FFFFFFFFFFFFFFFFh
 * mov     rdi, [rbp+12C0h+var_1298]
 * mov     r10, 0B2E10636105E9A70h
 * mov     rcx, [rbp+12C0h+var_12B0]
 * mov     rax, cs:off_180985138
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rbp+12C0h+var_12F8]
 * test    rax, rax
 * jz      short loc_18030BC9E
 * mov     r10, 0E62CA6FE305B8A70h
 * mov     rdx, rax
 * mov     rcx, rdi
 * mov     rax, cs:off_180985178
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     eax, dword ptr [rbp+12C0h+var_1340]
 * mov     dword ptr [rbp+12C0h+var_1340], eax
 * mov     r10, 0C5540FA17E509B70h
 * mov     rcx, rdi
 * mov     rax, cs:off_180985130
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * cmp     dword ptr [rbp+12C0h+var_1340], 0
 * jl      loc_18030BDB1
 * cmp     [rsp+13C0h+var_1350], 1
 * jnz     short loc_18030BD1A
 * mov     r10, 0A3080F0C3650FA70h
 * mov     [rsp+13C0h+var_1380], 0CC0020h
 * xor     eax, eax
 * mov     [rsp+13C0h+var_1388], eax
 * mov     [rsp+13C0h+var_1390], eax
 * mov     rdi, [rbp+12C0h+var_12D8]
 * mov     [rsp+13C0h+var_1398], rdi
 * mov     eax, dword ptr [rbp+12C0h+var_12E8]
 * mov     dword ptr [rsp+13C0h+var_13A0], eax
 * mov     r9d, dword ptr [rbp+12C0h+var_1318]
 * mov     r8d, dword ptr [rbp+12C0h+var_964+4]
 * mov     edx, dword ptr [rbp+12C0h+var_964]
 * mov     rcx, [rsp+13C0h+ullAddend]
 * mov     rax, cs:?g_FuncAddress@WARBIRD@@3PAPEAXA; void * near * WARBIRD::g_FuncAddress
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * jmp     short loc_18030BD73
 * mov     r10, 0F658A6F3125F5170h
 * mov     ecx, [rsp+13C0h+var_1360]
 * mov     [rsp+13C0h+var_1370], ecx
 * mov     ecx, dword ptr [rbp+12C0h+var_12E8]
 * mov     [rsp+13C0h+var_1378], ecx
 * mov     eax, dword ptr [rbp+12C0h+var_1318]
 * mov     [rsp+13C0h+var_1380], eax
 * xor     edx, edx
 * mov     [rsp+13C0h+var_1388], edx
 * mov     [rsp+13C0h+var_1390], edx
 * mov     rdi, [rbp+12C0h+var_12D8]
 * mov     [rsp+13C0h+var_1398], rdi
 * mov     dword ptr [rsp+13C0h+var_13A0], ecx
 * mov     r9d, eax
 * mov     r8d, dword ptr [rbp+12C0h+var_8E0+4]
 * mov     edx, dword ptr [rbp+12C0h+var_8E0]
 * mov     rcx, [rsp+13C0h+ullAddend]
 * mov     rax, cs:off_180985140
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rbp+12C0h+Src]
 * mov     [rbp+12C0h+Src], rax
 * mov     r10, 0C0B816137ADF0070h
 * mov     edx, [rbp+12C0h+var_1330]
 * mov     rcx, [rsp+13C0h+ullAddend]
 * mov     rax, cs:off_180985180
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rcx, [rbp+12C0h+Src]
 * test    rcx, rcx
 * jnz     short loc_18030BDB9
 * jmp     short loc_18030BDD0
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     rdi, [rbp+12C0h+var_12D8]
 * mov     rcx, [rbp+12C0h+Src]
 * mov     r10, 0B2E10636105E9A70h
 * mov     rax, cs:off_180985138
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * test    rdi, rdi
 * jz      short loc_18030BDEF
 * mov     r10, 0C5540FA17E509B70h
 * mov     rcx, rdi
 * mov     rax, cs:off_180985130
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rsp+13C0h+dwBytes]
 * test    rax, rax
 * jz      short loc_18030BE13
 * mov     r10, 0B2E10636105E9A70h
 * mov     rcx, rax
 * mov     rax, cs:off_180985138
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rbp+12C0h+var_998]
 * test    rax, rax
 * jz      short loc_18030BE70
 * mov     rcx, r15
 * lea     rcx, [rcx+1]
 * cmp     word ptr [rax+rcx*2], 0
 * jnz     short loc_18030BE22
 * lea     rcx, ds:2[rcx*2]
 * mov     rdi, [rbp+12C0h+var_998]
 * xor     eax, eax
 * rep stosb
 * mov     rdi, [rbp+12C0h+var_998]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rbp+12C0h+var_998], rax
 * mov     rax, [rbp+12C0h+var_990]
 * test    rax, rax
 * jz      short loc_18030BECD
 * mov     rcx, r15
 * lea     rcx, [rcx+1]
 * cmp     word ptr [rax+rcx*2], 0
 * jnz     short loc_18030BE7F
 * lea     rcx, ds:2[rcx*2]
 * mov     rdi, [rbp+12C0h+var_990]
 * xor     eax, eax
 * rep stosb
 * mov     rdi, [rbp+12C0h+var_990]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rbp+12C0h+var_990], rax
 * mov     rdi, [rbp+12C0h+var_988]
 * test    rdi, rdi
 * jz      short loc_18030BF23
 * mov     rcx, r15
 * lea     rcx, [rcx+1]
 * cmp     word ptr [rdi+rcx*2], 0
 * jnz     short loc_18030BEDC
 * lea     rcx, ds:2[rcx*2]
 * xor     eax, eax
 * rep stosb
 * mov     rdi, [rbp+12C0h+var_988]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     edi, edi
 * mov     [rbp+12C0h+var_988], rdi
 * mov     rcx, [rbp+12C0h+var_980]
 * test    rcx, rcx
 * jz      short loc_18030BF4D
 * mov     r10, 0B2E10636105E9A70h
 * mov     rax, cs:off_180985138
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_980], rdi
 * mov     rcx, [rbp+12C0h+var_978]
 * test    rcx, rcx
 * jz      short loc_18030BF77
 * mov     r10, 0B2E10636105E9A70h
 * mov     rax, cs:off_180985138
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_978], rdi
 * mov     rcx, [rbp+12C0h+var_970]
 * test    rcx, rcx
 * jz      short loc_18030BFA1
 * mov     r10, 0B2E10636105E9A70h
 * mov     rax, cs:off_180985138
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     [rbp+12C0h+var_970], rdi
 * mov     ecx, 1
 * xor     eax, eax
 * lock cmpxchg cs:g_WarbirdSecureFunctionsLock, ecx
 * jnz     short loc_18030BFA6
 * mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * test    eax, eax
 * jle     loc_18030C295
 * sub     eax, ecx
 * mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * jnz     loc_18030C295
 * lea     rdi, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * mov     eax, 4
 * mov     [rbp+12C0h+var_12D8], rax
 * mov     rcx, [rdi]; hLibModule
 * test    rcx, rcx
 * jz      short loc_18030BFF6
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_12D8]
 * add     rdi, 18h
 * sub     rax, 1
 * mov     [rbp+12C0h+var_12D8], rax
 * jnz     short loc_18030BFDE
 * xor     edx, edx; Val
 * lea     r8d, [rdx+60h]; Size
 * lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * call    memset_0
 * lea     rax, ?BitBlt@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@HHHH0HHK@Z; WARBIRD_DELAY_LOAD::BitBlt(HDC__ *,int,int,int,int,HDC__ *,int,int,ulong)
 * mov     cs:?g_FuncAddress@WARBIRD@@3PAPEAXA, rax; void * near * WARBIRD::g_FuncAddress
 * lea     rax, ?CreateCompatibleBitmap@WARBIRD_DELAY_LOAD@@YAPEAUHBITMAP__@@PEAUHDC__@@HH@Z; WARBIRD_DELAY_LOAD::CreateCompatibleBitmap(HDC__ *,int,int)
 * mov     cs:off_180985108, rax
 * lea     rax, ?CreateCompatibleDC@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAU2@@Z; WARBIRD_DELAY_LOAD::CreateCompatibleDC(HDC__ *)
 * mov     cs:off_180985110, rax
 * lea     rax, ?CreateDIBSection@WARBIRD_DELAY_LOAD@@YAPEAUHBITMAP__@@PEAUHDC__@@PEBUtagBITMAPINFO@@IPEAPEAXPEAXK@Z; WARBIRD_DELAY_LOAD::CreateDIBSection(HDC__ *,tagBITMAPINFO const *,uint,void * *,void *,ulong)
 * mov     cs:off_180985118, rax
 * lea     rax, ?CreateFontIndirectW@WARBIRD_DELAY_LOAD@@YAPEAUHFONT__@@PEBUtagLOGFONTW@@@Z; WARBIRD_DELAY_LOAD::CreateFontIndirectW(tagLOGFONTW const *)
 * mov     cs:off_180985120, rax
 * lea     rax, ?CreateSolidBrush@WARBIRD_DELAY_LOAD@@YAPEAUHBRUSH__@@K@Z; WARBIRD_DELAY_LOAD::CreateSolidBrush(ulong)
 * mov     cs:off_180985128, rax
 * lea     rax, ?DeleteDC@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@@Z; WARBIRD_DELAY_LOAD::DeleteDC(HDC__ *)
 * mov     cs:off_180985130, rax
 * lea     rax, ?DeleteObject@WARBIRD_DELAY_LOAD@@YAHPEAX@Z; WARBIRD_DELAY_LOAD::DeleteObject(void *)
 * mov     cs:off_180985138, rax
 * lea     rax, ?GdiAlphaBlend@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@HHHH0HHHHU_BLENDFUNCTION@@@Z; WARBIRD_DELAY_LOAD::GdiAlphaBlend(HDC__ *,int,int,int,int,HDC__ *,int,int,int,int,_BLENDFUNCTION)
 * mov     cs:off_180985140, rax
 * lea     rax, ?GdiGradientFill@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAU_TRIVERTEX@@KPEAXKK@Z; WARBIRD_DELAY_LOAD::GdiGradientFill(HDC__ *,_TRIVERTEX *,ulong,void *,ulong,ulong)
 * mov     cs:off_180985148, rax
 * lea     rax, ?GetCurrentObject@WARBIRD_DELAY_LOAD@@YAPEAXPEAUHDC__@@I@Z; WARBIRD_DELAY_LOAD::GetCurrentObject(HDC__ *,uint)
 * mov     cs:off_180985150, rax
 * lea     rax, ?GetDIBits@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAUHBITMAP__@@IIPEAXPEAUtagBITMAPINFO@@I@Z; WARBIRD_DELAY_LOAD::GetDIBits(HDC__ *,HBITMAP__ *,uint,uint,void *,tagBITMAPINFO *,uint)
 * mov     cs:off_180985158, rax
 * lea     rax, ?GetDeviceCaps@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@H@Z; WARBIRD_DELAY_LOAD::GetDeviceCaps(HDC__ *,int)
 * mov     cs:off_180985160, rax
 * lea     rax, ?GetObjectW@WARBIRD_DELAY_LOAD@@YAHPEAXH0@Z; WARBIRD_DELAY_LOAD::GetObjectW(void *,int,void *)
 * mov     cs:off_180985168, rax
 * lea     rax, ?GetStockObject@WARBIRD_DELAY_LOAD@@YAPEAXH@Z; WARBIRD_DELAY_LOAD::GetStockObject(int)
 * mov     cs:off_180985170, rax
 * lea     rax, ?SelectObject@WARBIRD_DELAY_LOAD@@YAPEAXPEAUHDC__@@PEAX@Z; WARBIRD_DELAY_LOAD::SelectObject(HDC__ *,void *)
 * mov     cs:off_180985178, rax
 * lea     rax, ?SetBkMode@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@H@Z; WARBIRD_DELAY_LOAD::SetBkMode(HDC__ *,int)
 * mov     cs:off_180985180, rax
 * lea     rax, ?SetTextColor@WARBIRD_DELAY_LOAD@@YAKPEAUHDC__@@K@Z; WARBIRD_DELAY_LOAD::SetTextColor(HDC__ *,ulong)
 * mov     cs:off_180985188, rax
 * lea     rax, ?GetLocaleInfoEx@WARBIRD_DELAY_LOAD@@YAHPEBGKPEAGH@Z; WARBIRD_DELAY_LOAD::GetLocaleInfoEx(ushort const *,ulong,ushort *,int)
 * mov     cs:off_180985190, rax
 * lea     rax, ?GetTickCount64@WARBIRD_DELAY_LOAD@@YA_KXZ; WARBIRD_DELAY_LOAD::GetTickCount64(void)
 * mov     cs:off_180985198, rax
 * lea     rax, ?GetUserPreferredUILanguages@WARBIRD_DELAY_LOAD@@YAHKPEAKPEAG0@Z; WARBIRD_DELAY_LOAD::GetUserPreferredUILanguages(ulong,ulong *,ushort *,ulong *)
 * mov     cs:off_1809851A0, rax
 * lea     rax, ?LCIDToLocaleName@WARBIRD_DELAY_LOAD@@YAHKPEAGHK@Z; WARBIRD_DELAY_LOAD::LCIDToLocaleName(ulong,ushort *,int,ulong)
 * mov     cs:off_1809851A8, rax
 * lea     rax, ?LocaleNameToLCID@WARBIRD_DELAY_LOAD@@YAKPEBGK@Z; WARBIRD_DELAY_LOAD::LocaleNameToLCID(ushort const *,ulong)
 * mov     cs:off_1809851B0, rax
 * lea     rax, ?MulDiv@WARBIRD_DELAY_LOAD@@YAHHHH@Z; WARBIRD_DELAY_LOAD::MulDiv(int,int,int)
 * mov     cs:off_1809851B8, rax
 * lea     rax, ?MultiByteToWideChar@WARBIRD_DELAY_LOAD@@YAHIKPEBDHPEAGH@Z; WARBIRD_DELAY_LOAD::MultiByteToWideChar(uint,ulong,char const *,int,ushort *,int)
 * mov     cs:off_1809851C0, rax
 * lea     rax, ?SleepEx@WARBIRD_DELAY_LOAD@@YAKKH@Z; WARBIRD_DELAY_LOAD::SleepEx(ulong,int)
 * mov     cs:off_1809851C8, rax
 * xor     edi, edi
 * mov     cs:qword_1809851D0, rdi
 * lea     rax, ?DrawTextExW@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAGHPEAUtagRECT@@IPEAUtagDRAWTEXTPARAMS@@@Z; WARBIRD_DELAY_LOAD::DrawTextExW(HDC__ *,ushort *,int,tagRECT *,uint,tagDRAWTEXTPARAMS *)
 * mov     cs:off_1809851D8, rax
 * lea     rax, ?EnumDisplaySettingsW@WARBIRD_DELAY_LOAD@@YAHPEBGKPEAU_devicemodeW@@@Z; WARBIRD_DELAY_LOAD::EnumDisplaySettingsW(ushort const *,ulong,_devicemodeW *)
 * mov     cs:off_1809851E0, rax
 * lea     rax, ?FillRect@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEBUtagRECT@@PEAUHBRUSH__@@@Z; WARBIRD_DELAY_LOAD::FillRect(HDC__ *,tagRECT const *,HBRUSH__ *)
 * mov     cs:off_1809851E8, rax
 * lea     rax, ?GetDC@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAUHWND__@@@Z; WARBIRD_DELAY_LOAD::GetDC(HWND__ *)
 * mov     cs:off_1809851F0, rax
 * lea     rax, ?GetDCEx@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAUHWND__@@PEAUHRGN__@@K@Z; WARBIRD_DELAY_LOAD::GetDCEx(HWND__ *,HRGN__ *,ulong)
 * mov     cs:off_1809851F8, rax
 * lea     rax, ?GetDesktopWindow@WARBIRD_DELAY_LOAD@@YAPEAUHWND__@@XZ; WARBIRD_DELAY_LOAD::GetDesktopWindow(void)
 * mov     cs:off_180985200, rax
 * lea     rax, ?GetMonitorInfoW@WARBIRD_DELAY_LOAD@@YAHPEAUHMONITOR__@@PEAUtagMONITORINFO@@@Z; WARBIRD_DELAY_LOAD::GetMonitorInfoW(HMONITOR__ *,tagMONITORINFO *)
 * mov     cs:off_180985208, rax
 * lea     rax, ?GetProcessWindowStation@WARBIRD_DELAY_LOAD@@YAPEAUHWINSTA__@@XZ; WARBIRD_DELAY_LOAD::GetProcessWindowStation(void)
 * mov     cs:off_180985210, rax
 * lea     rax, ?GetSysColor@WARBIRD_DELAY_LOAD@@YAKH@Z; WARBIRD_DELAY_LOAD::GetSysColor(int)
 * mov     cs:off_180985218, rax
 * lea     rax, ?GetSystemMetrics@WARBIRD_DELAY_LOAD@@YAHH@Z; WARBIRD_DELAY_LOAD::GetSystemMetrics(int)
 * mov     cs:off_180985220, rax
 * lea     rax, ?GetThreadDesktop@WARBIRD_DELAY_LOAD@@YAPEAUHDESK__@@K@Z; WARBIRD_DELAY_LOAD::GetThreadDesktop(ulong)
 * mov     cs:off_180985228, rax
 * lea     rax, ?GetUserObjectInformationW@WARBIRD_DELAY_LOAD@@YAHPEAXH0KPEAK@Z; WARBIRD_DELAY_LOAD::GetUserObjectInformationW(void *,int,void *,ulong,ulong *)
 * mov     cs:off_180985230, rax
 * lea     rax, ?InvalidateRect@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEBUtagRECT@@H@Z; WARBIRD_DELAY_LOAD::InvalidateRect(HWND__ *,tagRECT const *,int)
 * mov     cs:off_180985238, rax
 * lea     rax, ?LogicalToPhysicalPointForPerMonitorDPI@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEAUtagPOINT@@@Z; WARBIRD_DELAY_LOAD::LogicalToPhysicalPointForPerMonitorDPI(HWND__ *,tagPOINT *)
 * mov     cs:off_180985240, rax
 * lea     rax, ?MonitorFromWindow@WARBIRD_DELAY_LOAD@@YAPEAUHMONITOR__@@PEAUHWND__@@K@Z; WARBIRD_DELAY_LOAD::MonitorFromWindow(HWND__ *,ulong)
 * mov     cs:off_180985248, rax
 * lea     rax, ?OffsetRect@WARBIRD_DELAY_LOAD@@YAHPEAUtagRECT@@HH@Z; WARBIRD_DELAY_LOAD::OffsetRect(tagRECT *,int,int)
 * mov     cs:off_180985250, rax
 * lea     rax, ?RedrawWindow@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUHRGN__@@I@Z; WARBIRD_DELAY_LOAD::RedrawWindow(HWND__ *,tagRECT const *,HRGN__ *,uint)
 * mov     cs:off_180985258, rax
 * lea     rax, ?ReleaseDC@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEAUHDC__@@@Z; WARBIRD_DELAY_LOAD::ReleaseDC(HWND__ *,HDC__ *)
 * mov     cs:off_180985260, rax
 * lea     rax, ?SystemParametersInfoW@WARBIRD_DELAY_LOAD@@YAHIIPEAXI@Z; WARBIRD_DELAY_LOAD::SystemParametersInfoW(uint,uint,void *,uint)
 * mov     cs:off_180985268, rax
 * mov     eax, edi
 * xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * mov     eax, cs:?g_WarbirdNotificationInformation@@3T_NOTIFICATION_INFORMATION@@A; _NOTIFICATION_INFORMATION g_WarbirdNotificationInformation
 * mov     dword ptr [rbp+12C0h+lpMem], eax
 * mov     r10, 0CD6CB78050552870h
 * mov     rax, cs:off_180985198
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * sub     eax, dword ptr cs:?g_WarbirdPaintInitTime@@3_KA; unsigned __int64 g_WarbirdPaintInitTime
 * mov     [rbp+12C0h+var_12D8], rax
 * xorps   xmm0, xmm0
 * xor     eax, eax
 * movups  [rbp+12C0h+var_3D8], xmm0
 * movups  [rbp+12C0h+var_3C8], xmm0
 * movups  [rbp+12C0h+var_3B8], xmm0
 * mov     [rbp+12C0h+var_3A8], rax
 * mov     ecx, 1
 * xor     eax, eax
 * lock cmpxchg cs:g_WarbirdSecureFunctionsLock, ecx
 * jnz     short loc_18030C2ED
 * mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * test    eax, eax
 * jnz     loc_18030CB8D
 * mov     dword ptr [rbp+12C0h+var_1310], edi
 * mov     dword ptr [rbp+12C0h+var_1340], edi
 * mov     [rsp+13C0h+var_1350], edi
 * mov     ecx, 338h; unsigned __int64
 * call    ?MemoryAlloc@@YAPEAX_K@Z; MemoryAlloc(unsigned __int64)
 * mov     [rbp+12C0h+Src], rax
 * test    rax, rax
 * jz      loc_18030C70A
 * mov     esi, edi
 * mov     r13d, 0FFFFFFFFh
 * mov     r9d, edi
 * mov     r10d, edi
 * lea     rbx, [rax+7]
 * lea     r12, unk_180832662
 * mov     r11d, 67h ; 'g'
 * movzx   r8d, byte ptr [r12-2]
 * shl     r8d, 8
 * movzx   eax, byte ptr [r12-1]
 * or      r8d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [r12]
 * or      r8d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [r12+1]
 * or      r8d, eax
 * movzx   edi, byte ptr [r12+2]
 * shl     edi, 8
 * movzx   eax, byte ptr [r12+3]
 * or      edi, eax
 * shl     edi, 8
 * movzx   eax, byte ptr [r12+4]
 * or      edi, eax
 * shl     edi, 8
 * movzx   eax, byte ptr [r12+5]
 * or      edi, eax
 * xor     r10d, r8d
 * lea     r12, [r12+8]
 * xor     r9d, r10d
 * xor     r9d, edi
 * xor     r9d, 0AC987321h
 * lea     eax, [r9+54969FA2h]
 * rol     eax, 5
 * mov     ecx, r9d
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
 * xor     r9d, ecx
 * mov     eax, r9d
 * shr     eax, 0Dh
 * imul    ecx, r9d, 605Eh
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
 * xor     r9d, ecx
 * mov     eax, r9d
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
 * xor     r9d, edx
 * lea     eax, [r9+7F1137Fh]
 * ror     eax, 0Fh
 * mov     ecx, r9d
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
 * xor     r9d, ecx
 * mov     eax, r9d
 * xor     eax, 0AB69605Eh
 * ror     eax, 0Ch
 * mov     ecx, r9d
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
 * xor     r9d, ecx
 * mov     ecx, r9d
 * mov     eax, r9d
 * not     eax
 * ror     eax, 5
 * add     eax, 605Eh
 * imul    eax, 7F1h
 * xor     r10d, eax
 * lea     r9d, [r10-7F1h]
 * xor     r9d, ecx
 * xor     r9d, 0AB69605Eh
 * mov     eax, r9d
 * xor     eax, 7F1h
 * rol     eax, 2
 * mov     ecx, r9d
 * shr     ecx, 2
 * imul    eax, 137Fh
 * add     ecx, eax
 * xor     r10d, ecx
 * lea     eax, [r10-7F1137Fh]
 * ror     eax, 6
 * mov     ecx, r10d
 * rol     ecx, 7
 * imul    eax, 0AB69h
 * add     ecx, eax
 * xor     r9d, ecx
 * mov     edx, r9d
 * ror     edx, 9
 * mov     eax, r9d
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
 * xor     r9d, ecx
 * mov     edx, r9d
 * xor     edx, r10d
 * xor     edx, 0AC987321h
 * mov     eax, edx
 * ror     eax, 3
 * imul    ecx, eax, 137Fh
 * sub     ecx, 0D0DD417h
 * xor     r9d, ecx
 * lea     ecx, [r9-7F1137Fh]
 * ror     ecx, 1
 * mov     eax, r9d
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
 * xor     r9d, ecx
 * lea     ecx, [r9-54969FA2h]
 * rol     ecx, 0Fh
 * mov     eax, r9d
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
 * xor     r9d, ecx
 * mov     eax, r9d
 * xor     eax, 7F1137Fh
 * rol     eax, 4
 * mov     ecx, r9d
 * rol     ecx, 2
 * imul    eax, 605Eh
 * xor     ecx, eax
 * mov     r10d, esi
 * xor     r10d, edx
 * xor     r10d, ecx
 * xor     r9d, r13d
 * mov     [rbx-4], r10b
 * ror     r10d, 8
 * mov     [rbx], r9b
 * ror     r9d, 8
 * mov     [rbx-5], r10b
 * ror     r10d, 8
 * mov     [rbx-1], r9b
 * ror     r9d, 8
 * mov     [rbx-6], r10b
 * ror     r10d, 8
 * mov     [rbx-2], r9b
 * ror     r9d, 8
 * mov     [rbx-7], r10b
 * mov     [rbx-3], r9b
 * ror     r10d, 8
 * ror     r9d, 8
 * mov     esi, r8d
 * mov     r13d, edi
 * lea     rbx, [rbx+8]
 * sub     r11, 1
 * jnz     loc_18030C347
 * xor     eax, eax
 * xorps   xmm2, xmm2
 * xorps   xmm1, xmm1
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r12, [rbp+12C0h+var_1178]
 * mov     r13d, [rbp+12C0h+var_1154]
 * mov     r11, [rbp+12C0h+Src]
 * movdqu  xmm0, xmmword ptr [rax+r11]
 * pxor    xmm2, xmm0
 * movdqu  xmm0, xmmword ptr [rax+r11+10h]
 * pxor    xmm1, xmm0
 * add     rax, 20h ; ' '
 * cmp     rax, 320h
 * jb      short loc_18030C665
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
 * jnb     short loc_18030C6D9
 * xor     cl, [rax+r11]
 * inc     rax
 * cmp     rax, 338h
 * jb      short loc_18030C6CA
 * movzx   eax, cl
 * cmp     rax, cs:qword_180832998
 * jz      loc_18030C9D6
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+Src]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * lea     rdi, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * mov     eax, 4
 * mov     [rbp+12C0h+Src], rax
 * mov     rcx, [rdi]; hLibModule
 * test    rcx, rcx
 * jz      short loc_18030C732
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+Src]
 * add     rdi, 18h
 * sub     rax, 1
 * mov     [rbp+12C0h+Src], rax
 * jnz     short loc_18030C71A
 * xor     edx, edx; Val
 * lea     r8d, [rdx+60h]; Size
 * lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * call    memset_0
 * lea     rax, ?BitBlt@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@HHHH0HHK@Z; WARBIRD_DELAY_LOAD::BitBlt(HDC__ *,int,int,int,int,HDC__ *,int,int,ulong)
 * mov     cs:?g_FuncAddress@WARBIRD@@3PAPEAXA, rax; void * near * WARBIRD::g_FuncAddress
 * lea     rax, ?CreateCompatibleBitmap@WARBIRD_DELAY_LOAD@@YAPEAUHBITMAP__@@PEAUHDC__@@HH@Z; WARBIRD_DELAY_LOAD::CreateCompatibleBitmap(HDC__ *,int,int)
 * mov     cs:off_180985108, rax
 * lea     rax, ?CreateCompatibleDC@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAU2@@Z; WARBIRD_DELAY_LOAD::CreateCompatibleDC(HDC__ *)
 * mov     cs:off_180985110, rax
 * lea     rax, ?CreateDIBSection@WARBIRD_DELAY_LOAD@@YAPEAUHBITMAP__@@PEAUHDC__@@PEBUtagBITMAPINFO@@IPEAPEAXPEAXK@Z; WARBIRD_DELAY_LOAD::CreateDIBSection(HDC__ *,tagBITMAPINFO const *,uint,void * *,void *,ulong)
 * mov     cs:off_180985118, rax
 * lea     rax, ?CreateFontIndirectW@WARBIRD_DELAY_LOAD@@YAPEAUHFONT__@@PEBUtagLOGFONTW@@@Z; WARBIRD_DELAY_LOAD::CreateFontIndirectW(tagLOGFONTW const *)
 * mov     cs:off_180985120, rax
 * lea     rax, ?CreateSolidBrush@WARBIRD_DELAY_LOAD@@YAPEAUHBRUSH__@@K@Z; WARBIRD_DELAY_LOAD::CreateSolidBrush(ulong)
 * mov     cs:off_180985128, rax
 * lea     rax, ?DeleteDC@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@@Z; WARBIRD_DELAY_LOAD::DeleteDC(HDC__ *)
 * mov     cs:off_180985130, rax
 * lea     rax, ?DeleteObject@WARBIRD_DELAY_LOAD@@YAHPEAX@Z; WARBIRD_DELAY_LOAD::DeleteObject(void *)
 * mov     cs:off_180985138, rax
 * lea     rax, ?GdiAlphaBlend@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@HHHH0HHHHU_BLENDFUNCTION@@@Z; WARBIRD_DELAY_LOAD::GdiAlphaBlend(HDC__ *,int,int,int,int,HDC__ *,int,int,int,int,_BLENDFUNCTION)
 * mov     cs:off_180985140, rax
 * lea     rax, ?GdiGradientFill@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAU_TRIVERTEX@@KPEAXKK@Z; WARBIRD_DELAY_LOAD::GdiGradientFill(HDC__ *,_TRIVERTEX *,ulong,void *,ulong,ulong)
 * mov     cs:off_180985148, rax
 * lea     rax, ?GetCurrentObject@WARBIRD_DELAY_LOAD@@YAPEAXPEAUHDC__@@I@Z; WARBIRD_DELAY_LOAD::GetCurrentObject(HDC__ *,uint)
 * mov     cs:off_180985150, rax
 * lea     rax, ?GetDIBits@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAUHBITMAP__@@IIPEAXPEAUtagBITMAPINFO@@I@Z; WARBIRD_DELAY_LOAD::GetDIBits(HDC__ *,HBITMAP__ *,uint,uint,void *,tagBITMAPINFO *,uint)
 * mov     cs:off_180985158, rax
 * lea     rax, ?GetDeviceCaps@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@H@Z; WARBIRD_DELAY_LOAD::GetDeviceCaps(HDC__ *,int)
 * mov     cs:off_180985160, rax
 * lea     rax, ?GetObjectW@WARBIRD_DELAY_LOAD@@YAHPEAXH0@Z; WARBIRD_DELAY_LOAD::GetObjectW(void *,int,void *)
 * mov     cs:off_180985168, rax
 * lea     rax, ?GetStockObject@WARBIRD_DELAY_LOAD@@YAPEAXH@Z; WARBIRD_DELAY_LOAD::GetStockObject(int)
 * mov     cs:off_180985170, rax
 * lea     rax, ?SelectObject@WARBIRD_DELAY_LOAD@@YAPEAXPEAUHDC__@@PEAX@Z; WARBIRD_DELAY_LOAD::SelectObject(HDC__ *,void *)
 * mov     cs:off_180985178, rax
 * lea     rax, ?SetBkMode@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@H@Z; WARBIRD_DELAY_LOAD::SetBkMode(HDC__ *,int)
 * mov     cs:off_180985180, rax
 * lea     rax, ?SetTextColor@WARBIRD_DELAY_LOAD@@YAKPEAUHDC__@@K@Z; WARBIRD_DELAY_LOAD::SetTextColor(HDC__ *,ulong)
 * mov     cs:off_180985188, rax
 * lea     rax, ?GetLocaleInfoEx@WARBIRD_DELAY_LOAD@@YAHPEBGKPEAGH@Z; WARBIRD_DELAY_LOAD::GetLocaleInfoEx(ushort const *,ulong,ushort *,int)
 * mov     cs:off_180985190, rax
 * lea     rax, ?GetTickCount64@WARBIRD_DELAY_LOAD@@YA_KXZ; WARBIRD_DELAY_LOAD::GetTickCount64(void)
 * mov     cs:off_180985198, rax
 * lea     rax, ?GetUserPreferredUILanguages@WARBIRD_DELAY_LOAD@@YAHKPEAKPEAG0@Z; WARBIRD_DELAY_LOAD::GetUserPreferredUILanguages(ulong,ulong *,ushort *,ulong *)
 * mov     cs:off_1809851A0, rax
 * lea     rax, ?LCIDToLocaleName@WARBIRD_DELAY_LOAD@@YAHKPEAGHK@Z; WARBIRD_DELAY_LOAD::LCIDToLocaleName(ulong,ushort *,int,ulong)
 * mov     cs:off_1809851A8, rax
 * lea     rax, ?LocaleNameToLCID@WARBIRD_DELAY_LOAD@@YAKPEBGK@Z; WARBIRD_DELAY_LOAD::LocaleNameToLCID(ushort const *,ulong)
 * mov     cs:off_1809851B0, rax
 * lea     rax, ?MulDiv@WARBIRD_DELAY_LOAD@@YAHHHH@Z; WARBIRD_DELAY_LOAD::MulDiv(int,int,int)
 * mov     cs:off_1809851B8, rax
 * lea     rax, ?MultiByteToWideChar@WARBIRD_DELAY_LOAD@@YAHIKPEBDHPEAGH@Z; WARBIRD_DELAY_LOAD::MultiByteToWideChar(uint,ulong,char const *,int,ushort *,int)
 * mov     cs:off_1809851C0, rax
 * lea     rax, ?SleepEx@WARBIRD_DELAY_LOAD@@YAKKH@Z; WARBIRD_DELAY_LOAD::SleepEx(ulong,int)
 * mov     cs:off_1809851C8, rax
 * xor     edi, edi
 * mov     cs:qword_1809851D0, rdi
 * lea     rax, ?DrawTextExW@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAGHPEAUtagRECT@@IPEAUtagDRAWTEXTPARAMS@@@Z; WARBIRD_DELAY_LOAD::DrawTextExW(HDC__ *,ushort *,int,tagRECT *,uint,tagDRAWTEXTPARAMS *)
 * mov     cs:off_1809851D8, rax
 * lea     rax, ?EnumDisplaySettingsW@WARBIRD_DELAY_LOAD@@YAHPEBGKPEAU_devicemodeW@@@Z; WARBIRD_DELAY_LOAD::EnumDisplaySettingsW(ushort const *,ulong,_devicemodeW *)
 * mov     cs:off_1809851E0, rax
 * lea     rax, ?FillRect@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEBUtagRECT@@PEAUHBRUSH__@@@Z; WARBIRD_DELAY_LOAD::FillRect(HDC__ *,tagRECT const *,HBRUSH__ *)
 * mov     cs:off_1809851E8, rax
 * lea     rax, ?GetDC@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAUHWND__@@@Z; WARBIRD_DELAY_LOAD::GetDC(HWND__ *)
 * mov     cs:off_1809851F0, rax
 * lea     rax, ?GetDCEx@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAUHWND__@@PEAUHRGN__@@K@Z; WARBIRD_DELAY_LOAD::GetDCEx(HWND__ *,HRGN__ *,ulong)
 * mov     cs:off_1809851F8, rax
 * lea     rax, ?GetDesktopWindow@WARBIRD_DELAY_LOAD@@YAPEAUHWND__@@XZ; WARBIRD_DELAY_LOAD::GetDesktopWindow(void)
 * mov     cs:off_180985200, rax
 * lea     rax, ?GetMonitorInfoW@WARBIRD_DELAY_LOAD@@YAHPEAUHMONITOR__@@PEAUtagMONITORINFO@@@Z; WARBIRD_DELAY_LOAD::GetMonitorInfoW(HMONITOR__ *,tagMONITORINFO *)
 * mov     cs:off_180985208, rax
 * lea     rax, ?GetProcessWindowStation@WARBIRD_DELAY_LOAD@@YAPEAUHWINSTA__@@XZ; WARBIRD_DELAY_LOAD::GetProcessWindowStation(void)
 * mov     cs:off_180985210, rax
 * lea     rax, ?GetSysColor@WARBIRD_DELAY_LOAD@@YAKH@Z; WARBIRD_DELAY_LOAD::GetSysColor(int)
 * mov     cs:off_180985218, rax
 * lea     rax, ?GetSystemMetrics@WARBIRD_DELAY_LOAD@@YAHH@Z; WARBIRD_DELAY_LOAD::GetSystemMetrics(int)
 * mov     cs:off_180985220, rax
 * lea     rax, ?GetThreadDesktop@WARBIRD_DELAY_LOAD@@YAPEAUHDESK__@@K@Z; WARBIRD_DELAY_LOAD::GetThreadDesktop(ulong)
 * mov     cs:off_180985228, rax
 * lea     rax, ?GetUserObjectInformationW@WARBIRD_DELAY_LOAD@@YAHPEAXH0KPEAK@Z; WARBIRD_DELAY_LOAD::GetUserObjectInformationW(void *,int,void *,ulong,ulong *)
 * mov     cs:off_180985230, rax
 * lea     rax, ?InvalidateRect@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEBUtagRECT@@H@Z; WARBIRD_DELAY_LOAD::InvalidateRect(HWND__ *,tagRECT const *,int)
 * mov     cs:off_180985238, rax
 * lea     rax, ?LogicalToPhysicalPointForPerMonitorDPI@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEAUtagPOINT@@@Z; WARBIRD_DELAY_LOAD::LogicalToPhysicalPointForPerMonitorDPI(HWND__ *,tagPOINT *)
 * mov     cs:off_180985240, rax
 * lea     rax, ?MonitorFromWindow@WARBIRD_DELAY_LOAD@@YAPEAUHMONITOR__@@PEAUHWND__@@K@Z; WARBIRD_DELAY_LOAD::MonitorFromWindow(HWND__ *,ulong)
 * mov     cs:off_180985248, rax
 * lea     rax, ?OffsetRect@WARBIRD_DELAY_LOAD@@YAHPEAUtagRECT@@HH@Z; WARBIRD_DELAY_LOAD::OffsetRect(tagRECT *,int,int)
 * mov     cs:off_180985250, rax
 * lea     rax, ?RedrawWindow@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUHRGN__@@I@Z; WARBIRD_DELAY_LOAD::RedrawWindow(HWND__ *,tagRECT const *,HRGN__ *,uint)
 * mov     cs:off_180985258, rax
 * lea     rax, ?ReleaseDC@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEAUHDC__@@@Z; WARBIRD_DELAY_LOAD::ReleaseDC(HWND__ *,HDC__ *)
 * mov     cs:off_180985260, rax
 * lea     rax, ?SystemParametersInfoW@WARBIRD_DELAY_LOAD@@YAHIIPEAXI@Z; WARBIRD_DELAY_LOAD::SystemParametersInfoW(uint,uint,void *,uint)
 * mov     cs:off_180985268, rax
 * jmp     loc_18030CB95
 * mov     rdi, r11
 * mov     byte ptr [r11+337h], 0
 * xor     edx, edx; Val
 * lea     r8d, [rdx+60h]; Size
 * lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * call    memset_0
 * cmp     byte ptr [rdi], 0
 * jz      loc_18030CB5A
 * mov     rdx, rdi; lpModuleName
 * mov     rax, r15
 * lea     rax, [rax+1]
 * cmp     word ptr [rdi+rax*2], 0
 * jnz     short loc_18030CA02
 * lea     rdi, [rdi+rax*2]
 * mov     eax, [rsp+13C0h+var_1350]
 * lea     rcx, [rax+rax*2]
 * lea     rax, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * lea     r8, [rax+rcx*8]; phModule
 * mov     [rsp+13C0h+dwBytes], r8
 * xor     ecx, ecx; dwFlags
 * call    cs:__imp_GetModuleHandleExW
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jz      loc_18030CB53
 * xor     r9d, r9d
 * mov     ecx, r9d
 * mov     dword ptr [rbp+12C0h+var_1340], ecx
 * mov     r8, [rsp+13C0h+dwBytes]
 * mov     rax, [r8]
 * mov     edx, 5A4Dh
 * cmp     [rax], dx
 * jz      short loc_18030CA64
 * mov     ecx, 0C000007Bh
 * mov     dword ptr [rbp+12C0h+var_1340], ecx
 * jmp     short loc_18030CAD4
 * movsxd  rdx, dword ptr [rax+3Ch]
 * cmp     edx, 10000000h
 * jb      short loc_18030CA7A
 * mov     ecx, 0C000007Bh
 * mov     dword ptr [rbp+12C0h+var_1340], ecx
 * jmp     short loc_18030CAD4
 * add     rdx, [r8]
 * cmp     rdx, [r8]
 * jnb     short loc_18030CA8C
 * mov     ecx, 0C000007Bh
 * mov     dword ptr [rbp+12C0h+var_1340], ecx
 * jmp     short loc_18030CAD4
 * cmp     dword ptr [rdx], 4550h
 * jz      short loc_18030CA9E
 * mov     ecx, 0C000007Bh
 * mov     dword ptr [rbp+12C0h+var_1340], ecx
 * jmp     short loc_18030CAD4
 * movzx   eax, word ptr [rdx+18h]
 * mov     r10d, 10Bh
 * sub     ax, r10w
 * mov     r10d, 0FEFFh
 * test    r10w, ax
 * jz      short loc_18030CAC2
 * mov     ecx, 0C000000Dh
 * mov     dword ptr [rbp+12C0h+var_1340], ecx
 * jmp     short loc_18030CAD4
 * mov     rax, [rdx+88h]
 * mov     [r8+0Ch], rax
 * mov     eax, [rdx+50h]
 * mov     [r8+8], eax
 * mov     eax, [rdi+2]
 * mov     [rsp+13C0h+var_1360], eax
 * add     rdi, 6
 * mov     edx, r9d
 * mov     [rbp+12C0h+var_1330], edx
 * test    eax, eax
 * jz      short loc_18030CB44
 * mov     r9, rdi
 * mov     rax, r15
 * inc     rax
 * cmp     byte ptr [rdi+rax], 0
 * jnz     short loc_18030CAEF
 * inc     rdi
 * add     rdi, rax
 * test    ecx, ecx
 * js      short loc_18030CB36
 * mov     rdx, r9; lpProcName
 * mov     rcx, [r8]; hModule
 * call    cs:__imp_GetProcAddress
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      short loc_18030CB5A
 * mov     ecx, dword ptr [rbp+12C0h+var_1310]
 * lea     rdx, __ImageBase
 * mov     rva ?g_FuncAddress@WARBIRD@@3PAPEAXA[rdx+rcx*8], rax; void * near * WARBIRD::g_FuncAddress ...
 * mov     ecx, dword ptr [rbp+12C0h+var_1340]
 * mov     r8, [rsp+13C0h+dwBytes]
 * mov     edx, [rbp+12C0h+var_1330]
 * inc     dword ptr [rbp+12C0h+var_1310]
 * inc     edx
 * mov     [rbp+12C0h+var_1330], edx
 * cmp     edx, [rsp+13C0h+var_1360]
 * jb      short loc_18030CAE9
 * inc     [rsp+13C0h+var_1350]
 * cmp     byte ptr [rdi], 0
 * jnz     loc_18030C9FC
 * jmp     short loc_18030CB5A
 * mov     dword ptr [rbp+12C0h+var_1340], 0C000007Ah
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, [rbp+12C0h+Src]; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * cmp     dword ptr [rbp+12C0h+var_1340], 0
 * jl      loc_18030C70A
 * mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * xor     edi, edi
 * inc     eax
 * mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * mov     eax, edi
 * xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * mov     rcx, [rbp+12C0h+var_12D8]
 * mov     dword ptr [rbp+12C0h+var_3D8], ecx
 * mov     ecx, 1
 * mov     [rbp+12C0h+var_3E0], ecx
 * mov     dword ptr [rbp+12C0h+var_3C8], 9966F291h
 * mov     dword ptr [rbp+12C0h+var_3D8+8], ecx
 * mov     dword ptr [rbp+12C0h+var_3B8], ecx
 * mov     dword ptr [rbp+12C0h+var_3C8+8], ecx
 * mov     eax, dword ptr [rbp+12C0h+lpMem]
 * mov     dword ptr [rbp+12C0h+var_3A8], eax
 * mov     dword ptr [rbp+12C0h+var_3B8+8], ecx
 * mov     r10, 0C9CC1E45325AD070h
 * lea     r9, [rbp+12C0h+var_3E0]
 * mov     edx, 2021h
 * xor     ecx, ecx
 * lea     r8d, [rcx+4]
 * mov     rax, cs:qword_1809851D0
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     ecx, 1
 * xor     eax, eax
 * lock cmpxchg cs:g_WarbirdSecureFunctionsLock, ecx
 * jnz     short loc_18030CC0B
 * mov     eax, cs:g_WarbirdSecureFunctionsRefCount
 * test    eax, eax
 * jle     loc_18030CEFA
 * sub     eax, ecx
 * mov     cs:g_WarbirdSecureFunctionsRefCount, eax
 * jnz     loc_18030CEFA
 * lea     rdi, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; WARBIRD::_MODULE_INFO near * WARBIRD::g_arModuleInfo
 * mov     eax, 4
 * mov     [rbp+12C0h+var_12D8], rax
 * mov     rcx, [rdi]; hLibModule
 * test    rcx, rcx
 * jz      short loc_18030CC5B
 * call    cs:__imp_FreeLibrary
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_12D8]
 * add     rdi, 18h
 * sub     rax, 1
 * mov     [rbp+12C0h+var_12D8], rax
 * jnz     short loc_18030CC43
 * xor     edx, edx; Val
 * lea     r8d, [rdx+60h]; Size
 * lea     rcx, ?g_arModuleInfo@WARBIRD@@3PAU_MODULE_INFO@1@A; void *
 * call    memset_0
 * lea     rax, ?BitBlt@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@HHHH0HHK@Z; WARBIRD_DELAY_LOAD::BitBlt(HDC__ *,int,int,int,int,HDC__ *,int,int,ulong)
 * mov     cs:?g_FuncAddress@WARBIRD@@3PAPEAXA, rax; void * near * WARBIRD::g_FuncAddress
 * lea     rax, ?CreateCompatibleBitmap@WARBIRD_DELAY_LOAD@@YAPEAUHBITMAP__@@PEAUHDC__@@HH@Z; WARBIRD_DELAY_LOAD::CreateCompatibleBitmap(HDC__ *,int,int)
 * mov     cs:off_180985108, rax
 * lea     rax, ?CreateCompatibleDC@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAU2@@Z; WARBIRD_DELAY_LOAD::CreateCompatibleDC(HDC__ *)
 * mov     cs:off_180985110, rax
 * lea     rax, ?CreateDIBSection@WARBIRD_DELAY_LOAD@@YAPEAUHBITMAP__@@PEAUHDC__@@PEBUtagBITMAPINFO@@IPEAPEAXPEAXK@Z; WARBIRD_DELAY_LOAD::CreateDIBSection(HDC__ *,tagBITMAPINFO const *,uint,void * *,void *,ulong)
 * mov     cs:off_180985118, rax
 * lea     rax, ?CreateFontIndirectW@WARBIRD_DELAY_LOAD@@YAPEAUHFONT__@@PEBUtagLOGFONTW@@@Z; WARBIRD_DELAY_LOAD::CreateFontIndirectW(tagLOGFONTW const *)
 * mov     cs:off_180985120, rax
 * lea     rax, ?CreateSolidBrush@WARBIRD_DELAY_LOAD@@YAPEAUHBRUSH__@@K@Z; WARBIRD_DELAY_LOAD::CreateSolidBrush(ulong)
 * mov     cs:off_180985128, rax
 * lea     rax, ?DeleteDC@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@@Z; WARBIRD_DELAY_LOAD::DeleteDC(HDC__ *)
 * mov     cs:off_180985130, rax
 * lea     rax, ?DeleteObject@WARBIRD_DELAY_LOAD@@YAHPEAX@Z; WARBIRD_DELAY_LOAD::DeleteObject(void *)
 * mov     cs:off_180985138, rax
 * lea     rax, ?GdiAlphaBlend@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@HHHH0HHHHU_BLENDFUNCTION@@@Z; WARBIRD_DELAY_LOAD::GdiAlphaBlend(HDC__ *,int,int,int,int,HDC__ *,int,int,int,int,_BLENDFUNCTION)
 * mov     cs:off_180985140, rax
 * lea     rax, ?GdiGradientFill@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAU_TRIVERTEX@@KPEAXKK@Z; WARBIRD_DELAY_LOAD::GdiGradientFill(HDC__ *,_TRIVERTEX *,ulong,void *,ulong,ulong)
 * mov     cs:off_180985148, rax
 * lea     rax, ?GetCurrentObject@WARBIRD_DELAY_LOAD@@YAPEAXPEAUHDC__@@I@Z; WARBIRD_DELAY_LOAD::GetCurrentObject(HDC__ *,uint)
 * mov     cs:off_180985150, rax
 * lea     rax, ?GetDIBits@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAUHBITMAP__@@IIPEAXPEAUtagBITMAPINFO@@I@Z; WARBIRD_DELAY_LOAD::GetDIBits(HDC__ *,HBITMAP__ *,uint,uint,void *,tagBITMAPINFO *,uint)
 * mov     cs:off_180985158, rax
 * lea     rax, ?GetDeviceCaps@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@H@Z; WARBIRD_DELAY_LOAD::GetDeviceCaps(HDC__ *,int)
 * mov     cs:off_180985160, rax
 * lea     rax, ?GetObjectW@WARBIRD_DELAY_LOAD@@YAHPEAXH0@Z; WARBIRD_DELAY_LOAD::GetObjectW(void *,int,void *)
 * mov     cs:off_180985168, rax
 * lea     rax, ?GetStockObject@WARBIRD_DELAY_LOAD@@YAPEAXH@Z; WARBIRD_DELAY_LOAD::GetStockObject(int)
 * mov     cs:off_180985170, rax
 * lea     rax, ?SelectObject@WARBIRD_DELAY_LOAD@@YAPEAXPEAUHDC__@@PEAX@Z; WARBIRD_DELAY_LOAD::SelectObject(HDC__ *,void *)
 * mov     cs:off_180985178, rax
 * lea     rax, ?SetBkMode@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@H@Z; WARBIRD_DELAY_LOAD::SetBkMode(HDC__ *,int)
 * mov     cs:off_180985180, rax
 * lea     rax, ?SetTextColor@WARBIRD_DELAY_LOAD@@YAKPEAUHDC__@@K@Z; WARBIRD_DELAY_LOAD::SetTextColor(HDC__ *,ulong)
 * mov     cs:off_180985188, rax
 * lea     rax, ?GetLocaleInfoEx@WARBIRD_DELAY_LOAD@@YAHPEBGKPEAGH@Z; WARBIRD_DELAY_LOAD::GetLocaleInfoEx(ushort const *,ulong,ushort *,int)
 * mov     cs:off_180985190, rax
 * lea     rax, ?GetTickCount64@WARBIRD_DELAY_LOAD@@YA_KXZ; WARBIRD_DELAY_LOAD::GetTickCount64(void)
 * mov     cs:off_180985198, rax
 * lea     rax, ?GetUserPreferredUILanguages@WARBIRD_DELAY_LOAD@@YAHKPEAKPEAG0@Z; WARBIRD_DELAY_LOAD::GetUserPreferredUILanguages(ulong,ulong *,ushort *,ulong *)
 * mov     cs:off_1809851A0, rax
 * lea     rax, ?LCIDToLocaleName@WARBIRD_DELAY_LOAD@@YAHKPEAGHK@Z; WARBIRD_DELAY_LOAD::LCIDToLocaleName(ulong,ushort *,int,ulong)
 * mov     cs:off_1809851A8, rax
 * lea     rax, ?LocaleNameToLCID@WARBIRD_DELAY_LOAD@@YAKPEBGK@Z; WARBIRD_DELAY_LOAD::LocaleNameToLCID(ushort const *,ulong)
 * mov     cs:off_1809851B0, rax
 * lea     rax, ?MulDiv@WARBIRD_DELAY_LOAD@@YAHHHH@Z; WARBIRD_DELAY_LOAD::MulDiv(int,int,int)
 * mov     cs:off_1809851B8, rax
 * lea     rax, ?MultiByteToWideChar@WARBIRD_DELAY_LOAD@@YAHIKPEBDHPEAGH@Z; WARBIRD_DELAY_LOAD::MultiByteToWideChar(uint,ulong,char const *,int,ushort *,int)
 * mov     cs:off_1809851C0, rax
 * lea     rax, ?SleepEx@WARBIRD_DELAY_LOAD@@YAKKH@Z; WARBIRD_DELAY_LOAD::SleepEx(ulong,int)
 * mov     cs:off_1809851C8, rax
 * xor     edi, edi
 * mov     cs:qword_1809851D0, rdi
 * lea     rax, ?DrawTextExW@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEAGHPEAUtagRECT@@IPEAUtagDRAWTEXTPARAMS@@@Z; WARBIRD_DELAY_LOAD::DrawTextExW(HDC__ *,ushort *,int,tagRECT *,uint,tagDRAWTEXTPARAMS *)
 * mov     cs:off_1809851D8, rax
 * lea     rax, ?EnumDisplaySettingsW@WARBIRD_DELAY_LOAD@@YAHPEBGKPEAU_devicemodeW@@@Z; WARBIRD_DELAY_LOAD::EnumDisplaySettingsW(ushort const *,ulong,_devicemodeW *)
 * mov     cs:off_1809851E0, rax
 * lea     rax, ?FillRect@WARBIRD_DELAY_LOAD@@YAHPEAUHDC__@@PEBUtagRECT@@PEAUHBRUSH__@@@Z; WARBIRD_DELAY_LOAD::FillRect(HDC__ *,tagRECT const *,HBRUSH__ *)
 * mov     cs:off_1809851E8, rax
 * lea     rax, ?GetDC@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAUHWND__@@@Z; WARBIRD_DELAY_LOAD::GetDC(HWND__ *)
 * mov     cs:off_1809851F0, rax
 * lea     rax, ?GetDCEx@WARBIRD_DELAY_LOAD@@YAPEAUHDC__@@PEAUHWND__@@PEAUHRGN__@@K@Z; WARBIRD_DELAY_LOAD::GetDCEx(HWND__ *,HRGN__ *,ulong)
 * mov     cs:off_1809851F8, rax
 * lea     rax, ?GetDesktopWindow@WARBIRD_DELAY_LOAD@@YAPEAUHWND__@@XZ; WARBIRD_DELAY_LOAD::GetDesktopWindow(void)
 * mov     cs:off_180985200, rax
 * lea     rax, ?GetMonitorInfoW@WARBIRD_DELAY_LOAD@@YAHPEAUHMONITOR__@@PEAUtagMONITORINFO@@@Z; WARBIRD_DELAY_LOAD::GetMonitorInfoW(HMONITOR__ *,tagMONITORINFO *)
 * mov     cs:off_180985208, rax
 * lea     rax, ?GetProcessWindowStation@WARBIRD_DELAY_LOAD@@YAPEAUHWINSTA__@@XZ; WARBIRD_DELAY_LOAD::GetProcessWindowStation(void)
 * mov     cs:off_180985210, rax
 * lea     rax, ?GetSysColor@WARBIRD_DELAY_LOAD@@YAKH@Z; WARBIRD_DELAY_LOAD::GetSysColor(int)
 * mov     cs:off_180985218, rax
 * lea     rax, ?GetSystemMetrics@WARBIRD_DELAY_LOAD@@YAHH@Z; WARBIRD_DELAY_LOAD::GetSystemMetrics(int)
 * mov     cs:off_180985220, rax
 * lea     rax, ?GetThreadDesktop@WARBIRD_DELAY_LOAD@@YAPEAUHDESK__@@K@Z; WARBIRD_DELAY_LOAD::GetThreadDesktop(ulong)
 * mov     cs:off_180985228, rax
 * lea     rax, ?GetUserObjectInformationW@WARBIRD_DELAY_LOAD@@YAHPEAXH0KPEAK@Z; WARBIRD_DELAY_LOAD::GetUserObjectInformationW(void *,int,void *,ulong,ulong *)
 * mov     cs:off_180985230, rax
 * lea     rax, ?InvalidateRect@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEBUtagRECT@@H@Z; WARBIRD_DELAY_LOAD::InvalidateRect(HWND__ *,tagRECT const *,int)
 * mov     cs:off_180985238, rax
 * lea     rax, ?LogicalToPhysicalPointForPerMonitorDPI@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEAUtagPOINT@@@Z; WARBIRD_DELAY_LOAD::LogicalToPhysicalPointForPerMonitorDPI(HWND__ *,tagPOINT *)
 * mov     cs:off_180985240, rax
 * lea     rax, ?MonitorFromWindow@WARBIRD_DELAY_LOAD@@YAPEAUHMONITOR__@@PEAUHWND__@@K@Z; WARBIRD_DELAY_LOAD::MonitorFromWindow(HWND__ *,ulong)
 * mov     cs:off_180985248, rax
 * lea     rax, ?OffsetRect@WARBIRD_DELAY_LOAD@@YAHPEAUtagRECT@@HH@Z; WARBIRD_DELAY_LOAD::OffsetRect(tagRECT *,int,int)
 * mov     cs:off_180985250, rax
 * lea     rax, ?RedrawWindow@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUHRGN__@@I@Z; WARBIRD_DELAY_LOAD::RedrawWindow(HWND__ *,tagRECT const *,HRGN__ *,uint)
 * mov     cs:off_180985258, rax
 * lea     rax, ?ReleaseDC@WARBIRD_DELAY_LOAD@@YAHPEAUHWND__@@PEAUHDC__@@@Z; WARBIRD_DELAY_LOAD::ReleaseDC(HWND__ *,HDC__ *)
 * mov     cs:off_180985260, rax
 * lea     rax, ?SystemParametersInfoW@WARBIRD_DELAY_LOAD@@YAHIIPEAXI@Z; WARBIRD_DELAY_LOAD::SystemParametersInfoW(uint,uint,void *,uint)
 * mov     cs:off_180985268, rax
 * mov     eax, edi
 * xchg    eax, cs:g_WarbirdSecureFunctionsLock
 * mov     r10, 0B7B1B729165E9270h
 * mov     rdx, [rsp+13C0h+ullAddend]
 * xor     ecx, ecx
 * mov     rax, cs:off_180985260
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_1260], rax
 * jmp     loc_1802FF89C
 * mov     [rsp+13C0h+dwBytes], rdi
 * mov     rax, cs:?nDecryptionKey@?1??WarbirdUmGetDecryptionKey@@9@4_KA; unsigned __int64 `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey
 * mov     [r11], rax
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     [rbp+12C0h+var_12F8], rax
 * xor     eax, eax
 * mov     [rbp+12C0h+var_11E4], eax
 * lea     r8, [rbp+12C0h+var_11E0]; puResult
 * mov     edx, 4; uAddend
 * mov     ecx, edx; uAugend
 * call    RtlUIntAdd
 * mov     r10, r11
 * mov     [rbp+12C0h+var_12D8], r11
 * mov     r9, rdi
 * mov     [rsp+13C0h+ullAddend], rdi
 * test    eax, eax
 * js      loc_1803104E6
 * lea     r8, [rbp+12C0h+var_11E4]; puResult
 * mov     edx, [rbp+12C0h+var_11E0]; uAddend
 * xor     ecx, ecx; uAugend
 * call    RtlUIntAdd
 * or      eax, 10000000h
 * mov     [rbp+12C0h+var_12D8], r11
 * mov     [rsp+13C0h+ullAddend], rdi
 * jl      loc_18030D0E3
 * lea     r8, [rbp+12C0h+var_11DC]; puResult
 * mov     edx, 0A0h; uAddend
 * mov     ecx, 4; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+12C0h+var_12D8], r11
 * mov     [rsp+13C0h+ullAddend], rdi
 * test    eax, eax
 * js      loc_1803104E6
 * lea     r8, [rbp+12C0h+var_11E4]; puResult
 * mov     edx, [rbp+12C0h+var_11DC]; uAddend
 * mov     ecx, [rbp+12C0h+var_11E4]; uAugend
 * call    RtlUIntAdd
 * or      eax, 10000000h
 * mov     [rbp+12C0h+var_12D8], r11
 * mov     [rsp+13C0h+ullAddend], rdi
 * jl      loc_18030D0E3
 * lea     r8, [rbp+12C0h+var_11D8]; puResult
 * mov     edx, 8; uAddend
 * lea     ecx, [rdx-4]; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+12C0h+var_12D8], r11
 * mov     [rsp+13C0h+ullAddend], rdi
 * test    eax, eax
 * js      loc_1803104E6
 * lea     r8, [rbp+12C0h+var_11E4]; puResult
 * mov     edx, [rbp+12C0h+var_11D8]; uAddend
 * mov     ecx, [rbp+12C0h+var_11E4]; uAugend
 * call    RtlUIntAdd
 * or      eax, 10000000h
 * mov     [rbp+12C0h+var_12D8], r11
 * mov     [rsp+13C0h+ullAddend], rdi
 * jl      loc_18030D0E3
 * lea     r8, [rbp+12C0h+var_11D4]; puResult
 * mov     edx, 8; uAddend
 * lea     ecx, [rdx-4]; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+12C0h+var_12D8], r11
 * mov     [rsp+13C0h+ullAddend], rdi
 * test    eax, eax
 * js      loc_1803104E6
 * lea     r8, [rbp+12C0h+var_11E4]; puResult
 * mov     edx, [rbp+12C0h+var_11D4]; uAddend
 * mov     ecx, [rbp+12C0h+var_11E4]; uAugend
 * call    RtlUIntAdd
 * or      eax, 10000000h
 * mov     [rbp+12C0h+var_12D8], r11
 * mov     [rsp+13C0h+ullAddend], rdi
 * jl      short loc_18030D0E3
 * mov     eax, [rbp+12C0h+var_11E4]
 * mov     [rbp+12C0h+var_E04], eax
 * mov     edi, eax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     loc_18030D1D4
 * mov     r11, [rbp+12C0h+Src]
 * mov     r10, r11
 * mov     [rbp+12C0h+var_12D8], r11
 * mov     r9, [rsp+13C0h+dwBytes]
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     ebx, 4
 * xor     esi, esi
 * mov     [rbp+12C0h+var_E04], esi
 * mov     [rbp+12C0h+var_E08], esi
 * mov     rdi, [rbp+12C0h+var_E00]
 * test    rdi, rdi
 * jz      short loc_18030D132
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+12C0h+var_E00], rsi
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     dword ptr [rbp+12C0h+var_DF8+4], esi
 * mov     dword ptr [rbp+12C0h+var_DF8], esi
 * mov     rdi, [rbp+12C0h+var_DF8+8]
 * test    rdi, rdi
 * jz      short loc_18030D17A
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+12C0h+var_DF8+8], rsi
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     r10, [rbp+12C0h+var_12D8]
 * test    r9, r9
 * jz      short loc_18030D1A5
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r10, [rbp+12C0h+var_12D8]
 * test    r10, r10
 * jz      loc_1803104F5
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_12D8]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * jmp     loc_1803104F5
 * mov     [rbp+12C0h+var_E00], rax
 * xor     r8d, r8d
 * mov     [rbp+12C0h+var_E08], r8d
 * lea     edi, [r8+4]
 * test    rax, rax
 * jnz     loc_18030D2BF
 * lea     r8, [rbp+12C0h+var_11D0]; puResult
 * mov     edx, edi; uAddend
 * mov     ecx, edi; uAugend
 * call    RtlUIntAdd
 * mov     r11, [rbp+12C0h+Src]
 * mov     r10, r11
 * mov     [rbp+12C0h+var_12D8], r11
 * mov     r9, [rsp+13C0h+dwBytes]
 * mov     [rsp+13C0h+ullAddend], r9
 * test    eax, eax
 * js      loc_18030D0E3
 * lea     r8, [rbp+12C0h+var_E04]; puResult
 * mov     edx, [rbp+12C0h+var_11D0]; uAddend
 * mov     ecx, [rbp+12C0h+var_E04]; uAugend
 * call    RtlUIntAdd
 * mov     [rbp+12C0h+var_12D8], r11
 * mov     rcx, r9
 * mov     [rsp+13C0h+ullAddend], rcx
 * test    eax, eax
 * js      loc_18030D34E
 * mov     edx, [rbp+12C0h+var_E08]
 * inc     edx
 * mov     [rbp+12C0h+var_E08], edx
 * mov     [rbp+12C0h+var_12D8], r11
 * mov     r11d, 8
 * mov     dword ptr [rbp+12C0h+lpMem], r11d
 * mov     [rsp+13C0h+ullAddend], rcx
 * mov     eax, 0A0h
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * cmp     [rbp+12C0h+var_E00], 0
 * jnz     loc_18030D356
 * lea     r8, [rbp+12C0h+var_11C8]; puResult
 * mov     edx, eax; uAddend
 * mov     ecx, edi; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_18030D0E3
 * lea     r8, [rbp+12C0h+var_E04]; puResult
 * mov     edx, [rbp+12C0h+var_11C8]; uAddend
 * mov     ecx, [rbp+12C0h+var_E04]; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_18030D0E3
 * jmp     loc_18030D44C
 * mov     rcx, [rbp+12C0h+var_E00]; ullAugend
 * mov     [rbp+12C0h+lpModuleName], rcx
 * mov     [rbp+12C0h+var_FA0], rcx
 * mov     r11, [rbp+12C0h+Src]
 * mov     r10, r11
 * mov     [rbp+12C0h+var_12D8], r11
 * mov     dword ptr [rbp+12C0h+lpMem], 8
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     r9, rax
 * mov     [rsp+13C0h+ullAddend], rax
 * mov     dword ptr [rbp+12C0h+var_1310], 0A0h
 * mov     r11d, dword ptr [rbp+12C0h+lpMem]
 * lea     r8, [rbp+12C0h+var_DE0]; pullResult
 * mov     rdx, rdi; ullAddend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      short loc_18030D34E
 * mov     ecx, [rbp+12C0h+var_E04]
 * add     rcx, [rbp+12C0h+var_E00]
 * mov     rdx, [rbp+12C0h+lpModuleName]
 * lea     rax, [rdx+8]
 * cmp     rax, rcx
 * ja      short loc_18030D34E
 * mov     [rdx], edi
 * mov     rax, [rbp+12C0h+var_DE0]
 * mov     [rax], edi
 * mov     edx, [rbp+12C0h+var_E08]
 * inc     edx
 * mov     [rbp+12C0h+var_E08], edx
 * test    r9, r9
 * jz      short loc_18030D34E
 * mov     eax, dword ptr [rbp+12C0h+var_1310]
 * jmp     loc_18030D274
 * mov     rbx, rdi
 * jmp     loc_18030D0E8
 * mov     rcx, [rbp+12C0h+var_E00]
 * mov     [rbp+12C0h+Src], rcx
 * mov     [rbp+12C0h+var_F98], rcx
 * xor     r8d, r8d
 * mov     dword ptr [rbp+12C0h+var_1340], r8d
 * test    edx, edx
 * jz      short loc_18030D3EA
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * mov     dword ptr [rbp+12C0h+lpMem], r11d
 * lea     r8, [rbp+12C0h+var_11C4]; puResult
 * mov     edx, [rcx]; uAddend
 * mov     ecx, edi; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_18030D0E3
 * mov     edx, [rbp+12C0h+var_11C4]; ullAddend
 * lea     r8, [rbp+12C0h+var_F98]; pullResult
 * mov     rcx, [rbp+12C0h+Src]; ullAugend
 * call    RtlULongLongAdd
 * mov     rdx, r10
 * mov     [rbp+12C0h+var_12D8], rdx
 * mov     rcx, r9
 * mov     [rsp+13C0h+ullAddend], rcx
 * test    eax, eax
 * js      loc_18030D0E3
 * mov     r8d, dword ptr [rbp+12C0h+var_1340]
 * inc     r8d
 * mov     dword ptr [rbp+12C0h+var_1340], r8d
 * mov     [rbp+12C0h+var_12D8], rdx
 * mov     [rsp+13C0h+ullAddend], rcx
 * mov     eax, dword ptr [rbp+12C0h+var_1310]
 * mov     rcx, [rbp+12C0h+var_F98]; ullAugend
 * mov     [rbp+12C0h+Src], rcx
 * cmp     r8d, [rbp+12C0h+var_E08]
 * jb      short loc_18030D373
 * lea     r8, [rbp+12C0h+var_EF0]; pullResult
 * mov     rdx, rdi; ullAddend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      loc_18030D0E3
 * mov     edx, dword ptr [rbp+12C0h+var_1310]
 * mov     ecx, [rbp+12C0h+var_E04]
 * add     rcx, [rbp+12C0h+var_E00]
 * mov     r8, [rbp+12C0h+Src]
 * lea     rax, [rdx+4]
 * add     rax, r8
 * cmp     rax, rcx
 * ja      loc_18030D0E3
 * mov     [r8], edx
 * test    r9, r9
 * jz      short loc_18030D44C
 * mov     r8d, edx; Size
 * mov     rdx, r9; Src
 * mov     rcx, [rbp+12C0h+var_EF0]; void *
 * call    memcpy_0
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     r11d, dword ptr [rbp+12C0h+lpMem]
 * mov     eax, [rbp+12C0h+var_E08]
 * inc     eax
 * mov     [rbp+12C0h+var_E08], eax
 * test    r10, r10
 * jnz     short loc_18030D46A
 * test    r11d, r11d
 * jnz     loc_18030D0E3
 * jmp     short loc_18030D473
 * test    r11d, r11d
 * jz      loc_18030D0E3
 * cmp     [rbp+12C0h+var_E00], 0
 * jnz     short loc_18030D4BB
 * lea     r8, [rbp+12C0h+var_11C0]; puResult
 * mov     edx, r11d; uAddend
 * mov     ecx, edi; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_18030D0E3
 * lea     r8, [rbp+12C0h+var_E04]; puResult
 * mov     edx, [rbp+12C0h+var_11C0]; uAddend
 * mov     ecx, [rbp+12C0h+var_E04]; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_18030D0E3
 * jmp     loc_18030D59A
 * mov     rcx, [rbp+12C0h+var_E00]
 * mov     [rbp+12C0h+Src], rcx
 * mov     [rbp+12C0h+var_F90], rcx
 * xor     edx, edx
 * mov     dword ptr [rbp+12C0h+lpMem], edx
 * test    eax, eax
 * jz      short loc_18030D53F
 * lea     r8, [rbp+12C0h+var_11BC]; puResult
 * mov     edx, [rcx]; uAddend
 * mov     ecx, edi; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_18030D0E3
 * mov     edx, [rbp+12C0h+var_11BC]; ullAddend
 * lea     r8, [rbp+12C0h+var_F90]; pullResult
 * mov     rcx, [rbp+12C0h+Src]; ullAugend
 * call    RtlULongLongAdd
 * mov     rdx, r10
 * mov     [rbp+12C0h+var_12D8], rdx
 * mov     rcx, r9
 * mov     [rsp+13C0h+ullAddend], rcx
 * test    eax, eax
 * js      loc_18030D0E3
 * mov     eax, dword ptr [rbp+12C0h+lpMem]
 * inc     eax
 * mov     dword ptr [rbp+12C0h+lpMem], eax
 * mov     [rbp+12C0h+var_12D8], rdx
 * mov     [rsp+13C0h+ullAddend], rcx
 * mov     rcx, [rbp+12C0h+var_F90]; ullAugend
 * mov     [rbp+12C0h+Src], rcx
 * cmp     eax, [rbp+12C0h+var_E08]
 * jb      short loc_18030D4D6
 * lea     r8, [rbp+12C0h+var_EE0]; pullResult
 * mov     rdx, rdi; ullAddend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      loc_18030D0E3
 * mov     r8d, r11d; Size
 * mov     ecx, [rbp+12C0h+var_E04]
 * add     rcx, [rbp+12C0h+var_E00]
 * mov     rdx, [rbp+12C0h+Src]
 * lea     rax, [rdx+4]
 * add     rax, r8
 * cmp     rax, rcx
 * ja      loc_18030D0E3
 * mov     [rdx], r11d
 * test    r10, r10
 * jz      short loc_18030D59A
 * mov     rdx, r10; Src
 * mov     rcx, [rbp+12C0h+var_EE0]; void *
 * call    memcpy_0
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     r11d, [rbp+12C0h+var_E08]
 * inc     r11d
 * mov     [rbp+12C0h+var_E08], r11d
 * cmp     [rbp+12C0h+var_E00], 0
 * jnz     short loc_18030D5F5
 * lea     r8, [rbp+12C0h+var_11B8]; puResult
 * mov     edx, 8; uAddend
 * mov     ecx, edi; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_18030D0E3
 * lea     r8, [rbp+12C0h+var_E04]; puResult
 * mov     edx, [rbp+12C0h+var_11B8]; uAddend
 * mov     ecx, [rbp+12C0h+var_E04]; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_18030D0E3
 * jmp     loc_18030D6C3
 * mov     rax, [rbp+12C0h+var_E00]
 * mov     [rbp+12C0h+Src], rax
 * mov     [rbp+12C0h+var_F88], rax
 * xor     ecx, ecx
 * mov     dword ptr [rbp+12C0h+lpMem], ecx
 * test    r11d, r11d
 * jz      short loc_18030D677
 * lea     r8, [rbp+12C0h+var_11B4]; puResult
 * mov     edx, [rax]; uAddend
 * mov     ecx, edi; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_18030D0E3
 * mov     edx, [rbp+12C0h+var_11B4]; ullAddend
 * lea     r8, [rbp+12C0h+var_F88]; pullResult
 * mov     rcx, [rbp+12C0h+Src]; ullAugend
 * call    RtlULongLongAdd
 * mov     rdx, r10
 * mov     [rbp+12C0h+var_12D8], rdx
 * mov     rcx, r9
 * mov     [rsp+13C0h+ullAddend], rcx
 * test    eax, eax
 * js      loc_18030D0E3
 * mov     eax, dword ptr [rbp+12C0h+lpMem]
 * inc     eax
 * mov     dword ptr [rbp+12C0h+lpMem], eax
 * mov     [rbp+12C0h+var_12D8], rdx
 * mov     [rsp+13C0h+ullAddend], rcx
 * cmp     eax, r11d
 * mov     rax, [rbp+12C0h+var_F88]
 * mov     [rbp+12C0h+Src], rax
 * jb      short loc_18030D611
 * lea     r8, [rbp+12C0h+var_ED0]; pullResult
 * mov     rdx, rdi; ullAddend
 * mov     rcx, rax; ullAugend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      loc_18030D0E3
 * mov     ecx, [rbp+12C0h+var_E04]
 * add     rcx, [rbp+12C0h+var_E00]
 * mov     rdx, [rbp+12C0h+Src]
 * lea     rax, [rdx+0Ch]
 * cmp     rax, rcx
 * ja      loc_18030D0E3
 * mov     dword ptr [rdx], 8
 * mov     rax, [rbp+12C0h+var_ED0]
 * mov     rcx, [rbp+12C0h+var_12F8]
 * mov     [rax], rcx
 * inc     [rbp+12C0h+var_E08]
 * mov     [rbp+12C0h+Src], r9
 * mov     [rsp+13C0h+dwBytes], r10
 * lea     r8, [rbp+12C0h+var_1144]; puResult
 * mov     edx, edi; uAddend
 * mov     ecx, edi; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_18030D0E3
 * mov     r11d, [rbp+12C0h+var_1144]
 * mov     [rbp+12C0h+var_11AC], r11d
 * lea     r8, [rbp+12C0h+var_11A8]; puResult
 * mov     edx, 8; uAddend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_18030D0E3
 * lea     r8, [rbp+12C0h+var_11AC]; puResult
 * mov     edx, [rbp+12C0h+var_11A8]; uAddend
 * mov     ecx, r11d; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_18030D0E3
 * mov     eax, [rbp+12C0h+var_11AC]
 * mov     dword ptr [rbp+12C0h+lpMem], eax
 * xor     ecx, ecx
 * mov     [rbp+12C0h+var_12F8], rcx
 * mov     dword ptr [rbp+12C0h+var_1310], ecx
 * mov     r11d, ecx
 * mov     [rbp+12C0h+lpModuleName], rcx
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     dword ptr [rbp+12C0h+var_1340], ecx
 * mov     [rbp+12C0h+var_1298], rcx
 * mov     [rsp+13C0h+var_1350], ecx
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_12B8], rcx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     [rbp+12C0h+var_12E0], rax
 * mov     [rbp+12C0h+var_11A4], 8
 * lea     r8, [rbp+12C0h+var_11A4]; puResult
 * mov     edx, [rbp+12C0h+var_E04]; uAddend
 * lea     ecx, [r11+8]; uAugend
 * call    RtlUIntAdd
 * test    eax, eax
 * js      loc_18030D8F1
 * mov     ecx, [rbp+12C0h+var_11A4]
 * lea     rdx, [rcx+7]
 * and     edx, 0FFFFFFF8h
 * cmp     edx, ecx
 * jb      loc_18030D0E3
 * mov     [rbp+12C0h+var_11A4], edx
 * mov     r8, r9
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     r8, r10
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     edi, edx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, rax
 * mov     [rbp+12C0h+var_12F0], rax
 * test    rax, rax
 * jnz     short loc_18030D800
 * mov     r10, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     r9, [rbp+12C0h+Src]
 * jmp     loc_18030D0DE
 * mov     [rbp+12C0h+var_F80], r9
 * mov     eax, [rbp+12C0h+var_E08]
 * mov     [r9], eax
 * lea     r8, [rbp+12C0h+var_F80]; pullResult
 * mov     edi, 4
 * mov     edx, edi; ullAddend
 * mov     rcx, r9; ullAugend
 * call    RtlULongLongAdd
 * mov     [rsp+13C0h+var_1360], eax
 * test    eax, eax
 * js      short loc_18030D8A9
 * mov     rcx, [rbp+12C0h+var_F80]; ullAugend
 * mov     eax, [rbp+12C0h+var_E04]
 * mov     [rcx], eax
 * lea     r8, [rbp+12C0h+var_F80]; pullResult
 * mov     edx, edi; ullAddend
 * call    RtlULongLongAdd
 * mov     [rsp+13C0h+var_1360], eax
 * test    eax, eax
 * js      short loc_18030D8BF
 * mov     eax, [rbp+12C0h+var_11A4]
 * mov     rcx, [rbp+12C0h+var_12E0]
 * mov     [rax+r9-8], rcx
 * mov     r8d, [rbp+12C0h+var_E04]; Size
 * mov     rdx, [rbp+12C0h+var_E00]; Src
 * mov     rcx, [rbp+12C0h+var_F80]; void *
 * call    memcpy_0
 * mov     r8, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_12F8], r8
 * mov     ecx, [rbp+12C0h+var_11A4]
 * mov     dword ptr [rbp+12C0h+var_1310], ecx
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     eax, [rsp+13C0h+var_1360]
 * mov     r11, [rbp+12C0h+lpModuleName]
 * jmp     short loc_18030D8F4
 * mov     [rbp+12C0h+var_12F0], r9
 * mov     rax, [rbp+12C0h+var_12D8]
 * mov     [rbp+12C0h+var_12D8], rax
 * mov     rax, [rsp+13C0h+ullAddend]
 * mov     [rsp+13C0h+ullAddend], rax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_12F0]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     eax, [rsp+13C0h+var_1360]
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     r11, [rbp+12C0h+lpModuleName]
 * mov     ecx, r11d
 * or      eax, 10000000h
 * mov     [rsp+13C0h+var_1360], eax
 * jl      loc_18031010B
 * xor     eax, eax
 * mov     [rbp+12C0h+Src], rax
 * cmp     [rbp+12C0h+var_12F8], rax
 * jz      loc_18030D0E3
 * mov     eax, ecx
 * test    ecx, ecx
 * jz      loc_1803100FF
 * add     rax, 8
 * mov     [rsp+13C0h+dwBytes], rax
 * mov     rcx, rax; unsigned __int64
 * call    ?MemoryAlloc@@YAPEAX_K@Z; MemoryAlloc(unsigned __int64)
 * mov     rdx, rax
 * mov     [rbp+12C0h+var_12E0], rax
 * test    rax, rax
 * jz      loc_1803100FF
 * xor     cl, cl
 * mov     [rsp+13C0h+var_1360], ecx
 * xor     r10d, r10d
 * mov     eax, r10d
 * mov     r9d, dword ptr [rbp+12C0h+var_1310]
 * mov     r8d, r9d
 * mov     r10, [rbp+12C0h+var_12F8]
 * test    r9d, r9d
 * jz      loc_18030D9E8
 * cmp     r9, 20h ; ' '
 * jb      short loc_18030D9D8
 * mov     ecx, r9d
 * and     rcx, 0FFFFFFFFFFFFFFE0h
 * xorps   xmm1, xmm1
 * xorps   xmm2, xmm2
 * movdqu  xmm0, xmmword ptr [r10+rax]
 * pxor    xmm1, xmm0
 * movdqu  xmm0, xmmword ptr [r10+rax+10h]
 * pxor    xmm0, xmm2
 * movdqa  xmm2, xmm0
 * add     rax, 20h ; ' '
 * cmp     rax, rcx
 * jb      short loc_18030D971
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
 * mov     [rsp+13C0h+var_1360], ecx
 * cmp     rax, r8
 * jnb     short loc_18030D9E8
 * xor     cl, [r10+rax]
 * inc     rax
 * cmp     rax, r8
 * jb      short loc_18030D9D8
 * mov     [rsp+13C0h+var_1360], ecx
 * mov     [rbp+12C0h+var_928], rbx
 * mov     rcx, r10
 * mov     [rbp+12C0h+var_12C0], rdx
 * xor     eax, eax
 * mov     r11d, eax
 * mov     edx, 0FFFFFFFFh
 * mov     [rbp+12C0h+var_1330], eax
 * mov     dword ptr [rbp+12C0h+var_1308], eax
 * and     r8d, 7
 * mov     r9, [rbp+12C0h+var_12D8]
 * jz      loc_18030DB2A
 * mov     edx, eax
 * test    r8d, r8d
 * jz      loc_18030DB08
 * mov     dword ptr [rbp+12C0h+var_1308], 38h ; '8'
 * mov     rax, [rsp+13C0h+ullAddend]
 * mov     rsi, rcx
 * mov     ebx, dword ptr [rbp+12C0h+var_1308]
 * mov     r12d, edx
 * movzx   ecx, byte ptr [rsi]
 * mov     [rbp+12C0h+var_1330], ecx
 * inc     rsi
 * cmp     r12d, 4
 * jnb     short loc_18030DA4F
 * lea     ecx, [rbx-20h]
 * shl     [rbp+12C0h+var_1330], cl
 * or      r11d, [rbp+12C0h+var_1330]
 * jmp     short loc_18030DA57
 * mov     ecx, ebx
 * shl     [rbp+12C0h+var_1330], cl
 * or      edx, [rbp+12C0h+var_1330]
 * mov     [rbp+12C0h+var_1330], edx
 * mov     dword ptr [rbp+12C0h+var_1308], r11d
 * inc     r12d
 * sub     ebx, 8
 * cmp     r12d, r8d
 * jl      short loc_18030DA34
 * mov     [rbp+12C0h+var_12F0], rsi
 * xor     r11d, 0B17A307Ah
 * xor     edx, 42F6B18Dh
 * mov     ecx, r11d
 * xor     ebx, ebx
 * mov     dword ptr [rbp+12C0h+var_1338], ebx
 * mov     [rbp+12C0h+var_12D8], r9
 * mov     [rsp+13C0h+ullAddend], rax
 * mov     [rbp+12C0h+var_12F8], r10
 * mov     rbx, 0C81ECB17B1B54A58h
 * mov     r12, [rbp+12C0h+var_1178]
 * mov     eax, edx
 * mov     r13, [rbp+12C0h+var_12C0]
 * lea     r10, [r13+1]
 * mov     [rbp+12C0h+var_1318], r10
 * cmp     dword ptr [rbp+12C0h+var_1338], 4
 * jge     short loc_18030DABC
 * rol     ecx, 8
 * mov     r10d, ecx
 * jmp     short loc_18030DAC2
 * rol     eax, 8
 * mov     r10d, eax
 * mov     [r13+0], r10b
 * inc     dword ptr [rbp+12C0h+var_1338]
 * mov     r10, [rbp+12C0h+var_1318]
 * mov     r13, r10
 * cmp     dword ptr [rbp+12C0h+var_1338], r8d
 * jl      short loc_18030DAA6
 * mov     [rbp+12C0h+var_12C0], r10
 * cmp     r8d, 4
 * mov     r13d, [rbp+12C0h+var_1154]
 * mov     r10, [rbp+12C0h+var_12F8]
 * jbe     short loc_18030DAFC
 * mov     ecx, 8
 * sub     ecx, r8d
 * shl     ecx, 3
 * shr     edx, cl
 * shl     edx, cl
 * jmp     short loc_18030DB26
 * xor     eax, eax
 * mov     edx, eax
 * cmp     r8d, 4
 * jb      short loc_18030DB18
 * jmp     short loc_18030DB26
 * mov     r11d, 0B17A307Ah
 * mov     [rbp+12C0h+var_12F0], rcx
 * mov     dword ptr [rbp+12C0h+var_1308], eax
 * mov     [rbp+12C0h+var_1330], eax
 * mov     ecx, edi
 * sub     ecx, r8d
 * shl     ecx, 3
 * shr     r11d, cl
 * shl     r11d, cl
 * mov     rcx, [rbp+12C0h+var_12F0]
 * mov     eax, dword ptr [rbp+12C0h+var_1310]
 * shr     rax, 3
 * mov     [rbp+12C0h+var_12F0], rax
 * test    rax, rax
 * jz      loc_18030DE6B
 * mov     eax, dword ptr [rbp+12C0h+var_928+4]
 * mov     edi, eax
 * shr     edi, 10h
 * mov     dword ptr [rbp+12C0h+var_1338], edi
 * movzx   r10d, bx
 * movzx   edi, word ptr [rbp+12C0h+var_928+2]
 * mov     dword ptr [rbp+12C0h+var_1318], edi
 * movzx   r9d, ax
 * xor     eax, ebx
 * mov     r15, [rbp+12C0h+var_12C0]
 * add     r15, 7
 * lea     r14, [rcx+2]
 * mov     rsi, [rbp+12C0h+var_12F0]
 * mov     r13d, dword ptr [rbp+12C0h+var_1338]
 * mov     r12d, eax
 * movzx   r8d, byte ptr [r14-2]
 * shl     r8d, 8
 * movzx   eax, byte ptr [r14-1]
 * or      r8d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [r14]
 * or      r8d, eax
 * shl     r8d, 8
 * movzx   eax, byte ptr [r14+1]
 * or      r8d, eax
 * movzx   edi, byte ptr [r14+2]
 * shl     edi, 8
 * movzx   eax, byte ptr [r14+3]
 * or      edi, eax
 * shl     edi, 8
 * movzx   eax, byte ptr [r14+4]
 * or      edi, eax
 * shl     edi, 8
 * movzx   eax, byte ptr [r14+5]
 * or      edi, eax
 * xor     edx, edi
 * mov     dword ptr [rbp+12C0h+var_1338], edx
 * lea     r14, [r14+8]
 * mov     eax, edx
 * sub     eax, r10d
 * xor     eax, dword ptr [rbp+12C0h+var_928+4]
 * xor     eax, r8d
 * xor     r11d, eax
 * mov     edx, dword ptr [rbp+12C0h+var_928+4]
 * xor     edx, r11d
 * ror     edx, 0Fh
 * mov     ecx, r11d
 * ror     ecx, 7
 * movzx   eax, word ptr [rbp+12C0h+var_928+2]
 * imul    eax, edx
 * add     ecx, eax
 * mov     eax, dword ptr [rbp+12C0h+var_1338]
 * xor     eax, ecx
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * lea     edx, [rbx+rax]
 * ror     edx, 9
 * ror     eax, 0Ah
 * mov     ecx, r9d
 * imul    ecx, edx
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     edx, r9d
 * xor     edx, r11d
 * rol     edx, 4
 * mov     ecx, r11d
 * rol     ecx, 5
 * mov     eax, r13d
 * imul    eax, edx
 * add     ecx, eax
 * mov     edx, dword ptr [rbp+12C0h+var_1338]
 * xor     edx, ecx
 * mov     eax, ebx
 * xor     eax, edx
 * mov     ecx, dword ptr [rbp+12C0h+var_928+4]
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, r11d
 * sub     ecx, r10d
 * movzx   eax, word ptr [rbp+12C0h+var_928+2]
 * imul    ecx, eax
 * mov     eax, r11d
 * shr     eax, 6
 * sub     ecx, eax
 * xor     edx, ecx
 * mov     eax, edx
 * ror     eax, 0Fh
 * xor     eax, r9d
 * imul    eax, r10d
 * xor     r11d, eax
 * mov     eax, r11d
 * not     eax
 * ror     eax, 3
 * add     eax, r13d
 * imul    eax, r9d
 * xor     edx, eax
 * mov     eax, edx
 * sub     eax, dword ptr [rbp+12C0h+var_928+4]
 * sub     eax, r10d
 * xor     r11d, eax
 * mov     ecx, r11d
 * ror     ecx, 0Ah
 * mov     eax, r13d
 * xor     eax, r11d
 * imul    eax, dword ptr [rbp+12C0h+var_1318]
 * xor     ecx, eax
 * xor     edx, ecx
 * mov     dword ptr [rbp+12C0h+var_1338], edx
 * mov     edx, r10d
 * mov     ecx, dword ptr [rbp+12C0h+var_1338]
 * xor     edx, ecx
 * rol     edx, 6
 * ror     ecx, 3
 * mov     eax, r9d
 * imul    eax, edx
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * ror     eax, 0Fh
 * sub     eax, r13d
 * imul    eax, r10d
 * mov     edx, dword ptr [rbp+12C0h+var_1338]
 * xor     edx, eax
 * mov     ecx, r13d
 * xor     ecx, edx
 * imul    ecx, r10d
 * mov     eax, edx
 * shr     eax, 1
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     eax, edx
 * sub     eax, r9d
 * rol     eax, 3
 * mov     ecx, r10d
 * imul    ecx, eax
 * mov     eax, edx
 * shr     eax, 0Fh
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, r11d
 * sub     ecx, r9d
 * movzx   eax, word ptr [rbp+12C0h+var_928+2]
 * imul    ecx, eax
 * mov     eax, r11d
 * shr     eax, 0Dh
 * sub     ecx, eax
 * xor     edx, ecx
 * mov     dword ptr [rbp+12C0h+var_1338], edx
 * mov     edx, ebx
 * mov     ecx, dword ptr [rbp+12C0h+var_1338]
 * sub     edx, ecx
 * ror     edx, 9
 * ror     ecx, 0Bh
 * mov     eax, r9d
 * imul    eax, edx
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r11d
 * sub     eax, ebx
 * sub     eax, r13d
 * mov     edx, dword ptr [rbp+12C0h+var_1338]
 * xor     edx, eax
 * mov     dword ptr [rbp+12C0h+var_1338], edx
 * mov     eax, edx
 * ror     eax, 7
 * movzx   ecx, word ptr [rbp+12C0h+var_928+2]
 * xor     ecx, edx
 * imul    ecx, r10d
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     edx, r13d
 * xor     edx, r11d
 * rol     edx, 4
 * mov     eax, r11d
 * ror     eax, 10h
 * movzx   ecx, word ptr [rbp+12C0h+var_928+2]
 * imul    ecx, edx
 * sub     ecx, eax
 * mov     eax, dword ptr [rbp+12C0h+var_1338]
 * xor     eax, ecx
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * mov     edx, ebx
 * sub     edx, eax
 * ror     edx, 0Ah
 * mov     ecx, eax
 * ror     ecx, 4
 * mov     eax, r9d
 * imul    eax, edx
 * add     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, r11d
 * sub     ecx, ebx
 * ror     ecx, 4
 * mov     eax, r11d
 * ror     eax, 9
 * imul    ecx, r13d
 * xor     eax, ecx
 * mov     edx, dword ptr [rbp+12C0h+var_1338]
 * xor     edx, eax
 * mov     ecx, dword ptr [rbp+12C0h+var_928+4]
 * xor     ecx, edx
 * rol     ecx, 8
 * mov     eax, edx
 * rol     eax, 2
 * imul    ecx, r10d
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, dword ptr [rbp+12C0h+var_928+4]
 * sub     ecx, r11d
 * ror     ecx, 0Bh
 * mov     eax, r11d
 * ror     eax, 0Ch
 * imul    ecx, dword ptr [rbp+12C0h+var_1318]
 * sub     ecx, eax
 * xor     edx, ecx
 * movzx   ecx, word ptr [rbp+12C0h+var_928+2]
 * xor     ecx, edx
 * imul    ecx, r9d
 * mov     eax, edx
 * shr     eax, 8
 * xor     ecx, eax
 * xor     r11d, ecx
 * mov     eax, r12d
 * xor     eax, r11d
 * xor     edx, eax
 * xor     r11d, dword ptr [rbp+12C0h+var_1308]
 * xor     edx, [rbp+12C0h+var_1330]
 * mov     [r15-4], r11b
 * ror     r11d, 8
 * mov     [r15], dl
 * ror     edx, 8
 * mov     [r15-5], r11b
 * ror     r11d, 8
 * mov     [r15-1], dl
 * ror     edx, 8
 * mov     [r15-6], r11b
 * ror     r11d, 8
 * mov     [r15-2], dl
 * ror     edx, 8
 * mov     [r15-7], r11b
 * mov     [r15-3], dl
 * ror     r11d, 8
 * ror     edx, 8
 * mov     dword ptr [rbp+12C0h+var_1308], r8d
 * mov     [rbp+12C0h+var_1330], edi
 * lea     r15, [r15+8]
 * sub     rsi, 1
 * jnz     loc_18030DB77
 * mov     r14d, dword ptr [rbp+12C0h+var_12A0]
 * mov     r12, [rbp+12C0h+var_1178]
 * mov     r13d, [rbp+12C0h+var_1154]
 * lea     r15, [rsi-1]
 * mov     r9, [rbp+12C0h+var_12D8]
 * mov     r10, [rbp+12C0h+var_12F8]
 * mov     rdi, r10
 * mov     [rbp+12C0h+var_12F0], r10
 * mov     rbx, [rsp+13C0h+ullAddend]
 * mov     qword ptr [rbp+12C0h+var_1330], r9
 * movzx   eax, byte ptr [rsp+13C0h+var_1360]
 * mov     r9d, dword ptr [rbp+12C0h+var_1310]
 * mov     rdx, [rbp+12C0h+var_12E0]
 * mov     [rdx+r9], rax
 * lea     rax, [r9+8]
 * mov     [rbp+12C0h+var_F70], rax
 * mov     [rbp+12C0h+var_F68], 8
 * mov     [rbp+12C0h+var_F60], 0A0h
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * lea     r8d, [rdx+28h]; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+12C0h+var_1310], rax
 * test    rax, rax
 * jnz     short loc_18030DEEC
 * mov     edi, 0C0000017h
 * mov     rax, [rbp+12C0h+var_12D8]
 * mov     rcx, [rbp+12C0h+var_12F8]
 * jmp     loc_18030E1A6
 * lea     rcx, [rax+8]
 * mov     qword ptr [rsp+13C0h+var_1360], rcx
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     rdi, qword ptr [rbp+12C0h+var_1330]
 * mov     [rbp+12C0h+var_12D8], rdi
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
 * jnz     short loc_18030DF47
 * mov     rax, rdi
 * mov     [rbp+12C0h+var_12D8], rax
 * mov     rax, [rbp+12C0h+var_12F0]
 * jmp     loc_18030E084
 * mov     rcx, qword ptr [rsp+13C0h+var_1360]
 * mov     [rcx], rax
 * mov     rax, [rbp+12C0h+var_1310]
 * mov     [rbp+12C0h+var_1310], rax
 * mov     r8, [rsp+13C0h+dwBytes]
 * mov     r8d, r8d; Size
 * mov     rdx, [rbp+12C0h+var_12E0]; Src
 * mov     rcx, [rcx]; void *
 * call    memcpy_0
 * mov     rax, [rbp+12C0h+var_12F8]
 * mov     [rsp+13C0h+ullAddend], rax
 * mov     [rsp+13C0h+dwBytes], rbx
 * mov     [rbp+12C0h+var_12F0], rdi
 * mov     rdi, [rbp+12C0h+var_1310]
 * mov     dword ptr [rdi+10h], 0A0h
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * mov     r8d, 0A0h; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jz      loc_18030E088
 * mov     [rdi+18h], rax
 * mov     rax, [rsp+13C0h+ullAddend]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_12D8], rax
 * mov     rcx, [rdi+18h]
 * lea     rax, __ImageBase
 * lea     rax, rva ?EncryptionCipher@?1??WarbirdUmGetEncryptionCipher@@9@4PAEA[rax]; uchar near * `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher ...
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
 * jnz     loc_18030E17A
 * mov     rbx, rdi
 * mov     [rbp+12C0h+var_1310], rbx
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_12D8], rax
 * mov     rbx, [rsp+13C0h+dwBytes]
 * mov     rax, [rsp+13C0h+ullAddend]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     edi, 0C0000017h
 * mov     rax, [rbp+12C0h+Src]
 * mov     [rbp+12C0h+Src], rax
 * mov     rax, [rbp+12C0h+var_1310]
 * mov     rcx, [rax+8]
 * mov     [rsp+13C0h+ullAddend], rcx
 * test    rcx, rcx
 * jz      short loc_18030E0D3
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_1310]
 * xor     ecx, ecx
 * mov     [rax+8], rcx
 * mov     rcx, [rax+18h]
 * mov     [rsp+13C0h+ullAddend], rcx
 * test    rcx, rcx
 * jz      short loc_18030E10D
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_1310]
 * xor     ecx, ecx
 * mov     [rax+18h], rcx
 * mov     rax, [rax+28h]
 * mov     [rsp+13C0h+ullAddend], rax
 * test    rax, rax
 * jz      short loc_18030E147
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_1310]
 * xor     ecx, ecx
 * mov     [rax+28h], rcx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1310]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rdx, [rbp+12C0h+Src]
 * mov     rax, [rbp+12C0h+var_12D8]
 * mov     rcx, [rbp+12C0h+var_12F8]
 * test    edi, edi
 * jns     short loc_18030E19C
 * jmp     short loc_18030E1A6
 * mov     [rdi+28h], rax
 * xor     eax, eax
 * mov     edi, eax
 * mov     rdx, [rbp+12C0h+var_1310]
 * mov     rcx, [rdx+28h]
 * mov     rax, cs:?nEncryptionKey@?1??WarbirdUmGetEncryptionKey@@9@4_KA; unsigned __int64 `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey
 * mov     [rcx], rax
 * mov     rax, [rbp+12C0h+var_12D8]
 * mov     rcx, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+lpModuleName], rdx
 * xor     edx, edx
 * mov     [rbp+12C0h+Src], rdx
 * mov     [rbp+12C0h+var_12F8], rcx
 * mov     [rsp+13C0h+ullAddend], rbx
 * mov     [rbp+12C0h+var_12D8], rax
 * mov     rax, [rbp+12C0h+lpModuleName]
 * mov     [rbp+12C0h+lpModuleName], rax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_12E0]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, [rbp+12C0h+Src]
 * test    rbx, rbx
 * jz      loc_18030E2C9
 * mov     rax, [rbx+8]
 * mov     [rbp+12C0h+Src], rax
 * test    rax, rax
 * jz      short loc_18030E21D
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+Src]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rbx+8], rax
 * mov     rax, [rbx+18h]
 * mov     [rbp+12C0h+Src], rax
 * test    rax, rax
 * jz      short loc_18030E251
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+Src]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rbx+18h], rax
 * mov     rax, [rbx+28h]
 * mov     [rbp+12C0h+Src], rax
 * test    rax, rax
 * jz      short loc_18030E285
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+Src]; lpMem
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
 * mov     r11, [rbp+12C0h+lpModuleName]
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     rbx, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12F8], rbx
 * jmp     short loc_18030E2DA
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     rbx, [rbp+12C0h+var_12F8]
 * mov     r11, [rbp+12C0h+lpModuleName]
 * mov     [rbp+12C0h+Src], rbx
 * mov     [rsp+13C0h+dwBytes], r9
 * mov     [rbp+12C0h+var_12E0], r10
 * mov     [rbp+12C0h+var_12F0], r11
 * or      edi, 10000000h
 * mov     ebx, 4
 * jl      loc_18030E400
 * mov     qword ptr [rbp+12C0h+var_1330], r11
 * lea     rax, [r11+20h]
 * mov     [rbp+12C0h+var_1308], rax
 * mov     eax, [rax]
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * lea     rax, [r11+10h]
 * mov     [rbp+12C0h+var_1338], rax
 * mov     eax, [rax]
 * mov     [rsp+13C0h+var_1360], eax
 * mov     [rbp+12C0h+var_11A0], ebx
 * lea     r8, [rbp+12C0h+var_11A0]; puResult
 * mov     edx, [r11]; uAddend
 * mov     ecx, ebx; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_18030E3AB
 * lea     r8, [rbp+12C0h+var_11A0]; puResult
 * mov     edx, ebx; uAddend
 * mov     ecx, [rbp+12C0h+var_11A0]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_18030E3AB
 * lea     r8, [rbp+12C0h+var_11A0]; puResult
 * mov     edx, [rsp+13C0h+var_1360]; uAddend
 * mov     ecx, [rbp+12C0h+var_11A0]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_18030E3AB
 * lea     r8, [rbp+12C0h+var_11A0]; puResult
 * mov     edx, ebx; uAddend
 * mov     ecx, [rbp+12C0h+var_11A0]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_18030E3AB
 * lea     r8, [rbp+12C0h+var_11A0]; puResult
 * mov     edx, dword ptr [rbp+12C0h+var_1310]; uAddend
 * mov     ecx, [rbp+12C0h+var_11A0]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_18030E3AB
 * mov     eax, [rbp+12C0h+var_11A0]
 * jmp     short loc_18030E3B9
 * test    edi, edi
 * js      loc_18030E66F
 * mov     eax, [rbp+12C0h+var_119C]
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * mov     edi, eax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; ullAugend
 * mov     qword ptr [rsp+13C0h+var_1360], rax
 * test    rax, rax
 * jnz     short loc_18030E40F
 * mov     edi, 0D0000017h
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     r11, [rbp+12C0h+lpModuleName]
 * mov     rcx, [rbp+12C0h+var_12A8]
 * mov     rdx, rcx
 * mov     rax, rcx
 * jmp     loc_180310130
 * mov     rax, [rbp+12C0h+Src]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rsp+13C0h+ullAddend], rax
 * mov     rax, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12D8], rax
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     [rbp+12C0h+var_F58], rcx
 * mov     r9, rax
 * mov     eax, [rax]
 * mov     [rcx], eax
 * lea     r8, [rbp+12C0h+var_F58]; pullResult
 * mov     rdx, rbx; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_18030E63D
 * mov     r8d, [r9]; Size
 * mov     rdx, [r9+8]; Src
 * mov     rcx, [rbp+12C0h+var_F58]; void *
 * call    memcpy_0
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * mov     edx, [rax]; ullAddend
 * lea     r8, [rbp+12C0h+var_F58]; pullResult
 * mov     rcx, [rbp+12C0h+var_F58]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     r9, qword ptr [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+var_1318], r9
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     rax, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12D8], rax
 * mov     r11, [rsp+13C0h+dwBytes]
 * mov     [rsp+13C0h+ullAddend], r11
 * mov     r10, [rbp+12C0h+Src]
 * mov     [rbp+12C0h+var_12F8], r10
 * test    edi, edi
 * js      loc_18030E641
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     eax, [rax]
 * mov     rcx, [rbp+12C0h+var_F58]; ullAugend
 * mov     [rcx], eax
 * lea     r8, [rbp+12C0h+var_F58]; pullResult
 * mov     rdx, rbx; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     [rbp+12C0h+var_1318], r9
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     rax, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12D8], rax
 * mov     [rsp+13C0h+ullAddend], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * test    edi, edi
 * js      loc_18030E641
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     r8d, [rax]; Size
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * mov     rdx, [rax+18h]; Src
 * mov     rcx, [rbp+12C0h+var_F58]; void *
 * call    memcpy_0
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     edx, [rax]; ullAddend
 * lea     r8, [rbp+12C0h+var_F58]; pullResult
 * mov     rcx, [rbp+12C0h+var_F58]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     r9, qword ptr [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+var_1318], r9
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     rax, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12D8], rax
 * mov     r11, [rsp+13C0h+dwBytes]
 * mov     [rsp+13C0h+ullAddend], r11
 * mov     r10, [rbp+12C0h+Src]
 * mov     [rbp+12C0h+var_12F8], r10
 * test    edi, edi
 * js      loc_18030E641
 * mov     rax, [rbp+12C0h+var_1308]
 * mov     eax, [rax]
 * mov     rcx, [rbp+12C0h+var_F58]; ullAugend
 * mov     [rcx], eax
 * lea     r8, [rbp+12C0h+var_F58]; pullResult
 * mov     rdx, rbx; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     [rbp+12C0h+var_1318], r9
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     rax, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12D8], rax
 * mov     [rsp+13C0h+ullAddend], r11
 * mov     [rbp+12C0h+var_12F8], r10
 * test    edi, edi
 * js      loc_18030E641
 * mov     rax, [rbp+12C0h+var_1308]
 * mov     r8d, [rax]; Size
 * mov     rax, qword ptr [rbp+12C0h+var_1330]
 * mov     rdx, [rax+28h]; Src
 * mov     rcx, [rbp+12C0h+var_F58]; void *
 * call    memcpy_0
 * mov     rax, [rbp+12C0h+var_1308]
 * mov     edx, [rax]; ullAddend
 * lea     r8, [rbp+12C0h+var_F58]; pullResult
 * mov     rcx, [rbp+12C0h+var_F58]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     rax, qword ptr [rsp+13C0h+var_1360]
 * mov     [rbp+12C0h+var_1318], rax
 * mov     r10, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+lpModuleName], r10
 * mov     r9, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12D8], r9
 * mov     r8, [rsp+13C0h+dwBytes]
 * mov     [rsp+13C0h+ullAddend], r8
 * mov     rdx, [rbp+12C0h+Src]
 * mov     [rbp+12C0h+var_12F8], rdx
 * test    edi, edi
 * js      short loc_18030E641
 * mov     rcx, rax
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     eax, dword ptr [rbp+12C0h+var_1310]
 * mov     dword ptr [rbp+12C0h+var_1340], eax
 * mov     r11, r10
 * mov     [rbp+12C0h+lpModuleName], r10
 * mov     r10, r9
 * mov     [rbp+12C0h+var_12D8], r9
 * mov     r9, r8
 * mov     [rsp+13C0h+ullAddend], r8
 * mov     rax, rdx
 * mov     [rbp+12C0h+var_12F8], rdx
 * jmp     short loc_18030E677
 * mov     [rbp+12C0h+var_1318], rcx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1318]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     r11, [rbp+12C0h+lpModuleName]
 * mov     rcx, [rbp+12C0h+var_12A8]
 * mov     rax, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+Src], rcx
 * mov     [rsp+13C0h+dwBytes], rax
 * or      edi, 10000000h
 * jl      loc_180310129
 * mov     [rbp+12C0h+var_1198], 8
 * lea     r8, [rbp+12C0h+var_1198]; puResult
 * mov     edx, dword ptr [rbp+12C0h+lpMem]; uAddend
 * mov     ecx, 8; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * or      edi, 10000000h
 * jl      loc_18030E965
 * mov     eax, [rbp+12C0h+var_1198]
 * lea     rcx, [rax+7]
 * and     ecx, 0FFFFFFF8h; uAugend
 * cmp     ecx, eax
 * jnb     short loc_18030E6D3
 * mov     edi, 0C0000095h
 * jmp     loc_180310125
 * mov     [rbp+12C0h+var_1194], ecx
 * mov     r8, [rbp+12C0h+Src]
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rbp+12C0h+lpModuleName], r11
 * lea     r8, [rbp+12C0h+var_1194]; puResult
 * mov     edx, 8; uAddend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_180310125
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     rdi, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     rcx, [rbp+12C0h+Src]
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     eax, dword ptr [rbp+12C0h+var_1340]
 * mov     dword ptr [rbp+12C0h+var_1340], eax
 * cmp     [rbp+12C0h+var_E00], 0
 * jnz     short loc_18030E74A
 * mov     edi, 0C000000Dh
 * jmp     loc_180310129
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     [rbp+12C0h+var_12A8], rcx
 * cmp     [rbp+12C0h+var_E08], 1
 * ja      short loc_18030E77D
 * mov     edi, 0C000000Dh
 * mov     rsi, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12F8], rsi
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     rax, rdx
 * jmp     loc_180310134
 * mov     rax, [rbp+12C0h+var_E00]
 * mov     [rbp+12C0h+var_F50], rax
 * xor     edx, edx
 * mov     dword ptr [rbp+12C0h+lpMem], edx
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     ecx, [rax]
 * mov     dword ptr [rbp+12C0h+var_1310], ecx
 * lea     r8, [rbp+12C0h+var_F50]; pullResult
 * mov     rdx, rbx; ullAddend
 * mov     rcx, rax; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_180310125
 * mov     edx, dword ptr [rbp+12C0h+var_1310]; ullAddend
 * lea     r8, [rbp+12C0h+var_F50]; pullResult
 * mov     rcx, [rbp+12C0h+var_F50]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_180310125
 * mov     eax, dword ptr [rbp+12C0h+lpMem]
 * inc     eax
 * mov     dword ptr [rbp+12C0h+lpMem], eax
 * cmp     eax, 1
 * jnb     short loc_18030E7EB
 * mov     rax, [rbp+12C0h+var_F50]
 * jmp     short loc_18030E794
 * mov     rcx, [rbp+12C0h+var_F50]; ullAugend
 * mov     eax, [rcx]
 * mov     dword ptr [rbp+12C0h+lpMem], eax
 * lea     r8, [rbp+12C0h+var_F50]; pullResult
 * mov     rdx, rbx; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_180310125
 * cmp     [rbp+12C0h+var_E00], 0
 * jz      loc_180310120
 * cmp     [rbp+12C0h+var_E08], 2
 * jbe     loc_180310120
 * mov     rcx, [rbp+12C0h+var_E00]; ullAugend
 * mov     [rbp+12C0h+var_F48], rcx
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * mov     eax, [rcx]
 * mov     [rsp+13C0h+var_1360], eax
 * lea     r8, [rbp+12C0h+var_F48]; pullResult
 * mov     rdx, rbx; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_180310125
 * mov     edx, [rsp+13C0h+var_1360]; ullAddend
 * lea     r8, [rbp+12C0h+var_F48]; pullResult
 * mov     rcx, [rbp+12C0h+var_F48]; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_180310125
 * mov     eax, dword ptr [rbp+12C0h+var_1310]
 * inc     eax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * mov     rcx, [rbp+12C0h+var_F48]; ullAugend
 * cmp     eax, 2
 * jb      short loc_18030E83E
 * mov     eax, [rcx]
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * lea     r8, [rbp+12C0h+var_F48]; pullResult
 * mov     rdx, rbx; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_180310125
 * mov     [rbp+12C0h+var_1190], ebx
 * lea     r8, [rbp+12C0h+var_1190]; puResult
 * mov     edx, [rbp+12C0h+var_1194]; uAddend
 * mov     ecx, ebx; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_18030E942
 * lea     r8, [rbp+12C0h+var_1190]; puResult
 * mov     edx, ebx; uAddend
 * mov     ecx, [rbp+12C0h+var_1190]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_18030E942
 * lea     r8, [rbp+12C0h+var_1190]; puResult
 * mov     edx, dword ptr [rbp+12C0h+lpMem]; uAddend
 * mov     ecx, [rbp+12C0h+var_1190]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_18030E942
 * lea     r8, [rbp+12C0h+var_1190]; puResult
 * mov     edx, ebx; uAddend
 * mov     ecx, [rbp+12C0h+var_1190]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_18030E942
 * lea     r8, [rbp+12C0h+var_1190]; puResult
 * mov     edx, dword ptr [rbp+12C0h+var_1310]; uAddend
 * mov     ecx, [rbp+12C0h+var_1190]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      short loc_18030E942
 * mov     eax, [rbp+12C0h+var_1190]
 * jmp     short loc_18030E950
 * test    edi, edi
 * js      loc_180310125
 * mov     eax, [rbp+12C0h+var_118C]
 * mov     [rsp+13C0h+var_1350], eax
 * cmp     eax, 400000h
 * jbe     short loc_18030E971
 * mov     edi, 8000FFFFh
 * jmp     loc_180310125
 * test    edi, edi
 * js      loc_180310125
 * mov     eax, [rsp+13C0h+var_1350]
 * mov     r8, [rbp+12C0h+var_12A8]
 * mov     [rbp+12C0h+Src], r8
 * mov     rcx, [rbp+12C0h+var_12F8]
 * mov     [rsp+13C0h+dwBytes], rcx
 * mov     [rbp+12C0h+var_12E0], r9
 * mov     [rbp+12C0h+var_12F0], r10
 * mov     [rbp+12C0h+var_1310], r11
 * mov     edi, eax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     short loc_18030E9CF
 * mov     edi, 0D0000017h
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     r11, [rbp+12C0h+lpModuleName]
 * jmp     loc_180310125
 * mov     rdx, rax
 * mov     [rbp+12C0h+var_1298], rax
 * mov     rax, [rbp+12C0h+Src]
 * test    rax, rax
 * jnz     short loc_18030EA1A
 * mov     edi, 80070057h
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     r11, [rbp+12C0h+var_1310]
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     r10, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     r9, [rbp+12C0h+var_12E0]
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     rsi, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12F8], rsi
 * mov     rcx, rax
 * mov     [rbp+12C0h+var_12A8], rax
 * mov     rax, [rbp+12C0h+var_12B0]
 * jmp     loc_180310134
 * mov     [rbp+12C0h+var_DD8], rax
 * mov     eax, dword ptr [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+var_DC8], eax
 * mov     [rbp+12C0h+var_DD0], rdx
 * mov     eax, [rsp+13C0h+var_1350]
 * mov     [rbp+12C0h+var_DC4], eax
 * xor     eax, eax
 * mov     [rbp+12C0h+var_DC0], eax
 * lea     r8, [rbp+12C0h+hModule]; phModule
 * lea     rdx, aNtdllDll_1; "ntdll.dll"
 * lea     ecx, [rax+1]; dwFlags
 * call    cs:__imp_GetModuleHandleExW
 * nop     dword ptr [rax+rax+00h]
 * test    eax, eax
 * jnz     short loc_18030EAD9
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, eax
 * test    eax, eax
 * jle     short loc_18030EA7F
 * movzx   edi, ax
 * or      edi, 80070000h
 * test    edi, edi
 * mov     eax, 80004005h
 * cmovns  edi, eax
 * mov     edx, [rsp+13C0h+var_1350]
 * mov     r11, [rbp+12C0h+var_1310]
 * mov     r10, [rbp+12C0h+var_12F0]
 * mov     r9, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * cmp     edi, 0D0000023h
 * jnz     loc_18030EBB5
 * mov     edi, 8007007Ah
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     rsi, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12F8], rsi
 * mov     rcx, [rbp+12C0h+Src]
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     rax, [rbp+12C0h+var_12B0]
 * jmp     loc_180310134
 * lea     rdx, aNtquerysystemi; "NtQuerySystemInformation"
 * mov     rcx, [rbp+12C0h+hModule]; hModule
 * call    cs:__imp_GetProcAddress
 * nop     dword ptr [rax+rax+00h]
 * test    rax, rax
 * jnz     short loc_18030EB2A
 * call    cs:__imp_GetLastError
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, eax
 * test    eax, eax
 * jle     short loc_18030EB13
 * movzx   edi, ax
 * or      edi, 80070000h
 * test    edi, edi
 * mov     eax, 80004005h
 * cmovns  edi, eax
 * mov     edx, [rsp+13C0h+var_1350]
 * mov     [rsp+13C0h+var_1350], edx
 * jmp     loc_18030EA8D
 * mov     r10, 86712EA7345E2B70h
 * xor     r9d, r9d
 * lea     r8d, [r9+20h]
 * lea     rdx, [rbp+12C0h+var_DD8]
 * lea     ecx, [r8+66h]
 * call    cs:__guard_xfg_dispatch_icall_fptr
 * mov     edi, eax
 * or      edi, 10000000h
 * mov     edx, [rsp+13C0h+var_1350]
 * mov     [rsp+13C0h+var_1350], edx
 * jl      loc_18030EA8D
 * mov     edx, [rbp+12C0h+var_DC4]
 * mov     [rsp+13C0h+var_1350], edx
 * mov     r8, [rbp+12C0h+Src]
 * xor     eax, eax
 * mov     [rbp+12C0h+Src], rax
 * cmp     edx, ebx
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     r11, [rbp+12C0h+var_1310]
 * mov     r10, [rbp+12C0h+var_12F0]
 * mov     r9, [rbp+12C0h+var_12E0]
 * mov     rcx, r8
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     [rbp+12C0h+var_12A8], rcx
 * jnb     short loc_18030EBE2
 * mov     edi, 0D000003Eh
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     rsi, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12F8], rsi
 * jmp     loc_180310134
 * mov     rax, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     r8, [rbp+12C0h+Src]
 * mov     rcx, r8
 * mov     [rbp+12C0h+var_12A8], rcx
 * test    edi, edi
 * jns     short loc_18030EB70
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     rsi, [rbp+12C0h+var_12F8]
 * mov     r8, [rbp+12C0h+var_12B8]
 * jmp     loc_180310137
 * mov     eax, [rdx]
 * mov     dword ptr [rbp+12C0h+lpMem], eax
 * lea     rax, [rdx+4]
 * mov     qword ptr [rbp+12C0h+var_1330], rax
 * cmp     rax, rdx
 * jb      short loc_18030EC2C
 * mov     rdi, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     eax, [rsp+13C0h+var_1350]
 * add     eax, 0FFFFFFFCh
 * cmp     eax, dword ptr [rbp+12C0h+lpMem]
 * jnb     short loc_18030EC47
 * mov     edi, 0D000003Eh
 * jmp     short loc_18030EC19
 * mov     edi, 0D0000095h
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     [rbp+12C0h+var_12A8], rcx
 * jmp     short loc_18030EC31
 * mov     edi, 0D0000095h
 * mov     rsi, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12F8], rsi
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     rax, [rbp+12C0h+var_12B0]
 * jmp     loc_180310134
 * mov     eax, dword ptr [rbp+12C0h+lpMem]
 * mov     r12d, eax
 * mov     [rbp+12C0h+var_1308], rax
 * add     r12, qword ptr [rbp+12C0h+var_1330]
 * mov     [rbp+12C0h+var_1338], r12
 * cmp     r12, qword ptr [rbp+12C0h+var_1330]
 * mov     r12, [rbp+12C0h+var_1178]
 * jb      short loc_18030EC14
 * lea     r8d, [rax+4]
 * mov     dword ptr [rbp+12C0h+var_1310], r8d
 * cmp     r8d, ebx
 * jb      loc_1803100B0
 * mov     [rbp+12C0h+var_12E0], rdi
 * mov     edi, [rsp+13C0h+var_1350]
 * mov     eax, edi
 * sub     eax, r8d
 * cmp     eax, ebx
 * jnb     short loc_18030EC96
 * mov     edi, 0D000003Eh
 * mov     rax, [rbp+12C0h+var_12B0]
 * jmp     loc_180310130
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     r8d, [rax]
 * mov     dword ptr [rbp+12C0h+var_1340], r8d
 * add     rax, rbx
 * mov     [rbp+12C0h+var_12C0], rax
 * cmp     rax, [rbp+12C0h+var_1338]
 * jb      loc_1803100B0
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     rax, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     esi, dword ptr [rbp+12C0h+var_1310]
 * lea     r12d, [rsi+4]
 * mov     dword ptr [rbp+12C0h+var_1310], r12d
 * cmp     r12d, esi
 * mov     rsi, 7F1137FAB69605Eh
 * mov     r12, [rbp+12C0h+var_1178]
 * jb      loc_1803100D8
 * mov     [rbp+12C0h+var_12E0], rax
 * mov     eax, edi
 * sub     eax, dword ptr [rbp+12C0h+var_1310]
 * cmp     eax, r8d
 * jnb     short loc_18030ED10
 * mov     edi, 0D000003Eh
 * mov     rax, [rbp+12C0h+var_12B0]
 * jmp     loc_180310130
 * mov     rsi, r8
 * mov     [rbp+12C0h+var_12E8], r8
 * add     rsi, [rbp+12C0h+var_12C0]
 * mov     [rbp+12C0h+Size], rsi
 * cmp     rsi, [rbp+12C0h+var_12C0]
 * mov     rsi, 7F1137FAB69605Eh
 * jb      loc_1803100B0
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     rax, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_1298], rdx
 * add     r8d, dword ptr [rbp+12C0h+var_1310]
 * mov     [rsp+13C0h+var_1350], r8d
 * cmp     r8d, dword ptr [rbp+12C0h+var_1310]
 * jb      loc_1803100D8
 * mov     [rbp+12C0h+var_12E0], rax
 * mov     eax, edi
 * sub     eax, r8d
 * cmp     eax, ebx
 * jnb     short loc_18030ED7E
 * mov     edi, 0D000003Eh
 * mov     rax, [rbp+12C0h+var_12B0]
 * jmp     loc_180310130
 * mov     rax, [rbp+12C0h+Size]
 * mov     r8d, [rax]
 * mov     dword ptr [rbp+12C0h+var_1310], r8d
 * add     rax, rbx
 * mov     qword ptr [rbp+12C0h+var_1278], rax
 * cmp     rax, [rbp+12C0h+Size]
 * jb      loc_1803100B0
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     rax, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     esi, [rsp+13C0h+var_1350]
 * add     esi, ebx
 * mov     [rsp+13C0h+var_1360], esi
 * cmp     esi, [rsp+13C0h+var_1350]
 * mov     rsi, 7F1137FAB69605Eh
 * jb      loc_1803100D8
 * mov     [rsp+13C0h+dwBytes], rcx
 * mov     [rbp+12C0h+var_12E0], rax
 * mov     [rbp+12C0h+var_12F0], r9
 * mov     [rbp+12C0h+var_1338], r10
 * mov     [rbp+12C0h+var_1318], r11
 * mov     [rbp+12C0h+Size], rdx
 * mov     eax, edi
 * sub     eax, [rsp+13C0h+var_1360]
 * cmp     eax, r8d
 * jnb     short loc_18030EE07
 * mov     edi, 0D000003Eh
 * mov     rax, [rbp+12C0h+var_12B0]
 * jmp     loc_180310130
 * add     r8d, [rsp+13C0h+var_1360]
 * mov     [rsp+13C0h+var_1350], r8d
 * cmp     r8d, [rsp+13C0h+var_1360]
 * jb      loc_1803100B0
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     r8, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12F8], r8
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_1298], rdx
 * cmp     edi, [rsp+13C0h+var_1350]
 * jz      short loc_18030EE69
 * mov     edi, 0D000003Eh
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     rsi, r8
 * mov     [rbp+12C0h+var_12F8], r8
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     rax, [rbp+12C0h+var_12B0]
 * jmp     loc_180310134
 * mov     ecx, dword ptr [rbp+12C0h+var_1340]
 * add     ecx, dword ptr [rbp+12C0h+lpMem]
 * add     ecx, dword ptr [rbp+12C0h+var_1310]
 * add     rcx, 0Ch
 * cmp     rcx, rdi
 * jz      short loc_18030EEAA
 * mov     edi, 0D000003Eh
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     rsi, r8
 * mov     [rbp+12C0h+var_12F8], r8
 * mov     rcx, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     rax, [rbp+12C0h+var_12B0]
 * jmp     loc_180310134
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     edx, 8; dwFlags
 * lea     r8d, [rdx+28h]; dwBytes
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rax
 * mov     qword ptr [rsp+13C0h+var_1350], rax
 * test    rax, rax
 * jnz     short loc_18030EF27
 * mov     edi, 0D0000017h
 * mov     rdx, [rbp+12C0h+Size]
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     rax, [rbp+12C0h+var_1318]
 * mov     r11, rax
 * mov     [rbp+12C0h+lpModuleName], rax
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     r10, rax
 * mov     [rbp+12C0h+var_12D8], rax
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     r9, rax
 * mov     [rsp+13C0h+ullAddend], rax
 * mov     rax, [rbp+12C0h+var_12E0]
 * mov     rsi, rax
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rcx, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     rax, [rbp+12C0h+var_12B0]
 * jmp     loc_180310134
 * xor     eax, eax
 * mov     edi, eax
 * cmp     qword ptr [rbp+12C0h+var_1330], rax
 * jz      short loc_18030EF8A
 * mov     eax, dword ptr [rbp+12C0h+lpMem]
 * mov     [r8], eax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1308]; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax
 * test    rax, rax
 * jz      loc_18030F125
 * mov     rax, qword ptr [rsp+13C0h+var_1350]
 * mov     [rax+8], rcx
 * xor     ecx, ecx
 * mov     r8, [rbp+12C0h+var_1308]; Size
 * mov     rdx, qword ptr [rbp+12C0h+var_1330]; Src
 * mov     rcx, [rax+8]; void *
 * call    memcpy_0
 * mov     r8, qword ptr [rsp+13C0h+var_1350]
 * jmp     short loc_18030EF99
 * mov     [r8], eax
 * mov     [r8+8], rax
 * mov     rax, qword ptr [rbp+12C0h+var_1278]
 * mov     qword ptr [rbp+12C0h+var_1278], rax
 * mov     rcx, [rbp+12C0h+var_12A8]
 * mov     rax, [rbp+12C0h+var_12F8]
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     r11, [rbp+12C0h+lpModuleName]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     qword ptr [rsp+13C0h+var_1350], r8
 * cmp     [rbp+12C0h+var_12C0], 0
 * jz      loc_18030F076
 * mov     eax, dword ptr [rbp+12C0h+var_1340]
 * mov     [r8+10h], eax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_12E8]; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax
 * test    rax, rax
 * jz      loc_18030F125
 * mov     rax, qword ptr [rsp+13C0h+var_1350]
 * mov     [rax+18h], rcx
 * xor     ecx, ecx
 * mov     edi, ecx
 * mov     r8, [rbp+12C0h+var_12E8]; Size
 * mov     rdx, [rbp+12C0h+var_12C0]; Src
 * mov     rcx, [rax+18h]; void *
 * call    memcpy_0
 * mov     r8, qword ptr [rsp+13C0h+var_1350]
 * mov     qword ptr [rsp+13C0h+var_1350], r8
 * mov     rax, qword ptr [rbp+12C0h+var_1278]
 * mov     qword ptr [rbp+12C0h+var_1278], rax
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     r11, [rbp+12C0h+lpModuleName]
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     rax, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rcx, [rbp+12C0h+var_12A8]
 * mov     [rbp+12C0h+var_12A8], rcx
 * jmp     short loc_18030F086
 * mov     dword ptr [r8+10h], 0
 * mov     qword ptr [r8+18h], 0
 * cmp     qword ptr [rbp+12C0h+var_1278], 0
 * jz      loc_18030F221
 * mov     eax, dword ptr [rbp+12C0h+var_1310]
 * mov     [r8+20h], eax
 * mov     edi, eax
 * mov     [rsp+13C0h+dwBytes], rax
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, edi; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax
 * test    rax, rax
 * jz      short loc_18030F125
 * mov     rax, qword ptr [rsp+13C0h+var_1350]
 * mov     [rax+28h], rcx
 * xor     ecx, ecx
 * mov     edi, ecx
 * mov     r8, [rsp+13C0h+dwBytes]; Size
 * mov     rdx, qword ptr [rbp+12C0h+var_1278]; Src
 * mov     rcx, [rax+28h]; void *
 * call    memcpy_0
 * mov     r8, qword ptr [rsp+13C0h+var_1350]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     r11, [rbp+12C0h+lpModuleName]
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     rax, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     rcx, [rbp+12C0h+var_12A8]
 * mov     [rbp+12C0h+var_12A8], rcx
 * jmp     loc_18030F231
 * mov     edi, 0C0000017h
 * mov     rax, qword ptr [rsp+13C0h+var_1350]
 * mov     rcx, [rax+8]
 * mov     [rsp+13C0h+dwBytes], rcx
 * test    rcx, rcx
 * jz      short loc_18030F16A
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+dwBytes]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, qword ptr [rsp+13C0h+var_1350]
 * xor     ecx, ecx
 * mov     [rax+8], rcx
 * mov     rcx, [rax+18h]
 * mov     [rsp+13C0h+dwBytes], rcx
 * test    rcx, rcx
 * jz      short loc_18030F1A5
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+dwBytes]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, qword ptr [rsp+13C0h+var_1350]
 * xor     ecx, ecx
 * mov     [rax+18h], rcx
 * mov     rax, [rax+28h]
 * mov     [rsp+13C0h+dwBytes], rax
 * test    rax, rax
 * jz      short loc_18030F1E0
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+dwBytes]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, qword ptr [rsp+13C0h+var_1350]
 * xor     ecx, ecx
 * mov     [rax+28h], rcx
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, qword ptr [rsp+13C0h+var_1350]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     rax, [rbp+12C0h+var_12F8]
 * mov     r11, [rbp+12C0h+lpModuleName]
 * mov     rcx, [rbp+12C0h+var_12A8]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     r8, [rbp+12C0h+Src]
 * jmp     short loc_18030F235
 * mov     dword ptr [r8+20h], 0
 * mov     qword ptr [r8+28h], 0
 * mov     [rbp+12C0h+Src], r8
 * mov     [rsp+13C0h+dwBytes], rcx
 * mov     [rbp+12C0h+var_12E0], rax
 * mov     [rbp+12C0h+var_12F0], r9
 * mov     [rbp+12C0h+var_1310], r10
 * mov     [rbp+12C0h+var_1340], r11
 * mov     qword ptr [rsp+13C0h+var_1350], rdx
 * mov     dword ptr [rbp+12C0h+lpMem], edi
 * test    edi, edi
 * js      short loc_18030F262
 * mov     rax, r8
 * mov     [rbp+12C0h+var_12B0], rax
 * jmp     loc_18030F384
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     [rbp+12C0h+var_12A8], rcx
 * test    r8, r8
 * jz      loc_18030F380
 * mov     rdi, [rbp+12C0h+Src]
 * mov     rax, [rdi+8]
 * mov     [rsp+13C0h+ullAddend], rax
 * test    rax, rax
 * jz      short loc_18030F2BE
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rdi+8], rax
 * mov     rax, [rdi+18h]
 * mov     [rsp+13C0h+ullAddend], rax
 * test    rax, rax
 * jz      short loc_18030F2F4
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xor     eax, eax
 * mov     [rdi+18h], rax
 * mov     rax, [rdi+28h]
 * mov     [rsp+13C0h+ullAddend], rax
 * test    rax, rax
 * jz      short loc_18030F32A
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rsp+13C0h+ullAddend]; lpMem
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
 * mov     rdx, qword ptr [rsp+13C0h+var_1350]
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     r11, [rbp+12C0h+var_1340]
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     r10, [rbp+12C0h+var_1310]
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     r9, [rbp+12C0h+var_12F0]
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     rax, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     edi, dword ptr [rbp+12C0h+lpMem]
 * mov     rcx, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     rax, [rbp+12C0h+var_12B0]
 * or      edi, 10000000h
 * jl      loc_18030EBD5
 * test    rax, rax
 * jnz     short loc_18030F3A7
 * mov     edi, 0D000000Dh
 * mov     rsi, [rbp+12C0h+var_12F8]
 * mov     r8, [rbp+12C0h+var_12B8]
 * jmp     loc_180310137
 * mov     rdi, [rax+8]
 * mov     [rbp+12C0h+Src], rdi
 * test    rdi, rdi
 * jnz     short loc_18030F3C6
 * mov     edi, 0D000000Dh
 * mov     rsi, [rbp+12C0h+var_12F8]
 * mov     r8, [rbp+12C0h+var_12B8]
 * jmp     loc_180310137
 * mov     edi, [rax]
 * test    edi, edi
 * jnz     short loc_18030F3DE
 * mov     edi, 0D000000Dh
 * mov     rsi, [rbp+12C0h+var_12F8]
 * mov     r8, [rbp+12C0h+var_12B8]
 * jmp     loc_180310137
 * add     rdi, 0FFFFFFFFFFFFFFF8h
 * mov     [rsp+13C0h+dwBytes], rdi
 * mov     rcx, rdi; unsigned __int64
 * call    ?MemoryAlloc@@YAPEAX_K@Z; MemoryAlloc(unsigned __int64)
 * mov     rcx, rax
 * mov     [rbp+12C0h+var_12E0], rax
 * test    rax, rax
 * jz      loc_18030F9EB
 * mov     byte ptr [rbp+12C0h+lpMem], 0
 * mov     [rbp+12C0h+var_920], rsi
 * mov     rax, [rbp+12C0h+Src]
 * mov     [rbp+12C0h+var_12F0], rax
 * mov     [rbp+12C0h+var_1318], rcx
 * mov     r11, rdi
 * and     r11d, 7
 * mov     qword ptr [rbp+12C0h+var_1330], r11
 * mov     rdx, [rbp+12C0h+var_12D8]
 * mov     rdi, [rbp+12C0h+var_12F8]
 * mov     r8, [rbp+12C0h+lpModuleName]
 * mov     r9, [rbp+12C0h+var_12A8]
 * mov     r10, [rbp+12C0h+var_1298]
 * jz      loc_18030FA4B
 * xor     eax, eax
 * mov     [rbp+12C0h+var_126C], eax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * test    r11d, r11d
 * jz      loc_18030FA24
 * mov     rax, [rsp+13C0h+ullAddend]
 * mov     rsi, [rbp+12C0h+var_12B0]
 * mov     r12, [rbp+12C0h+var_12F0]
 * mov     r15d, dword ptr [rbp+12C0h+var_1310]
 * mov     r13d, r15d
 * mov     r14d, 38h ; '8'
 * movzx   ecx, byte ptr [r12]
 * mov     dword ptr [rbp+12C0h+var_1310], ecx
 * inc     r12
 * cmp     r13d, ebx
 * jnb     short loc_18030F483
 * lea     ecx, [r14-20h]
 * shl     dword ptr [rbp+12C0h+var_1310], cl
 * or      r15d, dword ptr [rbp+12C0h+var_1310]
 * jmp     short loc_18030F492
 * mov     ecx, r14d
 * shl     dword ptr [rbp+12C0h+var_1310], cl
 * mov     ecx, [rbp+12C0h+var_126C]
 * or      ecx, dword ptr [rbp+12C0h+var_1310]
 * mov     [rbp+12C0h+var_126C], ecx
 * inc     r13d
 * sub     r14d, 8
 * cmp     r13d, r11d
 * jl      short loc_18030F466
 * mov     dword ptr [rbp+12C0h+var_1310], r15d
 * mov     rcx, r12
 * mov     [rbp+12C0h+var_12F0], rcx
 * mov     r11d, r15d
 * xor     r11d, 92F65A5h
 * mov     ecx, [rbp+12C0h+var_126C]
 * xor     ecx, 699A899Ch
 * mov     dword ptr [rbp+12C0h+var_1340], ecx
 * mov     [rsp+13C0h+var_1350], ecx
 * xor     ecx, ecx
 * mov     [rsp+13C0h+var_1360], ecx
 * mov     rcx, rsi
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_1298], r10
 * mov     [rbp+12C0h+lpModuleName], r8
 * mov     [rbp+12C0h+var_12D8], rdx
 * mov     [rsp+13C0h+ullAddend], rax
 * mov     [rbp+12C0h+var_12F8], rdi
 * mov     [rbp+12C0h+var_12A8], r9
 * mov     r14d, dword ptr [rbp+12C0h+var_12A0]
 * mov     r12, [rbp+12C0h+var_1178]
 * mov     r13d, [rbp+12C0h+var_1154]
 * mov     r15, 0FFFFFFFFFFFFFFFFh
 * mov     rcx, qword ptr [rbp+12C0h+var_1330]
 * mov     r10d, r11d
 * mov     r8d, [rsp+13C0h+var_1350]
 * mov     rdx, [rbp+12C0h+var_1318]
 * mov     eax, [rsp+13C0h+var_1360]
 * lea     rdi, [rdx+1]
 * mov     qword ptr [rsp+13C0h+var_1350], rdi
 * cmp     eax, ebx
 * jge     short loc_18030F52C
 * rol     r10d, 8
 * mov     edi, r10d
 * jmp     short loc_18030F533
 * rol     r8d, 8
 * mov     edi, r8d
 * mov     [rdx], dil
 * inc     eax
 * mov     rdi, qword ptr [rsp+13C0h+var_1350]
 * mov     rdx, rdi
 * cmp     eax, ecx
 * jl      short loc_18030F516
 * mov     [rbp+12C0h+var_1318], rdi
 * cmp     ecx, ebx
 * mov     rax, [rsp+13C0h+ullAddend]
 * mov     rdx, [rbp+12C0h+var_12D8]
 * mov     rdi, [rbp+12C0h+var_12F8]
 * mov     r8, [rbp+12C0h+lpModuleName]
 * mov     r10, [rbp+12C0h+var_1298]
 * jbe     loc_18030FA16
 * mov     ecx, 8
 * sub     ecx, [rbp+12C0h+var_1330]
 * shl     ecx, 3
 * shr     dword ptr [rbp+12C0h+var_1340], cl
 * shl     dword ptr [rbp+12C0h+var_1340], cl
 * mov     rcx, [rbp+12C0h+var_12E0]
 * mov     rsi, [rsp+13C0h+dwBytes]
 * shr     rsi, 3
 * mov     [rbp+12C0h+var_12E8], rsi
 * test    rsi, rsi
 * mov     rsi, 7F1137FAB69605Eh
 * jz      loc_18030F8E1
 * mov     r9d, dword ptr [rbp+12C0h+var_920+4]
 * mov     eax, r9d
 * shr     eax, 10h
 * mov     [rsp+13C0h+var_1350], eax
 * mov     edx, esi
 * xor     edx, r9d
 * mov     [rsp+13C0h+var_1360], edx
 * movzx   eax, r9w
 * mov     [rbp+12C0h+var_1330], eax
 * movzx   eax, word ptr [rbp+12C0h+var_920+2]
 * mov     dword ptr [rbp+12C0h+var_1308], eax
 * movzx   eax, si
 * mov     dword ptr [rbp+12C0h+var_1338], eax
 * mov     r14, [rbp+12C0h+var_1318]
 * add     r14, 7
 * mov     rcx, [rbp+12C0h+var_12F0]
 * add     rcx, 2
 * mov     r10d, dword ptr [rbp+12C0h+var_1340]
 * mov     r12d, dword ptr [rbp+12C0h+var_1310]
 * mov     r15d, [rsp+13C0h+var_1350]
 * mov     r13, [rbp+12C0h+var_12E8]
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
 * xor     r11d, r8d
 * xor     r10d, edi
 * add     rcx, 8
 * mov     [rbp+12C0h+var_12F0], rcx
 * xor     edx, r11d
 * xor     r10d, edx
 * mov     ecx, r10d
 * sub     ecx, esi
 * rol     ecx, 5
 * mov     eax, r10d
 * rol     eax, 0Ah
 * imul    ecx, [rbp+12C0h+var_1330]
 * add     eax, ecx
 * xor     r11d, eax
 * lea     ecx, [r9+r11]
 * ror     ecx, 9
 * mov     eax, r11d
 * rol     eax, 2
 * imul    ecx, dword ptr [rbp+12C0h+var_1308]
 * sub     ecx, eax
 * xor     r10d, ecx
 * mov     ecx, r10d
 * sub     ecx, [rbp+12C0h+var_1330]
 * imul    ecx, dword ptr [rbp+12C0h+var_1338]
 * mov     eax, r10d
 * shr     eax, 0Dh
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     edx, r11d
 * movzx   eax, word ptr [rbp+12C0h+var_920+2]
 * xor     edx, eax
 * rol     edx, 6
 * mov     eax, r11d
 * rol     eax, 2
 * mov     ecx, r15d
 * imul    ecx, edx
 * sub     ecx, eax
 * xor     r10d, ecx
 * mov     eax, esi
 * xor     eax, r10d
 * mov     ecx, r9d
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, r11d
 * ror     ecx, 6
 * mov     eax, r11d
 * xor     eax, [rbp+12C0h+var_1330]
 * movzx   edx, word ptr [rbp+12C0h+var_920+2]
 * imul    eax, edx
 * xor     ecx, eax
 * xor     r10d, ecx
 * lea     ecx, [r9+r10]
 * ror     ecx, 0Fh
 * mov     eax, r10d
 * rol     eax, 2
 * imul    ecx, dword ptr [rbp+12C0h+var_1338]
 * add     eax, ecx
 * xor     r11d, eax
 * mov     edx, r11d
 * sub     edx, esi
 * ror     edx, 0Eh
 * mov     eax, r11d
 * rol     eax, 8
 * mov     ecx, r15d
 * imul    ecx, edx
 * sub     ecx, eax
 * xor     r10d, ecx
 * mov     ecx, esi
 * xor     ecx, r10d
 * ror     ecx, 0Ch
 * mov     eax, r10d
 * ror     eax, 0Ah
 * mov     edx, [rbp+12C0h+var_1330]
 * imul    ecx, edx
 * xor     eax, ecx
 * xor     r11d, eax
 * mov     ecx, r15d
 * xor     ecx, r11d
 * movzx   eax, word ptr [rbp+12C0h+var_920+2]
 * imul    ecx, eax
 * mov     eax, r11d
 * shr     eax, 0Ah
 * xor     ecx, eax
 * xor     r10d, ecx
 * mov     eax, r10d
 * not     eax
 * ror     eax, 5
 * add     eax, dword ptr [rbp+12C0h+var_1338]
 * imul    eax, r15d
 * xor     r11d, eax
 * mov     eax, r11d
 * sub     eax, r15d
 * xor     eax, esi
 * xor     r10d, eax
 * mov     ecx, r15d
 * xor     ecx, r10d
 * rol     ecx, 2
 * imul    ecx, edx
 * mov     eax, r10d
 * shr     eax, 2
 * add     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, r11d
 * sub     ecx, r9d
 * ror     ecx, 6
 * mov     eax, r11d
 * rol     eax, 7
 * imul    ecx, dword ptr [rbp+12C0h+var_1308]
 * add     eax, ecx
 * xor     r10d, eax
 * mov     ecx, r10d
 * ror     ecx, 9
 * mov     eax, r10d
 * xor     eax, edx
 * imul    eax, dword ptr [rbp+12C0h+var_1338]
 * add     ecx, eax
 * xor     r11d, ecx
 * mov     edx, r11d
 * movzx   eax, word ptr [rbp+12C0h+var_920+2]
 * xor     edx, eax
 * rol     edx, 5
 * mov     ecx, r11d
 * rol     ecx, 7
 * mov     eax, r15d
 * imul    eax, edx
 * add     ecx, eax
 * xor     r10d, ecx
 * mov     eax, r10d
 * xor     eax, [rsp+13C0h+var_1360]
 * xor     r11d, eax
 * mov     eax, r11d
 * ror     eax, 3
 * movzx   ecx, word ptr [rbp+12C0h+var_920+2]
 * sub     eax, ecx
 * imul    eax, [rbp+12C0h+var_1330]
 * xor     r10d, eax
 * mov     ecx, r10d
 * sub     ecx, r9d
 * ror     ecx, 1
 * mov     eax, r10d
 * ror     eax, 6
 * imul    ecx, dword ptr [rbp+12C0h+var_1338]
 * sub     ecx, eax
 * xor     r11d, ecx
 * lea     ecx, [rsi+r11]
 * rol     ecx, 3
 * mov     edx, r11d
 * rol     edx, 0Eh
 * mov     eax, r15d
 * imul    eax, ecx
 * add     edx, eax
 * xor     r10d, edx
 * lea     ecx, [rsi+r10]
 * rol     ecx, 0Fh
 * mov     eax, r10d
 * ror     eax, 0Eh
 * imul    ecx, [rbp+12C0h+var_1330]
 * sub     ecx, eax
 * xor     r11d, ecx
 * mov     ecx, r11d
 * xor     ecx, dword ptr [rbp+12C0h+var_1338]
 * movzx   eax, word ptr [rbp+12C0h+var_920+2]
 * imul    ecx, eax
 * mov     eax, r11d
 * shr     eax, 3
 * xor     ecx, eax
 * xor     r10d, ecx
 * mov     ecx, r9d
 * xor     ecx, r10d
 * rol     ecx, 4
 * mov     eax, r10d
 * rol     eax, 2
 * imul    ecx, dword ptr [rbp+12C0h+var_1338]
 * xor     eax, ecx
 * xor     eax, r12d
 * xor     r11d, eax
 * xor     r10d, [rbp+12C0h+var_126C]
 * mov     [r14-4], r11b
 * ror     r11d, 8
 * mov     [r14], r10b
 * ror     r10d, 8
 * mov     [r14-5], r11b
 * ror     r11d, 8
 * mov     [r14-1], r10b
 * ror     r10d, 8
 * mov     [r14-6], r11b
 * ror     r11d, 8
 * mov     [r14-2], r10b
 * ror     r10d, 8
 * mov     [r14-7], r11b
 * mov     [r14-3], r10b
 * ror     r11d, 8
 * ror     r10d, 8
 * mov     r12d, r8d
 * mov     [rbp+12C0h+var_126C], edi
 * lea     r14, [r14+8]
 * sub     r13, 1
 * mov     rcx, [rbp+12C0h+var_12F0]
 * mov     edx, [rsp+13C0h+var_1360]
 * jnz     loc_18030F5EC
 * mov     r14d, dword ptr [rbp+12C0h+var_12A0]
 * mov     r12, [rbp+12C0h+var_1178]
 * mov     r13d, [rbp+12C0h+var_1154]
 * mov     r15, 0FFFFFFFFFFFFFFFFh
 * mov     rax, [rsp+13C0h+ullAddend]
 * mov     rdx, [rbp+12C0h+var_12D8]
 * mov     rdi, [rbp+12C0h+var_12F8]
 * mov     r8, [rbp+12C0h+lpModuleName]
 * mov     r9, [rbp+12C0h+var_12A8]
 * mov     r10, [rbp+12C0h+var_1298]
 * mov     rcx, [rbp+12C0h+var_12E0]; ullAugend
 * xor     r11d, r11d
 * mov     esi, r11d
 * mov     r11, [rsp+13C0h+dwBytes]
 * test    r11, r11
 * jz      loc_18030F98F
 * cmp     r11, 20h ; ' '
 * jb      short loc_18030F974
 * mov     [rbp+12C0h+var_12F0], r11
 * and     [rbp+12C0h+var_12F0], 0FFFFFFFFFFFFFFE0h
 * xorps   xmm1, xmm1
 * xorps   xmm2, xmm2
 * movdqu  xmm0, xmmword ptr [rsi+rcx]
 * pxor    xmm1, xmm0
 * movdqu  xmm0, xmmword ptr [rsi+rcx+10h]
 * pxor    xmm0, xmm2
 * movdqa  xmm2, xmm0
 * add     rsi, 20h ; ' '
 * cmp     rsi, [rbp+12C0h+var_12F0]
 * jb      short loc_18030F90A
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
 * movd    dword ptr [rbp+12C0h+lpMem], xmm1
 * cmp     rsi, r11
 * mov     r12, [rbp+12C0h+var_1178]
 * jnb     short loc_18030F98F
 * mov     r12d, dword ptr [rbp+12C0h+lpMem]
 * xor     r12b, [rsi+rcx]
 * inc     rsi
 * cmp     rsi, r11
 * jb      short loc_18030F978
 * mov     dword ptr [rbp+12C0h+lpMem], r12d
 * mov     r12, [rbp+12C0h+var_1178]
 * mov     [rbp+12C0h+var_12F0], r9
 * mov     qword ptr [rsp+13C0h+var_1350], rdi
 * mov     r9, rax
 * mov     qword ptr [rsp+13C0h+var_1360], rax
 * mov     qword ptr [rbp+12C0h+var_1330], rdx
 * mov     r11, r8
 * mov     [rbp+12C0h+var_1338], r10
 * mov     rsi, [rbp+12C0h+var_12B0]
 * mov     [rbp+12C0h+var_1318], rsi
 * movzx   eax, byte ptr [rbp+12C0h+lpMem]
 * mov     rdx, [rsp+13C0h+dwBytes]
 * mov     rdi, [rbp+12C0h+Src]
 * cmp     rax, [rdx+rdi]
 * jz      loc_18030FA60
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_12E0]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     edi, 0D0000001h
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     rsi, [rbp+12C0h+var_12F8]
 * mov     r11, [rbp+12C0h+lpModuleName]
 * mov     rcx, [rbp+12C0h+var_12A8]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     r8, [rbp+12C0h+var_12B8]
 * jmp     loc_180310137
 * mov     dword ptr [rbp+12C0h+var_1340], 0
 * jb      short loc_18030FA38
 * jmp     loc_18030F576
 * mov     r11d, 92F65A5h
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * mov     [rbp+12C0h+var_126C], eax
 * mov     dword ptr [rbp+12C0h+var_1340], eax
 * mov     rax, [rsp+13C0h+ullAddend]
 * mov     ecx, ebx
 * sub     ecx, [rbp+12C0h+var_1330]
 * shl     ecx, 3
 * shr     r11d, cl
 * shl     r11d, cl
 * jmp     loc_18030F576
 * xor     eax, eax
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * mov     dword ptr [rbp+12C0h+var_1340], eax
 * mov     r11d, eax
 * mov     rax, [rsp+13C0h+ullAddend]
 * jmp     loc_18030F57A
 * mov     [rbp+12C0h+var_F38], rdx
 * xor     eax, eax
 * mov     [rbp+12C0h+var_1188], eax
 * mov     [rbp+12C0h+var_F30], rcx
 * cmp     edx, ebx
 * jnb     short loc_18030FABB
 * mov     edi, 0C000003Eh
 * mov     r8, rcx
 * mov     [rbp+12C0h+var_12B8], rcx
 * mov     rax, rsi
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rdx, r10
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     r10, qword ptr [rbp+12C0h+var_1330]
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     rsi, qword ptr [rsp+13C0h+var_1350]
 * mov     [rbp+12C0h+var_12F8], rsi
 * mov     rcx, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_12A8], rcx
 * jmp     loc_1803100A7
 * mov     eax, [rcx]
 * mov     dword ptr [rbp+12C0h+lpMem], eax
 * lea     r8, [rbp+12C0h+var_F30]; pullResult
 * mov     rdx, rbx; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     r8, rcx
 * mov     [rbp+12C0h+var_12B8], rcx
 * mov     rax, rsi
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rdx, r10
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     r10, qword ptr [rbp+12C0h+var_1330]
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     rsi, qword ptr [rsp+13C0h+var_1350]
 * mov     [rbp+12C0h+var_12F8], rsi
 * mov     rcx, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_12A8], rcx
 * test    edi, edi
 * js      loc_1803100A7
 * lea     r8, [rbp+12C0h+var_1188]; puResult
 * mov     edx, ebx; uAddend
 * xor     ecx, ecx; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     r8, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12B8], r8
 * mov     rax, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rdx, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     [rbp+12C0h+var_12F8], rsi
 * mov     rcx, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_12A8], rcx
 * test    edi, edi
 * js      loc_1803100A7
 * mov     eax, dword ptr [rsp+13C0h+dwBytes]
 * sub     eax, [rbp+12C0h+var_1188]
 * cmp     eax, ebx
 * jnb     short loc_18030FB98
 * mov     edi, 0C000003Eh
 * mov     [rbp+12C0h+var_12B8], r8
 * mov     rax, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     [rbp+12C0h+var_12F8], rsi
 * mov     [rbp+12C0h+var_12A8], rcx
 * jmp     loc_1803100A7
 * mov     rcx, [rbp+12C0h+var_F30]; ullAugend
 * mov     eax, [rcx]
 * mov     dword ptr [rbp+12C0h+var_1310], eax
 * lea     r8, [rbp+12C0h+var_F30]; pullResult
 * mov     rdx, rbx; ullAddend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     r8, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12B8], r8
 * mov     rax, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rdx, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     [rbp+12C0h+var_12F8], rsi
 * mov     rcx, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_12A8], rcx
 * test    edi, edi
 * js      loc_1803100A7
 * lea     r8, [rbp+12C0h+var_1188]; puResult
 * mov     edx, ebx; uAddend
 * mov     ecx, [rbp+12C0h+var_1188]; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     r8, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12B8], r8
 * mov     rax, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rdx, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     [rbp+12C0h+var_12F8], rsi
 * mov     rcx, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_12A8], rcx
 * test    edi, edi
 * js      loc_1803100A7
 * mov     eax, dword ptr [rsp+13C0h+dwBytes]
 * mov     edi, [rbp+12C0h+var_1188]
 * sub     eax, edi
 * mov     ecx, dword ptr [rbp+12C0h+var_1310]
 * cmp     eax, ecx
 * jb      loc_18030FF2D
 * lea     r8, [rbp+12C0h+var_1188]; puResult
 * mov     edx, ecx; uAddend
 * mov     ecx, edi; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * mov     r8, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12B8], r8
 * mov     rax, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rdx, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     [rbp+12C0h+var_12F8], rsi
 * mov     rcx, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_12A8], rcx
 * test    edi, edi
 * js      loc_1803100A7
 * mov     r9d, dword ptr [rsp+13C0h+dwBytes]
 * mov     edi, dword ptr [rbp+12C0h+var_1310]
 * mov     rdx, [rbp+12C0h+var_F30]
 * lea     rcx, [rdx+rdi]
 * lea     rax, [r8+r9]
 * cmp     rax, rcx
 * jb      loc_18030FF24
 * mov     rax, r8
 * sub     rax, rdx
 * sub     rax, rdi
 * add     rax, r9
 * cmp     rax, 8
 * jnb     loc_18030FF24
 * xor     eax, eax
 * mov     [rbp+12C0h+Src], rax
 * mov     edi, eax
 * mov     dword ptr [rbp+12C0h+var_1340], eax
 * mov     [rbp+12C0h+var_12B8], r8
 * mov     rax, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rdx, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     r9, qword ptr [rsp+13C0h+var_1360]
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     [rbp+12C0h+var_12F8], rsi
 * mov     rcx, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     r8, [rbp+12C0h+var_F30]
 * test    r8, r8
 * jz      loc_18030FFD8
 * mov     rax, r8
 * mov     [rsp+13C0h+dwBytes], rax
 * lea     r8, [rbp+12C0h+var_F28]; pullResult
 * mov     edx, dword ptr [rbp+12C0h+var_1310]; ullAddend
 * mov     rcx, rax; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     rax, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     rcx, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     rdx, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     [rbp+12C0h+var_12F8], rsi
 * mov     r8, [rbp+12C0h+var_12F0]
 * mov     rcx, r8
 * mov     [rbp+12C0h+var_12A8], rcx
 * test    edi, edi
 * js      loc_18030FFC8
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     rcx, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     [rbp+12C0h+var_12F8], rsi
 * mov     rcx, r8
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     r8, [rbp+12C0h+var_F28]
 * cmp     [rsp+13C0h+dwBytes], r8
 * mov     r8, rcx
 * jnb     loc_18030FF9C
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     rcx, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     rax, rsi
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     [rbp+12C0h+var_12A8], r8
 * mov     rsi, [rsp+13C0h+dwBytes]
 * mov     [rbp+12C0h+var_12E0], r8
 * mov     [rbp+12C0h+var_12F0], rax
 * mov     [rbp+12C0h+var_1308], rdx
 * mov     [rbp+12C0h+var_1338], rcx
 * mov     rdx, [rbp+12C0h+var_12B8]
 * mov     [rbp+12C0h+var_1318], rdx
 * lea     r8, [rbp+12C0h+var_F20]; pullResult
 * mov     rdx, rbx; ullAddend
 * mov     rcx, rsi; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_18030FFBC
 * mov     rax, [rbp+12C0h+var_F28]
 * cmp     [rbp+12C0h+var_F20], rax
 * ja      loc_18030FF7E
 * lea     r8, [rbp+12C0h+var_1184]; puResult
 * mov     edx, [rsi]; uAddend
 * mov     ecx, ebx; uAugend
 * call    RtlUIntAdd
 * mov     edi, eax
 * test    eax, eax
 * js      loc_18030FF83
 * mov     edx, [rbp+12C0h+var_1184]; ullAddend
 * lea     r8, [rbp+12C0h+var_F18]; pullResult
 * mov     rcx, rsi; ullAugend
 * call    RtlULongLongAdd
 * mov     edi, eax
 * mov     r8, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B8], r8
 * mov     rax, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rdx, [rbp+12C0h+var_1308]
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     rsi, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_12F8], rsi
 * mov     rcx, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12A8], rcx
 * test    edi, edi
 * js      loc_1803100A7
 * mov     rsi, [rbp+12C0h+var_F18]
 * mov     [rsp+13C0h+dwBytes], rsi
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * cmp     rsi, [rbp+12C0h+var_F28]
 * ja      loc_18030FF60
 * inc     dword ptr [rbp+12C0h+var_1340]
 * mov     rax, r8
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     rcx, [rbp+12C0h+var_1338]
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     rax, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     r8, [rbp+12C0h+var_12E0]
 * mov     [rbp+12C0h+var_12A8], r8
 * cmp     rsi, [rbp+12C0h+var_F28]
 * jb      loc_18030FDE4
 * mov     rax, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12B8], rax
 * mov     rax, rcx
 * mov     [rbp+12C0h+var_12B0], rcx
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     rsi, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_12F8], rsi
 * mov     rcx, r8
 * mov     [rbp+12C0h+var_12A8], rcx
 * jmp     short loc_18030FFA0
 * mov     rdx, [rbp+12C0h+var_1338]
 * mov     r9, qword ptr [rsp+13C0h+var_1360]
 * mov     rax, [rbp+12C0h+var_1318]
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     [rbp+12C0h+var_12B8], r8
 * mov     edi, 0C000003Eh
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     [rbp+12C0h+var_12F8], rsi
 * mov     rcx, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_12A8], rcx
 * jmp     loc_1803100A7
 * mov     edi, 0C000000Dh
 * mov     [rbp+12C0h+var_12B8], r8
 * mov     [rbp+12C0h+var_12B0], rax
 * mov     rsi, [rbp+12C0h+var_12F0]
 * mov     [rbp+12C0h+var_12F8], rsi
 * mov     [rbp+12C0h+var_12A8], rcx
 * jmp     loc_1803100A7
 * mov     edi, 0C000000Dh
 * mov     rsi, [rbp+12C0h+var_12F8]
 * mov     rcx, [rbp+12C0h+var_12A8]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     r8, [rbp+12C0h+var_12B8]
 * jmp     loc_1803100A7
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     r8, [rbp+12C0h+var_F28]
 * cmp     [rsp+13C0h+dwBytes], r8
 * jz      short loc_18030FFD1
 * mov     edi, 0C000000Dh
 * mov     r8, [rbp+12C0h+var_12B8]
 * jmp     loc_1803100A7
 * mov     rsi, [rbp+12C0h+var_12F8]
 * mov     rcx, [rbp+12C0h+var_12A8]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     rax, [rbp+12C0h+var_12B0]
 * jmp     loc_180310086
 * mov     r8, [rbp+12C0h+var_F30]
 * cmp     dword ptr [rbp+12C0h+var_1310], 0
 * jz      short loc_18031003E
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8d, dword ptr [rbp+12C0h+var_1310]; dwBytes
 * mov     edx, 8; dwFlags
 * call    cs:__imp_HeapAlloc
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+12C0h+Src], rax
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     r11, [rbp+12C0h+lpModuleName]
 * mov     rcx, [rbp+12C0h+var_12A8]
 * mov     rdx, [rbp+12C0h+var_1298]
 * test    rax, rax
 * jnz     short loc_18031002F
 * mov     edi, 0C0000017h
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     r8, [rbp+12C0h+var_12B8]
 * jmp     short loc_1803100A7
 * xor     eax, eax
 * mov     edi, eax
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     r8, [rbp+12C0h+var_F30]
 * test    r8, r8
 * jz      short loc_180310070
 * mov     r8d, dword ptr [rbp+12C0h+var_1310]; Size
 * mov     rdx, [rbp+12C0h+var_F30]; Src
 * mov     rcx, [rbp+12C0h+Src]; void *
 * call    memcpy_0
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     r11, [rbp+12C0h+lpModuleName]
 * mov     rcx, [rbp+12C0h+var_12A8]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     r8, [rbp+12C0h+Src]
 * mov     [rbp+12C0h+var_DF8+8], r8
 * mov     r8d, dword ptr [rbp+12C0h+var_1340]
 * mov     dword ptr [rbp+12C0h+var_DF8], r8d
 * mov     r8, [rbp+12C0h+var_12B8]
 * test    edi, edi
 * js      short loc_1803100A7
 * mov     r12d, dword ptr [rbp+12C0h+lpMem]
 * cmp     r12d, dword ptr [rbp+12C0h+var_DF8]
 * mov     r12, [rbp+12C0h+var_1178]
 * jz      short loc_1803100A7
 * mov     edi, 0C000003Eh
 * bts     edi, 1Ch
 * jmp     loc_180310137
 * mov     edi, 0D0000095h
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     rsi, [rbp+12C0h+var_12F8]
 * mov     [rbp+12C0h+var_12F8], rsi
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     rax, [rbp+12C0h+var_12B0]
 * jmp     short loc_180310134
 * mov     edi, 0D0000095h
 * mov     [rbp+12C0h+var_1298], rdx
 * mov     [rbp+12C0h+lpModuleName], r11
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * mov     rsi, rax
 * mov     [rbp+12C0h+var_12F8], rax
 * mov     [rbp+12C0h+var_12A8], rcx
 * mov     rax, [rbp+12C0h+var_12B0]
 * jmp     short loc_180310134
 * mov     edi, 0D0000001h
 * mov     ebx, 4
 * jmp     short loc_18031013C
 * mov     ebx, 4
 * mov     edi, [rsp+13C0h+var_1360]
 * mov     rcx, [rbp+12C0h+var_12A8]
 * mov     rdx, rcx
 * mov     rax, rcx
 * jmp     short loc_180310130
 * mov     edi, 0C000000Dh
 * mov     rcx, [rbp+12C0h+var_12A8]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     rax, rdx
 * mov     rsi, [rbp+12C0h+var_12F8]
 * mov     r8, rax
 * test    rsi, rsi
 * jz      short loc_18031017A
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_12F8]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     r11, [rbp+12C0h+lpModuleName]
 * mov     rcx, [rbp+12C0h+var_12A8]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     r8, [rbp+12C0h+var_12B8]
 * test    r11, r11
 * jz      loc_18031025B
 * mov     rsi, [r11+8]
 * test    rsi, rsi
 * jz      short loc_1803101B6
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rsi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r11, [rbp+12C0h+lpModuleName]
 * xor     eax, eax
 * mov     [r11+8], rax
 * mov     rsi, [r11+18h]
 * test    rsi, rsi
 * jz      short loc_1803101E9
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rsi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r11, [rbp+12C0h+lpModuleName]
 * xor     eax, eax
 * mov     [r11+18h], rax
 * mov     rsi, [r11+28h]
 * test    rsi, rsi
 * jz      short loc_18031021E
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rsi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rsi, [rbp+12C0h+lpModuleName]
 * xor     eax, eax
 * mov     [rsi+28h], rax
 * jmp     short loc_180310222
 * mov     rsi, [rbp+12C0h+lpModuleName]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rsi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     rcx, [rbp+12C0h+var_12A8]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     r8, [rbp+12C0h+var_12B8]
 * test    rcx, rcx
 * jz      short loc_180310296
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_12A8]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     rdx, [rbp+12C0h+var_1298]
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     r8, [rbp+12C0h+var_12B8]
 * test    rdx, rdx
 * jz      short loc_1803102CD
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_1298]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     rax, [rbp+12C0h+var_12B0]
 * mov     r8, [rbp+12C0h+var_12B8]
 * test    rax, rax
 * jz      loc_1803103A2
 * mov     rsi, [rax+8]
 * test    rsi, rsi
 * jz      short loc_180310309
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rsi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_12B0]
 * xor     ecx, ecx
 * mov     [rax+8], rcx
 * mov     rsi, [rax+18h]
 * test    rsi, rsi
 * jz      short loc_18031033C
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rsi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rax, [rbp+12C0h+var_12B0]
 * xor     ecx, ecx
 * mov     [rax+18h], rcx
 * mov     rsi, [rax+28h]
 * test    rsi, rsi
 * jz      short loc_180310371
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rsi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     rsi, [rbp+12C0h+var_12B0]
 * xor     eax, eax
 * mov     [rsi+28h], rax
 * jmp     short loc_180310375
 * mov     rsi, [rbp+12C0h+var_12B0]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, rsi; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     r10, [rbp+12C0h+var_12D8]
 * mov     r8, [rbp+12C0h+var_12B8]
 * test    r8, r8
 * jz      short loc_1803103D1
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     rcx, rax; hHeap
 * mov     r8, [rbp+12C0h+var_12B8]; lpMem
 * xor     edx, edx; dwFlags
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     r9, [rsp+13C0h+ullAddend]
 * mov     r10, [rbp+12C0h+var_12D8]
 * test    edi, edi
 * js      loc_18030D0E8
 * mov     eax, dword ptr [rbp+12C0h+var_DF8]
 * cmp     eax, 1
 * jb      loc_18030D0E8
 * mov     rdi, [rbp+12C0h+var_DF8+8]
 * test    rdi, rdi
 * jz      loc_18030D0E8
 * test    eax, eax
 * jz      loc_18030D0E8
 * mov     [rbp+12C0h+var_1178], rdi
 * lea     r8, [rbp+12C0h+var_1178]; pullResult
 * mov     rdx, rbx; ullAddend
 * mov     rcx, rdi; ullAugend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      loc_18030D0E8
 * mov     rax, [rbp+12C0h+var_1178]
 * mov     ecx, [rdi]
 * test    ecx, ecx
 * mov     edx, 0
 * cmovz   rax, rdx
 * mov     [rbp+12C0h+var_1178], rax
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * cmp     ecx, 4
 * jnz     loc_18030D0E8
 * cmp     [rax], edx
 * jl      loc_18030D0E8
 * mov     [rbp+12C0h+var_12D8], r10
 * mov     [rsp+13C0h+ullAddend], r9
 * cmp     rdi, rdx
 * jz      loc_18030D0E8
 * cmp     dword ptr [rbp+12C0h+var_DF8], 1
 * jbe     loc_18030D0E8
 * mov     rcx, rdi; ullAugend
 * mov     [rbp+12C0h+var_F10], rcx
 * mov     edi, edx
 * mov     r11d, [rcx]
 * lea     r8, [rbp+12C0h+var_F10]; pullResult
 * mov     rdx, rbx; ullAddend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      loc_18030D0E8
 * mov     edx, r11d; ullAddend
 * lea     r8, [rbp+12C0h+var_F10]; pullResult
 * mov     rcx, [rbp+12C0h+var_F10]; ullAugend
 * call    RtlULongLongAdd
 * test    eax, eax
 * js      loc_18030D0E8
 * inc     edi
 * mov     rcx, [rbp+12C0h+var_F10]; ullAugend
 * cmp     edi, 1
 * jb      short loc_180310481
 * lea     r8, [rbp+12C0h+var_F10]; pullResult
 * mov     rdx, rbx; ullAddend
 * call    RtlULongLongAdd
 * jmp     loc_18030D0E8
 * mov     r9, rdi
 * mov     r10, rdi
 * jmp     loc_18030D0E3
 * mov     rbx, rcx
 * jmp     loc_18030D0E8
 * mov     ebx, 4
 * xor     esi, esi
 * mov     [rbp+12C0h+var_12F0], rsi
 * mov     rax, [rbp+12C0h+var_1260]
 * mov     [rbp+12C0h+var_10D8], rax
 * jmp     loc_1800C5DDA
 * mov     ebx, 4
 * xor     esi, esi
 * jmp     loc_1800C5DD6
 * cmp     r14d, 8007007Ah
 * jnz     loc_1800C6231
 * mov     r14d, 0C004F01Eh
 * jmp     loc_1800C6231
 * mov     rax, rsi
 * jmp     loc_1800C5E2E
 * xor     dil, dil
 * jmp     loc_1800C5E47
 * mov     rcx, [rbp+12C8h]; this
 * mov     r9d, eax; char *
 * lea     r8, aPcshellTwinuiE_8; "pcshell\\twinui\\experiencemanagers\\li"...
 * mov     edx, 0C3h; void *
 * call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * nop
 * jmp     loc_1800C5EB9
 * mov     eax, r15d
 * lock xadd [rcx], eax
 * cmp     eax, 1
 * jnz     short loc_18031057B
 * mov     rcx, [rbp+12C0h+var_418]; void *
 * test    rcx, rcx
 * jz      short loc_18031057B
 * call    ??_GRefAndObject@?$shared_object@V?$ActivityData@VCortanaProactiveLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAPEAXI@Z; wil::details::shared_object<wil::ActivityBase<CortanaProactiveLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CortanaProactiveLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(uint)
 * mov     [rbp+12C0h+var_418], rsi
 * jmp     loc_1800C5EDC
 * lock xadd [rax], r15d
 * cmp     r15d, 1
 * jnz     short loc_1803105B9
 * mov     rdi, [rbp+12C0h+var_430]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * xorps   xmm0, xmm0
 * movdqu  xmmword ptr [rbp+12C0h+var_430], xmm0
 * jmp     loc_1800C5EEC
 * mov     rdi, [rbp+12C0h+var_4E0]
 * call    cs:__imp_GetProcessHeap
 * nop     dword ptr [rax+rax+00h]
 * mov     r8, rdi; lpMem
 * xor     edx, edx; dwFlags
 * mov     rcx, rax; hHeap
 * call    cs:__imp_HeapFree
 * nop     dword ptr [rax+rax+00h]
 * mov     [rbp+12C0h+var_4D8], 0
 * jmp     loc_1800C5EF9
 * mov     [rbp+12C0h+var_518], 2
 * lea     rdx, ?_lambda_invoker_cdecl_@_lambda_0a4c5659e8368aeb314f53434332ab54_@@CA@XZ; _lambda_0a4c5659e8368aeb314f53434332ab54_::_lambda_invoker_cdecl_(void)
 * call    ?get@?$static_lazy@VCortanaProactiveLogging@@@details@wil@@QEAAPEAVCortanaProactiveLogging@@P6AXXZ@Z; wil::details::static_lazy<CortanaProactiveLogging>::get(void (*)(void))
 * lea     rdx, [rbp+12C0h+var_510]
 * mov     rcx, [rax+8]
 * call    ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z; _tlgWriteActivityAutoStop<70368744177664,5>(_tlgProvider_t const *,_GUID const *)
 * nop
 * jmp     loc_1800C5F0D
 * lea     rcx, [rbp+12C0h+var_548]; this
 * call    ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ; wil::details::ThreadFailureCallbackHolder::StopWatching(void)
 * nop
 * jmp     loc_1800C5F24
 */
