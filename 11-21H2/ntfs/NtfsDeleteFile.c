/*
 * XREFs of NtfsDeleteFile @ 0x1C013B850
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsInitializeRepairLog @ 0x1C018BE84 (NtfsInitializeRepairLog.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0291C70 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C5048 (NtfsDecrementScbCloseCount.c)
 *     NtOfsDeleteRecords @ 0x1C00CB474 (NtOfsDeleteRecords.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C00CC8D8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00CD830 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00CE344 (NtfsDeleteAllocationFromRecord.c)
 *     NtOfsFindRecord @ 0x1C00CEE50 (NtOfsFindRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E7C44 (NtfsDeleteIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsRemoveHashEntry @ 0x1C01266C8 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01275C0 (NtfsRemovePrefix.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012A270 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsDeallocateMftRecord @ 0x1C013CBCC (NtfsDeallocateMftRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 *     NtfsDeleteReservedBitmap @ 0x1C01580A4 (NtfsDeleteReservedBitmap.c)
 *     NtfsTagFileForStorageNotification @ 0x1C01674C8 (NtfsTagFileForStorageNotification.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceProactiveScan @ 0x1C020B280 (NtfsForceProactiveScan.c)
 *     NtfsUpdateFileQuota @ 0x1C024C5C4 (NtfsUpdateFileQuota.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C0291AE4 (TxfCloseInternalTxfDirectory.c)
 */

void __fastcall NtfsDeleteFile(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, __int64 a6)
{
  __int128 *v8; // r12
  char v9; // bl
  __int64 v10; // rdi
  _QWORD *i; // rbx
  unsigned int v12; // esi
  char v13; // al
  int v14; // r9d
  char v15; // dl
  __int64 v16; // rbx
  char v17; // cl
  PVOID v18; // rcx
  int v19; // edi
  __int64 v20; // r8
  __int64 v21; // rax
  _OWORD *v22; // r8
  int v23; // eax
  __int16 v24; // cx
  __int16 *v25; // rbx
  unsigned __int8 *v26; // rbx
  unsigned __int8 v27; // dl
  void *v28; // rcx
  int v29; // ebx
  __int128 *v30; // rdx
  unsigned int k; // ecx
  unsigned int v32; // ecx
  __int128 *v33; // rax
  unsigned int v34; // ebx
  __int64 v35; // rcx
  __int64 v36; // rsi
  __int128 *v37; // rbx
  int v38; // eax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // r11
  __int64 v42; // rbx
  __int16 v43; // di
  __int64 v44; // r11
  __int64 v45; // rbx
  _QWORD *v46; // rcx
  _QWORD *v47; // rbx
  __int64 v48; // rcx
  _BYTE *v49; // rdi
  __int64 v50; // rax
  _WORD *v51; // rbx
  __int64 v52; // rax
  __int64 v53; // rax
  unsigned int *v54; // rdi
  unsigned int v55; // ecx
  _DWORD *v56; // rsi
  int *v57; // r9
  int v58; // eax
  int v59; // ecx
  _QWORD *v60; // rdx
  _QWORD *v61; // rdx
  __int64 v62; // r8
  bool v63; // zf
  __int64 *v64; // r11
  int v65; // edx
  __int64 *v66; // r8
  __int64 v67; // rcx
  signed __int64 v68; // r10
  bool v69; // zf
  signed __int64 v70; // r9
  __int64 v71; // rdi
  __int64 *v72; // r11
  __int64 *v73; // rdx
  __int64 ***v74; // r10
  __int64 *v75; // rax
  __int64 v76; // r8
  __int64 **v77; // rcx
  __int64 *v78; // r9
  __int64 **v79; // r8
  __int64 **v80; // rdx
  __int64 v81; // r8
  unsigned int v82; // ecx
  size_t Size; // [rsp+90h] [rbp-2B0h]
  size_t v84; // [rsp+98h] [rbp-2A8h]
  char v85; // [rsp+A8h] [rbp-298h]
  char v86; // [rsp+A9h] [rbp-297h]
  char v87; // [rsp+ABh] [rbp-295h]
  char v88; // [rsp+ACh] [rbp-294h]
  char v89; // [rsp+ADh] [rbp-293h]
  char v90; // [rsp+AEh] [rbp-292h]
  char v91; // [rsp+B4h] [rbp-28Ch]
  _WORD *v92; // [rsp+C0h] [rbp-280h]
  int v93; // [rsp+CCh] [rbp-274h]
  unsigned int v94; // [rsp+D0h] [rbp-270h]
  bool j; // [rsp+D4h] [rbp-26Ch]
  _WORD *v96; // [rsp+E0h] [rbp-260h]
  __int64 v97; // [rsp+E8h] [rbp-258h] BYREF
  unsigned int v98; // [rsp+F0h] [rbp-250h]
  int v99; // [rsp+F4h] [rbp-24Ch]
  int v100; // [rsp+F8h] [rbp-248h]
  __int64 v101; // [rsp+100h] [rbp-240h]
  int v102; // [rsp+108h] [rbp-238h]
  __int64 v103[2]; // [rsp+118h] [rbp-228h] BYREF
  PVOID v104[2]; // [rsp+128h] [rbp-218h]
  PVOID v105[2]; // [rsp+138h] [rbp-208h]
  __int128 v106; // [rsp+148h] [rbp-1F8h]
  PVOID v107[2]; // [rsp+158h] [rbp-1E8h]
  __int64 v108; // [rsp+168h] [rbp-1D8h]
  int v109; // [rsp+178h] [rbp-1C8h] BYREF
  int v110; // [rsp+17Ch] [rbp-1C4h]
  int v111; // [rsp+180h] [rbp-1C0h]
  int *v112; // [rsp+188h] [rbp-1B8h] BYREF
  PVOID Bcb; // [rsp+190h] [rbp-1B0h] BYREF
  int v114; // [rsp+198h] [rbp-1A8h]
  __int128 *v115; // [rsp+1A0h] [rbp-1A0h]
  _BYTE *v116; // [rsp+1A8h] [rbp-198h]
  __int64 v117; // [rsp+1B0h] [rbp-190h]
  __int128 *v118; // [rsp+1B8h] [rbp-188h]
  __int64 v119; // [rsp+1C0h] [rbp-180h]
  __int64 v120; // [rsp+1C8h] [rbp-178h]
  _QWORD *v121; // [rsp+1D0h] [rbp-170h]
  __int64 v122; // [rsp+1D8h] [rbp-168h]
  __int64 v123; // [rsp+1E0h] [rbp-160h]
  __int64 v124; // [rsp+1E8h] [rbp-158h]
  __int64 v125; // [rsp+1F0h] [rbp-150h]
  UNICODE_STRING v126; // [rsp+1F8h] [rbp-148h] BYREF
  __int128 v127; // [rsp+208h] [rbp-138h] BYREF
  PVOID v128; // [rsp+218h] [rbp-128h]
  int v129; // [rsp+220h] [rbp-120h]
  __int64 v130[2]; // [rsp+228h] [rbp-118h] BYREF
  PVOID v131[2]; // [rsp+238h] [rbp-108h]
  _OWORD *v132; // [rsp+248h] [rbp-F8h]
  __int128 v133; // [rsp+250h] [rbp-F0h] BYREF
  __int64 v134; // [rsp+260h] [rbp-E0h]
  int v135; // [rsp+268h] [rbp-D8h]
  __int128 Buffer; // [rsp+278h] [rbp-C8h] BYREF
  int v137; // [rsp+288h] [rbp-B8h]
  __int64 v138; // [rsp+28Ch] [rbp-B4h]
  int v139; // [rsp+294h] [rbp-ACh]
  __int128 v140; // [rsp+298h] [rbp-A8h]
  __int128 v141; // [rsp+2A8h] [rbp-98h]
  __int128 v142; // [rsp+2B8h] [rbp-88h]
  int v143; // [rsp+2C8h] [rbp-78h]
  _QWORD v144[2]; // [rsp+2D8h] [rbp-68h] BYREF
  __int128 v145; // [rsp+2E8h] [rbp-58h] BYREF
  __int64 v146; // [rsp+2F8h] [rbp-48h]

  v116 = a4;
  v97 = a3;
  v124 = a1;
  v125 = a2;
  v123 = a6;
  *(_OWORD *)v103 = 0LL;
  *(_OWORD *)v104 = 0LL;
  *(_OWORD *)v105 = 0LL;
  v106 = 0LL;
  *(_OWORD *)v107 = 0LL;
  v108 = 0LL;
  v8 = &v145;
  v118 = &v145;
  v94 = 0;
  *(_OWORD *)v130 = 0LL;
  *(_OWORD *)v131 = 0LL;
  v9 = 0;
  v91 = 0;
  v89 = 0;
  v85 = 0;
  v88 = 0;
  v87 = 0;
  v90 = 0;
  v121 = 0LL;
  v86 = 0;
  v120 = 0LL;
  v145 = 0LL;
  v146 = 0LL;
  v10 = *(_QWORD *)(a2 + 96);
  v101 = v10;
  v119 = v10;
  *(_DWORD *)(a1 + 12) |= 0x400u;
  v111 = *(_DWORD *)(a2 + 176);
  v110 = *(_DWORD *)(a2 + 180);
  v114 = v110;
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    for ( i = NtfsGetNextChildScb(a2, 0LL, 0); i; i = NtfsGetNextChildScb(a2, (__int64)i, 0) )
    {
      if ( *((_DWORD *)i + 62) == 128 )
      {
        v98 = NtfsTagFileForStorageNotification(a1, *(_QWORD *)(a1 + 104), (_DWORD)i, 2, i[3]);
        if ( (v98 & 0x80000000) != 0 )
        {
          if ( NtfsStatusDebugFlags
            && v98 < 0xFFFFFFED
            && v98 != -1073741802
            && v98 + 2147483643 > 1
            && v98 != -1073741807
            && v98 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v98, 0x325BEu);
          }
          NtfsRaiseStatusInternal(a1, v98, 0, 0, 206270LL);
        }
        v120 = i[3];
        v121 = i;
      }
    }
    v10 = v101;
    v9 = 0;
  }
  if ( *(int *)(a2 + 176) < 0 )
    TxfCloseInternalTxfDirectory(*(_QWORD *)(a2 + 312));
  v12 = 1;
  v102 = 1;
LABEL_12:
  if ( v12 <= 3 )
  {
    v93 = 0;
    *(_OWORD *)v103 = 0LL;
    *(_OWORD *)v104 = 0LL;
    *(_OWORD *)v105 = 0LL;
    v106 = 0LL;
    *(_OWORD *)v107 = 0LL;
    v108 = 0LL;
    LODWORD(v84) = 0;
    v13 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, v84, (__int64)v103);
    v15 = v105[1] != 0LL;
    for ( j = v105[1] != 0LL; ; v15 = j )
    {
      if ( !v13 )
      {
        if ( v12 == 1 )
        {
          if ( (unsigned int)(LODWORD(v107[0]) - DWORD2(v106)) <= 0x1000 )
          {
            v12 = 2;
            v102 = 2;
          }
          else
          {
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        if ( v104[0] )
        {
          CcUnpinData(v104[0]);
          v104[0] = 0LL;
        }
        if ( v105[1] )
        {
          CcUnpinData(v105[1]);
          v105[1] = 0LL;
        }
        if ( v107[1] )
        {
          CcUnpinData(v107[1]);
          v107[1] = 0LL;
        }
        v102 = ++v12;
        goto LABEL_12;
      }
      v16 = v103[0];
      v117 = v103[0];
      if ( *(_DWORD *)v103[0] == 192 )
      {
        v17 = 1;
        v85 = 1;
        if ( v12 != 3 )
          goto LABEL_27;
        v127 = 0LL;
        v128 = 0LL;
        v129 = 0;
        v133 = 0LL;
        v134 = 0LL;
        v135 = 0;
        memset(v144, 0, 12);
        v18 = 0LL;
        v99 = 0;
        v112 = 0LL;
        Bcb = 0LL;
        v109 = 0;
        if ( *(_BYTE *)(v103[0] + 8) )
        {
          if ( *(__int64 *)(v103[0] + 48) > 0x4000 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 206419, v14, a2 + 8, a2, 0);
            NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)0x3B00032653LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32653u);
            NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 206419LL);
          }
          NtfsMapAttributeValue(a1, a2, (PVOID *)&v112, &v109, &Bcb, v103);
          v19 = *v112;
          v99 = *v112;
          v18 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            v18 = 0LL;
            Bcb = 0LL;
          }
        }
        else
        {
          v112 = (int *)(v103[0] + *(unsigned __int16 *)(v103[0] + 20));
          v19 = *v112;
          v99 = *v112;
        }
        LODWORD(v144[0]) = v19;
        *(_QWORD *)((char *)v144 + 4) = *(_QWORD *)(a2 + 8);
        *((_QWORD *)&v127 + 1) = v144;
        LODWORD(v127) = 12;
        v128 = v18;
        v131[1] = v18;
        v89 = 1;
        v10 = v101;
        if ( (int)NtOfsFindRecord(
                    a1,
                    *(_QWORD *)(v101 + 152),
                    (__int64)&v127,
                    (__int64)&v133,
                    (__int64)v130,
                    (__int64)v18) < 0 )
          NtfsForceProactiveScan(a1, 4098LL, 0x3C0003269BLL, 3489660978LL);
        else
          NtOfsDeleteRecords((_QWORD *)a1, *(_QWORD *)(v101 + 152), v20, (int)&v127);
        v15 = j;
      }
      v17 = v85;
LABEL_27:
      if ( *(_BYTE *)(v16 + 8) == 1 )
      {
        if ( !*(_QWORD *)(v16 + 16) && *(_QWORD *)(v16 + 40) )
        {
          if ( v12 == 1 )
          {
            if ( *(_DWORD *)v16 != 80 && *(_DWORD *)v16 != 192 )
            {
              NtfsDeleteAllocationFromRecord((_QWORD *)a1, a2, v103, 1, v15);
              if ( (unsigned int)++v93 > 0xA )
              {
                NtfsCheckpointCurrentTransaction(a1);
                v93 = 0;
              }
              v16 = v103[0];
              v117 = v103[0];
            }
          }
          else if ( v12 == 3 && (*(_DWORD *)v16 == 80 || *(_DWORD *)v16 == 192) )
          {
            NtfsDeleteAllocationFromRecord((_QWORD *)a1, a2, v103, 0, v15);
            v16 = v103[0];
            v117 = v103[0];
          }
        }
      }
      else if ( *(_DWORD *)v16 == 16 && v12 == 3 )
      {
        if ( !*v116 )
          goto LABEL_47;
        if ( !*(_QWORD *)(a2 + 120) && !v17 && !v88 )
          goto LABEL_56;
        if ( !*v116 )
        {
LABEL_47:
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v97, 0);
          *v116 = 1;
        }
        if ( v88 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v10 + 160), 0);
          v90 = 1;
        }
        if ( v85 && !v87 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v10 + 152), 0);
          v87 = 1;
        }
        if ( *(_DWORD *)(v16 + 16) >= 0x48u && *(_QWORD *)(a2 + 120) )
        {
          v122 = -*(_QWORD *)(*(unsigned __int16 *)(v16 + 20) + v16 + 56);
          NtfsUpdateFileQuota(a1, 0);
        }
      }
LABEL_56:
      if ( *(_DWORD *)v16 == 64 )
      {
        if ( v12 == 1 )
        {
          v88 = 1;
        }
        else if ( v12 == 3 )
        {
          v21 = v123;
          if ( v123 )
          {
            *(_BYTE *)(v123 + 72) = 1;
            v22 = (_OWORD *)(v16 + *(unsigned __int16 *)(v16 + 20));
            v132 = v22;
            *(_OWORD *)(v21 + 8) = *v22;
            NtfsGetObjectIdExtendedInfo(a1, *(_QWORD *)(a2 + 96), (__int64)v22, (_OWORD *)(v21 + 24));
          }
          NtfsDeleteObjectIdInternal((_QWORD *)a1, a2, v10, 0);
        }
      }
      v23 = *(_DWORD *)v16;
      if ( v12 == 2 )
      {
        if ( v23 == 128 )
        {
          v24 = *(unsigned __int8 *)(v16 + 9);
          if ( (_BYTE)v24 )
          {
            v126 = 0LL;
            v126.Buffer = (PWCH)(v16 + *(unsigned __int16 *)(v16 + 10));
            v126.Length = 2 * v24;
            v25 = NtfsCreateScb(a1, a2, *(_DWORD *)v16, &v126, 1, 0LL, 0LL);
            NtfsDeleteAttributeRecord(a1, a2, 3LL, v103);
            if ( v25 )
            {
              *((_DWORD *)v25 + 124) |= 0x40u;
              *((_DWORD *)v25 + 62) = 0;
            }
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
LABEL_103:
        v9 = v91;
        goto LABEL_104;
      }
      if ( v12 == 3 )
      {
        if ( v23 == 48 )
        {
          v26 = (unsigned __int8 *)(*(unsigned __int16 *)(v16 + 20) + v16);
          if ( a5 )
          {
            if ( (v26[65] & 2) != 0 )
            {
              if ( !*(_WORD *)a5 )
              {
                memmove(*(void **)(a5 + 8), v26 + 66, 2LL * v26[64]);
                *(_WORD *)a5 = 2 * v26[64];
              }
            }
            else if ( !*(_WORD *)(a5 + 16) )
            {
              v27 = v26[64];
              if ( *(unsigned __int16 *)(a5 + 18) < 2 * (unsigned __int64)v27 )
              {
                v28 = *(void **)(a5 + 24);
                if ( v28 != (void *)(a5 + 56) )
                {
                  ExFreePoolWithTag(v28, 0);
                  *(_QWORD *)(a5 + 24) = a5 + 56;
                  *(_WORD *)(a5 + 18) = 52;
                  v27 = v26[64];
                }
                *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v27, 0x4146744Eu);
                *(_WORD *)(a5 + 18) = 2 * v26[64];
                v27 = v26[64];
              }
              memmove(*(void **)(a5 + 24), v26 + 66, 2LL * v27);
              *(_WORD *)(a5 + 16) = 2 * v26[64];
            }
          }
          NtfsDeleteIndexEntry(a1, v97, (int)v26, a2 + 8, 0, 0LL);
        }
        if ( v105[1] )
          v29 = *((_DWORD *)v105[0] + 4);
        else
          v29 = *(_DWORD *)(a2 + 8);
        v100 = v29;
        v30 = v8;
        v115 = v8;
        while ( v30 )
        {
          for ( k = 0; k < 4; ++k )
          {
            if ( *((_DWORD *)v30 + k + 2) == v29 )
            {
              v29 = 0;
              v100 = 0;
              break;
            }
          }
          v30 = *(__int128 **)v30;
          v115 = v30;
        }
        if ( v29 )
        {
          v32 = v94;
          if ( v94 > 3 )
          {
            v33 = (__int128 *)ExAllocateFromNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList);
            v115 = v33;
            *v33 = 0LL;
            *((_QWORD *)v33 + 2) = 0LL;
            *(_QWORD *)v33 = v8;
            v8 = v33;
            v118 = v33;
            v32 = 0;
          }
          *((_DWORD *)v8 + v32 + 2) = v29;
          v94 = v32 + 1;
        }
        goto LABEL_103;
      }
      if ( v23 != 16 )
        goto LABEL_103;
      v9 = v91;
      if ( v105[1] )
      {
        v9 = v91;
        if ( *(_BYTE *)(v106 + 8) )
          v9 = 1;
        v91 = v9;
      }
LABEL_104:
      if ( v105[1] )
      {
        LODWORD(Size) = 0;
        v13 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v103);
      }
      else
      {
        LODWORD(v84) = 0;
        v13 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, v84, (__int64)v103);
      }
      v10 = v101;
    }
  }
  if ( v9 )
  {
    *(_OWORD *)v103 = 0LL;
    *(_OWORD *)v104 = 0LL;
    *(_OWORD *)v105 = 0LL;
    v106 = 0LL;
    *(_OWORD *)v107 = 0LL;
    v108 = 0LL;
    v34 = 0;
    LODWORD(v84) = 0;
    NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, v84, (__int64)v103);
    NtfsDeleteAllocationFromRecord((_QWORD *)a1, a2, v103, 0, 0);
    NtfsCleanupAttributeContext(v35, v103);
  }
  else
  {
    v34 = 0;
  }
  v36 = v97;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) != v97 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0LL, 0LL, 0LL);
  while ( v8 )
  {
    while ( v34 < 4 )
    {
      if ( *((_DWORD *)v8 + v34 + 2) )
        NtfsDeallocateMftRecord(a1, v10);
      ++v34;
    }
    v37 = *(__int128 **)v8;
    v115 = *(__int128 **)v8;
    if ( v8 != &v145 )
      ExFreeToNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList, v8);
    v8 = v37;
    v118 = v37;
    v34 = 0;
  }
  v38 = *(_DWORD *)(a2 + 4);
  if ( (v38 & 0x10) != 0 )
    *(_DWORD *)(a2 + 4) = v38 & 0xFFFFFFEF;
  NtfsCheckpointCurrentTransaction(a1);
  if ( v85 )
  {
    v39 = *(_QWORD *)(a2 + 320);
    if ( v39 )
    {
      if ( (*(_DWORD *)(v39 + 4) & 1) != 0 )
      {
        v40 = *(_QWORD *)(a2 + 8);
        Buffer = 0LL;
        v139 = 0;
        v140 = 0LL;
        v141 = 0LL;
        v142 = 0LL;
        v143 = 0;
        v137 = v110;
        v138 = v40;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v10 + 5928), &Buffer);
      }
    }
  }
  if ( v36 )
  {
    v41 = *(_QWORD *)(v36 + 176);
    v42 = MEMORY[0xFFFFF78000000014];
    v97 = MEMORY[0xFFFFF78000000014];
    v43 = *(_WORD *)(*(_QWORD *)(v41 + 104) + 4LL);
    NtfsUpdateFileTimestampsFromNonpagedFcb(v41, &v97);
    if ( (v43 & 2) == 0 )
      *(_QWORD *)(v44 + 136) = v42;
    if ( (v43 & 4) == 0 )
      *(_QWORD *)(v44 + 144) = v42;
    if ( (v43 & 1) == 0 )
      *(_QWORD *)(v44 + 192) = v42;
    *(_DWORD *)(v44 + 4) |= 0x10u;
    *(_DWORD *)(v44 + 184) |= 0xA0000010;
  }
  v45 = 0LL;
  while ( 1 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    v46 = (_QWORD *)(a2 + 48);
    if ( (_QWORD *)*v46 == v46 )
    {
LABEL_153:
      v45 = 0LL;
    }
    else
    {
      do
      {
        if ( v45 )
        {
          v47 = *(_QWORD **)(v45 + 56);
          if ( v47 == v46 )
            goto LABEL_153;
        }
        else
        {
          v47 = (_QWORD *)*v46;
        }
        v45 = (__int64)(v47 - 7);
      }
      while ( (*(_DWORD *)(v45 + 4) & 2) != 0 );
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    if ( !v45 )
      break;
    if ( *(_QWORD *)(v45 + 24) == v36 )
    {
      v49 = v116;
      if ( !*v116 )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v36, 0);
        *v49 = 1;
      }
      NtfsRemovePrefix(v48, v45);
      if ( (*(_DWORD *)(v45 + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          a1,
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 48) + 96LL) + 4992LL),
          *(_DWORD *)(v45 + 184),
          v45);
        *(_DWORD *)(v45 + 184) = 0;
        if ( (*(_DWORD *)(v45 + 4) & 0x20) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v45 + 4), 0xFFFFFFDF);
      }
      if ( (*(_DWORD *)(v45 + 4) & 2) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v45 + 4), 2u);
      *(_DWORD *)(v45 + 180) = 0;
      *(_DWORD *)(v45 + 156) = 0;
    }
  }
  *(_DWORD *)(a2 + 184) = 0;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  *(_DWORD *)(a2 + 4) |= 1u;
  v50 = *(_QWORD *)(a2 + 64);
  v51 = (_WORD *)(v50 - 160);
  if ( v50 == a2 + 64 )
    v51 = 0LL;
  v92 = v51;
  while ( v51 )
  {
    v52 = *((_QWORD *)v51 + 20);
    if ( v52 == a2 + 64 )
    {
      v96 = 0LL;
    }
    else
    {
      v63 = v52 == 160;
      v53 = v52 - 160;
      v96 = (_WORD *)v53;
      if ( !v63 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v53 + 204));
        v86 = 1;
        v51 = v92;
      }
    }
    v54 = (unsigned int *)(v51 + 248);
    v55 = *((_DWORD *)v51 + 124) & 0xFFFFE1FF;
    *((_DWORD *)v51 + 124) = v55;
    v56 = v51 + 124;
    if ( *((_DWORD *)v51 + 62) == 128 && *((_QWORD *)v51 + 75) )
    {
      NtfsDeleteReservedBitmap(v51);
      v55 = *v54;
    }
    if ( (v55 & 0x40) == 0 )
    {
      if ( *((_BYTE *)v51 + 444) || (v55 & 1) != 0 )
        *((_QWORD *)v51 + 56) = 0LL;
      v57 = (int *)(v51 + 96);
      v58 = *((_DWORD *)v51 + 48);
      v59 = v58;
      if ( (v58 & 0x20000) != 0 && *((__int64 *)v51 + 3) > 0 )
      {
        v60 = v51 + 224;
        if ( *((__int64 *)v51 + 56) > 0 )
        {
          if ( (v58 & 0x200) != 0 )
          {
            v59 = *v57;
            v51 = v92;
          }
          *v60 = 0LL;
        }
      }
      *((_QWORD *)v51 + 3) = 0LL;
      if ( (v59 & 0x200) != 0 )
      {
        v59 = *v57;
        v51 = v92;
      }
      if ( (v59 & 0x20000) != 0 )
      {
        v61 = v51 + 224;
        v62 = *((_QWORD *)v51 + 56);
        if ( v62 >= 0 )
        {
          if ( *((__int64 *)v51 + 5) > 0 )
          {
            if ( !*(_QWORD *)(*((_QWORD *)v51 + 35) + 16LL) )
            {
              if ( (v59 & 0x200) != 0 )
              {
                v63 = v62 == 0;
                goto LABEL_197;
              }
              goto LABEL_199;
            }
            if ( v62 > 0 )
            {
              v63 = (v59 & 0x200) == 0;
              goto LABEL_197;
            }
          }
        }
        else
        {
          v63 = (v59 & 0x200) == 0;
LABEL_197:
          if ( !v63 )
            v51 = v92;
LABEL_199:
          *v61 = 0LL;
        }
      }
      v64 = (__int64 *)(v51 + 20);
      *((_QWORD *)v51 + 5) = 0LL;
      v65 = *v57;
      if ( (*v57 & 0x20000) != 0 && *((__int64 *)v51 + 4) < 0 )
      {
        v66 = (__int64 *)(v51 + 224);
        v67 = 0LL;
        if ( *((__int64 *)v51 + 56) <= 0 )
          v67 = *((_QWORD *)v51 + 56);
        if ( v67 > 0 )
        {
          if ( (v65 & 0x200) != 0 )
          {
            v65 = *v57;
            v51 = v92;
          }
          if ( (v65 & 0x20000) != 0 )
          {
            v68 = *v66;
            if ( *v66 < v67 )
            {
              v69 = (v65 & 0x200) == 0;
LABEL_219:
              if ( !v69 )
                v51 = v92;
              goto LABEL_221;
            }
            if ( *v64 > v67 )
            {
              if ( !*(_QWORD *)(*((_QWORD *)v51 + 35) + 16LL) || v67 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v65 & 0x200) != 0 )
                {
                  v69 = v68 == v67;
                  goto LABEL_219;
                }
LABEL_221:
                *v66 = v67;
              }
              else
              {
                v70 = (v67 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v70 < v68 )
                {
                  if ( (v65 & 0x200) != 0 )
                    v51 = v92;
                  *v66 = v70;
                }
              }
            }
          }
          *v64 = v67;
        }
      }
      *((_QWORD *)v51 + 4) = 0LL;
      *v56 = 0;
      *v54 |= 0x40u;
    }
    if ( *(_QWORD *)(*((_QWORD *)v51 + 35) + 16LL) )
      NtfsPurgeCacheSection(a1, v51, 0LL, 0LL, 0);
    if ( v86 )
    {
      NtfsDecrementScbCloseCount(v96);
      v86 = 0;
    }
    v51 = v96;
    v92 = v96;
  }
  v71 = v101;
  if ( *(_DWORD *)(a2 + 260) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v101 + 8520));
    if ( *(_DWORD *)(a2 + 260) )
    {
      v72 = *(__int64 **)(*(_QWORD *)(a2 + 264) + 24LL);
      do
      {
        v73 = v72;
        v74 = (__int64 ***)(v72 + 1);
        v72 = (__int64 *)v72[1];
        v75 = v73 - 2;
        v76 = *(v73 - 2);
        v77 = (__int64 **)*(v73 - 1);
        if ( *(__int64 **)(v76 + 8) != v73 - 2 || *v77 != v75 )
          __fastfail(3u);
        *v77 = (__int64 *)v76;
        *(_QWORD *)(v76 + 8) = v77;
        v78 = (__int64 *)*v73;
        v79 = *v74;
        if ( *(__int64 **)(*v73 + 8) != v73 || *v79 != v73 )
          __fastfail(3u);
        *v79 = v78;
        v78[1] = (__int64)v79;
        --*(_DWORD *)(a2 + 260);
        --*(_DWORD *)(v71 + 8492);
        v80 = (__int64 **)(v71 + 8464);
        v81 = *(_QWORD *)(v71 + 8464);
        if ( *(_QWORD *)(v81 + 8) != v71 + 8464 )
          __fastfail(3u);
        *v75 = v81;
        v75[1] = (__int64)v80;
        *(_QWORD *)(v81 + 8) = v75;
        *v80 = v75;
        v82 = ++*(_DWORD *)(v71 + 8484);
        if ( v82 > *(_DWORD *)(v71 + 8488) )
          *(_DWORD *)(v71 + 8488) = v82;
      }
      while ( v75 != *(__int64 **)(a2 + 264) );
      *(_QWORD *)(a2 + 264) = 0LL;
      *(_BYTE *)(v71 + 8481) = 1;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v71 + 8520));
  }
  if ( v104[0] )
  {
    CcUnpinData(v104[0]);
    v104[0] = 0LL;
  }
  if ( v105[1] )
  {
    CcUnpinData(v105[1]);
    v105[1] = 0LL;
  }
  if ( v107[1] )
  {
    CcUnpinData(v107[1]);
    v107[1] = 0LL;
  }
  *(_DWORD *)(a1 + 12) &= ~0x400u;
  if ( v87 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v71 + 152) + 176LL), 0);
  if ( v89 && v131[1] )
    CcUnpinData(v131[1]);
  if ( v90 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v71 + 160) + 176LL), 0);
}
