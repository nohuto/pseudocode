/*
 * XREFs of ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1800D73E0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180046A4C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18026F428 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@33@Z @ 0x1800026C8 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByRef@$0BA@@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPE.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x18005A98C (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180060280 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180081930 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_UIntegral_to_buff@_WI@std@@YAPEA_WPEA_WI@Z @ 0x1800B1CB4 (--$_UIntegral_to_buff@_WI@std@@YAPEA_WPEA_WI@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B2D20 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z @ 0x1800CB8F8 (-UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z.c)
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800CC1E8 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 *     ?TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z @ 0x1800D7D9C (-TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_.c)
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800D7E00 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z @ 0x1800D8700 (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z.c)
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x1800D8CD8 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x1800FF470 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18014A1A0 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18017D650 (--_U@YAPEAX_K@Z.c)
 *     ??B?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180303BEC (--B-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHIN.c)
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::TdhFacade::GetEventInformation(
        PSRWLOCK SRWLock,
        struct _EVENT_RECORD *a2,
        struct Performance::TdhTools::CEventInformation *a3,
        void **a4,
        _DWORD *a5)
{
  int v8; // r15d
  ULONGLONG v9; // rbx
  signed __int32 Ptr; // eax
  unsigned int v11; // r14d
  unsigned int v12; // r14d
  struct _TRACE_EVENT_INFO *v13; // r15
  struct _TRACE_EVENT_INFO *v14; // rbx
  unsigned int v15; // eax
  unsigned int v16; // r14d
  unsigned __int16 v17; // cx
  int v18; // eax
  unsigned int v19; // edi
  void *v20; // rcx
  __int64 result; // rax
  unsigned __int16 i; // dx
  struct _GUID *v23; // rax
  struct _GUID *v24; // r15
  struct _GUID *v25; // rbx
  bool v26; // bl
  int Provider; // eax
  unsigned int v28; // ebx
  __int16 v29; // ax
  unsigned int v30; // r9d
  int EventInformation; // eax
  unsigned int v32; // ebx
  unsigned int v33; // edi
  struct _GUID *v34; // rax
  unsigned __int128 v35; // kr10_16
  unsigned int v36; // edx
  unsigned __int64 v37; // r8
  unsigned int v38; // eax
  _BYTE *v39; // r8
  signed __int32 Ptr_high; // eax
  struct _GUID *ProcAddress; // rbx
  struct _TRACE_EVENT_INFO *v42; // r15
  struct _TRACE_EVENT_INFO *v43; // rbx
  unsigned int v44; // eax
  unsigned int v45; // edi
  unsigned __int128 v46; // kr20_16
  __int64 *v47; // rax
  _WORD *v48; // rax
  _WORD *v49; // rax
  const CHAR *v50; // rbx
  HMODULE v51; // rax
  int v52; // eax
  unsigned int v53; // edi
  void *v54; // rcx
  int v55; // [rsp+20h] [rbp-1C8h]
  int v56; // [rsp+20h] [rbp-1C8h]
  int v57; // [rsp+20h] [rbp-1C8h]
  unsigned __int16 v58[2]; // [rsp+40h] [rbp-1A8h] BYREF
  int v59; // [rsp+44h] [rbp-1A4h]
  unsigned int v60; // [rsp+48h] [rbp-1A0h]
  struct _GUID *v61; // [rsp+50h] [rbp-198h]
  size_t v62; // [rsp+58h] [rbp-190h] BYREF
  size_t Size; // [rsp+60h] [rbp-188h] BYREF
  unsigned int v64; // [rsp+68h] [rbp-180h] BYREF
  unsigned int v65; // [rsp+6Ch] [rbp-17Ch] BYREF
  unsigned int Data1; // [rsp+70h] [rbp-178h] BYREF
  struct Performance::TdhTools::CEventInformation *v67; // [rsp+78h] [rbp-170h]
  struct _GUID *v68; // [rsp+80h] [rbp-168h]
  unsigned __int128 v69; // [rsp+88h] [rbp-160h] BYREF
  __int64 v70; // [rsp+98h] [rbp-150h]
  ULONGLONG UnbiasedTime; // [rsp+A0h] [rbp-148h] BYREF
  struct _GUID *v72; // [rsp+A8h] [rbp-140h] BYREF
  PSRWLOCK v73; // [rsp+B0h] [rbp-138h] BYREF
  struct _TRACE_EVENT_INFO *v74; // [rsp+B8h] [rbp-130h]
  _DWORD *v75; // [rsp+C0h] [rbp-128h]
  _QWORD Src[4]; // [rsp+C8h] [rbp-120h] BYREF
  _QWORD v77[4]; // [rsp+E8h] [rbp-100h] BYREF
  _QWORD v78[4]; // [rsp+108h] [rbp-E0h] BYREF
  __int64 v79[9]; // [rsp+128h] [rbp-C0h] BYREF
  _WORD v80[24]; // [rsp+172h] [rbp-76h] BYREF
  _WORD v81[3]; // [rsp+1A2h] [rbp-46h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v67 = a3;
  v75 = a5;
  v8 = 0;
  v64 = 0;
  if ( a5 )
    *a5 = 0;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  try
  {
    v9 = UnbiasedTime >> 20;
    Ptr = (signed __int32)SRWLock[6].Ptr;
    v11 = (UnbiasedTime >> 20) - Ptr;
    if ( v11 < 0x6B4 || Ptr != _InterlockedCompareExchange((volatile signed __int32 *)&SRWLock[6], v9, Ptr) )
      goto LABEL_5;
    v69 = 0LL;
    v70 = 0LL;
    if ( (int)Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(SRWLock, (__int64 *)&v69) >= 0 )
    {
      v35 = v69;
      v68 = (struct _GUID *)(v35 >> 64);
      v34 = (struct _GUID *)v35;
      v61 = (struct _GUID *)v69;
      if ( (_QWORD)v69 == *((_QWORD *)&v69 + 1) )
        goto LABEL_72;
      v36 = 2 * v11;
      v59 = 2 * v11;
      do
      {
        v37 = *(_QWORD *)v34[1].Data4;
        v60 = v9 - (v37 >> 20);
        if ( v60 > v36 )
        {
          v38 = Microsoft::Diagnostics::EventMetadata::CLookupContext::UnloadProvider(SRWLock, v61, v37);
          v39 = SRWLock[7].Ptr;
          if ( v39 && *(_DWORD *)v39 > 4u && (v39[16] & 3) != 0 && (*((_QWORD *)v39 + 3) & 3LL) == *((_QWORD *)v39 + 3) )
          {
            v65 = 105 * v60;
            Data1 = v61[1].Data1;
            v72 = v61;
            v64 = v38;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (int)v39,
              (int)&unk_1803B0B63,
              (__int64)v39,
              v38,
              (__int64)&v64,
              (__int64 *)&v72,
              (__int64)&Data1,
              (__int64)&v65);
          }
          v36 = v59;
        }
        v34 = v61 + 2;
        v61 = v34;
      }
      while ( v34 != v68 );
      Ptr_high = HIDWORD(SRWLock[6].Ptr);
      if ( (unsigned int)(v9 - Ptr_high) >= 0x10C20
        && Ptr_high == _InterlockedCompareExchange((volatile signed __int32 *)&SRWLock[6].Ptr + 1, v9, Ptr_high) )
      {
        v59 = 0;
        Src[2] = 0LL;
        Src[3] = 7LL;
        LOWORD(Src[0]) = 0;
        std::wstring::reserve(Src);
        v46 = v69;
        v68 = (struct _GUID *)*((_QWORD *)&v69 + 1);
        while ( (_QWORD)v46 != *((_QWORD *)&v46 + 1) )
        {
          v60 = 105 * (v9 - (*(_QWORD *)(v46 + 24) >> 20));
          std::wstring::append(Src, L"[");
          v47 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v79, v46, 1u);
          std::wstring::append(Src, v47);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v79);
          std::wstring::append(Src, L",");
          v48 = std::_UIntegral_to_buff<wchar_t,unsigned int>(v80, *(_DWORD *)(v46 + 16));
          std::wstring::wstring(v77, v48, v80);
          std::wstring::append(Src, v77);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v77);
          std::wstring::append(Src, L",");
          v49 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v81, v60);
          std::wstring::wstring(v78, v49, v81);
          v8 |= 0xFu;
          std::wstring::append(Src, v78);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v78);
          std::wstring::append(Src, L"] ");
          v59 += *(_DWORD *)(v46 + 16);
          v46 = __PAIR128__((unsigned __int64)v68, (__int64)v46 + 32);
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      }
    }
    v34 = (struct _GUID *)v69;
LABEL_72:
    if ( v34 )
      std::_Deallocate<16,0>((char *)v34, (v70 - (_QWORD)v34) & 0xFFFFFFFFFFFFFFE0uLL);
LABEL_5:
    if ( *((_DWORD *)a2 + 6) == 1761466624
      && *((_DWORD *)a2 + 7) == *(_DWORD *)&EventTraceGuid.Data2
      && *((_DWORD *)a2 + 8) == *(_DWORD *)EventTraceGuid.Data4
      && *((_DWORD *)a2 + 9) == *(_DWORD *)&EventTraceGuid.Data4[4]
      && *((_BYTE *)a2 + 45) == 67 )
    {
      if ( a5 )
        *a5 = 1;
      result = 2147500036LL;
    }
    else if ( *((_BYTE *)a2 + 43) == 11 )
    {
LABEL_10:
      v12 = 1024;
      v13 = (struct _TRACE_EVENT_INFO *)operator new[](0x400uLL);
      memset_0(v13, 0, 0x400uLL);
      v14 = v13;
      v74 = v13;
      LODWORD(Size) = 0;
      v58[0] = 0;
      v15 = TraceLogging::MetadataReader::TeiFromPayloadMSRC71868(v13, 0x400u, (unsigned int *)&Size, a2, v58);
      if ( v15 == 122 )
      {
        v16 = Size;
        v14 = (struct _TRACE_EVENT_INFO *)operator new[]((unsigned int)Size);
        memset_0(v14, 0, v16);
        v74 = v14;
        if ( v13 )
          operator delete[](v13);
        v12 = Size;
        v15 = TraceLogging::MetadataReader::TeiFromPayloadMSRC71868(v14, Size, (unsigned int *)&Size, a2, v58);
      }
      if ( a5 )
        *a5 = 2;
      if ( v15 )
      {
        v33 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x12F,
                (int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                (const char *)v15);
        if ( v14 )
          operator delete[](v14);
        result = v33;
      }
      else
      {
        v17 = v58[0];
        *((_QWORD *)a2 + 12) += v58[0];
        *((_WORD *)a2 + 43) -= v17;
        if ( a5 )
          *a5 = 3;
        v18 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v67, v14, v12);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x13D,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)v18,
            v57);
          if ( v14 )
            operator delete[](v14);
          result = v19;
        }
        else
        {
          v20 = *a4;
          *a4 = v14;
          if ( v20 )
            operator delete[](v20);
          result = 0LL;
        }
      }
    }
    else
    {
      for ( i = 0; i < *((_WORD *)a2 + 42); ++i )
      {
        if ( *(_WORD *)(*((_QWORD *)a2 + 11) + 16LL * i + 2) == 11 )
          goto LABEL_10;
      }
      AcquireSRWLockShared(SRWLock + 16);
      v23 = (struct _GUID *)SRWLock[27].Ptr;
      v61 = v23;
      v24 = *(struct _GUID **)v23->Data4;
      v25 = v23;
      if ( !v24[1].Data4[1] )
      {
        do
        {
          if ( memcmp_0(&v24[1].Data4[4], (char *)a2 + 24, 0x10uLL) >= 0 )
          {
            v23 = v24;
            v61 = v24;
            v24 = *(struct _GUID **)&v24->Data1;
          }
          else
          {
            v24 = *(struct _GUID **)&v24[1].Data1;
            v23 = v61;
          }
        }
        while ( !v24[1].Data4[1] );
        v25 = (struct _GUID *)SRWLock[27].Ptr;
      }
      v26 = !v23[1].Data4[1] && memcmp_0((char *)a2 + 24, &v23[1].Data4[4], 0x10uLL) >= 0 && v61 != v25;
      if ( SRWLock != (PSRWLOCK)-128LL )
        ReleaseSRWLockShared(SRWLock + 16);
      if ( v26 )
      {
        ProcAddress = (struct _GUID *)SRWLock[5].Ptr;
        v61 = ProcAddress;
        if ( ProcAddress == (struct _GUID *)-1LL )
        {
          AcquireSRWLockExclusive(SRWLock + 16);
          v73 = SRWLock + 16;
          if ( LOBYTE(SRWLock[24].Ptr) )
          {
            ProcAddress = (struct _GUID *)SRWLock[23].Ptr;
            v61 = ProcAddress;
          }
          else
          {
            v50 = (const CHAR *)SRWLock[22].Ptr;
            v51 = (HMODULE)Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::operator HINSTANCE__ *(SRWLock[21].Ptr);
            ProcAddress = (struct _GUID *)GetProcAddress(v51, v50);
            v61 = ProcAddress;
            SRWLock[23].Ptr = ProcAddress;
            LOBYTE(SRWLock[24].Ptr) = 1;
          }
          _InterlockedExchange64((volatile __int64 *)&SRWLock[5], (__int64)ProcAddress);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v73);
        }
        if ( ProcAddress )
        {
          v42 = (struct _TRACE_EVENT_INFO *)operator new[](0x400uLL);
          memset_0(v42, 0, 0x400uLL);
          v43 = v42;
          Size = (size_t)v42;
          LODWORD(v62) = 1024;
          v44 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *))v61)(
                  a2,
                  0LL,
                  0LL,
                  v42);
          if ( v44 == 122 )
          {
            v43 = (struct _TRACE_EVENT_INFO *)operator new[]((unsigned int)v62);
            memset_0(v43, 0, (unsigned int)v62);
            Size = (size_t)v43;
            if ( v42 )
              operator delete[](v42);
            v44 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *))v61)(
                    a2,
                    0LL,
                    0LL,
                    v43);
          }
          if ( a5 )
            *a5 = 5;
          if ( v44 )
          {
            v45 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x16F,
                    (int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                    (const char *)v44);
            if ( v43 )
              operator delete[](v43);
            result = v45;
          }
          else
          {
            if ( a5 )
              *a5 = 6;
            v52 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v67, v43, (unsigned int)v62);
            v53 = v52;
            if ( v52 >= 0 )
            {
              v54 = *a4;
              *a4 = v43;
              if ( v54 )
                operator delete[](v54);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x173,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                (const char *)(unsigned int)v52,
                (int)&v62);
              if ( v43 )
                operator delete[](v43);
              result = v53;
            }
          }
        }
        else
        {
          if ( a5 )
            *a5 = 4;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x160,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)0x80070490LL,
            v56);
          result = 2147943568LL;
        }
      }
      else
      {
        if ( a5 )
          *a5 = 7;
        Provider = Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(
                     SRWLock,
                     (const struct Microsoft::Diagnostics::EventMetadata::CProvider **)&Size,
                     (const struct _GUID *)((char *)a2 + 24));
        v28 = Provider;
        if ( Provider < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x180,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)Provider,
            v56);
          result = v28;
        }
        else
        {
          v29 = *((_WORD *)a2 + 2) & 0x20;
          if ( a5 )
            *a5 = 8;
          v30 = 4;
          if ( !v29 )
            v30 = 8;
          EventInformation = Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
                               (Microsoft::Diagnostics::EventMetadata::CProvider *)Size,
                               v67,
                               (const struct _EVENT_DESCRIPTOR *)((char *)a2 + 40),
                               v30);
          v32 = EventInformation;
          if ( EventInformation >= 0 )
          {
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x185,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
              (const char *)(unsigned int)EventInformation,
              v56);
            result = v32;
          }
        }
      }
    }
  }
  catch ( std::bad_alloc )
  {
    if ( v75 )
      *v75 = 9;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
      (const char *)0x8007000ELL,
      v55);
    return 2147942414LL;
  }
  return result;
}
