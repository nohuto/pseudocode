/*
 * XREFs of NtfsUpdateFcbInfoFromDisk
 * Callers:
 *     NtfsConsolidateAllFileRecords
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateNewFile
 *     NtfsFillStandardInfo
 *     NtfsFillStandardLinkInfo
 *     NtfsGetReparsePointValue
 *     NtfsInitializeDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeSecurity
 *     NtfsMountVolume
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenRootDirectory
 *     NtfsOpenSubdirectory
 *     NtfsProcessRepairVerbConnect
 *     NtfsQueryDirectory
 *     NtfsRearrangeFile
 *     NtfsRemoveSupersededTarget
 *     NtfsRepairDeleteIndexEntryByFileReference
 *     NtfsRepairRecoverOrphanFile
 *     NtfsShuffleFile
 *     NtfsTryOpenFcb
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateFcbAndScb
 *     NtfsUpgradeSecurity
 *     NtfsVerifyAndFixFileNameInIndex
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtfsWalkUpTree
 *     TxfActOnFile
 *     TxfBuildNameWalkUpFunction
 *     TxfCreateAndAcquireFcb
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfoPriv
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsCleanupAttributeContext
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsRaiseStatusInternal
 *     NtfsSetFcbSecurityFromDescriptor
 *     NtfsStatusTraceAndDebugInternal
 *     TxfSetupTxfRmcbForFcb
 */

__int64 __fastcall NtfsUpdateFcbInfoFromDisk(
        _LIST_ENTRY *a1,
        char a2,
        char a3,
        __int64 a4,
        unsigned int *a5,
        __int64 a6)
{
  __int64 v8; // rsi
  __int64 v9; // r13
  unsigned __int8 v10; // di
  __int16 v11; // r14
  __int16 v12; // r15
  __int64 v13; // rcx
  __int64 v14; // r9
  unsigned int *v15; // rdi
  unsigned int v16; // eax
  char *v17; // r8
  int v18; // edx
  __int64 v19; // r9
  unsigned __int8 v20; // al
  unsigned int *v21; // rcx
  unsigned int v22; // edx
  unsigned int v23; // edx
  char v24; // al
  __int64 v25; // rdx
  char i; // si
  unsigned int *v27; // rdi
  char v28; // al
  int v29; // r8d
  _LIST_ENTRY *v30; // r15
  UNICODE_STRING *v31; // r9
  char v32; // r14
  __int64 v33; // rdx
  __int64 v34; // rax
  char v35; // al
  __int64 v36; // r14
  char v37; // r12
  char v38; // al
  char v39; // al
  char v40; // r12
  char v41; // r14
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rcx
  unsigned int v46; // edx
  unsigned int v47; // eax
  unsigned int v48; // eax
  char v49; // al
  __int16 v50; // dx
  char *v51; // r8
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rcx
  char v54; // al
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rsi
  int v58; // edx
  int v59; // eax
  int v60; // ecx
  __int64 v61; // rax
  char v62; // cl
  __int64 v63; // rax
  __int64 v64; // r9
  __int64 v65; // r9
  __int64 v66; // r8
  __int64 v67; // rax
  char v68; // al
  __int64 v69; // rax
  char v70; // cl
  __int64 v71; // rax
  __int64 v72; // rax
  _DWORD *v73; // rax
  __int64 v74; // rdi
  __int64 v75; // rax
  __int64 v76; // rax
  char v77; // al
  char v79[8]; // [rsp+38h] [rbp-170h]
  char v80[8]; // [rsp+38h] [rbp-170h]
  char v81; // [rsp+51h] [rbp-157h]
  PVOID Bcb; // [rsp+58h] [rbp-150h] BYREF
  char v83; // [rsp+60h] [rbp-148h]
  char v84; // [rsp+61h] [rbp-147h]
  char v85; // [rsp+62h] [rbp-146h]
  unsigned int v86[3]; // [rsp+64h] [rbp-144h] BYREF
  unsigned int *v87[12]; // [rsp+70h] [rbp-138h] BYREF
  __int16 v88; // [rsp+D0h] [rbp-D8h]
  __int16 v89; // [rsp+D4h] [rbp-D4h]
  PVOID v90; // [rsp+D8h] [rbp-D0h] BYREF
  _DWORD *v91; // [rsp+E0h] [rbp-C8h] BYREF
  __int64 v92; // [rsp+E8h] [rbp-C0h] BYREF
  __int128 v93; // [rsp+F0h] [rbp-B8h]
  __int128 v94; // [rsp+100h] [rbp-A8h]
  __int128 v95; // [rsp+110h] [rbp-98h]
  __int64 v96; // [rsp+120h] [rbp-88h]
  __int16 v97; // [rsp+128h] [rbp-80h]
  __int16 v98; // [rsp+12Ah] [rbp-7Eh]
  char *v99; // [rsp+130h] [rbp-78h]
  __int128 v100; // [rsp+138h] [rbp-70h]
  __int128 v101; // [rsp+148h] [rbp-60h]
  __int128 v102; // [rsp+158h] [rbp-50h]

  v8 = (__int64)a1;
  v9 = a6;
  v10 = 0;
  v81 = 0;
  v92 = RootIndexFileReference;
  v11 = 0;
  v12 = 0;
  Bcb = 0LL;
  v93 = 0LL;
  v94 = 0LL;
  v95 = 0LL;
  v96 = 0LL;
  memset(v87, 0, 0x50uLL);
  v87[10] = a5;
  v100 = *(_OWORD *)(a4 + 128);
  v93 = v100;
  v101 = *(_OWORD *)(a4 + 144);
  v94 = v101;
  v102 = *(_OWORD *)(a4 + 160);
  v95 = v102;
  v96 = *(_QWORD *)(a4 + 176);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(v8, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v87) )
  {
    if ( (!v8 || (*(_DWORD *)(v8 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 1) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v13, &attrsup_c1361, *(_QWORD *)(a4 + 8));
    }
    NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, 0xBF0003055ELL, v14, (_DWORD *)(a4 + 8), a4, 0);
    NtfsAttachRepairInfoPriv(v8, 256, 0LL, (_LIST_ENTRY *)0xBF0003055ELL);
    goto LABEL_281;
  }
  v15 = v87[0];
  if ( *v87[0] != 16 )
  {
    v73 = (_DWORD *)(a4 + 8);
    v74 = 0x2C0003053ALL;
LABEL_214:
    NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, v74, v14, v73, a4, 0);
    v65 = v74;
    v66 = 0LL;
    goto LABEL_167;
  }
  v16 = v87[0][4];
  if ( v16 != 72 && v16 != 48 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, 0xBE00030549LL, v14, (_DWORD *)(a4 + 8), a4, 0);
    v65 = 0xBE00030549LL;
    v66 = (__int64)v15;
LABEL_167:
    NtfsAttachRepairInfoPriv(v8, 256, v66, (_LIST_ENTRY *)v65);
    v10 = 0;
LABEL_281:
    v41 = 1;
    goto LABEL_282;
  }
  v17 = (char *)v87[0] + *((unsigned __int16 *)v87[0] + 10);
  *(_QWORD *)(a4 + 128) = *(_QWORD *)v17;
  v18 = *((_DWORD *)v17 + 8);
  *(_DWORD *)(a4 + 176) = v18;
  *(_QWORD *)(a4 + 136) = *((_QWORD *)v17 + 1);
  *(_QWORD *)(a4 + 144) = *((_QWORD *)v17 + 2);
  v19 = *((_QWORD *)v17 + 3);
  *(_QWORD *)(a4 + 152) = v19;
  if ( (*((_DWORD *)v17 + 10) & 1) != 0 )
  {
    *(_DWORD *)(a4 + 16) |= 0x400u;
  }
  *(_BYTE *)(a4 + 36) = (*((_DWORD *)v17 + 10) >> 1) & 7;
  *(_BYTE *)(a4 + 37) = (*((_DWORD *)v17 + 10) >> 4) & 3;
  v20 = BYTE1(*((_DWORD *)v17 + 10)) & 0xF;
  *(_BYTE *)(a4 + 38) = v20;
  if ( v20 && !*(_QWORD *)(*(_QWORD *)(a4 + 96) + 8LL * v20 + 10984) )
  {
    *(_BYTE *)(a4 + 38) = 0;
  }
  if ( v15[4] >= 0x48 )
  {
    *(_DWORD *)(a4 + 264) = *((_DWORD *)v17 + 12);
    *(_DWORD *)(a4 + 280) = *((_DWORD *)v17 + 13);
    *(_QWORD *)(a4 + 288) = *((_QWORD *)v17 + 8);
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 4LL) & 0x100000) != 0 )
    {
      *(_QWORD *)(a4 + 288) = 0LL;
    }
    *(_DWORD *)(a4 + 4) |= 0x800u;
  }
  *(_QWORD *)(a4 + 192) = v19;
  *(_DWORD *)(a4 + 180) = 0;
  v21 = v87[1];
  if ( (*((_BYTE *)v87[1] + 22) & 2) != 0 )
  {
    v22 = v18 | 0x10000000;
  }
  else
  {
    v22 = v18 & 0xEFFFFFFF;
  }
  *(_DWORD *)(a4 + 176) = v22;
  if ( (*((_BYTE *)v21 + 22) & 8) != 0 )
  {
    v23 = v22 | 0x20000000;
  }
  else
  {
    v23 = v22 & 0xDFFFFFFF;
  }
  *(_DWORD *)(a4 + 176) = v23;
  if ( v87[5] )
  {
    *(_DWORD *)v79 = 0;
    v24 = NtfsLookupExternalAttribute((_LIST_ENTRY *)v8, a4, 0x30u, 0LL, 0LL, 0, 0LL, *(size_t *)v79, v87);
  }
  else
  {
    v24 = NtfsLookupInFileRecord(v8, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v87);
  }
  for ( i = v24; ; i = v28 )
  {
    v27 = v87[0];
    if ( !i || *v87[0] > 0x30 )
    {
      break;
    }
    if ( *(_BYTE *)(a4 + 38) && *((_BYTE *)v87[0] + 8) && !*((_QWORD *)v87[0] + 2) )
    {
      if ( (v87[0][3] & 0x80FF) != 0 )
      {
        v55 = *((_QWORD *)v87[0] + 8);
      }
      else
      {
        v55 = *((_QWORD *)v87[0] + 5);
      }
      *(_QWORD *)(a4 + 40) += v55 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *v27 == 48
      && ((*((_BYTE *)v27 + *((unsigned __int16 *)v27 + 10) + 65) & 3) != 2 || *(_DWORD *)(a4 + 8) < 0x10u) )
    {
      v88 = ++v11;
      v89 = ++v12;
    }
    if ( v87[5] )
    {
      *(_DWORD *)v80 = 0;
      v28 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v80, v87);
    }
    else
    {
      v28 = NtfsLookupInFileRecord((_DWORD)a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v87);
    }
  }
  if ( !v11 )
  {
    v73 = (_DWORD *)(a4 + 8);
    if ( *(_DWORD *)(a4 + 8) >= 0x10u && (a3 & 2) == 0 )
    {
      v74 = 0xC000030639LL;
      v8 = (__int64)a1;
      goto LABEL_214;
    }
  }
  *(_WORD *)(a4 + 190) = v12;
  *(_WORD *)(a4 + 188) = v11;
  if ( !i )
  {
    i = *v27 != -1;
  }
  if ( !a2 || *(_QWORD *)(a4 + 208) )
  {
    v30 = a1;
  }
  else
  {
    if ( (*(_DWORD *)(a4 + 4) & 0x800) == 0
      || (v29 = *(_DWORD *)(a4 + 280)) == 0
      || (v25 = *(_QWORD *)(a4 + 96), !*(_QWORD *)(v25 + 104)) )
    {
      v31 = 0LL;
      v90 = 0LL;
      LODWORD(a5) = 0;
      v30 = a1;
      while ( i && *v27 <= 0x50 )
      {
        if ( *(_BYTE *)(a4 + 38) && *((_BYTE *)v27 + 8) && !*((_QWORD *)v27 + 2) )
        {
          if ( (v27[3] & 0x80FF) != 0 )
          {
            v75 = *((_QWORD *)v27 + 8);
          }
          else
          {
            v75 = *((_QWORD *)v27 + 5);
          }
          *(_QWORD *)(a4 + 40) += v75 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
        }
        if ( *v27 == 80 )
        {
          NtfsMapAttributeValue(a1, a4, &v90, &a5, &Bcb, (__int64 *)v87);
          NtfsSetFcbSecurityFromDescriptor((__int64)a1, a4, v90, (ULONG)a5, 0, 0);
          if ( v87[2] )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
          }
          else
          {
            v87[2] = (unsigned int *)Bcb;
            Bcb = 0LL;
          }
        }
        if ( v87[5] )
        {
          *(_DWORD *)v80 = 0;
          v68 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v80, v87);
        }
        else
        {
          v68 = NtfsLookupInFileRecord((_DWORD)a1, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v87);
        }
        i = v68;
        v27 = v87[0];
        v31 = 0LL;
      }
      goto LABEL_37;
    }
    v30 = a1;
    *(_QWORD *)(a4 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v25, v29);
    v27 = v87[0];
  }
  v31 = 0LL;
LABEL_37:
  v32 = 0;
  while ( i && *v27 <= 0x80 )
  {
    if ( *(_BYTE *)(a4 + 38) && *((_BYTE *)v27 + 8) && !*((_QWORD *)v27 + 2) )
    {
      v62 = *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      if ( (v27[3] & 0x80FF) != 0 )
      {
        v63 = *((__int64 *)v27 + 8) >> v62;
      }
      else
      {
        v63 = *((__int64 *)v27 + 5) >> v62;
      }
      *(_QWORD *)(a4 + 40) += v63;
    }
    if ( *v27 == 128 )
    {
      if ( *((__int16 *)v27 + 6) < 0 && !v32 && (!*((_BYTE *)v27 + 8) || !*((_QWORD *)v27 + 2)) )
      {
        if ( (*(_DWORD *)(a4 + 176) & 0x200) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)v30, 2, 0x1B1000306C5LL, 0LL, (_DWORD *)(a4 + 8), a4, 0);
          NtfsAttachRepairInfoPriv((__int64)v30, 256, (__int64)v27, (_LIST_ENTRY *)0x1B1000306C5LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(v30, 0xC0000102, 0x306C5u);
          }
          NtfsRaiseStatusInternal((_DWORD)v30, -1073741566, a4 + 8, a4, 198341LL);
LABEL_233:
          v32 = -28;
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)v30, 2, 0x29000306E4LL, (__int64)v31, (_DWORD *)(a4 + 8), a4, 0);
          NtfsAttachRepairInfoPriv((__int64)v30, 256, (__int64)v27, (_LIST_ENTRY *)0x29000306E4LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(v30, 0xC0000102, 0x306E4u);
          }
          NtfsRaiseStatusInternal((_DWORD)v30, -1073741566, a4 + 8, a4, 198372LL);
LABEL_236:
          *(_QWORD *)(v9 + 24) = v31;
          goto LABEL_48;
        }
        v32 = 1;
        v83 = 1;
      }
      if ( *((_BYTE *)v27 + 9) )
      {
        goto LABEL_48;
      }
      if ( *((_BYTE *)v27 + 8) )
      {
        if ( !*((_QWORD *)v27 + 2) )
        {
          v42 = *((_QWORD *)v27 + 5);
          *(_QWORD *)(a4 + 160) = v42;
          *(_QWORD *)(a4 + 168) = *((_QWORD *)v27 + 6);
          if ( v9 )
          {
            *(_QWORD *)v9 = v42;
            *(_QWORD *)(v9 + 24) = v42;
            *(_QWORD *)(v9 + 8) = *(_QWORD *)(a4 + 168);
            *(_QWORD *)(v9 + 16) = *((_QWORD *)v27 + 7);
            *(_BYTE *)(v9 + 33) = 0;
            *(_BYTE *)(v9 + 32) = *((_BYTE *)v27 + 34);
            *(_WORD *)(v9 + 34) = *((_WORD *)v27 + 6);
            v81 = 1;
          }
          if ( (v27[3] & 0x80FF) != 0 )
          {
            v43 = *((_QWORD *)v27 + 8);
            *(_QWORD *)(a4 + 160) = v43;
            if ( v9 )
            {
              *(_QWORD *)(v9 + 24) = v43;
              if ( v43 < 0 )
              {
                goto LABEL_236;
              }
              v44 = *(_QWORD *)(a4 + 160);
              if ( v43 > v44 )
              {
                *(_QWORD *)(v9 + 24) = v44;
              }
            }
          }
        }
      }
      else
      {
        v33 = v27[4];
        if ( (unsigned int)v33 > v27[1] - *((unsigned __int16 *)v27 + 10) )
        {
          goto LABEL_233;
        }
        *(_QWORD *)(a4 + 160) = v33;
        *(_QWORD *)(a4 + 168) = v33;
        *(_DWORD *)(a4 + 160) = (v33 + 7) & 0xFFFFFFF8;
        if ( v9 )
        {
          v34 = *(_QWORD *)(a4 + 160);
          *(_QWORD *)v9 = v34;
          *(_QWORD *)(v9 + 24) = v34;
          *(_QWORD *)(v9 + 8) = *(_QWORD *)(a4 + 168);
          *(_QWORD *)(v9 + 16) = *(_QWORD *)(a4 + 168);
          *(_WORD *)(v9 + 32) = 256;
          *(_WORD *)(v9 + 34) = *((_WORD *)v27 + 6);
          v81 = 1;
        }
      }
    }
LABEL_48:
    if ( v87[5] )
    {
      *(_DWORD *)v80 = (_DWORD)v31;
      v35 = NtfsLookupExternalAttribute(v30, a4, 0, 0LL, v31, 0, v31, *(size_t *)v80, v87);
    }
    else
    {
      v35 = NtfsLookupInFileRecord((_DWORD)v30, a4, v31, (__int64)v31, 0, v31, (_DWORD)v31, (unsigned int)v87);
    }
    i = v35;
    v27 = v87[0];
    v31 = 0LL;
  }
  v36 = 0x4000LL;
  if ( (*(_DWORD *)(a4 + 176) & 0x30000000) == 0 )
  {
    goto LABEL_69;
  }
  v37 = 0;
  while ( i && *v27 <= 0x90 )
  {
    if ( *(_BYTE *)(a4 + 38) && *((_BYTE *)v27 + 8) && !*((_QWORD *)v27 + 2) )
    {
      if ( (v27[3] & 0x80FF) != 0 )
      {
        v69 = *((_QWORD *)v27 + 8);
      }
      else
      {
        v69 = *((_QWORD *)v27 + 5);
      }
      *(_QWORD *)(a4 + 40) += v69 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *v27 == 144 )
    {
      if ( (v27[3] & 0x4000) != 0 )
      {
        *(_DWORD *)(a4 + 4) |= 0x2000u;
      }
      v37 = 1;
      v84 = 1;
    }
    if ( v87[5] )
    {
      *(_DWORD *)v80 = 0;
      v38 = NtfsLookupExternalAttribute(v30, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v80, v87);
    }
    else
    {
      v38 = NtfsLookupInFileRecord((_DWORD)v30, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v87);
    }
    i = v38;
    v27 = v87[0];
    v31 = 0LL;
  }
  if ( !v37 && (a3 & 1) == 0 )
  {
    v8 = (__int64)a1;
    NtfsAttachCorruption_IndexAttribute((__int64)a1, v25, 0xC100030786LL, 0, (__int64 *)(a4 + 8), a4, 144, 0, 0LL);
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xC100030786LL);
    v10 = v81;
    goto LABEL_281;
  }
  *(_QWORD *)(a4 + 160) = 0LL;
  *(_QWORD *)(a4 + 168) = 0LL;
  while ( 1 )
  {
    v27 = v87[0];
LABEL_69:
    if ( !i || (v91 = 0LL, v86[0] = 0, *v27 > 0xC0) )
    {
      LOBYTE(v36) = 0;
      goto LABEL_71;
    }
    if ( *(_BYTE *)(a4 + 38) && *((_BYTE *)v27 + 8) && !*((_QWORD *)v27 + 2) )
    {
      if ( (v27[3] & 0x80FF) != 0 )
      {
        v67 = *((_QWORD *)v27 + 8);
      }
      else
      {
        v67 = *((_QWORD *)v27 + 5);
      }
      *(_QWORD *)(a4 + 40) += v67 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *v27 == 192 )
    {
      break;
    }
    if ( v87[5] )
    {
      *(_DWORD *)v80 = 0;
      v39 = NtfsLookupExternalAttribute(v30, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v80, v87);
    }
    else
    {
      v39 = NtfsLookupInFileRecord((_DWORD)v30, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v87);
    }
    i = v39;
    v31 = 0LL;
  }
  NtfsMapAttributeValue(v30, a4, (PVOID *)&v91, v86, &Bcb, (__int64 *)v87);
  if ( v86[0] > 0x4000 )
  {
    i = a4 + 8;
    v36 = 0x2A000307B3LL;
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)v30, 2, 0x2A000307B3LL, v64, (_DWORD *)(a4 + 8), a4, 0);
    NtfsAttachRepairInfoPriv((__int64)v30, 256, (__int64)v27, (_LIST_ENTRY *)0x2A000307B3LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v30, 0xC0000102, 0x307B3u);
    }
    NtfsRaiseStatusInternal((_DWORD)v30, -1073741566, a4 + 8, a4, 198579LL);
    goto LABEL_243;
  }
  *(_DWORD *)(a4 + 180) = *v91;
  if ( v87[2] )
  {
LABEL_243:
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v31 = 0LL;
      Bcb = 0LL;
    }
    else
    {
      v31 = 0LL;
    }
    goto LABEL_164;
  }
  v87[2] = (unsigned int *)Bcb;
  v31 = 0LL;
  Bcb = 0LL;
LABEL_164:
  LOBYTE(v36) = 1;
  v27 = v87[0];
LABEL_71:
  if ( (_BYTE)v36 != ((*(_DWORD *)(a4 + 176) & 0x400) != 0) )
  {
    v27 = (unsigned int *)(a4 + 8);
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)v30, 2, 0x2B000307CFLL, 0LL, (_DWORD *)(a4 + 8), a4, 0);
    NtfsAttachRepairInfoPriv((__int64)v30, 256, 0LL, (_LIST_ENTRY *)0x2B000307CFLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v30, 0xC0000102, 0x307CFu);
    }
    NtfsRaiseStatusInternal((_DWORD)v30, -1073741566, (_DWORD)v27, a4, 198607LL);
    goto LABEL_249;
  }
  while ( i && *v27 <= 0xD0 )
  {
    if ( *(_BYTE *)(a4 + 38) && *((_BYTE *)v27 + 8) && !*((_QWORD *)v27 + 2) )
    {
      v70 = *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      if ( (v27[3] & 0x80FF) != 0 )
      {
        v71 = *((_QWORD *)v27 + 8);
      }
      else
      {
LABEL_249:
        v71 = *((_QWORD *)v27 + 5);
      }
      *(_QWORD *)(a4 + 40) += v71 >> v70;
    }
    if ( *v27 == 208 && !(_BYTE)v36 )
    {
      v45 = *((unsigned __int16 *)v27 + 10);
      *(_WORD *)(a4 + 180) = *(_WORD *)((char *)v27 + v45);
      v46 = *(unsigned __int16 *)((char *)v27 + v45);
      v47 = *(unsigned int *)((char *)v27 + v45 + 4);
      if ( v47 < v46 || (v48 = v47 - v46, v48 > 0xFFFF) )
      {
        *(_WORD *)(a4 + 182) = (_WORD)v31;
      }
      else
      {
        *(_WORD *)(a4 + 182) = v48;
      }
    }
    if ( v87[5] )
    {
      *(_DWORD *)v80 = (_DWORD)v31;
      v49 = NtfsLookupExternalAttribute(v30, a4, 0, 0LL, v31, 0, v31, *(size_t *)v80, v87);
    }
    else
    {
      v49 = NtfsLookupInFileRecord((_DWORD)v30, a4, v31, (__int64)v31, 0, v31, (_DWORD)v31, (unsigned int)v87);
    }
    i = v49;
    v27 = v87[0];
    v31 = 0LL;
  }
  *(_DWORD *)(a4 + 4) &= ~0x40000u;
  v40 = 0;
  while ( 2 )
  {
    if ( i )
    {
      v50 = 2 * *((unsigned __int8 *)v27 + 9);
      v97 = v50;
      v98 = v50;
      v51 = (char *)v27 + *((unsigned __int16 *)v27 + 5);
      v99 = v51;
      if ( *v27 <= 0x100 )
      {
        if ( *(_BYTE *)(a4 + 38) && *((_BYTE *)v27 + 8) && !*((_QWORD *)v27 + 2) )
        {
          if ( (v27[3] & 0x80FF) != 0 )
          {
            v72 = *((_QWORD *)v27 + 8);
          }
          else
          {
            v72 = *((_QWORD *)v27 + 5);
          }
          *(_QWORD *)(a4 + 40) += v72 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
        }
        if ( *v27 != 256 )
        {
          goto LABEL_111;
        }
        if ( v50 == 18 )
        {
          v56 = *(_QWORD *)v51 - 0x46005800540024LL;
          if ( *(_QWORD *)v51 == 0x46005800540024LL )
          {
            v56 = *((_QWORD *)v51 + 1) - 0x5400410044005FLL;
            if ( *((_QWORD *)v51 + 1) == 0x5400410044005FLL )
            {
              v56 = *((unsigned __int16 *)v51 + 8) - 65LL;
            }
          }
          if ( !v56 )
          {
            v57 = (__int64)v27 + *((unsigned __int16 *)v27 + 10);
            if ( v27[4] >= 0x38 && !v40 )
            {
              if ( *(_DWORD *)v57 != *(_DWORD *)(a4 + 8) || !*(_QWORD *)(v57 + 16) )
              {
                v36 = v57 + 24;
                if ( (*(_DWORD *)(v57 + 8) & 1) == 0 )
                {
                  goto LABEL_199;
                }
                goto LABEL_130;
              }
              do
              {
                do
                {
                  v57 = 0xF700030839LL;
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    (__int64)v30,
                    2,
                    0xF700030839LL,
                    (__int64)v31,
                    (_DWORD *)(a4 + 8),
                    a4,
                    0);
                  NtfsAttachRepairInfoPriv((__int64)v30, 256, (__int64)v27, (_LIST_ENTRY *)0xF700030839LL);
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(v30, 0xC0000102, 0x30839u);
                  }
                  NtfsRaiseStatusInternal((_DWORD)v30, -1073741566, a4 + 8, a4, 198713LL);
LABEL_199:
                  ;
                }
                while ( !ClfsLsnNull((const CLFS_LSN *)v36)
                     || !ClfsLsnNull((const CLFS_LSN *)(v57 + 32))
                     || !ClfsLsnNull((const CLFS_LSN *)(v57 + 40)) );
                v31 = 0LL;
LABEL_130:
                ;
              }
              while ( (*(_BYTE *)(v57 + 8) & 3) == 3 );
              v40 = 1;
              v85 = 1;
              *(_QWORD *)(a4 + 240) = *(_QWORD *)v36;
              *(_QWORD *)(a4 + 256) = *(_QWORD *)(v57 + 32);
              *(_QWORD *)(a4 + 248) = *(_QWORD *)(v57 + 40);
              v58 = *(_DWORD *)(a4 + 4);
              if ( (*(_BYTE *)(v57 + 8) & 1) != 0 && (v58 & 0x20000) == 0 )
              {
                *(_QWORD *)(a4 + 312) = *(_QWORD *)(v57 + 16);
                v58 |= 0x40000u;
                *(_DWORD *)(a4 + 4) = v58;
              }
              if ( (v58 & 0x40000) != 0 || *(_DWORD *)(a4 + 8) == *(_DWORD *)v57 )
              {
                v59 = *(_DWORD *)(v57 + 48);
                if ( (v59 & 1) != 0 )
                {
                  v60 = 0;
                }
                else
                {
                  v60 = 0x100000;
                }
                *(_DWORD *)(a4 + 4) = v60 | v58 | ~(v59 << 20) & 0x200000;
              }
              v92 = *(_QWORD *)v57;
              goto LABEL_111;
            }
            v36 = 0xF600030829LL;
            NtfsAttachCorruption_BadOrOrphanFRS((__int64)v30, 2, 0xF600030829LL, 0LL, (_DWORD *)(a4 + 8), a4, 0);
            NtfsAttachRepairInfoPriv((__int64)v30, 256, (__int64)v27, (_LIST_ENTRY *)0xF600030829LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(v30, 0xC0000102, 0x30829u);
            }
            NtfsRaiseStatusInternal((_DWORD)v30, -1073741566, a4 + 8, a4, 198697LL);
          }
        }
        if ( v50 == 8 && *(_QWORD *)v51 == 0x43005300440024LL )
        {
          if ( v27[4] < 8 )
          {
            v36 = 0x20D0003088DLL;
            NtfsAttachCorruption_BadOrOrphanFRS(
              (__int64)v30,
              2,
              0x20D0003088DLL,
              (__int64)v31,
              (_DWORD *)(a4 + 8),
              a4,
              0);
            NtfsAttachRepairInfoPriv((__int64)v30, 256, (__int64)v27, (_LIST_ENTRY *)0x20D0003088DLL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(v30, 0xC0000102, 0x3088Du);
            }
            NtfsRaiseStatusInternal((_DWORD)v30, -1073741566, a4 + 8, a4, 198797LL);
          }
          else
          {
            v52 = *(_QWORD *)((char *)v27 + *((unsigned __int16 *)v27 + 10));
            *(_QWORD *)(a4 + 232) = v52;
            v53 = v52 >> 8;
            if ( (_BYTE)v52 )
            {
              goto LABEL_111;
            }
          }
          *(_BYTE *)(a4 + 232) = v53;
        }
LABEL_111:
        if ( v87[5] )
        {
          *(_DWORD *)v80 = (_DWORD)v31;
          v54 = NtfsLookupExternalAttribute(v30, a4, 0, 0LL, v31, 0, v31, *(size_t *)v80, v87);
        }
        else
        {
          v54 = NtfsLookupInFileRecord((_DWORD)v30, a4, v31, (__int64)v31, 0, v31, (_DWORD)v31, (unsigned int)v87);
        }
        i = v54;
        v27 = v87[0];
        v31 = 0LL;
        continue;
      }
    }
    break;
  }
  if ( *(_BYTE *)(a4 + 232) == 0xFF )
  {
    *(_BYTE *)(a4 + 232) = 0;
  }
  if ( *(_BYTE *)(a4 + 38) )
  {
    while ( i )
    {
      if ( *(_BYTE *)(a4 + 38) && *((_BYTE *)v27 + 8) && !*((_QWORD *)v27 + 2) )
      {
        if ( (v27[3] & 0x80FF) != 0 )
        {
          v76 = *((_QWORD *)v27 + 8);
        }
        else
        {
          v76 = *((_QWORD *)v27 + 5);
        }
        *(_QWORD *)(a4 + 40) += v76 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      }
      if ( v87[5] )
      {
        *(_DWORD *)v80 = 0;
        v77 = NtfsLookupExternalAttribute(v30, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v80, v87);
      }
      else
      {
        v77 = NtfsLookupInFileRecord((_DWORD)v30, a4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v87);
      }
      i = v77;
      v27 = v87[0];
    }
    if ( v87[5] && *(_BYTE *)(a4 + 38) && *((_BYTE *)v87[6] + 8) && !*((_QWORD *)v87[6] + 2) )
    {
      if ( (v87[6][3] & 0x80FF) != 0 )
      {
        v61 = *((_QWORD *)v87[6] + 8);
      }
      else
      {
        v61 = *((_QWORD *)v87[6] + 5);
      }
      *(_QWORD *)(a4 + 40) += v61 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
  }
  if ( !*(_QWORD *)(a4 + 320) )
  {
    TxfSetupTxfRmcbForFcb(a4, &v92, 0);
  }
  *(_DWORD *)(a4 + 4) |= 8u;
  v8 = (__int64)a1;
  v10 = v81;
  v41 = 0;
LABEL_282:
  if ( v87[2] )
  {
    CcUnpinData(v87[2]);
    v87[2] = 0LL;
  }
  if ( v87[5] )
  {
    CcUnpinData(v87[5]);
    v87[5] = 0LL;
  }
  if ( v87[9] )
  {
    CcUnpinData(v87[9]);
    v87[9] = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v41 )
  {
    *(_OWORD *)(a4 + 128) = v100;
    *(_OWORD *)(a4 + 144) = v101;
    *(_OWORD *)(a4 + 160) = v102;
    *(_QWORD *)(a4 + 176) = v96;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v8, 0xC0000102, 0x30902u);
    }
    NtfsRaiseStatusInternal(v8, -1073741566, a4 + 8, a4, 198914LL);
    JUMPOUT(0x1C01DA318LL);
  }
  return v10;
}
