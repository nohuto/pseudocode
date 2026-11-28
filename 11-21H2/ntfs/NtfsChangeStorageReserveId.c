/*
 * XREFs of NtfsChangeStorageReserveId @ 0x1C0155A30
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C01080E8 (NtfsSetLinkInfo.c)
 *     NtfsSetStorageReserveIdInfo @ 0x1C015596C (NtfsSetStorageReserveIdInfo.c)
 * Callees:
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C000258C (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsCheckForAvailableSpace @ 0x1C0006044 (NtfsCheckForAvailableSpace.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0050A48 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer @ 0x1C0052904 (McTemplateU0ppwwpiwdd_EtwWriteTransfer.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C00C831C (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C02633D8 (NtfsAdjustStorageReserveClusterCount.c)
 */

__int64 __fastcall NtfsChangeStorageReserveId(__int64 a1, __int64 a2, __int64 a3, __int64 a4, signed int a5, int a6)
{
  signed int v9; // edi
  __int64 v10; // rbx
  unsigned int v12; // r8d
  __int64 v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r14
  char v21; // al
  bool v22; // cc
  PSLIST_ENTRY v23; // rax
  __int64 v24; // rcx
  int Next_high; // edx
  __int64 v26; // r11
  unsigned int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // r11
  unsigned int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // r9
  __int64 v36; // rcx
  __int64 v37; // r9
  __int64 v38; // rax
  __int64 v39; // r9
  unsigned int v40; // eax
  int v41; // eax
  __int64 v42; // r9
  unsigned int v43; // [rsp+50h] [rbp-B8h]
  unsigned int v44; // [rsp+50h] [rbp-B8h]
  char v45; // [rsp+70h] [rbp-98h]
  char v46; // [rsp+71h] [rbp-97h]
  __int64 v47; // [rsp+78h] [rbp-90h]
  __int64 v48; // [rsp+80h] [rbp-88h]
  __int64 v49; // [rsp+A0h] [rbp-68h]
  __int64 v51; // [rsp+120h] [rbp+18h]
  int v52; // [rsp+120h] [rbp+18h]
  unsigned __int16 v53; // [rsp+130h] [rbp+28h]
  int v54; // [rsp+130h] [rbp+28h]

  v9 = 0;
  v10 = *(_QWORD *)(a1 + 96);
  v45 = 0;
  v46 = 0;
  if ( *(unsigned __int8 *)(a3 + 38) == a5 )
    return 0LL;
  ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 10512), 1u);
  if ( !a5 || *(_QWORD *)(v10 + 8LL * a5 + 10728) )
  {
    if ( (a6 & 0xF) != 0 && NtfsEffectiveMode(a2) && (!a4 || !_bittest16((const signed __int16 *)(a4 + 104), 9u)) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        if ( a4 )
          v52 = *(unsigned __int16 *)(a4 + 104);
        else
          v52 = 0;
        v26 = *(_QWORD *)(v10 + 248);
        v27 = *(unsigned __int16 *)(v26 + 6);
        if ( v27 > 0x40 || (v27 & 1) != 0 )
          v53 = 0;
        else
          v53 = *(_WORD *)(v26 + 6);
        v43 = *(unsigned __int16 *)((a4 + 16) & -(__int64)(a4 != 0)) >> 1;
        McTemplateU0ppwwpiwdd_EtwWriteTransfer(
          v43,
          &srsup_c3528,
          KeGetCurrentThread(),
          v10,
          *(unsigned __int16 *)(v10 + 7936) >> 1,
          *(_QWORD *)(v10 + 7944),
          v53 >> 1,
          v26 + 32,
          a3,
          *(_QWORD *)(a3 + 8),
          v43,
          *(_QWORD *)(((a4 + 16) & -(__int64)(a4 != 0)) + 8),
          v52,
          a6);
      }
      v9 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_130;
      v12 = 4525528;
      goto LABEL_7;
    }
    v13 = 0LL;
    if ( a5 && (v14 = *(_QWORD *)(v10 + 8LL * a5 + 10728)) != 0 && (*(_DWORD *)(v14 + 4) & 1) != 0
      || (v15 = *(unsigned __int8 *)(a3 + 38), (_BYTE)v15)
      && (v28 = *(_QWORD *)(v10 + 8 * v15 + 10728)) != 0
      && (*(_DWORD *)(v28 + 4) & 1) != 0 )
    {
      v29 = *(_QWORD *)(a2 + 184);
      if ( *(_BYTE *)v29 == 6
        && *(_DWORD *)(v29 + 16) == 74
        && a1 == *(_QWORD *)(a1 + 136)
        && !*((_BYTE *)IoGetTopLevelIrp() + 1) )
      {
        v13 = 0LL;
        if ( NtfsEffectiveMode(a2) && (!a4 || !_bittest16((const signed __int16 *)(a4 + 104), 9u)) )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
          {
            if ( a4 )
              v54 = *(unsigned __int16 *)(a4 + 104);
            else
              v54 = 0;
            v30 = *(_QWORD *)(v10 + 248);
            v31 = *(unsigned __int16 *)(v30 + 6);
            if ( v31 > 0x40 || (v31 & 1) != 0 )
              LOWORD(v31) = 0;
            v44 = *(unsigned __int16 *)((a4 + 16) & -(__int64)(a4 != 0)) >> 1;
            McTemplateU0ppwwpiwd_EtwWriteTransfer(
              v44,
              &srsup_c3572,
              KeGetCurrentThread(),
              v10,
              *(unsigned __int16 *)(v10 + 7936) >> 1,
              *(_QWORD *)(v10 + 7944),
              (unsigned __int16)v31 >> 1,
              v30 + 32,
              a3,
              *(_QWORD *)(a3 + 8),
              v44,
              *(_QWORD *)(((a4 + 16) & -(__int64)(a4 != 0)) + 8),
              v54);
          }
          v9 = -1073741790;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_130;
          v12 = 4525572;
          goto LABEL_7;
        }
      }
      else
      {
        v13 = 0LL;
      }
    }
    if ( *(_BYTE *)(a3 + 38) )
    {
      if ( a5 )
        v13 = *(_QWORD *)(a3 + 40);
      v48 = v13;
    }
    else
    {
      v13 = NtfsCalculateFcbAllocatedClusterCount(a1, a3);
      v48 = v13;
    }
    while ( 1 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 10616), 1u);
      v46 = 1;
      v16 = 0LL;
      v51 = 0LL;
      v17 = 0LL;
      v49 = 0LL;
      v18 = *(unsigned __int8 *)(a3 + 38);
      if ( (_BYTE)v18 )
      {
        v32 = *(unsigned __int8 *)(a3 + 38);
        v33 = *(unsigned int *)(*(_QWORD *)(v10 + 8 * v32 + 10728) + 8LL)
            - (*(_QWORD *)(v10 + 8 * v18 + 10984)
             + **(unsigned int **)(v10 + 8 * v18 + 10856)
             - *(_QWORD *)(a3 + 40));
        if ( v33 <= 0 )
          v33 = 0LL;
        v17 = v33 - *(_QWORD *)(v10 + 8 * v32 + 11112);
        v49 = v17;
        v16 = 0LL;
      }
      if ( a5 )
      {
        v19 = *(unsigned int *)(*(_QWORD *)(v10 + 8LL * a5 + 10728) + 8LL)
            - (v13
             + *(_QWORD *)(v10 + 8LL * a5 + 10984)
             + **(unsigned int **)(v10 + 8LL * a5 + 10856));
        if ( v19 <= 0 )
          v19 = 0LL;
        v16 = v19 - *(_QWORD *)(v10 + 8LL * a5 + 11112);
        v51 = v16;
      }
      v20 = v16 + v17;
      v47 = v16 + v17;
      if ( v16 + v17 <= 0 || (a6 & 0xA) != 0 )
        break;
      if ( v45 )
        goto LABEL_24;
      v45 = NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 176LL), 0LL, 2);
      if ( v45 )
        goto LABEL_24;
      ExReleaseResourceLite((PERESOURCE)(v10 + 10616));
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 176LL), 0LL, 0);
      v45 = 1;
    }
    if ( v45 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 176LL), 0);
      v45 = 0;
    }
LABEL_24:
    v21 = a6;
    if ( (a6 & 1) != 0 && v20 < 0
      || (a6 & 2) != 0 && v20 > 0
      || (a6 & 4) != 0 && a5 && v13
      || (a6 & 8) != 0 && *(_BYTE *)(a3 + 38) && *(_QWORD *)(a3 + 40) )
    {
      if ( (a6 & 8) != 0 )
      {
        v34 = *(unsigned __int8 *)(a3 + 38);
        if ( (_BYTE)v34 )
        {
          v35 = *(_QWORD *)(a3 + 40);
          if ( v35 )
          {
            v36 = *(_QWORD *)(v10 + 8 * v34 + 10728);
            v37 = -v35;
            if ( v37 <= -(__int64)*(unsigned int *)(v36 + 8) )
              v37 = -(__int64)*(unsigned int *)(v36 + 8);
            NtfsAdjustStorageReserveClusterCount(a1, v10, *(unsigned __int8 *)(a3 + 38), v37);
            v20 -= v49;
            v47 = v20;
            v21 = a6;
          }
        }
      }
      if ( (v21 & 4) != 0 && a5 && v13 )
      {
        v38 = *(unsigned int *)(*(_QWORD *)(v10 + 8LL * *(unsigned __int8 *)(a3 + 38) + 10728) + 8LL);
        v39 = v13;
        if ( v13 >= 0xFFFFFFFFLL - v38 )
          v39 = 0xFFFFFFFFLL - v38;
        NtfsAdjustStorageReserveClusterCount(a1, v10, (unsigned int)a5, v39);
        v20 -= v51;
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
          goto LABEL_29;
        NtfsAdjustStorageReserveClusterCount(a1, v10, (unsigned int)a5, -v20);
        v20 = 0LL;
        v47 = 0LL;
      }
    }
    v22 = v20 <= 0;
LABEL_29:
    if ( !v22 )
    {
      v40 = NtfsCheckForAvailableSpace(a1, v10, 0LL, v20, 0);
      if ( NtfsStatusDebugFlags
        && v40 != 294
        && v40
        && v40 - 298 > 1
        && v40 < 0xFFFFFFED
        && v40 != -1073741608
        && v40 != -1073741802
        && v40 != -1073741807
        && v40 + 2147483643 > 1
        && v40 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v40, 0x450F0Du);
      }
      v9 = NtfsCheckForAvailableSpace(a1, v10, 0LL, v47, 0);
      if ( v9 < 0 )
        goto LABEL_130;
      v13 = v48;
    }
    if ( (*(_DWORD *)(v10 + 10720) & 1) != 0 && (*(_QWORD *)(a3 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v10 + 11352) )
    {
      v41 = *(unsigned __int16 *)(v10 + 11348);
      if ( _bittest(&v41, a5) )
      {
        if ( *(int *)(v10 + 11344) >= 0 )
          *(_DWORD *)(v10 + 11344) = -1073740624;
      }
    }
    v23 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a3, 1);
    Next_high = HIDWORD(v23->Next);
    if ( (Next_high & 0x200) == 0 )
    {
      *((_BYTE *)&v23[5].Next + 13) = *(_BYTE *)(a3 + 38);
      v24 = *(_QWORD *)(a3 + 40);
      v23[6].Next = (_SLIST_ENTRY *)v24;
      HIDWORD(v23->Next) = Next_high | 0x200;
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    if ( *(_BYTE *)(a3 + 38) )
    {
      v42 = *(_QWORD *)(a3 + 40);
      if ( v42 )
        NtfsAdjustStorageReserveClustersUsed(v24, v10, *(unsigned __int8 *)(a3 + 38), -v42);
    }
    if ( a5 && v13 )
      NtfsAdjustStorageReserveClustersUsed(v24, v10, a5, v13);
    *(_BYTE *)(a3 + 38) = a5;
    *(_QWORD *)(a3 + 40) = v13;
    *(_DWORD *)(a3 + 4) |= 0x10u;
    goto LABEL_130;
  }
  v9 = -1073740626;
  if ( NtfsStatusDebugFlags )
  {
    v12 = 4525493;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v12);
  }
LABEL_130:
  if ( v46 )
    ExReleaseResourceLite((PERESOURCE)(v10 + 10616));
  if ( v45 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 176LL), 0);
  ExReleaseResourceLite((PERESOURCE)(v10 + 10512));
  return (unsigned int)v9;
}
