/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180084280
 * Callers:
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x180082C64 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180084100 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x18010A97A (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
  char *v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  SIZE_T v12; // rsi
  HANDLE ProcessHeap; // rax
  char *v14; // rax
  void (__fastcall *v15)(HANDLE, char *); // rbp
  char *v16; // rdi
  HANDLE v17; // rax
  __int64 v18; // r14
  size_t v19; // rbp
  void *v20; // r14
  char *v21; // rax
  size_t v22; // r8
  _QWORD *v23; // rdx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v24; // rdi
  __int64 v25; // r11
  __int64 v26; // rcx
  __int64 v27; // r8
  HANDLE v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int128 v32; // [rsp+20h] [rbp-28h]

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
    v9 = (char *)*((_QWORD *)this + 7);
    v10 = (unsigned __int64)&v9[-v6];
    *(_QWORD *)&v32 = a3;
    *((_QWORD *)&v32 + 1) = a4;
    if ( v8 + 16 < (unsigned __int64)&v9[-v6] )
      goto LABEL_13;
    v11 = 16LL;
    if ( 2 * v10 > 0x10 )
      v11 = 2 * v10;
    if ( v10 >= v11 )
    {
LABEL_13:
      v21 = (char *)*((_QWORD *)this + 6);
      v22 = v9 - v21;
      if ( v21 >= v9 )
        v22 = 0LL;
      if ( v21 )
      {
        if ( v22 >= 0x10 )
        {
          *(_OWORD *)v21 = v32;
LABEL_18:
          *((_QWORD *)this + 6) += 16LL;
          *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4);
          return;
        }
        memset_0(*((void **)this + 6), 0, v22);
        *(_DWORD *)_o__errno(v30, v29, v31) = 34;
      }
      else
      {
        *(_DWORD *)_o__errno(v9, v10, v22) = 22;
      }
      invalid_parameter_noinfo();
      goto LABEL_18;
    }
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
      v18 = *((_QWORD *)this + 5);
      v19 = *((_QWORD *)this + 6) - v18;
      if ( v19 )
      {
        if ( !v18 || v12 < v19 )
        {
          memset_0(v16, 0, v12);
          if ( v18 )
          {
            if ( v12 >= v19 )
              goto LABEL_10;
            *(_DWORD *)_o__errno(v26, v10, v27) = 34;
          }
          else
          {
            *(_DWORD *)_o__errno(v26, v10, v27) = 22;
          }
          invalid_parameter_noinfo();
          goto LABEL_10;
        }
        memcpy_0(v16, *((const void **)this + 5), v19);
      }
LABEL_10:
      v20 = (void *)*((_QWORD *)this + 8);
      *((_QWORD *)this + 8) = v16;
      if ( v20 )
      {
        v28 = GetProcessHeap();
        HeapFree(v28, 0, v20);
      }
      v9 = &v16[v12];
      *((_QWORD *)this + 6) = &v16[v19];
      *((_QWORD *)this + 7) = &v16[v12];
      *((_QWORD *)this + 5) = v16;
      goto LABEL_13;
    }
  }
}
