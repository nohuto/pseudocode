/*
 * XREFs of MiSelectRelocationStartHint
 * Callers:
 *     MiObtainRelocationBits
 *     MiSelectImageBase
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     RtlCopyBitMapEx
 *     RtlFindClearBitsEx
 *     RtlMergeBitMapsEx
 */

unsigned __int64 __fastcall MiSelectRelocationStartHint(__int64 a1, unsigned __int16 a2, unsigned __int64 a3, int a4)
{
  unsigned __int64 v6; // r15
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v10; // rax
  signed __int8 v11; // cf
  __int64 v12; // rsi
  unsigned __int64 ClearBits; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx

  v6 = a2;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    return RtlFindClearBitsEx(*(unsigned __int64 **)a1, a2, a3);
  }
  CurrentThread = KeGetCurrentThread();
  if ( !a4 )
  {
    --CurrentThread->SpecialApcDisable;
    v10 = KeAbPreAcquire(&qword_140C65800, 0LL, 0LL);
    v11 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140C65800, 0LL);
    v12 = v10;
    if ( v11 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140C65800, v10, &qword_140C65800);
    }
    if ( v12 )
    {
      *(_BYTE *)(v12 + 18) = 1;
    }
  }
  RtlCopyBitMapEx(*(_QWORD *)a1, &qword_140C65888, 0LL);
  RtlMergeBitMapsEx((unsigned __int64 *)&qword_140C65888, *(__int64 **)(a1 + 8));
  ClearBits = RtlFindClearBitsEx((unsigned __int64 *)&qword_140C65888, v6, a3);
  if ( !a4 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C65800, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C65800);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C65800);
    if ( CurrentThread->SpecialApcDisable++ == -1
      && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v15, v14);
    }
  }
  return ClearBits;
}
