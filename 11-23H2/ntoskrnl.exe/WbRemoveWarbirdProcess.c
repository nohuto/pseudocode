/*
 * XREFs of WbRemoveWarbirdProcess
 * Callers:
 *     PspProcessDelete
 *     WbDispatchOperation
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     sub_1407057E8
 *     sub_140707690
 *     sub_1407076C8
 */

__int64 __fastcall WbRemoveWarbirdProcess(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v3; // rbx
  int v4; // ebx
  struct _KTHREAD *v5; // rax
  bool v6; // zf
  struct _KTHREAD *v8; // rax
  __int64 *v9; // rax
  signed __int8 v10; // cf
  __int64 *v11; // rbx
  char v12; // di
  struct _KTHREAD *v13; // rax
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  CurrentThread = KeGetCurrentThread();
  v14 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v3 = KeAbPreAcquire((__int64)&qword_140C70B28, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C70B28, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140C70B28, 0, (__int64 *)v3, (__int64)&qword_140C70B28);
  }
  if ( v3 )
  {
    *(_BYTE *)(v3 + 18) = 1;
  }
  v4 = sub_1407076C8(a1, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C70B28, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&qword_140C70B28);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140C70B28);
  v5 = KeGetCurrentThread();
  v6 = v5->SpecialApcDisable++ == -1;
  if ( v6 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v5->ApcState.ApcListHead[0].Flink != &v5->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v4 >= 0 )
  {
    v8 = KeGetCurrentThread();
    --v8->SpecialApcDisable;
    v9 = (__int64 *)KeAbPreAcquire((__int64)&qword_140C70B28, 0LL);
    v10 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140C70B28, 0LL);
    v11 = v9;
    if ( v10 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140C70B28, v9, (__int64)&qword_140C70B28);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 18) = 1;
    }
    v4 = sub_1407057E8((__int64)&dword_140C70B00, a1, 8u, -1, &v14);
    v12 = _InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C70B28, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (v12 & 2) != 0 && (v12 & 4) == 0 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C70B28);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C70B28);
    v13 = KeGetCurrentThread();
    v6 = v13->SpecialApcDisable++ == -1;
    if ( v6 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v13->ApcState.ApcListHead[0].Flink != &v13->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    sub_140707690(v14);
  }
  return (unsigned int)v4;
}
