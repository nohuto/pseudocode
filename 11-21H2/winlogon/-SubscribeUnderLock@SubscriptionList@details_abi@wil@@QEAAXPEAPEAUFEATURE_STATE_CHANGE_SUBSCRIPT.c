/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x140030AB0
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1400306C0 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x140030984 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ @ 0x140030A30 (-EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  __int64 v6; // r10
  __int64 v7; // r11
  unsigned __int64 v8; // rax
  char *v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdi
  HANDLE ProcessHeap; // rax
  char *v14; // rax
  void (__fastcall *v15)(HANDLE, char *); // rbp
  char *v16; // rsi
  HANDLE v17; // rax
  const void *v18; // r8
  rsize_t v19; // rbp
  void *v20; // r14
  char *v21; // rcx
  rsize_t v22; // rdx
  _QWORD *v23; // rdx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v24; // rdi
  __int64 v25; // r11
  HANDLE v26; // rax
  _QWORD Source[5]; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v6 = *((_QWORD *)this + 5);
  v7 = 0LL;
  v8 = *((_QWORD *)this + 6) - v6;
  if ( v8 >> 4 )
  {
    v23 = (_QWORD *)*((_QWORD *)this + 5);
    while ( 1 )
    {
      v24 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v7 + 1);
      if ( !*v23 )
        break;
      v23 += 2;
      ++v7;
      if ( (unsigned __int64)v24 >= v8 >> 4 )
        goto LABEL_2;
    }
    v25 = 2 * v7;
    *(_QWORD *)(v6 + 8 * v25) = a3;
    *(_QWORD *)(v6 + 8 * v25 + 8) = a4;
    *a2 = v24;
  }
  else
  {
LABEL_2:
    Source[0] = a3;
    v9 = (char *)*((_QWORD *)this + 7);
    v10 = (unsigned __int64)&v9[-v6];
    Source[1] = a4;
    if ( v8 + 16 < (unsigned __int64)&v9[-v6] )
      goto LABEL_12;
    v11 = 16LL;
    if ( 2 * v10 > 0x10 )
      v11 = 2 * v10;
    if ( v10 >= v11 )
      goto LABEL_12;
    v12 = (v11 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    ProcessHeap = GetProcessHeap();
    v14 = (char *)HeapAlloc(ProcessHeap, 0, v12);
    v15 = (void (__fastcall *)(HANDLE, char *))wil::details::g_pfnRtlDisownModuleHeapAllocation;
    v16 = v14;
    if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
    {
      v17 = GetProcessHeap();
      v15(v17, v16);
    }
    if ( v16 )
    {
      v18 = (const void *)*((_QWORD *)this + 5);
      v19 = *((_QWORD *)this + 6) - (_QWORD)v18;
      memcpy_s(v16, v12, v18, v19);
      v20 = (void *)*((_QWORD *)this + 8);
      *((_QWORD *)this + 8) = v16;
      if ( v20 )
      {
        v26 = GetProcessHeap();
        HeapFree(v26, 0, v20);
      }
      v9 = &v16[v12];
      *((_QWORD *)this + 6) = &v16[v19];
      *((_QWORD *)this + 7) = &v16[v12];
      *((_QWORD *)this + 5) = v16;
LABEL_12:
      v21 = (char *)*((_QWORD *)this + 6);
      v22 = v9 - v21;
      if ( v21 >= v9 )
        v22 = 0LL;
      memcpy_s(v21, v22, Source, 0x10uLL);
      *((_QWORD *)this + 6) += 16LL;
      *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4);
    }
  }
}
