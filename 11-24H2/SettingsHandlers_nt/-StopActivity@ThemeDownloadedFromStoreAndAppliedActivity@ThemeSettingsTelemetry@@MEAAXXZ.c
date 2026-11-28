/*
 * XREFs of ?StopActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x18003F270
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18005C59C (-ReportStopActivity@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x1800015A4 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgW.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180002130 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     _tlgKeywordOn @ 0x1800459DC (_tlgKeywordOn.c)
 *     ?Provider@ThemeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180057E3C (-Provider@ThemeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?zInternalStop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18005A580 (-zInternalStop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgR.c)
 *     atexit @ 0x18005E12C (atexit.c)
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ @ 0x180063008 (--1Completer@-$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::StopActivity(
        ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity *this)
{
  __int64 v2; // rax
  int v3; // ecx
  __int64 v4; // rbx
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r9
  RTL_SRWLOCK *v7; // rbx
  RTL_SRWLOCK *v8; // rbx
  _DWORD *v9; // rbx
  __int64 v10; // rdx
  __int64 **v11; // rbx
  __int64 v12; // rax
  int v13; // [rsp+A0h] [rbp-80h] BYREF
  int v14; // [rsp+A4h] [rbp-7Ch] BYREF
  _RTL_RUN_ONCE *v15; // [rsp+A8h] [rbp-78h] BYREF
  int v16; // [rsp+B0h] [rbp-70h]
  const WCHAR *v17; // [rsp+B8h] [rbp-68h] BYREF
  const wchar_t *v18; // [rsp+C0h] [rbp-60h] BYREF
  const WCHAR *v19; // [rsp+C8h] [rbp-58h] BYREF
  const wchar_t *v20; // [rsp+D0h] [rbp-50h] BYREF
  const wchar_t *v21; // [rsp+D8h] [rbp-48h] BYREF
  const WCHAR *v22; // [rsp+E0h] [rbp-40h] BYREF
  const wchar_t *v23; // [rsp+E8h] [rbp-38h] BYREF
  const wchar_t *v24; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v25[5]; // [rsp+F8h] [rbp-28h] BYREF
  void *retaddr; // [rsp+128h] [rbp+8h]
  __int64 fPending; // [rsp+130h] [rbp+10h] BYREF
  PSRWLOCK SRWLock; // [rsp+138h] [rbp+18h] BYREF
  int v29; // [rsp+140h] [rbp+20h] BYREF
  LPVOID Context; // [rsp+148h] [rbp+28h] BYREF

  v2 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v2 + 72);
  if ( v3 >= 0 || v3 != *(_DWORD *)(v2 + 88) || (v4 = v2 + 80, v2 == -80) )
  {
    v7 = (RTL_SRWLOCK *)*((_QWORD *)this + 35);
    if ( v7 )
    {
      v8 = v7 + 33;
      AcquireSRWLockExclusive(v8);
      fPending = 0LL;
    }
    else
    {
      v8 = 0LL;
      SRWLock = 0LL;
    }
    **((_DWORD **)this + 34) = 2;
    if ( v8 )
      ReleaseSRWLockExclusive(v8);
    Context = 0LL;
    LODWORD(fPending) = 0;
    if ( __std_init_once_begin_initialize(
           &`ThemeSettingsLogging::Instance'::`2'::wrapper,
           0,
           (PBOOL)&fPending,
           &Context)
      && (_DWORD)fPending )
    {
      v15 = &`ThemeSettingsLogging::Instance'::`2'::wrapper;
      Context = &qword_180408DA8;
      qword_180408DB0 = 0LL;
      byte_180408DB8 = 0;
      dword_180408DBC = 0;
      qword_180408DA8 = (__int64)&ImmersiveColorTelemetry::`vftable';
      qword_180408DC0 = (__int64)&`ThemeSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_12ff2636a79e3bb46950aa2eef33891e_::_lambda_invoker_cdecl_);
      v16 = 0;
      wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v15);
    }
    v9 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v9 > 5u && (unsigned __int8)tlgKeywordOn(*((_QWORD *)Context + 1), 0x400000000000LL) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      v10 = *((_QWORD *)this + 34);
      v29 = *(_DWORD *)(v10 + 72);
      v15 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v9,
        byte_1803A059A,
        (const GUID *)(v10 + 8),
        0LL,
        (__int64)&v15,
        (__int64)&v29,
        (__int64)&SRWLock);
    }
  }
  else
  {
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v5 = ThemeSettingsLogging::Provider();
    if ( *(_DWORD *)v5 > 5u && (unsigned __int8)tlgKeywordOn(v5, 0x400000000000LL) )
    {
      v17 = *(const WCHAR **)(v4 + 120);
      v18 = *(const wchar_t **)(v4 + 112);
      LODWORD(fPending) = *(_DWORD *)(v4 + 104);
      v19 = *(const WCHAR **)(v4 + 96);
      v20 = *(const wchar_t **)(v4 + 88);
      LODWORD(SRWLock) = *(_DWORD *)(v4 + 80);
      v21 = *(const wchar_t **)(v4 + 72);
      v29 = *(_DWORD *)(v4 + 32);
      v22 = *(const WCHAR **)(v4 + 24);
      LODWORD(Context) = *(_DWORD *)v4;
      v23 = *(const wchar_t **)(v4 + 128);
      v13 = *(_DWORD *)(v4 + 64);
      v24 = *(const wchar_t **)(v4 + 56);
      v14 = *(_DWORD *)(v4 + 8);
      v25[0] = 0x1000000LL;
      v15 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v6,
        byte_1803A0642,
        (const GUID *)(*((_QWORD *)this + 34) + 8LL),
        v6,
        (__int64)&v15,
        (__int64)v25,
        (__int64)&v14,
        &v24,
        (__int64)&v13,
        &v23,
        (__int64)&Context,
        &v22,
        (__int64)&v29,
        &v21,
        (__int64)&SRWLock,
        &v20,
        &v19,
        (__int64)&fPending,
        &v18,
        &v17);
    }
  }
  if ( *((_DWORD *)this + 78) )
  {
    v11 = (__int64 **)((char *)this + 288);
    if ( *((_DWORD *)this + 78) != GetCurrentThreadId() )
    {
      if ( wil::details::g_pfnReportFatalUsageError )
        wil::details::g_pfnReportFatalUsageError(
          "MEMORY CORRUPTION: Calling code is leaking an activity thread-watcher and releasing it on another thread",
          retaddr);
    }
    *((_DWORD *)this + 78) = 0;
    while ( 1 )
    {
      v12 = **v11;
      if ( !v12 )
        break;
      if ( (__int64 **)v12 == v11 )
      {
        **v11 = *((_QWORD *)this + 38);
        break;
      }
      *v11 = (__int64 *)(v12 + 16);
    }
    *v11 = 0LL;
  }
}
