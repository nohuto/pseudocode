/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802C5C70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1800104E8 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800118B0 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068480 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ??1Completer@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAA@XZ @ 0x1800A37C8 (--1Completer@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAA@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x1800D8E1C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     atexit @ 0x180109EDC (atexit.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x1801ED170 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U_ea_1801ED170.c)
 */

char __fastcall wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        _QWORD *a1,
        int *a2)
{
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  _DWORD *v9; // rcx
  __int64 v10; // r8
  _DWORD *v11; // rcx
  int v12; // eax
  int v14; // [rsp+B0h] [rbp-80h] BYREF
  int v15; // [rsp+B4h] [rbp-7Ch] BYREF
  int v16; // [rsp+B8h] [rbp-78h] BYREF
  int v17; // [rsp+BCh] [rbp-74h] BYREF
  int v18; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v19; // [rsp+C8h] [rbp-68h] BYREF
  int v20; // [rsp+D0h] [rbp-60h]
  __int64 v21; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v25; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v26; // [rsp+100h] [rbp-30h] BYREF
  __int64 v27; // [rsp+108h] [rbp-28h] BYREF
  __int64 v28; // [rsp+110h] [rbp-20h] BYREF
  const char *v29; // [rsp+118h] [rbp-18h] BYREF
  const char *v30; // [rsp+120h] [rbp-10h] BYREF
  LPVOID Context; // [rsp+128h] [rbp-8h] BYREF
  LPVOID v32; // [rsp+130h] [rbp+0h] BYREF
  BOOL fPending; // [rsp+138h] [rbp+8h] BYREF
  BOOL v34; // [rsp+13Ch] [rbp+Ch] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 16LL))(a1, (unsigned int)a2[4]) )
  {
    v32 = 0LL;
    if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &v34, &v32) && v34 )
    {
      v19 = (__int64)&`IconCacheLogging::Instance'::`2'::wrapper;
      v32 = &qword_180759338;
      qword_180759338 = (__int64)&HomegroupLogging::`vftable';
      qword_180759350 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
      v20 = 0;
      wil::details::static_lazy<IconCacheLogging>::Completer::~Completer((LPINIT_ONCE *)&v19);
    }
    v9 = (_DWORD *)*((_QWORD *)v32 + 1);
    if ( *v9 > 2u )
    {
      v28 = *((_QWORD *)a2 + 6);
      v18 = a2[17];
      v17 = a2[4];
      v27 = *((_QWORD *)a2 + 15);
      v10 = a1[6];
      v26 = *((_QWORD *)a2 + 14);
      v16 = a2[26];
      v25 = *((_QWORD *)a2 + 12);
      v24 = *((_QWORD *)a2 + 11);
      v15 = a2[20];
      v23 = *((_QWORD *)a2 + 9);
      v14 = a2[8];
      v22 = *((_QWORD *)a2 + 3);
      fPending = *a2;
      v29 = (const char *)*((_QWORD *)a2 + 16);
      LODWORD(v21) = a2[16];
      v30 = (const char *)*((_QWORD *)a2 + 7);
      LODWORD(Context) = a2[2];
      v19 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v9,
        byte_1806933EE,
        (const GUID *)(v10 + 8),
        v8,
        (__int64)&v19,
        (__int64)&Context,
        &v30,
        (__int64)&v21,
        &v29,
        (__int64)&fPending,
        (const WCHAR **)&v22,
        (__int64)&v14,
        (const char **)&v23,
        (__int64)&v15,
        (const char **)&v24,
        (const WCHAR **)&v25,
        (__int64)&v16,
        (const char **)&v26,
        (const WCHAR **)&v27,
        (__int64)&v17,
        (__int64)&v18,
        (const char **)&v28);
    }
  }
  else
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      v19 = (__int64)&`IconCacheLogging::Instance'::`2'::wrapper;
      Context = &qword_180759338;
      qword_180759338 = (__int64)&HomegroupLogging::`vftable';
      qword_180759350 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
      v20 = 0;
      wil::details::static_lazy<IconCacheLogging>::Completer::~Completer((LPINIT_ONCE *)&v19);
    }
    v4 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v4 > 2u && tlgKeywordOn((__int64)v4, 0x200000000000LL) )
    {
      v7 = a1[6];
      v32 = (LPVOID)*((_QWORD *)a2 + 15);
      v21 = *((_QWORD *)a2 + 14);
      v14 = a2[26];
      v22 = *((_QWORD *)a2 + 12);
      v23 = *((_QWORD *)a2 + 11);
      v15 = a2[20];
      v24 = *((_QWORD *)a2 + 9);
      v16 = a2[8];
      v25 = *((_QWORD *)a2 + 3);
      v17 = *a2;
      v26 = *((_QWORD *)a2 + 16);
      v18 = a2[16];
      v27 = *((_QWORD *)a2 + 7);
      v34 = a2[2];
      v28 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v5,
        (unsigned __int8 *)dword_180692897,
        (const GUID *)(v7 + 8),
        v6,
        (__int64)&v28,
        (__int64)&v34,
        (const char **)&v27,
        (__int64)&v18,
        (const char **)&v26,
        (__int64)&v17,
        (const WCHAR **)&v25,
        (__int64)&v16,
        (const char **)&v24,
        (__int64)&v15,
        (const char **)&v23,
        (const WCHAR **)&v22,
        (__int64)&v14,
        (const char **)&v21,
        (const WCHAR **)&v32);
    }
  }
  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)a1,
    &v19);
  v11 = (_DWORD *)a1[6];
  v12 = a2[2];
  if ( v12 != v11[22] && (v12 != v11[19] || (int)v11[19] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v11 + 20), (const struct wil::FailureInfo *)a2);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v19);
  return 1;
}
