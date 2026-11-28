/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x14002F700
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x14002F5E0 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ @ 0x14003025C (-EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x140077E80 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1400780B8 (--1last_error_context@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  rsize_t v4; // r12
  __int64 v6; // r10
  __int64 v8; // rax
  unsigned __int64 v9; // rbx
  _QWORD *v10; // rcx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rbx
  HANDLE ProcessHeap; // rax
  char *v16; // rax
  void (__fastcall *v17)(HANDLE, char *); // rbp
  char *v18; // rsi
  HANDLE v19; // rax
  __int64 v20; // rax
  const void *v21; // r8
  rsize_t v22; // rbp
  void *v23; // r14
  HANDLE v24; // rax
  void *v25; // rcx
  _QWORD Source[2]; // [rsp+20h] [rbp-38h] BYREF
  char v27; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0LL;
  *a2 = 0LL;
  v6 = *((_QWORD *)this + 5);
  v8 = 0LL;
  v9 = *((_QWORD *)this + 6) - v6;
  if ( v9 >> 4 )
  {
    v10 = (_QWORD *)*((_QWORD *)this + 5);
    while ( 1 )
    {
      v11 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v8 + 1);
      if ( !*v10 )
        break;
      v10 += 2;
      ++v8;
      if ( (unsigned __int64)v11 >= v9 >> 4 )
        goto LABEL_5;
    }
    v20 = 2 * v8;
    *(_QWORD *)(v6 + 8 * v20) = a3;
    *(_QWORD *)(v6 + 8 * v20 + 8) = a4;
    *a2 = v11;
  }
  else
  {
LABEL_5:
    v12 = *((_QWORD *)this + 7) - v6;
    Source[0] = a3;
    Source[1] = a4;
    if ( v9 + 16 >= v12 )
    {
      v13 = 16LL;
      if ( 2 * v12 > 0x10 )
        v13 = 2 * v12;
      if ( v12 < v13 )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)&v27);
        v14 = (v13 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
        ProcessHeap = GetProcessHeap();
        v16 = (char *)HeapAlloc(ProcessHeap, 0, v14);
        v17 = (void (__fastcall *)(HANDLE, char *))wil::details::g_pfnRtlDisownModuleHeapAllocation;
        v18 = v16;
        if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
        {
          v19 = GetProcessHeap();
          v17(v19, v18);
        }
        if ( !v18 )
        {
          wil::last_error_context::~last_error_context((wil::last_error_context *)&v27);
          return;
        }
        v21 = (const void *)*((_QWORD *)this + 5);
        v22 = *((_QWORD *)this + 6) - (_QWORD)v21;
        memcpy_s(v18, v14, v21, v22);
        v23 = (void *)*((_QWORD *)this + 8);
        *((_QWORD *)this + 8) = v18;
        if ( v23 )
        {
          v24 = GetProcessHeap();
          HeapFree(v24, 0, v23);
        }
        *((_QWORD *)this + 5) = v18;
        *((_QWORD *)this + 6) = &v18[v22];
        *((_QWORD *)this + 7) = &v18[v14];
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v27);
      }
    }
    v25 = (void *)*((_QWORD *)this + 6);
    if ( (unsigned __int64)v25 < *((_QWORD *)this + 7) )
      v4 = *((_QWORD *)this + 7) - (_QWORD)v25;
    memcpy_s(v25, v4, Source, 0x10uLL);
    *((_QWORD *)this + 6) += 16LL;
    *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4);
  }
}
