/*
 * XREFs of ?StopActivity@OnShellHookMessage@IamTraceLogging@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?zInternalStop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     atexit
 */

void __fastcall IamTraceLogging::OnShellHookMessage::StopActivity(IamTraceLogging::OnShellHookMessage *this)
{
  int *v1; // rax
  int v3; // ecx
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v7; // r8
  REGHANDLE v8; // rcx
  char *v9; // rdi
  __int64 *v10; // rcx
  __int64 v11; // rax
  int *v12; // rbx
  BOOL inited; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  void (*v16)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _DWORD *v17; // rcx
  __int64 v18; // r8
  RTL_SRWLOCK *v19; // rbx
  __int64 v20; // rdx
  void (*v21)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL fPending; // [rsp+C8h] [rbp-80h] BYREF
  int v23; // [rsp+CCh] [rbp-7Ch] BYREF
  DWORD v24; // [rsp+D0h] [rbp-78h] BYREF
  LPVOID Context; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v26; // [rsp+E0h] [rbp-68h] BYREF
  PSRWLOCK SRWLock; // [rsp+E8h] [rbp-60h] BYREF
  int v28; // [rsp+F0h] [rbp-58h]
  BOOL v29; // [rsp+F8h] [rbp-50h] BYREF
  int v30; // [rsp+FCh] [rbp-4Ch] BYREF
  int v31; // [rsp+100h] [rbp-48h] BYREF
  int v32; // [rsp+104h] [rbp-44h] BYREF
  int v33; // [rsp+108h] [rbp-40h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+110h] [rbp-38h] BYREF
  __int64 v35; // [rsp+120h] [rbp-28h] BYREF
  int v36; // [rsp+128h] [rbp-20h]
  __int64 v37; // [rsp+130h] [rbp-18h] BYREF
  __int64 v38; // [rsp+138h] [rbp-10h] BYREF
  __int64 v39; // [rsp+140h] [rbp-8h] BYREF
  __int64 v40; // [rsp+148h] [rbp+0h] BYREF
  __int64 v41; // [rsp+150h] [rbp+8h] BYREF
  __int64 v42; // [rsp+158h] [rbp+10h] BYREF
  __int64 v43; // [rsp+160h] [rbp+18h] BYREF
  __int64 v44; // [rsp+168h] [rbp+20h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+178h] [rbp+30h] BYREF
  void *v46; // [rsp+188h] [rbp+40h]
  int v47; // [rsp+190h] [rbp+48h]
  int v48; // [rsp+194h] [rbp+4Ch]
  PSRWLOCK *p_SRWLock; // [rsp+198h] [rbp+50h]
  __int64 v50; // [rsp+1A0h] [rbp+58h]
  int *v51; // [rsp+1A8h] [rbp+60h]
  __int64 v52; // [rsp+1B0h] [rbp+68h]
  DWORD *v53; // [rsp+1B8h] [rbp+70h]
  __int64 v54; // [rsp+1C0h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+A8h]

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 >= 0 || v3 != v1[22] || (v12 = v1 + 20, v1 == (int *)-80LL) )
  {
    v4 = (RTL_SRWLOCK *)*((_QWORD *)this + 39);
    if ( v4 )
    {
      v19 = v4 + 32;
      AcquireSRWLockExclusive(v19);
      SRWLock = 0LL;
      **((_DWORD **)this + 6) = 2;
      if ( v19 )
      {
        ReleaseSRWLockExclusive(v19);
      }
    }
    else
    {
      *(_QWORD *)&EventDescriptor.Id = 0LL;
      **((_DWORD **)this + 6) = 2;
    }
    Context = 0LL;
    if ( __std_init_once_begin_initialize(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
      && fPending )
    {
      v35 = (__int64)&`CAppManagerLogging::Instance'::`2'::wrapper;
      Context = &qword_18098DB60;
      qword_18098DB60 = (__int64)&ShellScreenClippingLogging::`vftable';
      qword_18098DB78 = (__int64)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_cadbad287469a7d6ee344248b165db13_::_lambda_invoker_cdecl_);
      v36 = 0;
      wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v35, v20, v21);
    }
    v5 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v5 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v7 = *((_QWORD *)this + 6);
      v24 = CurrentThreadId;
      v54 = 4LL;
      v52 = 4LL;
      v23 = *(_DWORD *)(v7 + 76);
      v53 = &v24;
      v51 = &v23;
      p_SRWLock = &SRWLock;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData.Ptr = *(_QWORD *)(v5 + 8);
      SRWLock = 0LL;
      v50 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v46 = &unk_1808430CF;
      UserData.Reserved = 2;
      v8 = *(_QWORD *)(v5 + 32);
      v47 = 71;
      v48 = 1;
      LODWORD(v26) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(v8, &EventDescriptor, (LPCGUID)(v7 + 8), 0LL, 5u, &UserData);
    }
  }
  else
  {
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    Context = 0LL;
    inited = __std_init_once_begin_initialize(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, &v29, &Context);
    if ( inited && v29 )
    {
      SRWLock = (PSRWLOCK)&`CAppManagerLogging::Instance'::`2'::wrapper;
      Context = &qword_18098DB60;
      qword_18098DB60 = (__int64)&ShellScreenClippingLogging::`vftable';
      qword_18098DB78 = (__int64)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_cadbad287469a7d6ee344248b165db13_::_lambda_invoker_cdecl_);
      v28 = 0;
      wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&SRWLock, v15, v16);
    }
    v17 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v17 > 5u )
    {
      v37 = *((_QWORD *)v12 + 6);
      v30 = v12[17];
      v31 = v12[4];
      v38 = *((_QWORD *)v12 + 15);
      v39 = *((_QWORD *)v12 + 14);
      v18 = *((_QWORD *)this + 6);
      v32 = v12[26];
      v40 = *((_QWORD *)v12 + 12);
      v41 = *((_QWORD *)v12 + 11);
      v33 = v12[20];
      v42 = *((_QWORD *)v12 + 9);
      LODWORD(v26) = v12[8];
      v43 = *((_QWORD *)v12 + 3);
      v23 = *v12;
      v44 = *((_QWORD *)v12 + 16);
      v24 = v12[16];
      v35 = *((_QWORD *)v12 + 7);
      fPending = v12[2];
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      SRWLock = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v17,
        (unsigned __int8 *)dword_180842F77,
        (const GUID *)(v18 + 8),
        v14,
        (__int64)&SRWLock,
        (__int64)&EventDescriptor,
        (__int64)&fPending,
        (const wchar_t **)&v35,
        (__int64)&v24,
        (const wchar_t **)&v44,
        (__int64)&v23,
        (const WCHAR **)&v43,
        (__int64)&v26,
        (const wchar_t **)&v42,
        (__int64)&v33,
        (const wchar_t **)&v41,
        (const WCHAR **)&v40,
        (__int64)&v32,
        (const wchar_t **)&v39,
        (const WCHAR **)&v38,
        (__int64)&v31,
        (__int64)&v30,
        (const wchar_t **)&v37);
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    v9 = (char *)this + 8;
    if ( *((_DWORD *)v9 + 6) != GetCurrentThreadId() )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        945LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result.h",
        (const char *)0x8007029CLL);
    }
    v10 = *(__int64 **)v9;
    *((_DWORD *)v9 + 6) = 0;
    v11 = *v10;
    if ( *v10 )
    {
      while ( (char *)v11 != v9 )
      {
        v10 = (__int64 *)(v11 + 16);
        *(_QWORD *)v9 = v11 + 16;
        v11 = *(_QWORD *)(v11 + 16);
        if ( !v11 )
        {
          goto LABEL_17;
        }
      }
      *v10 = *((_QWORD *)v9 + 2);
    }
LABEL_17:
    *(_QWORD *)v9 = 0LL;
  }
}
