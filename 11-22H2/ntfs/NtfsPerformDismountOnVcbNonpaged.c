/*
 * XREFs of NtfsPerformDismountOnVcbNonpaged @ 0x1C000CD1C
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     memset @ 0x1C0037E40 (memset.c)
 */

void __fastcall NtfsPerformDismountOnVcbNonpaged(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 Irql; // [rsp+40h] [rbp+8h] BYREF

  Irql = a1;
  LOBYTE(Irql) = 0;
  IoAcquireVpbSpinLock((PKIRQL)&Irql);
  SetFlagInterlocked(a2 + 4, 2048LL);
  v5 = a2 + 248;
  if ( (*(_DWORD *)(a2 + 260) || *(_DWORD *)(*(_QWORD *)v5 + 28LL)) && (v6 = *(_QWORD *)(a2 + 4912)) != 0 )
  {
    *(_QWORD *)(a2 + 4912) = 0LL;
    memset((void *)(v6 + 4), 0, 0x5CuLL);
    *(_DWORD *)v6 = 6291466;
    v7 = *(_QWORD *)(*(_QWORD *)v5 + 16LL);
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = v7;
    *(_WORD *)(v6 + 4) = *(_WORD *)(*(_QWORD *)v5 + 4LL) & 8 | 0x80;
    SetFlagInterlocked(a2 + 4, 1024LL);
    *(_WORD *)(*(_QWORD *)v5 + 4LL) |= 4u;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 16LL) + 56LL) = v6;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)v5 + 8LL) = 0LL;
    *(_WORD *)(*(_QWORD *)v5 + 4LL) &= ~1u;
    *(_WORD *)(*(_QWORD *)v5 + 4LL) |= 0x80u;
    *(_QWORD *)v5 = 0LL;
    ClearFlagInterlocked(a2 + 4, 1024LL);
    v6 = 0LL;
  }
  IoReleaseVpbSpinLock(Irql);
  if ( a3 )
    *a3 = v6;
}
