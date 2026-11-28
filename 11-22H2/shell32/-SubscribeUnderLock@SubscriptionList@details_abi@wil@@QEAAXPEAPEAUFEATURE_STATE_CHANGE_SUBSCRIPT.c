/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800CA6F8
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800CA620 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x1800CA948 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ @ 0x1800CA9EC (-EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180041DE0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800DA588 (--1last_error_context@wil@@QEAA@XZ.c)
 *     _invalid_parameter_noinfo @ 0x1800F018A (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18024DF54 (--0last_error_context@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  __int64 v8; // rax
  _QWORD *v9; // rcx
  unsigned __int64 v10; // r9
  _QWORD *v11; // rdx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v12; // r8
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdi
  SIZE_T v15; // rdi
  HANDLE ProcessHeap; // rax
  void *v17; // rdx
  char *v18; // rsi
  void (__fastcall *v19)(HANDLE, char *); // rbp
  HANDLE v20; // rax
  __int64 v21; // rax
  __int64 v22; // r14
  size_t v23; // rbp
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  DirectUI *v27; // rcx
  _OWORD *v28; // rcx
  size_t v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int128 v34; // [rsp+20h] [rbp-28h]
  char v35; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v9 = (_QWORD *)*((_QWORD *)this + 5);
  v10 = (*((_QWORD *)this + 6) - (_QWORD)v9) >> 4;
  if ( !v10 )
  {
LABEL_5:
    *(_QWORD *)&v34 = a3;
    *((_QWORD *)&v34 + 1) = a4;
    v13 = *((_QWORD *)this + 7) - (_QWORD)v9;
    if ( *((_QWORD *)this + 6) - (_QWORD)v9 + 16LL < v13 )
      goto LABEL_26;
    v14 = 16LL;
    if ( 2 * v13 > 0x10 )
      v14 = 2 * v13;
    if ( v13 >= v14 )
    {
LABEL_26:
      v28 = (_OWORD *)*((_QWORD *)this + 6);
      v29 = (*((_QWORD *)this + 7) - (_QWORD)v28) & -(__int64)((unsigned __int64)v28 < *((_QWORD *)this + 7));
      if ( v28 )
      {
        if ( v29 >= 0x10 )
        {
          *v28 = v34;
LABEL_32:
          *((_QWORD *)this + 6) += 16LL;
          *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4);
          return;
        }
        memset_0(v28, 0, v29);
        *(_DWORD *)_o__errno(v31, v30, v32, v33) = 34;
      }
      else
      {
        *(_DWORD *)_o__errno(0LL, v13, v29, v10) = 22;
      }
      invalid_parameter_noinfo();
      goto LABEL_32;
    }
    wil::last_error_context::last_error_context((wil::last_error_context *)&v35);
    v15 = (v14 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    ProcessHeap = GetProcessHeap();
    v18 = (char *)HeapAlloc(ProcessHeap, 0, v15);
    v19 = (void (__fastcall *)(HANDLE, char *))wil::details::g_pfnRtlDisownModuleHeapAllocation;
    if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
    {
      v20 = GetProcessHeap();
      v19(v20, v18);
    }
    if ( !v18 )
    {
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v35);
      return;
    }
    v22 = *((_QWORD *)this + 5);
    v23 = *((_QWORD *)this + 6) - v22;
    if ( v23 )
    {
      if ( !v22 || v15 < v23 )
      {
        memset_0(v18, 0, v15);
        if ( v22 )
        {
          if ( v15 >= v23 )
            goto LABEL_23;
          *(_DWORD *)_o__errno(v24, v17, v25, v26) = 34;
        }
        else
        {
          *(_DWORD *)_o__errno(v24, v17, v25, v26) = 22;
        }
        invalid_parameter_noinfo();
        goto LABEL_23;
      }
      memcpy_0(v18, *((const void **)this + 5), v23);
    }
LABEL_23:
    v27 = (DirectUI *)*((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = v18;
    if ( v27 )
      DirectUI::HFree(v27, v17);
    *((_QWORD *)this + 5) = v18;
    *((_QWORD *)this + 6) = &v18[v23];
    *((_QWORD *)this + 7) = &v18[v15];
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v35);
    goto LABEL_26;
  }
  v11 = v9;
  while ( 1 )
  {
    v12 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v8 + 1);
    if ( !*v11 )
      break;
    ++v8;
    v11 += 2;
    if ( (unsigned __int64)v12 >= v10 )
      goto LABEL_5;
  }
  v21 = 2 * v8;
  v9[v21] = a3;
  v9[v21 + 1] = a4;
  *a2 = v12;
}
