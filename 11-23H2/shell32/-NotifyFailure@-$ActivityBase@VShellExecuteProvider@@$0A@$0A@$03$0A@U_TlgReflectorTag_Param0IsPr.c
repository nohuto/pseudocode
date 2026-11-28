/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802743C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18004A928 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180070B24 (-LockExclusive@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsPr.c)
 *     ??1Completer@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ @ 0x1800D2A04 (--1Completer@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     atexit @ 0x1800EFC54 (atexit.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x18024D5F0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U_ea_18024D5F0.c)
 */

char __fastcall wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        __int64 a1,
        int *a2)
{
  __int64 v4; // r9
  _DWORD *v5; // rcx
  __int64 v6; // r8
  _DWORD *v7; // rcx
  int v8; // eax
  int v10; // [rsp+B0h] [rbp-80h] BYREF
  int v11; // [rsp+B4h] [rbp-7Ch] BYREF
  int v12; // [rsp+B8h] [rbp-78h] BYREF
  int v13; // [rsp+BCh] [rbp-74h] BYREF
  int v14; // [rsp+C0h] [rbp-70h] BYREF
  int v15; // [rsp+C4h] [rbp-6Ch] BYREF
  int v16; // [rsp+C8h] [rbp-68h] BYREF
  int v17; // [rsp+CCh] [rbp-64h] BYREF
  __int64 v18; // [rsp+D0h] [rbp-60h] BYREF
  int v19; // [rsp+D8h] [rbp-58h]
  __int64 v20; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v21; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v22; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v23; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v24; // [rsp+100h] [rbp-30h] BYREF
  __int64 v25; // [rsp+108h] [rbp-28h] BYREF
  __int64 v26; // [rsp+110h] [rbp-20h] BYREF
  __int64 v27; // [rsp+118h] [rbp-18h] BYREF
  __int64 v28; // [rsp+120h] [rbp-10h] BYREF
  LPVOID Context; // [rsp+128h] [rbp-8h] BYREF
  BOOL fPending; // [rsp+130h] [rbp+0h] BYREF

  if ( (a2[1] & 2) == 0 )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`ShellExecuteProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      v18 = (__int64)&`ShellExecuteProvider::Instance'::`2'::wrapper;
      Context = &qword_180828C08;
      qword_180828C08 = (__int64)&FileExplorerLogging::`vftable';
      qword_180828C20 = (__int64)&`ShellExecuteProvider::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
      v19 = 0;
      wil::details::static_lazy<ShellExecuteProvider>::Completer::~Completer(&v18);
    }
    v5 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v5 > 2u )
    {
      v20 = *((_QWORD *)a2 + 6);
      v10 = a2[17];
      v11 = a2[4];
      v21 = *((_QWORD *)a2 + 15);
      v6 = *(_QWORD *)(a1 + 48);
      v22 = *((_QWORD *)a2 + 14);
      v12 = a2[26];
      v23 = *((_QWORD *)a2 + 12);
      v24 = *((_QWORD *)a2 + 11);
      v13 = a2[20];
      v25 = *((_QWORD *)a2 + 9);
      v14 = a2[8];
      v26 = *((_QWORD *)a2 + 3);
      v15 = *a2;
      v27 = *((_QWORD *)a2 + 16);
      v16 = a2[16];
      v28 = *((_QWORD *)a2 + 7);
      v17 = a2[2];
      v18 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v5,
        (unsigned __int8 *)dword_1807526E4,
        (const GUID *)(v6 + 8),
        v4,
        (__int64)&v18,
        (__int64)&v17,
        (const char **)&v28,
        (__int64)&v16,
        (const char **)&v27,
        (__int64)&v15,
        (const WCHAR **)&v26,
        (__int64)&v14,
        (const char **)&v25,
        (__int64)&v13,
        (const char **)&v24,
        (const WCHAR **)&v23,
        (__int64)&v12,
        (const char **)&v22,
        (const WCHAR **)&v21,
        (__int64)&v11,
        (__int64)&v10,
        (const char **)&v20);
    }
  }
  wil::ActivityBase<OpenWithLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    (RTL_SRWLOCK **)&v18);
  v7 = *(_DWORD **)(a1 + 48);
  v8 = a2[2];
  if ( v8 != v7[22] && (v8 != v7[19] || (int)v7[19] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v7 + 20), (const struct wil::FailureInfo *)a2);
  if ( v18 )
    ReleaseSRWLockExclusive((PSRWLOCK)v18);
  return 1;
}
