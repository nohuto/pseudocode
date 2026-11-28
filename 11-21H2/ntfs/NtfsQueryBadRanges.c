/*
 * XREFs of NtfsQueryBadRanges @ 0x1C022B9C0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsLookupAllocation @ 0x1C0018FC8 (NtfsLookupAllocation.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0dd_EtwWriteTransfer @ 0x1C00476E8 (McTemplateU0dd_EtwWriteTransfer.c)
 *     McTemplateU0pdu_EtwWriteTransfer @ 0x1C0051CE0 (McTemplateU0pdu_EtwWriteTransfer.c)
 *     McTemplateU0piiii_EtwWriteTransfer @ 0x1C0051E58 (McTemplateU0piiii_EtwWriteTransfer.c)
 *     McTemplateU0qiii_EtwWriteTransfer @ 0x1C0052CF4 (McTemplateU0qiii_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquirePagingShared @ 0x1C00C5F34 (NtfsAcquirePagingShared.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     FsLibGetBadAddressRanges @ 0x1C02A0814 (FsLibGetBadAddressRanges.c)
 */

__int64 __fastcall NtfsQueryBadRanges(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  _OWORD *v5; // r12
  unsigned int v6; // edi
  SIZE_T v7; // r13
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int16 v10; // ax
  int v11; // eax
  signed int v12; // edi
  signed int v13; // eax
  unsigned int v14; // ecx
  unsigned __int64 v15; // rax
  __int64 v16; // r12
  unsigned __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // r15
  int *v20; // r14
  __int64 v21; // r9
  __int64 v22; // r15
  SIZE_T v23; // r14
  unsigned int v24; // r8d
  __int64 v25; // rax
  SIZE_T v26; // rax
  __int64 v27; // rcx
  LONGLONG v28; // rdx
  __int64 v29; // r13
  __int64 v30; // rcx
  __int64 v31; // r9
  LONGLONG v32; // rax
  __int64 v33; // r13
  int BadAddressRanges; // eax
  __int64 v35; // r9
  _QWORD *v36; // r10
  __int64 v37; // r13
  LONGLONG v38; // r11
  __int64 v39; // rcx
  __int64 v40; // r15
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // r9
  PVOID v44; // rcx
  int v46; // [rsp+70h] [rbp-210h]
  size_t v47; // [rsp+88h] [rbp-1F8h]
  char v48; // [rsp+98h] [rbp-1E8h]
  int v49; // [rsp+9Ch] [rbp-1E4h]
  unsigned int v50; // [rsp+9Ch] [rbp-1E4h]
  char v51; // [rsp+A0h] [rbp-1E0h]
  char v52; // [rsp+A1h] [rbp-1DFh]
  __int64 v53; // [rsp+A8h] [rbp-1D8h] BYREF
  __int64 v54; // [rsp+B0h] [rbp-1D0h] BYREF
  int v55; // [rsp+B8h] [rbp-1C8h]
  LONGLONG v56; // [rsp+C0h] [rbp-1C0h] BYREF
  unsigned __int64 v57; // [rsp+C8h] [rbp-1B8h]
  __int64 v58; // [rsp+D0h] [rbp-1B0h] BYREF
  PVOID v59; // [rsp+D8h] [rbp-1A8h]
  int v60; // [rsp+E0h] [rbp-1A0h]
  int v61; // [rsp+E4h] [rbp-19Ch]
  PVOID Entry; // [rsp+E8h] [rbp-198h]
  PVOID P; // [rsp+F0h] [rbp-190h]
  LONGLONG v64; // [rsp+F8h] [rbp-188h] BYREF
  unsigned __int64 v65; // [rsp+100h] [rbp-180h]
  int v66; // [rsp+108h] [rbp-178h]
  __int64 v67; // [rsp+110h] [rbp-170h]
  LONGLONG v68; // [rsp+118h] [rbp-168h] BYREF
  __int64 v69; // [rsp+120h] [rbp-160h]
  __int64 v70; // [rsp+128h] [rbp-158h]
  LONGLONG v71; // [rsp+130h] [rbp-150h]
  __int64 v72; // [rsp+138h] [rbp-148h]
  __int64 v73[12]; // [rsp+148h] [rbp-138h] BYREF
  _BYTE v74[160]; // [rsp+1A8h] [rbp-D8h] BYREF

  v72 = a2;
  v70 = a1;
  v58 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v68 = 0LL;
  v64 = 0LL;
  v48 = 0;
  memset(v73, 0, 0x58uLL);
  v51 = 0;
  P = v74;
  v59 = 0LL;
  Entry = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_OWORD **)(a2 + 24);
  v69 = (__int64)v5;
  v6 = *(_DWORD *)(v4 + 8);
  v61 = v6;
  v7 = *(unsigned int *)(v4 + 16);
  v66 = *(_DWORD *)(v4 + 16);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v58, &v53, (__int64)&v54, (__int64)&v56, 0);
  if ( !_bittest((const signed __int32 *)(v58 + 24), 0x12u) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004B1, 0x12AE70u);
    NtfsRaiseStatusInternal(a1, -1073740623, 0, v53, 1224304LL);
  }
  v8 = v54;
  v9 = *(_QWORD *)(v54 + 176);
  if ( !_bittest((const signed __int32 *)(*(_QWORD *)(v9 + 96) + 24LL), 0x12u)
    || (*(_DWORD *)(v9 + 4) & 0x100) != 0 && *(_DWORD *)(v9 + 8) != 2
    || (*(_DWORD *)(v54 + 496) & 0x20) != 0
    || (v10 = *(_WORD *)(v54 + 444), (v10 & 0x80FF) != 0)
    || (v10 & 0x4000) != 0
    || (*(_DWORD *)(v54 + 192) & 8) != 0
    || *(_DWORD *)(v54 + 248) != 128
    || *(_DWORD *)(v54 + 432) )
  {
    if ( !NtfsMapLogfileInDaxMode
      || !_bittest((const signed __int32 *)(*(_QWORD *)(v54 + 184) + 24LL), 0x12u)
      || *(_DWORD *)(v9 + 8) != 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00004B2, 0x12AE74u);
      NtfsRaiseStatusInternal(a1, -1073740622, 0, v53, 1224308LL);
    }
  }
  if ( v6 < 0x10 || (unsigned int)(v7 - 1) <= 0x16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12AE82u);
    NtfsRaiseStatusInternal(a1, -1073741789, 0, v53, 1224322LL);
  }
  v11 = *(_DWORD *)(v54 + 496);
  if ( (v11 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12AE8Cu);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v53, 1224332LL);
  }
  if ( (v11 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x12AE91u);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v53, 1224337LL);
  }
  v12 = -1073741202;
  if ( (v11 & 0x10000) != 0 )
    v13 = -1073741202;
  else
    v13 = (v11 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v49 = v13;
  if ( v13 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v13 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(a1, v13, 0x12AE96u);
    NtfsRaiseStatusInternal(a1, v49, 0, v53, 1224342LL);
  }
  if ( (_DWORD)v7 )
  {
    v14 = *(_DWORD *)(*(_QWORD *)(a2 + 24) + 4LL);
    if ( !v14
      || (v15 = 16LL * v14, v71 = v15, v15 > 0xFFFFFFFF)
      || (int)v15 + 8 < (unsigned int)v15
      || (unsigned int)v7 < (int)v15 + 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12AEA8u);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, v53, 1224360LL);
    }
  }
  if ( (unsigned int)v7 > 0x98 )
    P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v7, 0x6646744Eu);
  memmove(P, *(const void **)(a2 + 24), v7);
  *v5 = 0LL;
  v59 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  if ( !v59 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x12AECBu);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, v53, 1224395LL);
  }
  Entry = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  if ( !Entry )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x12AED2u);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, v53, 1224402LL);
  }
  v16 = 0LL;
  v55 = 0;
  v52 = NtfsAcquirePagingShared(a1, v8, 1u, 0LL);
  v18 = *(_DWORD *)(v8 + 496);
  if ( (v18 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12AEEFu);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v53, 1224431LL);
  }
  if ( (v18 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x12AEF4u);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v53, 1224436LL);
  }
  if ( (v18 & 0x10000) == 0 )
    v12 = (v18 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v50 = v12;
  if ( v12 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v12 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(a1, v12, 0x12AEF9u);
    NtfsRaiseStatusInternal(a1, v12, 0, v53, 1224441LL);
  }
  if ( (*(_DWORD *)(v8 + 192) & 0x20) == 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 176), v8, 4);
    if ( (*(_DWORD *)(v8 + 192) & 0x20) == 0 )
    {
      v51 = 1;
      v19 = v53;
      v20 = (int *)(v53 + 8);
      LODWORD(v47) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              v53,
              (_DWORD *)(v53 + 8),
              *(_DWORD *)(v8 + 248),
              (PCUNICODE_STRING)(v8 + 256),
              0LL,
              0,
              0LL,
              v47,
              (__int64)v73) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 1224492, v21, v20, v19, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21B0012AF2CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12AF2Cu);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v20, v53, 1224492LL);
      }
      NtfsUpdateScbFromAttribute(a1, v8, v73[0]);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 176), 0);
  }
  v22 = 0LL;
  v56 = 0LL;
  v23 = 0LL;
  v65 = 0LL;
  v24 = 0;
  v60 = 0;
  v25 = 0LL;
  while ( 1 )
  {
    if ( (_DWORD)v7 )
    {
      while ( !v23 && v24 < *((_DWORD *)P + 1) )
      {
        v22 = *((_QWORD *)P + 2 * v24 + 1);
        v56 = v22;
        v17 = *(_QWORD *)(v8 + 24);
        if ( v22 < v17 )
        {
          v23 = *((_QWORD *)P + 2 * v24 + 2);
          v65 = v23;
          v57 = v23 + v22;
          if ( v23 + v22 < v22 )
          {
            v67 = -1LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12AF7Au);
            NtfsRaiseStatusInternal(a1, -1073741811, 0, v53, 1224570LL);
          }
          v67 = v23 + v22;
          if ( v23 + v22 > v17 )
          {
            v57 = v17;
            v67 = v17;
            v23 = v17 - v22;
            v65 = v17 - v22;
          }
          v48 = 1;
        }
        v60 = ++v24;
      }
    }
    else if ( !v25 )
    {
      v23 = *(_QWORD *)(v8 + 24);
      v65 = v23;
      v26 = v23;
      v57 = v23;
      v67 = v23;
      v48 = 1;
      goto LABEL_54;
    }
    v26 = v57;
LABEL_54:
    if ( !v23 )
    {
      v33 = v69;
      goto LABEL_88;
    }
    v27 = (unsigned int)*(char *)(v58 + 488);
    v28 = v22 >> *(_BYTE *)(v58 + 488);
    v56 = v28;
    v29 = (__int64)(v26 + *(unsigned int *)(v58 + 480)) >> v27;
    v71 = v29 - v28;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
    {
      v46 = v28;
      McTemplateU0piiii_EtwWriteTransfer(v27, &fsctrl_c44964, v8, v22, v23);
      v28 = v56;
    }
    if ( v48 )
    {
      NtfsPreloadAllocationInternal(a1, v8, 0, v28, v29 - 1, 0LL);
      v48 = 0;
    }
    if ( !NtfsLookupAllocation(a1, v8, v56, &v68, &v64) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        1224658,
        v31,
        (int *)(*(_QWORD *)(v8 + 176) + 8LL),
        *(_QWORD *)(v8 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21C0012AFD2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12AFD2u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 176) + 8, *(_QWORD *)(v8 + 176), 1224658LL);
    }
    v32 = v64;
    if ( v64 > v71 )
      v32 = v71;
    v64 = v32;
    if ( (unsigned int)v16 >= 0x2A )
      break;
LABEL_80:
    v35 = 3 * v16;
    v36 = v59;
    *((_QWORD *)v59 + v35) = v22;
    v37 = v58;
    v38 = (v68 << *(_BYTE *)(v58 + 488)) + ((unsigned int)v22 & *(_DWORD *)(v58 + 480));
    v36[v35 + 1] = v38;
    LOBYTE(v30) = *(_BYTE *)(v37 + 488);
    v7 = (v64 << v30) - ((unsigned int)v22 & *(_DWORD *)(v37 + 480));
    if ( v7 > v23 )
      v7 = v23;
    v36[3 * v16 + 2] = v7;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
    {
      v46 = v7;
      McTemplateU0qiii_EtwWriteTransfer(v30, v17, v16, v36[3 * v16], v38);
    }
    v16 = (unsigned int)(v16 + 1);
    v55 = v16;
    v22 += v7;
    v25 = v22;
    v56 = v22;
    v23 -= v7;
    v65 = v23;
    v24 = v60;
    LODWORD(v7) = v66;
  }
  v33 = v69;
  BadAddressRanges = FsLibGetBadAddressRanges(*(_QWORD *)(v58 + 224), v17, (int)v59, v16, Entry, v46, v69, v61);
  v12 = BadAddressRanges;
  v50 = BadAddressRanges;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
  {
    McTemplateU0dd_EtwWriteTransfer(v30, &fsctrl_c45038, BadAddressRanges, *(_DWORD *)(v33 + 4));
  }
  if ( v12 >= 0 )
  {
    v16 = 0LL;
    v55 = 0;
    goto LABEL_80;
  }
  v12 = v50;
  if ( NtfsStatusDebugFlags
    && v50 < 0xFFFFFFED
    && v50 != -1073741802
    && v50 + 2147483643 > 1
    && v50 != -1073741807
    && v50 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v50, 0x12AFF7u);
  }
  if ( v50 != -2147483643 )
  {
    if ( NtfsStatusDebugFlags
      && v50 < 0xFFFFFFED
      && v50 != -1073741802
      && v50 != -2147483642
      && v50 != -1073741807
      && v50 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v50, 0x12B007u);
    }
    NtfsRaiseStatusInternal(a1, v50, 0, v53, 1224711LL);
  }
  v8 = v54;
  LODWORD(v16) = v55;
LABEL_88:
  if ( (_DWORD)v16 )
  {
    if ( v12 != -2147483643 )
    {
      v12 = FsLibGetBadAddressRanges(*(_QWORD *)(v58 + 224), v17, (int)v59, v16, Entry, v46, v33, v61);
      v50 = v12;
      if ( v12 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v12 < 0xFFFFFFED
          && v12 != -1073741802
          && (unsigned int)(v12 + 2147483643) > 1
          && v12 != -1073741807
          && v12 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v12, 0x12B065u);
        }
        if ( v12 != -2147483643 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v12 < 0xFFFFFFED
            && v12 != -1073741802
            && v12 != -2147483642
            && v12 != -1073741807
            && v12 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v12, 0x12B071u);
          }
          NtfsRaiseStatusInternal(a1, v12, 0, v53, 1224817LL);
        }
        v8 = v54;
      }
    }
  }
  v39 = 24LL * *(unsigned int *)(v33 + 4) + 16;
  v40 = v72;
  *(_QWORD *)(v72 + 56) = v39;
  if ( v51 )
    NtfsCleanupAttributeContext(v39, v73);
  if ( v52 )
  {
    v41 = v8;
    if ( *(_WORD *)v8 != 1794 )
      v41 = *(_QWORD *)(v8 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v41 + 112));
  }
  ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v59);
  v44 = P;
  if ( P != v74 )
    ExFreePoolWithTag(P, 0);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
  {
    McTemplateU0pdu_EtwWriteTransfer((__int64)v44, v42, v8, v12, 0);
  }
  if ( NtfsStatusDebugFlags
    && v50
    && v50 != 294
    && v50 - 298 > 1
    && v50 < 0xFFFFFFED
    && v50 != -1073741802
    && v50 + 2147483643 > 1
    && v50 != -1073741807
    && v50 != 259
    && v50 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v50, 0x12B0ADu);
  }
  LOBYTE(v43) = v40 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v40, v50, v43, (v50 & 0x80000000) == 0);
  return v50;
}
