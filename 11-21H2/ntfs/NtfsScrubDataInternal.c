/*
 * XREFs of NtfsScrubDataInternal @ 0x1C02357B4
 * Callers:
 *     NtfsScrubData @ 0x1C0234578 (NtfsScrubData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A0E0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0pw_EtwWriteTransfer @ 0x1C003C4DE (McTemplateU0pw_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x1C0047C2C (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0piiidiiq_EtwWriteTransfer @ 0x1C0051D70 (McTemplateU0piiidiiq_EtwWriteTransfer.c)
 *     McTemplateU0piiiidi_EtwWriteTransfer @ 0x1C0051F08 (McTemplateU0piiiidi_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsScrubDsmAction @ 0x1C0236078 (NtfsScrubDsmAction.c)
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
  int v14; // eax
  __int64 v15; // r9
  unsigned int v16; // r9d
  __int64 v17; // rax
  const EVENT_DESCRIPTOR *v18; // rdx
  __int64 v19; // r12
  __int64 v20; // rsi
  char v21; // r9
  __int64 v22; // rdi
  __int64 v23; // rsi
  __int64 v24; // rdx
  unsigned __int64 v25; // r8
  int v26; // r9d
  __int64 v27; // r10
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v32; // [rsp+30h] [rbp-118h]
  size_t v33; // [rsp+40h] [rbp-108h]
  __int64 v34; // [rsp+48h] [rbp-100h]
  signed int v35; // [rsp+50h] [rbp-F8h]
  unsigned int v36; // [rsp+50h] [rbp-F8h]
  char v37; // [rsp+54h] [rbp-F4h]
  char v38; // [rsp+55h] [rbp-F3h]
  int v39; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-E8h]
  __int64 v41; // [rsp+68h] [rbp-E0h] BYREF
  int v42[2]; // [rsp+70h] [rbp-D8h] BYREF
  int v43[2]; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v44; // [rsp+80h] [rbp-C8h]
  unsigned __int64 v45; // [rsp+88h] [rbp-C0h]
  LONGLONG v46; // [rsp+90h] [rbp-B8h]
  __int128 v47; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v48[19]; // [rsp+B0h] [rbp-98h] BYREF

  memset(v48, 0, 0x58uLL);
  v38 = 0;
  *(_QWORD *)v43 = 0LL;
  *(_QWORD *)v42 = 0LL;
  v41 = 0LL;
  v39 = 0;
  v47 = 0LL;
  *a8 = -1LL;
  *a9 = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 176), a4, 8);
  v37 = 1;
  v13 = *(_DWORD *)(a4 + 496);
  if ( (v13 & 0x10000) != 0 )
    v35 = -1073741202;
  else
    v35 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( NtfsStatusDebugFlags && v35 )
    NtfsStatusTraceAndDebugInternal(0LL, v35, 0x128C02u);
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x128C06u);
    v35 = -1073741533;
  }
  if ( v35 >= 0 )
  {
    v40 = *(_QWORD *)(a4 + 184);
    if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000128, 0x128C1Au);
      v35 = -1073741528;
      goto LABEL_92;
    }
    if ( (*(_DWORD *)(a4 + 496) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x128C25u);
      v35 = -1073741816;
      goto LABEL_92;
    }
    v14 = *(_DWORD *)(a4 + 192);
    if ( (v14 & 0x20) == 0 )
    {
      v38 = 1;
      LODWORD(v33) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a4 + 176),
              (_DWORD *)(*(_QWORD *)(a4 + 176) + 8LL),
              *(_DWORD *)(a4 + 248),
              (PCUNICODE_STRING)(a4 + 256),
              0LL,
              0,
              0LL,
              v33,
              (__int64)v48) )
      {
        if ( *(_DWORD *)(a4 + 248) != 160 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2u,
            1215570,
            v15,
            (int *)(*(_QWORD *)(a4 + 176) + 8LL),
            *(_QWORD *)(a4 + 176),
            0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14800128C52LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x128C52u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 176) + 8, *(_QWORD *)(a4 + 176), 1215570LL);
        }
        if ( a1 && _bittest((const signed __int32 *)(a1 + 16), 0x14u)
          || (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) == 0 )
        {
          goto LABEL_28;
        }
        v16 = *(unsigned __int16 *)(a4 + 256);
        v17 = *(_QWORD *)(a4 + 264);
        v18 = (const EVENT_DESCRIPTOR *)&fsctrl_c35930;
        goto LABEL_27;
      }
      NtfsUpdateScbFromAttribute(a1, a4, v48[0]);
      v14 = *(_DWORD *)(a4 + 192);
    }
    if ( (v14 & 8) != 0 )
    {
      if ( a1 && _bittest((const signed __int32 *)(a1 + 16), 0x14u)
        || (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) == 0 )
      {
        goto LABEL_28;
      }
      v16 = *(unsigned __int16 *)(a4 + 256);
      v17 = *(_QWORD *)(a4 + 264);
      v18 = (const EVENT_DESCRIPTOR *)&fsctrl_c35959;
LABEL_27:
      McTemplateU0pw_EtwWriteTransfer(v12, v18, a4, v16 >> 1, v17);
LABEL_28:
      v35 = -1073741807;
      goto LABEL_92;
    }
    v19 = a6;
    if ( a6 < 0 )
    {
      if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v12, &fsctrl_c35976, a4, a6);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x128C8Fu);
      v35 = -1073741811;
      goto LABEL_92;
    }
    FsRtlAcquireHeaderMutex(a4 + 112, a4 + 152);
    v20 = *(_QWORD *)(a4 + 40);
    FsRtlReleaseHeaderMutex(a4 + 112, a4 + 152);
    v21 = *(_BYTE *)(v40 + 488);
    v36 = a7;
    v22 = a7 + (a6 << v21);
    v44 = v22;
    v12 = *(unsigned int *)(v40 + 364);
    v23 = v12 + v20 - 1 - (v12 + v20 - 1) % v12;
    if ( v22 >= v23 )
    {
      if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
      {
        McTemplateU0ppp_EtwWriteTransfer(v12, &fsctrl_c36023, a4, v22, v23);
      }
      goto LABEL_28;
    }
    v45 = v23 - v22;
    v46 = (v23 - 1) >> v21;
    NtfsPreloadAllocationInternal(a1, a4, 0, a6, v46, 0LL);
    while ( 1 )
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, v19, (LONGLONG *)v43, (LONGLONG *)v42, 0LL, 0LL, 0LL, 0LL) )
      {
        if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v12, &fsctrl_c36093, a4, v19);
        }
        goto LABEL_28;
      }
      if ( *(_QWORD *)v43 != -1LL )
        break;
      if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
      {
        McTemplateU0ppp_EtwWriteTransfer(v12, &fsctrl_c36116, a4, v19, *(_QWORD *)v42);
      }
      v19 += *(_QWORD *)v42;
      v12 = v36;
      v22 += (*(_QWORD *)v42 << *(_BYTE *)(v40 + 488)) - v36;
      v44 = v22;
      v36 = 0;
      if ( v19 > v46 )
      {
        if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v12, &fsctrl_c36135, a4, v19);
        }
        goto LABEL_28;
      }
    }
    v37 = 0;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 176), 0);
    v25 = *(_QWORD *)v42 << *(_BYTE *)(v40 + 488);
    if ( v45 < v25 )
      v25 = v45;
    if ( v25 + v22 > v23 )
      v25 = v23 - v22;
    if ( (*(_DWORD *)(a5 + 24) & 2) == 0 && v25 >= 0x800000 )
      v25 = 0x800000LL;
    *(_QWORD *)&v47 = v36 + (*(_QWORD *)v43 << *(_BYTE *)(v40 + 488));
    *((_QWORD *)&v47 + 1) = v25;
    if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
    {
      McTemplateU0piiiidi_EtwWriteTransfer(v36, v24, a4);
    }
    v35 = NtfsScrubDsmAction(a1, a2, a4, a5, &v47, &v41, &v39);
    if ( v35 < 0 )
      goto LABEL_92;
    v26 = *(_DWORD *)(a5 + 120);
    if ( v26 < 0 || *(_QWORD *)(a5 + 136) || *(_QWORD *)(a5 + 128) || v39 )
    {
      v27 = v40;
      LOBYTE(v12) = *(_BYTE *)(v40 + 488);
      v28 = v19 << v12;
      if ( *(_QWORD *)(a5 + 144) )
      {
        v29 = *(_QWORD *)(a5 + 152);
        *(_QWORD *)(a5 + 144) = v41 + v28 - v29;
        v28 = v29;
      }
      else
      {
        *(_QWORD *)(a5 + 152) = v28;
        *(_QWORD *)(a5 + 144) = v41;
      }
      if ( a1 && _bittest((const signed __int32 *)(a1 + 16), 0x14u)
        || (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 1) == 0 )
      {
        goto LABEL_79;
      }
      LODWORD(v34) = v39;
      LODWORD(v32) = v26;
      McTemplateU0piiidiiq_EtwWriteTransfer(
        *(_QWORD *)(a5 + 128),
        *(_QWORD *)(a5 + 136),
        a4,
        v19,
        v28,
        v41,
        v32,
        *(_QWORD *)(a5 + 136),
        *(_QWORD *)(a5 + 128),
        v34);
    }
    v27 = v40;
LABEL_79:
    v30 = v22 + v41;
    v44 = v22 + v41;
    if ( v22 + v41 < v23 )
    {
      *a8 = v30 >> *(_BYTE *)(v27 + 488);
      v12 = (__int64)a9;
      *a9 = v30 & *(_DWORD *)(v27 + 480);
      v35 = 0;
      goto LABEL_92;
    }
    *a8 = -1LL;
    *a9 = 0;
    goto LABEL_28;
  }
LABEL_92:
  if ( v38 )
    NtfsCleanupAttributeContext(v12, v48);
  if ( v37 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 176), 0);
  if ( NtfsStatusDebugFlags
    && v35
    && (unsigned int)(v35 - 298) > 1
    && (unsigned int)v35 < 0xFFFFFFED
    && v35 != -1073741802
    && (unsigned int)(v35 + 2147483643) > 1
    && v35 != -1073741807
    && v35 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v35, 0x128DCAu);
  }
  return (unsigned int)v35;
}
