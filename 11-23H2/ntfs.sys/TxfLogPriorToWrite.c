/*
 * XREFs of TxfLogPriorToWrite
 * Callers:
 *     NtfsCommonWrite
 *     NtfsCompleteMdl
 *     NtfsZeroRangeInStream
 *     TxfSetAttrSize
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsMapUserBuffer
 *     NtfsMapUserBufferNoRaise
 *     NtfsReservedMapBuffer
 *     NtfsReservedUnmapBuffer
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAllocateTopsRange
 *     TxfCheckQuotaForTopsAllocation
 *     TxfDoWriteFileLogging
 *     TxfFreeTopsRange
 *     TxfLogOldStreamData
 *     TxfRaiseAndAbortAtTopLevelPriv
 *     TxfRemoveTopsRange
 */

__int64 __fastcall TxfLogPriorToWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8)
{
  PVOID v11; // r15
  __int64 v12; // r13
  __int64 v13; // rbx
  __int64 v14; // rdx
  BOOL v15; // r11d
  unsigned __int64 v16; // rbx
  unsigned int v18; // r14d
  unsigned __int64 v19; // r10
  unsigned __int64 v20; // r13
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // ecx
  __int64 v24; // rdx
  signed __int64 v25; // rax
  unsigned __int64 v26; // rcx
  __int64 v27; // rbx
  unsigned __int64 v28; // rsi
  __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  char v31; // r9
  int v32; // eax
  unsigned int *v33; // r12
  __int64 v34; // rbx
  unsigned __int64 v35; // rbx
  unsigned __int64 v36; // rbx
  char v37; // r10
  unsigned int v38; // r8d
  unsigned int v39; // r10d
  _LIST_ENTRY *v40; // r12
  int v41; // r8d
  int v42; // r8d
  unsigned __int64 v43; // r9
  __int64 v44; // r12
  unsigned __int64 v45; // r10
  bool v46; // r11
  unsigned __int64 v47; // r8
  _QWORD *v48; // r10
  BOOL v49; // edx
  __int64 v50; // rcx
  ULONG v51; // eax
  BOOLEAN v52; // al
  __int64 v53; // rbx
  _QWORD *v54; // rax
  __int64 v55; // rdx
  _QWORD *v56; // rcx
  _QWORD *v57; // rdx
  char v58; // [rsp+80h] [rbp-298h]
  char v59; // [rsp+81h] [rbp-297h]
  char v60; // [rsp+82h] [rbp-296h]
  ULONG Length; // [rsp+84h] [rbp-294h]
  int v62; // [rsp+88h] [rbp-290h]
  unsigned int v63; // [rsp+8Ch] [rbp-28Ch]
  __int16 v64[2]; // [rsp+90h] [rbp-288h] BYREF
  unsigned int v65; // [rsp+94h] [rbp-284h] BYREF
  unsigned int v66; // [rsp+98h] [rbp-280h]
  int v67; // [rsp+9Ch] [rbp-27Ch]
  int v68[2]; // [rsp+A0h] [rbp-278h] BYREF
  LARGE_INTEGER v69; // [rsp+A8h] [rbp-270h] BYREF
  int v70; // [rsp+B0h] [rbp-268h]
  unsigned int v71; // [rsp+B4h] [rbp-264h]
  _QWORD *v72; // [rsp+B8h] [rbp-260h]
  int v73[2]; // [rsp+C0h] [rbp-258h]
  unsigned __int64 v74; // [rsp+C8h] [rbp-250h]
  __int64 v75; // [rsp+D0h] [rbp-248h]
  unsigned __int64 v76; // [rsp+D8h] [rbp-240h]
  ULONG DeleteCount; // [rsp+E0h] [rbp-238h] BYREF
  int v78; // [rsp+E4h] [rbp-234h]
  __int64 v79; // [rsp+E8h] [rbp-230h]
  __int64 v80; // [rsp+F0h] [rbp-228h]
  __int64 v81; // [rsp+F8h] [rbp-220h]
  PVOID RestartKey; // [rsp+100h] [rbp-218h] BYREF
  unsigned __int64 v83; // [rsp+108h] [rbp-210h]
  __int64 v84; // [rsp+110h] [rbp-208h]
  unsigned __int64 v85; // [rsp+118h] [rbp-200h]
  int v86[2]; // [rsp+120h] [rbp-1F8h]
  _QWORD *v87; // [rsp+128h] [rbp-1F0h]
  __int64 v88; // [rsp+130h] [rbp-1E8h]
  __int64 v89; // [rsp+140h] [rbp-1D8h]
  _BYTE *v90; // [rsp+148h] [rbp-1D0h]
  unsigned __int64 v91; // [rsp+150h] [rbp-1C8h]
  _BYTE v92[64]; // [rsp+160h] [rbp-1B8h] BYREF
  _QWORD MatchData[38]; // [rsp+1A0h] [rbp-178h] BYREF

  *(_QWORD *)v86 = a2;
  *(_QWORD *)v73 = a1;
  v75 = a3;
  v11 = 0LL;
  v69.QuadPart = 0LL;
  v63 = 0;
  v70 = 0;
  Length = 0;
  v66 = 0;
  memset(MatchData, 0, 0x124uLL);
  DeleteCount = 0;
  RestartKey = 0LL;
  v87 = MatchData;
  v12 = *(_QWORD *)(a2 + 24);
  v81 = v12;
  v72 = *(_QWORD **)(v12 + 176);
  v13 = v72[40];
  v80 = v13;
  v84 = v13;
  v88 = v13 + 280;
  v64[0] = 0;
  *(_QWORD *)v68 = 0LL;
  v67 = 0;
  v89 = v12;
  memset(v92, 0, sizeof(v92));
  v90 = v92;
  v60 = 0;
  v14 = *(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL);
  v15 = (*(_DWORD *)(*(_QWORD *)(v14 + 24) + 16LL) & 0x80000) == 0
     && (*(_DWORD *)(*(_QWORD *)(v14 + 24) + 16LL) & 0x9000000) != 0;
  v62 = v15;
  v71 = 0;
  if ( !v15 )
  {
    *(_DWORD *)(v14 + 4) |= 0x2000u;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 4LL) & 0x1000) != 0
    || (*(_DWORD *)(v13 + 128) & 0x20000000) != 0 )
  {
    return 0LL;
  }
  if ( !v15 || (*(_DWORD *)(a3 + 8) & 0x10) != 0 || !a6 )
  {
    goto LABEL_17;
  }
  if ( (*(_DWORD *)(a6 + 16) & 2) == 0 )
  {
    v11 = NtfsMapUserBuffer(a6, 16);
    v15 = v62;
LABEL_17:
    v16 = a5;
    goto LABEL_18;
  }
  v11 = NtfsMapUserBufferNoRaise(a6, 1073741856);
  v16 = a5;
  if ( !v11 )
  {
    if ( a5 > 4096 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000017, 0x3403D0u);
      }
      return 3221225495LL;
    }
    *(_QWORD *)v92 = 0LL;
    *(_DWORD *)&v92[8] = 64;
    *(_QWORD *)&v92[32] = 0LL;
    *(_QWORD *)&v92[40] = 0x2000LL;
    v11 = NtfsReservedMapBuffer(*(_QWORD *)(v12 + 184) + 5528LL, *(_MDL **)(a6 + 8), (_MDL *)v92, 0, a5);
    v60 = 1;
  }
  v15 = v62;
LABEL_18:
  v18 = 0;
  v65 = 0;
  v19 = v16;
  v76 = v16;
  v20 = a4;
  v79 = a4;
  if ( (*(_DWORD *)(a3 + 8) & 4) != 0 )
  {
    goto LABEL_19;
  }
  v21 = v81;
  v22 = *(_QWORD *)(v81 + 32);
  if ( (__int64)(v16 + a4) > v22 )
  {
    if ( a4 >= v22 )
    {
LABEL_19:
      if ( v11 )
      {
        TxfDoWriteFileLogging(*(__int64 *)v73, a3, v72, (__int64)v11, a4, v16, 0LL, v15, a8);
      }
      goto LABEL_109;
    }
    if ( v11 )
    {
      TxfDoWriteFileLogging(
        *(__int64 *)v73,
        a3,
        v72,
        (__int64)v11 + (unsigned int)(v22 - a4),
        v22,
        v16 + a4 - v22,
        0LL,
        v15,
        a8);
      v19 = v76;
      v21 = v81;
    }
    v22 = *(_QWORD *)(v21 + 32);
    v16 = v22 - a4;
  }
  if ( a7 )
  {
    if ( *(_BYTE *)(v21 + 444) )
    {
      v23 = *(_DWORD *)(v21 + 436);
      v24 = -v23;
      a4 &= v24;
      v85 = a4;
      v25 = v24 & (v20 + v19 + v23 - 1);
      v16 = v25 - a4;
      if ( v25 > v22 )
      {
        v16 = v22 - a4;
      }
    }
  }
  v26 = *(_QWORD *)(a3 + 96);
  if ( (__int64)(a4 + v16) <= (__int64)v26 )
  {
    goto LABEL_41;
  }
  if ( v20 < v26 )
  {
    v27 = *(_QWORD *)(a3 + 96);
    if ( v19 + v20 > v26 )
    {
      if ( v11 )
      {
        TxfDoWriteFileLogging(
          *(__int64 *)v73,
          a3,
          v72,
          (__int64)v11 + (unsigned int)(v26 - v20),
          v26,
          v20 + v19 - v26,
          0LL,
          v62,
          a8);
      }
      v27 = *(_QWORD *)(a3 + 96);
      v76 = v27 - v20;
    }
    goto LABEL_40;
  }
  if ( v11 )
  {
    TxfDoWriteFileLogging(*(__int64 *)v73, a3, v72, (__int64)v11, v20, v19, 0LL, v62, a8);
  }
  v27 = *(_QWORD *)(a3 + 96);
  if ( a4 < v27 )
  {
LABEL_40:
    v16 = v27 - a4;
LABEL_41:
    v85 = a4 & 0xFFFFFFFFFFFFF000uLL;
    v28 = ((v16 + a4 + 4095) & 0xFFFFFFFFFFFFF000uLL) - (a4 & 0xFFFFFFFFFFFFF000uLL);
    *(_QWORD *)v68 = v85;
    v83 = v28;
    ExAcquireResourceExclusiveLite(
      (PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL) + 24LL) + 80LL),
      1u);
    v29 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL);
    if ( *(_QWORD *)(v29 + 320) != v29 + 320 || (v58 = 0, (*(_DWORD *)(v29 + 16) & 0x400) != 0) )
    {
      v58 = 1;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v29 + 24) + 80LL));
    v30 = *(_QWORD *)v68;
    v31 = 0;
    do
    {
      v32 = v67;
      while ( 1 )
      {
        if ( v31 && !v32 )
        {
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(a3 + 16) + 120LL), Executive, 0, 0, 0LL);
          v67 = 1;
          v30 = *(_QWORD *)v68;
        }
        MatchData[0] = v30 >> 12;
        LODWORD(MatchData[3]) = v28 >> 12;
        RestartKey = 0LL;
        ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
        v33 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                                (PRTL_AVL_TABLE)(a3 + 152),
                                TxfMatchPageRange,
                                MatchData,
                                0,
                                &RestartKey,
                                &DeleteCount,
                                MatchData);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
        if ( !v33 )
        {
          v35 = v28;
          v74 = v28;
          v30 = *(_QWORD *)v68;
          goto LABEL_57;
        }
        v34 = *(_QWORD *)v33;
        v30 = *(_QWORD *)v68;
        if ( *(_QWORD *)v33 <= MatchData[0] )
        {
          break;
        }
        v35 = (v34 << 12) - *(_QWORD *)v68;
        v74 = v35;
LABEL_57:
        v59 = 1;
        v31 = 1;
        v32 = v67;
        if ( v67 )
        {
          goto LABEL_58;
        }
      }
      v36 = (v33[6] + v34) << 12;
      if ( v28 + *(_QWORD *)v68 <= v36 )
      {
        v35 = v28;
      }
      else
      {
        v35 = v36 - *(_QWORD *)v68;
      }
      v74 = v35;
      v31 = 0;
      v59 = 0;
LABEL_58:
      if ( v35 )
      {
        if ( v31 || v11 && v62 )
        {
          v37 = v58;
        }
        else
        {
          v37 = v58;
          if ( !v58 )
          {
            v30 += v35;
            *(_QWORD *)v68 = v30;
            v28 -= v35;
            v83 = v28;
            continue;
          }
        }
        v38 = v35;
        v63 = v35;
        v70 = v35;
        if ( ((v30 ^ ((unsigned int)v35 + v30 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
        {
          v38 = 0x40000 - (v30 & 0x3FFFE);
          v63 = v38;
          v70 = v38;
        }
        while ( 1 )
        {
          if ( v31 || v37 )
          {
            if ( !v18 )
            {
              v40 = *(_LIST_ENTRY **)v73;
              v41 = TxfCheckQuotaForTopsAllocation(*(__int64 *)v73, (__int64)v72, a3, v38);
              v71 = v41;
              v78 = v41;
              if ( v41 < 0 )
              {
                if ( ((__int64)v40[6].Blink[1].Flink & 2) != 0 )
                {
                  TxfRaiseAndAbortAtTopLevelPriv(
                    (__int64)v40,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL),
                    0,
                    0,
                    1,
                    v41,
                    "TxfLogPriorToWrite",
                    "TxfStreamSup.c",
                    60);
                }
                goto LABEL_109;
              }
              v42 = TxfAllocateTopsRange(v40, (__int64)v72, a3, v63, &v69, &v65, v64);
              v71 = v42;
              v78 = v42;
              if ( v42 < 0 )
              {
                if ( ((__int64)v40[6].Blink[1].Flink & 2) != 0 )
                {
                  TxfRaiseAndAbortAtTopLevelPriv(
                    (__int64)v40,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL),
                    0,
                    0,
                    1,
                    v42,
                    "TxfLogPriorToWrite",
                    "TxfStreamSup.c",
                    103);
                }
                v18 = v65;
                goto LABEL_109;
              }
              v18 = v65;
              v30 = *(_QWORD *)v68;
            }
            v39 = v18;
            Length = v18;
            v66 = v18;
            if ( ((v69.QuadPart ^ (v18 + v69.QuadPart - 1)) & 0xFFFFFFFFFFFF0000uLL) != 0 )
            {
              v39 = 0x10000 - LOWORD(v69.LowPart);
              Length = v39;
              v66 = v39;
            }
          }
          else
          {
            v39 = v38;
            Length = v38;
            v66 = v38;
          }
          v43 = v30;
          if ( v30 < v79 )
          {
            v43 = v79;
          }
          v91 = v43;
          v44 = v39;
          v45 = v39 + v30;
          v46 = v43 >= v76 + v79;
          if ( v43 >= v45 )
          {
            v46 = 1;
          }
          v47 = (unsigned int)v44;
          if ( v44 + v43 > v76 + v79 )
          {
            v47 = v79 + v76 - v43;
          }
          if ( v43 + v47 > v45 )
          {
            v47 = v30 + v44 - v43;
          }
          if ( v59 || v58 )
          {
            v48 = MatchData;
          }
          else
          {
            v48 = 0LL;
          }
          v49 = v59 && !*(_QWORD *)(a3 + 112);
          if ( !v11 || v46 )
          {
            v50 = 0LL;
          }
          else
          {
            v50 = (__int64)v11 + (unsigned int)(v43 - v79);
          }
          TxfLogOldStreamData(
            *(__int64 *)v73,
            *(__int64 *)v86,
            a3,
            (LARGE_INTEGER *)v68,
            &v69,
            Length,
            v50,
            v43,
            v47,
            a7,
            v62,
            v49,
            a8,
            v64[0],
            0,
            v48);
          v31 = v59;
          v37 = v58;
          if ( v59 || v58 )
          {
            v69.QuadPart += v44;
            v51 = Length;
            v18 -= Length;
            v65 = v18;
          }
          else
          {
            v51 = Length;
          }
          v30 = v44 + *(_QWORD *)v68;
          *(_QWORD *)v68 += v44;
          v38 = v63 - v51;
          v63 = v38;
          v70 = v38;
          v35 -= v44;
          v74 = v35;
          v28 -= v44;
          v83 = v28;
          if ( !v38 )
          {
            goto LABEL_58;
          }
        }
      }
    }
    while ( v28 );
  }
LABEL_109:
  if ( v18 )
  {
    if ( !ClfsLsnInvalid((const CLFS_LSN *)&MatchData[2]) )
    {
      v69.QuadPart += Length;
      v18 -= Length;
    }
    v52 = ClfsLsnInvalid((const CLFS_LSN *)&MatchData[2]);
    v53 = v80;
    if ( v52 && (MatchData[3] & 0x2000000000000LL) == 0 )
    {
      TxfRemoveTopsRange(*(_QWORD *)(v80 + 16), a3, MatchData[1], MatchData[3]);
    }
    if ( v18 )
    {
      TxfFreeTopsRange(v53, a3, (unsigned __int64 *)&v69.QuadPart, v18, 15);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v53 + 368), 1u);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    if ( RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(a3 + 152)) && !*(_QWORD *)(a3 + 288) )
    {
      v54 = (_QWORD *)(a3 + 48);
      v55 = *(_QWORD *)(a3 + 48);
      v56 = *(_QWORD **)(a3 + 56);
      if ( *(_QWORD *)(v55 + 8) != a3 + 48 || (_QWORD *)*v56 != v54 )
      {
        __fastfail(3u);
      }
      *v56 = v55;
      *(_QWORD *)(v55 + 8) = v56;
      *v54 = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v53 + 368));
  }
  else
  {
    if ( v63 && *(_QWORD *)(a3 + 296) )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      v18 = 1;
    }
    if ( !v18 )
    {
      goto LABEL_133;
    }
  }
  v57 = *(_QWORD **)(a3 + 296);
  if ( v57 && !v57[1] && !v57[2] )
  {
    *(_QWORD *)(a3 + 296) = v57[3];
    ExFreeToPagedLookasideList(&TxfVscbQuotaInfoLookasideList, v57);
  }
  ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
LABEL_133:
  if ( v67 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(a3 + 16) + 120LL), 0);
  }
  if ( v60 )
  {
    NtfsReservedUnmapBuffer(*(_QWORD *)(v81 + 184) + 5528LL, (__int64)v92);
  }
  return v71;
}
