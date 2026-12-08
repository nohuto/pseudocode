/*
 * XREFs of WbGetWarbirdThread
 * Callers:
 *     sub_1407066DC
 *     WbHeapExecuteCall
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     sub_140707254
 *     sub_140707730
 *     sub_140707B74
 *     sub_1407FBE4C
 */

__int64 __fastcall WbGetWarbirdThread(__int64 a1, __int64 a2, __int64 **a3)
{
  struct _KTHREAD *CurrentThread; // r14
  _EX_RUNDOWN_REF *v4; // rdi
  __int64 *v7; // rbx
  __int64 v8; // rsi
  int v9; // esi
  __int64 *v10; // rcx
  struct _KTHREAD *v11; // rax
  bool v12; // zf
  struct _KTHREAD *v14; // rax
  __int64 *v15; // rax
  UINT v16; // r8d
  __int64 *v17; // rsi
  __int64 *v18; // r14
  char v19; // bp
  struct _KTHREAD *v20; // rax
  __int64 v21; // [rsp+70h] [rbp+8h] BYREF
  __int64 *v22; // [rsp+78h] [rbp+10h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = (_EX_RUNDOWN_REF *)(a1 + 128);
  v7 = 0LL;
  v22 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v8 = KeAbPreAcquire(a1 + 128, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v4, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)v4, 0, (__int64 *)v8, (__int64)v4);
  }
  if ( v8 )
  {
    *(_BYTE *)(v8 + 18) = 1;
  }
  v21 = 0LL;
  v9 = sub_140707730(a1 + 88, (__int64)CurrentThread, 8u, &v21, 0LL);
  if ( v9 >= 0 )
  {
    v10 = (__int64 *)v21;
    if ( v21 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v21 + 8), 1uLL);
      v10 = (__int64 *)v21;
    }
    v22 = v10;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v4, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  v11 = KeGetCurrentThread();
  v12 = v11->SpecialApcDisable++ == -1;
  if ( v12 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v11->ApcState.ApcListHead[0].Flink != &v11->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v9 == -1073741198 )
  {
    v9 = sub_1407FBE4C(a1, (__int64)CurrentThread, &v22);
    if ( v9 < 0 )
    {
LABEL_32:
      v7 = v22;
      goto LABEL_18;
    }
    v14 = KeGetCurrentThread();
    --v14->SpecialApcDisable;
    v15 = (__int64 *)KeAbPreAcquire((__int64)v4, 0LL);
    v17 = v15;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&v4->Count, v15, (__int64)v4);
    }
    if ( v17 )
    {
      *((_BYTE *)v17 + 18) = 1;
    }
    v18 = v22;
    v9 = sub_140707B74(a1 + 88, (__int64)v22, v16, *v22, 8u, 0xFFFFFFFF);
    if ( v9 >= 0 )
    {
      _InterlockedAdd64(v18 + 1, 1uLL);
    }
    v19 = _InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (v19 & 2) != 0 && (v19 & 4) == 0 )
    {
      ExfTryToWakePushLock(v4);
    }
    KeAbPostRelease((ULONG_PTR)v4);
    v20 = KeGetCurrentThread();
    v12 = v20->SpecialApcDisable++ == -1;
    if ( v12 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v20->ApcState.ApcListHead[0].Flink != &v20->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( v9 < 0 || !a3 )
  {
    goto LABEL_32;
  }
  *a3 = v22;
LABEL_18:
  sub_140707254(a1, (__int64)v7);
  return (unsigned int)v9;
}
