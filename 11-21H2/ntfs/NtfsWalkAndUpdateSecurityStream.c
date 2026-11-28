/*
 * XREFs of NtfsWalkAndUpdateSecurityStream @ 0x1C0252B9C
 * Callers:
 *     NtfsGlobalSdUpdate @ 0x1C02511E4 (NtfsGlobalSdUpdate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C0038272 (_local_unwind_0.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsHashSecurityDescriptor @ 0x1C0058998 (NtfsHashSecurityDescriptor.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C006834C (NtfsPostVcbIsCorrupt.c)
 *     NtfsMapStream @ 0x1C00D219C (NtfsMapStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtOfsPutData @ 0x1C013F120 (NtOfsPutData.c)
 *     NtfsUpdateSecurityIndexes @ 0x1C025283C (NtfsUpdateSecurityIndexes.c)
 */

__int64 __fastcall NtfsWalkAndUpdateSecurityStream(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  __int64 v5; // r13
  PVOID v6; // r8
  PVOID v7; // rcx
  char v8; // r12
  __int64 v9; // rax
  signed __int64 v10; // rdi
  __int64 v11; // r10
  signed __int64 v12; // r9
  __int64 v13; // r9
  ULONG v14; // esi
  __int64 v15; // r15
  SIZE_T v16; // rcx
  unsigned int v17; // r14d
  __int64 v18; // r13
  unsigned int v19; // ecx
  _DWORD *v21; // r13
  __int64 v22; // r9
  unsigned int v23; // ebx
  __int64 v24; // [rsp+0h] [rbp-C8h] BYREF
  char v25; // [rsp+30h] [rbp-98h]
  signed int updated; // [rsp+34h] [rbp-94h]
  void *Source1; // [rsp+38h] [rbp-90h] BYREF
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  PVOID v29; // [rsp+48h] [rbp-80h] BYREF
  int v30; // [rsp+50h] [rbp-78h]
  void *v31; // [rsp+58h] [rbp-70h]
  void *Source2; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v33; // [rsp+68h] [rbp-60h]
  unsigned int v34; // [rsp+6Ch] [rbp-5Ch]
  unsigned __int64 v35; // [rsp+70h] [rbp-58h]
  __int64 *v36; // [rsp+78h] [rbp-50h]
  __int64 v37; // [rsp+80h] [rbp-48h]
  ULONG v40; // [rsp+E0h] [rbp+18h]
  ULONG NumChanges; // [rsp+E8h] [rbp+20h] BYREF

  v36 = &v24;
  v4 = a2;
  v5 = (__int64)a1;
  updated = 0;
  Source1 = 0LL;
  Source2 = 0LL;
  v6 = 0LL;
  Bcb = 0LL;
  v7 = 0LL;
  v29 = 0LL;
  NumChanges = 0;
  v35 = 0LL;
  v31 = *(void **)(a3 + 48);
  v8 = 0;
  v9 = *(_QWORD *)(a3 + 8);
  if ( *(_DWORD *)(v9 + 4) == 0x20000 )
  {
    v10 = *(_QWORD *)(v9 + 8);
    v35 = *(_QWORD *)(v9 + 16);
    *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL) = v10;
    *(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a3 + 16) + 24LL) = 0LL;
    *(_DWORD *)(a3 + 24) = 32;
    v6 = Bcb;
    v7 = v29;
  }
  else
  {
    v10 = 0LL;
  }
  while ( 1 )
  {
LABEL_4:
    v11 = *(_QWORD *)(v4 + 104);
    v12 = *(_QWORD *)(v11 + 32);
    if ( v10 >= v12 )
      goto LABEL_72;
    if ( v10 % 0x80000 < 0x40000 )
      break;
    v10 = (v10 & 0xFFFFFFFFFFFC0000uLL) + 0x40000;
  }
  v13 = v12 - v10;
  if ( v13 > 0x80000 )
  {
    v14 = 0x40000 - v10 % 0x40000;
    goto LABEL_11;
  }
  if ( v13 > 0x40000 )
  {
    v14 = *(_DWORD *)(v11 + 32) - v10 - 0x40000;
LABEL_11:
    v40 = v14;
    NtfsMapStream(v5, v11, (LARGE_INTEGER)v10, v14, &Bcb, &Source1);
    NtfsMapStream(v5, *(_QWORD *)(v4 + 104), (LARGE_INTEGER)(v10 + 0x40000), v14, &v29, &Source2);
    v15 = 0LL;
    v30 = 0;
    while ( 1 )
    {
      if ( (unsigned int)v15 >= v14 )
        goto LABEL_25;
      v37 = (unsigned int)v15;
      if ( v15 + 20 > (unsigned __int64)v14 )
        goto LABEL_25;
      v16 = *((unsigned int *)Source1 + 4);
      if ( !(_DWORD)v16 )
        goto LABEL_25;
      v17 = (v16 + 15) & 0xFFFFFFF0;
      v33 = v17;
      if ( !*((_DWORD *)Source1 + 1) )
      {
        ++*(_QWORD *)(a3 + 80);
        goto LABEL_46;
      }
      if ( (unsigned int)v16 < 0x14 || (int)v16 + (int)v15 > v14 )
        goto LABEL_67;
      v18 = *((unsigned int *)Source1 + 4);
      if ( RtlCompareMemory(Source1, Source2, v16) != v18 )
      {
        v5 = (__int64)a1;
LABEL_67:
        v4 = a2;
        NtfsPostVcbIsCorrupt(
          v5,
          3221225888LL,
          (__int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 104) + 176LL) + 8LL),
          *(_QWORD *)(*(_QWORD *)(a2 + 104) + 176LL),
          0x20001F1DC8LL);
        if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 0x20000 || !*(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00001A0, 0x1F1DD7u);
          local_unwind_0();
          return 3221225888LL;
        }
LABEL_26:
        v6 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          v6 = 0LL;
          Bcb = 0LL;
        }
        v7 = v29;
        if ( v29 )
        {
          CcUnpinData(v29);
          v7 = 0LL;
          v29 = 0LL;
          v6 = Bcb;
        }
        v10 = (v10 & 0xFFFFFFFFFFFC0000uLL) + 0x80000;
        goto LABEL_4;
      }
      if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) == 0x20000 )
      {
        v19 = v17 + *(_DWORD *)(a3 + 24);
        if ( v19 > *(_DWORD *)(a3 + 4) )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) )
          {
            *(_DWORD *)(a3 + 24) = v19;
            updated = -2147483643;
          }
          v8 = 1;
          v25 = 1;
          v5 = (__int64)a1;
LABEL_25:
          v4 = a2;
          goto LABEL_26;
        }
      }
      v34 = v18 - 20;
      if ( !SeValidSecurityDescriptor(v18 - 20, (char *)Source1 + 20) )
        break;
      if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 1 )
      {
        v5 = (__int64)a1;
        if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 0x20000 )
          goto LABEL_46;
LABEL_40:
        memmove((void *)(*(_QWORD *)(a3 + 16) + *(unsigned int *)(a3 + 24)), Source1, *((unsigned int *)Source1 + 4));
        memset(
          (void *)(*(_QWORD *)(a3 + 16) + (unsigned int)(*(_DWORD *)(a3 + 24) + *((_DWORD *)Source1 + 4))),
          0,
          v17 - *((_DWORD *)Source1 + 4));
        *(_DWORD *)(a3 + 24) += v17;
        *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL) = v10 + v17 + v37;
        ++*(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL);
        *(_QWORD *)(*(_QWORD *)(a3 + 16) + 24LL) += v17;
        if ( v35 && *(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) >= v35 )
        {
          v8 = 1;
          v25 = 1;
        }
        goto LABEL_46;
      }
      if ( *((_DWORD *)Source1 + 4) > *(_DWORD *)(a3 + 56)
        || (v21 = v31,
            memmove(v31, Source1, *((unsigned int *)Source1 + 4)),
            updated = RtlReplaceSidInSd(v21 + 5, *(PSID *)(a3 + 32), *(PSID *)(a3 + 40), &NumChanges),
            updated < 0) )
      {
        ++*(_QWORD *)(a3 + 72);
LABEL_45:
        v5 = (__int64)a1;
        goto LABEL_46;
      }
      if ( !NumChanges )
        goto LABEL_45;
      *v21 = NtfsHashSecurityDescriptor(v21 + 5, v34);
      v22 = (__int64)v21;
      v5 = (__int64)a1;
      updated = NtfsUpdateSecurityIndexes(a1, a2, (__int64)Source1, v22);
      if ( updated < 0 )
      {
LABEL_62:
        ++*(_QWORD *)(a3 + 72);
        goto LABEL_46;
      }
      NtOfsPutData((__int64)a1, *(_QWORD *)(a2 + 104), *((_QWORD *)v31 + 1), *((_DWORD *)v31 + 4), (__int64 *)v31);
      NtOfsPutData(
        (__int64)a1,
        *(_QWORD *)(a2 + 104),
        *((_QWORD *)v31 + 1) + 0x40000LL,
        *((_DWORD *)v31 + 4),
        (__int64 *)v31);
      ++*(_QWORD *)(a3 + 64);
      if ( *(_QWORD *)(a3 + 64) == 5 * (*(_QWORD *)(a3 + 64) / 5uLL) )
        NtfsCheckpointCurrentTransaction((__int64)a1);
LABEL_46:
      ++*(_QWORD *)(a3 + 88);
      if ( v8 )
      {
        if ( NtfsStatusDebugFlags
          && updated != 294
          && updated
          && (unsigned int)(updated - 298) > 1
          && (unsigned int)updated < 0xFFFFFFED
          && updated != -1073741608
          && updated != -1073741802
          && updated != -1073741807
          && (unsigned int)(updated + 2147483643) > 1
          && updated != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, updated, 0x1F1E43u);
        }
        local_unwind_0();
        return (unsigned int)updated;
      }
      v15 = v17 + (unsigned int)v15;
      v30 = v15;
      Source1 = (char *)Source1 + v17;
      Source2 = (char *)Source2 + v17;
      updated = 0;
    }
    v5 = (__int64)a1;
    NtfsPostVcbIsCorrupt(
      (__int64)a1,
      3221225593LL,
      (__int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 104) + 176LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 104) + 176LL),
      0x21001F1DE4LL);
    if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 0x20000 )
      goto LABEL_62;
    if ( *(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) )
    {
      local_unwind_0();
      return 0LL;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000079, 0x1F1DFDu);
    updated = -1073741703;
    v8 = 1;
    v25 = 1;
    v17 = v33;
    LODWORD(v15) = v30;
    v14 = v40;
    goto LABEL_40;
  }
LABEL_72:
  if ( v6 )
  {
    CcUnpinData(v6);
    Bcb = 0LL;
    v7 = v29;
  }
  if ( v7 )
  {
    CcUnpinData(v7);
    v29 = 0LL;
  }
  v23 = updated;
  if ( NtfsStatusDebugFlags
    && updated != 294
    && updated
    && (unsigned int)(updated - 298) > 1
    && (unsigned int)updated < 0xFFFFFFED
    && updated != -1073741608
    && updated != -1073741802
    && updated != -1073741807
    && (unsigned int)(updated + 2147483643) > 1
    && updated != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, updated, 0x1F1E6Bu);
  }
  return v23;
}
