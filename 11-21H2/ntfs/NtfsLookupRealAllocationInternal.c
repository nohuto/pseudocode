/*
 * XREFs of NtfsLookupRealAllocationInternal @ 0x1C00192C0
 * Callers:
 *     NtfsLookupAllocation @ 0x1C0018FC8 (NtfsLookupAllocation.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C00254C0 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsSetTotalAllocatedField @ 0x1C010DFE0 (NtfsSetTotalAllocatedField.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01D10F0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsLookupLcnWorker @ 0x1C0229110 (NtfsLookupLcnWorker.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C02364B8 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0256484 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsPerformVerifyOperation @ 0x1C0293C4C (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005C28 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C000E84C (NtfsAcquireResourceShared.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A0E0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001DDB0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C001E6B8 (NtfsDefineNtfsMcbRange.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     McTemplateU0iiii_EtwWriteTransfer @ 0x1C0045B28 (McTemplateU0iiii_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 NtfsLookupRealAllocationInternal(__int64 a1, __int64 a2, char a3, ...)
{
  int v3; // r10d
  __int64 v5; // rdi
  unsigned __int8 v6; // r12
  __int64 v7; // r15
  ULONG *v8; // r14
  char v9; // r13
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rsi
  unsigned __int8 v13; // dl
  __int64 v14; // rcx
  __int64 v16; // rcx
  int v17; // r9d
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // rcx
  LONGLONG v21; // r10
  int v22; // r8d
  int v23; // r9d
  char v24; // al
  char v25; // dl
  __int64 v26; // r11
  __int64 v27; // r8
  unsigned __int64 v28; // r9
  unsigned __int8 *v29; // r10
  unsigned int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  char *v33; // r10
  char *v34; // rdi
  __int64 v35; // rax
  bool v36; // sf
  __int64 v37; // rax
  char v38; // al
  int v39; // edx
  __int64 v40; // rcx
  __int64 v41; // r8
  unsigned __int8 v42; // si
  __int64 *v43; // r14
  char v44; // al
  __int64 v45; // rcx
  __int64 v46; // rdx
  char v47; // al
  __int64 v48; // rcx
  struct _ERESOURCE *v49; // rcx
  __int64 v50; // rcx
  LARGE_INTEGER v51; // rax
  PULONG v52; // [rsp+80h] [rbp-160h]
  ULONG *v53; // [rsp+80h] [rbp-160h]
  size_t v54; // [rsp+88h] [rbp-158h]
  char v55; // [rsp+99h] [rbp-147h]
  bool v56; // [rsp+9Ah] [rbp-146h]
  char v57; // [rsp+9Ch] [rbp-144h]
  unsigned int v58; // [rsp+A0h] [rbp-140h]
  unsigned int v59; // [rsp+A0h] [rbp-140h]
  __int64 v60; // [rsp+A8h] [rbp-138h]
  __int64 v61; // [rsp+B0h] [rbp-130h]
  __int64 v62; // [rsp+B8h] [rbp-128h]
  __int64 v63; // [rsp+C0h] [rbp-120h] BYREF
  __int64 v64; // [rsp+C8h] [rbp-118h]
  unsigned __int8 *v65; // [rsp+D0h] [rbp-110h]
  __int64 v66; // [rsp+D8h] [rbp-108h]
  __int64 v67; // [rsp+E0h] [rbp-100h]
  __int64 v68; // [rsp+E8h] [rbp-F8h]
  LARGE_INTEGER Interval; // [rsp+F0h] [rbp-F0h] BYREF
  __int64 v70; // [rsp+F8h] [rbp-E8h]
  signed __int64 v71; // [rsp+100h] [rbp-E0h]
  __int64 v72; // [rsp+108h] [rbp-D8h]
  LONGLONG v73; // [rsp+110h] [rbp-D0h]
  __int64 v74; // [rsp+118h] [rbp-C8h]
  LONGLONG v75; // [rsp+120h] [rbp-C0h]
  void *Src; // [rsp+128h] [rbp-B8h]
  size_t Size; // [rsp+130h] [rbp-B0h]
  __int64 v78; // [rsp+138h] [rbp-A8h]
  LONGLONG v79; // [rsp+140h] [rbp-A0h]
  __int64 v80[2]; // [rsp+148h] [rbp-98h] BYREF
  __int128 v81; // [rsp+158h] [rbp-88h]
  __int128 v82; // [rsp+168h] [rbp-78h]
  __int128 v83; // [rsp+178h] [rbp-68h]
  __int128 v84; // [rsp+188h] [rbp-58h]
  __int64 v85; // [rsp+198h] [rbp-48h]
  __int64 v88; // [rsp+200h] [rbp+20h] BYREF
  va_list va; // [rsp+200h] [rbp+20h]
  __int64 v90; // [rsp+208h] [rbp+28h]
  __int64 *v91; // [rsp+210h] [rbp+30h]
  __int64 v92; // [rsp+218h] [rbp+38h]
  PULONG v93; // [rsp+220h] [rbp+40h]
  va_list va1; // [rsp+228h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v88 = va_arg(va1, _QWORD);
  v90 = va_arg(va1, _QWORD);
  v91 = va_arg(va1, __int64 *);
  v92 = va_arg(va1, _QWORD);
  v93 = va_arg(va1, PULONG);
  v3 = v88;
  v5 = a1;
  *(_OWORD *)v80 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v75 = 0LL;
  v67 = *(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL);
  v6 = 0;
  v7 = v92;
  v8 = v93;
  LOBYTE(v92) = v92 || v93;
  v9 = 0;
  v55 = 0;
  v66 = 0LL;
  v64 = 0LL;
  Interval.QuadPart = 0LL;
  v58 = 0;
  v10 = *(_QWORD *)(a1 + 136);
  v56 = *(_BYTE *)(v10 + 28) == 13 && *(_BYTE *)(v10 + 29) == 1;
  v11 = a2 + 384;
  v12 = v90;
  while ( 1 )
  {
    v13 = NtfsLookupNtfsMcbEntryWithSyncFlag(v11, v3, v12, (int)v91, 0LL, 0LL, v7, v8);
    if ( v13
      || (a2 == *(_QWORD *)(v67 + 48) || a2 == *(_QWORD *)(v67 + 208))
      && (!v56 || (*(_DWORD *)(v67 + 4) & 0x100) != 0 && v5 != *(_QWORD *)(v5 + 136))
      || (*(_DWORD *)(v67 + 4) & 0x10) != 0 )
    {
      if ( v13 )
      {
        if ( *(_QWORD *)v12 == -1LL )
          return 0;
      }
      else
      {
        *v91 = 0x7FFFFFFFFFFFFFFFLL - v88;
      }
      return v13;
    }
    if ( (*(_DWORD *)(a2 + 496) & 0x400000) == 0 )
      break;
    if ( NtfsAcquireResourceShared(v14, a2, 0) )
      goto LABEL_19;
    if ( v58 >= 0xB )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC000009A, 0x102D2u);
      NtfsRaiseStatusInternal(v5, -1073741670, 0, *(_QWORD *)(a2 + 176), 66258LL);
      __debugbreak();
    }
    if ( Interval.QuadPart )
    {
      if ( Interval.QuadPart <= -5000000 )
        v51.QuadPart = -10000000LL;
      else
        v51.QuadPart = 2 * Interval.QuadPart;
    }
    else
    {
      v51.QuadPart = -100000LL;
    }
    Interval = v51;
    KeDelayExecutionThread(0, 0, &Interval);
    ++v58;
    v3 = v88;
    v11 = a2 + 384;
  }
  if ( *(_WORD *)a2 == 1794 )
    v16 = a2;
  else
    v16 = *(_QWORD *)(a2 + 176);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 104) + 64LL), 1u);
LABEL_19:
  v74 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          v5,
                          *(_QWORD *)(a2 + 176),
                          (PCUNICODE_STRING)(a2 + 256),
                          (__int64)va,
                          0,
                          0LL,
                          0,
                          (__int64)v80)
    || (*(_DWORD *)(a2 + 496) & 4) != 0 )
  {
    v18 = v80[0];
    v61 = v80[0];
    v19 = *(_BYTE *)(v67 + 488);
    if ( (*(_DWORD *)(a2 + 192) & 0x200) != 0 )
    {
      v68 = *(__int64 *)(a2 + 24) >> v19;
      v56 = 0;
    }
    else
    {
      v68 = *(__int64 *)(v80[0] + 40) >> v19;
      v56 = 1;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 2) == 0 )
    {
      ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
      v6 = 1;
      v18 = v61;
    }
    goto LABEL_24;
  }
  v12 = 0xA90001030ALL;
  NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 66314, v17, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
  NtfsAttachRepairInfoPriv(v5, 512LL, 0LL, 0xA90001030ALL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(v5, 0xC0000102, 0x1030Au);
  NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 66314LL);
LABEL_93:
  if ( !v56 && (*(_DWORD *)(v5 + 4) & 4) != 0 )
  {
    while ( 1 )
    {
      v75 = v21;
      v74 = v20;
      v24 = NtfsDefineNtfsMcbRange(a2 + 384, v20, v21, v6);
      v25 = v92;
      if ( v24 || (v9 = 1, !(_BYTE)v92) )
      {
        v26 = v61;
        v27 = *(_QWORD *)(v61 + 16);
        v62 = v27;
        v72 = v27;
        v28 = 0LL;
        v60 = 0LL;
        v29 = (unsigned __int8 *)(v61 + *(unsigned __int16 *)(v61 + 32));
        v65 = v29;
        v57 = 0;
        goto LABEL_30;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC000009A, 0x1036Bu);
      NtfsRaiseStatusInternal(v5, -1073741670, 0, 0, 66411LL);
LABEL_100:
      NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 66449, v28, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(v5, 256LL, 0LL, 0xC800010391LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC0000102, 0x10391u);
      NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 66449LL);
LABEL_103:
      v12 = 0xCA000103C5LL;
      NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 66501, v28, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(v5, 256LL, 0LL, 0xCA000103C5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC0000102, 0x103C5u);
      NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 66501LL);
LABEL_106:
      v9 = 1;
LABEL_45:
      v27 = v62;
LABEL_46:
      v26 = v61;
      v5 = a1;
LABEL_30:
      while ( 1 )
      {
        v30 = *v29;
        if ( !(_BYTE)v30 )
          break;
        v71 = v27;
        if ( v27 < 0 )
          goto LABEL_100;
        v31 = v30 & 0xF;
        v32 = v30 >> 4;
        v59 = v30 >> 4;
        v33 = (char *)(v29 + 1);
        v65 = (unsigned __int8 *)v33;
        v63 = 0LL;
        if ( (unsigned int)(v31 - 1) > 7
          || (unsigned int)v32 > 8
          || (Size = v30 >> 4, v28 = v26 + *(unsigned int *)(v26 + 4), (unsigned __int64)&v33[v31 + 1 + v32] > v28)
          || (Src = &v33[v31], v33[v31 - 1] < 0) )
        {
          v12 = 0xC9000103B3LL;
          NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 66483, v28, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
          NtfsAttachRepairInfoPriv(v5, 256LL, 0LL, 0xC9000103B3LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v5, 0xC0000102, 0x103B3u);
          NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 66483LL);
LABEL_110:
          v9 = 1;
LABEL_72:
          v27 = v62;
          goto LABEL_50;
        }
        memmove(&v63, v33, v30 & 0xF);
        v29 = (unsigned __int8 *)Src;
        v65 = (unsigned __int8 *)Src;
        v27 = v63 + v62;
        v62 = v27;
        v72 = v27;
        v26 = v61;
        if ( v27 - 1 > *(_QWORD *)(v61 + 24) )
          goto LABEL_103;
        if ( v59 )
        {
          v63 = 0LL;
          v34 = (char *)Src + Size;
          v35 = 0LL;
          if ( *((char *)Src + Size - 1) < 0 )
            v35 = -1LL;
          v63 = v35;
          memmove(&v63, Src, Size);
          v29 = (unsigned __int8 *)v34;
          v65 = (unsigned __int8 *)v34;
          v36 = v63 + v60 < 0;
          v37 = v63 + v60;
          v60 += v63;
          v27 = v62;
          v25 = v92;
          if ( v36 )
            goto LABEL_46;
          if ( !(_BYTE)v92 )
          {
            v28 = v88;
            if ( v71 > v88 || v62 <= v88 )
            {
              if ( !v55 )
                goto LABEL_42;
              if ( v71 == v64 + v88 && v66 != -1 )
              {
                LODWORD(v37) = v60;
                if ( v60 == v64 + v66 )
                {
                  v64 += v62 - v71;
                  v70 = v64;
                }
                goto LABEL_42;
              }
            }
            else
            {
              v66 = v88 + v37 - v71;
              v78 = v66;
              v64 = v62 - v88;
              v70 = v62 - v88;
              v55 = 1;
            }
            LODWORD(v37) = v60;
          }
LABEL_42:
          if ( v9 )
            goto LABEL_46;
          v38 = NtfsAddNtfsMcbEntry((int)a2 + 384, v71, v37, (int)v62 - (int)v71, v6, v92);
          v25 = v92;
          v29 = v65;
          if ( v38 )
          {
            v57 = 1;
            goto LABEL_45;
          }
          goto LABEL_106;
        }
        v25 = v92;
        if ( !(_BYTE)v92 )
        {
          v28 = v71;
          if ( v71 > v88 || v27 <= v88 )
          {
            if ( v66 == -1 )
            {
              if ( v55 )
              {
                v48 = v64;
                if ( v71 == v64 + v88 )
                {
                  v64 += v27 - v71;
                  v70 = v27 - v71 + v48;
                }
              }
            }
          }
          else
          {
            v64 = v27 - v88;
            v70 = v27 - v88;
            v66 = -1LL;
            v78 = -1LL;
            v55 = 1;
          }
        }
      }
      if ( !v9 && !v57 )
      {
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry((int)a2 + 384, v73, -1, 1, v6, v25) )
          goto LABEL_110;
        goto LABEL_72;
      }
LABEL_50:
      v39 = v88;
      if ( v88 < v27 )
        break;
      v46 = *(_QWORD *)(a2 + 176);
      if ( (*(_DWORD *)(v46 + 4) & 2) == 0 && a2 == *(_QWORD *)(v67 + 48) )
      {
        ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL, v27, v28);
        v6 = 0;
        v46 = *(_QWORD *)(a2 + 176);
      }
      if ( *((_QWORD *)&v82 + 1) )
      {
        LODWORD(v52) = 0;
        v47 = NtfsLookupExternalAttribute(v5, v46, 0LL, 0, 0LL, (size_t)v52, (__int64)v80);
      }
      else
      {
        LODWORD(v54) = 0;
        v47 = NtfsLookupInFileRecord(v5, v46, (PCUNICODE_STRING)(a2 + 256), 0LL, 0, 0LL, v54, (__int64)v80);
      }
      if ( !v47 )
      {
        v39 = v88;
        break;
      }
      v18 = v80[0];
      v61 = v80[0];
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v67 + 48) )
      {
        ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
        v6 = 1;
        v18 = v61;
      }
LABEL_24:
      v60 = 0LL;
      v63 = 0LL;
      v65 = 0LL;
      v20 = *(_QWORD *)(v18 + 16);
      v73 = v20;
      if ( v20 < 0 )
        goto LABEL_119;
      v21 = *(_QWORD *)(v18 + 24);
      v79 = v21;
      if ( v20 - 1 > v21 )
        goto LABEL_119;
      v22 = v88;
      v23 = v68;
      if ( v88 < v20 )
        goto LABEL_120;
      if ( v21 >= v68 )
        goto LABEL_93;
    }
    if ( v6 )
    {
      ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL, v27, v28);
      v6 = 0;
      v39 = v88;
    }
    if ( v55 )
    {
      v40 = v66;
      *(_QWORD *)v12 = v66;
      *v91 = v64;
      v41 = 0x7FFFFFFFFFFFFFFFLL;
      v42 = v40 != -1;
      goto LABEL_127;
    }
    v53 = v8;
    v43 = v91;
    v44 = NtfsLookupNtfsMcbEntryWithSyncFlag((int)a2 + 384, v39, v12, (int)v91, 0LL, 0LL, v7, v53);
    v41 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v44 )
    {
      v42 = *(_QWORD *)v12 != -1LL;
      goto LABEL_127;
    }
    v42 = 0;
    v45 = v62;
    if ( v62 >= (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v67 + 480)) >> *(_BYTE *)(v67 + 488) )
    {
      v45 = 0x7FFFFFFFFFFFFFFFLL;
      v72 = 0x7FFFFFFFFFFFFFFFLL;
    }
    if ( v45 > v88 || (a3 & 1) != 0 )
    {
      *v43 = v45 - v88;
      goto LABEL_127;
    }
    NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 66773, v28, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(v5, 256LL, 0LL, 0xCB000104D5LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 0xC0000102, 0x104D5u);
    NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 66773LL);
LABEL_119:
    v22 = v88;
    v23 = v68;
  }
LABEL_120:
  if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 1) != 0 )
  {
    McTemplateU0iiii_EtwWriteTransfer(v20, v18, v22, v20, *(_QWORD *)(v18 + 24), v23);
  }
  v42 = 94;
  NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 66398, v23, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
  NtfsAttachRepairInfoPriv(v5, 256LL, 0LL, 0xC70001035ELL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(v5, 0xC0000102, 0x1035Eu);
  NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 66398LL);
LABEL_127:
  if ( v9 && v73 != v41 )
    NtfsUnloadNtfsMcbRange(a2 + 384, v73, v79, 0LL, v6);
  if ( v6 )
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL, v41, v28);
  if ( *(_WORD *)a2 == 1794 )
    v49 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v49 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v49);
  NtfsCleanupAttributeContext(v50, v80);
  return v42;
}
