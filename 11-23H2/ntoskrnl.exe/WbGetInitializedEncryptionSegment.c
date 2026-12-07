/*
 * XREFs of WbGetInitializedEncryptionSegment
 * Callers:
 *     WbDecryptEncryptionSegment
 *     WbReEncryptEncryptionSegment
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     sub_1407E26B0
 *     WbGetWarbirdEncryptionSegment
 *     WbInitializeEncryptionSegment
 *     WbValidateEncryptionSegmentArguments
 */

__int64 __fastcall WbGetInitializedEncryptionSegment(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        volatile signed __int64 **a4)
{
  volatile signed __int64 *v7; // rbx
  int WarbirdEncryptionSegment; // edi
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v10; // rsi
  volatile signed __int64 *v11; // rcx
  __int64 *v12; // rax
  __int64 *v13; // r15
  char v14; // r14
  struct _KTHREAD *v15; // rax
  bool v16; // zf
  volatile signed __int64 *v18; // [rsp+20h] [rbp-50h] BYREF
  PVOID P[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v20; // [rsp+40h] [rbp-30h] BYREF
  __int128 v21; // [rsp+50h] [rbp-20h] BYREF

  v7 = 0LL;
  v18 = 0LL;
  v21 = 0LL;
  *(_OWORD *)P = 0LL;
  WarbirdEncryptionSegment = WbValidateEncryptionSegmentArguments(a2, a3, P, (__int64)&v21);
  if ( WarbirdEncryptionSegment < 0 )
  {
    goto LABEL_19;
  }
  WarbirdEncryptionSegment = WbGetWarbirdEncryptionSegment(a1, (__int64)&v21, &v18);
  if ( WarbirdEncryptionSegment < 0 )
  {
    goto LABEL_24;
  }
  v7 = v18;
  if ( !*((_DWORD *)v18 + 4) )
  {
    CurrentThread = KeGetCurrentThread();
    v10 = (unsigned __int64 *)(v18 + 1);
    v11 = v18 + 1;
    --CurrentThread->SpecialApcDisable;
    v12 = (__int64 *)KeAbPreAcquire((__int64)v11, 0LL);
    v13 = v12;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v10, v12, (__int64)v10);
    }
    if ( v13 )
    {
      *((_BYTE *)v13 + 18) = 1;
    }
    if ( !*((_DWORD *)v7 + 4) )
    {
      v20 = *(_OWORD *)P;
      WarbirdEncryptionSegment = WbInitializeEncryptionSegment((int *)&v20, a2, (__int64)v18);
    }
    v14 = _InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (v14 & 2) != 0 && (v14 & 4) == 0 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v10);
    }
    KeAbPostRelease((ULONG_PTR)v10);
    v15 = KeGetCurrentThread();
    v16 = v15->SpecialApcDisable++ == -1;
    if ( v16 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v15->ApcState.ApcListHead[0].Flink != &v15->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( WarbirdEncryptionSegment >= 0 )
    {
      v7 = v18;
      goto LABEL_16;
    }
LABEL_24:
    v7 = v18;
    goto LABEL_19;
  }
LABEL_16:
  WarbirdEncryptionSegment = *((_DWORD *)v7 + 5);
  if ( WarbirdEncryptionSegment >= 0 && a4 )
  {
    *a4 = v7;
    v7 = 0LL;
  }
LABEL_19:
  sub_1407E26B0(v7);
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 0);
  }
  return (unsigned int)WarbirdEncryptionSegment;
}
