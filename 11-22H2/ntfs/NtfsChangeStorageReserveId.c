/*
 * XREFs of NtfsChangeStorageReserveId @ 0x1C01679D4
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C015A684 (NtfsSetLinkInfo.c)
 *     NtfsSetStorageReserveIdInfo @ 0x1C0167910 (NtfsSetStorageReserveIdInfo.c)
 * Callees:
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C0001650 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckForAvailableSpace @ 0x1C001F148 (NtfsCheckForAvailableSpace.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0053550 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer @ 0x1C0055374 (McTemplateU0ppwwpiwdd_EtwWriteTransfer.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134400 (NtfsAddStructToRollbackList.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C0153074 (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C026B69C (NtfsAdjustStorageReserveClusterCount.c)
 */

__int64 __fastcall NtfsChangeStorageReserveId(__int64 a1, __int64 a2, __int64 a3, __int64 a4, signed int a5, int a6)
{
  int v9; // edi
  __int64 v10; // rbx
  struct _ERESOURCE *v12; // r15
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // r15
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rsi
  char v21; // al
  bool v22; // cc
  _WORD *v23; // rax
  __int64 v24; // rcx
  int v25; // edx
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rax
  unsigned int v29; // eax
  __int64 v30; // r9
  __int64 v31; // rdx
  unsigned int v32; // eax
  unsigned int v33; // r8d
  __int64 v34; // rdx
  unsigned int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // r9
  __int64 v38; // rcx
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // r9
  int v42; // eax
  unsigned int v43; // [rsp+50h] [rbp-B8h]
  unsigned int v44; // [rsp+50h] [rbp-B8h]
  char v45; // [rsp+70h] [rbp-98h]
  char v46; // [rsp+71h] [rbp-97h]
  __int64 v47; // [rsp+78h] [rbp-90h]
  __int64 v48; // [rsp+80h] [rbp-88h]
  __int64 v49; // [rsp+90h] [rbp-78h]
  __int64 v51; // [rsp+120h] [rbp+18h]
  int v52; // [rsp+120h] [rbp+18h]
  unsigned __int16 v53; // [rsp+120h] [rbp+18h]
  int v54; // [rsp+130h] [rbp+28h]
  unsigned __int16 v55; // [rsp+130h] [rbp+28h]

  v9 = 0;
  v10 = *(_QWORD *)(a1 + 96);
  v45 = 0;
  v46 = 0;
  if ( *(unsigned __int8 *)(a3 + 38) == a5 )
    return 0LL;
  v12 = (struct _ERESOURCE *)(v10 + 10768);
  ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 10768), 1u);
  if ( a5 && !*(_QWORD *)(v10 + 8LL * a5 + 10984) )
  {
    v9 = -1073740626;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AE, 0x450DB5u);
    goto LABEL_132;
  }
  if ( (a6 & 0xF) != 0 && NtfsEffectiveMode(a2) && (!a4 || !_bittest16((const signed __int16 *)(a4 + 104), 9u)) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      if ( a4 )
        v52 = *(unsigned __int16 *)(a4 + 104);
      else
        v52 = 0;
      v31 = *(_QWORD *)(v10 + 248);
      v32 = *(unsigned __int16 *)(v31 + 6);
      if ( v32 > 0x40 || (v32 & 1) != 0 )
        v55 = 0;
      else
        v55 = *(_WORD *)(v31 + 6);
      v43 = *(unsigned __int16 *)((a4 + 16) & -(__int64)(a4 != 0)) >> 1;
      McTemplateU0ppwwpiwdd_EtwWriteTransfer(
        v43,
        &srsup_c3528,
        KeGetCurrentThread(),
        v10,
        *(unsigned __int16 *)(v10 + 7952) >> 1,
        *(_QWORD *)(v10 + 7960),
        v55 >> 1,
        v31 + 32,
        a3,
        *(_QWORD *)(a3 + 8),
        v43,
        *(_QWORD *)(((a4 + 16) & -(__int64)(a4 != 0)) + 8),
        v52,
        a6);
    }
    v9 = -1073741790;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_37;
    v33 = 4525528;
    goto LABEL_81;
  }
  if ( a5 && (v13 = *(_QWORD *)(v10 + 8LL * a5 + 10984)) != 0 && (*(_DWORD *)(v13 + 4) & 1) != 0
    || (v14 = *(unsigned __int8 *)(a3 + 38), (_BYTE)v14)
    && (v27 = *(_QWORD *)(v10 + 8 * v14 + 10984)) != 0
    && (*(_DWORD *)(v27 + 4) & 1) != 0 )
  {
    v28 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v28 == 6
      && *(_DWORD *)(v28 + 16) == 74
      && a1 == *(_QWORD *)(a1 + 136)
      && !*((_BYTE *)IoGetTopLevelIrp() + 1)
      && NtfsEffectiveMode(a2)
      && (!a4 || !_bittest16((const signed __int16 *)(a4 + 104), 9u)) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
      {
        if ( a4 )
          v54 = *(unsigned __int16 *)(a4 + 104);
        else
          v54 = 0;
        v34 = *(_QWORD *)(v10 + 248);
        v35 = *(unsigned __int16 *)(v34 + 6);
        if ( v35 > 0x40 || (v35 & 1) != 0 )
          v53 = 0;
        else
          v53 = *(_WORD *)(v34 + 6);
        v44 = *(unsigned __int16 *)((a4 + 16) & -(__int64)(a4 != 0)) >> 1;
        McTemplateU0ppwwpiwd_EtwWriteTransfer(
          v44,
          &srsup_c3572,
          KeGetCurrentThread(),
          v10,
          *(unsigned __int16 *)(v10 + 7952) >> 1,
          *(_QWORD *)(v10 + 7960),
          v53 >> 1,
          v34 + 32,
          a3,
          *(_QWORD *)(a3 + 8),
          v44,
          *(_QWORD *)(((a4 + 16) & -(__int64)(a4 != 0)) + 8),
          v54);
      }
      v9 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_37;
      v33 = 4525572;
LABEL_81:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v33);
      goto LABEL_37;
    }
  }
  if ( *(_BYTE *)(a3 + 38) )
  {
    if ( a5 )
    {
      v15 = *(_QWORD *)(a3 + 40);
      v51 = v15;
    }
    else
    {
      v15 = 0LL;
      v51 = 0LL;
    }
  }
  else
  {
    v15 = NtfsCalculateFcbAllocatedClusterCount(a1, a3);
    v51 = v15;
  }
  while ( 1 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 10872), 1u);
    v46 = 1;
    v16 = 0LL;
    v49 = 0LL;
    v17 = 0LL;
    v48 = 0LL;
    v18 = *(unsigned __int8 *)(a3 + 38);
    if ( (_BYTE)v18 )
    {
      v26 = *(unsigned int *)(*(_QWORD *)(v10 + 8 * v18 + 10984) + 8LL)
          - (*(_QWORD *)(v10 + 8 * v18 + 11240)
           + **(unsigned int **)(v10 + 8 * v18 + 11112)
           - *(_QWORD *)(a3 + 40));
      if ( v26 <= 0 )
        v26 = 0LL;
      v17 = v26 - *(_QWORD *)(v10 + 8LL * *(unsigned __int8 *)(a3 + 38) + 11368);
      v48 = v17;
    }
    if ( a5 )
    {
      v19 = *(unsigned int *)(*(_QWORD *)(v10 + 8LL * a5 + 10984) + 8LL)
          - (v15
           + *(_QWORD *)(v10 + 8LL * a5 + 11240)
           + **(unsigned int **)(v10 + 8LL * a5 + 11112));
      if ( v19 <= 0 )
        v19 = 0LL;
      v16 = v19 - *(_QWORD *)(v10 + 8LL * a5 + 11368);
      v49 = v16;
    }
    v20 = v16 + v17;
    v47 = v16 + v17;
    if ( v16 + v17 <= 0 || (a6 & 0xA) != 0 )
      break;
    if ( v45 )
      goto LABEL_23;
    v45 = NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 176LL), 0LL, 2);
    if ( v45 )
      goto LABEL_23;
    ExReleaseResourceLite((PERESOURCE)(v10 + 10872));
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 176LL), 0LL, 0);
    v45 = 1;
  }
  if ( v45 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 176LL), 0);
    v45 = 0;
  }
LABEL_23:
  v21 = a6;
  if ( (a6 & 1) != 0 && v20 < 0
    || (a6 & 2) != 0 && v20 > 0
    || (a6 & 4) != 0 && a5 && v15
    || (a6 & 8) != 0 && *(_BYTE *)(a3 + 38) && *(_QWORD *)(a3 + 40) )
  {
    if ( (a6 & 8) != 0 )
    {
      v36 = *(unsigned __int8 *)(a3 + 38);
      if ( (_BYTE)v36 )
      {
        v37 = *(_QWORD *)(a3 + 40);
        if ( v37 )
        {
          v38 = *(_QWORD *)(v10 + 8 * v36 + 10984);
          v39 = -v37;
          if ( v39 <= -(__int64)*(unsigned int *)(v38 + 8) )
            v39 = -(__int64)*(unsigned int *)(v38 + 8);
          NtfsAdjustStorageReserveClusterCount(a1, v10, *(unsigned __int8 *)(a3 + 38), v39);
          v20 -= v48;
          v47 = v20;
          v21 = a6;
        }
      }
    }
    if ( (v21 & 4) != 0 && a5 && v15 )
    {
      v40 = *(unsigned int *)(*(_QWORD *)(v10 + 8LL * *(unsigned __int8 *)(a3 + 38) + 10984) + 8LL);
      v41 = v15;
      if ( v15 >= 0xFFFFFFFFLL - v40 )
        v41 = 0xFFFFFFFFLL - v40;
      NtfsAdjustStorageReserveClusterCount(a1, v10, (unsigned int)a5, v41);
      v20 -= v49;
      v47 = v20;
      v21 = a6;
    }
    if ( (v21 & 2) != 0 && v20 > 0 )
    {
      NtfsAdjustStorageReserveClusterCount(a1, v10, *(unsigned __int8 *)(a3 + 38), -v20);
      v20 = 0LL;
      v47 = 0LL;
    }
    if ( (a6 & 1) != 0 )
    {
      v22 = v20 <= 0;
      if ( v20 >= 0 )
        goto LABEL_28;
      NtfsAdjustStorageReserveClusterCount(a1, v10, (unsigned int)a5, -v20);
      v20 = 0LL;
      v47 = 0LL;
    }
  }
  v22 = v20 <= 0;
LABEL_28:
  if ( !v22 )
  {
    v29 = NtfsCheckForAvailableSpace(a1, v10, 0LL, v20, 0);
    if ( NtfsStatusDebugFlags
      && v29
      && v29 != 294
      && v29 - 298 > 1
      && v29 < 0xFFFFFFED
      && v29 != -1073741608
      && v29 != -1073741802
      && v29 != -1073741807
      && v29 + 2147483643 > 1
      && v29 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v29, 0x450F0Du);
    }
    v9 = NtfsCheckForAvailableSpace(a1, v10, 0LL, v47, 0);
    if ( v9 < 0 )
      goto LABEL_37;
    v15 = v51;
  }
  if ( (*(_DWORD *)(v10 + 10976) & 1) != 0 && (*(_QWORD *)(a3 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v10 + 11608) )
  {
    v42 = *(unsigned __int16 *)(v10 + 11604);
    if ( _bittest(&v42, a5) )
    {
      if ( *(int *)(v10 + 11600) >= 0 )
        *(_DWORD *)(v10 + 11600) = -1073740624;
    }
  }
  v23 = NtfsAddStructToRollbackList(a1, 1827, a3, 1);
  v25 = *((_DWORD *)v23 + 1);
  if ( (v25 & 0x200) == 0 )
  {
    *((_BYTE *)v23 + 93) = *(_BYTE *)(a3 + 38);
    v24 = *(_QWORD *)(a3 + 40);
    *((_QWORD *)v23 + 12) = v24;
    *((_DWORD *)v23 + 1) = v25 | 0x200;
  }
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( *(_BYTE *)(a3 + 38) )
  {
    v30 = *(_QWORD *)(a3 + 40);
    if ( v30 )
      NtfsAdjustStorageReserveClustersUsed(v24, v10, *(unsigned __int8 *)(a3 + 38), -v30);
  }
  if ( a5 && v15 )
    NtfsAdjustStorageReserveClustersUsed(v24, v10, a5, v15);
  *(_BYTE *)(a3 + 38) = a5;
  *(_QWORD *)(a3 + 40) = v15;
  *(_DWORD *)(a3 + 4) |= 0x10u;
LABEL_37:
  v12 = (struct _ERESOURCE *)(v10 + 10768);
LABEL_132:
  if ( v46 )
    ExReleaseResourceLite((PERESOURCE)(v10 + 10872));
  if ( v45 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 176LL), 0);
  ExReleaseResourceLite(v12);
  return (unsigned int)v9;
}
