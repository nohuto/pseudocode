/*
 * XREFs of TxfInitializeTopsStream @ 0x1C019FB6C
 * Callers:
 *     TxfStartRm @ 0x1C0198210 (TxfStartRm.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0015040 (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0032E10 (TxfFlushAndInvalidateExistingStructures.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memcmp @ 0x1C00378D0 (memcmp.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x1C005580C (McTemplateU0spj_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0spjs_EtwWriteTransfer @ 0x1C006A380 (McTemplateU0spjs_EtwWriteTransfer.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00E2D08 (NtfsAddPagingIoToFcb.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     TxfDeleteTxfRmcb @ 0x1C01893C4 (TxfDeleteTxfRmcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A2328 (NtfsInitializeFileInDirectory.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsClearPerFileQuota @ 0x1C0252420 (NtfsClearPerFileQuota.c)
 */

void __fastcall TxfInitializeTopsStream(_DWORD *a1, __int64 a2, char a3)
{
  __int64 v5; // r13
  char v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  char v11; // r12
  unsigned int i; // eax
  __int64 v13; // rdx
  __int64 *v14; // r13
  unsigned int v15; // eax
  __int64 v16; // rcx
  int v17; // r9d
  char *v18; // rcx
  int v19; // r8d
  int v20; // r9d
  _DWORD *v21; // r15
  __int64 *v22; // r15
  __int64 v23; // rcx
  unsigned int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // r15
  _DWORD *v27; // r12
  int v28; // r9d
  _QWORD *QuadPart; // rax
  __int64 v30; // rdi
  __int64 v31; // rax
  unsigned int v32; // edi
  PVOID PoolWithTag; // rax
  _DWORD *v34; // rax
  void *v35; // rdx
  size_t v36; // r9
  size_t v37; // r8
  PVOID v38; // rax
  unsigned __int64 *v39; // r13
  struct _CC_FILE_SIZES *v40; // rdi
  __int64 v41; // rcx
  LARGE_INTEGER v42; // rax
  signed __int64 v43; // rdi
  LARGE_INTEGER v44; // rcx
  LARGE_INTEGER v45; // rax
  size_t v46; // rdi
  int v47; // edx
  unsigned __int64 *v48; // r10
  __int64 v49; // rcx
  char v50; // al
  char v51; // al
  __int64 v52; // r12
  __int16 v53; // r13
  const void *v54; // r9
  unsigned int v55; // eax
  __int16 v56; // ax
  __int64 v57; // rcx
  char *v58; // rcx
  char *v59; // rdx
  __int64 v60; // r15
  char *v61; // rcx
  int v62; // edi
  int v63; // edi
  __int64 v64; // rcx
  int v65; // r8d
  int v66; // r9d
  int v67; // edi
  signed __int64 v68; // rcx
  signed __int64 *v69; // rdi
  signed __int64 *v70; // r10
  signed __int64 v71; // rax
  int v72; // edx
  signed __int64 v73; // r8
  bool v74; // zf
  signed __int64 v75; // r9
  unsigned __int64 *v76; // r8
  signed __int64 v77; // r9
  signed __int64 v78; // rcx
  unsigned __int64 v79; // rax
  NTSTATUS Status; // edx
  const char *v81; // rcx
  __int64 v82; // rcx
  unsigned int v83; // eax
  __int64 v84; // rdx
  unsigned int j; // eax
  __int64 v86; // rdx
  char v87[8]; // [rsp+A0h] [rbp-240h]
  char v88[8]; // [rsp+A0h] [rbp-240h]
  char v89; // [rsp+D8h] [rbp-208h]
  char v90; // [rsp+D9h] [rbp-207h]
  int v91[2]; // [rsp+E0h] [rbp-200h] BYREF
  char v92; // [rsp+E8h] [rbp-1F8h]
  char v93; // [rsp+E9h] [rbp-1F7h]
  unsigned int v94; // [rsp+ECh] [rbp-1F4h]
  char *v95; // [rsp+F0h] [rbp-1F0h] BYREF
  size_t Size; // [rsp+100h] [rbp-1E0h]
  PVOID Bcb; // [rsp+108h] [rbp-1D8h] BYREF
  __int64 v98; // [rsp+110h] [rbp-1D0h]
  unsigned int v99; // [rsp+118h] [rbp-1C8h]
  LARGE_INTEGER EndOffset; // [rsp+120h] [rbp-1C0h] BYREF
  signed __int64 *v101; // [rsp+128h] [rbp-1B8h]
  unsigned int v102; // [rsp+130h] [rbp-1B0h]
  int v103; // [rsp+134h] [rbp-1ACh] BYREF
  __int64 v104; // [rsp+138h] [rbp-1A8h]
  _FILE_OBJECT **v105; // [rsp+140h] [rbp-1A0h]
  LARGE_INTEGER StartOffset; // [rsp+148h] [rbp-198h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+150h] [rbp-190h] BYREF
  UNICODE_STRING v108; // [rsp+158h] [rbp-188h] BYREF
  size_t v109; // [rsp+168h] [rbp-178h]
  int *v110; // [rsp+170h] [rbp-170h]
  _DWORD *v111; // [rsp+178h] [rbp-168h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+180h] [rbp-160h] BYREF
  int v113[24]; // [rsp+198h] [rbp-148h] BYREF
  _DWORD *v114; // [rsp+1F8h] [rbp-E8h]
  __int64 v115; // [rsp+200h] [rbp-E0h]
  __int16 v116; // [rsp+208h] [rbp-D8h]
  __int16 v117; // [rsp+20Ah] [rbp-D6h]
  const void *v118; // [rsp+210h] [rbp-D0h]
  UNICODE_STRING v119; // [rsp+218h] [rbp-C8h] BYREF
  __int128 Source1; // [rsp+228h] [rbp-B8h] BYREF
  _QWORD v121[14]; // [rsp+238h] [rbp-A8h] BYREF

  v93 = a3;
  v111 = a1;
  v5 = a2 + 280;
  *(_QWORD *)v91 = 0LL;
  *(_QWORD *)&v108.Length = 393220LL;
  v108.Buffer = (PWCH)L"$T";
  Bcb = 0LL;
  v6 = 0;
  v92 = 0;
  v119 = 0LL;
  v103 = 0;
  v95 = 0LL;
  FileOffset.QuadPart = 0LL;
  StartOffset.QuadPart = 0LL;
  IoStatus = 0LL;
  memset(v113, 0, 0x58uLL);
  v7 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v7 + 6328) )
  {
    v8 = *(_QWORD *)(v7 + 6320);
    v104 = v8;
    if ( !v8 )
      ExRaiseStatus(-1073741608);
  }
  else
  {
    v8 = *(_QWORD *)(a2 + 96);
    v104 = v8;
  }
  NtfsAcquireExclusiveScbEx((__int64)a1, v8, 0);
  v94 = TxfFlushAndInvalidateExistingStructures((__int64)a1, v8, &NtfsTopsName, 0, (__int64 *)v91);
  if ( v94 )
  {
    v62 = v94;
    if ( NtfsStatusDebugFlags
      && (((v94 - 294) & 0xFFFFFFFA) != 0 || v94 == 295)
      && v94 < 0xFFFFFFED
      && v94 != -1073741608
      && v94 != -1073741802
      && v94 != -1073741807
      && v94 + 2147483643 > 1
      && v94 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v94, 0x33048Fu);
    }
    NtfsRaiseStatusInternal((__int64)a1, v62, 0, *(_QWORD *)(v104 + 176), 3343503LL);
  }
  if ( *(_QWORD *)v91 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(__int64 *)v91, 0);
    *(_QWORD *)v91 = 0LL;
  }
  v9 = NtfsInitializeFileInDirectory((int)a1, 0, 0, 0, 1, 0, 0);
  *(_QWORD *)v91 = v9;
  if ( v9 )
  {
    v11 = 0;
    v90 = 0;
    v99 = 2;
  }
  else
  {
    v11 = 1;
    v90 = 1;
    if ( (a1[107] & 0x2000) != 0 )
    {
      if ( (a1[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(0LL, &txftxfdir_c1220, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x3304CCu);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v104 + 176), 3343564LL);
    }
    if ( !v93 )
    {
      if ( (a1[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(0LL, &txftxfdir_c1239, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x3304DFu);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v104 + 176), 3343583LL);
    }
    v9 = NtfsInitializeFileInDirectory((int)a1, 0, 0, 0, 1, 1, 0);
    *(_QWORD *)v91 = v9;
    v99 = 0;
  }
  if ( *(_QWORD *)(v9 + 112) )
  {
    v92 = 1;
  }
  else
  {
    NtfsAddPagingIoToFcb((__int64)a1, v9, 1);
    v92 = 1;
    v9 = *(_QWORD *)v91;
    if ( a1 )
    {
      v102 = 0;
      for ( i = 0; ; ++i )
      {
        v102 = i;
        if ( i >= 2 )
          break;
        if ( *(_QWORD *)&a1[2 * i + 10] == v9 )
          *(_QWORD *)&a1[2 * i + 10] = 0LL;
      }
    }
  }
  v13 = *(unsigned int *)(v9 + 176);
  if ( (v13 & 0x4800) != 0 )
  {
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000000) != 0 )
    {
      v81 = "encrypted";
      if ( (v13 & 0x4000) == 0 )
        v81 = "compressed";
      McTemplateU0spjs_EtwWriteTransfer((__int64)v81, v13, v10, a2, a2 + 672, v81);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x330519u);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v104 + 176), 3343641LL);
  }
  *(_DWORD *)(v9 + 4) |= 0xA0000u;
  if ( *(_QWORD *)(*(_QWORD *)v91 + 120LL) )
    NtfsClearPerFileQuota(a1, *(_QWORD *)v91, 0LL);
  if ( v11 )
    goto LABEL_21;
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(__int64 *)v91,
          (_DWORD *)(*(_QWORD *)v91 + 8LL),
          0,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v113) )
  {
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v49, &txftxfdir_c1395, "TxfInitializeTopsStream", a2, a2 + 672);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x33057Bu);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v91[0], 3343739LL);
  }
  if ( **(_DWORD **)v113 != 16 )
  {
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v49, &txftxfdir_c1382, "TxfInitializeTopsStream", a2, a2 + 672);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x33056Eu);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v91[0], 3343726LL);
  }
  if ( (*(_BYTE *)(*(_QWORD *)&v113[2] + 22LL) & 0xA) != 0 )
  {
    v6 = 1;
    goto LABEL_79;
  }
  if ( *(_QWORD *)&v113[10] )
  {
    *(_DWORD *)v87 = 0;
    v50 = NtfsLookupExternalAttribute(
            (__int64)a1,
            *(__int64 *)v91,
            0x30u,
            0LL,
            0LL,
            0,
            0LL,
            *(size_t *)v87,
            (__int64)v113);
  }
  else
  {
    v50 = NtfsLookupInFileRecord((__int64)a1, *(__int64 *)v91, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v113);
  }
  if ( !v50 )
  {
    v6 = 1;
    goto LABEL_79;
  }
  while ( 1 )
  {
    if ( *(_QWORD *)&v113[10] )
    {
      *(_DWORD *)v88 = 0;
      v51 = NtfsLookupExternalAttribute(
              (__int64)a1,
              *(__int64 *)v91,
              0,
              0LL,
              0LL,
              0,
              0LL,
              *(size_t *)v88,
              (__int64)v113);
    }
    else
    {
      v51 = NtfsLookupInFileRecord((__int64)a1, *(__int64 *)v91, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v113);
    }
    if ( !v51 )
      break;
    v52 = *(_QWORD *)v113;
    v53 = *(unsigned __int8 *)(*(_QWORD *)v113 + 9LL);
    v49 = *(unsigned __int8 *)(*(_QWORD *)v113 + 9LL);
    LOWORD(v49) = 2 * v49;
    v116 = v49;
    v117 = v49;
    v54 = (const void *)(*(_QWORD *)v113 + *(unsigned __int16 *)(*(_QWORD *)v113 + 10LL));
    v118 = v54;
    v55 = **(_DWORD **)v113;
    v94 = v55;
    if ( v55 == 256 && (_WORD)v49 == 18 )
    {
      if ( memcmp(v54, L"$TXF_DATA", 0x12uLL) )
      {
        v54 = v118;
        v55 = v94;
        goto LABEL_68;
      }
      if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL) )
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 1460, "Status", -1072103418);
    }
    else
    {
LABEL_68:
      if ( v55 != 128
        || (_BYTE)v53 && (v53 != v108.Length >> 1 || memcmp(v54, v108.Buffer, v108.Length))
        || (v56 = *(_WORD *)(v52 + 12), v49 = 16639LL, (v56 & 0x40FF) != 0)
        || (!*(_BYTE *)(v52 + 8) || !*(_QWORD *)(v52 + 16)) && (v49 = 49407LL, (v56 & 0xC0FF) != 0) )
      {
        v6 = 1;
        break;
      }
    }
  }
  v5 = a2 + 280;
  v11 = v90;
LABEL_79:
  NtfsCleanupAttributeContext(v49, v113);
  if ( v6 )
  {
    v57 = *(_QWORD *)v91;
    *(_DWORD *)(*(_QWORD *)v91 + 4LL) &= ~0x20000u;
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v57, &txftxfdir_c1539, "TxfInitializeTopsStream", a2, a2 + 672);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x33060Bu);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v91[0], 3343883LL);
  }
LABEL_21:
  memset(v113, 0, 0x58uLL);
  v119.Length = 0;
  v14 = (__int64 *)(v5 + 8);
  v15 = NtOfsCreateAttributeEx((__int64)a1, *(__int64 *)v91, &v119, 0x80u, v99, 1, v14);
  v94 = v15;
  if ( v15 )
  {
    if ( !v11 && v15 == -1073741772 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v16, &txftxfdir_c1594, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x330642u);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v91[0], 3343938LL);
    }
    v63 = v94;
    if ( NtfsStatusDebugFlags
      && (((v94 - 294) & 0xFFFFFFFA) != 0 || v94 == 295)
      && v94 < 0xFFFFFFED
      && v94 != -1073741608
      && v94 != -1073741802
      && v94 != -1073741807
      && v94 + 2147483643 > 1
      && v94 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v94, 0x330647u);
    }
    NtfsRaiseStatusInternal((__int64)a1, v63, 0, v91[0], 3343943LL);
  }
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(*v14 + 176),
          (_DWORD *)(*(_QWORD *)(*v14 + 176) + 8LL),
          *(_DWORD *)(*v14 + 248),
          (PCUNICODE_STRING)(*v14 + 256),
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v113)
    && (*(_DWORD *)(*v14 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (_DWORD)a1,
      2,
      3343953,
      v17,
      *(_QWORD *)(*v14 + 176) + 8LL,
      *(_QWORD *)(*v14 + 176),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900330651LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x330651u);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(*v14 + 176) + 8, *(_QWORD *)(*v14 + 176), 3343953LL);
  }
  NtfsMapAttributeValue((__int64)a1, v91[0], &v95, &v103, &Bcb, v113);
  if ( v11 )
  {
    memset(v121, 0, 0x64uLL);
    v18 = (char *)v121;
    v95 = (char *)v121;
    if ( *(_QWORD *)&v113[4] )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v18 = v95;
      }
    }
    else
    {
      *(_QWORD *)&v113[4] = Bcb;
      Bcb = 0LL;
    }
    memset(v18, 0, 0x64uLL);
    *(_WORD *)v95 = 10;
    *((_WORD *)v95 + 1) = 100;
    *((_DWORD *)v95 + 20) = -1;
    *((_DWORD *)v95 + 21) = -1;
    *((_DWORD *)v95 + 22) = -1;
    *((_WORD *)v95 + 48) = -1;
    *((_WORD *)v95 + 49) = -1;
    v21 = (_DWORD *)(a2 + 584);
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL) )
    {
      ++*v21;
      TxfUpdateTxfDataAttributeMembers((_DWORD)a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL), v19, v20);
      NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(a2 + 80), 0);
      TxfUpdateTxfDataAttributeMembers((_DWORD)a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 176LL), v65, v66);
    }
    *((_DWORD *)v95 + 1) = *v21;
    *((CLFS_LSN *)v95 + 4) = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)(a2 + 408) = CLFS_LSN_INVALID_EXT;
    NtfsChangeAttributeValue(
      (__int64)a1,
      *(__int64 *)v91,
      0,
      v95,
      *((unsigned __int16 *)v95 + 1),
      1,
      1,
      0,
      0,
      (__int64 *)v113);
    v22 = (__int64 *)(a2 + 280);
    ClearFlagInterlocked((_DWORD *)(*(_QWORD *)(a2 + 288) + 192LL), 544);
    NtfsUpdateScbFromAttribute((__int64)a1, *(_QWORD *)(a2 + 288), *(__int64 *)v113);
  }
  else
  {
    v58 = v95;
    v59 = v95 + 8;
    v60 = a2 + 672;
    *(_OWORD *)(a2 + 672) = *(_OWORD *)(v95 + 8);
    if ( v93 )
    {
      Source1 = 0LL;
      if ( RtlCompareMemory(&Source1, v59, 0x10uLL) != 16 )
      {
        if ( (!a1 || (a1[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer(v64, &txftxfdir_c1696, "TxfInitializeTopsStream", a2, v60);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x3306A8u);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v91[0], 3344040LL);
      }
    }
    else
    {
      if ( v103 != 100 )
      {
        if ( (!a1 || (a1[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer((__int64)v58, &txftxfdir_c1671, "TxfInitializeTopsStream", a2, v60);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x33068Fu);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v91[0], 3344015LL);
      }
      if ( *(_WORD *)v58 != 10 || *((_WORD *)v58 + 1) != 100 )
      {
        if ( (!a1 || (a1[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer((__int64)v58, &txftxfdir_c1656, "TxfInitializeTopsStream", a2, v60);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x330680u);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v91[0], 3344000LL);
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v61 = v95;
    *(_QWORD *)(a2 + 408) = *((_QWORD *)v95 + 4);
    *(_DWORD *)(a2 + 128) |= 2u;
    *(_QWORD *)(a2 + 432) = *((_QWORD *)v61 + 6);
    KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 536) = *((_QWORD *)v95 + 7);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
    *(_QWORD *)(a2 + 440) = *((_QWORD *)v95 + 7);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    *(_QWORD *)(a2 + 688) = *((_QWORD *)v95 + 5);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    v23 = *(unsigned int *)(a2 + 584);
    if ( *((_DWORD *)v95 + 1) != (_DWORD)v23 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v23, &txftxfdir_c1769, "TxfInitializeTopsStream", a2, v60);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x3306F1u);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v91[0], 3344113LL);
    }
    v22 = (__int64 *)(a2 + 280);
  }
  v89 = 0;
  NtfsCleanupAttributeContext(v23, v113);
  memset(v113, 0, 0x58uLL);
  v24 = NtOfsCreateAttributeEx((__int64)a1, *(__int64 *)v91, &v108, 0x80u, v99, 1, v22);
  v94 = v24;
  if ( v24 )
  {
    if ( !v11 && v24 == -1073741772 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v25, &txftxfdir_c1910, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x33077Eu);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v91[0], 3344254LL);
    }
    v67 = v94;
    if ( NtfsStatusDebugFlags
      && (((v94 - 294) & 0xFFFFFFFA) != 0 || v94 == 295)
      && v94 < 0xFFFFFFED
      && v94 != -1073741608
      && v94 != -1073741802
      && v94 != -1073741807
      && v94 + 2147483643 > 1
      && v94 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v94, 0x330783u);
    }
    NtfsRaiseStatusInternal((__int64)a1, v67, 0, v91[0], 3344259LL);
  }
  v26 = *v22;
  v98 = v26;
  v27 = (_DWORD *)(v26 + 192);
  v110 = (int *)(v26 + 192);
  if ( (*(_DWORD *)(v26 + 192) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute((__int64)a1, v26, 0LL);
  if ( (*v27 & 8) != 0 )
  {
    v89 = 1;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(v26 + 176),
            (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL),
            *(_DWORD *)(v26 + 248),
            (PCUNICODE_STRING)(v26 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v113)
      && (*(_DWORD *)(v26 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        3344288,
        v28,
        *(_QWORD *)(v26 + 176) + 8LL,
        *(_QWORD *)(v26 + 176),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9003307A0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x3307A0u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v26 + 176) + 8, *(_QWORD *)(v26 + 176), 3344288LL);
    }
    NtfsConvertToNonresident((__int64)a1, *(__int64 *)v91, *(__int64 *)v113, 1, v113);
  }
  NtfsPreloadAllocationInternal((__int64)a1, v26, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  QuadPart = (_QWORD *)(v26 + 24);
  EndOffset.QuadPart = v26 + 24;
  v30 = *(_QWORD *)(v26 + 24);
  if ( v30 < 0x100000 )
  {
    v31 = *(_QWORD *)(a2 + 16);
    NtfsAddAllocation(
      (__int64)a1,
      0LL,
      v26,
      (v30 + *(unsigned int *)(v31 + 480)) >> *(_BYTE *)(v31 + 488),
      ((*(unsigned int *)(v31 + 480) + 0x100000LL) >> *(_BYTE *)(v31 + 488))
    - ((v30 + *(unsigned int *)(v31 + 480)) >> *(_BYTE *)(v31 + 488)),
      0,
      0LL);
    QuadPart = (_QWORD *)EndOffset.QuadPart;
  }
  v32 = ((*QuadPart + 4095LL) / 4096) & 0xFFFFFFF8;
  v101 = (signed __int64 *)v32;
  v99 = v32;
  Size = (unsigned __int64)v32 >> 3;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Size, 0x62547854u);
  *(_QWORD *)(a2 + 312) = PoolWithTag;
  memset(PoolWithTag, 0, Size);
  v34 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Size, 0x62547854u);
  v35 = v34;
  *(_QWORD *)(a2 + 328) = v34;
  v36 = Size;
  v114 = v34;
  v37 = Size >> 2;
  v109 = Size >> 2;
  if ( Size >> 2 )
  {
    if ( ((unsigned __int8)v34 & 4) != 0 )
    {
      *v34 = -1;
      v109 = --v37;
      if ( v37 )
      {
        v35 = v34 + 1;
        v114 = v34 + 1;
        goto LABEL_39;
      }
    }
    else
    {
LABEL_39:
      memset(v35, 0xFFu, 8 * (v37 >> 1));
      v32 = (unsigned int)v101;
      if ( (v37 & 1) != 0 )
        *((_DWORD *)v35 + v37 - 1) = -1;
    }
  }
  v38 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v36, 0x62547854u);
  *(_QWORD *)(a2 + 344) = v38;
  memset(v38, 0, Size);
  *(_DWORD *)(a2 + 304) = v32;
  *(_DWORD *)(a2 + 320) = v32;
  *(_DWORD *)(a2 + 336) = v32;
  *(_DWORD *)(a2 + 300) = v32;
  *(_DWORD *)(a2 + 296) = 0;
  *(_WORD *)(a2 + 352) = -1;
  NtfsCreateInternalAttributeStream((__int64)a1, v26, 0, 8u, 0LL, 0LL);
  v105 = (_FILE_OBJECT **)(v26 + 272);
  CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(v26 + 272), 0, 1u);
  if ( (*v27 & 0x20000) != 0 )
  {
    v68 = *(_QWORD *)EndOffset.QuadPart;
    if ( *(_QWORD *)(v26 + 32) < *(_QWORD *)EndOffset.QuadPart )
    {
      v69 = (signed __int64 *)(v26 + 448);
      if ( v68 >= *(_QWORD *)(v26 + 448) )
        v68 = *(_QWORD *)(v26 + 448);
      v70 = (signed __int64 *)(v26 + 40);
      v71 = *(_QWORD *)(v26 + 40);
      if ( v68 > v71 )
      {
        if ( (*v27 & 0x200) != 0 )
        {
          v71 = *v70;
          v26 = v98;
        }
        v72 = *v110;
        if ( (*v110 & 0x20000) != 0 )
        {
          v73 = *v69;
          if ( *v69 < v68 )
          {
            v74 = (*v110 & 0x200) == 0;
LABEL_247:
            if ( !v74 )
              v26 = v98;
            goto LABEL_249;
          }
          if ( v71 > v68 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v26 + 280) + 16LL) || v68 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v72 & 0x200) != 0 )
              {
                v74 = v73 == v68;
                goto LABEL_247;
              }
LABEL_249:
              *v69 = v68;
            }
            else
            {
              v75 = (v68 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v75 < v73 )
              {
                if ( (v72 & 0x200) != 0 )
                  v26 = v98;
                *v69 = v75;
              }
            }
          }
        }
        *v70 = v68;
      }
    }
  }
  v39 = (unsigned __int64 *)(v26 + 32);
  v40 = (struct _CC_FILE_SIZES *)EndOffset.QuadPart;
  *(_QWORD *)(v26 + 32) = *(_QWORD *)EndOffset.QuadPart;
  NtfsWriteFileSizes((__int64)a1, v26, 0LL, 1, 1, 1);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  if ( v90 )
    NtfsSetCcFileSizes(
      *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 288) + 272LL),
      *(_QWORD *)(a2 + 288),
      (struct _CC_FILE_SIZES *)(*(_QWORD *)(a2 + 288) + 24LL));
  NtfsSetCcFileSizes(*v105, v26, v40);
  v101 = (signed __int64 *)(v26 + 40);
  v42 = *(LARGE_INTEGER *)(v26 + 40);
  if ( v42.QuadPart != *v39 )
  {
    FileOffset = *(LARGE_INTEGER *)(v26 + 40);
    v43 = *v39 - 1;
    Size = v43;
    for ( StartOffset = v42; ; StartOffset.QuadPart = EndOffset.QuadPart + 1 )
    {
      v44 = v42;
      if ( v42.QuadPart > v43 )
        break;
      v45.QuadPart = v42.QuadPart + 4095;
      EndOffset.QuadPart = v44.QuadPart + 4095;
      if ( v44.QuadPart + 4095 > v43 )
        v45.QuadPart = v43;
      EndOffset = v45;
      CcZeroData(*v105, &StartOffset, &EndOffset, 1u);
      v42.QuadPart = EndOffset.QuadPart + 1;
    }
    v46 = v43 + 1;
    Size = v46;
    v105 = (_FILE_OBJECT **)(v26 + 152);
    v115 = v26 + 112;
    FsRtlAcquireHeaderMutex(v26 + 112, v26 + 152);
    if ( (*v110 & 0x200) != 0 )
    {
      v26 = v98;
      LODWORD(v46) = Size;
    }
    v47 = *v110;
    if ( (*v110 & 0x20000) == 0 )
    {
LABEL_53:
      v48 = (unsigned __int64 *)v101;
      goto LABEL_54;
    }
    v76 = (unsigned __int64 *)(v26 + 448);
    v77 = *(_QWORD *)(v26 + 448);
    v78 = *v39;
    if ( v77 < (__int64)*v39 )
    {
      if ( (v47 & 0x200) != 0 )
      {
        v26 = v98;
        LODWORD(v46) = Size;
      }
      *v76 = *v39;
      goto LABEL_53;
    }
    v48 = (unsigned __int64 *)v101;
    if ( *v101 > v78 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v26 + 280) + 16LL) || v78 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (v47 & 0x200) != 0 && v77 != v78 )
        {
          v26 = v98;
          LODWORD(v46) = Size;
        }
        v79 = *v39;
LABEL_266:
        *v76 = v79;
      }
      else if ( (__int64)((v78 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v77 )
      {
        if ( (v47 & 0x200) != 0 )
        {
          v26 = v98;
          LODWORD(v46) = Size;
        }
        v79 = (*v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_266;
      }
    }
LABEL_54:
    *v48 = *v39;
    FsRtlReleaseHeaderMutex(v115, v105);
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v26 + 280) + 16LL),
      &FileOffset,
      v46 - FileOffset.LowPart,
      &IoStatus);
    if ( IoStatus.Status < 0 )
    {
      Status = IoStatus.Status;
      if ( NtfsStatusDebugFlags
        && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
        && IoStatus.Status < 0xFFFFFFED
        && IoStatus.Status != -1073741608
        && IoStatus.Status != -1073741802
        && IoStatus.Status != -1073741807
        && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, IoStatus.Status, 0x330865u);
        Status = IoStatus.Status;
      }
      NtfsRaiseStatusInternal((__int64)a1, Status, *(_QWORD *)(v98 + 176) + 8, *(_QWORD *)(v98 + 176), 3344485LL);
    }
    NtfsWriteFileSizes((__int64)a1, v26, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  if ( *(_QWORD *)(*(_QWORD *)v91 + 312LL) != a2 )
  {
    if ( a2 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a2 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(a2 + 36), 1u);
    }
    v41 = *(_QWORD *)(*(_QWORD *)v91 + 312LL);
    if ( v41 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v41 + 36));
      v41 = *(_QWORD *)(*(_QWORD *)v91 + 312LL);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v41 + 64), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*(char **)(*(_QWORD *)v91 + 312LL));
    }
    *(_QWORD *)(*(_QWORD *)v91 + 312LL) = a2;
  }
  if ( v92 )
  {
    if ( a1 && a1[6] )
    {
      for ( j = 0; j < 2; ++j )
      {
        v41 = j;
        v86 = *(_QWORD *)&a1[2 * j + 10];
        if ( !v86 || v86 == *(_QWORD *)v91 )
        {
          *(_QWORD *)&a1[2 * j + 10] = *(_QWORD *)v91;
          break;
        }
      }
    }
    else
    {
      v82 = *(_QWORD *)v91;
      if ( **(_WORD **)v91 != 1794 )
        v82 = *(_QWORD *)(*(_QWORD *)v91 + 176LL);
      ExReleaseResourceLite(*(PERESOURCE *)(v82 + 112));
      if ( a1 )
      {
        v83 = 0;
        v84 = *(_QWORD *)v91;
        while ( v83 < 2 )
        {
          v41 = v83;
          if ( *(_QWORD *)&a1[2 * v83 + 10] == v84 )
            *(_QWORD *)&a1[2 * v83 + 10] = 0LL;
          ++v83;
        }
      }
    }
  }
  if ( v89 )
    NtfsCleanupAttributeContext(v41, v113);
  if ( Bcb )
    CcUnpinData(Bcb);
}
