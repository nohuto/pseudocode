/*
 * XREFs of NtfsReserveCcbNamesInLcb @ 0x1C0100898
 * Callers:
 *     NtfsMoveLcb @ 0x1C00FD954 (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C0100710 (NtfsRenameLcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 */

void __fastcall NtfsReserveCcbNamesInLcb(__int64 a1, __int64 a2, unsigned int *a3, int a4)
{
  _QWORD *v5; // rbx
  int v6; // edi
  _QWORD *v9; // r14
  _QWORD *v10; // rbx
  unsigned int v11; // eax
  unsigned int v12; // edi
  PVOID PoolWithTag; // rax
  PVOID v14; // rbp
  unsigned int v15; // r8d

  v5 = 0LL;
  v6 = a4;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
  v9 = (_QWORD *)(a2 + 120);
  while ( 1 )
  {
    v10 = (_QWORD *)(v5 ? v5[7] : *v9);
    if ( v10 == v9 )
      break;
    v5 = v10 - 7;
    if ( !v5 )
      break;
    if ( (*((_DWORD *)v5 + 1) & 0x80008) == 0 )
    {
      if ( a3 )
      {
        v12 = *a3 + v6;
        if ( v12 < *a3 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v15 = 2245340;
            goto LABEL_26;
          }
LABEL_27:
          ExRaiseStatus(-1073741437);
        }
      }
      else
      {
        v11 = *((unsigned __int16 *)v5 + 16);
        v12 = v11 + v6;
        if ( v12 < v11 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v15 = 2245346;
LABEL_26:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, v15);
          }
          goto LABEL_27;
        }
      }
      if ( *((unsigned __int16 *)v5 + 9) < v12 )
      {
        PoolWithTag = ExAllocatePoolWithTag(PoolType, v12, 0x7346744Eu);
        v14 = PoolWithTag;
        if ( !PoolWithTag )
        {
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v5[9] + 48LL) + 104LL) + 8LL));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2242F0u);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2245360LL);
        }
        memmove(PoolWithTag, (const void *)v5[3], *((unsigned __int16 *)v5 + 8));
        if ( (*((_DWORD *)v5 + 1) & 0x4000) != 0 )
          ExFreePoolWithTag((PVOID)v5[3], 0);
        v5[3] = v14;
        *((_WORD *)v5 + 9) = v12;
        SetFlagInterlocked((unsigned int *)v5 + 1, 0x4000u);
      }
      v6 = a4;
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
}
