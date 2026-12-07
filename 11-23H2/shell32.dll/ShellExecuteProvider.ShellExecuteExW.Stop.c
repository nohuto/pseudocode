/*
 * XREFs of ?Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z
 * Callers:
 *     ShellExecuteExW
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644543@Z
 *     ??1Completer@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?zInternalStop@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     atexit
 */

void __fastcall ShellExecuteProvider::ShellExecuteExW::Stop(
        ShellExecuteProvider::ShellExecuteExW *this,
        int a2,
        RTL_SRWLOCK *a3)
{
  __int64 v3; // rax
  int v7; // ecx
  RTL_SRWLOCK *v8; // rcx
  __int64 v9; // rsi
  DWORD CurrentThreadId; // eax
  __int64 v11; // r8
  REGHANDLE v12; // rcx
  __int64 v13; // rsi
  BOOL inited; // eax
  __int64 v15; // r9
  _DWORD *v16; // rcx
  __int64 v17; // r8
  int v18; // [rsp+D0h] [rbp-80h] BYREF
  DWORD v19; // [rsp+D4h] [rbp-7Ch] BYREF
  int v20; // [rsp+D8h] [rbp-78h] BYREF
  unsigned int v21; // [rsp+DCh] [rbp-74h] BYREF
  PSRWLOCK SRWLock; // [rsp+E0h] [rbp-70h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-68h]
  int v24; // [rsp+F0h] [rbp-60h] BYREF
  int v25; // [rsp+F4h] [rbp-5Ch] BYREF
  int v26; // [rsp+F8h] [rbp-58h] BYREF
  int v27; // [rsp+FCh] [rbp-54h] BYREF
  __int64 v28; // [rsp+100h] [rbp-50h] BYREF
  int v29; // [rsp+108h] [rbp-48h]
  __int64 v30; // [rsp+110h] [rbp-40h] BYREF
  __int64 v31; // [rsp+118h] [rbp-38h] BYREF
  __int64 v32; // [rsp+120h] [rbp-30h] BYREF
  __int64 v33; // [rsp+128h] [rbp-28h] BYREF
  __int64 v34; // [rsp+130h] [rbp-20h] BYREF
  __int64 v35; // [rsp+138h] [rbp-18h] BYREF
  __int64 v36; // [rsp+140h] [rbp-10h] BYREF
  __int64 v37; // [rsp+148h] [rbp-8h] BYREF
  __int64 v38; // [rsp+150h] [rbp+0h] BYREF
  LPVOID Context; // [rsp+158h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+160h] [rbp+10h] BYREF
  BOOL v41; // [rsp+164h] [rbp+14h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+168h] [rbp+18h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+180h] [rbp+30h] BYREF
  void *v44; // [rsp+190h] [rbp+40h]
  int v45; // [rsp+198h] [rbp+48h]
  int v46; // [rsp+19Ch] [rbp+4Ch]
  __int64 *v47; // [rsp+1A0h] [rbp+50h]
  __int64 v48; // [rsp+1A8h] [rbp+58h]
  int *v49; // [rsp+1B0h] [rbp+60h]
  __int64 v50; // [rsp+1B8h] [rbp+68h]
  DWORD *v51; // [rsp+1C0h] [rbp+70h]
  __int64 v52; // [rsp+1C8h] [rbp+78h]
  int *v53; // [rsp+1D0h] [rbp+80h]
  __int64 v54; // [rsp+1D8h] [rbp+88h]
  PSRWLOCK *p_SRWLock; // [rsp+1E0h] [rbp+90h]
  __int64 v56; // [rsp+1E8h] [rbp+98h]

  v3 = *((_QWORD *)this + 6);
  v7 = *(_DWORD *)(v3 + 76);
  if ( v7 >= 0 || v7 != *(_DWORD *)(v3 + 88) || (v13 = v3 + 80, v3 == -80) )
  {
    wil::ActivityBase<OpenWithLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &SRWLock);
    v8 = SRWLock;
    **((_DWORD **)this + 6) = 2;
    if ( v8 )
    {
      ReleaseSRWLockExclusive(v8);
    }
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`ShellExecuteProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      v28 = (__int64)&`ShellExecuteProvider::Instance'::`2'::wrapper;
      Context = &qword_180828C08;
      qword_180828C08 = (__int64)&FileExplorerLogging::`vftable';
      qword_180828C20 = (__int64)&`ShellExecuteProvider::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
      v29 = 0;
      wil::details::static_lazy<ShellExecuteProvider>::Completer::~Completer(&v28);
    }
    v9 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v9 > 4u )
    {
      SRWLock = a3;
      v20 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_QWORD *)this + 6);
      v19 = CurrentThreadId;
      v56 = 8LL;
      v54 = 4LL;
      v18 = *(_DWORD *)(v11 + 76);
      p_SRWLock = &SRWLock;
      v53 = &v20;
      v51 = &v19;
      v49 = &v18;
      v47 = &v28;
      *(_DWORD *)&EventDescriptor.Level = 516;
      UserData.Ptr = *(_QWORD *)(v9 + 8);
      v28 = 0LL;
      v52 = 4LL;
      v50 = 4LL;
      v48 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v44 = &unk_180752986;
      UserData.Reserved = 2;
      v12 = *(_QWORD *)(v9 + 32);
      v45 = 89;
      v46 = 1;
      v21 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(v12, &EventDescriptor, (LPCGUID)(v11 + 8), 0LL, 7u, &UserData);
    }
  }
  else
  {
    wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    Context = 0LL;
    inited = InitOnceBeginInitialize(&`ShellExecuteProvider::Instance'::`2'::wrapper, 0, &v41, &Context);
    if ( inited && v41 )
    {
      SRWLock = (PSRWLOCK)&`ShellExecuteProvider::Instance'::`2'::wrapper;
      Context = &qword_180828C08;
      qword_180828C08 = (__int64)&FileExplorerLogging::`vftable';
      qword_180828C20 = (__int64)&`ShellExecuteProvider::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
      LODWORD(v23) = 0;
      wil::details::static_lazy<ShellExecuteProvider>::Completer::~Completer(&SRWLock);
    }
    v16 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v16 > 4u )
    {
      v31 = *(_QWORD *)(v13 + 48);
      v25 = *(_DWORD *)(v13 + 68);
      v26 = *(_DWORD *)(v13 + 16);
      v32 = *(_QWORD *)(v13 + 120);
      v33 = *(_QWORD *)(v13 + 112);
      v27 = *(_DWORD *)(v13 + 104);
      v34 = *(_QWORD *)(v13 + 96);
      v17 = *((_QWORD *)this + 6);
      v35 = *(_QWORD *)(v13 + 88);
      v21 = *(_DWORD *)(v13 + 80);
      v36 = *(_QWORD *)(v13 + 72);
      v18 = *(_DWORD *)(v13 + 32);
      v37 = *(_QWORD *)(v13 + 24);
      v19 = *(_DWORD *)v13;
      v38 = *(_QWORD *)(v13 + 128);
      v20 = *(_DWORD *)(v13 + 64);
      *(_QWORD *)&EventDescriptor.Id = *(_QWORD *)(v13 + 56);
      fPending = *(_DWORD *)(v13 + 8);
      v30 = (__int64)a3;
      v24 = a2;
      v28 = 0x1000000LL;
      SRWLock = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (__int64)v16,
        (unsigned __int8 *)dword_18075281C,
        (const GUID *)(v17 + 8),
        v15,
        (__int64)&SRWLock,
        (__int64)&v28,
        (__int64)&fPending,
        (const char **)&EventDescriptor,
        (__int64)&v20,
        (const char **)&v38,
        (__int64)&v19,
        (const WCHAR **)&v37,
        (__int64)&v18,
        (const char **)&v36,
        (__int64)&v21,
        (const char **)&v35,
        (const WCHAR **)&v34,
        (__int64)&v27,
        (const char **)&v33,
        (const WCHAR **)&v32,
        (__int64)&v26,
        (__int64)&v25,
        (const char **)&v31,
        (__int64)&v24,
        (__int64)&v30);
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((ShellExecuteProvider::ShellExecuteExW *)((char *)this + 8));
  }
}
