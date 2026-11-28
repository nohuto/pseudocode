/*
 * XREFs of ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x180082C64
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180084100 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 * Callees:
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180082E8C (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     memcpy_s @ 0x180083970 (memcpy_s.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180083C14 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180084280 (-SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPT.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180084424 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall wil::details::FeatureStateManager::SubscribeToUsageFlush(
        wil::details::FeatureStateManager *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *))
{
  __int64 v6; // rbx
  __int64 v7; // rax
  RTL_SRWLOCK *v8; // rbx
  RTL_SRWLOCK *v9; // rbp
  __int64 v10; // rax
  char *v11; // rsi
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  _QWORD *v14; // rdx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v15; // r10
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rdx
  __int64 v19; // rax
  char *v20; // [rsp+20h] [rbp-58h] BYREF
  _QWORD Source[10]; // [rsp+28h] [rbp-50h] BYREF

  *a2 = 0LL;
  if ( *(_BYTE *)this && !wil::ProcessShutdownInProgress(this) )
  {
    if ( *((_QWORD *)this + 3) )
      goto LABEL_13;
    if ( !*((_QWORD *)this + 2) )
    {
      v20 = 0LL;
      if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                  *((_QWORD *)this + 1),
                  &v20) >= 0
        && !*((_QWORD *)this + 2) )
      {
        *((_QWORD *)this + 2) = v20;
      }
    }
    v6 = (*((_QWORD *)this + 2) + 32LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this + 2) >> 64);
    AcquireSRWLockExclusive((PSRWLOCK)this + 4);
    v7 = *((_QWORD *)this + 3);
    if ( !v7 )
    {
      *((_QWORD *)this + 3) = v6;
      v7 = v6;
    }
    if ( this != (wil::details::FeatureStateManager *)-32LL )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
      v7 = *((_QWORD *)this + 3);
    }
    if ( v7 )
    {
LABEL_13:
      v8 = (RTL_SRWLOCK *)((char *)this + 32);
      AcquireSRWLockExclusive((PSRWLOCK)this + 4);
      v20 = (char *)this + 32;
      if ( !*((_QWORD *)this + 9) )
      {
        v9 = (RTL_SRWLOCK *)*((_QWORD *)this + 3);
        if ( v9 )
        {
          *((_QWORD *)this + 9) = 0LL;
          AcquireSRWLockExclusive(v9);
          wil::details_abi::SubscriptionList::SubscribeUnderLock(
            (wil::details_abi::SubscriptionList *)&v9[25],
            (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)this + 9,
            (void (*)(void *))_lambda_152aa9d2a3a0648fa2fa7fcef514b376_::_lambda_invoker_cdecl_,
            this);
          ReleaseSRWLockExclusive(v9);
        }
      }
      *a2 = 0LL;
      v10 = 0LL;
      v11 = (char *)this + 192;
      v12 = *(_QWORD *)v11;
      v13 = *((_QWORD *)v11 + 1) - *(_QWORD *)v11;
      if ( v13 >> 4 )
      {
        v14 = *(_QWORD **)v11;
        while ( 1 )
        {
          v15 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v10 + 1);
          if ( !*v14 )
            break;
          ++v10;
          v14 += 2;
          if ( (unsigned __int64)v15 >= v13 >> 4 )
            goto LABEL_20;
        }
        v19 = 2 * v10;
        *(_QWORD *)(v12 + 8 * v19) = a3;
        *(_QWORD *)(v12 + 8 * v19 + 8) = 0LL;
        *a2 = v15;
      }
      else
      {
LABEL_20:
        Source[0] = a3;
        Source[1] = 0LL;
        v16 = *((_QWORD *)v11 + 2) - v12;
        if ( v13 + 16 < v16 )
          goto LABEL_24;
        v17 = 2 * v16;
        v18 = 16LL;
        if ( v17 > 0x10 )
          v18 = v17;
        if ( wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)v11, v18) )
        {
LABEL_24:
          memcpy_s(
            *((void *const *)v11 + 1),
            (*((_QWORD *)v11 + 2) - *((_QWORD *)v11 + 1)) & -(__int64)(*((_QWORD *)v11 + 1) < *((_QWORD *)v11 + 2)),
            Source,
            0x10uLL);
          *((_QWORD *)v11 + 1) += 16LL;
          *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)v11 + 1) - *(_QWORD *)v11) >> 4);
        }
      }
      if ( *a2 )
        *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)*a2 | 0x80000000);
      if ( v8 )
        ReleaseSRWLockExclusive(v8);
    }
  }
}
