/*
 * XREFs of WbGetWarbirdEncryptionSegment
 * Callers:
 *     WbGetInitializedEncryptionSegment
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     sub_1407E21D4
 *     sub_1407E26B0
 *     sub_1407E26E4
 *     WbAddWarbirdEncryptionSegment
 */

__int64 __fastcall WbGetWarbirdEncryptionSegment(__int64 a1, __int64 a2, volatile signed __int64 **a3)
{
  struct _KTHREAD *CurrentThread; // rax
  signed __int64 *v4; // rbx
  __int64 v8; // rdi
  int v9; // edi
  struct _KTHREAD *v10; // rax
  bool v11; // zf
  int v12; // eax
  volatile signed __int64 *v13; // rbx
  volatile signed __int64 *v14; // rsi
  volatile signed __int64 *v16; // [rsp+20h] [rbp-10h] BYREF
  int v17; // [rsp+70h] [rbp+40h] BYREF
  volatile signed __int64 *v18; // [rsp+88h] [rbp+58h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = (signed __int64 *)(a1 + 176);
  v18 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v16 = 0LL;
  v8 = KeAbPreAcquire(a1 + 176, 0LL);
  if ( _InterlockedCompareExchange64(v4, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v4, 0, (__int64 *)v8, (__int64)v4);
  }
  if ( v8 )
  {
    *(_BYTE *)(v8 + 18) = 1;
  }
  v9 = sub_1407E26E4(a1, a2, &v18, &v17);
  if ( _InterlockedCompareExchange64(v4, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  v10 = KeGetCurrentThread();
  v11 = v10->SpecialApcDisable++ == -1;
  if ( v11 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v10->ApcState.ApcListHead[0].Flink != &v10->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v9 == -1073741198 )
  {
    v12 = sub_1407E21D4(a2, &v18);
    v13 = v18;
    v9 = v12;
    if ( v12 < 0 )
    {
      goto LABEL_17;
    }
    v9 = WbAddWarbirdEncryptionSegment(a1, (__int64)v18, &v16);
    if ( v9 < 0 )
    {
      goto LABEL_17;
    }
    v14 = v16;
    if ( v16 )
    {
      sub_1407E26B0(v13);
      v13 = v14;
    }
  }
  else
  {
    v13 = v18;
    if ( v9 < 0 )
    {
      goto LABEL_17;
    }
  }
  if ( a3 )
  {
    *a3 = v13;
    v13 = 0LL;
  }
LABEL_17:
  sub_1407E26B0(v13);
  sub_1407E26B0(v16);
  return (unsigned int)v9;
}
