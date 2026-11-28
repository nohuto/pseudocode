/*
 * XREFs of TxfInitializeTopsStream @ 0x1C018A290
 * Callers:
 *     TxfStartRm @ 0x1C0195FD0 (TxfStartRm.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0031E20 (TxfFlushAndInvalidateExistingStructures.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x1C0052D9C (McTemplateU0spj_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0spjs_EtwWriteTransfer @ 0x1C006708C (McTemplateU0spjs_EtwWriteTransfer.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00FD220 (NtfsAddPagingIoToFcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfDeleteTxfRmcb @ 0x1C01879F4 (TxfDeleteTxfRmcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C018CA38 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C018D444 (NtOfsCreateAttributeEx.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsClearPerFileQuota @ 0x1C0248F80 (NtfsClearPerFileQuota.c)
 */

void __fastcall TxfInitializeTopsStream(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // r12
  char v6; // di
  __int64 v7; // rsi
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned __int8 v12; // r13
  unsigned int i; // ecx
  int v14; // ecx
  __int64 v15; // rdx
  const UNICODE_STRING **v16; // r12
  unsigned int Attribute; // eax
  __int64 v18; // rcx
  int v19; // r9d
  _QWORD *v20; // rcx
  int v21; // r8d
  int v22; // r9d
  __int64 *v23; // rdi
  __int64 v24; // rcx
  unsigned int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rdi
  LARGE_INTEGER *v28; // rsi
  int v29; // eax
  int v30; // r9d
  __int64 v31; // r8
  __int64 v32; // rax
  PVOID PoolWithTag; // rax
  _DWORD *v34; // rax
  void *v35; // rdx
  size_t v36; // r9
  size_t v37; // r8
  PVOID v38; // rax
  int v39; // eax
  int v40; // edx
  struct _CC_FILE_SIZES *QuadPart; // rdi
  PFILE_OBJECT *v42; // r13
  __int64 v43; // rcx
  LARGE_INTEGER v44; // rax
  signed __int64 v45; // rdi
  LARGE_INTEGER v46; // rax
  size_t v47; // rdi
  LARGE_INTEGER *v48; // r13
  DWORD LowPart; // edx
  __int64 v50; // rcx
  char v51; // al
  char v52; // al
  __int64 v53; // r12
  __int16 v54; // dx
  _QWORD *v55; // r9
  __int16 v56; // ax
  _WORD *v57; // rcx
  char *v58; // rdx
  __int64 v59; // rdi
  _QWORD *v60; // rcx
  int v61; // edi
  int v62; // edi
  __int64 v63; // rcx
  int v64; // r8d
  int v65; // r9d
  int v66; // edi
  signed __int64 v67; // rcx
  signed __int64 *v68; // r8
  signed __int64 *v69; // r10
  signed __int64 v70; // rax
  signed __int64 v71; // rdi
  bool v72; // zf
  signed __int64 v73; // r9
  LARGE_INTEGER *v74; // r9
  signed __int64 v75; // r10
  LARGE_INTEGER v76; // rcx
  unsigned __int64 v77; // rax
  NTSTATUS Status; // edx
  const char *v79; // rcx
  __int64 v80; // rcx
  unsigned int v81; // eax
  __int64 v82; // rdx
  unsigned int j; // eax
  __int64 v84; // rdx
  size_t v85; // [rsp+A0h] [rbp-230h]
  size_t v86; // [rsp+A0h] [rbp-230h]
  size_t v87; // [rsp+A8h] [rbp-228h]
  size_t v88; // [rsp+A8h] [rbp-228h]
  char v89; // [rsp+D8h] [rbp-1F8h]
  char v90; // [rsp+D9h] [rbp-1F7h]
  int v91[2]; // [rsp+E0h] [rbp-1F0h] BYREF
  char v92; // [rsp+E8h] [rbp-1E8h]
  char v93; // [rsp+E9h] [rbp-1E7h]
  unsigned __int16 *v94; // [rsp+F0h] [rbp-1E0h] BYREF
  unsigned int v95; // [rsp+F8h] [rbp-1D8h]
  PVOID Bcb; // [rsp+100h] [rbp-1D0h] BYREF
  size_t Size; // [rsp+108h] [rbp-1C8h]
  LARGE_INTEGER *v98; // [rsp+110h] [rbp-1C0h]
  LARGE_INTEGER EndOffset; // [rsp+118h] [rbp-1B8h] BYREF
  __int64 v100; // [rsp+120h] [rbp-1B0h]
  unsigned int v101; // [rsp+128h] [rbp-1A8h]
  int v102; // [rsp+12Ch] [rbp-1A4h] BYREF
  int v103; // [rsp+130h] [rbp-1A0h]
  __int64 v104; // [rsp+138h] [rbp-198h]
  unsigned __int64 v105; // [rsp+140h] [rbp-190h]
  LARGE_INTEGER StartOffset; // [rsp+148h] [rbp-188h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+150h] [rbp-180h] BYREF
  __int64 v108; // [rsp+158h] [rbp-178h] BYREF
  void *Buf2; // [rsp+160h] [rbp-170h]
  size_t v110; // [rsp+168h] [rbp-168h]
  __int64 v111; // [rsp+170h] [rbp-160h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+178h] [rbp-158h] BYREF
  __int64 v113[12]; // [rsp+188h] [rbp-148h] BYREF
  _DWORD *v114; // [rsp+1E8h] [rbp-E8h]
  __int16 v115; // [rsp+1F0h] [rbp-E0h]
  __int16 v116; // [rsp+1F2h] [rbp-DEh]
  _QWORD *v117; // [rsp+1F8h] [rbp-D8h]
  int v118[4]; // [rsp+200h] [rbp-D0h] BYREF
  __int128 Source1; // [rsp+210h] [rbp-C0h] BYREF
  _QWORD v120[14]; // [rsp+228h] [rbp-A8h] BYREF

  v93 = a3;
  v111 = a1;
  v5 = a2 + 280;
  v100 = a2 + 280;
  *(_QWORD *)v91 = 0LL;
  v108 = 393220LL;
  Buf2 = L"$T";
  Bcb = 0LL;
  v6 = 0;
  v92 = 0;
  *(_OWORD *)v118 = 0LL;
  v102 = 0;
  v94 = 0LL;
  FileOffset.QuadPart = 0LL;
  StartOffset.QuadPart = 0LL;
  IoStatus = 0LL;
  memset(v113, 0, 0x58uLL);
  v7 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v7 + 6312) )
  {
    v8 = *(_QWORD *)(v7 + 6304);
    v104 = v8;
    if ( !v8 )
      ExRaiseStatus(-1073741608);
  }
  else
  {
    v8 = *(_QWORD *)(a2 + 96);
    v104 = v8;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
  v95 = TxfFlushAndInvalidateExistingStructures(a1, v8, &NtfsTopsName, 0, v91);
  if ( v95 )
  {
    v61 = v95;
    if ( NtfsStatusDebugFlags
      && (((v95 - 294) & 0xFFFFFFFA) != 0 || v95 == 295)
      && v95 < 0xFFFFFFED
      && v95 != -1073741608
      && v95 != -1073741802
      && v95 != -1073741807
      && v95 + 2147483643 > 1
      && v95 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v95, 0x33048Fu);
    }
    NtfsRaiseStatusInternal(a1, v61, 0, *(_QWORD *)(v104 + 176), 3343503LL);
  }
  if ( *(_QWORD *)v91 )
  {
    NtfsReleaseFcbEx(a1, *(__int64 *)v91, 0);
    *(_QWORD *)v91 = 0LL;
  }
  v9 = NtfsInitializeFileInDirectory(a1, 0, 0, 0, 1, 0, 0);
  *(_QWORD *)v91 = v9;
  if ( v9 )
  {
    v12 = 0;
    v90 = 0;
  }
  else
  {
    v12 = 1;
    v90 = 1;
    if ( (*(_DWORD *)(a1 + 420) & 0x2000) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v10, &txftxfdir_c1220, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x3304CCu);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, *(_QWORD *)(v104 + 176), 3343564LL);
    }
    if ( !v93 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v10, &txftxfdir_c1239, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x3304DFu);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, *(_QWORD *)(v104 + 176), 3343583LL);
    }
    v9 = NtfsInitializeFileInDirectory(a1, 0, 0, 0, 1, 1, 0);
    *(_QWORD *)v91 = v9;
  }
  if ( *(_QWORD *)(v9 + 112) )
  {
    v92 = 1;
  }
  else
  {
    NtfsAddPagingIoToFcb(a1, v9, 1);
    v92 = 1;
    v9 = *(_QWORD *)v91;
    if ( a1 )
    {
      v101 = 0;
      for ( i = 0; ; ++i )
      {
        v101 = i;
        if ( i >= 2 )
          break;
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == v9 )
          *(_QWORD *)(a1 + 8LL * i + 40) = 0LL;
      }
    }
  }
  v14 = *(_DWORD *)(v9 + 176);
  v15 = v14 & 0x4000;
  if ( (v14 & 0x4000) != 0 || (v14 & 0x800) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
    {
      v79 = "encrypted";
      if ( !(_DWORD)v15 )
        v79 = "compressed";
      McTemplateU0spjs_EtwWriteTransfer((__int64)v79, v15, v11, a2, a2 + 672, v79);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x330519u);
    NtfsRaiseStatusInternal(a1, -1072103418, 0, *(_QWORD *)(v104 + 176), 3343641LL);
  }
  *(_DWORD *)(v9 + 4) |= 0xA0000u;
  if ( *(_QWORD *)(*(_QWORD *)v91 + 120LL) )
    NtfsClearPerFileQuota(a1, *(_QWORD *)v91, 0LL);
  if ( !v12 )
  {
    LODWORD(v87) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(__int64 *)v91,
            (_DWORD *)(*(_QWORD *)v91 + 8LL),
            0,
            0LL,
            0LL,
            0,
            0LL,
            v87,
            (__int64)v113) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v50, &txftxfdir_c1395, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x33057Bu);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v91[0], 3343739LL);
    }
    if ( *(_DWORD *)v113[0] != 16 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v50, &txftxfdir_c1382, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x33056Eu);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v91[0], 3343726LL);
    }
    if ( (*(_BYTE *)(v113[1] + 22) & 0xA) != 0 )
    {
      v6 = 1;
    }
    else
    {
      if ( v113[5] )
      {
        LODWORD(v85) = 0;
        v51 = NtfsLookupExternalAttribute(a1, *(__int64 *)v91, 0x30u, 0LL, 0LL, 0, 0LL, v85, (__int64)v113);
      }
      else
      {
        LODWORD(v87) = 0;
        v51 = NtfsLookupInFileRecord(a1, *(__int64 *)v91, 0LL, 48, 0LL, 0LL, 0, 0LL, v87, (__int64)v113);
      }
      if ( v51 )
      {
        while ( 1 )
        {
          if ( v113[5] )
          {
            LODWORD(v86) = 0;
            v52 = NtfsLookupExternalAttribute(a1, *(__int64 *)v91, 0, 0LL, 0LL, 0, 0LL, v86, (__int64)v113);
          }
          else
          {
            LODWORD(v87) = 0;
            v52 = NtfsLookupInFileRecord(a1, *(__int64 *)v91, 0LL, 0, 0LL, 0LL, 0, 0LL, v87, (__int64)v113);
          }
          if ( !v52 )
            break;
          v53 = v113[0];
          v54 = *(unsigned __int8 *)(v113[0] + 9);
          v50 = *(unsigned __int8 *)(v113[0] + 9);
          LOWORD(v50) = 2 * v50;
          v115 = v50;
          v116 = v50;
          v55 = (_QWORD *)(v113[0] + *(unsigned __int16 *)(v113[0] + 10));
          v117 = v55;
          if ( *(_DWORD *)v113[0] != 256 || (_WORD)v50 != 18 )
            goto LABEL_315;
          v50 = *v55 - 0x46005800540024LL;
          if ( *v55 == 0x46005800540024LL )
          {
            v50 = v55[1] - 0x5400410044005FLL;
            if ( v55[1] == 0x5400410044005FLL )
              v50 = *((unsigned __int16 *)v55 + 8) - 65LL;
          }
          if ( !v50 )
          {
            if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6312LL) )
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfTxfDir.c",
                1460,
                "Status",
                -1072103418);
          }
          else
          {
LABEL_315:
            if ( *(_DWORD *)v113[0] != 128
              || (_BYTE)v54 && (v54 != (unsigned __int16)v108 >> 1 || memcmp(v55, Buf2, (unsigned __int16)v108))
              || (v56 = *(_WORD *)(v53 + 12), v50 = 16639LL, (v56 & 0x40FF) != 0)
              || (!*(_BYTE *)(v53 + 8) || !*(_QWORD *)(v53 + 16)) && (v50 = 49407LL, (v56 & 0xC0FF) != 0) )
            {
              v6 = 1;
              break;
            }
          }
        }
        v5 = a2 + 280;
      }
      else
      {
        v6 = 1;
      }
    }
    NtfsCleanupAttributeContext(v50, v113);
    if ( v6 )
    {
      *(_DWORD *)(*(_QWORD *)v91 + 4LL) &= ~0x20000u;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(0LL, &txftxfdir_c1539, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x33060Bu);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v91[0], 3343883LL);
    }
  }
  memset(v113, 0, 0x58uLL);
  LOWORD(v118[0]) = 0;
  v103 = 2 * (v12 ^ 1);
  v16 = (const UNICODE_STRING **)(v5 + 8);
  Attribute = NtOfsCreateAttributeEx(a1, v91[0], (int)v118, 128, v103, 1, (__int64)v16);
  v95 = Attribute;
  if ( Attribute )
  {
    if ( !v12 && Attribute == -1073741772 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v18, &txftxfdir_c1594, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x330642u);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v91[0], 3343938LL);
    }
    v62 = v95;
    if ( NtfsStatusDebugFlags
      && (((v95 - 294) & 0xFFFFFFFA) != 0 || v95 == 295)
      && v95 < 0xFFFFFFED
      && v95 != -1073741608
      && v95 != -1073741802
      && v95 != -1073741807
      && v95 + 2147483643 > 1
      && v95 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v95, 0x330647u);
    }
    NtfsRaiseStatusInternal(a1, v62, 0, v91[0], 3343943LL);
  }
  LODWORD(v87) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)&(*v16)[11].Length,
          (_DWORD *)(*(_QWORD *)&(*v16)[11].Length + 8LL),
          (int)(*v16)[15].Buffer,
          *v16 + 16,
          0LL,
          0,
          0LL,
          v87,
          (__int64)v113)
    && (*(_DWORD *)&(*v16)[31].Length & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      3343953,
      v19,
      *(_QWORD *)&(*v16)[11].Length + 8LL,
      *(_QWORD *)&(*v16)[11].Length,
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900330651LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x330651u);
    NtfsRaiseStatusInternal(
      a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)(v100 + 8) + 176LL) + 8,
      *(_QWORD *)(*(_QWORD *)(v100 + 8) + 176LL),
      3343953LL);
  }
  NtfsMapAttributeValue(a1, v91[0], (PVOID *)&v94, &v102, &Bcb, v113);
  if ( v12 )
  {
    memset(v120, 0, 0x64uLL);
    v20 = v120;
    v94 = (unsigned __int16 *)v120;
    if ( v113[2] )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v20 = v94;
      }
    }
    else
    {
      v113[2] = (__int64)Bcb;
      Bcb = 0LL;
    }
    memset(v20, 0, 0x64uLL);
    *v94 = 10;
    v94[1] = 100;
    *((_DWORD *)v94 + 20) = -1;
    *((_DWORD *)v94 + 21) = -1;
    *((_DWORD *)v94 + 22) = -1;
    v94[48] = -1;
    v94[49] = -1;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6312LL) )
    {
      ++*(_DWORD *)(a2 + 584);
      TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL), v21, v22);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 80), 0);
      TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 176LL), v64, v65);
    }
    *((_DWORD *)v94 + 1) = *(_DWORD *)(a2 + 584);
    *((CLFS_LSN *)v94 + 4) = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)(a2 + 408) = CLFS_LSN_INVALID_EXT;
    NtfsChangeAttributeValue(a1, *(__int64 *)v91, 0, (char *)v94, v94[1], 1, 1u, 0, 0, v113);
    v23 = (__int64 *)(a2 + 280);
    ClearFlagInterlocked((_DWORD *)(*(_QWORD *)(a2 + 288) + 192LL), 544);
    NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(a2 + 288), v113[0]);
  }
  else
  {
    v57 = v94;
    v58 = (char *)(v94 + 4);
    v59 = a2 + 672;
    *(_OWORD *)(a2 + 672) = *(_OWORD *)(v94 + 4);
    if ( v93 )
    {
      Source1 = 0LL;
      if ( RtlCompareMemory(&Source1, v58, 0x10uLL) != 16 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer(v63, &txftxfdir_c1696, "TxfInitializeTopsStream", a2, v59);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x3306A8u);
        NtfsRaiseStatusInternal(a1, -1072103418, 0, v91[0], 3344040LL);
      }
    }
    else
    {
      if ( v102 != 100 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer((__int64)v57, &txftxfdir_c1671, "TxfInitializeTopsStream", a2, v59);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x33068Fu);
        NtfsRaiseStatusInternal(a1, -1072103418, 0, v91[0], 3344015LL);
      }
      if ( *v57 != 10 || v57[1] != 100 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer((__int64)v57, &txftxfdir_c1656, "TxfInitializeTopsStream", a2, v59);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x330680u);
        NtfsRaiseStatusInternal(a1, -1072103418, 0, v91[0], 3344000LL);
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v60 = v94;
    *(_QWORD *)(a2 + 408) = *((_QWORD *)v94 + 4);
    *(_DWORD *)(a2 + 128) |= 2u;
    *(_QWORD *)(a2 + 432) = v60[6];
    KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 536) = *((_QWORD *)v94 + 7);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
    *(_QWORD *)(a2 + 440) = *((_QWORD *)v94 + 7);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    *(_QWORD *)(a2 + 688) = *((_QWORD *)v94 + 5);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    v24 = *(unsigned int *)(a2 + 584);
    if ( *((_DWORD *)v94 + 1) != (_DWORD)v24 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v24, &txftxfdir_c1769, "TxfInitializeTopsStream", a2, v59);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x3306F1u);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v91[0], 3344113LL);
    }
    v23 = (__int64 *)(a2 + 280);
  }
  v89 = 0;
  NtfsCleanupAttributeContext(v24, v113);
  memset(v113, 0, 0x58uLL);
  v25 = NtOfsCreateAttributeEx(a1, v91[0], (int)&v108, 128, v103, 1, (__int64)v23);
  v95 = v25;
  if ( v25 )
  {
    if ( !v12 && v25 == -1073741772 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v26, &txftxfdir_c1910, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x33077Eu);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v91[0], 3344254LL);
    }
    v66 = v95;
    if ( NtfsStatusDebugFlags
      && (((v95 - 294) & 0xFFFFFFFA) != 0 || v95 == 295)
      && v95 < 0xFFFFFFED
      && v95 != -1073741608
      && v95 != -1073741802
      && v95 != -1073741807
      && v95 + 2147483643 > 1
      && v95 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v95, 0x330783u);
    }
    NtfsRaiseStatusInternal(a1, v66, 0, v91[0], 3344259LL);
  }
  v27 = *v23;
  v100 = v27;
  v28 = (LARGE_INTEGER *)v27;
  v98 = (LARGE_INTEGER *)v27;
  v29 = *(_DWORD *)(v27 + 192);
  if ( (v29 & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, v27, 0LL);
    v29 = *(_DWORD *)(v27 + 192);
  }
  if ( (v29 & 8) != 0 )
  {
    v89 = 1;
    LODWORD(v88) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v27 + 176),
            (_DWORD *)(*(_QWORD *)(v27 + 176) + 8LL),
            *(_DWORD *)(v27 + 248),
            (PCUNICODE_STRING)(v27 + 256),
            0LL,
            0,
            0LL,
            v88,
            (__int64)v113)
      && (*(_DWORD *)(v27 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3344288, v30, *(_QWORD *)(v27 + 176) + 8LL, *(_QWORD *)(v27 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9003307A0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3307A0u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v27 + 176) + 8, *(_QWORD *)(v27 + 176), 3344288LL);
    }
    NtfsConvertToNonresident(a1, *(__int64 *)v91, v113[0], 1, v113);
  }
  NtfsPreloadAllocationInternal(a1, v27, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  EndOffset.QuadPart = v27 + 24;
  v31 = *(_QWORD *)(v27 + 24);
  if ( v31 < 0x100000 )
  {
    v32 = *(_QWORD *)(a2 + 16);
    NtfsAddAllocation(
      a1,
      0LL,
      v27,
      (v31 + *(unsigned int *)(v32 + 480)) >> *(_BYTE *)(v32 + 488),
      ((*(unsigned int *)(v32 + 480) + 0x100000LL) >> *(_BYTE *)(v32 + 488))
    - ((v31 + *(unsigned int *)(v32 + 480)) >> *(_BYTE *)(v32 + 488)),
      0,
      0LL);
    v31 = *(_QWORD *)(v27 + 24);
  }
  v105 = ((v31 + 4095) / 4096) & 0xFFFFFFF8LL;
  v103 = ((v31 + 4095) / 4096) & 0xFFFFFFF8;
  Size = v105 >> 3;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v105 >> 3, 0x62547854u);
  *(_QWORD *)(a2 + 312) = PoolWithTag;
  memset(PoolWithTag, 0, Size);
  v34 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Size, 0x62547854u);
  v35 = v34;
  *(_QWORD *)(a2 + 328) = v34;
  v36 = Size;
  v114 = v34;
  v37 = Size >> 2;
  v110 = Size >> 2;
  if ( Size >> 2 )
  {
    if ( ((unsigned __int8)v34 & 4) != 0 )
    {
      *v34 = -1;
      v110 = --v37;
      if ( !v37 )
        goto LABEL_42;
      v35 = v34 + 1;
      v114 = v34 + 1;
    }
    memset(v35, 0xFFu, 8 * (v37 >> 1));
    if ( (v37 & 1) != 0 )
      *((_DWORD *)v35 + v37 - 1) = -1;
  }
LABEL_42:
  v38 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v36, 0x62547854u);
  *(_QWORD *)(a2 + 344) = v38;
  memset(v38, 0, Size);
  v39 = v105;
  *(_DWORD *)(a2 + 304) = v105;
  *(_DWORD *)(a2 + 320) = v39;
  *(_DWORD *)(a2 + 336) = v39;
  *(_DWORD *)(a2 + 300) = v39;
  *(_DWORD *)(a2 + 296) = 0;
  *(_WORD *)(a2 + 352) = -1;
  NtfsCreateInternalAttributeStream(a1, v27, 0, 8u, 0LL, 0LL);
  v105 = v27 + 272;
  CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(v27 + 272), 0, 1u);
  v40 = *(_DWORD *)(v27 + 192);
  if ( (v40 & 0x20000) != 0 )
  {
    v67 = *(_QWORD *)EndOffset.QuadPart;
    if ( *(_QWORD *)(v27 + 32) < *(_QWORD *)EndOffset.QuadPart )
    {
      v68 = (signed __int64 *)(v27 + 448);
      if ( v67 >= *(_QWORD *)(v27 + 448) )
        v67 = *(_QWORD *)(v27 + 448);
      v69 = (signed __int64 *)(v27 + 40);
      v70 = *(_QWORD *)(v27 + 40);
      if ( v67 > v70 )
      {
        if ( (v40 & 0x200) != 0 )
        {
          v40 = *(_DWORD *)(v27 + 192);
          v70 = *(_QWORD *)(v27 + 40);
          v28 = v98;
          v12 = v90;
        }
        if ( (v40 & 0x20000) == 0 )
          goto LABEL_251;
        v71 = *v68;
        if ( *v68 >= v67 )
        {
          if ( v70 <= v67 )
          {
LABEL_251:
            *v69 = v67;
            goto LABEL_43;
          }
          if ( *(_QWORD *)(v28[35].QuadPart + 16) && v67 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v73 = (v67 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v73 < v71 )
            {
              if ( (v40 & 0x200) != 0 )
              {
                v28 = v98;
                v12 = v90;
              }
              *v68 = v73;
            }
            goto LABEL_251;
          }
          if ( (v40 & 0x200) == 0 )
          {
LABEL_250:
            *v68 = v67;
            goto LABEL_251;
          }
          v72 = v71 == v67;
        }
        else
        {
          v72 = (v40 & 0x200) == 0;
        }
        if ( !v72 )
        {
          v28 = v98;
          v12 = v90;
        }
        goto LABEL_250;
      }
    }
  }
LABEL_43:
  QuadPart = (struct _CC_FILE_SIZES *)EndOffset.QuadPart;
  v28[4] = *(LARGE_INTEGER *)EndOffset.QuadPart;
  NtfsWriteFileSizes(a1, (__int64)v28, 0LL, 1, 1, 1);
  NtfsCheckpointCurrentTransaction(a1);
  if ( v12 )
    NtfsSetCcFileSizes(
      *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 288) + 272LL),
      *(_QWORD *)(a2 + 288),
      (struct _CC_FILE_SIZES *)(*(_QWORD *)(a2 + 288) + 24LL));
  v42 = (PFILE_OBJECT *)v105;
  NtfsSetCcFileSizes(*(_FILE_OBJECT **)v105, (__int64)v28, QuadPart);
  v44 = v28[5];
  if ( v44.QuadPart != v28[4].QuadPart )
  {
    FileOffset = v28[5];
    v45 = v28[4].QuadPart - 1;
    Size = v45;
    StartOffset = v44;
    while ( v44.QuadPart <= v45 )
    {
      v46.QuadPart = v44.QuadPart + 4095;
      EndOffset = v46;
      if ( v46.QuadPart > v45 )
        v46.QuadPart = v45;
      EndOffset = v46;
      CcZeroData(*v42, &StartOffset, &EndOffset, 1u);
      v44.QuadPart = EndOffset.QuadPart + 1;
      StartOffset.QuadPart = EndOffset.QuadPart + 1;
    }
    v47 = v45 + 1;
    Size = v47;
    v48 = v28 + 19;
    v105 = (unsigned __int64)&v28[14];
    FsRtlAcquireHeaderMutex(&v28[14], &v28[19]);
    LowPart = v28[24].LowPart;
    if ( (LowPart & 0x200) != 0 )
    {
      LowPart = *(_DWORD *)(v100 + 192);
      v28 = v98;
      LODWORD(v47) = Size;
    }
    if ( (LowPart & 0x20000) == 0 )
      goto LABEL_54;
    v74 = v28 + 56;
    v75 = v28[56].QuadPart;
    v76 = v28[4];
    if ( v75 < v76.QuadPart )
    {
      if ( (LowPart & 0x200) != 0 )
      {
        v76 = *(LARGE_INTEGER *)(v100 + 32);
        v28 = v98;
        LODWORD(v47) = Size;
      }
      *v74 = v76;
      goto LABEL_54;
    }
    if ( v28[5].QuadPart > v76.QuadPart )
    {
      if ( !*(_QWORD *)(v28[35].QuadPart + 16) || v76.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
      {
        v77 = v28[4].QuadPart;
        if ( (LowPart & 0x200) != 0 && v75 != v76.QuadPart )
        {
          v77 = *(_QWORD *)(v100 + 32);
          LODWORD(v47) = Size;
          v28 = v98;
        }
        goto LABEL_266;
      }
      if ( (__int64)((v76.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v75 )
      {
        if ( (LowPart & 0x200) != 0 )
        {
          v76 = *(LARGE_INTEGER *)(v100 + 32);
          v28 = v98;
          LODWORD(v47) = Size;
        }
        v77 = (v76.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_266:
        v74->QuadPart = v77;
      }
    }
LABEL_54:
    v28[5] = v28[4];
    FsRtlReleaseHeaderMutex(v105, v48);
    CcFlushCache((PSECTION_OBJECT_POINTERS)(v28[35].QuadPart + 16), &FileOffset, v47 - FileOffset.LowPart, &IoStatus);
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
        NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 0x330865u);
        Status = IoStatus.Status;
      }
      NtfsRaiseStatusInternal(a1, Status, v98[22].QuadPart + 8, v98[22].QuadPart, 3344485LL);
    }
    NtfsWriteFileSizes(a1, (__int64)v28, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( *(_QWORD *)(*(_QWORD *)v91 + 312LL) != a2 )
  {
    if ( a2 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a2 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(a2 + 36), 1u);
    }
    v43 = *(_QWORD *)(*(_QWORD *)v91 + 312LL);
    if ( v43 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v43 + 36));
      v43 = *(_QWORD *)(*(_QWORD *)v91 + 312LL);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v43 + 64), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*(char **)(*(_QWORD *)v91 + 312LL));
    }
    *(_QWORD *)(*(_QWORD *)v91 + 312LL) = a2;
  }
  if ( v92 )
  {
    if ( a1 && *(_DWORD *)(a1 + 24) )
    {
      for ( j = 0; j < 2; ++j )
      {
        v43 = j;
        v84 = *(_QWORD *)(a1 + 8LL * j + 40);
        if ( !v84 || v84 == *(_QWORD *)v91 )
        {
          *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)v91;
          break;
        }
      }
    }
    else
    {
      v80 = *(_QWORD *)v91;
      if ( **(_WORD **)v91 != 1794 )
        v80 = *(_QWORD *)(*(_QWORD *)v91 + 176LL);
      ExReleaseResourceLite(*(PERESOURCE *)(v80 + 112));
      if ( a1 )
      {
        v81 = 0;
        v82 = *(_QWORD *)v91;
        while ( v81 < 2 )
        {
          v43 = v81;
          if ( *(_QWORD *)(a1 + 8LL * v81 + 40) == v82 )
            *(_QWORD *)(a1 + 8LL * v81 + 40) = 0LL;
          ++v81;
        }
      }
    }
  }
  if ( v89 )
    NtfsCleanupAttributeContext(v43, v113);
  if ( Bcb )
    CcUnpinData(Bcb);
}
