/*
 * XREFs of NtfsCorruptLogSkipRecord @ 0x1C0204FB0
 * Callers:
 *     NtfsCorruptLogCountRecords @ 0x1C0203788 (NtfsCorruptLogCountRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDetermineCorruptLogRecordSegments @ 0x1C02055C4 (NtfsDetermineCorruptLogRecordSegments.c)
 *     NtfsValidateCorruptLogRecordMinimal @ 0x1C0205EB8 (NtfsValidateCorruptLogRecordMinimal.c)
 */

__int64 __fastcall NtfsCorruptLogSkipRecord(__int64 a1, _QWORD *a2, int *a3, __int64 a4, _QWORD *a5)
{
  bool v8; // r12
  unsigned int v9; // r10d
  int v10; // ecx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rcx
  int v13; // edx
  unsigned int v14; // ebx
  _DWORD *PoolWithTag; // rdi
  __int64 v16; // r9
  __int64 v17; // rcx
  signed int v18; // ebx
  unsigned int v19; // r8d
  _DWORD *v21; // [rsp+48h] [rbp-40h]
  unsigned int v22[14]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v23; // [rsp+90h] [rbp+8h] BYREF
  __int64 v24; // [rsp+98h] [rbp+10h] BYREF

  v23 = a1;
  *(_OWORD *)v22 = 0LL;
  v21 = 0LL;
  v8 = a2 == *(_QWORD **)(*(_QWORD *)(a2[22] + 96LL) + 176LL);
  v23 = a4;
  v9 = a3[1];
  v10 = *a3;
  v11 = *a3 * (((v9 + 1) >> 1) + 1);
  v12 = a2[4] - v10 * (v9 >> 1);
  v13 = a3[4];
  if ( v13 )
  {
    v14 = 44;
    if ( v13 != 2 )
      v14 = 40;
  }
  else
  {
    v14 = 40;
  }
  v24 = a4 & 0xFFFFFFFFFFFFLL;
  if ( (a4 & 0xFFFFFFFFFFFFuLL) < v11 || (a4 & 0xFFFFFFFFFFFFuLL) >= v12 )
  {
    v18 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v19 = 4395496;
      goto LABEL_24;
    }
LABEL_25:
    PoolWithTag = v21;
    goto LABEL_26;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v14, 0x6C46744Eu);
  v21 = PoolWithTag;
  LOBYTE(v16) = 1;
  CcCopyReadEx(a2[34], &v24, v14, v16, PoolWithTag, v22, 0LL);
  if ( (v22[0] & 0x80000000) != 0 )
  {
    v18 = v22[0];
    if ( NtfsStatusDebugFlags
      && ((v22[0] - 294) & 0xFFFFFFFA) != 0
      && v22[0] < 0xFFFFFFED
      && v22[0] != -1073741608
      && v22[0] != -1073741802
      && v22[0] != -1073741807
      && v22[0] + 2147483643 > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v22[0], 0x431205u);
      v18 = v22[0];
    }
    goto LABEL_25;
  }
  LOBYTE(v17) = v8;
  if ( !(unsigned __int8)NtfsValidateCorruptLogRecordMinimal(v17, PoolWithTag, (unsigned int)a3[4], a4) )
  {
    v18 = -1073739766;
    if ( NtfsStatusDebugFlags )
    {
      v19 = 4395538;
LABEL_24:
      NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
      goto LABEL_25;
    }
    goto LABEL_25;
  }
  v18 = NtfsDetermineCorruptLogRecordSegments((_DWORD)a2, (_DWORD)a3, a4, PoolWithTag[1] - v14, 0LL, (__int64)&v23);
  if ( v18 >= 0 )
    *a5 = v23;
LABEL_26:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return (unsigned int)v18;
}
