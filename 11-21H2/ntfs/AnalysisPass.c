/*
 * XREFs of AnalysisPass @ 0x1C024EEFC
 * Callers:
 *     NtfsRestartVolume @ 0x1C019BEDC (NtfsRestartVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001A6C0 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001A7D0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeAttributeEntry @ 0x1C002782C (NtfsFreeAttributeEntry.c)
 *     NtfsExtendRestartTable @ 0x1C00279BC (NtfsExtendRestartTable.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C0034E8C (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsIsTransactionCommitted @ 0x1C0037F8C (NtfsIsTransactionCommitted.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetNextRestartTable @ 0x1C0117000 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C011947C (NtfsGetFirstRestartTable.c)
 *     LfsReadLogRecord @ 0x1C0180300 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C0180A44 (LfsReadNextLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C0183B9C (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0183F7C (LfsTerminateLogQuery.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1C024F7F8 (FindDirtyPage.c)
 *     PageUpdateAnalysis @ 0x1C024FEEC (PageUpdateAnalysis.c)
 */

_DWORD *__fastcall AnalysisPass(__int64 a1, __int64 a2, __int64 a3, struct _ERESOURCE *a4, LARGE_INTEGER *a5)
{
  __int64 v8; // r12
  __int64 v9; // rsi
  LONGLONG *v10; // r14
  __int64 v11; // rdi
  unsigned __int16 *v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rbx
  unsigned __int16 *v15; // r8
  __int64 v16; // r9
  _DWORD *RestartTableFromIndex; // rdx
  __int64 v18; // r14
  unsigned __int64 v19; // rcx
  unsigned __int16 v20; // ax
  __int64 v21; // rcx
  unsigned int v22; // edi
  __int64 v23; // rbx
  unsigned int i; // r11d
  __int64 v25; // rsi
  __int64 v26; // r14
  _DWORD *NextRestartTable; // rax
  int v28; // r11d
  unsigned int j; // ecx
  __int64 v30; // rdx
  unsigned __int16 *v31; // r10
  __int64 v32; // r9
  SIZE_T v33; // r12
  _OWORD *PoolWithTag; // r14
  unsigned __int16 *v35; // rdx
  _DWORD *v36; // r8
  unsigned __int16 *v37; // r10
  __int16 v38; // r11
  __int64 v39; // r9
  __int64 v40; // rbx
  unsigned __int64 v41; // rcx
  _DWORD *v42; // rdi
  char v43; // cl
  _DWORD *v44; // rbx
  __int64 RestartTableIndex; // r9
  unsigned __int16 *v46; // r8
  _QWORD *v47; // rdx
  _DWORD *FirstRestartTable; // rax
  __int64 v49; // r9
  __int64 v50; // rbx
  _LIST_ENTRY *Flink; // rcx
  unsigned int v52; // eax
  _DWORD *k; // rax
  LONGLONG v54; // rcx
  _DWORD *result; // rax
  __int64 v56; // r11
  LONGLONG v57; // rcx
  _DWORD *v58; // [rsp+38h] [rbp-D0h]
  __int64 v59; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD *v60; // [rsp+50h] [rbp-B8h]
  __int64 v61; // [rsp+58h] [rbp-B0h]
  __int64 v62; // [rsp+60h] [rbp-A8h]
  _QWORD v63[19]; // [rsp+70h] [rbp-98h] BYREF
  _DWORD *v65; // [rsp+120h] [rbp+18h] BYREF
  struct _ERESOURCE *v66; // [rsp+128h] [rbp+20h]

  v66 = a4;
  v8 = a1;
  memset(v63, 0, 0x58uLL);
  v59 = a3;
  v9 = *(_QWORD *)(a2 + 232);
  v61 = v9;
  v62 = v9;
  v60 = 0LL;
  v65 = 0LL;
  v10 = (LONGLONG *)a5;
  *a5 = NtfsLarge0;
  v11 = v8 + 440;
  LfsReadLogRecord(v9, a3, 3, v63, (_DWORD *)(v8 + 440));
  ExAcquireResourceExclusiveLite(a4, 1u);
  while ( LfsReadNextLogRecord(v9, (__int64)v63, &v59, v11) )
  {
    v12 = (unsigned __int16 *)v63[9];
    v58 = (_DWORD *)v11;
    v13 = HIDWORD(v63[7]);
    if ( !NtfsCheckLogRecord(
            a2,
            (__int64)v63,
            (unsigned __int16 *)v63[9],
            v63[8],
            HIDWORD(v63[7]),
            **(unsigned __int16 **)(a2 + 1272),
            *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
            v58) )
    {
      NtfsAttachCorruptionSimple(v8, 1LL, 0x802u, 1968059, 0);
      NtfsAttachRepairInfoPriv(v8, 0, 0LL, (_LIST_ENTRY *)0xE4001E07BBLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v8, 0xC0000032, 0x1E07BBu);
      NtfsRaiseStatusInternal(v8, -1073741774, 0, 0, 1968059LL);
    }
    v14 = v59;
    if ( !*v10 )
      *v10 = v59;
    if ( LODWORD(v63[7]) == 1 )
    {
      v15 = *(unsigned __int16 **)(a2 + 1272);
      v16 = v15[3];
      LOWORD(v16) = v15[3] & 1;
      if ( (_WORD)v16 )
      {
        if ( !(_DWORD)v13 || (unsigned int)v13 > v15[1] )
          goto LABEL_11;
      }
      else if ( (unsigned int)v13 < 0x18
             || (v19 = *v15, (unsigned int)v13 >= (unsigned int)v19 * v15[1] + 24)
             || (v13 - 24) % v19 )
      {
LABEL_11:
        RestartTableFromIndex = 0LL;
        goto LABEL_12;
      }
      if ( (_WORD)v16 )
        RestartTableFromIndex = (_DWORD *)((char *)v15 + ((_DWORD)v13 - 1) * (unsigned int)*v15 + 24);
      else
        RestartTableFromIndex = (_DWORD *)((char *)v15 + v13);
LABEL_12:
      if ( RestartTableFromIndex && *RestartTableFromIndex == -1 )
      {
        v18 = a2 + 1064;
      }
      else
      {
        v18 = a2 + 1064;
        RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(v8, a2 + 1064, v13);
        *((_BYTE *)RestartTableFromIndex + 4) = 1;
        *((_QWORD *)RestartTableFromIndex + 1) = v14;
      }
      *((_QWORD *)RestartTableFromIndex + 3) = v14;
      *((_QWORD *)RestartTableFromIndex + 2) = v14;
      if ( v12[1] == 1 )
        *((_QWORD *)RestartTableFromIndex + 3) = v63[5];
      v20 = *v12;
      if ( *v12 > 0x19u )
      {
        switch ( v20 )
        {
          case 0x1Au:
            *((_BYTE *)RestartTableFromIndex + 4) = 3;
            goto LABEL_102;
          case 0x1Bu:
            NtfsFreeRestartTableIndex(v8, v18, HIDWORD(v63[7]), v16);
            goto LABEL_102;
          case 0x1Cu:
            if ( *(_DWORD *)(a2 + 4876) < 2u )
            {
              v31 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4904) + 208LL);
              v32 = v12[6];
              if ( (v31[3] & 1) != 0 )
              {
                if ( (_WORD)v32 && (unsigned __int16)v32 <= v31[1] )
                  goto LABEL_64;
              }
              else if ( (unsigned __int16)v32 >= 0x18u
                     && (unsigned int)v32 < *v31 * (unsigned int)v31[1] + 24
                     && !((v32 - 24) % (unsigned __int64)*v31) )
              {
                goto LABEL_64;
              }
              NtfsExtendRestartTable(*(_QWORD *)(a2 + 4904), (unsigned int)v32 / *v31 - v31[1] + 10, -1);
LABEL_64:
              v33 = v12[5];
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
              v60 = PoolWithTag;
              *PoolWithTag = 0LL;
              PoolWithTag[1] = 0LL;
              PoolWithTag[2] = 0LL;
              *((_DWORD *)PoolWithTag + 4) = v12[6];
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4904), 1u);
              v35 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4904) + 208LL);
              if ( (v35[3] & 1) != 0 )
                v36 = (_DWORD *)((char *)v35 + (v12[6] - 1) * *v35 + 24);
              else
                v36 = (_DWORD *)((char *)v35 + v12[6]);
              if ( *v36 == -1 )
              {
                if ( !*(_DWORD *)(a2 + 4876) )
                {
                  v37 = *(unsigned __int16 **)(a2 + 1040);
                  v38 = v37[3] & 1;
                  v39 = (unsigned int)v36[1];
                  if ( v38 )
                  {
                    if ( !(_DWORD)v39 || (unsigned int)v39 > v37[1] )
                      goto LABEL_72;
LABEL_78:
                    if ( v38 )
                      v36 = (_DWORD *)((char *)v37 + ((_DWORD)v39 - 1) * (unsigned int)*v37 + 24);
                    else
                      v36 = (_DWORD *)((char *)v37 + v39);
                  }
                  else
                  {
                    if ( (unsigned int)v39 >= 0x18 )
                    {
                      v41 = *v37;
                      if ( (unsigned int)v39 < (unsigned int)v41 * v37[1] + 24 && !((v39 - 24) % v41) )
                        goto LABEL_78;
                    }
LABEL_72:
                    v36 = 0LL;
                  }
                }
                v40 = a1;
                if ( v36 )
                  NtfsFreeAttributeEntry(a1, a2, (__int64)v36);
              }
              else
              {
                v40 = a1;
              }
              v42 = NtfsAllocateRestartTableFromIndex(v40, *(_QWORD *)(a2 + 4904), v12[6]);
              ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4904));
              memmove(v42, (char *)v12 + v12[2], v12[3]);
              v43 = 0;
              if ( !*(_DWORD *)(a2 + 4876) )
              {
                v44 = v42;
                RestartTableIndex = (unsigned int)NtfsAllocateRestartTableIndex(a1, a2 + 832);
                v46 = *(unsigned __int16 **)(a2 + 1040);
                if ( (v46[3] & 1) != 0 )
                  v42 = (_DWORD *)((char *)v46 + ((_DWORD)RestartTableIndex - 1) * (unsigned int)*v46 + 24);
                else
                  v42 = (_DWORD *)((char *)v46 + RestartTableIndex);
                v42[1] = v44[10];
                v42[2] = v44[7];
                *((_QWORD *)v42 + 2) = *((_QWORD *)v44 + 1);
                *((_QWORD *)v42 + 3) = *((_QWORD *)v44 + 2);
                v44[1] = RestartTableIndex;
                v43 = 0;
              }
              *((_QWORD *)v42 + 4) = PoolWithTag;
              v47 = *(_QWORD **)(a2 + 4920);
              if ( *v47 != a2 + 4912 )
                __fastfail(3u);
              *(_QWORD *)PoolWithTag = a2 + 4912;
              *((_QWORD *)PoolWithTag + 1) = v47;
              *v47 = PoolWithTag;
              *(_QWORD *)(a2 + 4920) = PoolWithTag;
              v60 = 0LL;
              if ( (_DWORD)v33 )
              {
                *(_QWORD *)(*((_QWORD *)v42 + 4) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)528, v33, 0x5246744Eu);
                memmove(*(void **)(*((_QWORD *)v42 + 4) + 40LL), (char *)v12 + v12[4], v33);
                v43 = 1;
              }
              else
              {
                *(_QWORD *)(*((_QWORD *)v42 + 4) + 40LL) = 0LL;
              }
              *(_BYTE *)(*((_QWORD *)v42 + 4) + 20LL) = v43;
              *(_WORD *)(*((_QWORD *)v42 + 4) + 32LL) = v33;
              *(_WORD *)(*((_QWORD *)v42 + 4) + 34LL) = v33;
              v8 = a1;
            }
            FirstRestartTable = NtfsGetFirstRestartTable((__int64)a4);
            v50 = (__int64)FirstRestartTable;
            v65 = FirstRestartTable;
            while ( FirstRestartTable )
            {
              if ( *(_DWORD *)(v50 + 4) == v12[6] )
              {
                Flink = a4[2].SystemResourcesList.Flink;
                v52 = v50 - (_DWORD)Flink;
                if ( (BYTE6(Flink->Flink) & 1) != 0 )
                  v52 = (v52 - 24) / LOWORD(Flink->Flink) + 1;
                NtfsFreeRestartTableIndex(v8, (__int64)a4, v52, v49);
              }
              FirstRestartTable = NtfsGetNextRestartTable((__int64)a4, v50);
              v50 = (__int64)FirstRestartTable;
              v65 = FirstRestartTable;
            }
            goto LABEL_102;
        }
        if ( v20 > 0x20u && v20 <= 0x25u )
          goto LABEL_54;
      }
      else
      {
        if ( v20 == 25 )
        {
          *((_BYTE *)RestartTableFromIndex + 4) = 2;
          goto LABEL_102;
        }
        if ( v20 < 2u )
          goto LABEL_102;
        if ( v20 <= 9u )
        {
LABEL_54:
          PageUpdateAnalysis(v8, a2, v14, a4, v12);
          goto LABEL_102;
        }
        if ( v20 == 10 )
        {
          if ( NtfsIsTransactionCommitted(v8, a2, SHIDWORD(v63[7]), v14) )
          {
            v22 = v12[3] >> 4;
            v23 = (__int64)v12 + v12[2];
            for ( i = 0; i < v22; i = v28 + 1 )
            {
              v25 = *(_QWORD *)(v23 + 16LL * i);
              v26 = v25 + *(_QWORD *)(v23 + 16LL * i + 8) - 1LL;
              NextRestartTable = NtfsGetFirstRestartTable((__int64)a4);
              v65 = NextRestartTable;
              while ( NextRestartTable )
              {
                for ( j = 0; j < NextRestartTable[3]; ++j )
                {
                  v30 = *(_QWORD *)&NextRestartTable[2 * j + 8];
                  if ( v30 >= v25 && v30 <= v26 )
                    *(_QWORD *)&NextRestartTable[2 * j + 8] = 0LL;
                }
                NextRestartTable = NtfsGetNextRestartTable((__int64)a4, (__int64)NextRestartTable);
                v65 = NextRestartTable;
              }
            }
          }
        }
        else
        {
          if ( v20 <= 0x16u )
            goto LABEL_54;
          if ( v20 == 23 )
          {
            if ( (unsigned __int8)FindDirtyPage(a4, v12[6], *((_QWORD *)v12 + 3), &v65) )
            {
              v21 = (unsigned int)(*((_DWORD *)v12 + 6) - v65[4]);
              if ( *(_QWORD *)&v65[2 * v21 + 8] )
                *(_QWORD *)&v65[2 * v21 + 8] = *((_QWORD *)v12 + 4);
            }
          }
          else
          {
            *((_QWORD *)RestartTableFromIndex + 2) = v14;
            *((_QWORD *)RestartTableFromIndex + 3) = v63[5];
          }
        }
      }
LABEL_102:
      v10 = (LONGLONG *)a5;
      v9 = v61;
      v11 = v8 + 440;
    }
    else
    {
      v9 = v61;
      v11 = v8 + 440;
    }
  }
  LfsTerminateLogQuery(v9, v63);
  for ( k = NtfsGetFirstRestartTable((__int64)a4); k; k = NtfsGetNextRestartTable((__int64)a4, (__int64)k) )
  {
    v54 = *((_QWORD *)k + 3);
    if ( v54 && v54 < *v10 )
      *v10 = v54;
  }
  ExReleaseResourceLite(a4);
  for ( result = NtfsGetFirstRestartTable(a2 + 1064); result; result = NtfsGetNextRestartTable(v56, (__int64)result) )
  {
    v57 = *((_QWORD *)result + 1);
    if ( v57 && v57 < *v10 )
      *v10 = v57;
  }
  return result;
}
