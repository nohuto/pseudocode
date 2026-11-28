/*
 * XREFs of DequeuePolledReadSessionIrp @ 0x1C001D6E4
 * Callers:
 *     CompleteQueuedIrpsForPolled @ 0x1C001D3E4 (CompleteQueuedIrpsForPolled.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall DequeuePolledReadSessionIrp(__int64 a1)
{
  KSPIN_LOCK *v1; // r14
  _QWORD *v3; // rsi
  _QWORD *v4; // r15
  KIRQL v5; // r12
  _QWORD *v6; // rdi
  __int64 v7; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx

  v1 = (KSPIN_LOCK *)(a1 + 232);
  v3 = 0LL;
  v4 = (_QWORD *)(a1 + 216);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 232));
  v6 = v4;
  while ( 1 )
  {
    v6 = (_QWORD *)*v6;
    if ( v6 == v4 )
      break;
    v3 = v6 - 21;
    v7 = *(_QWORD *)(*(_QWORD *)(v6[2] + 48LL) + 24LL);
    if ( *(_DWORD *)(v7 + 124) != RtlGetActiveConsoleId() )
      goto LABEL_10;
    v8 = (_QWORD *)*v6;
    if ( *(_QWORD **)(*v6 + 8LL) != v6 || (v9 = (_QWORD *)v6[1], (_QWORD *)*v9 != v6) )
      __fastfail(3u);
    *v9 = v8;
    v8[1] = v9;
    if ( _InterlockedExchange64(v3 + 13, 0LL) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
      if ( v6 != (_QWORD *)168 )
        break;
    }
    else
    {
      v6[1] = v6;
      *v6 = v6;
LABEL_10:
      v3 = 0LL;
    }
  }
  KeReleaseSpinLock(v1, v5);
  return v3;
}
