/*
 * XREFs of ?Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z @ 0x1800A5108
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1800A4FA0 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x18002EAB8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068480 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18006A078 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006A49C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1Completer@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAA@XZ @ 0x1800A37C8 (--1Completer@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAA@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     atexit @ 0x180109EDC (atexit.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180162414 (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644@Z @ 0x18027E468 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18027E468.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetry::AreAllItemsAvailable::Stop(__int64 a1, int a2, int a3)
{
  int *v6; // rax
  int v7; // ecx
  RTL_SRWLOCK *v8; // rdx
  BOOL *v9; // rax
  char v10; // si
  RTL_SRWLOCK *v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r9
  int *v15; // rbx
  __int64 v16; // rcx
  _DWORD *v17; // rcx
  int v18; // ecx
  int v19; // [rsp+B8h] [rbp-80h] BYREF
  DWORD CurrentThreadId; // [rsp+BCh] [rbp-7Ch] BYREF
  int v21; // [rsp+C0h] [rbp-78h] BYREF
  int v22; // [rsp+C4h] [rbp-74h] BYREF
  RTL_SRWLOCK *v23; // [rsp+C8h] [rbp-70h] BYREF
  int v24; // [rsp+D0h] [rbp-68h]
  int v25; // [rsp+D8h] [rbp-60h] BYREF
  int v26; // [rsp+DCh] [rbp-5Ch] BYREF
  __int64 v27; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v29; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v30; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v31; // [rsp+100h] [rbp-38h] BYREF
  __int64 v32; // [rsp+108h] [rbp-30h] BYREF
  __int64 v33; // [rsp+110h] [rbp-28h] BYREF
  __int64 v34; // [rsp+118h] [rbp-20h] BYREF
  __int64 v35; // [rsp+120h] [rbp-18h] BYREF
  LPVOID Context; // [rsp+128h] [rbp-10h] BYREF
  BOOL fPending[2]; // [rsp+130h] [rbp-8h] BYREF

  fPending[0] = 0;
  v6 = *(int **)(a1 + 48);
  v7 = v6[19];
  if ( v7 >= 0 || v7 != v6[22] || (v15 = v6 + 20, v6 == (int *)-80LL) )
  {
    v8 = *(RTL_SRWLOCK **)(a1 + 312);
    if ( v8 )
    {
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)fPending, v8 + 32);
      v9 = fPending;
      v10 = 1;
      v11 = *(RTL_SRWLOCK **)fPending;
    }
    else
    {
      v9 = (BOOL *)&v23;
      v10 = 2;
      v11 = 0LL;
    }
    *(_QWORD *)v9 = 0LL;
    if ( (v10 & 2) != 0 )
    {
      v10 &= ~2u;
      if ( v23 )
        ReleaseSRWLockExclusive(v23);
    }
    if ( (v10 & 1) != 0 )
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)fPending);
    **(_DWORD **)(a1 + 48) = 2;
    if ( v11 )
      ReleaseSRWLockExclusive(v11);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`FileExplorerLogging::Instance'::`2'::wrapper, 0, fPending, &Context) && fPending[0] )
    {
      v23 = (RTL_SRWLOCK *)&`FileExplorerLogging::Instance'::`2'::wrapper;
      Context = &qword_180757C30;
      qword_180757C30 = (__int64)&FileExplorerLogging::`vftable';
      qword_180757C48 = (__int64)&`FileExplorerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      v24 = 0;
      wil::details::static_lazy<IconCacheLogging>::Completer::~Completer((LPINIT_ONCE *)&v23);
    }
    v12 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v12 > 5u
      && (*(_QWORD *)(v12 + 16) & 0x200000000000LL) != 0
      && (*(_QWORD *)(v12 + 24) & 0x200000000000LL) == *(_QWORD *)(v12 + 24) )
    {
      v22 = a3;
      v21 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v13 = *(_QWORD *)(a1 + 48);
      v19 = *(_DWORD *)(v13 + 76);
      v23 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v12,
        (int)&unk_180698F7D,
        v13 + 8,
        v14,
        (__int64)&v23,
        (__int64)&v19,
        (__int64)&CurrentThreadId,
        (__int64)&v21,
        (__int64)&v22);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v17 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                      v16,
                      _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
    if ( *v17 > 5u && tlgKeywordOn((__int64)v17, 0x200000000000LL) )
    {
      v25 = a3;
      v26 = a2;
      v27 = *((_QWORD *)v15 + 15);
      v28 = *((_QWORD *)v15 + 14);
      LODWORD(Context) = v15[26];
      v29 = *((_QWORD *)v15 + 12);
      v30 = *((_QWORD *)v15 + 11);
      v19 = v15[20];
      v31 = *((_QWORD *)v15 + 9);
      CurrentThreadId = v15[8];
      v32 = *((_QWORD *)v15 + 3);
      v21 = *v15;
      v33 = *((_QWORD *)v15 + 16);
      v22 = v15[16];
      v34 = *((_QWORD *)v15 + 7);
      fPending[0] = v15[2];
      v35 = 0x1000000LL;
      v23 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v18,
        (int)&dword_180698E2E,
        *(_QWORD *)(a1 + 48) + 8,
        (__int64)&v23,
        (__int64)&v35,
        (__int64)fPending,
        (__int64)&v34,
        (__int64)&v22,
        (__int64)&v33,
        (__int64)&v21,
        (__int64)&v32,
        (__int64)&CurrentThreadId,
        (__int64)&v31,
        (__int64)&v19,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&Context,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v25);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
