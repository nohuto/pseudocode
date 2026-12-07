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
  __int64 v60; // r15
  _QWORD *v61; // rcx
  unsigned int v62; // edi
  unsigned int v63; // edi
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  unsigned int v67; // edi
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
  int Timeout; // [rsp+88h] [rbp-258h]
  int Timeouta; // [rsp+88h] [rbp-258h]
  char v89[8]; // [rsp+A0h] [rbp-240h]
  char v90[8]; // [rsp+A0h] [rbp-240h]
  char v91; // [rsp+D8h] [rbp-208h]
  char v92; // [rsp+D9h] [rbp-207h]
  int v93[2]; // [rsp+E0h] [rbp-200h] BYREF
  char v94; // [rsp+E8h] [rbp-1F8h]
  char v95; // [rsp+E9h] [rbp-1F7h]
  unsigned int v96; // [rsp+ECh] [rbp-1F4h]
  unsigned __int16 *v97; // [rsp+F0h] [rbp-1F0h] BYREF
  size_t Size; // [rsp+100h] [rbp-1E0h]
  PVOID Bcb; // [rsp+108h] [rbp-1D8h] BYREF
  __int16 *v100; // [rsp+110h] [rbp-1D0h]
  unsigned int v101; // [rsp+118h] [rbp-1C8h]
  LARGE_INTEGER EndOffset; // [rsp+120h] [rbp-1C0h] BYREF
  signed __int64 *v103; // [rsp+128h] [rbp-1B8h]
  unsigned int v104; // [rsp+130h] [rbp-1B0h]
  int v105; // [rsp+134h] [rbp-1ACh] BYREF
  __int64 v106; // [rsp+138h] [rbp-1A8h]
  _FILE_OBJECT **v107; // [rsp+140h] [rbp-1A0h]
  LARGE_INTEGER StartOffset; // [rsp+148h] [rbp-198h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+150h] [rbp-190h] BYREF
  UNICODE_STRING v110; // [rsp+158h] [rbp-188h] BYREF
  size_t v111; // [rsp+168h] [rbp-178h]
  int *v112; // [rsp+170h] [rbp-170h]
  __int64 v113; // [rsp+178h] [rbp-168h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+180h] [rbp-160h] BYREF
  int v115[24]; // [rsp+198h] [rbp-148h] BYREF
  _DWORD *v116; // [rsp+1F8h] [rbp-E8h]
  __int16 *v117; // [rsp+200h] [rbp-E0h]
  __int16 v118; // [rsp+208h] [rbp-D8h]
  __int16 v119; // [rsp+20Ah] [rbp-D6h]
  const void *v120; // [rsp+210h] [rbp-D0h]
  UNICODE_STRING v121; // [rsp+218h] [rbp-C8h] BYREF
  __int128 Source1; // [rsp+228h] [rbp-B8h] BYREF
  _QWORD v123[14]; // [rsp+238h] [rbp-A8h] BYREF

  v95 = a3;
  v113 = a1;
  v5 = a2 + 280;
  *(_QWORD *)v93 = 0LL;
  *(_QWORD *)&v110.Length = 393220LL;
  v110.Buffer = L"$T";
  Bcb = 0LL;
  v6 = 0;
  v94 = 0;
  v121 = 0LL;
  v105 = 0;
  v97 = 0LL;
  FileOffset.QuadPart = 0LL;
  StartOffset.QuadPart = 0LL;
  IoStatus = 0LL;
  memset(v115, 0, 0x58uLL);
  v7 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v7 + 6328) )
  {
    v8 = *(_QWORD *)(v7 + 6320);
    v106 = v8;
    if ( !v8 )
    {
      ExRaiseStatus(STATUS_CANT_WAIT);
    }
  }
  else
  {
    v8 = *(_QWORD *)(a2 + 96);
    v106 = v8;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
  v96 = TxfFlushAndInvalidateExistingStructures(a1, v8, &NtfsTopsName, 0, (__int64 *)v93);
  if ( v96 )
  {
    v62 = v96;
    if ( NtfsStatusDebugFlags
      && (((v96 - 294) & 0xFFFFFFFA) != 0 || v96 == 295)
      && v96 < 0xFFFFFFED
      && v96 != -1073741608
      && v96 != -1073741802
      && v96 != -1073741807
      && v96 + 2147483643 > 1
      && v96 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v96, 0x33048Fu);
    }
    NtfsRaiseStatusInternal(a1, v62, 0LL, *(_QWORD *)(v106 + 176), 3343503LL);
  }
  if ( *(_QWORD *)v93 )
  {
    NtfsReleaseFcbEx(a1, *(__int64 *)v93, 0);
    *(_QWORD *)v93 = 0LL;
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
  *(_QWORD *)v93 = v9;
  if ( v9 )
  {
    v11 = 0;
    v92 = 0;
    v101 = 2;
  }
  else
  {
    v11 = 1;
    v92 = 1;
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
      NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(_QWORD *)(v106 + 176), 3343564LL);
    }
    if ( !v95 )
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
      NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(_QWORD *)(v106 + 176), 3343583LL);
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
    *(_QWORD *)v93 = v9;
    v101 = 0;
  }
  if ( *((_QWORD *)v9 + 14) )
  {
    v94 = 1;
  }
  else
  {
    NtfsAddPagingIoToFcb(a1, (__int64)v9, 1);
    v94 = 1;
    v9 = *(int **)v93;
    if ( a1 )
    {
      v104 = 0;
      for ( i = 0; ; ++i )
      {
        v104 = i;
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
      v81 = "encrypted";
      if ( (v13 & 0x4000) == 0 )
      {
        v81 = "compressed";
      }
      McTemplateU0spjs_EtwWriteTransfer((__int64)v81, v13, v10, a2, a2 + 672, v81);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x330519u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(_QWORD *)(v106 + 176), 3343641LL);
  }
  v9[1] |= 0xA0000u;
  if ( *(_QWORD *)(*(_QWORD *)v93 + 120LL) )
  {
    NtfsClearPerFileQuota((_LIST_ENTRY *)a1, *(__int64 *)v93, 0LL);
  }
  if ( v11 )
  {
    goto LABEL_21;
  }
  if ( !NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          *(__int64 *)v93,
          (int *)(*(_QWORD *)v93 + 8LL),
          0LL,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v115) )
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
    NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v93, 3343739LL);
  }
  if ( **(_DWORD **)v115 != 16 )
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
    NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v93, 3343726LL);
  }
  if ( (*(_BYTE *)(*(_QWORD *)&v115[2] + 22LL) & 0xA) != 0 )
  {
    v6 = 1;
    goto LABEL_79;
  }
  if ( *(_QWORD *)&v115[10] )
  {
    *(_DWORD *)v89 = 0;
    v50 = NtfsLookupExternalAttribute(
            (_LIST_ENTRY *)a1,
            *(__int64 *)v93,
            0x30u,
            0LL,
            0LL,
            0,
            0LL,
            *(size_t *)v89,
            (unsigned int **)v115);
  }
  else
  {
    v50 = NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            *(__int64 *)v93,
            0LL,
            48LL,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v115);
  }
  if ( !v50 )
  {
    v6 = 1;
    goto LABEL_79;
  }
  while ( 1 )
  {
    if ( *(_QWORD *)&v115[10] )
    {
      *(_DWORD *)v90 = 0;
      v51 = NtfsLookupExternalAttribute(
              (_LIST_ENTRY *)a1,
              *(__int64 *)v93,
              0,
              0LL,
              0LL,
              0,
              0LL,
              *(size_t *)v90,
              (unsigned int **)v115);
    }
    else
    {
      v51 = NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              *(__int64 *)v93,
              0LL,
              0LL,
              0LL,
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v115);
    }
    if ( !v51 )
    {
      break;
    }
    v52 = *(_QWORD *)v115;
    v53 = *(unsigned __int8 *)(*(_QWORD *)v115 + 9LL);
    v49 = *(unsigned __int8 *)(*(_QWORD *)v115 + 9LL);
    LOWORD(v49) = 2 * v49;
    v118 = v49;
    v119 = v49;
    v54 = (const void *)(*(_QWORD *)v115 + *(unsigned __int16 *)(*(_QWORD *)v115 + 10LL));
    v120 = v54;
    v55 = **(_DWORD **)v115;
    v96 = v55;
    if ( v55 == 256 && (_WORD)v49 == 18 )
    {
      if ( memcmp(v54, L"$TXF_DATA", 0x12uLL) )
      {
        v54 = v120;
        v55 = v96;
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
        || (_BYTE)v53 && (v53 != v110.Length >> 1 || memcmp(v54, v110.Buffer, v110.Length))
        || (v56 = *(_WORD *)(v52 + 12), v49 = 16639LL, (v56 & 0x40FF) != 0)
        || (!*(_BYTE *)(v52 + 8) || !*(_QWORD *)(v52 + 16)) && (v49 = 49407LL, (v56 & 0xC0FF) != 0) )
      {
        v6 = 1;
        break;
      }
    }
  }
  v5 = a2 + 280;
  v11 = v92;
LABEL_79:
  NtfsCleanupAttributeContext(v49, v115);
  if ( v6 )
  {
    v57 = *(_QWORD *)v93;
    *(_DWORD *)(*(_QWORD *)v93 + 4LL) &= ~0x20000u;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v57, &txftxfdir_c1539, "TxfInitializeTopsStream", a2, a2 + 672);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x33060Bu);
    }
    NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v93, 3343883LL);
  }
LABEL_21:
  memset(v115, 0, 0x58uLL);
  v121.Length = 0;
  v14 = (__int16 **)(v5 + 8);
  v15 = NtOfsCreateAttributeEx(a1, *(__int64 *)v93, &v121, 0x80u, v101, 1, v14);
  v96 = v15;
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
      NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v93, 3343938LL);
    }
    v63 = v96;
    if ( NtfsStatusDebugFlags
      && (((v96 - 294) & 0xFFFFFFFA) != 0 || v96 == 295)
      && v96 < 0xFFFFFFED
      && v96 != -1073741608
      && v96 != -1073741802
      && v96 != -1073741807
      && v96 + 2147483643 > 1
      && v96 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v96, 0x330647u);
    }
    NtfsRaiseStatusInternal(a1, v63, 0LL, *(__int64 *)v93, 3343943LL);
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
          (unsigned __int64)v115)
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
  NtfsMapAttributeValue((_LIST_ENTRY *)a1, *(__int64 *)v93, (PVOID *)&v97, &v105, &Bcb, (__int64 *)v115);
  if ( v11 )
  {
    memset(v123, 0, 0x64uLL);
    v18 = v123;
    v97 = (unsigned __int16 *)v123;
    if ( *(_QWORD *)&v115[4] )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v18 = v97;
      }
    }
    else
    {
      *(_QWORD *)&v115[4] = Bcb;
      Bcb = 0LL;
    }
    memset(v18, 0, 0x64uLL);
    *v97 = 10;
    v97[1] = 100;
    *((_DWORD *)v97 + 20) = -1;
    *((_DWORD *)v97 + 21) = -1;
    *((_DWORD *)v97 + 22) = -1;
    v97[48] = -1;
    v97[49] = -1;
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
        v65,
        v66,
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
    *((_DWORD *)v97 + 1) = *v21;
    *((CLFS_LSN *)v97 + 4) = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)(a2 + 408) = CLFS_LSN_INVALID_EXT;
    NtfsChangeAttributeValue((_LIST_ENTRY *)a1, *(__int64 *)v93, 0, v97, v97[1], 1, 1, 0, 0, (__int64 *)v115);
    v22 = (__int16 **)(a2 + 280);
    ClearFlagInterlocked((_DWORD *)(*(_QWORD *)(a2 + 288) + 192LL), 544);
    NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(a2 + 288), *(__int64 *)v115);
  }
  else
  {
    v58 = v97;
    v59 = (char *)(v97 + 4);
    v60 = a2 + 672;
    *(_OWORD *)(a2 + 672) = *(_OWORD *)(v97 + 4);
    if ( v95 )
    {
      Source1 = 0LL;
      if ( RtlCompareMemory(&Source1, v59, 0x10uLL) != 16 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer(v64, &txftxfdir_c1696, "TxfInitializeTopsStream", a2, v60);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x3306A8u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v93, 3344040LL);
      }
    }
    else
    {
      if ( v105 != 100 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer((__int64)v58, &txftxfdir_c1671, "TxfInitializeTopsStream", a2, v60);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x33068Fu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v93, 3344015LL);
      }
      if ( *v58 != 10 || v58[1] != 100 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer((__int64)v58, &txftxfdir_c1656, "TxfInitializeTopsStream", a2, v60);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x330680u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v93, 3344000LL);
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v61 = v97;
    *(_QWORD *)(a2 + 408) = *((_QWORD *)v97 + 4);
    *(_DWORD *)(a2 + 128) |= 2u;
    *(_QWORD *)(a2 + 432) = v61[6];
    KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 536) = *((_QWORD *)v97 + 7);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
    *(_QWORD *)(a2 + 440) = *((_QWORD *)v97 + 7);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    *(_QWORD *)(a2 + 688) = *((_QWORD *)v97 + 5);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    v23 = *(unsigned int *)(a2 + 584);
    if ( *((_DWORD *)v97 + 1) != (_DWORD)v23 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v23, &txftxfdir_c1769, "TxfInitializeTopsStream", a2, v60);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x3306F1u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v93, 3344113LL);
    }
    v22 = (__int16 **)(a2 + 280);
  }
  v91 = 0;
  NtfsCleanupAttributeContext(v23, v115);
  memset(v115, 0, 0x58uLL);
  v24 = NtOfsCreateAttributeEx(a1, *(__int64 *)v93, &v110, 0x80u, v101, 1, v22);
  v96 = v24;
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
      NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v93, 3344254LL);
    }
    v67 = v96;
    if ( NtfsStatusDebugFlags
      && (((v96 - 294) & 0xFFFFFFFA) != 0 || v96 == 295)
      && v96 < 0xFFFFFFED
      && v96 != -1073741608
      && v96 != -1073741802
      && v96 != -1073741807
      && v96 + 2147483643 > 1
      && v96 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v96, 0x330783u);
    }
    NtfsRaiseStatusInternal(a1, v67, 0LL, *(__int64 *)v93, 3344259LL);
  }
  v26 = *v22;
  v100 = v26;
  v27 = v26 + 96;
  v112 = (int *)(v26 + 96);
  if ( (*((_DWORD *)v26 + 48) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, (__int64)v26, 0LL);
  }
  if ( (*v27 & 8) != 0 )
  {
    v91 = 1;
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
            (unsigned __int64)v115)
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
    NtfsConvertToNonresident(a1, *(__int64 *)v93, *(__int64 *)v115, 1, v115);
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
  v103 = (signed __int64 *)v32;
  v101 = v32;
  Size = (unsigned __int64)v32 >> 3;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Size, 'bTxT');
  *(_QWORD *)(a2 + 312) = PoolWithTag;
  memset(PoolWithTag, 0, Size);
  v34 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Size, 'bTxT');
  v35 = v34;
  *(_QWORD *)(a2 + 328) = v34;
  v36 = Size;
  v116 = v34;
  v37 = Size >> 2;
  v111 = Size >> 2;
  if ( Size >> 2 )
  {
    if ( ((unsigned __int8)v34 & 4) != 0 )
    {
      *v34 = -1;
      v111 = --v37;
      if ( v37 )
      {
        v35 = v34 + 1;
        v116 = v34 + 1;
        goto LABEL_39;
      }
    }
    else
    {
LABEL_39:
      memset(v35, 0xFFu, 8 * (v37 >> 1));
      v32 = (unsigned int)v103;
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
  v107 = (_FILE_OBJECT **)(v26 + 136);
  CcSetAdditionalCacheAttributes(*((PFILE_OBJECT *)v26 + 34), 0, 1u);
  if ( (*v27 & 0x20000) != 0 )
  {
    v68 = *(_QWORD *)EndOffset.QuadPart;
    if ( *((_QWORD *)v26 + 4) < *(_QWORD *)EndOffset.QuadPart )
    {
      v69 = (signed __int64 *)(v26 + 224);
      if ( v68 >= *((_QWORD *)v26 + 56) )
      {
        v68 = *((_QWORD *)v26 + 56);
      }
      v70 = (signed __int64 *)(v26 + 20);
      v71 = *((_QWORD *)v26 + 5);
      if ( v68 > v71 )
      {
        if ( (*v27 & 0x200) != 0 )
        {
          v71 = *v70;
          v26 = v100;
        }
        v72 = *v112;
        if ( (*v112 & 0x20000) != 0 )
        {
          v73 = *v69;
          if ( *v69 < v68 )
          {
            v74 = (*v112 & 0x200) == 0;
LABEL_247:
            if ( !v74 )
            {
              v26 = v100;
            }
            goto LABEL_249;
          }
          if ( v71 > v68 )
          {
            if ( !*(_QWORD *)(*((_QWORD *)v26 + 35) + 16LL) || v68 == 0x7FFFFFFFFFFFFFFFLL )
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
                {
                  v26 = v100;
                }
                *v69 = v75;
              }
            }
          }
        }
        *v70 = v68;
      }
    }
  }
  v39 = (unsigned __int64 *)(v26 + 16);
  v40 = (_CC_FILE_SIZES *)EndOffset.QuadPart;
  *((_QWORD *)v26 + 4) = *(_QWORD *)EndOffset.QuadPart;
  NtfsWriteFileSizes(a1, (__int64)v26, 0LL, 1, 1, 1);
  NtfsCheckpointCurrentTransaction(a1);
  if ( v92 )
  {
    NtfsSetCcFileSizes(
      *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 288) + 272LL),
      *(_QWORD *)(a2 + 288),
      (_CC_FILE_SIZES *)(*(_QWORD *)(a2 + 288) + 24LL));
  }
  NtfsSetCcFileSizes(*v107, (__int64)v26, v40);
  v103 = (signed __int64 *)(v26 + 20);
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
      CcZeroData(*v107, &StartOffset, &EndOffset, 1u);
      v42.QuadPart = EndOffset.QuadPart + 1;
    }
    v46 = v43 + 1;
    Size = v46;
    v107 = (_FILE_OBJECT **)(v26 + 76);
    v117 = v26 + 56;
    FsRtlAcquireHeaderMutex((__int64)(v26 + 56), (__int64)(v26 + 76));
    if ( (*v112 & 0x200) != 0 )
    {
      v26 = v100;
      LODWORD(v46) = Size;
    }
    v47 = *v112;
    if ( (*v112 & 0x20000) == 0 )
    {
LABEL_53:
      v48 = (unsigned __int64 *)v103;
      goto LABEL_54;
    }
    v76 = (unsigned __int64 *)(v26 + 224);
    v77 = *((_QWORD *)v26 + 56);
    v78 = *v39;
    if ( v77 < (__int64)*v39 )
    {
      if ( (v47 & 0x200) != 0 )
      {
        v26 = v100;
        LODWORD(v46) = Size;
      }
      *v76 = *v39;
      goto LABEL_53;
    }
    v48 = (unsigned __int64 *)v103;
    if ( *v103 > v78 )
    {
      if ( !*(_QWORD *)(*((_QWORD *)v26 + 35) + 16LL) || v78 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (v47 & 0x200) != 0 && v77 != v78 )
        {
          v26 = v100;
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
          v26 = v100;
          LODWORD(v46) = Size;
        }
        v79 = (*v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_266;
      }
    }
LABEL_54:
    *v48 = *v39;
    FsRtlReleaseHeaderMutex((__int64)v117, (__int64)v107);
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
      NtfsRaiseStatusInternal(a1, Status, (__int64 *)(*((_QWORD *)v100 + 22) + 8LL), *((_QWORD *)v100 + 22), 3344485LL);
    }
    NtfsWriteFileSizes(a1, (__int64)v26, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( *(_QWORD *)(*(_QWORD *)v93 + 320LL) != a2 )
  {
    if ( a2 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a2 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(a2 + 36), 1u);
    }
    v41 = *(_QWORD *)(*(_QWORD *)v93 + 320LL);
    if ( v41 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v41 + 36));
      v41 = *(_QWORD *)(*(_QWORD *)v93 + 320LL);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v41 + 64), 0xFFFFFFFF) == 1 )
      {
        TxfDeleteTxfRmcb(*(char **)(*(_QWORD *)v93 + 320LL));
      }
    }
    *(_QWORD *)(*(_QWORD *)v93 + 320LL) = a2;
  }
  if ( v94 )
  {
    if ( a1 && *(_DWORD *)(a1 + 24) )
    {
      for ( j = 0; j < 2; ++j )
      {
        v41 = j;
        v86 = *(_QWORD *)(a1 + 8LL * j + 40);
        if ( !v86 || v86 == *(_QWORD *)v93 )
        {
          *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)v93;
          break;
        }
      }
    }
    else
    {
      v82 = *(_QWORD *)v93;
      if ( **(_WORD **)v93 != 1794 )
      {
        v82 = *(_QWORD *)(*(_QWORD *)v93 + 176LL);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v82 + 112));
      if ( a1 )
      {
        v83 = 0;
        v84 = *(_QWORD *)v93;
        while ( v83 < 2 )
        {
          v41 = v83;
          if ( *(_QWORD *)(a1 + 8LL * v83 + 40) == v84 )
          {
            *(_QWORD *)(a1 + 8LL * v83 + 40) = 0LL;
          }
          ++v83;
        }
      }
    }
  }
  if ( v91 )
  {
    NtfsCleanupAttributeContext(v41, v115);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
