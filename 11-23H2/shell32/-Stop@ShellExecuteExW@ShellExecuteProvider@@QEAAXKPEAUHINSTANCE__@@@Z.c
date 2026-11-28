/*
 * XREFs of ?Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z @ 0x18007D974
 * Callers:
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180070B24 (-LockExclusive@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1Completer@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ @ 0x1800D2A04 (--1Completer@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     atexit @ 0x1800EFC54 (atexit.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644543@Z @ 0x180270C60 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180270C60.c)
 *     ?zInternalStop@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802775FC (-zInternalStop@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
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
  _DWORD *v14; // rcx
  __int64 v15; // r8
  int v16; // [rsp+D0h] [rbp-80h] BYREF
  DWORD v17; // [rsp+D4h] [rbp-7Ch] BYREF
  int v18; // [rsp+D8h] [rbp-78h] BYREF
  unsigned int v19; // [rsp+DCh] [rbp-74h] BYREF
  PSRWLOCK SRWLock; // [rsp+E0h] [rbp-70h] BYREF
  __int64 v21; // [rsp+E8h] [rbp-68h]
  int v22; // [rsp+F0h] [rbp-60h] BYREF
  int v23; // [rsp+F4h] [rbp-5Ch] BYREF
  int v24; // [rsp+F8h] [rbp-58h] BYREF
  int v25; // [rsp+FCh] [rbp-54h] BYREF
  __int64 v26; // [rsp+100h] [rbp-50h] BYREF
  int v27; // [rsp+108h] [rbp-48h]
  __int64 v28; // [rsp+110h] [rbp-40h] BYREF
  __int64 v29; // [rsp+118h] [rbp-38h] BYREF
  __int64 v30; // [rsp+120h] [rbp-30h] BYREF
  __int64 v31; // [rsp+128h] [rbp-28h] BYREF
  __int64 v32; // [rsp+130h] [rbp-20h] BYREF
  __int64 v33; // [rsp+138h] [rbp-18h] BYREF
  __int64 v34; // [rsp+140h] [rbp-10h] BYREF
  __int64 v35; // [rsp+148h] [rbp-8h] BYREF
  __int64 v36; // [rsp+150h] [rbp+0h] BYREF
  LPVOID Context; // [rsp+158h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+160h] [rbp+10h] BYREF
  BOOL v39; // [rsp+164h] [rbp+14h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+168h] [rbp+18h] BYREF
  unsigned __int16 *UserData; // [rsp+180h] [rbp+30h] BYREF
  int v42; // [rsp+188h] [rbp+38h]
  int v43; // [rsp+18Ch] [rbp+3Ch]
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
      ReleaseSRWLockExclusive(v8);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`ShellExecuteProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      v26 = (__int64)&`ShellExecuteProvider::Instance'::`2'::wrapper;
      Context = &qword_180828C08;
      qword_180828C08 = (__int64)&FileExplorerLogging::`vftable';
      qword_180828C20 = (__int64)&`ShellExecuteProvider::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
      v27 = 0;
      wil::details::static_lazy<ShellExecuteProvider>::Completer::~Completer(&v26);
    }
    v9 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v9 > 4u )
    {
      SRWLock = a3;
      v18 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_QWORD *)this + 6);
      v17 = CurrentThreadId;
      v56 = 8LL;
      v54 = 4LL;
      v16 = *(_DWORD *)(v11 + 76);
      p_SRWLock = &SRWLock;
      v53 = &v18;
      v51 = &v17;
      v49 = &v16;
      v47 = &v26;
      *(_DWORD *)&EventDescriptor.Level = 516;
      UserData = *(unsigned __int16 **)(v9 + 8);
      v26 = 0LL;
      v52 = 4LL;
      v50 = 4LL;
      v48 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      v42 = *UserData;
      v44 = &unk_180752986;
      v43 = 2;
      v12 = *(_QWORD *)(v9 + 32);
      v45 = 89;
      v46 = 1;
      v19 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(v12, &EventDescriptor, (LPCGUID)(v11 + 8), 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  else
  {
    wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`ShellExecuteProvider::Instance'::`2'::wrapper, 0, &v39, &Context) && v39 )
    {
      SRWLock = (PSRWLOCK)&`ShellExecuteProvider::Instance'::`2'::wrapper;
      Context = &qword_180828C08;
      qword_180828C08 = (__int64)&FileExplorerLogging::`vftable';
      qword_180828C20 = (__int64)&`ShellExecuteProvider::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
      LODWORD(v21) = 0;
      wil::details::static_lazy<ShellExecuteProvider>::Completer::~Completer(&SRWLock);
    }
    v14 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v14 > 4u )
    {
      v29 = *(_QWORD *)(v13 + 48);
      v23 = *(_DWORD *)(v13 + 68);
      v24 = *(_DWORD *)(v13 + 16);
      v30 = *(_QWORD *)(v13 + 120);
      v31 = *(_QWORD *)(v13 + 112);
      v25 = *(_DWORD *)(v13 + 104);
      v32 = *(_QWORD *)(v13 + 96);
      v15 = *((_QWORD *)this + 6);
      v33 = *(_QWORD *)(v13 + 88);
      v19 = *(_DWORD *)(v13 + 80);
      v34 = *(_QWORD *)(v13 + 72);
      v16 = *(_DWORD *)(v13 + 32);
      v35 = *(_QWORD *)(v13 + 24);
      v17 = *(_DWORD *)v13;
      v36 = *(_QWORD *)(v13 + 128);
      v18 = *(_DWORD *)(v13 + 64);
      *(_QWORD *)&EventDescriptor.Id = *(_QWORD *)(v13 + 56);
      fPending = *(_DWORD *)(v13 + 8);
      v28 = (__int64)a3;
      v22 = a2;
      v26 = 0x1000000LL;
      SRWLock = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (int)v14,
        (int)&dword_18075281C,
        v15 + 8,
        (__int64)&SRWLock,
        (__int64)&v26,
        (__int64)&fPending,
        (__int64)&EventDescriptor,
        (__int64)&v18,
        (__int64)&v36,
        (__int64)&v17,
        (__int64)&v35,
        (__int64)&v16,
        (__int64)&v34,
        (__int64)&v19,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v25,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v29,
        (__int64)&v22,
        (__int64)&v28);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ShellExecuteProvider::ShellExecuteExW *)((char *)this + 8));
}
