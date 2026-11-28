/*
 * XREFs of NtfsQueryBadRanges @ 0x1C0234738
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupAllocation @ 0x1C00197B0 (NtfsLookupAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0dd_EtwWriteTransfer @ 0x1C004A214 (McTemplateU0dd_EtwWriteTransfer.c)
 *     McTemplateU0pdu_EtwWriteTransfer @ 0x1C0054790 (McTemplateU0pdu_EtwWriteTransfer.c)
 *     McTemplateU0piiii_EtwWriteTransfer @ 0x1C0054908 (McTemplateU0piiii_EtwWriteTransfer.c)
 *     McTemplateU0qiii_EtwWriteTransfer @ 0x1C00557A4 (McTemplateU0qiii_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     FsLibGetBadAddressRanges @ 0x1C02AE110 (FsLibGetBadAddressRanges.c)
 */

__int64 __fastcall NtfsQueryBadRanges(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  _OWORD *v5; // r12
  unsigned int v6; // edi
  SIZE_T v7; // r13
  __int64 v8; // rsi
  __int64 v9; // rdx
  int v10; // eax
  signed int v11; // edi
  signed int v12; // eax
  unsigned int v13; // ecx
  unsigned __int64 v14; // rax
  __int64 v15; // r12
  unsigned __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // r14
  _DWORD *v19; // r15
  __int64 v20; // r9
  __int64 v21; // r15
  SIZE_T v22; // r14
  unsigned int v23; // r8d
  __int64 v24; // rax
  SIZE_T v25; // rax
  __int64 v26; // rcx
  LONGLONG v27; // rdx
  __int64 v28; // r13
  __int64 v29; // rcx
  __int64 v30; // r9
  LONGLONG v31; // rax
  __int64 v32; // r13
  int BadAddressRanges; // eax
  __int64 v34; // r10
  _QWORD *v35; // r9
  __int64 v36; // r13
  LONGLONG v37; // r11
  __int64 v38; // rcx
  _IRP *v39; // r15
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // r9
  PVOID v43; // rcx
  int v45; // [rsp+70h] [rbp-210h]
  char v46; // [rsp+98h] [rbp-1E8h]
  int v47; // [rsp+9Ch] [rbp-1E4h]
  unsigned int v48; // [rsp+9Ch] [rbp-1E4h]
  char v49; // [rsp+A0h] [rbp-1E0h]
  char v50; // [rsp+A1h] [rbp-1DFh]
  __int64 v51; // [rsp+A8h] [rbp-1D8h] BYREF
  __int64 v52; // [rsp+B8h] [rbp-1C8h] BYREF
  int v53; // [rsp+C0h] [rbp-1C0h]
  LONGLONG v54; // [rsp+C8h] [rbp-1B8h] BYREF
  unsigned __int64 v55; // [rsp+D0h] [rbp-1B0h]
  __int64 v56; // [rsp+D8h] [rbp-1A8h] BYREF
  PVOID v57; // [rsp+E0h] [rbp-1A0h]
  int v58; // [rsp+E8h] [rbp-198h]
  int v59; // [rsp+ECh] [rbp-194h]
  PVOID Entry; // [rsp+F0h] [rbp-190h]
  PVOID P; // [rsp+F8h] [rbp-188h]
  LONGLONG v62; // [rsp+100h] [rbp-180h] BYREF
  unsigned __int64 v63; // [rsp+108h] [rbp-178h]
  int v64; // [rsp+110h] [rbp-170h]
  __int64 v65; // [rsp+118h] [rbp-168h]
  LONGLONG v66; // [rsp+120h] [rbp-160h] BYREF
  __int64 v67; // [rsp+128h] [rbp-158h]
  __int64 v68; // [rsp+130h] [rbp-150h]
  LONGLONG v69; // [rsp+138h] [rbp-148h]
  _IRP *v70; // [rsp+140h] [rbp-140h]
  __int64 v71[12]; // [rsp+148h] [rbp-138h] BYREF
  _BYTE v72[160]; // [rsp+1A8h] [rbp-D8h] BYREF

  v70 = (_IRP *)a2;
  v68 = a1;
  v56 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v66 = 0LL;
  v62 = 0LL;
  v46 = 0;
  memset(v71, 0, 0x58uLL);
  v49 = 0;
  P = v72;
  v57 = 0LL;
  Entry = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_OWORD **)(a2 + 24);
  v67 = (__int64)v5;
  v6 = *(_DWORD *)(v4 + 8);
  v59 = v6;
  v7 = *(unsigned int *)(v4 + 16);
  v64 = *(_DWORD *)(v4 + 16);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v56, &v51, (__int64)&v52, (__int64)&v54, 0);
  if ( !_bittest((const signed __int32 *)(v56 + 24), 0x12u) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004B1, 0x12AE23u);
    NtfsRaiseStatusInternal(a1, -1073740623, 0, v51, 1224227LL);
  }
  v8 = v52;
  v9 = *(_QWORD *)(v52 + 176);
  if ( (!_bittest((const signed __int32 *)(*(_QWORD *)(v9 + 96) + 24LL), 0x12u)
     || (*(_DWORD *)(v9 + 4) & 0x100) != 0 && *(_DWORD *)(v9 + 8) != 2
     || (*(_DWORD *)(v52 + 496) & 0x20) != 0
     || (*(_WORD *)(v52 + 444) & 0xC0FF) != 0
     || (*(_DWORD *)(v52 + 192) & 8) != 0
     || *(_DWORD *)(v52 + 248) != 128
     || *(_DWORD *)(v52 + 432))
    && (!NtfsMapLogfileInDaxMode
     || !_bittest((const signed __int32 *)(*(_QWORD *)(v52 + 184) + 24LL), 0x12u)
     || *(_DWORD *)(v9 + 8) != 2) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004B2, 0x12AE27u);
    NtfsRaiseStatusInternal(a1, -1073740622, 0, v51, 1224231LL);
  }
  if ( v6 < 0x10 || (unsigned int)(v7 - 1) <= 0x16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12AE35u);
    NtfsRaiseStatusInternal(a1, -1073741789, 0, v51, 1224245LL);
  }
  v10 = *(_DWORD *)(v52 + 496);
  if ( (v10 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12AE3Fu);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v51, 1224255LL);
  }
  if ( (v10 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x12AE44u);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v51, 1224260LL);
  }
  v11 = -1073741202;
  if ( (v10 & 0x10000) != 0 )
    v12 = -1073741202;
  else
    v12 = (v10 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v47 = v12;
  if ( v12 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v12 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(a1, v12, 0x12AE49u);
    NtfsRaiseStatusInternal(a1, v47, 0, v51, 1224265LL);
  }
  if ( (_DWORD)v7 )
  {
    v13 = *(_DWORD *)(*(_QWORD *)(a2 + 24) + 4LL);
    if ( !v13
      || (v14 = 16LL * v13, v69 = v14, v14 > 0xFFFFFFFF)
      || (int)v14 + 8 < (unsigned int)v14
      || (unsigned int)v7 < (int)v14 + 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12AE5Bu);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, v51, 1224283LL);
    }
  }
  if ( (unsigned int)v7 > 0x98 )
    P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v7, 0x6646744Eu);
  memmove(P, *(const void **)(a2 + 24), v7);
  *v5 = 0LL;
  v57 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  if ( !v57 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x12AE7Eu);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, v51, 1224318LL);
  }
  Entry = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  if ( !Entry )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x12AE85u);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, v51, 1224325LL);
  }
  v15 = 0LL;
  v53 = 0;
  v50 = NtfsAcquirePagingShared(a1, v8, 1u, 0LL);
  v17 = *(_DWORD *)(v8 + 496);
  if ( (v17 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12AEA2u);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v51, 1224354LL);
  }
  if ( (v17 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x12AEA7u);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v51, 1224359LL);
  }
  if ( (v17 & 0x10000) == 0 )
    v11 = (v17 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v48 = v11;
  if ( v11 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v11 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(a1, v11, 0x12AEACu);
    NtfsRaiseStatusInternal(a1, v11, 0, v51, 1224364LL);
  }
  if ( (*(_DWORD *)(v8 + 192) & 0x20) == 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 176), v8, 4);
    if ( (*(_DWORD *)(v8 + 192) & 0x20) == 0 )
    {
      v49 = 1;
      v18 = v51;
      v19 = (_DWORD *)(v51 + 8);
      if ( !NtfsLookupInFileRecord(
              a1,
              v51,
              (_DWORD *)(v51 + 8),
              *(_DWORD *)(v8 + 248),
              (PCUNICODE_STRING)(v8 + 256),
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v71) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 1224415, v20, v19, v18, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21B0012AEDFLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12AEDFu);
        NtfsRaiseStatusInternal(a1, -1073741566, v51 + 8, v51, 1224415LL);
      }
      NtfsUpdateScbFromAttribute(a1, v8, v71[0]);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 176), 0);
  }
  v21 = 0LL;
  v54 = 0LL;
  v22 = 0LL;
  v63 = 0LL;
  v23 = 0;
  v58 = 0;
  v24 = 0LL;
  while ( 1 )
  {
    if ( (_DWORD)v7 )
    {
      while ( !v22 && v23 < *((_DWORD *)P + 1) )
      {
        v21 = *((_QWORD *)P + 2 * v23 + 1);
        v54 = v21;
        v16 = *(_QWORD *)(v8 + 24);
        if ( v21 < v16 )
        {
          v22 = *((_QWORD *)P + 2 * v23 + 2);
          v63 = v22;
          v55 = v22 + v21;
          if ( v22 + v21 < v21 )
          {
            v65 = -1LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12AF2Du);
            NtfsRaiseStatusInternal(a1, -1073741811, 0, v51, 1224493LL);
          }
          v65 = v22 + v21;
          if ( v22 + v21 > v16 )
          {
            v55 = v16;
            v65 = v16;
            v22 = v16 - v21;
            v63 = v16 - v21;
          }
          v46 = 1;
        }
        v58 = ++v23;
      }
    }
    else if ( !v24 )
    {
      v22 = *(_QWORD *)(v8 + 24);
      v63 = v22;
      v25 = v22;
      v55 = v22;
      v65 = v22;
      v46 = 1;
      goto LABEL_53;
    }
    v25 = v55;
LABEL_53:
    if ( !v22 )
    {
      v32 = v67;
      goto LABEL_87;
    }
    v26 = (unsigned int)*(char *)(v56 + 488);
    v27 = v21 >> *(_BYTE *)(v56 + 488);
    v54 = v27;
    v28 = (__int64)(v25 + *(unsigned int *)(v56 + 480)) >> v26;
    v69 = v28 - v27;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
    {
      v45 = v27;
      McTemplateU0piiii_EtwWriteTransfer(v26, &fsctrl_c44887, v8, v21, v22);
      v27 = v54;
    }
    if ( v46 )
    {
      NtfsPreloadAllocationInternal(a1, v8, 0, v27, v28 - 1, 0LL);
      v46 = 0;
    }
    if ( !(unsigned __int8)NtfsLookupAllocation(a1, v8, v54, &v66, &v62) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        1224581,
        v30,
        (_DWORD *)(*(_QWORD *)(v8 + 176) + 8LL),
        *(_QWORD *)(v8 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21C0012AF85LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12AF85u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v52 + 176) + 8, *(_QWORD *)(v52 + 176), 1224581LL);
    }
    v31 = v62;
    if ( v62 > v69 )
      v31 = v69;
    v62 = v31;
    if ( (unsigned int)v15 >= 0x2A )
      break;
LABEL_79:
    v34 = 3 * v15;
    v35 = v57;
    *((_QWORD *)v57 + v34) = v21;
    v36 = v56;
    v37 = (v66 << *(_BYTE *)(v56 + 488)) + ((unsigned int)v21 & *(_DWORD *)(v56 + 480));
    v35[v34 + 1] = v37;
    LOBYTE(v29) = *(_BYTE *)(v36 + 488);
    v7 = (v62 << v29) - ((unsigned int)v21 & *(_DWORD *)(v36 + 480));
    if ( v7 > v22 )
      v7 = v22;
    v35[3 * v15 + 2] = v7;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
    {
      v45 = v7;
      McTemplateU0qiii_EtwWriteTransfer(v29, v16, v15, v21, v37);
    }
    v15 = (unsigned int)(v15 + 1);
    v53 = v15;
    v21 += v7;
    v24 = v21;
    v54 = v21;
    v22 -= v7;
    v63 = v22;
    v23 = v58;
    LODWORD(v7) = v64;
  }
  v32 = v67;
  BadAddressRanges = FsLibGetBadAddressRanges(*(_QWORD *)(v56 + 224), v16, (int)v57, v15, Entry, v45, v67, v59);
  v11 = BadAddressRanges;
  v48 = BadAddressRanges;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
  {
    McTemplateU0dd_EtwWriteTransfer(v29, &fsctrl_c44961, BadAddressRanges, *(_DWORD *)(v32 + 4));
  }
  if ( v11 >= 0 )
  {
    v15 = 0LL;
    v53 = 0;
    goto LABEL_79;
  }
  v11 = v48;
  if ( NtfsStatusDebugFlags
    && v48 < 0xFFFFFFED
    && v48 != -1073741802
    && v48 + 2147483643 > 1
    && v48 != -1073741807
    && v48 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v48, 0x12AFAAu);
  }
  if ( v48 != -2147483643 )
  {
    if ( NtfsStatusDebugFlags
      && v48 < 0xFFFFFFED
      && v48 != -1073741802
      && v48 != -2147483642
      && v48 != -1073741807
      && v48 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v48, 0x12AFBAu);
    }
    NtfsRaiseStatusInternal(a1, v48, 0, v51, 1224634LL);
  }
  v8 = v52;
  LODWORD(v15) = v53;
LABEL_87:
  if ( (_DWORD)v15 )
  {
    if ( v11 != -2147483643 )
    {
      v11 = FsLibGetBadAddressRanges(*(_QWORD *)(v56 + 224), v16, (int)v57, v15, Entry, v45, v32, v59);
      v48 = v11;
      if ( v11 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v11 < 0xFFFFFFED
          && v11 != -1073741802
          && (unsigned int)(v11 + 2147483643) > 1
          && v11 != -1073741807
          && v11 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v11, 0x12B018u);
        }
        if ( v11 != -2147483643 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v11 < 0xFFFFFFED
            && v11 != -1073741802
            && v11 != -2147483642
            && v11 != -1073741807
            && v11 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v11, 0x12B024u);
          }
          NtfsRaiseStatusInternal(a1, v11, 0, v51, 1224740LL);
        }
        v8 = v52;
      }
    }
  }
  v38 = 24LL * *(unsigned int *)(v32 + 4) + 16;
  v39 = v70;
  *((_QWORD *)v70 + 7) = v38;
  if ( v49 )
    NtfsCleanupAttributeContext(v38, v71);
  if ( v50 )
  {
    v40 = v8;
    if ( *(_WORD *)v8 != 1794 )
      v40 = *(_QWORD *)(v8 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v40 + 112));
  }
  ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v57);
  v43 = P;
  if ( P != v72 )
    ExFreePoolWithTag(P, 0);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
  {
    McTemplateU0pdu_EtwWriteTransfer((__int64)v43, v41, v8, v11, 0);
  }
  if ( NtfsStatusDebugFlags
    && v48
    && v48 != 294
    && v48 - 298 > 1
    && v48 < 0xFFFFFFED
    && v48 != -1073741802
    && v48 + 2147483643 > 1
    && v48 != -1073741807
    && v48 != 259
    && v48 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v48, 0x12B060u);
  }
  LOBYTE(v42) = v39 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, v39, v48, v42, (v48 & 0x80000000) == 0);
  return v48;
}
