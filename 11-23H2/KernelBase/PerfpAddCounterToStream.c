/*
 * XREFs of PerfpAddCounterToStream @ 0x1800F67EA
 * Callers:
 *     PerfpAddInstanceToStream @ 0x180165D9C (PerfpAddInstanceToStream.c)
 * Callees:
 *     StmAlignSize @ 0x1800F6D0E (StmAlignSize.c)
 *     StmReserve @ 0x1800F6DA2 (StmReserve.c)
 *     StmWrite @ 0x1800F6E28 (StmWrite.c)
 */

ULONG __fastcall PerfpAddCounterToStream(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS v6; // eax
  _DWORD *v8; // rcx
  __int64 v9; // r8
  _QWORD *v10; // rdx
  _DWORD *v11; // [rsp+48h] [rbp+20h] BYREF

  v6 = StmReserve(&v11, a1, 8LL);
  if ( v6 < 0 )
    return RtlNtStatusToDosError(v6);
  v8 = v11;
  *v11 = *(_DWORD *)(a3 + 16);
  v8[1] = ((*(_DWORD *)(a3 + 16) + 7) & 0xFFFFFFF8) + 8;
  v9 = *(unsigned int *)(a3 + 16);
  v10 = (_QWORD *)(*(unsigned int *)(a3 + 28) + a2 + 56);
  if ( (*(_BYTE *)(a3 + 8) & 1) != 0 )
  {
    v10 = (_QWORD *)*v10;
    if ( !v10 )
    {
      LODWORD(v11) = 0;
      v9 = 4LL;
      v10 = &v11;
    }
  }
  v6 = StmWrite(a1, v10, v9);
  if ( v6 < 0 )
    return RtlNtStatusToDosError(v6);
  v6 = StmAlignSize(a1);
  if ( v6 < 0 )
    return RtlNtStatusToDosError(v6);
  else
    return 0;
}
