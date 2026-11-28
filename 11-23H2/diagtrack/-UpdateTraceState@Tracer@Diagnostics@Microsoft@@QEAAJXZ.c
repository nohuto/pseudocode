/*
 * XREFs of ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800704F8
 * Callers:
 *     ?OnUpdateTraceState@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180070450 (-OnUpdateTraceState@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800720E8 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800722A8 (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800722F8 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x1800729C0 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800912A0 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x180105C1C (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::UpdateTraceState(Microsoft::Diagnostics::Tracer *this)
{
  struct wil::CallContextInfo *v2; // r8
  bool v3; // r9
  int v4; // r8d
  int v5; // r9d
  int CurrentTraceProfileCollection; // eax
  unsigned int v7; // edi
  _QWORD *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // [rsp+20h] [rbp-608h]
  __int128 v13; // [rsp+40h] [rbp-5E8h] BYREF
  int v14[4]; // [rsp+50h] [rbp-5D8h] BYREF
  __m128i v15; // [rsp+60h] [rbp-5C8h] BYREF
  _QWORD v16[148]; // [rsp+70h] [rbp-5B8h] BYREF
  _QWORD v17[4]; // [rsp+510h] [rbp-118h] BYREF
  void **v18; // [rsp+530h] [rbp-F8h] BYREF
  _BYTE v19[152]; // [rsp+538h] [rbp-F0h] BYREF
  __int128 v20; // [rsp+5D0h] [rbp-58h]
  _BYTE v21[40]; // [rsp+5E0h] [rbp-48h] BYREF
  char v22; // [rsp+608h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+628h] [rbp+0h]

  *(_QWORD *)v14 = L"ErrorCode";
  *(_QWORD *)&v14[2] = 9LL;
  *(_QWORD *)&v13 = L"Tracer_FailedToUpdateTrace_0";
  *((_QWORD *)&v13 + 1) = 28LL;
  v15 = *(__m128i *)v14;
  *(_OWORD *)v14 = v13;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (unsigned int)v16,
    (unsigned int)v14,
    0x1000000,
    0,
    0,
    0,
    0);
  v16[0] = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable';
  std::wstring::wstring(v17, &v15);
  v18 = &wil::ThreadFailureCache::`vftable';
  v20 = 0LL;
  memset_0(v19, 0, sizeof(v19));
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v21,
    (struct wil::details::IFailureCallback *)&v18,
    v2,
    v3);
  v22 = 1;
  Microsoft::Diagnostics::Tracer::InitializeWpr(this, &v13);
  if ( *((_QWORD *)this + 25)
    || (CurrentTraceProfileCollection = Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(this, 1),
        v7 = CurrentTraceProfileCollection,
        CurrentTraceProfileCollection >= 0) )
  {
    if ( (unsigned int)dword_18044C298 > 4
      && (qword_18044C2A8 & 0x48) != 0
      && (qword_18044C2B0 & 0x48) == qword_18044C2B0 )
    {
      v9 = (_QWORD *)((char *)this + 96);
      if ( *((_QWORD *)this + 15) >= 8uLL )
        v9 = (_QWORD *)*v9;
      *(_QWORD *)v14 = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (unsigned int)&dword_18044C298,
        (unsigned int)&unk_1803F1910,
        v4,
        v5,
        (__int64)v14);
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 23) + 80LL))(
            *((_QWORD *)this + 23),
            *((_QWORD *)this + 25));
    v11 = v10;
    if ( v10 >= 0 )
    {
      v22 = 0;
      Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)&v13);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v16);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x309,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v10,
        v12);
      Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)&v13);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v16);
      return v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x300,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)CurrentTraceProfileCollection,
      v12);
    Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)&v13);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v16);
    return v7;
  }
}
