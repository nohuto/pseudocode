/*
 * XREFs of NtfsCorruptLogDecideCorruptionBatch @ 0x1C020D100
 * Callers:
 *     NtfsCorruptLogPurgeRecords @ 0x1C020DAA8 (NtfsCorruptLogPurgeRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogReadRecord @ 0x1C020E1E0 (NtfsCorruptLogReadRecord.c)
 *     NtfsDecideCorruption @ 0x1C0213C84 (NtfsDecideCorruption.c)
 *     NtfsInitializeCorruptionReference @ 0x1C0215038 (NtfsInitializeCorruptionReference.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C0215188 (NtfsIsCorruptionRecordWellFormed.c)
 */

__int64 __fastcall NtfsCorruptLogDecideCorruptionBatch(
        int a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        int a5,
        int a6)
{
  unsigned __int64 v6; // rsi
  unsigned int v8; // ebx
  unsigned int v9; // r15d
  unsigned __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // r12
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rdx
  BOOL v16; // eax
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rcx
  BOOL v20; // eax
  int Record; // eax
  unsigned int v22; // r8d
  char IsCorruptionRecordWellFormed; // al
  int v24; // edx
  int v25; // r9d
  int Buffer; // [rsp+20h] [rbp-88h]
  size_t Size; // [rsp+28h] [rbp-80h]
  char *P; // [rsp+48h] [rbp-60h]
  _OWORD v30[5]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v33; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v34; // [rsp+C8h] [rbp+20h] BYREF

  v6 = a4;
  v8 = 0;
  v30[0] = 0LL;
  v9 = 4096;
  LODWORD(v33) = 0;
  P = 0LL;
  v10 = *(_QWORD *)(a3 + 40);
  v11 = *(_QWORD *)(a3 + 56);
  v34 = v11;
  v12 = *(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL);
  if ( a4 == -1LL )
    v6 = v11;
  if ( !v6 )
    return 0LL;
  v13 = HIWORD(v10);
  v14 = HIWORD(v6);
  v15 = HIWORD(v10) - HIWORD(v6);
  if ( HIWORD(v6) >= HIWORD(v10) )
    v15 = HIWORD(v6) - HIWORD(v10);
  v16 = v15 <= (unsigned int)(*(_DWORD *)(a3 + 4) + 5) ? v14 < v13 : v14 > v13;
  if ( v16 || v14 == v13 && (v6 & 0xFFFFFFFFFFFFLL) < (v10 & 0xFFFFFFFFFFFFLL) || v6 == v10 || !*(_DWORD *)(a3 + 32) )
    return 0LL;
  while ( 1 )
  {
    v17 = HIWORD(v10);
    v18 = HIWORD(v6);
    v19 = HIWORD(v6) - HIWORD(v10);
    if ( HIWORD(v10) >= HIWORD(v6) )
      v19 = HIWORD(v10) - HIWORD(v6);
    if ( v19 <= (unsigned int)(*(_DWORD *)(a3 + 4) + 5) )
      v20 = v17 < v18;
    else
      v20 = v17 > v18;
    if ( !v20 )
    {
      if ( v17 != v18 )
        goto LABEL_49;
      LODWORD(v19) = v10;
      if ( (v10 & 0xFFFFFFFFFFFFLL) >= (v6 & 0xFFFFFFFFFFFFLL) )
        goto LABEL_49;
    }
    do
    {
      if ( v9 < (unsigned int)v33 )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        v9 = v33;
      }
      if ( !P )
        P = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 0x6C46744Eu);
      LODWORD(Size) = v9;
      Record = NtfsCorruptLogReadRecord(v19, a2, a3, v10, (PUCHAR)P, Size, (__int64)&v33, (__int64)&v34);
    }
    while ( Record == -2147483643 );
    if ( Record < 0 )
    {
      v8 = Record;
      if ( NtfsStatusDebugFlags
        && (unsigned int)Record < 0xFFFFFFED
        && Record != -1073741802
        && Record != -2147483642
        && Record != -1073741807
        && Record != -1073741608 )
      {
        v22 = 4396033;
LABEL_48:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v22);
        goto LABEL_49;
      }
      goto LABEL_49;
    }
    LOBYTE(Buffer) = 0;
    if ( (int)NtfsInitializeCorruptionReference(v30, P + 24, 0LL, (unsigned int)v33, Buffer) < 0 )
    {
      ++*(_DWORD *)(v12 + 7368);
      v8 = 0;
      goto LABEL_53;
    }
    IsCorruptionRecordWellFormed = NtfsIsCorruptionRecordWellFormed(P + 24, &v33, 0LL);
    v24 = -805304310;
    if ( IsCorruptionRecordWellFormed )
      v24 = a6;
    v25 = 9;
    if ( IsCorruptionRecordWellFormed )
      v25 = a5;
    v8 = NtfsDecideCorruption(a1, v12, (unsigned int)v30, v25, v24, (__int64)&v34, a2 == *(_QWORD *)(v12 + 176));
    if ( (v8 & 0x80000000) != 0 )
      break;
LABEL_53:
    v10 = v34;
  }
  if ( NtfsStatusDebugFlags
    && v8 < 0xFFFFFFED
    && v8 != -1073741802
    && v8 != -1073741807
    && v8 + 2147483643 > 1
    && v8 != -1073741608 )
  {
    v22 = 4396087;
    goto LABEL_48;
  }
LABEL_49:
  if ( P )
    ExFreePoolWithTag(P, 0);
  return v8;
}
