/*
 * XREFs of NtfsQueryBadRanges
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     FsLibGetBadAddressRanges
 *     McTemplateU0dd_EtwWriteTransfer
 *     McTemplateU0pdu_EtwWriteTransfer
 *     McTemplateU0piiii_EtwWriteTransfer
 *     McTemplateU0qiii_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquirePagingShared
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupAllocation
 *     NtfsLookupInFileRecord
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsQueryBadRanges(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _IRP *MasterIrp; // r12
  unsigned int Length; // edi
  SIZE_T Options; // r13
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
  PVOID v42; // rcx
  int v44; // [rsp+70h] [rbp-210h]
  char v45; // [rsp+98h] [rbp-1E8h]
  unsigned int v46; // [rsp+9Ch] [rbp-1E4h]
  unsigned int v47; // [rsp+9Ch] [rbp-1E4h]
  char v48; // [rsp+A0h] [rbp-1E0h]
  char v49; // [rsp+A1h] [rbp-1DFh]
  __int64 v50; // [rsp+A8h] [rbp-1D8h] BYREF
  __int64 v51; // [rsp+B8h] [rbp-1C8h] BYREF
  int v52; // [rsp+C0h] [rbp-1C0h]
  LONGLONG v53; // [rsp+C8h] [rbp-1B8h] BYREF
  unsigned __int64 v54; // [rsp+D0h] [rbp-1B0h]
  __int64 v55; // [rsp+D8h] [rbp-1A8h] BYREF
  PVOID v56; // [rsp+E0h] [rbp-1A0h]
  int v57; // [rsp+E8h] [rbp-198h]
  int v58; // [rsp+ECh] [rbp-194h]
  PVOID Entry; // [rsp+F0h] [rbp-190h]
  PVOID P; // [rsp+F8h] [rbp-188h]
  LONGLONG v61; // [rsp+100h] [rbp-180h] BYREF
  unsigned __int64 v62; // [rsp+108h] [rbp-178h]
  ULONG v63; // [rsp+110h] [rbp-170h]
  __int64 v64; // [rsp+118h] [rbp-168h]
  LONGLONG v65; // [rsp+120h] [rbp-160h] BYREF
  __int64 v66; // [rsp+128h] [rbp-158h]
  __int64 v67; // [rsp+130h] [rbp-150h]
  LONGLONG v68; // [rsp+138h] [rbp-148h]
  _IRP *v69; // [rsp+140h] [rbp-140h]
  __int64 v70[12]; // [rsp+148h] [rbp-138h] BYREF
  _BYTE v71[160]; // [rsp+1A8h] [rbp-D8h] BYREF

  v69 = a2;
  v67 = a1;
  v55 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v65 = 0LL;
  v61 = 0LL;
  v45 = 0;
  memset(v70, 0, 0x58uLL);
  v48 = 0;
  P = v71;
  v56 = 0LL;
  Entry = 0LL;
  a2->IoStatus.Information = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v66 = (__int64)MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v58 = Length;
  Options = CurrentStackLocation->Parameters.Create.Options;
  v63 = CurrentStackLocation->Parameters.Create.Options;
  NtfsDecodeFileObject(
    a1,
    (__int64)CurrentStackLocation->FileObject,
    (__int64)&v55,
    &v50,
    (__int64)&v51,
    (__int64)&v53,
    0);
  if ( !_bittest((const signed __int32 *)(v55 + 24), 0x12u) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004B1, 0x12AE23u);
    }
    NtfsRaiseStatusInternal(a1, 0xC00004B1, 0LL, v50, 1224227LL);
  }
  v8 = v51;
  v9 = *(_QWORD *)(v51 + 176);
  if ( (!_bittest((const signed __int32 *)(*(_QWORD *)(v9 + 96) + 24LL), 0x12u)
     || (*(_DWORD *)(v9 + 4) & 0x100) != 0 && *(_DWORD *)(v9 + 8) != 2
     || (*(_DWORD *)(v51 + 496) & 0x20) != 0
     || (*(_WORD *)(v51 + 444) & 0xC0FF) != 0
     || (*(_DWORD *)(v51 + 192) & 8) != 0
     || *(_DWORD *)(v51 + 248) != 128
     || *(_DWORD *)(v51 + 432))
    && (!NtfsMapLogfileInDaxMode
     || !_bittest((const signed __int32 *)(*(_QWORD *)(v51 + 184) + 24LL), 0x12u)
     || *(_DWORD *)(v9 + 8) != 2) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004B2, 0x12AE27u);
    }
    NtfsRaiseStatusInternal(a1, 0xC00004B2, 0LL, v50, 1224231LL);
  }
  if ( Length < 0x10 || (unsigned int)(Options - 1) <= 0x16 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x12AE35u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000023, 0LL, v50, 1224245LL);
  }
  v10 = *(_DWORD *)(v51 + 496);
  if ( (v10 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0x12AE3Fu);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000189, 0LL, v50, 1224255LL);
  }
  if ( (v10 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000123, 0x12AE44u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000123, 0LL, v50, 1224260LL);
  }
  v11 = -1073741202;
  if ( (v10 & 0x10000) != 0 )
  {
    v12 = -1073741202;
  }
  else
  {
    v12 = (v10 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  v46 = v12;
  if ( v12 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v12 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v12, 0x12AE49u);
    }
    NtfsRaiseStatusInternal(a1, v46, 0LL, v50, 1224265LL);
  }
  if ( (_DWORD)Options )
  {
    v13 = *(_DWORD *)(&a2->AssociatedIrp.MasterIrp->Size + 1);
    if ( !v13
      || (v14 = 16LL * v13, v68 = v14, v14 > 0xFFFFFFFF)
      || (int)v14 + 8 < (unsigned int)v14
      || (unsigned int)Options < (int)v14 + 8 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12AE5Bu);
      }
      NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, v50, 1224283LL);
    }
  }
  if ( (unsigned int)Options > 0x98 )
  {
    P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Options, 'fFtN');
  }
  memmove(P, a2->AssociatedIrp.MasterIrp, Options);
  *(_OWORD *)&MasterIrp->Type = 0LL;
  v56 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  if ( !v56 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x12AE7Eu);
    }
    NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, v50, 1224318LL);
  }
  Entry = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  if ( !Entry )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x12AE85u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, v50, 1224325LL);
  }
  v15 = 0LL;
  v52 = 0;
  v49 = NtfsAcquirePagingShared(a1, v8, 1u, 0LL);
  v17 = *(_DWORD *)(v8 + 496);
  if ( (v17 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0x12AEA2u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000189, 0LL, v50, 1224354LL);
  }
  if ( (v17 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000123, 0x12AEA7u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000123, 0LL, v50, 1224359LL);
  }
  if ( (v17 & 0x10000) == 0 )
  {
    v11 = (v17 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  v47 = v11;
  if ( v11 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v11 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v11, 0x12AEACu);
    }
    NtfsRaiseStatusInternal(a1, v11, 0LL, v50, 1224364LL);
  }
  if ( (*(_DWORD *)(v8 + 192) & 0x20) == 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 176), v8, 4);
    if ( (*(_DWORD *)(v8 + 192) & 0x20) == 0 )
    {
      v48 = 1;
      v18 = v50;
      v19 = (_DWORD *)(v50 + 8);
      if ( !NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              v50,
              (int *)(v50 + 8),
              *(unsigned int *)(v8 + 248),
              (PCUNICODE_STRING)(v8 + 256),
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v70) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x21B0012AEDFLL, v20, v19, v18, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21B0012AEDFLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x12AEDFu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v50 + 8), v50, 1224415LL);
      }
      NtfsUpdateScbFromAttribute(a1, v8, v70[0]);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 176), 0);
  }
  v21 = 0LL;
  v53 = 0LL;
  v22 = 0LL;
  v62 = 0LL;
  v23 = 0;
  v57 = 0;
  v24 = 0LL;
  while ( 1 )
  {
    if ( (_DWORD)Options )
    {
      while ( !v22 && v23 < *((_DWORD *)P + 1) )
      {
        v21 = *((_QWORD *)P + 2 * v23 + 1);
        v53 = v21;
        v16 = *(_QWORD *)(v8 + 24);
        if ( v21 < v16 )
        {
          v22 = *((_QWORD *)P + 2 * v23 + 2);
          v62 = v22;
          v54 = v22 + v21;
          if ( v22 + v21 < v21 )
          {
            v64 = -1LL;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12AF2Du);
            }
            NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, v50, 1224493LL);
          }
          v64 = v22 + v21;
          if ( v22 + v21 > v16 )
          {
            v54 = v16;
            v64 = v16;
            v22 = v16 - v21;
            v62 = v16 - v21;
          }
          v45 = 1;
        }
        v57 = ++v23;
      }
    }
    else if ( !v24 )
    {
      v22 = *(_QWORD *)(v8 + 24);
      v62 = v22;
      v25 = v22;
      v54 = v22;
      v64 = v22;
      v45 = 1;
      goto LABEL_53;
    }
    v25 = v54;
LABEL_53:
    if ( !v22 )
    {
      v32 = v66;
      goto LABEL_87;
    }
    v26 = (unsigned int)*(char *)(v55 + 488);
    v27 = v21 >> *(_BYTE *)(v55 + 488);
    v53 = v27;
    v28 = (__int64)(v25 + *(unsigned int *)(v55 + 480)) >> v26;
    v68 = v28 - v27;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x1000) != 0 )
    {
      v44 = v27;
      McTemplateU0piiii_EtwWriteTransfer(v26, &fsctrl_c44887, v8, v21, v22);
      v27 = v53;
    }
    if ( v45 )
    {
      NtfsPreloadAllocationInternal(a1, v8, 0, v27, v28 - 1, 0LL);
      v45 = 0;
    }
    if ( !(unsigned __int8)NtfsLookupAllocation(a1, v8, v53, &v65, &v61) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x21C0012AF85LL,
        v30,
        (_DWORD *)(*(_QWORD *)(v8 + 176) + 8LL),
        *(_QWORD *)(v8 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21C0012AF85LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x12AF85u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(v51 + 176) + 8LL),
        *(_QWORD *)(v51 + 176),
        1224581LL);
    }
    v31 = v61;
    if ( v61 > v68 )
    {
      v31 = v68;
    }
    v61 = v31;
    if ( (unsigned int)v15 >= 0x2A )
    {
      break;
    }
LABEL_79:
    v34 = 3 * v15;
    v35 = v56;
    *((_QWORD *)v56 + v34) = v21;
    v36 = v55;
    v37 = (v65 << *(_BYTE *)(v55 + 488)) + ((unsigned int)v21 & *(_DWORD *)(v55 + 480));
    v35[v34 + 1] = v37;
    LOBYTE(v29) = *(_BYTE *)(v36 + 488);
    Options = (v61 << v29) - ((unsigned int)v21 & *(_DWORD *)(v36 + 480));
    if ( Options > v22 )
    {
      Options = v22;
    }
    v35[3 * v15 + 2] = Options;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x1000) != 0 )
    {
      v44 = Options;
      McTemplateU0qiii_EtwWriteTransfer(v29, v16, v15, v21, v37);
    }
    v15 = (unsigned int)(v15 + 1);
    v52 = v15;
    v21 += Options;
    v24 = v21;
    v53 = v21;
    v22 -= Options;
    v62 = v22;
    v23 = v57;
    LODWORD(Options) = v63;
  }
  v32 = v66;
  BadAddressRanges = FsLibGetBadAddressRanges(
                       *(_DEVICE_OBJECT **)(v55 + 224),
                       v16,
                       (__int64)v56,
                       v15,
                       (_IRP *)Entry,
                       v44,
                       v66,
                       v58);
  v11 = BadAddressRanges;
  v47 = BadAddressRanges;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x1000) != 0 )
  {
    McTemplateU0dd_EtwWriteTransfer(v29, &fsctrl_c44961, BadAddressRanges, *(_DWORD *)(v32 + 4));
  }
  if ( v11 >= 0 )
  {
    v15 = 0LL;
    v52 = 0;
    goto LABEL_79;
  }
  v11 = v47;
  if ( NtfsStatusDebugFlags
    && v47 < 0xFFFFFFED
    && v47 != -1073741802
    && v47 + 2147483643 > 1
    && v47 != -1073741807
    && v47 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v47, 0x12AFAAu);
  }
  if ( v47 != -2147483643 )
  {
    if ( NtfsStatusDebugFlags
      && v47 < 0xFFFFFFED
      && v47 != -1073741802
      && v47 != -2147483642
      && v47 != -1073741807
      && v47 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v47, 0x12AFBAu);
    }
    NtfsRaiseStatusInternal(a1, v47, 0LL, v50, 1224634LL);
  }
  v8 = v51;
  LODWORD(v15) = v52;
LABEL_87:
  if ( (_DWORD)v15 )
  {
    if ( v11 != -2147483643 )
    {
      v11 = FsLibGetBadAddressRanges(
              *(_DEVICE_OBJECT **)(v55 + 224),
              v16,
              (__int64)v56,
              v15,
              (_IRP *)Entry,
              v44,
              v32,
              v58);
      v47 = v11;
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
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v11, 0x12B024u);
          }
          NtfsRaiseStatusInternal(a1, v11, 0LL, v50, 1224740LL);
        }
        v8 = v51;
      }
    }
  }
  v38 = 24LL * *(unsigned int *)(v32 + 4) + 16;
  v39 = v69;
  v69->IoStatus.Information = v38;
  if ( v48 )
  {
    NtfsCleanupAttributeContext(v38, v70);
  }
  if ( v49 )
  {
    v40 = v8;
    if ( *(_WORD *)v8 != 1794 )
    {
      v40 = *(_QWORD *)(v8 + 176);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v40 + 112));
  }
  ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v56);
  v42 = P;
  if ( P != v71 )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x1000) != 0 )
  {
    McTemplateU0pdu_EtwWriteTransfer((__int64)v42, v41, v8, v11, 0);
  }
  if ( NtfsStatusDebugFlags
    && v47
    && v47 != 294
    && v47 - 298 > 1
    && v47 < 0xFFFFFFED
    && v47 != -1073741802
    && v47 + 2147483643 > 1
    && v47 != -1073741807
    && v47 != 259
    && v47 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v47, 0x12B060u);
  }
  NtfsExtendedCompleteRequestInternal(a1, v39, v47, v39 != 0LL, (v47 & 0x80000000) == 0);
  return v47;
}
