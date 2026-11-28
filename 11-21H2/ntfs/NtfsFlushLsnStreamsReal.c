/*
 * XREFs of NtfsFlushLsnStreamsReal @ 0x1C002CF24
 * Callers:
 *     NtfsFlushLsnStreamsWorker @ 0x1C002CD10 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushLsnStreams @ 0x1C0171294 (NtfsFlushLsnStreams.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsFreeAttributeEntry @ 0x1C002782C (NtfsFreeAttributeEntry.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C5048 (NtfsDecrementScbCloseCount.c)
 *     NtfsReleaseFcbTable @ 0x1C00E3658 (NtfsReleaseFcbTable.c)
 *     NtfsGetNextRestartTable @ 0x1C0117000 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C011947C (NtfsGetFirstRestartTable.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C0127648 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsAcquireFcbTableShared @ 0x1C01550B4 (NtfsAcquireFcbTableShared.c)
 */

__int64 __fastcall NtfsFlushLsnStreamsReal(__int64 a1, __int64 a2, char a3, char a4, char a5, __int64 a6)
{
  char v6; // bl
  __int64 v8; // r12
  __int64 v9; // rsi
  __int64 v10; // r13
  char v11; // di
  __int64 FirstRestartTable; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // r11
  unsigned int v15; // eax
  __int64 v16; // r15
  __int64 v17; // r13
  int v18; // eax
  unsigned int v19; // r9d
  __int64 v20; // rcx
  char v21; // di
  __int64 v22; // rcx
  char v23; // di
  unsigned int i; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  unsigned __int16 *v27; // r8
  __int16 v28; // r9
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  char *v31; // rax
  __int64 v32; // r12
  char v33; // di
  char v34; // di
  unsigned int v35; // r8d
  int v36; // r10d
  __int64 v37; // r12
  unsigned __int16 *v38; // r9
  __int16 v39; // r8
  unsigned __int64 v40; // rcx
  _DWORD *v41; // r8
  __int64 v42; // rcx
  char v43; // di
  __int64 v44; // rcx
  char v45; // bl
  __int64 v46; // rsi
  int v47; // edx
  __int64 v48; // rcx
  unsigned int j; // eax
  unsigned __int16 *v50; // rdx
  char v52; // [rsp+30h] [rbp-88h]
  _BYTE v53[4]; // [rsp+34h] [rbp-84h] BYREF
  unsigned int v54; // [rsp+38h] [rbp-80h]
  unsigned int v55; // [rsp+3Ch] [rbp-7Ch]
  _DWORD *v56; // [rsp+40h] [rbp-78h]
  unsigned int v57; // [rsp+48h] [rbp-70h]
  __int64 v58; // [rsp+50h] [rbp-68h]
  unsigned int v59; // [rsp+58h] [rbp-60h]
  unsigned int v60; // [rsp+5Ch] [rbp-5Ch]
  int v61; // [rsp+60h] [rbp-58h]
  __int64 v62; // [rsp+68h] [rbp-50h]
  int v63[18]; // [rsp+70h] [rbp-48h] BYREF

  v6 = a4;
  v8 = a1;
  LODWORD(v9) = 0;
  v57 = 0;
  *(_OWORD *)v63 = 0LL;
  v54 = 0;
  v53[0] = 0;
  v52 = 48;
  NtfsAcquireFcbTableExclusive(a1, a2);
  v10 = a2 + 832;
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
  v11 = 48;
  if ( v6 )
    v54 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 1040) + 4LL) >> 1;
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 832);
  v14 = FirstRestartTable;
  v56 = (_DWORD *)FirstRestartTable;
  while ( FirstRestartTable && (!v6 || v54 > (unsigned int)v9) )
  {
    v13 = *(_QWORD *)(a2 + 1040);
    if ( (*(_BYTE *)(v13 + 6) & 1) != 0 )
    {
      v15 = v14 - v13 - 24;
      v13 = *(unsigned __int16 *)v13;
      LODWORD(v16) = v15 / (unsigned int)v13 + 1;
    }
    else
    {
      LODWORD(v16) = v14 - v13;
    }
    v55 = v16;
    v9 = *(_QWORD *)(*(_QWORD *)(v14 + 32) + 24LL);
    v58 = v9;
    if ( !v9 )
    {
      if ( !v6 )
      {
        NtfsFreeAttributeEntry(v8, a2, v14);
        goto LABEL_100;
      }
LABEL_101:
      v50 = *(unsigned __int16 **)(a2 + 1040);
      if ( (v50[3] & 1) != 0 )
      {
        v13 = (unsigned int)(v16 - 1);
        v14 = (__int64)v50 + (unsigned int)v13 * *v50 + 24;
      }
      else
      {
        v14 = (__int64)v50 + (unsigned int)v16;
      }
      FirstRestartTable = v14;
      v56 = (_DWORD *)v14;
      if ( v14 )
      {
        FirstRestartTable = NtfsGetNextRestartTable(a2 + 832, v14);
        v14 = FirstRestartTable;
        v56 = (_DWORD *)FirstRestartTable;
      }
      goto LABEL_14;
    }
    v17 = *(_QWORD *)(v9 + 176);
    v62 = v17;
    if ( a5 && (*(_DWORD *)(v17 + 4) & 0x100) != 0
      || (v18 = *(_DWORD *)(v9 + 192), (v18 & 0x1000) != 0)
      || v6 && (v18 & 0x800) != 0 )
    {
      v10 = a2 + 832;
      FirstRestartTable = NtfsGetNextRestartTable(a2 + 832, v14);
      LODWORD(v9) = 0;
      v56 = (_DWORD *)FirstRestartTable;
      v14 = FirstRestartTable;
      if ( !v6 )
        continue;
LABEL_14:
      --v54;
      continue;
    }
    v61 = v6 != 0 ? 2048 : 4096;
    SetFlagInterlocked((unsigned int *)(v9 + 192), v61);
    v20 = *(_QWORD *)(a2 + 48);
    if ( v17 == *(_QWORD *)(v20 + 176) )
      goto LABEL_48;
    _InterlockedAdd((volatile signed __int32 *)(v17 + 28), v19);
    v9 = v58;
    v21 = v52 & 0xF5 | 8 | (*(_QWORD *)(v58 + 16) != 0LL ? 2 : 0);
    v16 = v55;
    v17 = v62;
    while ( 1 )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 832));
      v56 = 0LL;
      NtfsReleaseFcbTable(v22, a2);
      v23 = v21 & 0xCF;
      if ( (v23 & 2) != 0 )
      {
        if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(v8, v17, 1LL) )
        {
          v59 = 0;
          for ( i = 0; ; ++i )
          {
            v59 = i;
            if ( i >= 2 )
              break;
            v25 = *(_QWORD *)(v8 + 8LL * i + 40);
            if ( !v25 || v25 == v17 )
            {
              *(_QWORD *)(v8 + 8LL * i + 40) = v17;
              break;
            }
          }
        }
        v23 |= 1u;
      }
      NtfsAcquireExclusiveFcb(v8, v17, 0LL, 9);
      NtfsAcquireFcbTableExclusive(v26, a2);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
      v11 = v23 | 0x30;
      v27 = *(unsigned __int16 **)(a2 + 1040);
      v28 = v27[3] & 1;
      if ( !v28 )
        break;
      v20 = 0LL;
      if ( !(_DWORD)v16 || (unsigned int)v16 > v27[1] )
        goto LABEL_47;
LABEL_37:
      if ( v28 )
      {
        v20 = (unsigned int)(v16 - 1);
        v31 = (char *)v27 + (unsigned int)v20 * *v27 + 24;
      }
      else
      {
        v31 = (char *)v27 + v16;
      }
      v56 = v31;
      if ( *(_DWORD *)v31 != -1 || *(_QWORD *)(*((_QWORD *)v31 + 4) + 24LL) != v9 )
      {
        v9 = 0LL;
        v58 = 0LL;
        v56 = 0LL;
        goto LABEL_48;
      }
      if ( (v11 & 2) != 0 || !*(_QWORD *)(v9 + 16) )
        goto LABEL_48;
      NtfsReleaseFcbEx(v8, v17, 0);
      v21 = v11 | 2;
    }
    if ( (unsigned int)v16 >= 0x18 )
    {
      v29 = *v27;
      if ( (unsigned int)v16 < (unsigned int)v29 * v27[1] + 24 )
      {
        v30 = (v16 - 24) % v29;
        v20 = 0LL;
        if ( v30 )
          goto LABEL_47;
        goto LABEL_37;
      }
    }
    v20 = 0LL;
LABEL_47:
    v9 = 0LL;
    v58 = 0LL;
LABEL_48:
    v32 = v9;
    NtfsReleaseFcbTable(v20, a2);
    v33 = v11 & 0xEF;
    v63[0] = 0;
    if ( v9 )
    {
      if ( v9 != *(_QWORD *)(a2 + 56)
        && (*(_DWORD *)(v9 + 496) & 0x1000040) == 0
        && (*(_DWORD *)(v9 + 192) & 0x20) != 0
        && ((*(_DWORD *)(*(_QWORD *)(v9 + 176) + 4LL) & 0x100) != 0 || !*(_QWORD *)(v9 + 16)) )
      {
        ExReleaseResourceLite((PERESOURCE)(a2 + 832));
        v34 = v33 & 0xDF;
        v56 = 0LL;
        if ( v17 != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) )
        {
          _InterlockedAdd((volatile signed __int32 *)(v9 + 204), 1u);
          v34 |= 4u;
          LODWORD(v16) = v55;
          v9 = v58;
          v17 = v62;
        }
        CcFlushCacheToLsn(*(_QWORD *)(v9 + 280) + 16LL, a6, v63);
        v35 = v57;
        if ( v63[0] < 0 )
          v35 = v63[0];
        v57 = v35;
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
        v33 = v34 | 0x20;
      }
      ClearFlagInterlocked((_DWORD *)(v32 + 192), v61);
      if ( a4 == (_BYTE)v36 && (v63[0] >= v36 || a3 != (_BYTE)v36) )
      {
        if ( v17 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 832));
          v37 = a1;
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v9 + 176), v9, 1);
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
          v33 = v33 & 0xDF | 0x20;
        }
        else
        {
          v37 = a1;
        }
        v38 = *(unsigned __int16 **)(a2 + 1040);
        v39 = v38[3] & 1;
        if ( v39 )
        {
          if ( (_DWORD)v16 && (unsigned int)v16 <= v38[1] )
          {
LABEL_72:
            if ( v39 )
              v41 = (_DWORD *)((char *)v38 + ((_DWORD)v16 - 1) * (unsigned int)*v38 + 24);
            else
              v41 = (_DWORD *)((char *)v38 + (unsigned int)v16);
            v56 = v41;
            if ( *v41 == -1 )
              NtfsFreeAttributeEntry(v37, a2, (__int64)v41);
            if ( v17 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) )
              NtfsReleaseFcbEx(v37, *(_QWORD *)(v9 + 176), 0);
          }
        }
        else if ( (unsigned int)v16 >= 0x18 )
        {
          v40 = *v38;
          if ( (unsigned int)v16 < (unsigned int)v40 * v38[1] + 24
            && !(((unsigned __int64)(unsigned int)v16 - 24) % v40) )
          {
            goto LABEL_72;
          }
        }
      }
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 832));
    v43 = v33 & 0xDF;
    LODWORD(v9) = 0;
    v56 = 0LL;
    if ( v17 != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) )
    {
      NtfsAcquireFcbTableShared(v42, a2);
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 28));
      NtfsReleaseFcbTable(v44, a2);
      v43 &= ~8u;
      v45 = v43;
      if ( (v43 & 4) != 0 )
      {
        NtfsDecrementScbCloseCount(v58);
        v43 &= ~4u;
        v45 = v43;
      }
      v53[0] = 0;
      v46 = v62;
      v47 = v62;
      if ( v58 )
        v47 = v58;
      NtfsTeardownStructures(a1, v47, (__int64)v53);
      if ( !v53[0] )
      {
        if ( (v43 & 1) != 0 )
        {
          v48 = v46;
          if ( *(_WORD *)v46 != 1794 )
            v48 = *(_QWORD *)(v46 + 176);
          ExReleaseResourceLite(*(PERESOURCE *)(v48 + 112));
          if ( a1 )
          {
            v60 = 0;
            for ( j = 0; ; ++j )
            {
              v60 = j;
              if ( j >= 2 )
                break;
              if ( *(_QWORD *)(a1 + 8LL * j + 40) == v46 )
                *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
            }
          }
          v43 = v45 & 0xFE;
        }
        NtfsReleaseFcbEx(a1, v46, 0);
      }
      LODWORD(v9) = 0;
      LODWORD(v16) = v55;
    }
    NtfsAcquireFcbTableExclusive(v42, a2);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
    v11 = v43 | 0x30;
    v52 = v11;
    v8 = a1;
    v6 = a4;
    v10 = a2 + 832;
LABEL_100:
    if ( v6 )
      goto LABEL_101;
    FirstRestartTable = NtfsGetFirstRestartTable(v10);
    v14 = FirstRestartTable;
    v56 = (_DWORD *)FirstRestartTable;
  }
  if ( (v11 & 0x20) != 0 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 832));
  if ( (v11 & 0x10) != 0 )
    NtfsReleaseFcbTable(v13, a2);
  return v57;
}
