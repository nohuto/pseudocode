/*
 * XREFs of NtfsLookupRealAllocationInternal @ 0x1C0019B20
 * Callers:
 *     NtfsLookupAllocation @ 0x1C00197B0 (NtfsLookupAllocation.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0026078 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0140FC8 (NtfsSetTotalAllocatedField.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78D0 (NtfsSetupUsnJournal.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01DE270 (NtfsQueryFileLayoutWorker.c)
 *     NtfsLookupLcnWorker @ 0x1C0231FA0 (NtfsLookupLcnWorker.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C023F7A8 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C025E030 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsPerformVerifyOperation @ 0x1C02A153C (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0016530 (NtfsDefineNtfsMcbRange.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C001D408 (NtfsAcquireResourceShared.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001DF3C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001E260 (NtfsAddNtfsMcbEntry.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     McTemplateU0iiii_EtwWriteTransfer @ 0x1C00486AC (McTemplateU0iiii_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 NtfsLookupRealAllocationInternal(__int64 a1, __int64 a2, char a3, ...)
{
  int v3; // r10d
  __int64 v5; // rdi
  char v6; // r12
  __int64 v7; // r15
  ULONG *v8; // rsi
  bool v9; // r13
  __int64 v10; // rax
  int v11; // eax
  __int64 *v12; // r14
  unsigned __int8 v13; // al
  unsigned __int8 v14; // cl
  __int64 v16; // rcx
  int v17; // r9d
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // rcx
  __int64 v21; // r10
  int v22; // r8d
  int v23; // r9d
  unsigned __int64 v24; // r9
  __int64 v25; // r11
  __int64 v26; // r8
  unsigned __int8 *v27; // r10
  unsigned int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  char *v31; // r10
  char *v32; // rdi
  __int64 v33; // rax
  bool v34; // sf
  __int64 v35; // rdi
  char v36; // al
  int v37; // edx
  __int64 *v38; // r15
  __int64 v39; // rsi
  int v40; // r9d
  bool v41; // r14
  __int64 v42; // rcx
  __int64 v43; // rdx
  char v44; // al
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rdx
  struct _ERESOURCE *v48; // rcx
  __int64 v49; // rcx
  LARGE_INTEGER v50; // rax
  int v51; // [rsp+68h] [rbp-178h]
  __int64 v52; // [rsp+78h] [rbp-168h]
  PULONG v53; // [rsp+80h] [rbp-160h]
  ULONG *v54; // [rsp+80h] [rbp-160h]
  char v55; // [rsp+99h] [rbp-147h]
  bool v56; // [rsp+9Ah] [rbp-146h]
  char v57; // [rsp+9Ah] [rbp-146h]
  char v58; // [rsp+9Ch] [rbp-144h]
  __int64 v59; // [rsp+A0h] [rbp-140h]
  unsigned int v60; // [rsp+A8h] [rbp-138h]
  unsigned int v61; // [rsp+A8h] [rbp-138h]
  __int64 v62; // [rsp+B0h] [rbp-130h]
  __int64 v63; // [rsp+B8h] [rbp-128h]
  __int64 v64; // [rsp+C0h] [rbp-120h] BYREF
  __int64 v65; // [rsp+C8h] [rbp-118h]
  unsigned __int8 *v66; // [rsp+D0h] [rbp-110h]
  __int64 v67; // [rsp+D8h] [rbp-108h]
  __int64 v68; // [rsp+E0h] [rbp-100h]
  __int64 v69; // [rsp+E8h] [rbp-F8h]
  LARGE_INTEGER Interval; // [rsp+F0h] [rbp-F0h] BYREF
  __int64 v71; // [rsp+F8h] [rbp-E8h]
  __int64 v72; // [rsp+100h] [rbp-E0h]
  __int64 v73; // [rsp+108h] [rbp-D8h]
  __int64 v74; // [rsp+110h] [rbp-D0h]
  __int64 v75; // [rsp+118h] [rbp-C8h]
  __int64 v76; // [rsp+120h] [rbp-C0h]
  void *Src; // [rsp+128h] [rbp-B8h]
  size_t Size; // [rsp+130h] [rbp-B0h]
  __int64 v79; // [rsp+138h] [rbp-A8h]
  __int64 v80; // [rsp+140h] [rbp-A0h]
  _OWORD v81[2]; // [rsp+148h] [rbp-98h] BYREF
  __int128 v82; // [rsp+168h] [rbp-78h]
  __int128 v83; // [rsp+178h] [rbp-68h]
  __int128 v84; // [rsp+188h] [rbp-58h]
  __int64 v85; // [rsp+198h] [rbp-48h]
  __int64 v88; // [rsp+200h] [rbp+20h] BYREF
  va_list va; // [rsp+200h] [rbp+20h]
  __int64 *v90; // [rsp+208h] [rbp+28h]
  __int64 *v91; // [rsp+210h] [rbp+30h]
  __int64 v92; // [rsp+218h] [rbp+38h]
  PULONG v93; // [rsp+220h] [rbp+40h]
  va_list va1; // [rsp+228h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v88 = va_arg(va1, _QWORD);
  v90 = va_arg(va1, __int64 *);
  v91 = va_arg(va1, __int64 *);
  v92 = va_arg(va1, _QWORD);
  v93 = va_arg(va1, PULONG);
  v3 = v88;
  v5 = a1;
  memset(v81, 0, sizeof(v81));
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v76 = 0LL;
  v68 = *(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL);
  v6 = 0;
  v7 = v92;
  v8 = v93;
  LOBYTE(v92) = v92 || v93;
  v9 = 0;
  v55 = 0;
  v67 = 0LL;
  v65 = 0LL;
  Interval.QuadPart = 0LL;
  v60 = 0;
  v10 = *(_QWORD *)(a1 + 136);
  v56 = *(_BYTE *)(v10 + 28) == 13 && *(_BYTE *)(v10 + 29) == 1;
  v11 = a2 + 384;
  v12 = v90;
  while ( 1 )
  {
    v13 = NtfsLookupNtfsMcbEntryWithSyncFlag(v11, v3, (int)v12, (int)v91, 0LL, 0LL, v7, v8);
    v14 = v13;
    if ( v13
      || (a2 == *(_QWORD *)(v68 + 48) || a2 == *(_QWORD *)(v68 + 208))
      && (!v56 || (*(_DWORD *)(v68 + 4) & 0x100) != 0 && v5 != *(_QWORD *)(v5 + 136))
      || (*(_DWORD *)(v68 + 4) & 0x10) != 0 )
    {
      if ( v13 )
      {
        if ( *v12 == -1 )
          return 0;
      }
      else
      {
        *v91 = 0x7FFFFFFFFFFFFFFFLL - v88;
      }
      return v14;
    }
    if ( (*(_DWORD *)(a2 + 496) & 0x400000) == 0 )
      break;
    if ( (unsigned __int8)NtfsAcquireResourceShared(v13, a2, 0LL) )
      goto LABEL_20;
    if ( v60 >= 0xB )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 3221225626LL, 66258LL);
      NtfsRaiseStatusInternal(v5, -1073741670, 0, *(_QWORD *)(a2 + 176), 66258LL);
    }
    if ( Interval.QuadPart )
    {
      if ( Interval.QuadPart <= -5000000 )
        v50.QuadPart = -10000000LL;
      else
        v50.QuadPart = 2 * Interval.QuadPart;
    }
    else
    {
      v50.QuadPart = -100000LL;
    }
    Interval = v50;
    KeDelayExecutionThread(0, 0, &Interval);
    ++v60;
    v3 = v88;
    v11 = a2 + 384;
  }
  if ( *(_WORD *)a2 == 1794 )
    v16 = a2;
  else
    v16 = *(_QWORD *)(a2 + 176);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 104) + 64LL), 1u);
LABEL_20:
  v75 = 0x7FFFFFFFFFFFFFFFLL;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           v5,
                           *(_QWORD *)(a2 + 176),
                           (PCUNICODE_STRING)(a2 + 256),
                           (__int64)va,
                           0,
                           0LL,
                           0,
                           (unsigned int)v81)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 66314, v17, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(v5, 512LL, 0LL, 0xA90001030ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 3221225730LL, 66314LL);
    NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 66314LL);
  }
  v18 = *(_QWORD *)&v81[0];
  v63 = *(_QWORD *)&v81[0];
  v19 = *(_BYTE *)(v68 + 488);
  if ( (*(_DWORD *)(a2 + 192) & 0x200) != 0 )
  {
    v69 = *(__int64 *)(a2 + 24) >> v19;
    v57 = 0;
  }
  else
  {
    v69 = *(__int64 *)(*(_QWORD *)&v81[0] + 40LL) >> v19;
    v57 = 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 2) == 0 )
  {
    ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
    v6 = 1;
    v18 = v63;
  }
  while ( 2 )
  {
    v64 = 0LL;
    v66 = 0LL;
    v20 = *(_QWORD *)(v18 + 16);
    v74 = v20;
    if ( v20 < 0 || (v21 = *(_QWORD *)(v18 + 24), v80 = v21, v20 - 1 > v21) )
    {
      v22 = v88;
      v23 = v69;
LABEL_121:
      if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 1) != 0 )
      {
        McTemplateU0iiii_EtwWriteTransfer(v20, v18, v22, v20, *(_QWORD *)(v18 + 24), v23);
      }
      NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 66398, v23, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(v5, 256LL, 0LL, 0xC70001035ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 3221225730LL, 66398LL);
      NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 66398LL);
    }
    v22 = v88;
    v23 = v69;
    if ( v88 < v20 || v21 >= v69 && (v57 || (*(_DWORD *)(v5 + 4) & 4) == 0) )
      goto LABEL_121;
    v76 = v21;
    v75 = v20;
    if ( !NtfsDefineNtfsMcbRange(a2 + 384, v20, v21, v6) )
    {
      v9 = 1;
      if ( (_BYTE)v92 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 3221225626LL, 66411LL);
        NtfsRaiseStatusInternal(v5, -1073741670, 0, 0, 66411LL);
      }
    }
    v25 = v63;
    v26 = *(_QWORD *)(v63 + 16);
    v59 = v26;
    v73 = v26;
    v62 = 0LL;
    v27 = (unsigned __int8 *)(v63 + *(unsigned __int16 *)(v63 + 32));
    v66 = v27;
    v58 = 0;
    while ( 1 )
    {
      v28 = *v27;
      if ( !(_BYTE)v28 )
        break;
      v72 = v26;
      if ( v26 < 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 66449, v24, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
        NtfsAttachRepairInfoPriv(v5, 256LL, 0LL, 0xC800010391LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 3221225730LL, 66449LL);
        NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 66449LL);
      }
      v29 = v28 & 0xF;
      v30 = v28 >> 4;
      v61 = v28 >> 4;
      v31 = (char *)(v27 + 1);
      v66 = (unsigned __int8 *)v31;
      v64 = 0LL;
      if ( (unsigned int)(v29 - 1) > 7
        || (unsigned int)v30 > 8
        || (Size = v28 >> 4, v24 = v25 + *(unsigned int *)(v25 + 4), (unsigned __int64)&v31[v29 + 1 + v30] > v24)
        || (Src = &v31[v29], v31[v29 - 1] < 0) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 66483, v24, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
        NtfsAttachRepairInfoPriv(v5, 256LL, 0LL, 0xC9000103B3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 3221225730LL, 66483LL);
        NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 66483LL);
      }
      memmove(&v64, v31, v28 & 0xF);
      v27 = (unsigned __int8 *)Src;
      v66 = (unsigned __int8 *)Src;
      v26 = v64 + v59;
      v59 = v26;
      v73 = v26;
      v25 = v63;
      if ( v26 - 1 > *(_QWORD *)(v63 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 66501, v24, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
        NtfsAttachRepairInfoPriv(v5, 256LL, 0LL, 0xCA000103C5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 3221225730LL, 66501LL);
        NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 66501LL);
      }
      if ( v61 )
      {
        v64 = 0LL;
        v32 = (char *)Src + Size;
        v33 = 0LL;
        if ( *((char *)Src + Size - 1) < 0 )
          v33 = -1LL;
        v64 = v33;
        memmove(&v64, Src, Size);
        v27 = (unsigned __int8 *)v32;
        v66 = (unsigned __int8 *)v32;
        v34 = v64 + v62 < 0;
        LODWORD(v24) = v64 + v62;
        v62 += v64;
        v26 = v59;
        if ( !v34 )
        {
          v24 = v59 - v72;
          if ( (_BYTE)v92 )
            goto LABEL_43;
          if ( v59 > v88 && v72 <= v88 )
          {
            v35 = v62;
            v67 = v88 + v62 - v72;
            v79 = v67;
            v65 = v59 - v88;
            v71 = v59 - v88;
            v55 = 1;
            goto LABEL_65;
          }
          if ( v55 )
          {
            v46 = v65;
            if ( v72 != v65 + v88 )
            {
              v26 = v59;
              goto LABEL_43;
            }
            v35 = v62;
            if ( v67 == -1 || v62 != v65 + v67 )
            {
LABEL_65:
              v26 = v59;
            }
            else
            {
              v65 += v24;
              v71 = v24 + v46;
              v26 = v59;
            }
          }
          else
          {
LABEL_43:
            v35 = v62;
          }
          if ( !v9 )
          {
            v36 = NtfsAddNtfsMcbEntry(a2 + 384, v72, v35);
            v27 = v66;
            if ( v36 )
              v58 = 1;
            else
              v9 = 1;
            v26 = v59;
          }
        }
        v25 = v63;
        v5 = a1;
      }
      else if ( !(_BYTE)v92 )
      {
        LODWORD(v24) = v72;
        if ( v26 <= v88 || v72 > v88 )
        {
          if ( v55 )
          {
            if ( v67 == -1 )
            {
              v47 = v65;
              if ( v72 == v65 + v88 )
              {
                v65 += v26 - v72;
                v71 = v26 - v72 + v47;
              }
            }
          }
        }
        else
        {
          v65 = v26 - v88;
          v71 = v26 - v88;
          v67 = -1LL;
          v79 = -1LL;
          v55 = 1;
        }
      }
    }
    if ( !v9 && !v58 )
    {
      v9 = (unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 384, v74, -1LL) == 0;
      v26 = v59;
    }
    v37 = v88;
    if ( v88 >= v26 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v68 + 48) )
      {
        ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
        v6 = 0;
      }
      v43 = *(_QWORD *)(a2 + 176);
      if ( *((_QWORD *)&v82 + 1) )
      {
        LODWORD(v53) = 0;
        v44 = NtfsLookupExternalAttribute(
                v5,
                v43,
                *(_DWORD *)(a2 + 248),
                (PCUNICODE_STRING)(a2 + 256),
                0LL,
                0,
                0LL,
                (size_t)v53,
                (__int64)v81);
      }
      else
      {
        v44 = NtfsLookupInFileRecord(v5, v43, (PCUNICODE_STRING)(a2 + 256), 0LL, 0, 0LL, 0, (unsigned int)v81);
      }
      if ( !v44 )
      {
        v37 = v88;
        break;
      }
      v18 = *(_QWORD *)&v81[0];
      v63 = *(_QWORD *)&v81[0];
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v68 + 48) )
      {
        ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
        v6 = 1;
        v18 = v63;
      }
      continue;
    }
    break;
  }
  if ( v6 )
  {
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
    v6 = 0;
    v37 = v88;
  }
  if ( v55 )
  {
    v45 = v67;
    *v12 = v67;
    *v91 = v65;
    v39 = a2 + 384;
    v41 = v45 != -1;
  }
  else
  {
    v54 = v8;
    v52 = v7;
    v38 = v91;
    v39 = a2 + 384;
    if ( (unsigned __int8)NtfsLookupNtfsMcbEntryWithSyncFlag((int)a2 + 384, v37, (int)v12, (int)v91, 0LL, 0LL, v52, v54) )
    {
      v41 = *v12 != -1;
    }
    else
    {
      v41 = 0;
      v42 = v59;
      if ( v59 >= (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v68 + 480)) >> *(_BYTE *)(v68 + 488) )
      {
        v42 = 0x7FFFFFFFFFFFFFFFLL;
        v73 = 0x7FFFFFFFFFFFFFFFLL;
      }
      if ( v42 <= v88 && (a3 & 1) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 66773, v40, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
        NtfsAttachRepairInfoPriv(v5, 256LL, 0LL, 0xCB000104D5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 3221225730LL, 66773LL);
        NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 66773LL);
      }
      *v38 = v42 - v88;
    }
  }
  if ( v9 && v74 != 0x7FFFFFFFFFFFFFFFLL )
  {
    LOBYTE(v51) = v6;
    NtfsUnloadNtfsMcbRange(v39, v74, v80, 0LL, v51);
  }
  if ( *(_WORD *)a2 == 1794 )
    v48 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v48 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v48);
  NtfsCleanupAttributeContext(v49, v81);
  return v41;
}
