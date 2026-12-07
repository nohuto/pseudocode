/*
 * XREFs of ?StopActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@MEAAXXZ
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     ?Provider@ThemeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     atexit
 */

// Hidden C++ exception states: #wind=1
void __fastcall ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::StopActivity(
        ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity *this)
{
  __int64 v2; // rax
  int v3; // ecx
  __int64 v4; // rbx
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  RTL_SRWLOCK *v8; // rbx
  RTL_SRWLOCK *v9; // rbx
  __int64 v10; // rdx
  void (*v11)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _DWORD *v12; // rbx
  __int64 v13; // rdx
  __int64 **v14; // rbx
  __int64 v15; // rax
  int v16; // [rsp+A0h] [rbp-80h] BYREF
  int v17; // [rsp+A4h] [rbp-7Ch] BYREF
  _RTL_RUN_ONCE *v18; // [rsp+A8h] [rbp-78h] BYREF
  int v19; // [rsp+B0h] [rbp-70h]
  const WCHAR *v20; // [rsp+B8h] [rbp-68h] BYREF
  const wchar_t *v21; // [rsp+C0h] [rbp-60h] BYREF
  const WCHAR *v22; // [rsp+C8h] [rbp-58h] BYREF
  const wchar_t *v23; // [rsp+D0h] [rbp-50h] BYREF
  const wchar_t *v24; // [rsp+D8h] [rbp-48h] BYREF
  const WCHAR *v25; // [rsp+E0h] [rbp-40h] BYREF
  const wchar_t *v26; // [rsp+E8h] [rbp-38h] BYREF
  const wchar_t *v27; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v28[5]; // [rsp+F8h] [rbp-28h] BYREF
  void *retaddr; // [rsp+128h] [rbp+8h]
  __int64 fPending; // [rsp+130h] [rbp+10h] BYREF
  PSRWLOCK SRWLock; // [rsp+138h] [rbp+18h] BYREF
  int v32; // [rsp+140h] [rbp+20h] BYREF
  LPVOID Context; // [rsp+148h] [rbp+28h] BYREF

  v2 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v2 + 72);
  if ( v3 >= 0 || v3 != *(_DWORD *)(v2 + 88) || (v4 = v2 + 80, v2 == -80) )
  {
    v8 = (RTL_SRWLOCK *)*((_QWORD *)this + 35);
    if ( v8 )
    {
      v9 = v8 + 33;
      AcquireSRWLockExclusive(v9);
      fPending = 0LL;
    }
    else
    {
      v9 = 0LL;
      SRWLock = 0LL;
    }
    **((_DWORD **)this + 34) = 2;
    if ( v9 )
    {
      ReleaseSRWLockExclusive(v9);
    }
    Context = 0LL;
    LODWORD(fPending) = 0;
    if ( __std_init_once_begin_initialize(
           &`ThemeSettingsLogging::Instance'::`2'::wrapper,
           0,
           (PBOOL)&fPending,
           &Context)
      && (_DWORD)fPending )
    {
      v18 = &`ThemeSettingsLogging::Instance'::`2'::wrapper;
      Context = &qword_180408DA8;
      qword_180408DB0 = 0LL;
      byte_180408DB8 = 0;
      dword_180408DBC = 0;
      qword_180408DA8 = (__int64)&ImmersiveColorTelemetry::`vftable';
      qword_180408DC0 = (__int64)&`ThemeSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_12ff2636a79e3bb46950aa2eef33891e_::_lambda_invoker_cdecl_);
      v19 = 0;
      wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v18, v10, v11);
    }
    v12 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v12 > 5u && tlgKeywordOn(*((_QWORD *)Context + 1), 0x400000000000LL) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      v13 = *((_QWORD *)this + 34);
      v32 = *(_DWORD *)(v13 + 72);
      v18 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v12,
        byte_1803A059A,
        (const GUID *)(v13 + 8),
        0LL,
        (__int64)&v18,
        (__int64)&v32,
        (__int64)&SRWLock);
    }
  }
  else
  {
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v5 = ThemeSettingsLogging::Provider();
    if ( *(_DWORD *)v5 > 5u && tlgKeywordOn((__int64)v5, 0x400000000000LL, v6, v5) )
    {
      v20 = *(const WCHAR **)(v4 + 120);
      v21 = *(const wchar_t **)(v4 + 112);
      LODWORD(fPending) = *(_DWORD *)(v4 + 104);
      v22 = *(const WCHAR **)(v4 + 96);
      v23 = *(const wchar_t **)(v4 + 88);
      LODWORD(SRWLock) = *(_DWORD *)(v4 + 80);
      v24 = *(const wchar_t **)(v4 + 72);
      v32 = *(_DWORD *)(v4 + 32);
      v25 = *(const WCHAR **)(v4 + 24);
      LODWORD(Context) = *(_DWORD *)v4;
      v26 = *(const wchar_t **)(v4 + 128);
      v16 = *(_DWORD *)(v4 + 64);
      v27 = *(const wchar_t **)(v4 + 56);
      v17 = *(_DWORD *)(v4 + 8);
      v28[0] = 0x1000000LL;
      v18 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v7,
        byte_1803A0642,
        (const GUID *)(*((_QWORD *)this + 34) + 8LL),
        v7,
        (__int64)&v18,
        (__int64)v28,
        (__int64)&v17,
        &v27,
        (__int64)&v16,
        &v26,
        (__int64)&Context,
        &v25,
        (__int64)&v32,
        &v24,
        (__int64)&SRWLock,
        &v23,
        &v22,
        (__int64)&fPending,
        &v21,
        &v20);
    }
  }
  if ( *((_DWORD *)this + 78) )
  {
    v14 = (__int64 **)((char *)this + 288);
    if ( *((_DWORD *)this + 78) != GetCurrentThreadId() )
    {
      if ( wil::details::g_pfnReportFatalUsageError )
      {
        wil::details::g_pfnReportFatalUsageError(
          "MEMORY CORRUPTION: Calling code is leaking an activity thread-watcher and releasing it on another thread",
          retaddr);
      }
    }
    *((_DWORD *)this + 78) = 0;
    while ( 1 )
    {
      v15 = **v14;
      if ( !v15 )
      {
        break;
      }
      if ( (__int64 **)v15 == v14 )
      {
        **v14 = *((_QWORD *)this + 38);
        break;
      }
      *v14 = (__int64 *)(v15 + 16);
    }
    *v14 = 0LL;
  }
}
