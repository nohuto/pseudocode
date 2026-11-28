/*
 * XREFs of NtfsFreeBlackboxRegion @ 0x1C02451D4
 * Callers:
 *     NtfsAllocBlackboxRegion @ 0x1C0244E50 (NtfsAllocBlackboxRegion.c)
 *     NtfsPutBlackboxRecord @ 0x1C02454E8 (NtfsPutBlackboxRecord.c)
 *     NtfsRemoveBlackboxRecord @ 0x1C0245714 (NtfsRemoveBlackboxRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteBlackboxRegion @ 0x1C02458D8 (NtfsWriteBlackboxRegion.c)
 */

__int64 __fastcall NtfsFreeBlackboxRegion(__int64 *P, unsigned __int16 a2, unsigned __int16 a3)
{
  unsigned __int16 v3; // ax
  __int64 *v5; // rbx
  unsigned __int16 *v6; // r14
  unsigned int v7; // esi
  __int64 v8; // r13
  unsigned __int16 *v9; // rdi
  __int64 v10; // rax
  __int64 *v11; // r12
  int v12; // ecx
  int v13; // r8d
  unsigned __int16 v14; // cx
  __int64 v15; // rcx
  unsigned __int16 **v16; // rax
  __int64 *PoolWithTag; // rax
  unsigned int v18; // r8d
  __int64 v19; // rax
  char v21; // [rsp+20h] [rbp-58h]
  _BYTE v22[12]; // [rsp+24h] [rbp-54h] BYREF
  unsigned __int16 *v23; // [rsp+30h] [rbp-48h]
  __int64 *v24; // [rsp+80h] [rbp+8h]
  unsigned __int16 v25; // [rsp+90h] [rbp+18h]
  unsigned __int16 v26; // [rsp+98h] [rbp+20h]

  v25 = a3;
  v24 = P;
  v3 = a3;
  v5 = P;
  v6 = 0LL;
  v23 = 0LL;
  v21 = 0;
  v7 = 0;
  if ( P )
  {
    a2 = *((_WORD *)P + 8);
    v3 = *((_WORD *)P + 9);
    v25 = v3;
  }
  *(_QWORD *)&v22[4] = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( !v3 || !a2 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v18 = 4653688;
      goto LABEL_34;
    }
LABEL_35:
    v6 = v23;
    v5 = v24;
    goto LABEL_36;
  }
  v26 = v3;
  *(_QWORD *)v22 = v3 + (unsigned int)a2;
  *(_DWORD *)&v22[8] = (unsigned __int16)(v3 + a2);
  if ( (unsigned __int16)(v3 + a2) >= (unsigned __int16)word_1C00A46B0 )
    *(_WORD *)&v22[8] = 0;
  NtfsWriteBlackboxRegion(&v22[4]);
  ExAcquireFastMutex(&FastMutex);
  v21 = 1;
  v10 = qword_1C00A46B8;
  v11 = &qword_1C00A46B8;
  while ( (__int64 *)v10 != &qword_1C00A46B8 )
  {
    if ( a2 < *(_WORD *)(v10 + 16) )
    {
      v9 = (unsigned __int16 *)v10;
      break;
    }
    v8 = v10;
    v10 = *(_QWORD *)v10;
  }
  if ( !v8 || (v12 = *(unsigned __int16 *)(v8 + 18), v13 = *(unsigned __int16 *)(v8 + 16), v13 + v12 != a2) )
  {
    if ( v9 && v9[8] == *(_DWORD *)v22 )
    {
      v9[8] = a2;
      v9[9] += v26;
      goto LABEL_36;
    }
    if ( !v5 )
    {
      PoolWithTag = (__int64 *)ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x5846744Eu);
      v5 = PoolWithTag;
      v24 = PoolWithTag;
      if ( !PoolWithTag )
      {
        v7 = -1073741670;
        if ( NtfsStatusDebugFlags )
        {
          v18 = 4653773;
LABEL_34:
          NtfsStatusTraceAndDebugInternal(0LL, v7, v18);
          goto LABEL_35;
        }
        goto LABEL_35;
      }
      *((_WORD *)PoolWithTag + 8) = a2;
      *((_WORD *)PoolWithTag + 9) = v25;
    }
    if ( v8 )
      v11 = (__int64 *)v8;
    v19 = *v11;
    if ( *(__int64 **)(*v11 + 8) != v11 )
      goto LABEL_30;
    *v5 = v19;
    v5[1] = (__int64)v11;
    *(_QWORD *)(v19 + 8) = v5;
    *v11 = (__int64)v5;
    v5 = 0LL;
    goto LABEL_36;
  }
  v14 = v26 + v12;
  *(_WORD *)(v8 + 18) = v14;
  if ( v9 && v9[8] == v14 + v13 )
  {
    *(_WORD *)(v8 + 18) = v14 + v9[9];
    v15 = *(_QWORD *)v9;
    v16 = (unsigned __int16 **)*((_QWORD *)v9 + 1);
    if ( *(unsigned __int16 **)(*(_QWORD *)v9 + 8LL) == v9 && *v16 == v9 )
    {
      *v16 = (unsigned __int16 *)v15;
      *(_QWORD *)(v15 + 8) = v16;
      v6 = v9;
      v23 = v9;
      goto LABEL_36;
    }
LABEL_30:
    __fastfail(3u);
  }
LABEL_36:
  if ( v21 )
    ExReleaseFastMutex(&FastMutex);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  return v7;
}
