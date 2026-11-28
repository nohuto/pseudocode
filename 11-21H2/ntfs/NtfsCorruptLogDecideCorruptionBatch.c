/*
 * XREFs of NtfsCorruptLogDecideCorruptionBatch @ 0x1C02039C0
 * Callers:
 *     NtfsCorruptLogPurgeRecords @ 0x1C0204370 (NtfsCorruptLogPurgeRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogReadRecord @ 0x1C0204A9C (NtfsCorruptLogReadRecord.c)
 *     NtfsDecideCorruption @ 0x1C020A4AC (NtfsDecideCorruption.c)
 *     NtfsInitializeCorruptionReference @ 0x1C020B7A4 (NtfsInitializeCorruptionReference.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C020B8F8 (NtfsIsCorruptionRecordWellFormed.c)
 */

__int64 __fastcall NtfsCorruptLogDecideCorruptionBatch(
        int a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        int a5,
        int a6)
{
  unsigned __int64 v6; // r14
  __int64 v8; // rax
  unsigned int v9; // ebx
  unsigned int v10; // r12d
  unsigned __int64 v11; // rsi
  __int64 v12; // rdx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rdx
  BOOL v16; // eax
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  BOOL v19; // eax
  int Record; // eax
  unsigned int v21; // r8d
  char IsCorruptionRecordWellFormed; // al
  int v23; // edx
  int v24; // r9d
  int Buffer; // [rsp+20h] [rbp-88h]
  size_t Size; // [rsp+28h] [rbp-80h]
  char *P; // [rsp+48h] [rbp-60h]
  __int64 v29; // [rsp+50h] [rbp-58h]
  _OWORD v30[4]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v33; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v34; // [rsp+C8h] [rbp+20h] BYREF

  v6 = a4;
  v8 = *(_QWORD *)(a2 + 176);
  v9 = 0;
  v30[0] = 0LL;
  v10 = 4096;
  LODWORD(v33) = 0;
  P = 0LL;
  v11 = *(_QWORD *)(a3 + 40);
  v12 = *(_QWORD *)(a3 + 56);
  v34 = v12;
  v29 = *(_QWORD *)(v8 + 96);
  if ( a4 == -1LL )
    v6 = v12;
  if ( !v6 )
    return 0LL;
  v13 = HIWORD(v11);
  v14 = HIWORD(v6);
  v15 = HIWORD(v11) - HIWORD(v6);
  if ( HIWORD(v6) >= HIWORD(v11) )
    v15 = HIWORD(v6) - HIWORD(v11);
  if ( v15 <= (unsigned int)(*(_DWORD *)(a3 + 4) + 5) )
  {
    if ( v14 < v13 )
      return 0LL;
    v16 = 0;
  }
  else
  {
    v16 = v14 > v13;
  }
  if ( v16 || v14 == v13 && (v6 & 0xFFFFFFFFFFFFLL) < (v11 & 0xFFFFFFFFFFFFLL) || v6 == v11 || !*(_DWORD *)(a3 + 32) )
    return 0LL;
  while ( 1 )
  {
    v17 = HIWORD(v11);
    v18 = v14 - HIWORD(v11);
    if ( HIWORD(v11) >= v14 )
      v18 = HIWORD(v11) - v14;
    if ( v18 <= (unsigned int)(*(_DWORD *)(a3 + 4) + 5) )
    {
      if ( v17 < v14 )
        goto LABEL_24;
      v19 = 0;
    }
    else
    {
      v19 = v17 > v14;
    }
    if ( !v19 )
    {
      if ( v17 != v14 )
        goto LABEL_51;
      LODWORD(v18) = v11;
      if ( (v11 & 0xFFFFFFFFFFFFLL) >= (v6 & 0xFFFFFFFFFFFFLL) )
        goto LABEL_51;
    }
    do
    {
LABEL_24:
      if ( v10 < (unsigned int)v33 )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        v10 = v33;
      }
      if ( !P )
        P = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v10, 0x6C46744Eu);
      LODWORD(Size) = v10;
      Record = NtfsCorruptLogReadRecord(v18, a2, a3, v11, (PUCHAR)P, Size, (__int64)&v33, (__int64)&v34);
    }
    while ( Record == -2147483643 );
    if ( Record < 0 )
    {
      v9 = Record;
      if ( NtfsStatusDebugFlags
        && (unsigned int)Record < 0xFFFFFFED
        && Record != -1073741802
        && Record != -2147483642
        && Record != -1073741807
        && Record != -1073741608 )
      {
        v21 = 4396033;
LABEL_50:
        NtfsStatusTraceAndDebugInternal(0LL, v9, v21);
        goto LABEL_51;
      }
      goto LABEL_51;
    }
    LOBYTE(Buffer) = 0;
    if ( (int)NtfsInitializeCorruptionReference(v30, P + 24, 0LL, (unsigned int)v33, Buffer) < 0 )
    {
      ++*(_DWORD *)(v29 + 7352);
      v9 = 0;
      goto LABEL_55;
    }
    IsCorruptionRecordWellFormed = NtfsIsCorruptionRecordWellFormed(P + 24, &v33, 0LL);
    v23 = -805304310;
    if ( IsCorruptionRecordWellFormed )
      v23 = a6;
    v24 = 9;
    if ( IsCorruptionRecordWellFormed )
      v24 = a5;
    v9 = NtfsDecideCorruption(a1, v29, (unsigned int)v30, v24, v23, (__int64)&v34, a2 == *(_QWORD *)(v29 + 176));
    if ( (v9 & 0x80000000) != 0 )
      break;
LABEL_55:
    v11 = v34;
  }
  if ( NtfsStatusDebugFlags
    && v9 < 0xFFFFFFED
    && v9 != -1073741802
    && v9 != -1073741807
    && v9 + 2147483643 > 1
    && v9 != -1073741608 )
  {
    v21 = 4396087;
    goto LABEL_50;
  }
LABEL_51:
  if ( P )
    ExFreePoolWithTag(P, 0);
  return v9;
}
