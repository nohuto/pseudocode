/*
 * XREFs of ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1800A2E00
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18003CA68 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802A8DD4 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x180023A5C (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18002CC80 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180040FC0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180041790 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z @ 0x180096400 (-UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z.c)
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180096E50 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800A3780 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z @ 0x1800A4290 (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z.c)
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x1800A4608 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A513C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x1800AE670 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@33@Z @ 0x1800C0690 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByRef@$0BA@@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPE.c)
 *     ??$_UIntegral_to_buff@_WI@std@@YAPEA_WPEA_WI@Z @ 0x1800F464C (--$_UIntegral_to_buff@_WI@std@@YAPEA_WPEA_WI@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x1801693FC (--_V@YAXPEAX@Z.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18016B924 (--_U@YAPEAX_K@Z.c)
 *     ??B?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18033FF44 (--B-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHIN.c)
 *     ?TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z @ 0x180340068 (-TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_.c)
 *     memcmp_0 @ 0x18034745C (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::TdhFacade::GetEventInformation(
        PSRWLOCK SRWLock,
        struct _EVENT_RECORD *a2,
        struct Performance::TdhTools::CEventInformation *a3,
        void **a4,
        _DWORD *a5)
{
  int v8; // r15d
  ULONGLONG v9; // rdi
  signed __int32 Ptr; // eax
  unsigned int v11; // r14d
  unsigned int v12; // r14d
  struct _TRACE_EVENT_INFO *v13; // r15
  struct _TRACE_EVENT_INFO *v14; // rdi
  unsigned int v15; // eax
  unsigned int v16; // r14d
  unsigned __int16 v17; // cx
  int v18; // eax
  unsigned int v19; // ebx
  void *v20; // rcx
  __int64 result; // rax
  unsigned __int16 i; // dx
  _QWORD *v23; // r15
  _QWORD *v24; // r14
  bool v25; // r14
  int Provider; // eax
  unsigned int v27; // edi
  __int16 v28; // ax
  unsigned int v29; // r9d
  int EventInformation; // eax
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  char *v33; // rcx
  unsigned int v34; // edx
  struct _GUID *v35; // r14
  unsigned __int64 v36; // r8
  int v37; // edx
  int v38; // r9d
  _BYTE *v39; // r8
  signed __int32 Ptr_high; // eax
  PVOID ProcAddress; // rax
  struct _TRACE_EVENT_INFO *v42; // r15
  struct _TRACE_EVENT_INFO *v43; // rdi
  unsigned int v44; // eax
  unsigned int v45; // ebx
  struct _GUID *v46; // r14
  struct _GUID *v47; // rax
  _QWORD *v48; // rax
  _BYTE *v49; // rax
  _WORD *v50; // rax
  const CHAR *v51; // rdi
  HMODULE v52; // rax
  int v53; // eax
  unsigned int v54; // ebx
  void *v55; // rcx
  int v56; // [rsp+20h] [rbp-1B8h]
  int v57; // [rsp+20h] [rbp-1B8h]
  unsigned int v58; // [rsp+20h] [rbp-1B8h]
  unsigned __int16 v59; // [rsp+40h] [rbp-198h] BYREF
  __int64 (__fastcall *v60)(_QWORD, _QWORD, _QWORD, _QWORD); // [rsp+48h] [rbp-190h]
  size_t v61; // [rsp+50h] [rbp-188h] BYREF
  size_t Size; // [rsp+58h] [rbp-180h] BYREF
  int v63; // [rsp+60h] [rbp-178h]
  int v64; // [rsp+64h] [rbp-174h] BYREF
  int v65; // [rsp+68h] [rbp-170h] BYREF
  unsigned int Data1; // [rsp+6Ch] [rbp-16Ch] BYREF
  struct Performance::TdhTools::CEventInformation *v67; // [rsp+70h] [rbp-168h]
  struct _GUID *v68; // [rsp+78h] [rbp-160h]
  struct _GUID *v69[2]; // [rsp+80h] [rbp-158h] BYREF
  __int64 v70; // [rsp+90h] [rbp-148h]
  ULONGLONG UnbiasedTime; // [rsp+98h] [rbp-140h] BYREF
  struct _GUID *v72; // [rsp+A0h] [rbp-138h] BYREF
  struct _TRACE_EVENT_INFO *v73; // [rsp+A8h] [rbp-130h]
  _DWORD *v74; // [rsp+B0h] [rbp-128h]
  _QWORD Src[4]; // [rsp+B8h] [rbp-120h] BYREF
  _QWORD v76[4]; // [rsp+D8h] [rbp-100h] BYREF
  _QWORD v77[4]; // [rsp+F8h] [rbp-E0h] BYREF
  _QWORD v78[9]; // [rsp+118h] [rbp-C0h] BYREF
  _BYTE v79[48]; // [rsp+162h] [rbp-76h] BYREF
  _WORD v80[3]; // [rsp+192h] [rbp-46h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v67 = a3;
  v74 = a5;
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
    *(_OWORD *)v69 = 0LL;
    v70 = 0LL;
    if ( (int)Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(SRWLock, (__int64 *)v69) >= 0 )
    {
      v33 = (char *)v69[0];
      v68 = v69[1];
      if ( v69[0] == v69[1] )
        goto LABEL_71;
      v34 = 2 * v11;
      v63 = 2 * v11;
      v35 = v69[0];
      do
      {
        v36 = *(_QWORD *)v35[1].Data4;
        LODWORD(v60) = v9 - (v36 >> 20);
        if ( (unsigned int)v60 > v34 )
        {
          v37 = Microsoft::Diagnostics::EventMetadata::CLookupContext::UnloadProvider(SRWLock, v35, v36);
          v39 = SRWLock[7].Ptr;
          if ( v39 && *(_DWORD *)v39 > 4u && (v39[16] & 3) != 0 && (*((_QWORD *)v39 + 3) & 3LL) == *((_QWORD *)v39 + 3) )
          {
            v65 = 105 * (_DWORD)v60;
            Data1 = v35[1].Data1;
            v72 = v35;
            v64 = v37;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (_DWORD)v39,
              (unsigned int)&unk_1803FDC38,
              (_DWORD)v39,
              v38,
              (__int64)&v64,
              (__int64)&v72,
              (__int64)&Data1,
              (__int64)&v65);
          }
          v34 = v63;
        }
        v35 += 2;
      }
      while ( v35 != v68 );
      Ptr_high = HIDWORD(SRWLock[6].Ptr);
      if ( (unsigned int)(v9 - Ptr_high) >= 0x10C20
        && Ptr_high == _InterlockedCompareExchange((volatile signed __int32 *)&SRWLock[6].Ptr + 1, v9, Ptr_high) )
      {
        Src[0] = 0LL;
        Src[2] = 0LL;
        Src[3] = 7LL;
        std::wstring::reserve(Src);
        v46 = v69[0];
        v47 = v69[1];
        v68 = v69[1];
        while ( v46 != v47 )
        {
          LODWORD(v60) = 105 * (v9 - (*(_QWORD *)v46[1].Data4 >> 20));
          std::wstring::append(Src, L"[");
          v48 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v78, (__int64)v46, 1u);
          std::wstring::append(Src, v48);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v78);
          std::wstring::append(Src, L",");
          v49 = (_BYTE *)std::_UIntegral_to_buff<wchar_t,unsigned int>(v79, v46[1].Data1);
          std::wstring::wstring(v76, v49, v79);
          std::wstring::append(Src, v76);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v76);
          std::wstring::append(Src, L",");
          v50 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v80, (unsigned int)v60);
          std::wstring::wstring(v77, v50, v80);
          v8 |= 0xFu;
          std::wstring::append(Src, v77);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v77);
          std::wstring::append(Src, L"] ");
          v46 += 2;
          v47 = v68;
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      }
    }
    v33 = (char *)v69[0];
LABEL_71:
    if ( v33 )
      std::_Deallocate<16,0>(v33, (v70 - (_QWORD)v33) & 0xFFFFFFFFFFFFFFE0uLL);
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
      v73 = v13;
      LODWORD(Size) = 0;
      v59 = 0;
      v15 = TraceLogging::MetadataReader::TeiFromPayloadMSRC71868(v13, 0x400u, (unsigned int *)&Size, a2, &v59);
      if ( v15 == 122 )
      {
        v16 = Size;
        v14 = (struct _TRACE_EVENT_INFO *)operator new[]((unsigned int)Size);
        memset_0(v14, 0, v16);
        v73 = v14;
        if ( v13 )
          operator delete[](v13);
        v12 = Size;
        v15 = TraceLogging::MetadataReader::TeiFromPayloadMSRC71868(v14, Size, (unsigned int *)&Size, a2, &v59);
      }
      if ( a5 )
        *a5 = 2;
      if ( v15 )
      {
        v32 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x12F,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                (const char *)v15,
                v58);
        if ( v14 )
          operator delete[](v14);
        result = v32;
      }
      else
      {
        v17 = v59;
        *((_QWORD *)a2 + 12) += v59;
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
            v58);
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
      v23 = SRWLock[27].Ptr;
      v24 = (_QWORD *)v23[1];
      while ( !*((_BYTE *)v24 + 25) )
      {
        if ( memcmp_0((char *)v24 + 28, (char *)a2 + 24, 0x10uLL) >= 0 )
        {
          v23 = v24;
          v24 = (_QWORD *)*v24;
        }
        else
        {
          v24 = (_QWORD *)v24[2];
        }
      }
      v25 = !*((_BYTE *)v23 + 25) && memcmp_0((char *)a2 + 24, (char *)v23 + 28, 0x10uLL) >= 0 && v23 != SRWLock[27].Ptr;
      if ( SRWLock != (PSRWLOCK)-128LL )
        ReleaseSRWLockShared(SRWLock + 16);
      if ( v25 )
      {
        ProcAddress = SRWLock[5].Ptr;
        v60 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))ProcAddress;
        if ( ProcAddress == (PVOID)-1LL )
        {
          AcquireSRWLockExclusive(SRWLock + 16);
          if ( LOBYTE(SRWLock[24].Ptr) )
          {
            ProcAddress = SRWLock[23].Ptr;
          }
          else
          {
            v51 = (const CHAR *)SRWLock[22].Ptr;
            v52 = (HMODULE)Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::operator HINSTANCE__ *(SRWLock[21].Ptr);
            ProcAddress = GetProcAddress(v52, v51);
            SRWLock[23].Ptr = ProcAddress;
            LOBYTE(SRWLock[24].Ptr) = 1;
          }
          v60 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))ProcAddress;
          _InterlockedExchange64((volatile __int64 *)&SRWLock[5], (__int64)ProcAddress);
          if ( SRWLock != (PSRWLOCK)-128LL )
          {
            ReleaseSRWLockExclusive(SRWLock + 16);
            ProcAddress = v60;
          }
        }
        if ( ProcAddress )
        {
          v42 = (struct _TRACE_EVENT_INFO *)operator new[](0x400uLL);
          memset_0(v42, 0, 0x400uLL);
          v43 = v42;
          Size = (size_t)v42;
          LODWORD(v61) = 1024;
          v44 = v60(a2, 0LL, 0LL, v42);
          if ( v44 == 122 )
          {
            v43 = (struct _TRACE_EVENT_INFO *)operator new[]((unsigned int)v61);
            memset_0(v43, 0, (unsigned int)v61);
            Size = (size_t)v43;
            if ( v42 )
              operator delete[](v42);
            v44 = v60(a2, 0LL, 0LL, v43);
          }
          if ( a5 )
            *a5 = 5;
          if ( v44 )
          {
            v45 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x16F,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                    (const char *)v44,
                    (unsigned int)&v61);
            if ( v43 )
              operator delete[](v43);
            result = v45;
          }
          else
          {
            if ( a5 )
              *a5 = 6;
            v53 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v67, v43, (unsigned int)v61);
            v54 = v53;
            if ( v53 >= 0 )
            {
              v55 = *a4;
              *a4 = v43;
              if ( v55 )
                operator delete[](v55);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x173,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                (const char *)(unsigned int)v53,
                (int)&v61);
              if ( v43 )
                operator delete[](v43);
              result = v54;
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
            v57);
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
        v27 = Provider;
        if ( Provider < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x180,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)Provider,
            v57);
          result = v27;
        }
        else
        {
          v28 = *((_WORD *)a2 + 2) & 0x20;
          if ( a5 )
            *a5 = 8;
          v29 = 4;
          if ( !v28 )
            v29 = 8;
          EventInformation = Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
                               (Microsoft::Diagnostics::EventMetadata::CProvider *)Size,
                               v67,
                               (const struct _EVENT_DESCRIPTOR *)((char *)a2 + 40),
                               v29);
          v31 = EventInformation;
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
              v57);
            result = v31;
          }
        }
      }
    }
  }
  catch ( std::bad_alloc )
  {
    if ( v74 )
      *v74 = 9;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
      (const char *)0x8007000ELL,
      v56);
    return 2147942414LL;
  }
  return result;
}
