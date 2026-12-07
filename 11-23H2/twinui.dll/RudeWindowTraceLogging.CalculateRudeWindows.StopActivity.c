/*
 * XREFs of ?StopActivity@CalculateRudeWindows@RudeWindowTraceLogging@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     atexit
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::StopActivity(
        RudeWindowTraceLogging::CalculateRudeWindows *this)
{
  int *v1; // rax
  int v3; // ecx
  RTL_SRWLOCK *v4; // rbx
  int *v5; // rbx
  __int64 v6; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v8; // r8
  REGHANDLE v9; // rcx
  char *v10; // rdi
  __int64 *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // r9
  _DWORD *v16; // rcx
  __int64 v17; // r8
  RTL_SRWLOCK *v18; // rbx
  __int64 v19; // rdx
  void (*v20)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL fPending; // [rsp+C0h] [rbp-80h] BYREF
  int v22; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v23; // [rsp+C8h] [rbp-78h] BYREF
  LPVOID Context; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v25; // [rsp+D8h] [rbp-68h] BYREF
  PSRWLOCK SRWLock; // [rsp+E0h] [rbp-60h] BYREF
  int v27; // [rsp+E8h] [rbp-58h] BYREF
  int v28; // [rsp+ECh] [rbp-54h] BYREF
  __int64 v29; // [rsp+F0h] [rbp-50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v31; // [rsp+108h] [rbp-38h] BYREF
  int v32; // [rsp+110h] [rbp-30h]
  __int64 v33; // [rsp+118h] [rbp-28h] BYREF
  __int64 v34; // [rsp+120h] [rbp-20h] BYREF
  __int64 v35; // [rsp+128h] [rbp-18h] BYREF
  __int64 v36; // [rsp+130h] [rbp-10h] BYREF
  __int64 v37; // [rsp+138h] [rbp-8h] BYREF
  __int64 v38; // [rsp+140h] [rbp+0h] BYREF
  __int64 v39; // [rsp+148h] [rbp+8h] BYREF
  __int64 v40; // [rsp+150h] [rbp+10h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+160h] [rbp+20h] BYREF
  void *v42; // [rsp+170h] [rbp+30h]
  int v43; // [rsp+178h] [rbp+38h]
  int v44; // [rsp+17Ch] [rbp+3Ch]
  PSRWLOCK *p_SRWLock; // [rsp+180h] [rbp+40h]
  __int64 v46; // [rsp+188h] [rbp+48h]
  int *v47; // [rsp+190h] [rbp+50h]
  __int64 v48; // [rsp+198h] [rbp+58h]
  DWORD *v49; // [rsp+1A0h] [rbp+60h]
  __int64 v50; // [rsp+1A8h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+88h]

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 >= 0 || v3 != v1[22] || (v5 = v1 + 20, v1 == (int *)-80LL) )
  {
    v4 = (RTL_SRWLOCK *)*((_QWORD *)this + 39);
    if ( v4 )
    {
      v18 = v4 + 32;
      AcquireSRWLockExclusive(v18);
      SRWLock = 0LL;
      **((_DWORD **)this + 6) = 2;
      if ( v18 )
      {
        ReleaseSRWLockExclusive(v18);
      }
    }
    else
    {
      *(_QWORD *)&EventDescriptor.Id = 0LL;
      **((_DWORD **)this + 6) = 2;
    }
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      v31 = (__int64)&`WindowManagementLogging::Instance'::`2'::wrapper;
      Context = &qword_180552AA8;
      qword_180552AA8 = (__int64)&TabletModeControllerTelemetry::`vftable';
      qword_180552AC0 = (__int64)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
      v32 = 0;
      wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&v31, v19, v20);
    }
    v6 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v6 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v8 = *((_QWORD *)this + 6);
      v23 = CurrentThreadId;
      v50 = 4LL;
      v48 = 4LL;
      v22 = *(_DWORD *)(v8 + 76);
      v49 = &v23;
      v47 = &v22;
      p_SRWLock = &SRWLock;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData.Ptr = *(_QWORD *)(v6 + 8);
      SRWLock = 0LL;
      v46 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v42 = &unk_1804BE5E4;
      UserData.Reserved = 2;
      v9 = *(_QWORD *)(v6 + 32);
      v43 = 73;
      v44 = 1;
      LODWORD(v25) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(v9, &EventDescriptor, (LPCGUID)(v8 + 8), 0LL, 5u, &UserData);
    }
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v14 = wil::details::static_lazy<WindowManagementLogging>::get(
            v13,
            _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    v16 = (_DWORD *)v14[1];
    if ( *v16 > 5u )
    {
      v33 = *((_QWORD *)v5 + 6);
      v27 = v5[17];
      v28 = v5[4];
      v34 = *((_QWORD *)v5 + 15);
      v35 = *((_QWORD *)v5 + 14);
      v17 = *((_QWORD *)this + 6);
      LODWORD(v29) = v5[26];
      v36 = *((_QWORD *)v5 + 12);
      v37 = *((_QWORD *)v5 + 11);
      LODWORD(Context) = v5[20];
      v38 = *((_QWORD *)v5 + 9);
      LODWORD(v25) = v5[8];
      v39 = *((_QWORD *)v5 + 3);
      v22 = *v5;
      v40 = *((_QWORD *)v5 + 16);
      v23 = v5[16];
      v31 = *((_QWORD *)v5 + 7);
      fPending = v5[2];
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      SRWLock = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v16,
        (unsigned __int8 *)dword_1804BE48A,
        (const GUID *)(v17 + 8),
        v15,
        (__int64)&SRWLock,
        (__int64)&EventDescriptor,
        (__int64)&fPending,
        (const char **)&v31,
        (__int64)&v23,
        (const char **)&v40,
        (__int64)&v22,
        (const WCHAR **)&v39,
        (__int64)&v25,
        (const char **)&v38,
        (__int64)&Context,
        (const char **)&v37,
        (const WCHAR **)&v36,
        (__int64)&v29,
        (const char **)&v35,
        (const WCHAR **)&v34,
        (__int64)&v28,
        (__int64)&v27,
        (const char **)&v33);
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    v10 = (char *)this + 8;
    if ( *((_DWORD *)v10 + 6) != GetCurrentThreadId() )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        945LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result.h",
        (const char *)0x8007029CLL);
    }
    v11 = *(__int64 **)v10;
    *((_DWORD *)v10 + 6) = 0;
    v12 = *v11;
    if ( *v11 )
    {
      while ( (char *)v12 != v10 )
      {
        v11 = (__int64 *)(v12 + 16);
        *(_QWORD *)v10 = v12 + 16;
        v12 = *(_QWORD *)(v12 + 16);
        if ( !v12 )
        {
          goto LABEL_19;
        }
      }
      *v11 = *((_QWORD *)v10 + 2);
    }
LABEL_19:
    *(_QWORD *)v10 = 0LL;
  }
}
