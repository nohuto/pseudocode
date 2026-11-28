/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18031EFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18002F194 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180081E60 (-LockExclusive@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsPr.c)
 *     _tlgKeywordOn @ 0x1800830E4 (_tlgKeywordOn.c)
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ @ 0x180094B58 (--1Completer@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     atexit @ 0x1800EF66C (atexit.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x18024D3A8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x18024D660 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U_ea_18024D660.c)
 */

char __fastcall wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        _QWORD *a1,
        int *a2)
{
  __int64 v4; // rdx
  void (*v5)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  void (*v12)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _DWORD *v13; // rcx
  __int64 v14; // r8
  _DWORD *v15; // rcx
  int v16; // eax
  int v18; // [rsp+B0h] [rbp-80h] BYREF
  int v19; // [rsp+B4h] [rbp-7Ch] BYREF
  int v20; // [rsp+B8h] [rbp-78h] BYREF
  int v21; // [rsp+BCh] [rbp-74h] BYREF
  __int64 v22; // [rsp+C0h] [rbp-70h] BYREF
  PSRWLOCK SRWLock; // [rsp+C8h] [rbp-68h] BYREF
  int v24; // [rsp+D0h] [rbp-60h]
  __int64 v25; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v26; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v27; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v28; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v29; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v30; // [rsp+100h] [rbp-30h] BYREF
  __int64 v31; // [rsp+108h] [rbp-28h] BYREF
  __int64 v32; // [rsp+110h] [rbp-20h] BYREF
  __int64 v33; // [rsp+118h] [rbp-18h] BYREF
  __int64 v34; // [rsp+120h] [rbp-10h] BYREF
  LPVOID Context; // [rsp+128h] [rbp-8h] BYREF
  LPVOID v36; // [rsp+130h] [rbp+0h] BYREF
  BOOL fPending; // [rsp+138h] [rbp+8h] BYREF
  BOOL v38; // [rsp+13Ch] [rbp+Ch] BYREF

  if ( (a2[1] & 2) == 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 16LL))(a1, (unsigned int)a2[4]) )
    {
      v36 = 0LL;
      if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &v38, &v36) && v38 )
      {
        SRWLock = (PSRWLOCK)&`IconCacheLogging::Instance'::`2'::wrapper;
        v36 = &qword_180828DA8;
        qword_180828DA8 = (__int64)&HomegroupLogging::`vftable';
        qword_180828DC0 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
        v24 = 0;
        wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&SRWLock, v11, v12);
      }
      v13 = (_DWORD *)*((_QWORD *)v36 + 1);
      if ( *v13 > 2u )
      {
        v32 = *((_QWORD *)a2 + 6);
        LODWORD(v22) = a2[17];
        v21 = a2[4];
        v31 = *((_QWORD *)a2 + 15);
        v14 = a1[6];
        v30 = *((_QWORD *)a2 + 14);
        v20 = a2[26];
        v29 = *((_QWORD *)a2 + 12);
        v28 = *((_QWORD *)a2 + 11);
        v19 = a2[20];
        v27 = *((_QWORD *)a2 + 9);
        v18 = a2[8];
        v26 = *((_QWORD *)a2 + 3);
        fPending = *a2;
        v33 = *((_QWORD *)a2 + 16);
        LODWORD(v25) = a2[16];
        v34 = *((_QWORD *)a2 + 7);
        LODWORD(Context) = a2[2];
        SRWLock = (PSRWLOCK)0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          (__int64)v13,
          (unsigned __int8 *)dword_18075211C,
          (const GUID *)(v14 + 8),
          v10,
          (__int64)&SRWLock,
          (__int64)&Context,
          (const char **)&v34,
          (__int64)&v25,
          (const char **)&v33,
          (__int64)&fPending,
          (const WCHAR **)&v26,
          (__int64)&v18,
          (const char **)&v27,
          (__int64)&v19,
          (const char **)&v28,
          (const WCHAR **)&v29,
          (__int64)&v20,
          (const char **)&v30,
          (const WCHAR **)&v31,
          (__int64)&v21,
          (__int64)&v22,
          (const char **)&v32);
      }
    }
    else
    {
      Context = 0LL;
      if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
      {
        SRWLock = (PSRWLOCK)&`IconCacheLogging::Instance'::`2'::wrapper;
        Context = &qword_180828DA8;
        qword_180828DA8 = (__int64)&HomegroupLogging::`vftable';
        qword_180828DC0 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
        v24 = 0;
        wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&SRWLock, v4, v5);
      }
      v6 = (_DWORD *)*((_QWORD *)Context + 1);
      if ( *v6 > 2u && tlgKeywordOn((__int64)v6, 0x200000000000LL) )
      {
        v9 = a1[6];
        v36 = (LPVOID)*((_QWORD *)a2 + 15);
        v25 = *((_QWORD *)a2 + 14);
        v18 = a2[26];
        v26 = *((_QWORD *)a2 + 12);
        v27 = *((_QWORD *)a2 + 11);
        v19 = a2[20];
        v28 = *((_QWORD *)a2 + 9);
        v20 = a2[8];
        v29 = *((_QWORD *)a2 + 3);
        v21 = *a2;
        v30 = *((_QWORD *)a2 + 16);
        LODWORD(v22) = a2[16];
        v31 = *((_QWORD *)a2 + 7);
        v38 = a2[2];
        v32 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v7,
          (unsigned __int8 *)dword_18075147E,
          (const GUID *)(v9 + 8),
          v8,
          (__int64)&v32,
          (__int64)&v38,
          (const char **)&v31,
          (__int64)&v22,
          (const char **)&v30,
          (__int64)&v21,
          (const WCHAR **)&v29,
          (__int64)&v20,
          (const char **)&v28,
          (__int64)&v19,
          (const char **)&v27,
          (const WCHAR **)&v26,
          (__int64)&v18,
          (const char **)&v25,
          (const WCHAR **)&v36);
      }
    }
  }
  wil::ActivityBase<OpenWithLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)a1,
    &SRWLock);
  v15 = (_DWORD *)a1[6];
  v16 = a2[2];
  if ( v16 != v15[22] && (v16 != v15[19] || (int)v15[19] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v15 + 20), (const struct wil::FailureInfo *)a2);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 1;
}
