/*
 * XREFs of ?StopActivity@CalculateRudeWindows@RudeWindowTraceLogging@@MEAAXXZ @ 0x18006CEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ @ 0x18000DC18 (--1Completer@-$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x180046398 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     atexit @ 0x1800A9028 (atexit.c)
 *     ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800E22E0 (-zInternalStop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x18011DF70 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18011DF70.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011EF8C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::StopActivity(
        RudeWindowTraceLogging::CalculateRudeWindows *this)
{
  int *v2; // rax
  int v3; // ecx
  RTL_SRWLOCK *v4; // rax
  __int64 v5; // rsi
  __int64 v6; // r8
  char *v7; // rdi
  __int64 *v8; // rcx
  __int64 v9; // rax
  RTL_SRWLOCK *v10; // rsi
  int *v11; // rsi
  __int64 v12; // rcx
  _DWORD *v13; // rcx
  __int64 v14; // rdx
  void (*v15)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  int UserDataCount; // [rsp+20h] [rbp-120h]
  int v17; // [rsp+C0h] [rbp-80h] BYREF
  DWORD CurrentThreadId; // [rsp+C4h] [rbp-7Ch] BYREF
  __int64 v19; // [rsp+C8h] [rbp-78h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-70h] BYREF
  LPVOID Context; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-60h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+E8h] [rbp-58h] BYREF
  int v24; // [rsp+F8h] [rbp-48h] BYREF
  int v25; // [rsp+FCh] [rbp-44h] BYREF
  __int64 v26; // [rsp+100h] [rbp-40h] BYREF
  __int64 v27; // [rsp+108h] [rbp-38h] BYREF
  __int64 v28; // [rsp+110h] [rbp-30h] BYREF
  __int64 v29; // [rsp+118h] [rbp-28h] BYREF
  __int64 v30; // [rsp+120h] [rbp-20h] BYREF
  __int64 v31; // [rsp+128h] [rbp-18h] BYREF
  __int64 v32; // [rsp+130h] [rbp-10h] BYREF
  __int64 v33; // [rsp+138h] [rbp-8h] BYREF
  __int64 v34; // [rsp+140h] [rbp+0h] BYREF
  __int64 v35; // [rsp+148h] [rbp+8h] BYREF
  unsigned __int16 *UserData; // [rsp+150h] [rbp+10h] BYREF
  int v37; // [rsp+158h] [rbp+18h]
  int v38; // [rsp+15Ch] [rbp+1Ch]
  void *v39; // [rsp+160h] [rbp+20h]
  int v40; // [rsp+168h] [rbp+28h]
  int v41; // [rsp+16Ch] [rbp+2Ch]
  __int64 *v42; // [rsp+170h] [rbp+30h]
  __int64 v43; // [rsp+178h] [rbp+38h]
  int *v44; // [rsp+180h] [rbp+40h]
  __int64 v45; // [rsp+188h] [rbp+48h]
  DWORD *p_CurrentThreadId; // [rsp+190h] [rbp+50h]
  __int64 v47; // [rsp+198h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+78h]

  v2 = (int *)*((_QWORD *)this + 6);
  v3 = v2[19];
  if ( v3 >= 0 || v3 != v2[22] || (v11 = v2 + 20, v2 == (int *)-80LL) )
  {
    v4 = (RTL_SRWLOCK *)*((_QWORD *)this + 39);
    if ( v4 )
    {
      v10 = v4 + 32;
      AcquireSRWLockExclusive(v4 + 32);
      v20 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v20);
      **((_DWORD **)this + 6) = 2;
      if ( v10 )
        ReleaseSRWLockExclusive(v10);
    }
    else
    {
      v20 = 0LL;
      **((_DWORD **)this + 6) = 2;
    }
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v19, &Context)
      && (_DWORD)v19 )
    {
      *(_QWORD *)&EventDescriptor.Id = &`WindowManagementLogging::Instance'::`2'::wrapper;
      Context = &qword_180555018;
      qword_180555018 = (__int64)&TabletModeControllerTelemetry::`vftable';
      qword_180555030 = (__int64)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
      LODWORD(EventDescriptor.Keyword) = 0;
      wil::details::static_lazy<ShareUXLogging>::Completer::~Completer((LPINIT_ONCE *)&EventDescriptor, v14, v15);
    }
    v5 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v5 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v6 = *((_QWORD *)this + 6);
      v17 = *(_DWORD *)(v6 + 76);
      v20 = 0LL;
      p_CurrentThreadId = &CurrentThreadId;
      v47 = 4LL;
      v44 = &v17;
      v45 = 4LL;
      v42 = &v20;
      v43 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 517;
      EventDescriptor.Keyword = 0LL;
      UserData = *(unsigned __int16 **)(v5 + 8);
      v37 = *UserData;
      v38 = 2;
      v39 = &unk_1804C2ED4;
      v40 = 73;
      v41 = 1;
      LODWORD(v22) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(
        *(_QWORD *)(v5 + 32),
        &EventDescriptor,
        (LPCGUID)(v6 + 8),
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v13 = (_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                      v12,
                      _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
    if ( *v13 > 5u )
    {
      v27 = *((_QWORD *)v11 + 6);
      v24 = v11[17];
      v25 = v11[4];
      v28 = *((_QWORD *)v11 + 15);
      v29 = *((_QWORD *)v11 + 14);
      LODWORD(v26) = v11[26];
      v30 = *((_QWORD *)v11 + 12);
      v31 = *((_QWORD *)v11 + 11);
      LODWORD(Context) = v11[20];
      v32 = *((_QWORD *)v11 + 9);
      LODWORD(v22) = v11[8];
      v33 = *((_QWORD *)v11 + 3);
      v17 = *v11;
      v34 = *((_QWORD *)v11 + 16);
      CurrentThreadId = v11[16];
      v35 = *((_QWORD *)v11 + 7);
      LODWORD(v19) = v11[2];
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v20 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (int)v13,
        (int)&dword_1804C2F1E,
        *((_QWORD *)this + 6) + 8,
        (__int64)&v20,
        (__int64)&EventDescriptor,
        (__int64)&v19,
        (__int64)&v35,
        (__int64)&CurrentThreadId,
        (__int64)&v34,
        (__int64)&v17,
        (__int64)&v33,
        (__int64)&v22,
        (__int64)&v32,
        (__int64)&Context,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v26,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v27);
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    v7 = (char *)this + 8;
    if ( *((_DWORD *)v7 + 6) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3AF,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result.h",
        (const char *)0x8007029CLL,
        UserDataCount);
    *((_DWORD *)v7 + 6) = 0;
    v8 = *(__int64 **)v7;
    v9 = **(_QWORD **)v7;
    if ( v9 )
    {
      while ( (char *)v9 != v7 )
      {
        v8 = (__int64 *)(v9 + 16);
        *(_QWORD *)v7 = v9 + 16;
        v9 = *(_QWORD *)(v9 + 16);
        if ( !v9 )
          goto LABEL_15;
      }
      *v8 = *((_QWORD *)v7 + 2);
    }
LABEL_15:
    *(_QWORD *)v7 = 0LL;
  }
}
