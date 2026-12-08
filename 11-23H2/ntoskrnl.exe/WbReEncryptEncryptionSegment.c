/*
 * XREFs of WbReEncryptEncryptionSegment
 * Callers:
 *     WbDispatchOperation
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     sub_1407E26B0
 *     WbGetInitializedEncryptionSegment
 *     WbReEncryptWarbirdEncryptionSegment
 */

__int64 __fastcall WbReEncryptEncryptionSegment(__int64 a1, __int64 a2, unsigned int a3)
{
  int InitializedEncryptionSegment; // edi
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v5; // rbx
  volatile signed __int64 *v6; // rcx
  __int64 *v7; // rax
  __int64 *v8; // rdi
  char v9; // si
  struct _KTHREAD *v10; // rax
  bool v11; // zf
  _EX_RUNDOWN_REF *v13; // [rsp+48h] [rbp+20h] BYREF

  v13 = 0LL;
  if ( a3 < 0x10 )
  {
    InitializedEncryptionSegment = -1073741811;
  }
  else
  {
    InitializedEncryptionSegment = WbGetInitializedEncryptionSegment(a1, a2, a3, (volatile signed __int64 **)&v13);
    if ( InitializedEncryptionSegment >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      v5 = v13 + 1;
      v6 = (volatile signed __int64 *)&v13[1];
      --CurrentThread->SpecialApcDisable;
      v7 = (__int64 *)KeAbPreAcquire((__int64)v6, 0LL);
      v8 = v7;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(&v5->Count, v7, (__int64)v5);
      }
      if ( v8 )
      {
        *((_BYTE *)v8 + 18) = 1;
      }
      InitializedEncryptionSegment = WbReEncryptWarbirdEncryptionSegment((__int64)v13);
      v9 = _InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL);
      if ( (v9 & 2) != 0 && (v9 & 4) == 0 )
      {
        ExfTryToWakePushLock(v5);
      }
      KeAbPostRelease((ULONG_PTR)v5);
      v10 = KeGetCurrentThread();
      v11 = v10->SpecialApcDisable++ == -1;
      if ( v11 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v10->ApcState.ApcListHead[0].Flink != &v10->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
  }
  sub_1407E26B0((volatile signed __int64 *)v13);
  return (unsigned int)InitializedEncryptionSegment;
}
