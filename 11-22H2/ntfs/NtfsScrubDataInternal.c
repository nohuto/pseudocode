/*
 * XREFs of NtfsScrubDataInternal @ 0x1C023EAA4
 * Callers:
 *     NtfsScrubData @ 0x1C023D858 (NtfsScrubData.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0pw_EtwWriteTransfer @ 0x1C003DD94 (McTemplateU0pw_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0048754 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x1C004A718 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0piiidiiq_EtwWriteTransfer @ 0x1C00547E0 (McTemplateU0piiidiiq_EtwWriteTransfer.c)
 *     McTemplateU0piiiidi_EtwWriteTransfer @ 0x1C0054978 (McTemplateU0piiiidi_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsScrubDsmAction @ 0x1C023F358 (NtfsScrubDsmAction.c)
 */

__int64 __fastcall NtfsScrubDataInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        LONGLONG a6,
        unsigned int a7,
        __int64 *a8,
        _DWORD *a9)
{
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // r9
  const EVENT_DESCRIPTOR *v15; // rdx
  __int64 v16; // r12
  __int64 v17; // rsi
  char v18; // r9
  __int64 v19; // rdi
  __int64 v20; // rsi
  __int64 v21; // rdx
  unsigned __int64 v22; // r8
  int v23; // r9d
  __int64 v24; // r10
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rdx
  const signed __int32 *v28; // rdi
  __int64 v30; // [rsp+30h] [rbp-118h]
  __int64 v31; // [rsp+48h] [rbp-100h]
  signed int v32; // [rsp+50h] [rbp-F8h]
  unsigned int v33; // [rsp+50h] [rbp-F8h]
  char v34; // [rsp+54h] [rbp-F4h]
  char v35; // [rsp+55h] [rbp-F3h]
  int v36; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v37; // [rsp+60h] [rbp-E8h]
  __int64 v38; // [rsp+68h] [rbp-E0h] BYREF
  int v39[2]; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v40; // [rsp+78h] [rbp-D0h]
  int v41[2]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v42; // [rsp+88h] [rbp-C0h]
  LONGLONG v43; // [rsp+90h] [rbp-B8h]
  __int128 v44; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v45[19]; // [rsp+B0h] [rbp-98h] BYREF

  memset(v45, 0, 0x58uLL);
  v35 = 0;
  *(_QWORD *)v41 = 0LL;
  *(_QWORD *)v39 = 0LL;
  v38 = 0LL;
  v36 = 0;
  v44 = 0LL;
  *a8 = -1LL;
  *a9 = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 176), a4, 8);
  v34 = 1;
  v13 = *(_DWORD *)(a4 + 496);
  if ( (v13 & 0x10000) != 0 )
    v32 = -1073741202;
  else
    v32 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( NtfsStatusDebugFlags && v32 )
    NtfsStatusTraceAndDebugInternal(0LL, v32, 0x128BB1u);
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x128BB5u);
    v32 = -1073741533;
  }
  if ( v32 >= 0 )
  {
    v37 = *(_QWORD *)(a4 + 184);
    if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000128, 0x128BC9u);
      v32 = -1073741528;
      goto LABEL_92;
    }
    if ( (*(_DWORD *)(a4 + 496) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x128BD4u);
      v32 = -1073741816;
      goto LABEL_92;
    }
    if ( (*(_DWORD *)(a4 + 192) & 0x20) == 0 )
    {
      v35 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a4 + 176),
              (_DWORD *)(*(_QWORD *)(a4 + 176) + 8LL),
              *(_DWORD *)(a4 + 248),
              (PCUNICODE_STRING)(a4 + 256),
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v45) )
      {
        if ( *(_DWORD *)(a4 + 248) != 160 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2u,
            1215489,
            v14,
            (_DWORD *)(*(_QWORD *)(a4 + 176) + 8LL),
            *(_QWORD *)(a4 + 176),
            0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14800128C01LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x128C01u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 176) + 8, *(_QWORD *)(a4 + 176), 1215489LL);
        }
        if ( a1 && _bittest((const signed __int32 *)(a1 + 16), 0x14u)
          || (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x10000000) == 0 )
        {
          goto LABEL_28;
        }
        v15 = (const EVENT_DESCRIPTOR *)&fsctrl_c35849;
        goto LABEL_27;
      }
      NtfsUpdateScbFromAttribute(a1, a4, v45[0]);
    }
    if ( (*(_DWORD *)(a4 + 192) & 8) != 0 )
    {
      if ( a1 && _bittest((const signed __int32 *)(a1 + 16), 0x14u)
        || (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x10000000) == 0 )
      {
        goto LABEL_28;
      }
      v15 = (const EVENT_DESCRIPTOR *)&fsctrl_c35878;
LABEL_27:
      McTemplateU0pw_EtwWriteTransfer(v12, v15, a4, *(_WORD *)(a4 + 256) >> 1, *(_QWORD *)(a4 + 264));
LABEL_28:
      v32 = -1073741807;
      goto LABEL_92;
    }
    v16 = a6;
    if ( a6 < 0 )
    {
      if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x10000000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v12, &fsctrl_c35895, a4, a6);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x128C3Eu);
      v32 = -1073741811;
      goto LABEL_92;
    }
    FsRtlAcquireHeaderMutex(a4 + 112, a4 + 152);
    v17 = *(_QWORD *)(a4 + 40);
    FsRtlReleaseHeaderMutex(a4 + 112, a4 + 152);
    v18 = *(_BYTE *)(v37 + 488);
    v33 = a7;
    v19 = a7 + (a6 << v18);
    v40 = v19;
    v12 = *(unsigned int *)(v37 + 364);
    v20 = v12 + v17 - 1 - (v12 + v17 - 1) % v12;
    if ( v19 >= v20 )
    {
      if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x10000000) != 0 )
      {
        McTemplateU0ppp_EtwWriteTransfer(v12, &fsctrl_c35942, a4, v19, v20);
      }
      goto LABEL_28;
    }
    v42 = v20 - v19;
    v43 = (v20 - 1) >> v18;
    NtfsPreloadAllocationInternal(a1, a4, 0, a6, v43, 0LL);
    while ( 1 )
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, v16, (LONGLONG *)v41, (LONGLONG *)v39, 0LL, 0LL, 0LL, 0LL) )
      {
        if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x10000000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v12, &fsctrl_c36012, a4, v16);
        }
        goto LABEL_28;
      }
      if ( *(_QWORD *)v41 != -1LL )
        break;
      v28 = (const signed __int32 *)(a1 + 16);
      if ( (!a1 || !_bittest(v28, 0x14u))
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x10000000) != 0 )
      {
        McTemplateU0ppp_EtwWriteTransfer(v12, &fsctrl_c36035, a4, v16, *(_QWORD *)v39);
      }
      v16 += *(_QWORD *)v39;
      v12 = v33;
      v40 += (*(_QWORD *)v39 << *(_BYTE *)(v37 + 488)) - v33;
      v33 = 0;
      if ( v16 > v43 )
      {
        if ( (!a1 || !_bittest(v28, 0x14u))
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x10000000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v12, &fsctrl_c36054, a4, v16);
        }
        goto LABEL_28;
      }
      v19 = v40;
    }
    v34 = 0;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 176), 0);
    v22 = *(_QWORD *)v39 << *(_BYTE *)(v37 + 488);
    if ( v42 < v22 )
      v22 = v42;
    if ( v22 + v19 > v20 )
      v22 = v20 - v19;
    if ( (*(_DWORD *)(a5 + 24) & 2) == 0 && v22 >= 0x800000 )
      v22 = 0x800000LL;
    *(_QWORD *)&v44 = v33 + (*(_QWORD *)v41 << *(_BYTE *)(v37 + 488));
    *((_QWORD *)&v44 + 1) = v22;
    if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x10000000) != 0 )
    {
      McTemplateU0piiiidi_EtwWriteTransfer(v33, v21, a4);
    }
    v32 = NtfsScrubDsmAction(a1, a2, a4, a5, &v44, &v38, &v36);
    if ( v32 < 0 )
      goto LABEL_92;
    v23 = *(_DWORD *)(a5 + 120);
    if ( v23 < 0 || *(_QWORD *)(a5 + 136) || *(_QWORD *)(a5 + 128) || v36 )
    {
      v24 = v37;
      v12 = (unsigned int)*(char *)(v37 + 488);
      if ( *(_QWORD *)(a5 + 144) )
      {
        v25 = *(_QWORD *)(a5 + 152);
        v26 = v38 + (v16 << *(_BYTE *)(v37 + 488)) - v25;
      }
      else
      {
        v25 = v16 << *(_BYTE *)(v37 + 488);
        *(_QWORD *)(a5 + 152) = v25;
        v26 = v38;
      }
      *(_QWORD *)(a5 + 144) = v26;
      if ( a1 && _bittest((const signed __int32 *)(a1 + 16), 0x14u)
        || (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 1) == 0 )
      {
        goto LABEL_79;
      }
      LODWORD(v31) = v36;
      LODWORD(v30) = v23;
      McTemplateU0piiidiiq_EtwWriteTransfer(
        *(_QWORD *)(a5 + 128),
        *(_QWORD *)(a5 + 136),
        a4,
        v16,
        v25,
        v38,
        v30,
        *(_QWORD *)(a5 + 136),
        *(_QWORD *)(a5 + 128),
        v31);
    }
    v24 = v37;
LABEL_79:
    v27 = v19 + v38;
    v40 = v19 + v38;
    if ( v19 + v38 < v20 )
    {
      *a8 = v27 >> *(_BYTE *)(v24 + 488);
      v12 = (__int64)a9;
      *a9 = v27 & *(_DWORD *)(v24 + 480);
      v32 = 0;
      goto LABEL_92;
    }
    *a8 = -1LL;
    *a9 = 0;
    goto LABEL_28;
  }
LABEL_92:
  if ( v35 )
    NtfsCleanupAttributeContext(v12, v45);
  if ( v34 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 176), 0);
  if ( NtfsStatusDebugFlags
    && v32
    && (unsigned int)(v32 - 298) > 1
    && (unsigned int)v32 < 0xFFFFFFED
    && v32 != -1073741802
    && (unsigned int)(v32 + 2147483643) > 1
    && v32 != -1073741807
    && v32 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v32, 0x128D79u);
  }
  return (unsigned int)v32;
}
