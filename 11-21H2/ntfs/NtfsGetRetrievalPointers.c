/*
 * XREFs of NtfsGetRetrievalPointers @ 0x1C00C6414
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0009B6C (NtfsMapUserBuffer.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A0E0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C001E530 (NtfsGetNextNtfsMcbEntry.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00570D4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsGetRetrievalPointers(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // r15
  int v6; // ebx
  __int64 v7; // rdi
  unsigned int v8; // r14d
  _QWORD *v9; // r12
  int v10; // edx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r14
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rdi
  __int64 v17; // r15
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r15
  __int64 v21; // r15
  unsigned int v22; // edi
  unsigned int v23; // r14d
  __int64 v24; // rdx
  __int64 v25; // r10
  unsigned int v26; // eax
  __int64 v27; // r14
  unsigned int v28; // edi
  bool v29; // sf
  char v31; // [rsp+51h] [rbp-117h]
  char v32; // [rsp+52h] [rbp-116h]
  char v33; // [rsp+53h] [rbp-115h]
  int v34; // [rsp+54h] [rbp-114h]
  unsigned int v35; // [rsp+54h] [rbp-114h]
  __int64 v36; // [rsp+58h] [rbp-110h] BYREF
  __int64 v37; // [rsp+60h] [rbp-108h] BYREF
  unsigned int Length; // [rsp+68h] [rbp-100h]
  unsigned int Length_4; // [rsp+6Ch] [rbp-FCh]
  LONGLONG v40; // [rsp+70h] [rbp-F8h] BYREF
  LONGLONG v41; // [rsp+78h] [rbp-F0h] BYREF
  LONGLONG v42; // [rsp+80h] [rbp-E8h] BYREF
  unsigned int v43; // [rsp+88h] [rbp-E0h]
  __int128 v44; // [rsp+90h] [rbp-D8h] BYREF
  int v45[2]; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v46[2]; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v47; // [rsp+C0h] [rbp-A8h] BYREF
  _QWORD v48[19]; // [rsp+D0h] [rbp-98h] BYREF
  ULONG v50; // [rsp+188h] [rbp+20h] BYREF

  v4 = a2;
  v6 = 0;
  v37 = 0LL;
  v36 = 0LL;
  *(_QWORD *)&v44 = 0LL;
  v42 = 0LL;
  v41 = 0LL;
  v40 = 0LL;
  *(_QWORD *)v45 = 0LL;
  v50 = 0;
  v46[0] = 0LL;
  memset(v48, 0, 0x58uLL);
  v33 = 0;
  v32 = 0;
  v31 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v7 = *(_QWORD *)(v4 + 184);
  Length = *(_DWORD *)(v7 + 16);
  v8 = *(_DWORD *)(v7 + 8);
  Length_4 = v8;
  v9 = NtfsMapUserBuffer(v4, 16);
  v10 = NtfsDecodeFileObject(a1, *(_QWORD *)(v7 + 48), (__int64)&v37, &v47, (__int64)&v36, (__int64)&v44, 0);
  if ( ((unsigned int)(v10 - 2) <= 2 || v10 == 6) && Length >= 8 )
  {
    if ( a3 )
    {
      if ( v8 >= 4 )
      {
LABEL_5:
        if ( v10 == 4 )
        {
          v14 = *(unsigned __int16 *)(v44 + 104);
          if ( (v14 & 0x200) == 0 )
          {
            if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
            {
              v25 = *(_QWORD *)(v37 + 248);
              v26 = *(unsigned __int16 *)(v25 + 6);
              if ( v26 > 0x40 || (v26 & 1) != 0 )
                LOWORD(v26) = 0;
              *(_QWORD *)&v44 = (unsigned __int16)v26;
              *((_QWORD *)&v44 + 1) = v25 + 32;
              *(_OWORD *)v46 = v44;
              McTemplateU0ppwwd_EtwWriteTransfer(
                *(unsigned __int16 *)(v37 + 7936) >> 1,
                &fsctrl_c8961,
                KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12230Cu);
            v34 = -1073741790;
            goto LABEL_63;
          }
          LOBYTE(v11) = 1;
          v27 = v37;
          NtfsAcquireSharedVcb(a1, v37, v11);
          v32 = 1;
          if ( (*(_DWORD *)(v27 + 4) & 1) == 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x122319u);
            v34 = -1073741202;
            goto LABEL_63;
          }
          v36 = *(_QWORD *)(v27 + 88);
          v47 = *(_QWORD *)(v36 + 176);
        }
        v13 = v36;
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v36 + 176), v36, 8);
        v31 = 1;
        v15 = *(_DWORD *)(v13 + 496);
        if ( (v15 & 0x10000) != 0 )
        {
          v35 = -1073741202;
        }
        else
        {
          if ( (v15 & 0x1000000) == 0 )
          {
            if ( *(_BYTE *)(v4 + 64) )
            {
              ProbeForRead(*(volatile void **)(v7 + 32), Length, 1u);
              ProbeForWrite(v9, Length_4, 1u);
            }
            v16 = **(_QWORD **)(v7 + 32);
            *(_DWORD *)v9 = 0;
            if ( !a3 )
              v9[1] = 0LL;
            v17 = v36;
            v18 = *(_DWORD *)(v36 + 192);
            if ( (v18 & 0x20) == 0 )
            {
              v33 = 1;
              if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                       a1,
                                       *(_QWORD *)(v13 + 176),
                                       (PCUNICODE_STRING)(v36 + 256),
                                       0LL,
                                       0,
                                       0LL,
                                       0,
                                       (__int64)v48) )
              {
                if ( *(_DWORD *)(v17 + 248) != 160 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    a1,
                    2,
                    1188738,
                    v12,
                    *(_QWORD *)(v13 + 176) + 8LL,
                    *(_QWORD *)(v13 + 176),
                    0);
                  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AA00122382LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x122382u);
                  NtfsRaiseStatusInternal(
                    a1,
                    -1073741566,
                    *(_QWORD *)(v13 + 176) + 8,
                    *(_QWORD *)(v13 + 176),
                    1188738LL);
                }
                goto LABEL_32;
              }
              NtfsUpdateScbFromAttribute(a1, v36, v48[0]);
              v18 = *(_DWORD *)(v17 + 192);
            }
            if ( (v18 & 8) == 0 )
            {
              LOBYTE(v14) = *(_BYTE *)(v37 + 488);
              v19 = (*(__int64 *)(v36 + 24) >> v14) - 1;
              if ( v16 <= v19 )
              {
                if ( v16 < 0 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1223BAu);
                  v34 = -1073741811;
                  goto LABEL_34;
                }
                v20 = v36;
                NtfsPreloadAllocationInternal(a1, v36, 0, v16, v19, 0LL);
                v21 = v20 + 384;
                if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v21, v16, 0LL, (LONGLONG *)v45, &v41, &v40, v46, &v50) )
                {
                  if ( !a3 )
                  {
                    v42 = *(_QWORD *)v45 + v16 - v40;
                    v9[1] = v42;
                  }
                  v22 = 0;
                  v43 = 0;
                  v23 = Length_4;
                  while ( 1 )
                  {
                    if ( !a3 && 16 * (v22 + 2) > v23 )
                    {
                      v4 = a2;
                      *(_QWORD *)(a2 + 56) = (int)(16 * (v22 + 1));
                      v34 = -2147483643;
                      goto LABEL_63;
                    }
                    if ( !a3 )
                    {
                      v24 = 2LL * v22;
                      v9[v24 + 2] = v42 + v40;
                      v9[v24 + 3] = v41;
                    }
                    *(_DWORD *)v9 = ++v22;
                    v43 = v22;
                    if ( !NtfsGetNextNtfsMcbEntry(v21, v46, ++v50, &v42, &v41, &v40) )
                    {
                      v50 = 0;
                      if ( !NtfsGetNextNtfsMcbEntry(v21, v46, 0xFFFFFFFF, &v42, &v41, &v40) )
                        break;
                    }
                  }
                  v50 = -1;
                  if ( a3 )
                    v14 = 4LL;
                  else
                    v14 = (int)(16 * (v22 + 1));
                  v4 = a2;
                  *(_QWORD *)(a2 + 56) = v14;
                  v34 = 0;
LABEL_63:
                  if ( v31 )
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(v36 + 176), 0);
                  if ( v32 )
                    NtfsReleaseVcb(v14, v37);
                  if ( v33 )
                    NtfsCleanupAttributeContext(v14, v48);
                  v28 = v34;
                  if ( NtfsStatusDebugFlags )
                  {
                    v29 = v34 < 0;
                    if ( !v34 )
                    {
LABEL_71:
                      LOBYTE(v6) = !v29;
                      LOBYTE(v12) = 1;
                      NtfsExtendedCompleteRequestInternal(a1, v4, v34, v12, v6);
                      return v28;
                    }
                    if ( (unsigned int)(v34 - 298) > 1 && (unsigned int)(v34 + 2147483643) > 1 && v34 != -1073741807 )
                      NtfsStatusTraceAndDebugInternal(a1, v34, 0x122454u);
                  }
                  v29 = v34 < 0;
                  goto LABEL_71;
                }
              }
              v34 = -1073741807;
LABEL_34:
              v4 = a2;
              goto LABEL_63;
            }
LABEL_32:
            v4 = a2;
            *(_QWORD *)(a2 + 56) = 0LL;
            v34 = -1073741807;
            goto LABEL_63;
          }
          v35 = -1073741816;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v35, 0x122330u);
        NtfsRaiseStatusInternal(a1, v35, 0, 0, 1188656LL);
      }
    }
    else if ( v8 >= 0x20 )
    {
      goto LABEL_5;
    }
    v28 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1222EEu);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741789, v12, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1222EFu);
    return v28;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1222E7u);
  LOBYTE(v12) = 1;
  NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, v12, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1222E8u);
  return 3221225485LL;
}
