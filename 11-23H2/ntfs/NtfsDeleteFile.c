/*
 * XREFs of NtfsDeleteFile @ 0x1C0100BA0
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsInitializeRepairLog @ 0x1C01A1750 (NtfsInitializeRepairLog.c)
 *     NtfsDeleteUsnSpecial @ 0x1C029F3A0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtOfsDeleteRecords @ 0x1C00CCE4C (NtOfsDeleteRecords.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeallocateMftRecord @ 0x1C0114EB4 (NtfsDeallocateMftRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C011B830 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C0123784 (NtfsDeleteIndexEntry.c)
 *     NtfsRemoveHashEntry @ 0x1C012FA80 (NtfsRemoveHashEntry.c)
 *     NtfsDecrementScbCloseCount @ 0x1C0132F24 (NtfsDecrementScbCloseCount.c)
 *     NtfsRemovePrefix @ 0x1C01335B0 (NtfsRemovePrefix.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C0136820 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C01429DC (NtfsDeleteObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C0145A60 (NtfsGetObjectIdExtendedInfo.c)
 *     NtOfsFindRecord @ 0x1C01474BC (NtOfsFindRecord.c)
 *     NtfsPurgeCacheSection @ 0x1C0155634 (NtfsPurgeCacheSection.c)
 *     NtfsDeleteReservedBitmap @ 0x1C016A274 (NtfsDeleteReservedBitmap.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0176710 (NtfsTagFileForStorageNotification.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceProactiveScan @ 0x1C0214914 (NtfsForceProactiveScan.c)
 *     NtfsUpdateFileQuota @ 0x1C0255440 (NtfsUpdateFileQuota.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C029F1FC (TxfCloseInternalTxfDirectory.c)
 */

void __fastcall NtfsDeleteFile(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, __int64 a6)
{
  __int128 *p_Entry; // r15
  _QWORD *i; // rbx
  unsigned int v10; // esi
  int *v11; // rdi
  unsigned int v12; // r12d
  char v13; // al
  int v14; // r9d
  char v15; // cl
  __int64 v16; // rbx
  int v17; // eax
  int v18; // ebx
  __int128 *v19; // rdx
  __int64 j; // rcx
  unsigned int v21; // ecx
  unsigned __int8 *v22; // rdi
  __int64 v23; // rbx
  void *v24; // rcx
  __int64 v25; // r12
  int v26; // eax
  __int64 v27; // r11
  __int64 v28; // rbx
  __int16 v29; // di
  __int64 v30; // r11
  _QWORD *v31; // rdx
  _QWORD *v32; // rcx
  _QWORD *v33; // rbx
  __int64 v34; // rcx
  _BYTE *v35; // rdi
  __int64 v36; // rbx
  __int64 v37; // rbx
  __int64 v38; // rsi
  __int64 v39; // rax
  _DWORD *v40; // rdi
  _DWORD *v41; // r12
  signed __int64 *v42; // rcx
  int *v43; // rdx
  int v44; // eax
  int v45; // r8d
  __int64 *v46; // r9
  char v47; // cl
  __int128 *v48; // rbx
  __int64 *v49; // r9
  __int64 *v50; // rax
  __int64 ***v51; // r10
  __int64 *v52; // rcx
  __int64 v53; // r8
  __int64 **v54; // rdx
  __int64 *v55; // r8
  __int64 **v56; // rdx
  __int64 **v57; // rax
  __int64 v58; // rdx
  unsigned int v59; // eax
  __int64 v60; // rax
  __int64 v61; // rax
  PVOID v62; // rcx
  int v63; // edi
  __int64 v64; // r8
  __int16 v65; // cx
  __int64 Scb; // rbx
  __int64 v67; // rax
  __int128 *v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rbx
  __int64 v72; // r9
  __int64 v73; // r10
  int v74; // r8d
  signed __int64 v75; // r11
  bool v76; // zf
  signed __int64 v77; // rdx
  int v78; // [rsp+78h] [rbp-2B8h]
  int v79; // [rsp+78h] [rbp-2B8h]
  size_t v80; // [rsp+90h] [rbp-2A0h]
  char v81; // [rsp+A8h] [rbp-288h]
  char v82; // [rsp+AAh] [rbp-286h]
  char v83; // [rsp+ABh] [rbp-285h]
  char v84; // [rsp+ACh] [rbp-284h]
  char v85; // [rsp+ADh] [rbp-283h]
  char v86; // [rsp+AEh] [rbp-282h]
  char v87; // [rsp+AFh] [rbp-281h]
  __int64 k; // [rsp+B8h] [rbp-278h]
  __int64 v89; // [rsp+C0h] [rbp-270h]
  unsigned int v90; // [rsp+C8h] [rbp-268h]
  char v91; // [rsp+CCh] [rbp-264h]
  __int64 v92; // [rsp+D8h] [rbp-258h]
  int v93[2]; // [rsp+E0h] [rbp-250h] BYREF
  unsigned int v94; // [rsp+E8h] [rbp-248h]
  int v95; // [rsp+ECh] [rbp-244h]
  unsigned int v96; // [rsp+F0h] [rbp-240h]
  int v97; // [rsp+F4h] [rbp-23Ch]
  int v98; // [rsp+F8h] [rbp-238h]
  __int64 v99; // [rsp+100h] [rbp-230h]
  int v100; // [rsp+108h] [rbp-228h] BYREF
  int v101; // [rsp+10Ch] [rbp-224h]
  int v102; // [rsp+110h] [rbp-220h]
  int *v103; // [rsp+118h] [rbp-218h] BYREF
  PVOID v104; // [rsp+120h] [rbp-210h] BYREF
  int v105; // [rsp+128h] [rbp-208h]
  __int128 *v106; // [rsp+130h] [rbp-200h]
  _BYTE *v107; // [rsp+138h] [rbp-1F8h]
  _QWORD v108[12]; // [rsp+148h] [rbp-1E8h] BYREF
  __int64 v109; // [rsp+1A8h] [rbp-188h]
  __int128 *v110; // [rsp+1B0h] [rbp-180h]
  __int64 v111; // [rsp+1B8h] [rbp-178h]
  __int64 v112; // [rsp+1C0h] [rbp-170h]
  _QWORD *v113; // [rsp+1C8h] [rbp-168h]
  __int64 v114; // [rsp+1D0h] [rbp-160h]
  __int64 v115; // [rsp+1D8h] [rbp-158h]
  __int64 v116; // [rsp+1E0h] [rbp-150h]
  __int64 v117; // [rsp+1E8h] [rbp-148h]
  __int128 v118; // [rsp+1F0h] [rbp-140h] BYREF
  __int128 v119; // [rsp+200h] [rbp-130h] BYREF
  PVOID v120; // [rsp+210h] [rbp-120h]
  int v121; // [rsp+218h] [rbp-118h]
  __int64 v122[2]; // [rsp+220h] [rbp-110h] BYREF
  PVOID v123[2]; // [rsp+230h] [rbp-100h]
  _OWORD *v124; // [rsp+240h] [rbp-F0h]
  __int128 v125; // [rsp+248h] [rbp-E8h]
  __int64 v126; // [rsp+258h] [rbp-D8h]
  int v127; // [rsp+260h] [rbp-D0h]
  _DWORD Buffer[24]; // [rsp+268h] [rbp-C8h] BYREF
  _QWORD v129[2]; // [rsp+2C8h] [rbp-68h] BYREF
  __int128 Entry; // [rsp+2D8h] [rbp-58h] BYREF
  __int64 v131; // [rsp+2E8h] [rbp-48h]

  v107 = a4;
  *(_QWORD *)v93 = a3;
  v116 = a1;
  v117 = a2;
  v99 = a5;
  v115 = a6;
  memset(v108, 0, 0x58uLL);
  p_Entry = &Entry;
  v110 = &Entry;
  i = 0LL;
  v90 = 0;
  *(_OWORD *)v122 = 0LL;
  *(_OWORD *)v123 = 0LL;
  v91 = 0;
  v86 = 0;
  v83 = 0;
  v85 = 0;
  v84 = 0;
  v87 = 0;
  v113 = 0LL;
  v81 = 0;
  v112 = 0LL;
  Entry = 0LL;
  v131 = 0LL;
  v89 = *(_QWORD *)(a2 + 96);
  v111 = v89;
  *(_DWORD *)(a1 + 12) |= 0x400u;
  v105 = *(_DWORD *)(a2 + 176);
  v101 = *(_DWORD *)(a2 + 180);
  v102 = v101;
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    for ( i = NtfsGetNextChildScb(a2, 0LL, 0); i; i = NtfsGetNextChildScb(a2, (__int64)i, 0) )
    {
      if ( *((_DWORD *)i + 62) == 128 )
      {
        v94 = NtfsTagFileForStorageNotification(a1, *(_QWORD *)(a1 + 104), i, 2LL, i[3]);
        if ( (v94 & 0x80000000) != 0 )
        {
          if ( NtfsStatusDebugFlags
            && v94 < 0xFFFFFFED
            && v94 != -1073741802
            && v94 != -1073741807
            && v94 + 2147483643 > 1
            && v94 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v94, 0x325C0u);
          }
          NtfsRaiseStatusInternal(a1, v94, 0, 0, 206272LL);
        }
        v112 = i[3];
        v113 = i;
      }
    }
  }
  if ( *(int *)(a2 + 176) < 0 )
    TxfCloseInternalTxfDirectory(*(_QWORD *)(a2 + 312));
  v10 = 1;
  v98 = 1;
  v11 = (int *)(a2 + 8);
LABEL_5:
  if ( v10 <= 3 )
  {
    v12 = (unsigned int)i;
    v96 = (unsigned int)i;
    memset(v108, 0, 0x58uLL);
    v13 = NtfsLookupInFileRecord(a1, a2, v11, 0, (PCUNICODE_STRING)i, i, 0, i, (int)i, (unsigned __int64)v108);
    v15 = 0;
    v82 = 0;
    if ( v108[5] )
    {
      v15 = 1;
      v82 = 1;
    }
    while ( 1 )
    {
      if ( !v13 )
      {
        if ( v10 == 1 )
        {
          if ( (unsigned int)(LODWORD(v108[8]) - LODWORD(v108[7])) > 0x1000 )
          {
            NtfsCheckpointCurrentTransaction(a1);
          }
          else
          {
            v10 = 2;
            v98 = 2;
          }
        }
        if ( v108[2] )
        {
          CcUnpinData((PVOID)v108[2]);
          v108[2] = i;
        }
        if ( v108[5] )
        {
          CcUnpinData((PVOID)v108[5]);
          v108[5] = i;
        }
        if ( v108[9] )
        {
          CcUnpinData((PVOID)v108[9]);
          v108[9] = i;
        }
        v98 = ++v10;
        goto LABEL_5;
      }
      v16 = v108[0];
      v109 = v108[0];
      if ( *(_DWORD *)v108[0] == 192 )
      {
        v83 = 1;
        if ( v10 == 3 )
        {
          v119 = 0LL;
          v120 = 0LL;
          v121 = 0;
          v125 = 0LL;
          v126 = 0LL;
          v127 = 0;
          memset(v129, 0, 12);
          v62 = 0LL;
          v95 = 0;
          v103 = 0LL;
          v104 = 0LL;
          v100 = 0;
          if ( *(_BYTE *)(v108[0] + 8LL) )
          {
            if ( *(__int64 *)(v108[0] + 48LL) > 0x4000 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 206421, v14, (__int64)v11, a2, 0);
              NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)0x3B00032655LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32655u);
              NtfsRaiseStatusInternal(a1, -1073741566, (int)v11, a2, 206421LL);
            }
            NtfsMapAttributeValue(a1, a2, &v103, &v100, &v104, v108);
            v63 = *v103;
            v95 = *v103;
            v62 = v104;
            if ( v104 )
            {
              CcUnpinData(v104);
              v62 = 0LL;
              v104 = 0LL;
            }
          }
          else
          {
            v103 = (int *)(v108[0] + *(unsigned __int16 *)(v108[0] + 20LL));
            v63 = *v103;
            v95 = *v103;
          }
          LODWORD(v129[0]) = v63;
          v11 = (int *)(a2 + 8);
          *(_QWORD *)((char *)v129 + 4) = *(_QWORD *)(a2 + 8);
          *((_QWORD *)&v119 + 1) = v129;
          LODWORD(v119) = 12;
          v120 = v62;
          v123[1] = v62;
          v86 = 1;
          if ( (int)NtOfsFindRecord(a1, *(_QWORD *)(v89 + 152), (__int64)v122, (__int64)v62) < 0 )
            NtfsForceProactiveScan(a1, 4098LL, 0x3C0003269DLL, 3489660978LL);
          else
            NtOfsDeleteRecords(a1, *(_QWORD *)(v89 + 152), v64, (int)&v119);
          v15 = v82;
        }
      }
      if ( *(_BYTE *)(v16 + 8) == 1 )
      {
        if ( !*(_QWORD *)(v16 + 16) && *(_QWORD *)(v16 + 40) )
        {
          if ( v10 == 1 )
          {
            if ( *(_DWORD *)v16 != 80 && *(_DWORD *)v16 != 192 )
            {
              LOBYTE(v78) = v15;
              NtfsDeleteAllocationFromRecord(a1, a2, v108, 1LL, v78);
              v96 = ++v12;
              if ( v12 > 0xA )
              {
                NtfsCheckpointCurrentTransaction(a1);
                v12 = 0;
                v96 = 0;
              }
              v16 = v108[0];
              v109 = v108[0];
            }
          }
          else if ( v10 == 3 && (*(_DWORD *)v16 == 80 || *(_DWORD *)v16 == 192) )
          {
            LOBYTE(v78) = v15;
            NtfsDeleteAllocationFromRecord(a1, a2, v108, 0LL, v78);
            v16 = v108[0];
            v109 = v108[0];
          }
        }
      }
      else if ( *(_DWORD *)v16 == 16 && v10 == 3 )
      {
        if ( !*v107 )
          goto LABEL_36;
        if ( !v85 && !*(_QWORD *)(a2 + 120) && !v83 )
          goto LABEL_12;
        if ( !*v107 )
        {
LABEL_36:
          NtfsAcquireExclusiveScbEx(a1, *(__int64 *)v93, 0);
          *v107 = 1;
        }
        if ( v85 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v89 + 160), 0);
          v87 = 1;
        }
        if ( v83 && !v84 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v89 + 152), 0);
          v84 = 1;
        }
        if ( *(_DWORD *)(v16 + 16) >= 0x48u && *(_QWORD *)(a2 + 120) )
        {
          v114 = -*(_QWORD *)(*(unsigned __int16 *)(v16 + 20) + v16 + 56);
          NtfsUpdateFileQuota(a1, 0);
        }
      }
LABEL_12:
      if ( *(_DWORD *)v16 == 64 )
      {
        if ( v10 == 1 )
        {
          v85 = 1;
        }
        else if ( v10 == 3 )
        {
          v61 = v115;
          if ( v115 )
          {
            *(_BYTE *)(v115 + 72) = 1;
            v124 = (_OWORD *)(v16 + *(unsigned __int16 *)(v16 + 20));
            *(_OWORD *)(v61 + 8) = *v124;
            NtfsGetObjectIdExtendedInfo(a1);
          }
          NtfsDeleteObjectIdInternal(a1);
        }
      }
      v17 = *(_DWORD *)v16;
      if ( v10 == 2 )
      {
        if ( v17 == 128 )
        {
          v65 = *(unsigned __int8 *)(v16 + 9);
          if ( (_BYTE)v65 )
          {
            v118 = 0LL;
            *((_QWORD *)&v118 + 1) = v16 + *(unsigned __int16 *)(v16 + 10);
            LOWORD(v118) = 2 * v65;
            Scb = NtfsCreateScb(a1, a2, 128, (unsigned int)&v118, 1, 0LL, 0LL);
            NtfsDeleteAttributeRecord(a1, a2, 3LL, v108);
            if ( Scb )
            {
              *(_DWORD *)(Scb + 496) |= 0x40u;
              *(_DWORD *)(Scb + 248) = 0;
            }
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
      }
      else if ( v10 == 3 )
      {
        if ( v17 == 48 )
        {
          v22 = (unsigned __int8 *)(v16 + *(unsigned __int16 *)(v16 + 20));
          v23 = v99;
          if ( v99 )
          {
            if ( (v22[65] & 2) != 0 )
            {
              if ( !*(_WORD *)v99 )
              {
                memmove(*(void **)(v99 + 8), v22 + 66, 2LL * v22[64]);
                *(_WORD *)v99 = 2 * v22[64];
              }
            }
            else if ( !*(_WORD *)(v99 + 16) )
            {
              if ( *(unsigned __int16 *)(v99 + 18) < 2 * (unsigned __int64)v22[64] )
              {
                v24 = *(void **)(v99 + 24);
                if ( v24 == (void *)(v99 + 56) )
                {
                  v23 = v99;
                }
                else
                {
                  ExFreePoolWithTag(v24, 0);
                  v67 = v99;
                  *(_QWORD *)(v99 + 24) = v99 + 56;
                  v23 = v67;
                  *(_WORD *)(v67 + 18) = 52;
                }
                *(_QWORD *)(v23 + 24) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v22[64], 0x4146744Eu);
                *(_WORD *)(v23 + 18) = 2 * v22[64];
              }
              memmove(*(void **)(v23 + 24), v22 + 66, 2LL * v22[64]);
              *(_WORD *)(v23 + 16) = 2 * v22[64];
            }
          }
          NtfsDeleteIndexEntry(a1, v93[0], (int)v22, a2 + 8, 0, 0LL);
          v11 = (int *)(a2 + 8);
        }
        if ( v108[5] )
          v18 = *(_DWORD *)(v108[4] + 16LL);
        else
          v18 = *v11;
        v97 = v18;
        v19 = p_Entry;
        v106 = p_Entry;
        while ( v19 )
        {
          for ( j = 0LL; (unsigned int)j < 4; j = (unsigned int)(j + 1) )
          {
            if ( *((_DWORD *)v19 + j + 2) == v18 )
            {
              v18 = 0;
              v97 = 0;
              break;
            }
          }
          v19 = *(__int128 **)v19;
          v106 = v19;
        }
        if ( v18 )
        {
          v21 = v90;
          if ( v90 > 3 )
          {
            v68 = (__int128 *)ExAllocateFromPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList);
            v106 = v68;
            v21 = 0;
            *v68 = 0LL;
            *((_QWORD *)v68 + 2) = 0LL;
            *(_QWORD *)v68 = p_Entry;
            p_Entry = v68;
            v110 = v68;
          }
          *((_DWORD *)p_Entry + v21 + 2) = v18;
          v90 = v21 + 1;
        }
      }
      else if ( v17 == 16 )
      {
        if ( !v108[5] )
        {
LABEL_26:
          i = 0LL;
          v13 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v108);
          goto LABEL_27;
        }
        v47 = v91;
        if ( *(_BYTE *)(v108[6] + 8LL) )
          v47 = 1;
        v91 = v47;
      }
      if ( !v108[5] )
        goto LABEL_26;
      i = 0LL;
      LODWORD(v80) = 0;
      v13 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v80, (__int64)v108);
LABEL_27:
      v15 = v82;
    }
  }
  if ( v91 )
  {
    memset(v108, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, a2, v11, 0x20u, (PCUNICODE_STRING)i, i, 0, i, (int)i, (unsigned __int64)v108);
    LOBYTE(v79) = 0;
    NtfsDeleteAllocationFromRecord(a1, a2, v108, 0LL, v79);
    NtfsCleanupAttributeContext(v69, v108);
  }
  v25 = *(_QWORD *)v93;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) != *(_QWORD *)v93 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, -2147483136, 0, (__int64)i, (__int64)i, (__int64)i);
  while ( p_Entry )
  {
    while ( (unsigned int)i < 4 )
    {
      if ( *((_DWORD *)p_Entry + (unsigned int)i + 2) )
        NtfsDeallocateMftRecord(a1, v89);
      LODWORD(i) = (_DWORD)i + 1;
    }
    v48 = *(__int128 **)p_Entry;
    v106 = *(__int128 **)p_Entry;
    if ( p_Entry != &Entry )
      ExFreeToPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList, p_Entry);
    p_Entry = v48;
    v110 = v48;
    i = 0LL;
  }
  v26 = *(_DWORD *)(a2 + 4);
  if ( (v26 & 0x10) != 0 )
    *(_DWORD *)(a2 + 4) = v26 & 0xFFFFFFEF;
  NtfsCheckpointCurrentTransaction(a1);
  if ( v83 )
  {
    v70 = *(_QWORD *)(a2 + 320);
    if ( v70 )
    {
      if ( (*(_DWORD *)(v70 + 4) & 1) != 0 )
      {
        v71 = *(_QWORD *)v11;
        memset(Buffer, 0, 0x54uLL);
        Buffer[4] = v101;
        *(_QWORD *)&Buffer[5] = v71;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v89 + 5944), Buffer);
        i = 0LL;
      }
    }
  }
  if ( v25 )
  {
    v27 = *(_QWORD *)(v25 + 176);
    v28 = MEMORY[0xFFFFF78000000014];
    *(_QWORD *)v93 = MEMORY[0xFFFFF78000000014];
    v29 = *(_WORD *)(*(_QWORD *)(v27 + 104) + 4LL);
    NtfsUpdateFileTimestampsFromNonpagedFcb(v27, v93);
    if ( (v29 & 2) == 0 )
      *(_QWORD *)(v30 + 136) = v28;
    if ( (v29 & 4) == 0 )
      *(_QWORD *)(v30 + 144) = v28;
    if ( (v29 & 1) == 0 )
      *(_QWORD *)(v30 + 192) = v28;
    *(_DWORD *)(v30 + 4) |= 0x10u;
    *(_DWORD *)(v30 + 184) |= 0xA0000010;
    i = 0LL;
  }
  while ( 1 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    v31 = (_QWORD *)(a2 + 48);
    v32 = *(_QWORD **)(a2 + 48);
    if ( v32 == (_QWORD *)(a2 + 48) )
    {
LABEL_85:
      i = 0LL;
    }
    else
    {
      do
      {
        if ( i )
        {
          v33 = (_QWORD *)i[7];
          if ( v33 == v31 )
            goto LABEL_85;
          v32 = (_QWORD *)*v31;
        }
        else
        {
          v33 = v32;
        }
        i = v33 - 7;
      }
      while ( (*((_DWORD *)i + 1) & 2) != 0 );
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    if ( !i )
      break;
    if ( i[3] == v25 )
    {
      v35 = v107;
      if ( !*v107 )
      {
        NtfsAcquireExclusiveScbEx(a1, v25, 0);
        *v35 = 1;
      }
      NtfsRemovePrefix(v34, i);
      if ( (*((_DWORD *)i + 1) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(a1, *(_QWORD *)(i[6] + 96LL) + 5008LL, *((unsigned int *)i + 46), i);
        *((_DWORD *)i + 46) = 0;
        if ( (*((_DWORD *)i + 1) & 0x20) != 0 )
          _InterlockedAnd((volatile signed __int32 *)i + 1, 0xFFFFFFDF);
      }
      if ( (*((_DWORD *)i + 1) & 2) == 0 )
        _InterlockedOr((volatile signed __int32 *)i + 1, 2u);
      *((_DWORD *)i + 45) = 0;
      *((_DWORD *)i + 39) = 0;
    }
  }
  *(_DWORD *)(a2 + 184) = 0;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  *(_DWORD *)(a2 + 4) |= 1u;
  v36 = *(_QWORD *)(a2 + 64);
  if ( v36 == a2 + 64 )
    v37 = 0LL;
  else
    v37 = v36 - 160;
  for ( k = v37; ; k = v92 )
  {
    v38 = v37;
    if ( !v37 )
      break;
    v39 = *(_QWORD *)(v37 + 160);
    if ( v39 == a2 + 64 )
    {
      v92 = 0LL;
    }
    else
    {
      v76 = v39 == 160;
      v60 = v39 - 160;
      v92 = v60;
      if ( !v76 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v60 + 204));
        v81 = 1;
        v37 = k;
      }
    }
    v40 = (_DWORD *)(v37 + 496);
    *(_DWORD *)(v37 + 496) &= 0xFFFFE1FF;
    v41 = (_DWORD *)(v37 + 248);
    if ( *(_DWORD *)(v37 + 248) == 128 && *(_QWORD *)(v37 + 600) )
      NtfsDeleteReservedBitmap(v37);
    if ( (*v40 & 0x40) == 0 )
    {
      if ( *(_BYTE *)(v37 + 444) == 0 && (*v40 & 1) == 0 )
      {
        v42 = (signed __int64 *)(v38 + 448);
      }
      else
      {
        v42 = (signed __int64 *)(v37 + 448);
        *(_QWORD *)(v37 + 448) = 0LL;
      }
      v43 = (int *)(v37 + 192);
      v44 = *(_DWORD *)(v37 + 192);
      if ( (v44 & 0x20000) != 0 && *(__int64 *)(v37 + 24) > 0 && *v42 > 0 )
      {
        if ( (v44 & 0x200) != 0 )
          v37 = k;
        *v42 = 0LL;
      }
      *(_QWORD *)(v37 + 24) = 0LL;
      if ( (*v43 & 0x200) != 0 )
        v37 = k;
      v45 = *v43;
      if ( (*v43 & 0x20000) == 0 )
      {
LABEL_115:
        v46 = (__int64 *)(v37 + 40);
        *(_QWORD *)(v37 + 40) = 0LL;
        if ( (*v43 & 0x20000) != 0 && *(__int64 *)(v37 + 32) < 0 )
        {
          v73 = 0LL;
          if ( *v42 <= 0 )
            v73 = *v42;
          if ( v73 > 0 )
          {
            if ( (*v43 & 0x200) != 0 )
              v37 = k;
            v74 = *v43;
            if ( (*v43 & 0x20000) != 0 )
            {
              v75 = *v42;
              if ( *v42 < v73 )
              {
                v76 = (*v43 & 0x200) == 0;
                goto LABEL_240;
              }
              if ( *v46 > v73 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v37 + 280) + 16LL) )
                {
                  if ( v73 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v77 = (v73 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v77 < v75 )
                    {
                      if ( (v74 & 0x200) != 0 )
                        v37 = k;
                      *v42 = v77;
                    }
                    goto LABEL_255;
                  }
                  if ( (v74 & 0x200) == 0 )
                    goto LABEL_254;
                  v76 = v75 == 0x7FFFFFFFFFFFFFFFLL;
LABEL_240:
                  if ( v76 )
                  {
LABEL_254:
                    *v42 = v73;
                    goto LABEL_255;
                  }
                }
                else if ( (v74 & 0x200) == 0 || v75 == v73 )
                {
                  goto LABEL_254;
                }
                v37 = k;
                goto LABEL_254;
              }
            }
LABEL_255:
            *v46 = v73;
          }
        }
        *(_QWORD *)(v37 + 32) = 0LL;
        *v41 = 0;
        *v40 |= 0x40u;
        goto LABEL_117;
      }
      v72 = *v42;
      if ( *v42 >= 0 )
      {
        if ( *(__int64 *)(v37 + 40) <= 0 )
          goto LABEL_115;
        if ( *(_QWORD *)(*(_QWORD *)(v37 + 280) + 16LL) )
        {
          if ( v72 <= 0 )
            goto LABEL_115;
          if ( (v45 & 0x200) == 0 )
            goto LABEL_230;
        }
        else if ( (v45 & 0x200) == 0 || !v72 )
        {
          goto LABEL_230;
        }
      }
      else if ( (v45 & 0x200) == 0 )
      {
        goto LABEL_230;
      }
      v37 = k;
LABEL_230:
      *v42 = 0LL;
      goto LABEL_115;
    }
LABEL_117:
    if ( *(_QWORD *)(*(_QWORD *)(v37 + 280) + 16LL) )
      NtfsPurgeCacheSection(a1, v37, 0LL, 0LL, 0);
    if ( v81 )
    {
      NtfsDecrementScbCloseCount(v92);
      v81 = 0;
    }
    v37 = v92;
  }
  if ( *(_DWORD *)(a2 + 260) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v89 + 8536));
    if ( *(_DWORD *)(a2 + 260) )
    {
      v49 = *(__int64 **)(*(_QWORD *)(a2 + 264) + 24LL);
      do
      {
        v50 = v49;
        v51 = (__int64 ***)(v49 + 1);
        v49 = (__int64 *)v49[1];
        v52 = v50 - 2;
        v53 = *(v50 - 2);
        v54 = (__int64 **)*(v50 - 1);
        if ( *(__int64 **)(v53 + 8) != v50 - 2 )
          goto LABEL_256;
        if ( *v54 != v52 )
          goto LABEL_256;
        *v54 = (__int64 *)v53;
        *(_QWORD *)(v53 + 8) = v54;
        v55 = (__int64 *)*v50;
        v56 = *v51;
        if ( *(__int64 **)(*v50 + 8) != v50
          || *v56 != v50
          || (*v56 = v55,
              v55[1] = (__int64)v56,
              --*(_DWORD *)(a2 + 260),
              --*(_DWORD *)(v89 + 8508),
              v57 = (__int64 **)(v89 + 8480),
              v58 = *(_QWORD *)(v89 + 8480),
              *(_QWORD *)(v58 + 8) != v89 + 8480) )
        {
LABEL_256:
          __fastfail(3u);
        }
        *v52 = v58;
        v52[1] = (__int64)v57;
        *(_QWORD *)(v58 + 8) = v52;
        *v57 = v52;
        v59 = *(_DWORD *)(v89 + 8500) + 1;
        *(_DWORD *)(v89 + 8500) = v59;
        if ( v59 > *(_DWORD *)(v89 + 8504) )
          *(_DWORD *)(v89 + 8504) = v59;
      }
      while ( v52 != *(__int64 **)(a2 + 264) );
      *(_QWORD *)(a2 + 264) = 0LL;
      *(_BYTE *)(v89 + 8497) = 1;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v89 + 8536));
  }
  if ( v108[2] )
  {
    CcUnpinData((PVOID)v108[2]);
    v108[2] = 0LL;
  }
  if ( v108[5] )
  {
    CcUnpinData((PVOID)v108[5]);
    v108[5] = 0LL;
  }
  if ( v108[9] )
  {
    CcUnpinData((PVOID)v108[9]);
    v108[9] = 0LL;
  }
  *(_DWORD *)(a1 + 12) &= ~0x400u;
  if ( v84 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v89 + 152) + 176LL), 0);
  if ( v86 && v123[1] )
    CcUnpinData(v123[1]);
  if ( v87 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v89 + 160) + 176LL), 0);
}
