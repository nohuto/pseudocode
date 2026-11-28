/*
 * XREFs of ?DoCaptureState@UserManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801AF060
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@_W@@U1@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@_W@@34AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180004278 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@_W@@U1@U2@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteT.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180004408 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180051668 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180051C70 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800526D8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800C338C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_SESSION_USER_CONTEXT@@$$A6AXPEAU1@@Z$1?UMgrFreeSessionUsers@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801AE570 (--1-$unique_storage@U-$resource_policy@PEAU_SESSION_USER_CONTEXT@@$$A6AXPEAU1@@Z$1-UMgrFreeSessi.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UserManager::DoCaptureState(Microsoft::Diagnostics::UserManager *this)
{
  Microsoft::Diagnostics::UserManager *v1; // r14
  __int64 v2; // r15
  __int64 v3; // r12
  __int64 j; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  const WCHAR *v8; // rax
  const WCHAR *v9; // rax
  __int64 i; // rsi
  int v11; // eax
  unsigned int k; // esi
  int v13; // r12d
  const WCHAR *v14; // r15
  _CONTEXT *v15; // rbx
  int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  const char *v20; // r9
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // [rsp+20h] [rbp-98h]
  void *v24; // [rsp+50h] [rbp-68h] BYREF
  __int64 v25; // [rsp+58h] [rbp-60h] BYREF
  const WCHAR *v26[2]; // [rsp+60h] [rbp-58h] BYREF
  const WCHAR *v27; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v28[64]; // [rsp+78h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  Microsoft::Diagnostics::UserManager *v30; // [rsp+C0h] [rbp+8h] BYREF
  unsigned int v31; // [rsp+C8h] [rbp+10h] BYREF
  int v32; // [rsp+D0h] [rbp+18h] BYREF
  int v33; // [rsp+D8h] [rbp+20h] BYREF

  v30 = this;
  v1 = this;
  if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 0x80000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_18044C298,
      byte_1803E3186);
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v28,
      (Microsoft::Diagnostics::UserManager *)((char *)v1 + 8));
    v2 = *((_QWORD *)v1 + 33);
    for ( i = *((_QWORD *)v1 + 32); i != v2; i += 32LL )
    {
      v3 = *(_QWORD *)(i + 16);
      for ( j = *(_QWORD *)(i + 8); j != v3; j += 112LL )
      {
        if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 524352LL) )
        {
          v24 = *(void **)j;
          v8 = (const WCHAR *)(j + 40);
          if ( *(_QWORD *)(j + 64) >= 8uLL )
            v8 = *(const WCHAR **)v8;
          v26[0] = v8;
          v32 = *(_DWORD *)(j + 104);
          v9 = (const WCHAR *)(j + 8);
          if ( *(_QWORD *)(j + 32) >= 8uLL )
            v9 = *(const WCHAR **)v9;
          v27 = v9;
          v33 = *(_DWORD *)i;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>>(
            v5,
            (int)&unk_1803E3214,
            v6,
            v7,
            (__int64)&v33,
            &v27,
            (__int64)&v32,
            v26,
            (__int64)&v24);
        }
      }
    }
    v31 = 0;
    v25 = 0LL;
    v11 = UMgrEnumerateSessionUsers(&v31, &v25);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x46F,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v11,
        v23);
    for ( k = 0; k < v31; ++k )
    {
      v13 = *(_DWORD *)(v25 + 16LL * k + 8);
      v14 = *(const WCHAR **)(v25 + 16LL * k);
      v24 = 0LL;
      v15 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL);
      RtlCaptureContext(v15);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v26, 0x3A980u, 2u, (const char *)v15);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &v24,
        0LL);
      v16 = UMgrQueryUserToken(v14, &v24);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v26);
      if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 524544LL) )
      {
        v32 = v16;
        v27 = v14;
        v33 = v13;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          v17,
          (int)&unk_1803E31B3,
          v18,
          v19,
          (__int64)&v33,
          (__int64)&v27,
          (__int64)&v32);
      }
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v24);
    }
    wil::details::unique_storage<wil::details::resource_policy<_SESSION_USER_CONTEXT *,void (_SESSION_USER_CONTEXT *),&void UMgrFreeSessionUsers(_SESSION_USER_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,_SESSION_USER_CONTEXT *,_SESSION_USER_CONTEXT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_SESSION_USER_CONTEXT *,void (_SESSION_USER_CONTEXT *),&void UMgrFreeSessionUsers(_SESSION_USER_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,_SESSION_USER_CONTEXT *,_SESSION_USER_CONTEXT *,0,std::nullptr_t>>(&v25);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v28);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x488,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      v20);
    v1 = v30;
  }
  if ( (unsigned int)dword_18044C298 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_18044C298, 524352LL) )
    {
      LODWORD(v30) = *((_DWORD *)v1 + 70);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (int)&dword_18044C298,
        (int)&unk_1803E3101,
        v21,
        v22,
        (__int64)&v30);
      LODWORD(v21) = dword_18044C298;
    }
    if ( (unsigned int)v21 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 0x80000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_18044C298,
        byte_1803E30D4);
  }
}
