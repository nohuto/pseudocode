/*
 * XREFs of NtfsLookupRealAllocationInternal
 * Callers:
 *     NtfsLookupAllocation
 *     NtfsLookupLcnWorker
 *     NtfsMountVolume
 *     NtfsPerformVerifyOperation
 *     NtfsPreloadAllocationInternal
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsQueryFileLayoutWorker
 *     NtfsSetBitmapBitsFromScb
 *     NtfsSetTotalAllocatedField
 *     NtfsSetupUsnJournal
 *     NtfsVerifyAndRevertUsaBlock
 *     NtfsWriteLog
 * Callees:
 *     McTemplateU0iiii_EtwWriteTransfer
 *     memmove
 *     NtfsAcquireResourceShared
 *     NtfsAddNtfsMcbEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDefineNtfsMcbRange
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 */

__int64 NtfsLookupRealAllocationInternal(__int64 a1, __int64 a2, char a3, ...)
{
  __int64 v3; // r10
  __int64 v5; // rdi
  char v6; // r12
  __int64 *v7; // r15
  __int64 v8; // rsi
  char v9; // r13
  __int64 v10; // rax
  __int64 v11; // rax
  LONGLONG *v12; // r14
  unsigned __int8 v13; // al
  unsigned __int8 v14; // cl
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // rcx
  __int64 v21; // r10
  __int64 v22; // r8
  __int64 v23; // r9
  char v24; // al
  unsigned __int64 v25; // r9
  unsigned __int8 v26; // cl
  __int64 v27; // r11
  __int64 v28; // r8
  unsigned __int8 *v29; // r10
  unsigned int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  char *v33; // r10
  char *v34; // rdi
  __int64 v35; // rax
  bool v36; // sf
  LONGLONG v37; // rdi
  char v38; // al
  __int64 v39; // rdx
  LONGLONG *v40; // r15
  __int64 v41; // rsi
  char v42; // al
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  char v47; // al
  __int64 v48; // rcx
  LONGLONG v49; // r8
  LONGLONG v50; // rdx
  _ERESOURCE *v51; // rcx
  __int64 v52; // rcx
  LARGE_INTEGER v53; // rax
  __int64 *v54; // [rsp+78h] [rbp-168h]
  PULONG v55; // [rsp+80h] [rbp-160h]
  ULONG *v56; // [rsp+80h] [rbp-160h]
  char v57; // [rsp+99h] [rbp-147h]
  bool v58; // [rsp+9Ah] [rbp-146h]
  char v59; // [rsp+9Ch] [rbp-144h]
  __int64 v60; // [rsp+A0h] [rbp-140h]
  unsigned int v61; // [rsp+A8h] [rbp-138h]
  unsigned int v62; // [rsp+A8h] [rbp-138h]
  LONGLONG v63; // [rsp+B0h] [rbp-130h]
  __int64 v64; // [rsp+B8h] [rbp-128h]
  __int64 v65; // [rsp+C0h] [rbp-120h] BYREF
  LONGLONG v66; // [rsp+C8h] [rbp-118h]
  unsigned __int8 *v67; // [rsp+D0h] [rbp-110h]
  __int64 v68; // [rsp+D8h] [rbp-108h]
  __int64 v69; // [rsp+E0h] [rbp-100h]
  __int64 v70; // [rsp+E8h] [rbp-F8h]
  LARGE_INTEGER Interval; // [rsp+F0h] [rbp-F0h] BYREF
  __int64 v72; // [rsp+F8h] [rbp-E8h]
  __int64 v73; // [rsp+100h] [rbp-E0h]
  __int64 v74; // [rsp+108h] [rbp-D8h]
  __int64 v75; // [rsp+110h] [rbp-D0h]
  __int64 v76; // [rsp+118h] [rbp-C8h]
  __int64 v77; // [rsp+120h] [rbp-C0h]
  void *Src; // [rsp+128h] [rbp-B8h]
  size_t Size; // [rsp+130h] [rbp-B0h]
  __int64 v80; // [rsp+138h] [rbp-A8h]
  __int64 v81; // [rsp+140h] [rbp-A0h]
  _OWORD v82[2]; // [rsp+148h] [rbp-98h] BYREF
  __int128 v83; // [rsp+168h] [rbp-78h]
  __int128 v84; // [rsp+178h] [rbp-68h]
  __int128 v85; // [rsp+188h] [rbp-58h]
  __int64 v86; // [rsp+198h] [rbp-48h]
  __int64 v89; // [rsp+200h] [rbp+20h] BYREF
  va_list va; // [rsp+200h] [rbp+20h]
  LONGLONG *v91; // [rsp+208h] [rbp+28h]
  LONGLONG *v92; // [rsp+210h] [rbp+30h]
  __int64 v93; // [rsp+218h] [rbp+38h]
  PULONG v94; // [rsp+220h] [rbp+40h]
  va_list va1; // [rsp+228h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v89 = va_arg(va1, _QWORD);
  v91 = va_arg(va1, LONGLONG *);
  v92 = va_arg(va1, LONGLONG *);
  v93 = va_arg(va1, _QWORD);
  v94 = va_arg(va1, PULONG);
  v3 = v89;
  v5 = a1;
  memset(v82, 0, sizeof(v82));
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v77 = 0LL;
  v69 = *(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL);
  v6 = 0;
  v7 = (__int64 *)v93;
  v8 = (__int64)v94;
  LOBYTE(v93) = v93 || v94;
  v9 = 0;
  v57 = 0;
  v68 = 0LL;
  v66 = 0LL;
  Interval.QuadPart = 0LL;
  v61 = 0;
  v10 = *(_QWORD *)(a1 + 136);
  v58 = *(_BYTE *)(v10 + 28) == 13 && *(_BYTE *)(v10 + 29) == 1;
  v11 = a2 + 384;
  v12 = v91;
  while ( 1 )
  {
    v13 = NtfsLookupNtfsMcbEntryWithSyncFlag(v11, v3, v12, v92, 0LL, 0LL, v7, (PULONG)v8);
    v14 = v13;
    if ( v13
      || (a2 == *(_QWORD *)(v69 + 48) || a2 == *(_QWORD *)(v69 + 208))
      && (!v58 || (*(_DWORD *)(v69 + 4) & 0x100) != 0 && v5 != *(_QWORD *)(v5 + 136))
      || (*(_DWORD *)(v69 + 4) & 0x10) != 0 )
    {
      if ( v13 )
      {
        if ( *v12 == -1 )
        {
          return 0;
        }
      }
      else
      {
        *v92 = 0x7FFFFFFFFFFFFFFFLL - v89;
      }
      return v14;
    }
    if ( (*(_DWORD *)(a2 + 496) & 0x400000) == 0 )
    {
      break;
    }
    if ( NtfsAcquireResourceShared(v13, a2, 0) )
    {
      goto LABEL_20;
    }
    if ( v61 >= 0xB )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000009A, 0x102D2u);
      }
      NtfsRaiseStatusInternal(v5, -1073741670, 0, *(_QWORD *)(a2 + 176), 66258LL);
      __debugbreak();
    }
    if ( Interval.QuadPart )
    {
      if ( Interval.QuadPart <= -5000000 )
      {
        v53.QuadPart = -10000000LL;
      }
      else
      {
        v53.QuadPart = 2 * Interval.QuadPart;
      }
    }
    else
    {
      v53.QuadPart = -100000LL;
    }
    Interval = v53;
    KeDelayExecutionThread(0, 0, &Interval);
    ++v61;
    v3 = v89;
    v11 = a2 + 384;
  }
  if ( *(_WORD *)a2 == 1794 )
  {
    v16 = a2;
  }
  else
  {
    v16 = *(_QWORD *)(a2 + 176);
  }
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 104) + 64LL), 1u);
LABEL_20:
  v76 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          v5,
                          *(_QWORD *)(a2 + 176),
                          (PCUNICODE_STRING)(a2 + 256),
                          (__int64)va,
                          0,
                          0LL,
                          0,
                          (unsigned int)v82)
    || (*(_DWORD *)(a2 + 496) & 4) != 0 )
  {
    v18 = *(_QWORD *)&v82[0];
    v64 = *(_QWORD *)&v82[0];
    v19 = *(_BYTE *)(v69 + 488);
    if ( (*(_DWORD *)(a2 + 192) & 0x200) != 0 )
    {
      v70 = *(__int64 *)(a2 + 24) >> v19;
      v58 = 0;
    }
    else
    {
      v70 = *(__int64 *)(*(_QWORD *)&v82[0] + 40LL) >> v19;
      v58 = 1;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 2) == 0 )
    {
      ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
      v6 = 1;
      v18 = v64;
    }
    goto LABEL_25;
  }
  v8 = 0xA90001030ALL;
  NtfsAttachCorruption_BadOrOrphanFRS(
    v5,
    2,
    0xA90001030ALL,
    v17,
    (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
    *(_QWORD *)(a2 + 176),
    0);
  NtfsAttachRepairInfoPriv(v5, 512, 0LL, (_LIST_ENTRY *)0xA90001030ALL);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000102, 0x1030Au);
  }
  NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 66314LL);
LABEL_96:
  if ( !v58 && (*(_DWORD *)(v5 + 4) & 4) != 0 )
  {
    while ( 1 )
    {
      v77 = v21;
      v76 = v20;
      v24 = NtfsDefineNtfsMcbRange(a2 + 384, v20, v21, v6);
      v26 = v93;
      if ( v24 || (v9 = 1, !(_BYTE)v93) )
      {
        v27 = v64;
        v28 = *(_QWORD *)(v64 + 16);
        v60 = v28;
        v74 = v28;
        v63 = 0LL;
        v29 = (unsigned __int8 *)(v64 + *(unsigned __int16 *)(v64 + 32));
        v67 = v29;
        v59 = 0;
        goto LABEL_31;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000009A, 0x1036Bu);
      }
      NtfsRaiseStatusInternal(v5, -1073741670, 0, 0, 66411LL);
LABEL_103:
      NtfsAttachCorruption_BadOrOrphanFRS(
        v5,
        2,
        0xC800010391LL,
        v25,
        (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        0);
      NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0xC800010391LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000102, 0x10391u);
      }
      NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 66449LL);
LABEL_106:
      v8 = 0xCA000103C5LL;
      NtfsAttachCorruption_BadOrOrphanFRS(
        v5,
        2,
        0xCA000103C5LL,
        v25,
        (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        0);
      NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0xCA000103C5LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000102, 0x103C5u);
      }
      NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 66501LL);
LABEL_109:
      v9 = 1;
LABEL_47:
      v28 = v60;
LABEL_48:
      v27 = v64;
      v5 = a1;
LABEL_31:
      while ( 1 )
      {
        v30 = *v29;
        if ( !(_BYTE)v30 )
        {
          break;
        }
        v73 = v28;
        if ( v28 < 0 )
        {
          goto LABEL_103;
        }
        v31 = v30 & 0xF;
        v32 = v30 >> 4;
        v62 = v30 >> 4;
        v33 = (char *)(v29 + 1);
        v67 = (unsigned __int8 *)v33;
        v65 = 0LL;
        if ( (unsigned int)(v31 - 1) > 7
          || (unsigned int)v32 > 8
          || (Size = v30 >> 4, v25 = v27 + *(unsigned int *)(v27 + 4), (unsigned __int64)&v33[v31 + 1 + v32] > v25)
          || (Src = &v33[v31], v33[v31 - 1] < 0) )
        {
          v8 = 0xC9000103B3LL;
          NtfsAttachCorruption_BadOrOrphanFRS(
            v5,
            2,
            0xC9000103B3LL,
            v25,
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_QWORD *)(a2 + 176),
            0);
          NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0xC9000103B3LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000102, 0x103B3u);
          }
          NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 66483LL);
LABEL_113:
          v9 = 1;
LABEL_74:
          v28 = v60;
          goto LABEL_52;
        }
        memmove(&v65, v33, v30 & 0xF);
        v29 = (unsigned __int8 *)Src;
        v67 = (unsigned __int8 *)Src;
        v28 = v65 + v60;
        v60 = v28;
        v74 = v28;
        v27 = v64;
        if ( v28 - 1 > *(_QWORD *)(v64 + 24) )
        {
          goto LABEL_106;
        }
        if ( v62 )
        {
          v65 = 0LL;
          v34 = (char *)Src + Size;
          v35 = 0LL;
          if ( *((char *)Src + Size - 1) < 0 )
          {
            v35 = -1LL;
          }
          v65 = v35;
          memmove(&v65, Src, Size);
          v29 = (unsigned __int8 *)v34;
          v67 = (unsigned __int8 *)v34;
          v36 = v65 + v63 < 0;
          v25 = v65 + v63;
          v63 += v65;
          v28 = v60;
          v26 = v93;
          if ( v36 )
          {
            goto LABEL_48;
          }
          v25 = v60 - v73;
          if ( (_BYTE)v93 )
          {
            goto LABEL_43;
          }
          if ( v60 > v89 && v73 <= v89 )
          {
            v37 = v63;
            v68 = v89 + v63 - v73;
            v80 = v68;
            v66 = v60 - v89;
            v72 = v60 - v89;
            v57 = 1;
            goto LABEL_64;
          }
          if ( v57 )
          {
            v49 = v66;
            if ( v73 != v66 + v89 )
            {
              v28 = v60;
              goto LABEL_43;
            }
            v37 = v63;
            if ( v68 == -1 || v63 != v66 + v68 )
            {
LABEL_64:
              v28 = v60;
            }
            else
            {
              v66 += v25;
              v72 = v25 + v49;
              v28 = v60;
            }
          }
          else
          {
LABEL_43:
            v37 = v63;
          }
          if ( v9 )
          {
            goto LABEL_48;
          }
          v38 = NtfsAddNtfsMcbEntry(a2 + 384, v73, v37, v25, v6, v93);
          v26 = v93;
          v29 = v67;
          if ( v38 )
          {
            v59 = 1;
            goto LABEL_47;
          }
          goto LABEL_109;
        }
        v26 = v93;
        if ( !(_BYTE)v93 )
        {
          v25 = v73;
          if ( v28 <= v89 || v73 > v89 )
          {
            if ( v57 )
            {
              if ( v68 == -1 )
              {
                v50 = v66;
                if ( v73 == v66 + v89 )
                {
                  v66 += v28 - v73;
                  v72 = v28 - v73 + v50;
                }
              }
            }
          }
          else
          {
            v66 = v28 - v89;
            v72 = v28 - v89;
            v68 = -1LL;
            v80 = -1LL;
            v57 = 1;
          }
        }
      }
      if ( !v9 && !v59 )
      {
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 384, v75, -1LL, 1uLL, v6, v26) )
        {
          goto LABEL_113;
        }
        goto LABEL_74;
      }
LABEL_52:
      v39 = v89;
      if ( v89 < v28 )
      {
        break;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v69 + 48) )
      {
        ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
        v6 = 0;
      }
      v46 = *(_QWORD *)(a2 + 176);
      if ( *((_QWORD *)&v83 + 1) )
      {
        LODWORD(v55) = 0;
        v47 = NtfsLookupExternalAttribute(
                v5,
                v46,
                *(_DWORD *)(a2 + 248),
                (PCUNICODE_STRING)(a2 + 256),
                0LL,
                0,
                0LL,
                (size_t)v55,
                (__int64)v82);
      }
      else
      {
        v47 = NtfsLookupInFileRecord(v5, v46, (PCUNICODE_STRING)(a2 + 256), 0LL, 0, 0LL, 0, (unsigned int)v82);
      }
      if ( !v47 )
      {
        v39 = v89;
        break;
      }
      v18 = *(_QWORD *)&v82[0];
      v64 = *(_QWORD *)&v82[0];
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v69 + 48) )
      {
        ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
        v6 = 1;
        v18 = v64;
      }
LABEL_25:
      v63 = 0LL;
      v65 = 0LL;
      v67 = 0LL;
      v20 = *(_QWORD *)(v18 + 16);
      v75 = v20;
      if ( v20 < 0 )
      {
        goto LABEL_122;
      }
      v21 = *(_QWORD *)(v18 + 24);
      v81 = v21;
      if ( v20 - 1 > v21 )
      {
        goto LABEL_122;
      }
      v22 = v89;
      v23 = v70;
      if ( v89 < v20 )
      {
        goto LABEL_123;
      }
      if ( v21 >= v70 )
      {
        goto LABEL_96;
      }
    }
    if ( v6 )
    {
      ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
      v6 = 0;
      v39 = v89;
    }
    if ( v57 )
    {
      v48 = v68;
      *v12 = v68;
      *v92 = v66;
      v41 = a2 + 384;
      v44 = 0x7FFFFFFFFFFFFFFFLL;
      LOBYTE(v12) = v48 != -1;
      goto LABEL_130;
    }
    v56 = (ULONG *)v8;
    v54 = v7;
    v40 = v92;
    v41 = a2 + 384;
    v42 = NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v39, v12, v92, 0LL, 0LL, v54, v56);
    v44 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v42 )
    {
      LOBYTE(v12) = *v12 != -1;
      goto LABEL_130;
    }
    LOBYTE(v12) = 0;
    v45 = v60;
    if ( v60 >= (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v69 + 480)) >> *(_BYTE *)(v69 + 488) )
    {
      v45 = 0x7FFFFFFFFFFFFFFFLL;
      v74 = 0x7FFFFFFFFFFFFFFFLL;
    }
    if ( v45 > v89 || (a3 & 1) != 0 )
    {
      *v40 = v45 - v89;
      goto LABEL_130;
    }
    NtfsAttachCorruption_BadOrOrphanFRS(
      v5,
      2,
      0xCB000104D5LL,
      v43,
      (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      0);
    NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0xCB000104D5LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000102, 0x104D5u);
    }
    NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 66773LL);
LABEL_122:
    v22 = v89;
    v23 = v70;
  }
LABEL_123:
  if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 1) != 0 )
  {
    McTemplateU0iiii_EtwWriteTransfer(v20, v18, v22, v20, *(_QWORD *)(v18 + 24), v23);
  }
  v41 = 0xC70001035ELL;
  NtfsAttachCorruption_BadOrOrphanFRS(
    v5,
    2,
    0xC70001035ELL,
    v23,
    (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
    *(_QWORD *)(a2 + 176),
    0);
  NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0xC70001035ELL);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000102, 0x1035Eu);
  }
  NtfsRaiseStatusInternal(v5, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 66398LL);
LABEL_130:
  if ( v9 && v75 != v44 )
  {
    NtfsUnloadNtfsMcbRange((_QWORD *)v41, v75, v81, 0, v6);
  }
  if ( v6 )
  {
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
  }
  if ( *(_WORD *)a2 == 1794 )
  {
    v51 = (_ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  }
  else
  {
    v51 = *(_ERESOURCE **)(a2 + 8);
  }
  ExReleaseResourceLite(v51);
  NtfsCleanupAttributeContext(v52, v82);
  return (unsigned __int8)v12;
}
