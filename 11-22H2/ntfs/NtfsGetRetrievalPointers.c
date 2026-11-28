/*
 * XREFs of NtfsGetRetrievalPointers @ 0x1C00F6C24
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000E0F0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsMapUserBuffer @ 0x1C000E274 (NtfsMapUserBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0059410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsGetRetrievalPointers(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // r13
  __int64 v7; // rbx
  __int64 v8; // r9
  _QWORD *v9; // r12
  __int64 v10; // rdx
  __int64 v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // r8
  unsigned int v16; // ebx
  __int64 v17; // r9
  __int64 v18; // rdx
  unsigned int v19; // eax
  unsigned __int16 v20; // cx
  int v21; // eax
  LONGLONG v22; // rbx
  LONGLONG v23; // rdx
  __int64 v24; // r15
  char v25; // r14
  unsigned int v26; // ebx
  __int64 v27; // rdx
  unsigned int v28; // [rsp+30h] [rbp-128h]
  char v29; // [rsp+51h] [rbp-107h]
  char v30; // [rsp+52h] [rbp-106h]
  char v31; // [rsp+53h] [rbp-105h]
  signed int v32; // [rsp+54h] [rbp-104h]
  unsigned int v33; // [rsp+54h] [rbp-104h]
  __int64 v34; // [rsp+58h] [rbp-100h]
  unsigned int Length; // [rsp+60h] [rbp-F8h]
  LONGLONG v36; // [rsp+68h] [rbp-F0h] BYREF
  LONGLONG v37; // [rsp+70h] [rbp-E8h] BYREF
  LONGLONG v38; // [rsp+78h] [rbp-E0h] BYREF
  __int64 v39[2]; // [rsp+80h] [rbp-D8h] BYREF
  unsigned int v40; // [rsp+90h] [rbp-C8h]
  int v41[2]; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-B8h]
  __int128 v43; // [rsp+B0h] [rbp-A8h]
  _QWORD v44[19]; // [rsp+C0h] [rbp-98h] BYREF
  ULONG v45; // [rsp+168h] [rbp+10h] BYREF
  char v46; // [rsp+170h] [rbp+18h]
  SIZE_T v47; // [rsp+178h] [rbp+20h]

  v46 = a3;
  v6 = 0LL;
  v38 = 0LL;
  v37 = 0LL;
  v36 = 0LL;
  *(_QWORD *)v41 = 0LL;
  v45 = 0;
  v39[0] = 0LL;
  memset(v44, 0, 0x58uLL);
  v31 = 0;
  v30 = 0;
  v29 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v7 = *(_QWORD *)(a2 + 184);
  Length = *(_DWORD *)(v7 + 16);
  LODWORD(v47) = *(_DWORD *)(v7 + 8);
  v9 = NtfsMapUserBuffer(a2, 16);
  v10 = *(_QWORD *)(v7 + 48);
  v11 = *(_QWORD *)(v10 + 24);
  v34 = v11;
  if ( v11 )
  {
    v6 = *(_QWORD *)(v11 + 184);
    v42 = v6;
    v12 = *(_QWORD *)(v10 + 32);
    if ( v12 )
      v13 = *(unsigned __int8 *)(v12 + 88);
    else
      v13 = 5LL;
  }
  else
  {
    v42 = 0LL;
    v12 = 0LL;
    v13 = 1LL;
  }
  if ( ((unsigned int)(v13 - 2) <= 2 || (_DWORD)v13 == 6) && Length >= 8 )
  {
    v15 = (unsigned int)v47;
    if ( a3 )
    {
      if ( (unsigned int)v47 >= 4 )
      {
LABEL_23:
        if ( (_DWORD)v13 == 4 )
        {
          v17 = *(unsigned __int16 *)(v12 + 104);
          if ( (v17 & 0x200) == 0 )
          {
            if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
            {
              v18 = *(_QWORD *)(v6 + 248);
              v19 = *(unsigned __int16 *)(v18 + 6);
              if ( v19 > 0x40 || (v19 & 1) != 0 )
              {
                v20 = 0;
                LODWORD(v47) = 0;
              }
              else
              {
                v20 = *(_WORD *)(v18 + 6);
                LODWORD(v47) = v20;
              }
              v39[0] = v20;
              v39[1] = v18 + 32;
              v43 = *(_OWORD *)v39;
              v28 = (unsigned __int16)v47 >> 1;
              McTemplateU0ppwwd_EtwWriteTransfer(
                v28,
                &fsctrl_c8876,
                KeGetCurrentThread(),
                v6,
                *(unsigned __int16 *)(v6 + 7952) >> 1,
                *(_QWORD *)(v6 + 7960),
                v28,
                v18 + 32,
                v17);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1222B7u);
            v32 = -1073741790;
            goto LABEL_74;
          }
          LOBYTE(v15) = 1;
          NtfsAcquireSharedVcb(a1, v6, v15);
          v30 = 1;
          if ( (*(_DWORD *)(v6 + 4) & 1) == 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1222C4u);
            v32 = -1073741202;
            goto LABEL_74;
          }
          v11 = *(_QWORD *)(v6 + 88);
          v34 = v11;
        }
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v11 + 176), v11, 8);
        v29 = 1;
        v21 = *(_DWORD *)(v11 + 496);
        if ( (v21 & 0x10000) != 0 )
        {
          v33 = -1073741202;
          goto LABEL_88;
        }
        if ( (v21 & 0x1000000) != 0 )
        {
          v33 = -1073741816;
LABEL_88:
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v33, 0x1222DBu);
          NtfsRaiseStatusInternal(a1, v33, 0, 0, 1188571LL);
        }
        if ( *(_BYTE *)(a2 + 64) )
        {
          ProbeForRead(*(volatile void **)(v7 + 32), Length, 1u);
          ProbeForWrite(v9, (unsigned int)v47, 1u);
        }
        v22 = **(_QWORD **)(v7 + 32);
        *(_DWORD *)v9 = 0;
        if ( !a3 )
          v9[1] = 0LL;
        if ( (*(_DWORD *)(v34 + 192) & 0x20) == 0 )
        {
          v31 = 1;
          if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                   a1,
                                   *(_QWORD *)(v11 + 176),
                                   (PCUNICODE_STRING)(v34 + 256),
                                   0LL,
                                   0,
                                   0LL,
                                   0,
                                   (unsigned int)v44) )
          {
            if ( *(_DWORD *)(v34 + 248) != 160 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                1188653,
                v17,
                *(_QWORD *)(v11 + 176) + 8LL,
                *(_QWORD *)(v11 + 176),
                0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AA0012232DLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12232Du);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v11 + 176) + 8, *(_QWORD *)(v11 + 176), 1188653LL);
            }
            goto LABEL_50;
          }
          NtfsUpdateScbFromAttribute(a1, v34, v44[0]);
        }
        if ( (*(_DWORD *)(v34 + 192) & 8) == 0 )
        {
          LOBYTE(v13) = *(_BYTE *)(v6 + 488);
          v23 = (*(__int64 *)(v34 + 24) >> v13) - 1;
          if ( v22 <= v23 )
          {
            if ( v22 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122365u);
              v32 = -1073741811;
              goto LABEL_74;
            }
            NtfsPreloadAllocationInternal(a1, v34, 0, v22, v23, 0LL);
            v24 = v34 + 384;
            if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v34 + 384, v22, 0LL, (LONGLONG *)v41, &v37, &v36, v39, &v45) )
            {
              v25 = v46;
              if ( !v46 )
              {
                v38 = *(_QWORD *)v41 + v22 - v36;
                v9[1] = v38;
              }
              v26 = 0;
              v40 = 0;
              while ( 1 )
              {
                if ( !v25 && 16 * (v26 + 2) > (unsigned int)v47 )
                {
                  *(_QWORD *)(a2 + 56) = (int)(16 * (v26 + 1));
                  v32 = -2147483643;
                  goto LABEL_74;
                }
                if ( !v25 )
                {
                  v27 = 2LL * v26;
                  v9[v27 + 2] = v38 + v36;
                  v9[v27 + 3] = v37;
                }
                *(_DWORD *)v9 = ++v26;
                v40 = v26;
                if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v24, v39, ++v45, &v38, &v37, &v36) )
                {
                  v45 = 0;
                  if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v24, v39, 0xFFFFFFFF, &v38, &v37, &v36) )
                    break;
                }
              }
              v45 = -1;
              if ( v25 )
                v13 = 4LL;
              else
                v13 = (int)(16 * (v26 + 1));
              *(_QWORD *)(a2 + 56) = v13;
              v32 = 0;
              goto LABEL_74;
            }
          }
          goto LABEL_51;
        }
LABEL_50:
        *(_QWORD *)(a2 + 56) = 0LL;
LABEL_51:
        v32 = -1073741807;
LABEL_74:
        if ( v29 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v34 + 176), 0);
        if ( v30 )
          NtfsReleaseVcb(a1, v6);
        if ( v31 )
          NtfsCleanupAttributeContext(v13, v44);
        v16 = v32;
        if ( NtfsStatusDebugFlags
          && v32
          && (unsigned int)(v32 - 298) > 1
          && (unsigned int)(v32 + 2147483643) > 1
          && v32 != -1073741807 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v32, 0x1223FFu);
        }
        LOBYTE(v17) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v32, v17, v32 >= 0);
        return v16;
      }
    }
    else if ( (unsigned int)v47 >= 0x20 )
    {
      goto LABEL_23;
    }
    v16 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x122299u);
    LOBYTE(v8) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12229Au);
    return v16;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122292u);
  LOBYTE(v8) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122293u);
  return 3221225485LL;
}
