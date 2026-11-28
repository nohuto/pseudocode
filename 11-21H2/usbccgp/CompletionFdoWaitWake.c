/*
 * XREFs of CompletionFdoWaitWake @ 0x1C0014970
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00067D0 (WPP_RECORDER_SF_qd.c)
 */

__int64 __fastcall CompletionFdoWaitWake(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebp
  KIRQL v6; // bl
  int v8; // [rsp+30h] [rbp-18h]

  v5 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = *(_DWORD *)(a2 + 48);
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a3 + 1368),
      4u,
      3u,
      0x23u,
      (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
      a2,
      v8);
  }
  if ( !_InterlockedExchange64((volatile __int64 *)(a3 + 376), 0LL)
    && !_InterlockedExchange((volatile __int32 *)(a3 + 396), 1) )
  {
    v5 = -1073741802;
  }
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  *(_QWORD *)(a3 + 384) = a2;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 344));
  KeResetEvent((PRKEVENT)(a3 + 416));
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 344), v6);
  return v5;
}
