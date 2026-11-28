/*
 * XREFs of NtfsCheckForReservedClusters @ 0x1C0154784
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C000DA74 (NtfsFlushStreamThroughCache.c)
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0153A78 (NtfsQueryAllocatedRanges.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckForReservedClusters(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // r10
  char result; // al
  char v5; // bl
  __int64 v7; // r14
  __int64 v8; // r13
  unsigned __int8 v9; // cl
  __int64 v10; // rsi
  __int64 v11; // r12
  __int64 v12; // r13
  struct _FAST_MUTEX *v13; // r15
  __int64 *v14; // rdi
  __int64 *v15; // rcx
  _WORD *v16; // r9
  ULONG v17; // edx
  unsigned int v18; // r8d
  unsigned int v19; // r12d
  unsigned int v20; // eax
  int v21; // r15d
  ULONG v22; // ecx
  ULONG v23; // eax
  unsigned int v24; // eax
  __int64 v25; // r14
  __int64 v26; // rax
  ULONG NextForwardRunClear; // eax
  __int64 v28; // r9
  unsigned int v29; // ecx
  int v30; // eax
  __int64 v31; // r14
  __int64 v32; // rax
  __int64 v33; // [rsp+20h] [rbp-20h]
  int v34; // [rsp+28h] [rbp-18h]
  _RTL_BITMAP BitMapHeader; // [rsp+30h] [rbp-10h] BYREF
  ULONG StartingRunIndex; // [rsp+80h] [rbp+40h] BYREF
  __int64 *v37; // [rsp+90h] [rbp+50h]
  int v38; // [rsp+98h] [rbp+58h]

  v37 = a3;
  v3 = *(_QWORD *)(a1 + 184);
  result = 0;
  v5 = 0;
  v33 = v3;
  v7 = 0LL;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  if ( !*(_QWORD *)(a1 + 600) || !*(_QWORD *)(a1 + 560) )
    return result;
  v8 = *a3 + a2 - 1;
  v9 = *(_BYTE *)(a1 + 446);
  v38 = v9;
  v10 = a2 >> (v9 + 13);
  v11 = (v8 >> v9) & 0x1FFF;
  v12 = v8 >> (v9 + 13);
  v13 = (struct _FAST_MUTEX *)(v3 + 720);
  StartingRunIndex = (a2 >> v9) & 0x1FFF;
  v34 = v11;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v3 + 720));
  v14 = *(__int64 **)(a1 + 600);
  v15 = v14;
  if ( !*v14 )
  {
    v16 = v14 + 1;
    if ( (_DWORD)v10 )
    {
      v14 = 0LL;
      v16 = 0LL;
    }
LABEL_7:
    v17 = StartingRunIndex;
    goto LABEL_8;
  }
  while ( 1 )
  {
    v24 = *((_DWORD *)v15 + 10);
    if ( v24 >= (unsigned int)v10 )
      break;
    v15 = (__int64 *)*v15;
    if ( v15 == v14 )
      goto LABEL_19;
  }
  if ( v24 > (unsigned int)v12 )
  {
LABEL_19:
    KeReleaseGuardedMutex(v13);
    return 0;
  }
  v16 = (_WORD *)v15 + 22;
  v14 = v15;
  if ( v24 == (_DWORD)v10 )
    goto LABEL_7;
  v17 = 0;
  v25 = (v24 - (unsigned int)v10) << 13;
  v26 = StartingRunIndex;
  StartingRunIndex = 0;
  v7 = v25 - v26;
  LODWORD(v10) = *((_DWORD *)v15 + 10);
LABEL_8:
  if ( !v14 )
    goto LABEL_19;
  while ( 1 )
  {
    v18 = 0x1FFF;
    if ( (_DWORD)v10 == (_DWORD)v12 )
      v18 = v11;
    v19 = v18 - v17 + 1;
    if ( *v16 )
    {
      v20 = *((_DWORD *)v14 + 4);
      if ( v18 >= v20 )
        v18 = v20 - 1;
      if ( v17 <= v18 )
      {
        v21 = v18 - v17 + 1;
        if ( _bittest64((const signed __int64 *)v14[3], v17) )
        {
          v22 = StartingRunIndex;
          v23 = StartingRunIndex;
        }
        else
        {
          RtlInitializeBitMap(&BitMapHeader, (PULONG)v14[3], v18 + 1);
          NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, StartingRunIndex, &StartingRunIndex);
          if ( NextForwardRunClear == v21 )
            goto LABEL_27;
          v22 = StartingRunIndex;
          v23 = StartingRunIndex + NextForwardRunClear;
        }
        if ( v23 != -1 )
        {
          v28 = v33;
          v5 = 1;
          *v37 = -*(_DWORD *)(v33 + 4796) & ((v7 + v23 - v22) << v38);
          goto LABEL_33;
        }
      }
    }
LABEL_27:
    v14 = (__int64 *)*v14;
    if ( !v14 )
      break;
    if ( (_DWORD)v10 == (_DWORD)v12 )
      break;
    v29 = *((_DWORD *)v14 + 10);
    if ( v29 <= (unsigned int)v10 || v29 > (unsigned int)v12 )
      break;
    StartingRunIndex = 0;
    v16 = (_WORD *)v14 + 22;
    v30 = (v29 - (_DWORD)v10) << 13;
    LODWORD(v10) = v29;
    v17 = 0;
    v31 = (unsigned int)(v30 - 0x2000) + v7;
    v32 = v19;
    LODWORD(v11) = v34;
    v7 = v32 + v31;
  }
  v28 = v33;
LABEL_33:
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v28 + 720));
  return v5;
}
