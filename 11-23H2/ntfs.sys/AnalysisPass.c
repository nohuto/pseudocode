/*
 * XREFs of AnalysisPass
 * Callers:
 *     NtfsRestartVolume
 * Callees:
 *     FindDirtyPage
 *     LfsReadLogRecord
 *     LfsReadNextLogRecord
 *     LfsTerminateLogQuery
 *     memmove
 *     memset
 *     NtfsAllocateRestartTableFromIndex
 *     NtfsAllocateRestartTableIndex
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckLogRecord
 *     NtfsExtendRestartTable
 *     NtfsFreeAttributeEntry
 *     NtfsFreeRestartTableIndex
 *     NtfsGetFirstRestartTable
 *     NtfsGetNextRestartTable
 *     NtfsIsTransactionCommitted
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     PageUpdateAnalysis
 */

_DWORD *__fastcall AnalysisPass(_LIST_ENTRY *a1, __int64 a2, __int64 a3, _ERESOURCE *a4, LARGE_INTEGER *a5)
{
  _LIST_ENTRY *v8; // r14
  __int64 v9; // r15
  LARGE_INTEGER *v10; // rsi
  _LIST_ENTRY *v11; // rdi
  unsigned __int16 *v12; // r15
  __int64 v13; // rdi
  __int64 v14; // rbx
  unsigned __int16 *v15; // r8
  __int16 v16; // r9
  __int64 RestartTableFromIndex; // rdx
  int v18; // eax
  unsigned __int64 v19; // rcx
  __int64 v20; // rsi
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  bool v23; // zf
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  bool v26; // zf
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // edi
  char *v31; // rbx
  unsigned int i; // r11d
  __int64 v33; // rsi
  __int64 v34; // r14
  _DWORD *FirstRestartTable; // rax
  int v36; // r11d
  int v37; // r10d
  unsigned int j; // ecx
  __int64 v39; // rdx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  __int64 v46; // rcx
  unsigned int v47; // ecx
  unsigned int v48; // ecx
  unsigned __int16 *v49; // r10
  _WORD *v50; // rbx
  unsigned int v51; // r9d
  int v52; // eax
  SIZE_T v53; // r14
  _OWORD *PoolWithTag; // rsi
  unsigned __int16 *v55; // rdx
  _DWORD *v56; // r8
  unsigned __int16 *v57; // r10
  __int16 v58; // r11
  __int64 v59; // r9
  int v60; // eax
  unsigned __int64 v61; // rcx
  _LIST_ENTRY *v62; // rdi
  _DWORD *v63; // rdi
  _DWORD *v64; // rbx
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v66; // r8
  _QWORD *v67; // rdx
  _DWORD *NextRestartTable; // rax
  int v69; // r11d
  __int64 v70; // rbx
  _DWORD *v71; // rcx
  _LIST_ENTRY *Flink; // rdx
  unsigned int v73; // eax
  _DWORD *k; // rax
  LONGLONG v75; // rcx
  _DWORD *result; // rax
  __int64 v77; // r11
  LONGLONG v78; // rcx
  _LIST_ENTRY *v79; // [rsp+38h] [rbp-D0h]
  __int64 v80; // [rsp+50h] [rbp-B8h] BYREF
  _OWORD *v81; // [rsp+58h] [rbp-B0h]
  __int64 v82; // [rsp+60h] [rbp-A8h]
  __int64 v83; // [rsp+68h] [rbp-A0h]
  _QWORD v84[19]; // [rsp+70h] [rbp-98h] BYREF
  _DWORD *v86; // [rsp+120h] [rbp+18h] BYREF
  _ERESOURCE *v87; // [rsp+128h] [rbp+20h]

  v87 = a4;
  v8 = a1;
  memset(v84, 0, 0x58uLL);
  v80 = a3;
  v9 = *(_QWORD *)(a2 + 232);
  v82 = v9;
  v83 = v9;
  v81 = 0LL;
  v86 = 0LL;
  v10 = a5;
  *a5 = NtfsLarge0;
  v11 = v8 + 28;
  LfsReadLogRecord(v9, a3, 3, v84, &v8[28]);
  ExAcquireResourceExclusiveLite(a4, 1u);
  while ( LfsReadNextLogRecord(v9, (__int64)v84, &v80, v11) )
  {
    v12 = (unsigned __int16 *)v84[9];
    v79 = v11;
    v13 = HIDWORD(v84[7]);
    if ( !NtfsCheckLogRecord(
            a2,
            (__int64)v84,
            (unsigned __int16 *)v84[9],
            v84[8],
            HIDWORD(v84[7]),
            **(unsigned __int16 **)(a2 + 1272),
            *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
            v79) )
    {
      NtfsAttachCorruptionSimple((__int64)v8, 1u, 2050, 0xE4001E083CLL, 0);
      NtfsAttachRepairInfoPriv((__int64)v8, 0, 0LL, (_LIST_ENTRY *)0xE4001E083CLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v8, 0xC0000032, 0x1E083Cu);
      }
      NtfsRaiseStatusInternal((__int64)v8, 0xC0000032, 0LL, 0LL, 1968188LL);
    }
    v14 = v80;
    if ( !v10->QuadPart )
    {
      v10->QuadPart = v80;
    }
    if ( LODWORD(v84[7]) == 1 )
    {
      v15 = *(unsigned __int16 **)(a2 + 1272);
      v16 = v15[3] & 1;
      if ( v16 )
      {
        RestartTableFromIndex = 0LL;
        if ( (_DWORD)v13 && (unsigned int)v13 <= v15[1] )
        {
          v18 = 1;
          goto LABEL_18;
        }
      }
      else
      {
        if ( (unsigned int)v13 >= 0x18 )
        {
          v19 = *v15;
          if ( (unsigned int)v13 < (unsigned int)v19 * v15[1] + 24 )
          {
            RestartTableFromIndex = (v13 - 24) % v19;
            if ( !RestartTableFromIndex )
            {
              v18 = 1;
              goto LABEL_18;
            }
          }
        }
        RestartTableFromIndex = 0LL;
      }
      v18 = 0;
LABEL_18:
      if ( v18 )
      {
        if ( v16 )
        {
          RestartTableFromIndex = (__int64)v15 + ((_DWORD)v13 - 1) * (unsigned int)*v15 + 24;
        }
        else
        {
          RestartTableFromIndex = (__int64)v15 + v13;
        }
      }
      if ( RestartTableFromIndex && *(_DWORD *)RestartTableFromIndex == -1 )
      {
        v20 = a2 + 1064;
      }
      else
      {
        v20 = a2 + 1064;
        RestartTableFromIndex = (__int64)NtfsAllocateRestartTableFromIndex(v8, a2 + 1064, v13);
        *(_BYTE *)(RestartTableFromIndex + 4) = 1;
        *(_QWORD *)(RestartTableFromIndex + 8) = v14;
      }
      *(_QWORD *)(RestartTableFromIndex + 24) = v14;
      *(_QWORD *)(RestartTableFromIndex + 16) = v14;
      if ( v12[1] == 1 )
      {
        *(_QWORD *)(RestartTableFromIndex + 24) = v84[5];
      }
      v21 = *v12;
      if ( v21 <= 0x12 )
      {
        if ( v21 == 18 )
        {
          goto LABEL_41;
        }
        if ( v21 > 0xA )
        {
          v24 = v21 - 11;
          v23 = v24 == 0;
        }
        else
        {
          if ( v21 == 10 )
          {
            if ( NtfsIsTransactionCommitted((__int64)v8, a2, SHIDWORD(v84[7]), v14) )
            {
              v30 = v12[3] >> 4;
              v31 = (char *)v12 + v12[2];
              for ( i = 0; i < v30; i = v36 + 1 )
              {
                v33 = *(_QWORD *)&v31[16 * i];
                v34 = v33 + *(_QWORD *)&v31[16 * i + 8] - 1LL;
                FirstRestartTable = NtfsGetFirstRestartTable((__int64)a4);
                v86 = FirstRestartTable;
                v37 = 1;
                while ( FirstRestartTable )
                {
                  for ( j = 0; j < FirstRestartTable[3]; j += v37 )
                  {
                    v39 = *(_QWORD *)&FirstRestartTable[2 * j + 8];
                    if ( v39 >= v33 && v39 <= v34 )
                    {
                      *(_QWORD *)&FirstRestartTable[2 * j + 8] = 0LL;
                    }
                  }
                  FirstRestartTable = NtfsGetNextRestartTable((__int64)a4, (__int64)FirstRestartTable);
                  v86 = FirstRestartTable;
                }
              }
              v8 = a1;
            }
            goto LABEL_126;
          }
          v22 = v21 - 2;
          if ( !v22 )
          {
            goto LABEL_41;
          }
          v24 = v22 - 1;
          v23 = v24 == 0;
        }
        if ( v23 )
        {
          goto LABEL_41;
        }
        v25 = v24 - 1;
        if ( !v25 )
        {
          goto LABEL_41;
        }
        v27 = v25 - 1;
        v26 = v27 == 0;
LABEL_37:
        if ( v26 )
        {
          goto LABEL_41;
        }
        v28 = v27 - 1;
        if ( !v28 )
        {
          goto LABEL_41;
        }
        v29 = v28 - 1;
        if ( !v29 || v29 - 1 <= 1 )
        {
          goto LABEL_41;
        }
        goto LABEL_126;
      }
      if ( v21 > 0x1A )
      {
        v47 = v21 - 27;
        if ( !v47 )
        {
          NtfsFreeRestartTableIndex((__int64)v8, v20, HIDWORD(v84[7]));
          goto LABEL_126;
        }
        v48 = v47 - 1;
        if ( !v48 )
        {
          if ( *(_DWORD *)(a2 + 4892) < 2u )
          {
            v49 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
            v50 = v12 + 6;
            if ( (v49[3] & 1) != 0 )
            {
              LOWORD(v51) = *v50;
              if ( !*v50 || (unsigned __int16)v51 > v49[1] )
              {
                goto LABEL_78;
              }
LABEL_86:
              v52 = 1;
            }
            else
            {
              v51 = (unsigned __int16)*v50;
              if ( (unsigned __int16)v51 >= 0x18u
                && v51 < *v49 * (unsigned int)v49[1] + 24
                && !(((unsigned __int64)(unsigned __int16)*v50 - 24) % *v49) )
              {
                goto LABEL_86;
              }
LABEL_78:
              v52 = 0;
            }
            if ( !v52 )
            {
              NtfsExtendRestartTable(
                *(_QWORD *)(a2 + 4920),
                (unsigned __int16)v51 / (unsigned int)*v49 - v49[1] + 10,
                -1);
            }
            v53 = v12[5];
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 'RFtN');
            v81 = PoolWithTag;
            *PoolWithTag = 0LL;
            PoolWithTag[1] = 0LL;
            PoolWithTag[2] = 0LL;
            *((_DWORD *)PoolWithTag + 4) = (unsigned __int16)*v50;
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4920), 1u);
            v55 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
            if ( (v55[3] & 1) != 0 )
            {
              v56 = (_DWORD *)((char *)v55 + ((unsigned __int16)*v50 - 1) * *v55 + 24);
            }
            else
            {
              v56 = (_DWORD *)((char *)v55 + (unsigned __int16)*v50);
            }
            if ( *v56 == -1 )
            {
              if ( !*(_DWORD *)(a2 + 4892) )
              {
                v57 = *(unsigned __int16 **)(a2 + 1040);
                v58 = v57[3] & 1;
                v59 = (unsigned int)v56[1];
                if ( v58 )
                {
                  if ( !(_DWORD)v59 || (unsigned int)v59 > v57[1] )
                  {
                    goto LABEL_93;
                  }
LABEL_100:
                  v60 = 1;
                }
                else
                {
                  if ( (unsigned int)v59 >= 0x18 )
                  {
                    v61 = *v57;
                    if ( (unsigned int)v59 < (unsigned int)v61 * v57[1] + 24 && !((v59 - 24) % v61) )
                    {
                      goto LABEL_100;
                    }
                  }
LABEL_93:
                  v60 = 0;
                }
                if ( v60 )
                {
                  if ( v58 )
                  {
                    v56 = (_DWORD *)((char *)v57 + ((_DWORD)v59 - 1) * (unsigned int)*v57 + 24);
                  }
                  else
                  {
                    v56 = (_DWORD *)((char *)v57 + v59);
                  }
                }
                else
                {
                  v56 = 0LL;
                }
              }
              v62 = a1;
              if ( v56 )
              {
                NtfsFreeAttributeEntry((__int64)a1, a2, (__int64)v56);
              }
            }
            else
            {
              v62 = a1;
            }
            v63 = NtfsAllocateRestartTableFromIndex(v62, *(_QWORD *)(a2 + 4920), (unsigned __int16)*v50);
            ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4920));
            memmove(v63, (char *)v12 + v12[2], v12[3]);
            if ( !*(_DWORD *)(a2 + 4892) )
            {
              v64 = v63;
              RestartTableIndex = NtfsAllocateRestartTableIndex(a1, a2 + 832);
              v66 = *(unsigned __int16 **)(a2 + 1040);
              if ( (v66[3] & 1) != 0 )
              {
                v63 = (_DWORD *)((char *)v66 + (RestartTableIndex - 1) * *v66 + 24);
              }
              else
              {
                v63 = (_DWORD *)((char *)v66 + RestartTableIndex);
              }
              v63[1] = v64[10];
              v63[2] = v64[7];
              *((_QWORD *)v63 + 2) = *((_QWORD *)v64 + 1);
              *((_QWORD *)v63 + 3) = *((_QWORD *)v64 + 2);
              v64[1] = RestartTableIndex;
            }
            *((_QWORD *)v63 + 4) = PoolWithTag;
            v67 = *(_QWORD **)(a2 + 4936);
            if ( *v67 != a2 + 4928 )
            {
              __fastfail(3u);
            }
            *(_QWORD *)PoolWithTag = a2 + 4928;
            *((_QWORD *)PoolWithTag + 1) = v67;
            *v67 = PoolWithTag;
            *(_QWORD *)(a2 + 4936) = PoolWithTag;
            v81 = 0LL;
            if ( (_DWORD)v53 )
            {
              *(_QWORD *)(*((_QWORD *)v63 + 4) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)528, v53, 'RFtN');
              memmove(*(void **)(*((_QWORD *)v63 + 4) + 40LL), (char *)v12 + v12[4], v53);
              *(_BYTE *)(*((_QWORD *)v63 + 4) + 20LL) = 1;
            }
            else
            {
              *(_QWORD *)(*((_QWORD *)v63 + 4) + 40LL) = 0LL;
              *(_BYTE *)(*((_QWORD *)v63 + 4) + 20LL) = 0;
            }
            *(_WORD *)(*((_QWORD *)v63 + 4) + 32LL) = v53;
            *(_WORD *)(*((_QWORD *)v63 + 4) + 34LL) = v53;
            v8 = a1;
          }
          NextRestartTable = NtfsGetFirstRestartTable((__int64)a4);
          v70 = (__int64)NextRestartTable;
          v86 = NextRestartTable;
          v71 = NextRestartTable;
          while ( NextRestartTable )
          {
            if ( v71[1] == v12[6] )
            {
              Flink = a4[2].SystemResourcesList.Flink;
              v73 = v70 - (_DWORD)Flink;
              if ( ((unsigned __int8)v69 & BYTE6(Flink->Flink)) != 0 )
              {
                v73 = v69 + (v73 - 24) / LOWORD(Flink->Flink);
              }
              NtfsFreeRestartTableIndex((__int64)v8, (__int64)a4, v73);
            }
            NextRestartTable = NtfsGetNextRestartTable((__int64)a4, v70);
            v70 = (__int64)NextRestartTable;
            v71 = NextRestartTable;
            v86 = NextRestartTable;
            v69 = 1;
          }
          goto LABEL_126;
        }
        v27 = v48 - 5;
        v26 = v27 == 0;
        goto LABEL_37;
      }
      if ( v21 == 26 )
      {
        *(_BYTE *)(RestartTableFromIndex + 4) = 3;
      }
      else
      {
        v40 = v21 - 19;
        if ( !v40 || (v41 = v40 - 1) == 0 || (v42 = v41 - 1) == 0 || (v43 = v42 - 1) == 0 )
        {
LABEL_41:
          PageUpdateAnalysis((__int64)v8, a2, v14, a4, (__int64)v12);
          goto LABEL_126;
        }
        v44 = v43 - 1;
        if ( v44 )
        {
          v45 = v44 - 1;
          if ( v45 )
          {
            if ( v45 == 1 )
            {
              *(_BYTE *)(RestartTableFromIndex + 4) = 2;
            }
          }
          else
          {
            *(_QWORD *)(RestartTableFromIndex + 16) = v14;
            *(_QWORD *)(RestartTableFromIndex + 24) = v84[5];
          }
        }
        else if ( FindDirtyPage((__int64)a4, v12[6], *((_QWORD *)v12 + 3), (__int64)&v86) )
        {
          v46 = (unsigned int)(*((_DWORD *)v12 + 6) - v86[4]);
          if ( *(_QWORD *)&v86[2 * v46 + 8] )
          {
            *(_QWORD *)&v86[2 * v46 + 8] = *((_QWORD *)v12 + 4);
          }
        }
      }
LABEL_126:
      v10 = a5;
      v9 = v82;
      v11 = v8 + 28;
    }
    else
    {
      v9 = v82;
      v11 = v8 + 28;
    }
  }
  LfsTerminateLogQuery(v9, v84);
  for ( k = NtfsGetFirstRestartTable((__int64)a4); k; k = NtfsGetNextRestartTable((__int64)a4, (__int64)k) )
  {
    v75 = *((_QWORD *)k + 3);
    if ( v75 && v75 < v10->QuadPart )
    {
      v10->QuadPart = v75;
    }
  }
  ExReleaseResourceLite(a4);
  for ( result = NtfsGetFirstRestartTable(a2 + 1064); result; result = NtfsGetNextRestartTable(v77, (__int64)result) )
  {
    v78 = *((_QWORD *)result + 1);
    if ( v78 && v78 < v10->QuadPart )
    {
      v10->QuadPart = v78;
    }
  }
  return result;
}
