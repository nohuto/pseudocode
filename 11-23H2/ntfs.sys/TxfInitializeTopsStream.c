/*
 * XREFs of TxfInitializeTopsStream
 * Callers:
 *     TxfStartRm
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     McTemplateU0spj_EtwWriteTransfer
 *     McTemplateU0spjs_EtwWriteTransfer
 *     memcmp
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddAllocation
 *     NtfsAddPagingIoToFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsClearPerFileQuota
 *     NtfsConvertToNonresident
 *     NtfsCreateInternalAttributeStream
 *     NtfsInitializeFileInDirectory
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 *     NtOfsCreateAttributeEx
 *     TxfDeleteTxfRmcb
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfInitializeTopsStream(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // r13
  char v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rdi
  int *v9; // rcx
  __int64 v10; // r8
  char v11; // r12
  unsigned int i; // eax
  __int64 v13; // rdx
  __int16 **v14; // r13
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r9
  _QWORD *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  _DWORD *v21; // r15
  __int16 **v22; // r15
  __int64 v23; // rcx
  unsigned int v24; // eax
  __int64 v25; // rcx
  __int16 *v26; // r15
  _DWORD *v27; // r12
  __int64 v28; // r9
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
  _CC_FILE_SIZES *v40; // rdi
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
  _WORD *v58; // rcx
  char *v59; // rdx
  _QWORD *v60; // rcx
  unsigned int v61; // edi
  unsigned int v62; // edi
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // r9
  unsigned int v66; // edi
  signed __int64 v67; // rcx
  signed __int64 *v68; // rdi
  signed __int64 *v69; // r10
  signed __int64 v70; // rax
  int v71; // edx
  signed __int64 v72; // r8
  bool v73; // zf
  signed __int64 v74; // r9
  unsigned __int64 *v75; // r8
  signed __int64 v76; // r9
  signed __int64 v77; // rcx
  unsigned __int64 v78; // rax
  NTSTATUS Status; // edx
  const char *v80; // rcx
  __int64 v81; // rcx
  unsigned int v82; // eax
  __int64 v83; // rdx
  unsigned int j; // eax
  __int64 v85; // rdx
  int Timeout; // [rsp+88h] [rbp-258h]
  int Timeouta; // [rsp+88h] [rbp-258h]
  char v88[8]; // [rsp+A0h] [rbp-240h]
  char v89[8]; // [rsp+A0h] [rbp-240h]
  char v90; // [rsp+D8h] [rbp-208h]
  char v91; // [rsp+D9h] [rbp-207h]
  int v92[2]; // [rsp+E0h] [rbp-200h] BYREF
  char v93; // [rsp+E8h] [rbp-1F8h]
  char v94; // [rsp+E9h] [rbp-1F7h]
  unsigned int v95; // [rsp+ECh] [rbp-1F4h]
  unsigned __int16 *v96; // [rsp+F0h] [rbp-1F0h] BYREF
  size_t Size; // [rsp+100h] [rbp-1E0h]
  PVOID Bcb; // [rsp+108h] [rbp-1D8h] BYREF
  __int16 *v99; // [rsp+110h] [rbp-1D0h]
  unsigned int v100; // [rsp+118h] [rbp-1C8h]
  LARGE_INTEGER EndOffset; // [rsp+120h] [rbp-1C0h] BYREF
  signed __int64 *v102; // [rsp+128h] [rbp-1B8h]
  unsigned int v103; // [rsp+130h] [rbp-1B0h]
  int v104; // [rsp+134h] [rbp-1ACh] BYREF
  __int64 v105; // [rsp+138h] [rbp-1A8h]
  _FILE_OBJECT **v106; // [rsp+140h] [rbp-1A0h]
  LARGE_INTEGER StartOffset; // [rsp+148h] [rbp-198h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+150h] [rbp-190h] BYREF
  UNICODE_STRING v109; // [rsp+158h] [rbp-188h] BYREF
  size_t v110; // [rsp+168h] [rbp-178h]
  int *v111; // [rsp+170h] [rbp-170h]
  __int64 v112; // [rsp+178h] [rbp-168h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+180h] [rbp-160h] BYREF
  int v114[24]; // [rsp+198h] [rbp-148h] BYREF
  _DWORD *v115; // [rsp+1F8h] [rbp-E8h]
  __int16 *v116; // [rsp+200h] [rbp-E0h]
  __int16 v117; // [rsp+208h] [rbp-D8h]
  __int16 v118; // [rsp+20Ah] [rbp-D6h]
  const void *v119; // [rsp+210h] [rbp-D0h]
  UNICODE_STRING v120; // [rsp+218h] [rbp-C8h] BYREF
  __int128 Source1; // [rsp+228h] [rbp-B8h] BYREF
  _QWORD v122[14]; // [rsp+238h] [rbp-A8h] BYREF

  v94 = a3;
  v112 = a1;
  v5 = a2 + 280;
  *(_QWORD *)v92 = 0LL;
  *(_QWORD *)&v109.Length = 393220LL;
  v109.Buffer = L"$T";
  Bcb = 0LL;
  v6 = 0;
  v93 = 0;
  v120 = 0LL;
  v104 = 0;
  v96 = 0LL;
  FileOffset.QuadPart = 0LL;
  StartOffset.QuadPart = 0LL;
  IoStatus = 0LL;
  memset(v114, 0, 0x58uLL);
  v7 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v7 + 6328) )
  {
    v8 = *(_QWORD *)(v7 + 6320);
    v105 = v8;
    if ( !v8 )
    {
      ExRaiseStatus(STATUS_CANT_WAIT);
    }
  }
  else
  {
    v8 = *(_QWORD *)(a2 + 96);
    v105 = v8;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
  v95 = TxfFlushAndInvalidateExistingStructures(a1, v8, &NtfsTopsName, 0, (__int64 *)v92);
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
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v95, 0x33048Fu);
    }
    NtfsRaiseStatusInternal(a1, v61, 0LL, *(_QWORD *)(v105 + 176), 3343503LL);
  }
  if ( *(_QWORD *)v92 )
  {
    NtfsReleaseFcbEx(a1, *(__int64 *)v92, 0);
    *(_QWORD *)v92 = 0LL;
  }
  v9 = NtfsInitializeFileInDirectory(
         (_LIST_ENTRY *)a1,
         v8,
         0LL,
         (const UNICODE_STRING *)&NtfsTopsName,
         0,
         0,
         0,
         1,
         0,
         0);
  *(_QWORD *)v92 = v9;
  if ( v9 )
  {
    v11 = 0;
    v91 = 0;
    v100 = 2;
  }
  else
  {
    v11 = 1;
    v91 = 1;
    if ( (*(_DWORD *)(a1 + 428) & 0x2000) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(0LL, &txftxfdir_c1220, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x3304CCu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(_QWORD *)(v105 + 176), 3343564LL);
    }
    if ( !v94 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(0LL, &txftxfdir_c1239, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x3304DFu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(_QWORD *)(v105 + 176), 3343583LL);
    }
    v9 = NtfsInitializeFileInDirectory(
           (_LIST_ENTRY *)a1,
           v8,
           0LL,
           (const UNICODE_STRING *)&NtfsTopsName,
           0,
           0,
           0,
           1,
           1,
           0);
    *(_QWORD *)v92 = v9;
    v100 = 0;
  }
  if ( *((_QWORD *)v9 + 14) )
  {
    v93 = 1;
  }
  else
  {
    NtfsAddPagingIoToFcb(a1, (__int64)v9, 1);
    v93 = 1;
    v9 = *(int **)v92;
    if ( a1 )
    {
      v103 = 0;
      for ( i = 0; ; ++i )
      {
        v103 = i;
        if ( i >= 2 )
        {
          break;
        }
        if ( *(int **)(a1 + 8LL * i + 40) == v9 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = 0LL;
        }
      }
    }
  }
  v13 = (unsigned int)v9[44];
  if ( (v13 & 0x4800) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
    {
      v80 = "encrypted";
      if ( (v13 & 0x4000) == 0 )
      {
        v80 = "compressed";
      }
      McTemplateU0spjs_EtwWriteTransfer((__int64)v80, v13, v10, a2, a2 + 672, v80);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x330519u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(_QWORD *)(v105 + 176), 3343641LL);
  }
  v9[1] |= 0xA0000u;
  if ( *(_QWORD *)(*(_QWORD *)v92 + 120LL) )
  {
    NtfsClearPerFileQuota((_LIST_ENTRY *)a1, *(__int64 *)v92);
  }
  if ( v11 )
  {
    goto LABEL_21;
  }
  if ( !NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          *(__int64 *)v92,
          (int *)(*(_QWORD *)v92 + 8LL),
          0LL,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v114) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v49, &txftxfdir_c1395, "TxfInitializeTopsStream", a2, a2 + 672);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x33057Bu);
    }
    NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v92, 3343739LL);
  }
  if ( **(_DWORD **)v114 != 16 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v49, &txftxfdir_c1382, "TxfInitializeTopsStream", a2, a2 + 672);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x33056Eu);
    }
    NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v92, 3343726LL);
  }
  if ( (*(_BYTE *)(*(_QWORD *)&v114[2] + 22LL) & 0xA) != 0 )
  {
    v6 = 1;
    goto LABEL_79;
  }
  if ( *(_QWORD *)&v114[10] )
  {
    *(_DWORD *)v88 = 0;
    v50 = NtfsLookupExternalAttribute(
            (_LIST_ENTRY *)a1,
            *(__int64 *)v92,
            0x30u,
            0LL,
            0LL,
            0,
            0LL,
            *(size_t *)v88,
            (unsigned int **)v114);
  }
  else
  {
    v50 = NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            *(__int64 *)v92,
            0LL,
            48LL,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v114);
  }
  if ( !v50 )
  {
    v6 = 1;
    goto LABEL_79;
  }
  while ( 1 )
  {
    if ( *(_QWORD *)&v114[10] )
    {
      *(_DWORD *)v89 = 0;
      v51 = NtfsLookupExternalAttribute(
              (_LIST_ENTRY *)a1,
              *(__int64 *)v92,
              0,
              0LL,
              0LL,
              0,
              0LL,
              *(size_t *)v89,
              (unsigned int **)v114);
    }
    else
    {
      v51 = NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              *(__int64 *)v92,
              0LL,
              0LL,
              0LL,
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v114);
    }
    if ( !v51 )
    {
      break;
    }
    v52 = *(_QWORD *)v114;
    v53 = *(unsigned __int8 *)(*(_QWORD *)v114 + 9LL);
    v49 = *(unsigned __int8 *)(*(_QWORD *)v114 + 9LL);
    LOWORD(v49) = 2 * v49;
    v117 = v49;
    v118 = v49;
    v54 = (const void *)(*(_QWORD *)v114 + *(unsigned __int16 *)(*(_QWORD *)v114 + 10LL));
    v119 = v54;
    v55 = **(_DWORD **)v114;
    v95 = v55;
    if ( v55 == 256 && (_WORD)v49 == 18 )
    {
      if ( memcmp(v54, L"$TXF_DATA", 0x12uLL) )
      {
        v54 = v119;
        v55 = v95;
        goto LABEL_68;
      }
      if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 1460, "Status", -1072103418);
      }
    }
    else
    {
LABEL_68:
      if ( v55 != 128
        || (_BYTE)v53 && (v53 != v109.Length >> 1 || memcmp(v54, v109.Buffer, v109.Length))
        || (v56 = *(_WORD *)(v52 + 12), v49 = 16639LL, (v56 & 0x40FF) != 0)
        || (!*(_BYTE *)(v52 + 8) || !*(_QWORD *)(v52 + 16)) && (v49 = 49407LL, (v56 & 0xC0FF) != 0) )
      {
        v6 = 1;
        break;
      }
    }
  }
  v5 = a2 + 280;
  v11 = v91;
LABEL_79:
  NtfsCleanupAttributeContext(v49, v114);
  if ( v6 )
  {
    v57 = *(_QWORD *)v92;
    *(_DWORD *)(*(_QWORD *)v92 + 4LL) &= ~0x20000u;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v57, &txftxfdir_c1539, "TxfInitializeTopsStream", a2, a2 + 672);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x33060Bu);
    }
    NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v92, 3343883LL);
  }
LABEL_21:
  memset(v114, 0, 0x58uLL);
  v120.Length = 0;
  v14 = (__int16 **)(v5 + 8);
  v15 = NtOfsCreateAttributeEx(a1, *(__int64 *)v92, &v120, 0x80u, v100, 1, v14);
  v95 = v15;
  if ( v15 )
  {
    if ( !v11 && v15 == -1073741772 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v16, &txftxfdir_c1594, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x330642u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v92, 3343938LL);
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
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v95, 0x330647u);
    }
    NtfsRaiseStatusInternal(a1, v62, 0LL, *(__int64 *)v92, 3343943LL);
  }
  if ( !NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          *((_QWORD *)*v14 + 22),
          (int *)(*((_QWORD *)*v14 + 22) + 8LL),
          *((unsigned int *)*v14 + 62),
          (PCUNICODE_STRING)*v14 + 16,
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v114)
    && (*((_DWORD *)*v14 + 124) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xA900330651LL,
      v17,
      (_DWORD *)(*((_QWORD *)*v14 + 22) + 8LL),
      *((_QWORD *)*v14 + 22),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900330651LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x330651u);
    }
    NtfsRaiseStatusInternal(
      a1,
      0xC0000102,
      (__int64 *)(*((_QWORD *)*v14 + 22) + 8LL),
      *((_QWORD *)*v14 + 22),
      3343953LL);
  }
  NtfsMapAttributeValue((_LIST_ENTRY *)a1, *(__int64 *)v92, (PVOID *)&v96, &v104, &Bcb, (__int64 *)v114);
  if ( v11 )
  {
    memset(v122, 0, 0x64uLL);
    v18 = v122;
    v96 = (unsigned __int16 *)v122;
    if ( *(_QWORD *)&v114[4] )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v18 = v96;
      }
    }
    else
    {
      *(_QWORD *)&v114[4] = Bcb;
      Bcb = 0LL;
    }
    memset(v18, 0, 0x64uLL);
    *v96 = 10;
    v96[1] = 100;
    *((_DWORD *)v96 + 20) = -1;
    *((_DWORD *)v96 + 21) = -1;
    *((_DWORD *)v96 + 22) = -1;
    v96[48] = -1;
    v96[49] = -1;
    v21 = (_DWORD *)(a2 + 584);
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL) )
    {
      ++*v21;
      TxfUpdateTxfDataAttributeMembers(
        (_LIST_ENTRY *)a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 96) + 176LL),
        v19,
        v20,
        Timeout,
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (_DWORD *)(a2 + 584));
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 80), 0);
      TxfUpdateTxfDataAttributeMembers(
        (_LIST_ENTRY *)a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 80) + 176LL),
        v64,
        v65,
        Timeouta,
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (_DWORD *)(a2 + 584));
    }
    *((_DWORD *)v96 + 1) = *v21;
    *((CLFS_LSN *)v96 + 4) = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)(a2 + 408) = CLFS_LSN_INVALID_EXT;
    NtfsChangeAttributeValue((_LIST_ENTRY *)a1, *(__int64 *)v92, 0, v96, v96[1], 1, 1, 0, 0, (__int64 *)v114);
    v22 = (__int16 **)(a2 + 280);
    ClearFlagInterlocked((_DWORD *)(*(_QWORD *)(a2 + 288) + 192LL), 544);
    NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(a2 + 288), *(__int64 *)v114);
  }
  else
  {
    v58 = v96;
    v59 = (char *)(v96 + 4);
    *(_OWORD *)(a2 + 672) = *(_OWORD *)(v96 + 4);
    if ( v94 )
    {
      Source1 = 0LL;
      if ( RtlCompareMemory(&Source1, v59, 0x10uLL) != 16 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer(v63, &txftxfdir_c1696, "TxfInitializeTopsStream", a2, a2 + 672);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x3306A8u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v92, 3344040LL);
      }
    }
    else
    {
      if ( v104 != 100 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer((__int64)v58, &txftxfdir_c1671, "TxfInitializeTopsStream", a2, a2 + 672);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x33068Fu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v92, 3344015LL);
      }
      if ( *v58 != 10 || v58[1] != 100 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer((__int64)v58, &txftxfdir_c1656, "TxfInitializeTopsStream", a2, a2 + 672);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x330680u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v92, 3344000LL);
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v60 = v96;
    *(_QWORD *)(a2 + 408) = *((_QWORD *)v96 + 4);
    *(_DWORD *)(a2 + 128) |= 2u;
    *(_QWORD *)(a2 + 432) = v60[6];
    KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 536) = *((_QWORD *)v96 + 7);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
    *(_QWORD *)(a2 + 440) = *((_QWORD *)v96 + 7);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    *(_QWORD *)(a2 + 688) = *((_QWORD *)v96 + 5);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    v23 = *(unsigned int *)(a2 + 584);
    if ( *((_DWORD *)v96 + 1) != (_DWORD)v23 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v23, &txftxfdir_c1769, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x3306F1u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v92, 3344113LL);
    }
    v22 = (__int16 **)(a2 + 280);
  }
  v90 = 0;
  NtfsCleanupAttributeContext(v23, v114);
  memset(v114, 0, 0x58uLL);
  v24 = NtOfsCreateAttributeEx(a1, *(__int64 *)v92, &v109, 0x80u, v100, 1, v22);
  v95 = v24;
  if ( v24 )
  {
    if ( !v11 && v24 == -1073741772 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v25, &txftxfdir_c1910, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x33077Eu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v92, 3344254LL);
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
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v95, 0x330783u);
    }
    NtfsRaiseStatusInternal(a1, v66, 0LL, *(__int64 *)v92, 3344259LL);
  }
  v26 = *v22;
  v99 = v26;
  v27 = v26 + 96;
  v111 = (int *)(v26 + 96);
  if ( (*((_DWORD *)v26 + 48) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, (__int64)v26, 0LL);
  }
  if ( (*v27 & 8) != 0 )
  {
    v90 = 1;
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            *((_QWORD *)v26 + 22),
            (int *)(*((_QWORD *)v26 + 22) + 8LL),
            *((unsigned int *)v26 + 62),
            (PCUNICODE_STRING)v26 + 16,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v114)
      && (*((_DWORD *)v26 + 124) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA9003307A0LL,
        v28,
        (_DWORD *)(*((_QWORD *)v26 + 22) + 8LL),
        *((_QWORD *)v26 + 22),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9003307A0LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3307A0u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*((_QWORD *)v26 + 22) + 8LL),
        *((_QWORD *)v26 + 22),
        3344288LL);
    }
    NtfsConvertToNonresident(a1, *(__int64 *)v92, *(__int64 *)v114, 1, v114);
  }
  NtfsPreloadAllocationInternal(a1, (__int64)v26, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  QuadPart = v26 + 12;
  EndOffset.QuadPart = (LONGLONG)(v26 + 12);
  v30 = *((_QWORD *)v26 + 3);
  if ( v30 < 0x100000 )
  {
    v31 = *(_QWORD *)(a2 + 16);
    NtfsAddAllocation(
      a1,
      0LL,
      (__int64)v26,
      (v30 + *(unsigned int *)(v31 + 480)) >> *(_BYTE *)(v31 + 488),
      ((*(unsigned int *)(v31 + 480) + 0x100000LL) >> *(_BYTE *)(v31 + 488))
    - ((v30 + *(unsigned int *)(v31 + 480)) >> *(_BYTE *)(v31 + 488)),
      0,
      0LL);
    QuadPart = (_QWORD *)EndOffset.QuadPart;
  }
  v32 = ((*QuadPart + 4095LL) / 4096) & 0xFFFFFFF8;
  v102 = (signed __int64 *)v32;
  v100 = v32;
  Size = (unsigned __int64)v32 >> 3;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Size, 'bTxT');
  *(_QWORD *)(a2 + 312) = PoolWithTag;
  memset(PoolWithTag, 0, Size);
  v34 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Size, 'bTxT');
  v35 = v34;
  *(_QWORD *)(a2 + 328) = v34;
  v36 = Size;
  v115 = v34;
  v37 = Size >> 2;
  v110 = Size >> 2;
  if ( Size >> 2 )
  {
    if ( ((unsigned __int8)v34 & 4) != 0 )
    {
      *v34 = -1;
      v110 = --v37;
      if ( v37 )
      {
        v35 = v34 + 1;
        v115 = v34 + 1;
        goto LABEL_39;
      }
    }
    else
    {
LABEL_39:
      memset(v35, 0xFFu, 8 * (v37 >> 1));
      v32 = (unsigned int)v102;
      if ( (v37 & 1) != 0 )
      {
        *((_DWORD *)v35 + v37 - 1) = -1;
      }
    }
  }
  v38 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v36, 'bTxT');
  *(_QWORD *)(a2 + 344) = v38;
  memset(v38, 0, Size);
  *(_DWORD *)(a2 + 304) = v32;
  *(_DWORD *)(a2 + 320) = v32;
  *(_DWORD *)(a2 + 336) = v32;
  *(_DWORD *)(a2 + 300) = v32;
  *(_DWORD *)(a2 + 296) = 0;
  *(_WORD *)(a2 + 352) = -1;
  NtfsCreateInternalAttributeStream(a1, (__int64)v26, 0, 8u, 0LL, 0LL);
  v106 = (_FILE_OBJECT **)(v26 + 136);
  CcSetAdditionalCacheAttributes(*((PFILE_OBJECT *)v26 + 34), 0, 1u);
  if ( (*v27 & 0x20000) != 0 )
  {
    v67 = *(_QWORD *)EndOffset.QuadPart;
    if ( *((_QWORD *)v26 + 4) < *(_QWORD *)EndOffset.QuadPart )
    {
      v68 = (signed __int64 *)(v26 + 224);
      if ( v67 >= *((_QWORD *)v26 + 56) )
      {
        v67 = *((_QWORD *)v26 + 56);
      }
      v69 = (signed __int64 *)(v26 + 20);
      v70 = *((_QWORD *)v26 + 5);
      if ( v67 > v70 )
      {
        if ( (*v27 & 0x200) != 0 )
        {
          v70 = *v69;
          v26 = v99;
        }
        v71 = *v111;
        if ( (*v111 & 0x20000) != 0 )
        {
          v72 = *v68;
          if ( *v68 < v67 )
          {
            v73 = (*v111 & 0x200) == 0;
LABEL_247:
            if ( !v73 )
            {
              v26 = v99;
            }
            goto LABEL_249;
          }
          if ( v70 > v67 )
          {
            if ( !*(_QWORD *)(*((_QWORD *)v26 + 35) + 16LL) || v67 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v71 & 0x200) != 0 )
              {
                v73 = v72 == v67;
                goto LABEL_247;
              }
LABEL_249:
              *v68 = v67;
            }
            else
            {
              v74 = (v67 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v74 < v72 )
              {
                if ( (v71 & 0x200) != 0 )
                {
                  v26 = v99;
                }
                *v68 = v74;
              }
            }
          }
        }
        *v69 = v67;
      }
    }
  }
  v39 = (unsigned __int64 *)(v26 + 16);
  v40 = (_CC_FILE_SIZES *)EndOffset.QuadPart;
  *((_QWORD *)v26 + 4) = *(_QWORD *)EndOffset.QuadPart;
  NtfsWriteFileSizes(a1, (__int64)v26, 0LL, 1, 1, 1);
  NtfsCheckpointCurrentTransaction(a1);
  if ( v91 )
  {
    NtfsSetCcFileSizes(
      *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 288) + 272LL),
      *(_QWORD *)(a2 + 288),
      (_CC_FILE_SIZES *)(*(_QWORD *)(a2 + 288) + 24LL));
  }
  NtfsSetCcFileSizes(*v106, (__int64)v26, v40);
  v102 = (signed __int64 *)(v26 + 20);
  v42 = *(LARGE_INTEGER *)(v26 + 20);
  if ( v42.QuadPart != *v39 )
  {
    FileOffset = *(LARGE_INTEGER *)(v26 + 20);
    v43 = *v39 - 1;
    Size = v43;
    for ( StartOffset = v42; ; StartOffset.QuadPart = EndOffset.QuadPart + 1 )
    {
      v44 = v42;
      if ( v42.QuadPart > v43 )
      {
        break;
      }
      v45.QuadPart = v42.QuadPart + 4095;
      EndOffset.QuadPart = v44.QuadPart + 4095;
      if ( v44.QuadPart + 4095 > v43 )
      {
        v45.QuadPart = v43;
      }
      EndOffset = v45;
      CcZeroData(*v106, &StartOffset, &EndOffset, 1u);
      v42.QuadPart = EndOffset.QuadPart + 1;
    }
    v46 = v43 + 1;
    Size = v46;
    v106 = (_FILE_OBJECT **)(v26 + 76);
    v116 = v26 + 56;
    FsRtlAcquireHeaderMutex((__int64)(v26 + 56), (__int64)(v26 + 76));
    if ( (*v111 & 0x200) != 0 )
    {
      v26 = v99;
      LODWORD(v46) = Size;
    }
    v47 = *v111;
    if ( (*v111 & 0x20000) == 0 )
    {
LABEL_53:
      v48 = (unsigned __int64 *)v102;
      goto LABEL_54;
    }
    v75 = (unsigned __int64 *)(v26 + 224);
    v76 = *((_QWORD *)v26 + 56);
    v77 = *v39;
    if ( v76 < (__int64)*v39 )
    {
      if ( (v47 & 0x200) != 0 )
      {
        v26 = v99;
        LODWORD(v46) = Size;
      }
      *v75 = *v39;
      goto LABEL_53;
    }
    v48 = (unsigned __int64 *)v102;
    if ( *v102 > v77 )
    {
      if ( !*(_QWORD *)(*((_QWORD *)v26 + 35) + 16LL) || v77 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (v47 & 0x200) != 0 && v76 != v77 )
        {
          v26 = v99;
          LODWORD(v46) = Size;
        }
        v78 = *v39;
LABEL_266:
        *v75 = v78;
      }
      else if ( (__int64)((v77 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v76 )
      {
        if ( (v47 & 0x200) != 0 )
        {
          v26 = v99;
          LODWORD(v46) = Size;
        }
        v78 = (*v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_266;
      }
    }
LABEL_54:
    *v48 = *v39;
    FsRtlReleaseHeaderMutex((__int64)v116, (__int64)v106);
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*((_QWORD *)v26 + 35) + 16LL),
      &FileOffset,
      v46 - FileOffset.LowPart,
      &IoStatus);
    if ( IoStatus.Status < 0 )
    {
      Status = IoStatus.Status;
      if ( NtfsStatusDebugFlags
        && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
        && IoStatus.Status < 0xFFFFFFED
        && IoStatus.Status != STATUS_CANT_WAIT
        && IoStatus.Status != STATUS_MORE_PROCESSING_REQUIRED
        && IoStatus.Status != STATUS_END_OF_FILE
        && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, IoStatus.Status, 0x330865u);
        Status = IoStatus.Status;
      }
      NtfsRaiseStatusInternal(a1, Status, (__int64 *)(*((_QWORD *)v99 + 22) + 8LL), *((_QWORD *)v99 + 22), 3344485LL);
    }
    NtfsWriteFileSizes(a1, (__int64)v26, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( *(_QWORD *)(*(_QWORD *)v92 + 320LL) != a2 )
  {
    if ( a2 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a2 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(a2 + 36), 1u);
    }
    v41 = *(_QWORD *)(*(_QWORD *)v92 + 320LL);
    if ( v41 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v41 + 36));
      v41 = *(_QWORD *)(*(_QWORD *)v92 + 320LL);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v41 + 64), 0xFFFFFFFF) == 1 )
      {
        TxfDeleteTxfRmcb(*(char **)(*(_QWORD *)v92 + 320LL));
      }
    }
    *(_QWORD *)(*(_QWORD *)v92 + 320LL) = a2;
  }
  if ( v93 )
  {
    if ( a1 && *(_DWORD *)(a1 + 24) )
    {
      for ( j = 0; j < 2; ++j )
      {
        v41 = j;
        v85 = *(_QWORD *)(a1 + 8LL * j + 40);
        if ( !v85 || v85 == *(_QWORD *)v92 )
        {
          *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)v92;
          break;
        }
      }
    }
    else
    {
      v81 = *(_QWORD *)v92;
      if ( **(_WORD **)v92 != 1794 )
      {
        v81 = *(_QWORD *)(*(_QWORD *)v92 + 176LL);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v81 + 112));
      if ( a1 )
      {
        v82 = 0;
        v83 = *(_QWORD *)v92;
        while ( v82 < 2 )
        {
          v41 = v82;
          if ( *(_QWORD *)(a1 + 8LL * v82 + 40) == v83 )
          {
            *(_QWORD *)(a1 + 8LL * v82 + 40) = 0LL;
          }
          ++v82;
        }
      }
    }
  }
  if ( v90 )
  {
    NtfsCleanupAttributeContext(v41, v114);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
