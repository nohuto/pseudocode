/*
 * XREFs of WbGetWarbirdProcess
 * Callers:
 *     WbDispatchOperation
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     sub_140707690
 *     sub_1407076C8
 *     sub_140707B74
 *     WbCreateWarbirdProcess
 */

__int64 __fastcall WbGetWarbirdProcess(__int64 a1, int a2, __int64 **a3)
{
  __int64 *v6; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v8; // rdi
  int v9; // edi
  struct _KTHREAD *v10; // rax
  bool v11; // zf
  struct _KTHREAD *v13; // rax
  __int64 *v14; // rax
  UINT v15; // r8d
  signed __int8 v16; // cf
  __int64 *v17; // rdi
  __int64 *v18; // rsi
  char v19; // bp
  struct _KTHREAD *v20; // rax
  __int64 *v21; // [rsp+88h] [rbp+20h] BYREF

  v6 = 0LL;
  v21 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v8 = KeAbPreAcquire((__int64)&qword_140C70B28, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C70B28, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140C70B28, 0, (__int64 *)v8, (__int64)&qword_140C70B28);
  }
  if ( v8 )
  {
    *(_BYTE *)(v8 + 18) = 1;
  }
  v9 = sub_1407076C8(a1, &v21);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C70B28, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&qword_140C70B28);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140C70B28);
  v10 = KeGetCurrentThread();
  v11 = v10->SpecialApcDisable++ == -1;
  if ( v11 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v10->ApcState.ApcListHead[0].Flink != &v10->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v9 == -1073741198 )
  {
    if ( !a2 )
    {
      goto LABEL_29;
    }
    v9 = WbCreateWarbirdProcess(a1, &v21);
    if ( v9 < 0 )
    {
      goto LABEL_29;
    }
    v13 = KeGetCurrentThread();
    --v13->SpecialApcDisable;
    v14 = (__int64 *)KeAbPreAcquire((__int64)&qword_140C70B28, 0LL);
    v16 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140C70B28, 0LL);
    v17 = v14;
    if ( v16 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140C70B28, v14, (__int64)&qword_140C70B28);
    }
    if ( v17 )
    {
      *((_BYTE *)v17 + 18) = 1;
    }
    v18 = v21;
    v9 = sub_140707B74((__int64)&dword_140C70B00, (__int64)v21, v15, *v21, 8u, 0xFFFFFFFF);
    if ( v9 >= 0 )
    {
      _InterlockedAdd64(v18 + 29, 1uLL);
    }
    v19 = _InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C70B28, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (v19 & 2) != 0 && (v19 & 4) == 0 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C70B28);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C70B28);
    v20 = KeGetCurrentThread();
    v11 = v20->SpecialApcDisable++ == -1;
    if ( v11 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v20->ApcState.ApcListHead[0].Flink != &v20->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( v9 < 0 || !a3 )
  {
LABEL_29:
    v6 = v21;
    goto LABEL_14;
  }
  *a3 = v21;
LABEL_14:
  sub_140707690((__int64)v6);
  return (unsigned int)v9;
}
