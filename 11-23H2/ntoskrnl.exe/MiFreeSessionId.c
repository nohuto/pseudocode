/*
 * XREFs of MiFreeSessionId
 * Callers:
 *     MiReleaseProcessReferenceToSessionDataPage
 *     MiSessionCreate
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 */

int __fastcall MiFreeSessionId(unsigned int a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int64 v2; // rsi
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rdi
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v6; // rax

  CurrentThread = KeGetCurrentThread();
  v2 = a1;
  --CurrentThread->SpecialApcDisable;
  v3 = (__int64 *)KeAbPreAcquire((__int64)&qword_140C65A90, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140C65A90, 0LL);
  v5 = v3;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140C65A90, v3, (__int64)&qword_140C65A90);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 18) = 1;
  }
  *((_BYTE *)qword_140C699D0->Buffer + (v2 >> 3)) &= ~(1 << (v2 & 7));
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C65A90, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&qword_140C65A90);
  }
  LODWORD(v6) = KeAbPostRelease((ULONG_PTR)&qword_140C65A90);
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    v6 = &CurrentThread->152;
    if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v6->ApcState.ApcListHead[0].Flink != v6 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return (int)v6;
}
