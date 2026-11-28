/*
 * XREFs of ?StopActivity@ShellExecuteNormal@ShellExecuteProvider@@MEAAXXZ @ 0x1800D14F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18007B2AC (-IgnoreCurrentThread@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     _tlgKeywordOn @ 0x18007C4B4 (_tlgKeywordOn.c)
 *     ??1Completer@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ @ 0x1800D2A04 (--1Completer@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     atexit @ 0x1800EFC54 (atexit.c)
 *     ?zInternalStop@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801005C4 (-zInternalStop@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x18025A1E8 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgW.c)
 */

void __fastcall ShellExecuteProvider::ShellExecuteNormal::StopActivity(ShellExecuteProvider::ShellExecuteNormal *this)
{
  int *v2; // rax
  int v3; // ecx
  int *v4; // rsi
  _DWORD *v5; // rcx
  int v6; // ecx
  __int64 v7; // rbx
  __int64 v8; // r8
  int v9; // [rsp+A8h] [rbp-80h] BYREF
  DWORD CurrentThreadId; // [rsp+ACh] [rbp-7Ch] BYREF
  __int64 v11; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v12; // [rsp+B8h] [rbp-70h] BYREF
  int v13; // [rsp+C0h] [rbp-68h]
  int v14; // [rsp+C8h] [rbp-60h] BYREF
  int v15; // [rsp+CCh] [rbp-5Ch] BYREF
  __int64 v16; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v17; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v18; // [rsp+E0h] [rbp-48h] BYREF
  __int64 v19; // [rsp+E8h] [rbp-40h] BYREF
  __int64 v20; // [rsp+F0h] [rbp-38h] BYREF
  __int64 v21; // [rsp+F8h] [rbp-30h] BYREF
  __int64 v22; // [rsp+100h] [rbp-28h] BYREF
  __int64 v23; // [rsp+108h] [rbp-20h] BYREF
  LPVOID Context; // [rsp+110h] [rbp-18h] BYREF
  BOOL v25; // [rsp+118h] [rbp-10h] BYREF
  BOOL fPending; // [rsp+11Ch] [rbp-Ch] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+120h] [rbp-8h] BYREF
  unsigned __int16 *UserData; // [rsp+138h] [rbp+10h] BYREF
  int v29; // [rsp+140h] [rbp+18h]
  int v30; // [rsp+144h] [rbp+1Ch]
  void *v31; // [rsp+148h] [rbp+20h]
  int v32; // [rsp+150h] [rbp+28h]
  int v33; // [rsp+154h] [rbp+2Ch]
  __int64 *v34; // [rsp+158h] [rbp+30h]
  int v35; // [rsp+160h] [rbp+38h]
  int v36; // [rsp+164h] [rbp+3Ch]
  int *v37; // [rsp+168h] [rbp+40h]
  int v38; // [rsp+170h] [rbp+48h]
  int v39; // [rsp+174h] [rbp+4Ch]
  DWORD *p_CurrentThreadId; // [rsp+178h] [rbp+50h]
  int v41; // [rsp+180h] [rbp+58h]
  int v42; // [rsp+184h] [rbp+5Ch]

  v2 = (int *)*((_QWORD *)this + 6);
  v3 = v2[19];
  if ( v3 >= 0 || v3 != v2[22] || (v4 = v2 + 20, v2 == (int *)-80LL) )
  {
    wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`ShellExecuteProvider::Instance'::`2'::wrapper, 0, &v25, &Context) && v25 )
    {
      v12 = (__int64)&`ShellExecuteProvider::Instance'::`2'::wrapper;
      Context = &qword_180828C08;
      qword_180828C08 = (__int64)&FileExplorerLogging::`vftable';
      qword_180828C20 = (__int64)&`ShellExecuteProvider::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
      v13 = 0;
      wil::details::static_lazy<ShellExecuteProvider>::Completer::~Completer(&v12);
    }
    v7 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v7 > 5u
      && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v7 + 24) & 0x400000000000LL) == *(_QWORD *)(v7 + 24) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v8 = *((_QWORD *)this + 6);
      v9 = *(_DWORD *)(v8 + 76);
      v12 = 0x1000000LL;
      p_CurrentThreadId = &CurrentThreadId;
      v41 = 4;
      v42 = 0;
      v37 = &v9;
      v38 = 4;
      v39 = 0;
      v34 = &v12;
      v35 = 8;
      v36 = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 517;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData = *(unsigned __int16 **)(v7 + 8);
      v29 = *UserData;
      v30 = 2;
      v31 = &unk_180752C52;
      v32 = 71;
      v33 = 1;
      LODWORD(v11) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(
        *(_QWORD *)(v7 + 32),
        &EventDescriptor,
        (LPCGUID)(v8 + 8),
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  else
  {
    wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`ShellExecuteProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      v12 = (__int64)&`ShellExecuteProvider::Instance'::`2'::wrapper;
      Context = &qword_180828C08;
      qword_180828C08 = (__int64)&FileExplorerLogging::`vftable';
      qword_180828C20 = (__int64)&`ShellExecuteProvider::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
      v13 = 0;
      wil::details::static_lazy<ShellExecuteProvider>::Completer::~Completer(&v12);
    }
    v5 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v5 > 5u && tlgKeywordOn((__int64)v5, 0x400000000000LL) )
    {
      v16 = *((_QWORD *)v4 + 15);
      v17 = *((_QWORD *)v4 + 14);
      v14 = v4[26];
      v18 = *((_QWORD *)v4 + 12);
      v19 = *((_QWORD *)v4 + 11);
      v15 = v4[20];
      v20 = *((_QWORD *)v4 + 9);
      LODWORD(v11) = v4[8];
      v21 = *((_QWORD *)v4 + 3);
      v9 = *v4;
      v22 = *((_QWORD *)v4 + 16);
      CurrentThreadId = v4[16];
      v23 = *((_QWORD *)v4 + 7);
      v25 = v4[2];
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v12 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v6,
        (int)&dword_180752CEF,
        *((_QWORD *)this + 6) + 8,
        (__int64)&v12,
        (__int64)&EventDescriptor,
        (__int64)&v25,
        (__int64)&v23,
        (__int64)&CurrentThreadId,
        (__int64)&v22,
        (__int64)&v9,
        (__int64)&v21,
        (__int64)&v11,
        (__int64)&v20,
        (__int64)&v15,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v14,
        (__int64)&v17,
        (__int64)&v16);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
