/*
 * XREFs of ?StopActivity@ShellExecuteExW@ShellExecuteProvider@@MEAAXXZ @ 0x1802756E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1800B75CC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??1Completer@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ @ 0x1800D2A04 (--1Completer@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     atexit @ 0x1800EFC54 (atexit.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x18025A4B0 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18025A4B0.c)
 *     ?zInternalStop@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802775FC (-zInternalStop@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall ShellExecuteProvider::ShellExecuteExW::StopActivity(ShellExecuteProvider::ShellExecuteExW *this)
{
  int *v1; // rax
  int v3; // ecx
  int *v4; // rsi
  __int64 v5; // r9
  _DWORD *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  _DWORD *v9; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v11; // r8
  int v12; // eax
  int v13; // [rsp+C8h] [rbp-80h] BYREF
  DWORD v14; // [rsp+CCh] [rbp-7Ch] BYREF
  __int64 v15; // [rsp+D0h] [rbp-78h] BYREF
  int v16; // [rsp+D8h] [rbp-70h]
  int v17; // [rsp+E0h] [rbp-68h] BYREF
  int v18; // [rsp+E4h] [rbp-64h] BYREF
  int v19; // [rsp+E8h] [rbp-60h] BYREF
  int v20; // [rsp+ECh] [rbp-5Ch] BYREF
  int v21; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v22; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v23; // [rsp+100h] [rbp-48h] BYREF
  __int64 v24; // [rsp+108h] [rbp-40h] BYREF
  __int64 v25; // [rsp+110h] [rbp-38h] BYREF
  __int64 v26; // [rsp+118h] [rbp-30h] BYREF
  __int64 v27; // [rsp+120h] [rbp-28h] BYREF
  __int64 v28; // [rsp+128h] [rbp-20h] BYREF
  __int64 v29; // [rsp+130h] [rbp-18h] BYREF
  __int64 v30; // [rsp+138h] [rbp-10h] BYREF
  __int64 v31; // [rsp+140h] [rbp-8h] BYREF
  LPVOID Context; // [rsp+148h] [rbp+0h] BYREF
  BOOL v33; // [rsp+150h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+154h] [rbp+Ch] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 >= 0 || v3 != v1[22] || (v4 = v1 + 20, v1 == (int *)-80LL) )
  {
    wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`ShellExecuteProvider::Instance'::`2'::wrapper, 0, &v33, &Context) && v33 )
    {
      v15 = (__int64)&`ShellExecuteProvider::Instance'::`2'::wrapper;
      Context = &qword_180828C08;
      qword_180828C08 = (__int64)&FileExplorerLogging::`vftable';
      qword_180828C20 = (__int64)&`ShellExecuteProvider::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
      v16 = 0;
      wil::details::static_lazy<ShellExecuteProvider>::Completer::~Completer(&v15);
    }
    v9 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v9 > 4u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_QWORD *)this + 6);
      v14 = CurrentThreadId;
      v12 = *(_DWORD *)(v11 + 76);
      v15 = 0LL;
      v13 = v12;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v9,
        byte_180752AAD,
        (const GUID *)(v11 + 8),
        0LL,
        (__int64)&v15,
        (__int64)&v13,
        (__int64)&v14);
    }
  }
  else
  {
    wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`ShellExecuteProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      v15 = (__int64)&`ShellExecuteProvider::Instance'::`2'::wrapper;
      Context = &qword_180828C08;
      qword_180828C08 = (__int64)&FileExplorerLogging::`vftable';
      qword_180828C20 = (__int64)&`ShellExecuteProvider::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
      v16 = 0;
      wil::details::static_lazy<ShellExecuteProvider>::Completer::~Completer(&v15);
    }
    v6 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v6 > 4u )
    {
      v22 = *((_QWORD *)v4 + 6);
      v17 = v4[17];
      v18 = v4[4];
      v23 = *((_QWORD *)v4 + 15);
      v24 = *((_QWORD *)v4 + 14);
      v7 = *((_QWORD *)this + 6);
      v19 = v4[26];
      v8 = *((_QWORD *)v4 + 12);
      v15 = 0LL;
      v25 = v8;
      v26 = *((_QWORD *)v4 + 11);
      v20 = v4[20];
      v27 = *((_QWORD *)v4 + 9);
      v21 = v4[8];
      v28 = *((_QWORD *)v4 + 3);
      v13 = *v4;
      v29 = *((_QWORD *)v4 + 16);
      v14 = v4[16];
      v30 = *((_QWORD *)v4 + 7);
      v33 = v4[2];
      v31 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v6,
        (unsigned __int8 *)dword_180752AFD,
        (const GUID *)(v7 + 8),
        v5,
        (__int64)&v15,
        (__int64)&v31,
        (__int64)&v33,
        (const char **)&v30,
        (__int64)&v14,
        (const char **)&v29,
        (__int64)&v13,
        (const WCHAR **)&v28,
        (__int64)&v21,
        (const char **)&v27,
        (__int64)&v20,
        (const char **)&v26,
        (const WCHAR **)&v25,
        (__int64)&v19,
        (const char **)&v24,
        (const WCHAR **)&v23,
        (__int64)&v18,
        (__int64)&v17,
        (const char **)&v22);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ShellExecuteProvider::ShellExecuteExW *)((char *)this + 8));
}
