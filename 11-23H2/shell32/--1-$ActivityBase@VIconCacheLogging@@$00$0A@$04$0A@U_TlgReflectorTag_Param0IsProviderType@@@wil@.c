/*
 * XREFs of ??1?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180070C14
 * Callers:
 *     ??1ExtractIconW@IconCacheTelemetry@@QEAA@XZ @ 0x180030C04 (--1ExtractIconW@IconCacheTelemetry@@QEAA@XZ.c)
 *     ??1HandleAssociationChange@IconCacheTelemetry@@QEAA@XZ @ 0x180054A7C (--1HandleAssociationChange@IconCacheTelemetry@@QEAA@XZ.c)
 *     ??1LoadCache@IconCacheTelemetry@@QEAA@XZ @ 0x180072280 (--1LoadCache@IconCacheTelemetry@@QEAA@XZ.c)
 *     ??1InitializeCache@IconCacheTelemetry@@QEAA@XZ @ 0x18007262C (--1InitializeCache@IconCacheTelemetry@@QEAA@XZ.c)
 *     ??1SaveCache@IconCacheTelemetry@@QEAA@XZ @ 0x1800B90BC (--1SaveCache@IconCacheTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ @ 0x180007600 (--1Completer@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     atexit @ 0x1800EFC54 (atexit.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1802BA744 (--$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18031E0E0 (--1-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VIc.c)
 */

void __fastcall wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rcx
  char *v4; // rbx
  void *v5; // rbx
  HANDLE ProcessHeap; // rax
  void *v7; // rbx
  HANDLE v8; // rax
  __int64 v9; // rdx
  void (*v10)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v11; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+28h] [rbp-30h]
  LPVOID Context; // [rsp+30h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+38h] [rbp-20h] BYREF

  v2 = *(volatile signed __int32 **)(a1 + 312);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v4 = *(char **)(a1 + 312);
      if ( v4 )
      {
        wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>(v4 + 8);
        operator delete(v4, 0x108uLL);
      }
    }
    *(_QWORD *)(a1 + 312) = 0LL;
  }
  v3 = *(volatile signed __int32 **)(a1 + 288);
  if ( v3 )
  {
    if ( _InterlockedExchangeAdd(v3, 0xFFFFFFFF) == 1 )
    {
      v5 = *(void **)(a1 + 288);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v5);
    }
    *(_QWORD *)(a1 + 288) = 0LL;
    *(_QWORD *)(a1 + 296) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 120) )
  {
    v7 = *(void **)(a1 + 112);
    v8 = GetProcessHeap();
    HeapFree(v8, 0, v7);
    *(_BYTE *)(a1 + 120) = 0;
  }
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    Context = 0LL;
    *(_DWORD *)(a1 + 56) = 2;
    if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      v11 = &`IconCacheLogging::Instance'::`2'::wrapper;
      Context = &qword_180828D80;
      qword_180828D80 = (__int64)&HomegroupLogging::`vftable';
      qword_180828D98 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
      v12 = 0;
      wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v11, v9, v10);
    }
    _tlgWriteActivityAutoStop<0,5>(*((_QWORD *)Context + 1), a1 + 64);
  }
  *(_DWORD *)(a1 + 56) = 3;
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
