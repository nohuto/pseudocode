/*
 * XREFs of NtfsQueryDirectory @ 0x1C00EB940
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00EB0B0 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x1C0008B40 (NtfsPostRequest.c)
 *     NtfsGetNextParentLcb @ 0x1C0008E10 (NtfsGetNextParentLcb.c)
 *     NtfsMapUserBuffer @ 0x1C0009B6C (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsGetQueryFileName @ 0x1C0009D80 (NtfsGetQueryFileName.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001188C (NtfsAcquireResourceExclusive.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     _local_unwind_0 @ 0x1C0038272 (_local_unwind_0.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfDereferenceForDefaultReader @ 0x1C004FBD8 (TxfDereferenceForDefaultReader.c)
 *     NtfsReleaseFcbTable @ 0x1C00E3658 (NtfsReleaseFcbTable.c)
 *     NtfsCleanupIndexContext @ 0x1C00E7FB4 (NtfsCleanupIndexContext.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00E9F7C (NtfsRestartIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00EB4E0 (NtfsRetrieveOtherFileName.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00EE540 (NtfsContinueIndexEnumeration.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F3A10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012A270 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtOfsFreeReadContext @ 0x1C0131D7C (NtOfsFreeReadContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C0132228 (NtfsReinitializeIndexContext.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsFileNameIsInExpression @ 0x1C01550DC (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C01563A0 (NtfsFileNameIsEqual.c)
 *     NtfsReleaseIndexCcb @ 0x1C0171AD0 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C0171B44 (NtfsAcquireIndexCcb.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C02079A8 (NtfsAttachRepairInfo_IndexOffset.c)
 *     AllocateLocalIndexCcb @ 0x1C021B0D8 (AllocateLocalIndexCcb.c)
 *     DeallocateLocalIndexCcb @ 0x1C021B12C (DeallocateLocalIndexCcb.c)
 *     NtfsCanContinueIndexEnumeration @ 0x1C0241C28 (NtfsCanContinueIndexEnumeration.c)
 */

__int64 __fastcall NtfsQueryDirectory(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char *Entry)
{
  char *LocalIndexCcb; // rdx
  int v8; // r15d
  unsigned __int16 *v9; // rsi
  __int64 v10; // r8
  _UNICODE_STRING *v11; // r13
  char v12; // bl
  char v13; // di
  char v14; // cl
  char v15; // bl
  bool v16; // r12
  NTSTATUS v17; // ebx
  unsigned __int64 v19; // rcx
  char *v20; // r12
  char v21; // bl
  _WORD *v22; // r12
  WCHAR *v23; // rbx
  unsigned int Length; // edi
  char v25; // r10
  char v26; // r11
  unsigned int v27; // ebx
  __int64 v28; // r8
  PWCH v29; // rax
  unsigned __int64 v30; // rbx
  void *v31; // rcx
  volatile signed __int32 *v32; // rdi
  __int64 v33; // rax
  int v34; // eax
  unsigned int v35; // eax
  void *v36; // rcx
  __int64 v37; // rdi
  _QWORD *v38; // rax
  __int64 v39; // rcx
  volatile signed __int32 *v40; // rdi
  int v41; // eax
  NTSTATUS v42; // ebx
  bool v43; // al
  __int64 v44; // r12
  __int64 v45; // r12
  unsigned __int8 v46; // al
  __int64 v47; // r9
  unsigned int v48; // edi
  char v49; // al
  _QWORD *v50; // rbx
  struct _ERESOURCE *v51; // rcx
  _DWORD *v52; // rcx
  __int64 v53; // r9
  int restarted; // ebx
  bool v55; // r12
  __int64 v56; // r9
  signed int v57; // eax
  NTSTATUS v58; // ebx
  __int64 v59; // rdi
  char *v60; // rbx
  __int64 v61; // rdx
  unsigned int *v62; // r13
  int v63; // eax
  _OWORD *v64; // rax
  int v65; // r10d
  __int64 NextParentLcb; // rax
  __int64 v67; // rbx
  __int64 v68; // rcx
  struct _ERESOURCE *v69; // rcx
  __int64 v70; // rcx
  PVOID v71; // r9
  _OWORD *v72; // rax
  unsigned int v73; // eax
  __int64 v74; // rcx
  struct _ERESOURCE *v75; // rcx
  unsigned int i; // ebx
  unsigned __int64 v77; // r12
  void *v78; // rcx
  void *v79; // rcx
  void *v80; // rcx
  void *v81; // rcx
  _QWORD *v82; // r13
  __int64 QueryFileName; // rax
  __int64 v84; // r10
  __int64 v85; // r10
  __int64 v86; // r12
  size_t v87; // rax
  const void *v88; // rdx
  char *v89; // rbx
  __int64 v90; // r12
  __int64 v91; // rbx
  unsigned int v92; // edx
  __int64 v93; // rcx
  struct _ERESOURCE *v94; // rcx
  unsigned int v95; // r12d
  void *v96; // rcx
  void *v97; // rcx
  void *v98; // rcx
  void *v99; // rcx
  char *v100; // rax
  unsigned __int64 v101; // rcx
  char *v102; // rcx
  __int64 v103; // rdx
  __int64 v104; // r13
  __int64 v105; // rax
  __int64 v106; // r8
  int v107; // eax
  __int64 Fcb; // rdi
  __int64 v109; // rcx
  __int64 v110; // rcx
  unsigned int v111; // edx
  unsigned int v112; // r8d
  unsigned __int64 v113; // rax
  __int64 v114; // r8
  int v115; // edx
  unsigned int v116; // ecx
  int v117; // eax
  int v118; // ecx
  __int64 v119; // rcx
  int v120; // ecx
  char *v121; // rcx
  __int64 v122; // rdi
  unsigned int v123; // edi
  __int64 v124; // rbx
  int v125; // edx
  int v126; // edx
  __int64 v127; // r8
  __int64 v128; // r11
  __int64 v129; // rdx
  unsigned __int16 v130; // ax
  unsigned __int16 v131; // tt
  __int64 v132; // rdx
  struct _ERESOURCE *v133; // rcx
  __int64 v134; // rdi
  char *v135; // rdi
  __int64 v136; // rbx
  __int64 v137; // rcx
  struct _ERESOURCE *v138; // rcx
  unsigned int j; // esi
  unsigned __int64 v140; // rdi
  void *v141; // rcx
  void *v142; // rcx
  void *v143; // rcx
  void *v144; // rcx
  bool v145; // sf
  __int64 v146; // [rsp+0h] [rbp-2A8h] BYREF
  char v147[8]; // [rsp+20h] [rbp-288h]
  char v148[8]; // [rsp+28h] [rbp-280h]
  __int64 v149; // [rsp+40h] [rbp-268h]
  char v150; // [rsp+50h] [rbp-258h]
  char v151; // [rsp+51h] [rbp-257h]
  BOOLEAN v152; // [rsp+52h] [rbp-256h]
  unsigned __int8 v153; // [rsp+53h] [rbp-255h]
  char v154; // [rsp+54h] [rbp-254h]
  char v155; // [rsp+55h] [rbp-253h]
  char v156; // [rsp+56h] [rbp-252h]
  char v157; // [rsp+57h] [rbp-251h] BYREF
  NTSTATUS Status; // [rsp+58h] [rbp-250h]
  bool v159; // [rsp+5Ch] [rbp-24Ch]
  char v160; // [rsp+5Dh] [rbp-24Bh]
  char v161; // [rsp+5Eh] [rbp-24Ah]
  char v162; // [rsp+5Fh] [rbp-249h]
  char v163; // [rsp+60h] [rbp-248h]
  char v164; // [rsp+61h] [rbp-247h]
  char v165; // [rsp+62h] [rbp-246h]
  char v166; // [rsp+63h] [rbp-245h]
  char v167; // [rsp+64h] [rbp-244h]
  bool v168; // [rsp+65h] [rbp-243h]
  char v169; // [rsp+66h] [rbp-242h]
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-240h]
  unsigned int v171; // [rsp+70h] [rbp-238h]
  unsigned int v172; // [rsp+74h] [rbp-234h]
  unsigned int v173; // [rsp+78h] [rbp-230h]
  unsigned int Size; // [rsp+7Ch] [rbp-22Ch]
  char Size_4; // [rsp+80h] [rbp-228h]
  char Size_5; // [rsp+81h] [rbp-227h]
  __int64 v177; // [rsp+88h] [rbp-220h]
  unsigned int v178; // [rsp+90h] [rbp-218h]
  PVOID PoolWithTag; // [rsp+98h] [rbp-210h]
  __int64 v180; // [rsp+A0h] [rbp-208h]
  __int64 v181; // [rsp+A8h] [rbp-200h]
  __int64 v182; // [rsp+B0h] [rbp-1F8h]
  __int64 v183; // [rsp+B8h] [rbp-1F0h] BYREF
  unsigned int v184; // [rsp+C0h] [rbp-1E8h]
  __int64 v185; // [rsp+C8h] [rbp-1E0h]
  int v186; // [rsp+D4h] [rbp-1D4h]
  unsigned int v187; // [rsp+D8h] [rbp-1D0h]
  int v188; // [rsp+DCh] [rbp-1CCh]
  __int64 v189; // [rsp+E0h] [rbp-1C8h]
  char *v190; // [rsp+E8h] [rbp-1C0h]
  char *v191; // [rsp+F0h] [rbp-1B8h]
  _QWORD *v192; // [rsp+F8h] [rbp-1B0h]
  __int64 v193; // [rsp+100h] [rbp-1A8h]
  int k; // [rsp+108h] [rbp-1A0h]
  __int64 v195; // [rsp+110h] [rbp-198h]
  unsigned int v196; // [rsp+118h] [rbp-190h]
  unsigned int v197; // [rsp+11Ch] [rbp-18Ch]
  unsigned int v198; // [rsp+120h] [rbp-188h]
  unsigned int v199; // [rsp+124h] [rbp-184h]
  int v200; // [rsp+128h] [rbp-180h]
  unsigned int v201; // [rsp+12Ch] [rbp-17Ch]
  __int64 v202; // [rsp+130h] [rbp-178h]
  PVOID P; // [rsp+138h] [rbp-170h]
  int v204; // [rsp+140h] [rbp-168h] BYREF
  char *v205; // [rsp+148h] [rbp-160h]
  _UNICODE_STRING Name; // [rsp+150h] [rbp-158h] BYREF
  __int64 v207; // [rsp+160h] [rbp-148h]
  char *v208; // [rsp+168h] [rbp-140h]
  __int64 v209[2]; // [rsp+170h] [rbp-138h] BYREF
  __int64 v210[2]; // [rsp+180h] [rbp-128h] BYREF
  __int64 v211; // [rsp+198h] [rbp-110h]
  __int64 v212; // [rsp+1A0h] [rbp-108h]
  __int64 v213; // [rsp+1A8h] [rbp-100h]
  size_t v214; // [rsp+1B0h] [rbp-F8h]
  __int64 v215; // [rsp+1B8h] [rbp-F0h]
  __int128 Buffer; // [rsp+1C0h] [rbp-E8h] BYREF
  __int128 v217; // [rsp+1D0h] [rbp-D8h] BYREF
  __int128 v218; // [rsp+1E0h] [rbp-C8h]
  __int128 v219; // [rsp+1F0h] [rbp-B8h]
  __int128 v220; // [rsp+200h] [rbp-A8h]
  __int128 v221; // [rsp+210h] [rbp-98h]
  __int64 v222; // [rsp+220h] [rbp-88h]
  __int64 *v223; // [rsp+230h] [rbp-78h]
  _OWORD v224[2]; // [rsp+248h] [rbp-60h] BYREF
  __int64 v225; // [rsp+268h] [rbp-40h]
  __int64 v228; // [rsp+2C8h] [rbp+20h]

  v228 = a4;
  v223 = &v146;
  v215 = a2;
  v211 = a3;
  LocalIndexCcb = Entry;
  v208 = Entry;
  v8 = 0;
  P = 0LL;
  v9 = 0LL;
  ListEntry = 0LL;
  v177 = 0LL;
  v180 = 0LL;
  PoolWithTag = 0LL;
  v150 = 0;
  v160 = 0;
  v152 = 0;
  v169 = 0;
  v161 = 0;
  v168 = 0;
  v10 = *(_QWORD *)(a2 + 184);
  v195 = v10;
  v207 = v10;
  v11 = *(_UNICODE_STRING **)(v10 + 16);
  v12 = *(_BYTE *)(v10 + 2);
  v13 = v12 & 1;
  v165 = v12 & 1;
  v14 = v12 & 2;
  Size_5 = v12 & 2;
  v153 = v12 & 4;
  v15 = v12 & 0x10;
  v184 = *(_DWORD *)(v10 + 8);
  v196 = v184;
  v171 = *(_DWORD *)(v10 + 24);
  v198 = v171;
  v16 = v11 && v11->Length;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    if ( !v15 )
      goto LABEL_10;
    if ( !v14 )
    {
      if ( !v16 || FsRtlDoesNameContainWildCards(v11) )
      {
LABEL_10:
        LOBYTE(v10) = 1;
        Status = NtfsPostRequest((_DWORD *)a1, a2, v10, 0);
        v17 = Status;
        if ( NtfsStatusDebugFlags
          && Status
          && Status != 294
          && (unsigned int)(Status - 298) > 1
          && (unsigned int)Status < 0xFFFFFFED
          && Status != -1073741802
          && (unsigned int)(Status + 2147483643) > 1
          && Status != -1073741807
          && Status != 259
          && Status != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, Status, 0xD0287u);
        }
        return (unsigned int)v17;
      }
      LocalIndexCcb = Entry;
    }
  }
  if ( !v15 )
    goto LABEL_31;
  if ( !*((_QWORD *)LocalIndexCcb + 10) )
  {
    LocalIndexCcb = (char *)AllocateLocalIndexCcb(LocalIndexCcb);
    Entry = LocalIndexCcb;
LABEL_31:
    v192 = LocalIndexCcb;
    if ( v184 >= 0x10000 )
      *(_DWORD *)(a1 + 4) |= 0x2000000u;
    v19 = 0x1C0000000uLL;
    switch ( v171 )
    {
      case 1u:
        v172 = 64;
        goto LABEL_43;
      case 2u:
        v172 = 68;
        goto LABEL_43;
      case 3u:
        v172 = 94;
        goto LABEL_43;
      case 0xCu:
        v172 = 12;
        goto LABEL_43;
      case 0x25u:
        v172 = 104;
        goto LABEL_43;
      case 0x26u:
        v172 = 80;
        goto LABEL_43;
      case 0x32u:
        v172 = 92;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x60uLL, 0x6446744Eu);
        LocalIndexCcb = Entry;
        goto LABEL_43;
      case 0x3Cu:
        v172 = 88;
        goto LABEL_43;
      case 0x3Fu:
        v172 = 114;
LABEL_43:
        LODWORD(v193) = v172;
        v19 = *(unsigned int *)(*(_QWORD *)(v195 + 48) + 80LL);
        if ( (v19 & 2) != 0 )
          goto LABEL_46;
        if ( v15 )
          goto LABEL_54;
        memset(v224, 0, sizeof(v224));
        v225 = 0LL;
        NtfsAcquireIndexCcb(v228, LocalIndexCcb, v224);
        v169 = 1;
LABEL_46:
        if ( v15 || (v19 = *((_QWORD *)Entry + 19)) == 0 )
        {
LABEL_54:
          v155 = 1;
        }
        else
        {
          v155 = 0;
          if ( !v16 || !v13 && !v153 )
          {
            v20 = Entry;
            if ( (*((_DWORD *)Entry + 1) & 0x1000000) != 0 )
              v19 = 0LL;
            v182 = v19;
            v21 = v13;
            v154 = v13;
LABEL_106:
            *(_QWORD *)(a2 + 56) = 0LL;
            Buffer = 0LL;
            if ( (*(_DWORD *)(a1 + 12) & 0x200) != 0 || *((_QWORD *)v20 + 22) || v171 == 60 || (v33 = 0LL, v171 == 63) )
            {
              while ( 1 )
              {
                v34 = *(_DWORD *)(a1 + 284);
                if ( !v34 )
                  break;
                v35 = v34 - 1;
                *(_DWORD *)(a1 + 284) = v35;
                v36 = *(void **)(a1 + 16LL * v35 + 296);
                if ( v36 )
                {
                  CcUnpinData(v36);
                  *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 284) + 296) = 0LL;
                }
              }
              v37 = a3;
              if ( !ExAcquireResourceSharedLite((PERESOURCE)(a3 + 2160), *(_BYTE *)(a1 + 12) & 1) )
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901966LL);
              v152 = 1;
              v33 = v192[22];
            }
            else
            {
              v37 = a3;
            }
            if ( v33 )
            {
              *(_QWORD *)&Buffer = v33;
              ExAcquirePushLockSharedEx(v37 + 656, 0LL);
              v38 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 1344), &Buffer);
              if ( v38 )
              {
                v177 = v38[1];
                _InterlockedIncrement((volatile signed __int32 *)(v177 + 28));
                v9 = (unsigned __int16 *)ListEntry;
                v21 = v154;
              }
              ExReleasePushLockEx(v37 + 656, 0LL);
              if ( v177 )
                NtfsAcquireSharedFcb(a1, v177, 0LL, 1);
              v20 = Entry;
              *((_QWORD *)Entry + 22) = 0LL;
            }
            NtfsAcquireSharedFcb(a1, *(_QWORD *)(v228 + 176), v228, 0);
            v161 = 1;
            if ( v152 && (*(_DWORD *)(a1 + 12) & 0x200) == 0 && v171 != 60 && v171 != 63 )
            {
              NtfsReleaseVcb(v39, a3);
              v152 = 0;
            }
            v40 = (volatile signed __int32 *)(v20 + 4);
            v41 = *((_DWORD *)v20 + 1);
            v153 = (v41 & 1) != 0
                && ((v41 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v228 + 176) + 16LL) & 0x400) == 0);
            Status = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v195 + 48), 0, 0, 0LL);
            if ( Status )
            {
              v42 = Status;
              if ( NtfsStatusDebugFlags
                && (((Status - 294) & 0xFFFFFFFA) != 0 || Status == 295)
                && (unsigned int)Status < 0xFFFFFFED
                && Status != -1073741802
                && (unsigned int)(Status + 2147483643) > 1
                && Status != -1073741807
                && Status != 259
                && Status != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, Status, 0xD043Bu);
              }
              ExRaiseStatus(v42);
            }
            v19 = *((_QWORD *)v20 + 10);
            v43 = v19 && (*(_DWORD *)(v19 + 4) & 2) != 0 && *(_DWORD *)(v19 + 36);
            v168 = v43;
            v44 = v228;
            if ( (*(_DWORD *)(v228 + 496) & 0x10000) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xD044Cu);
              Status = -1073741202;
              v9 = (unsigned __int16 *)ListEntry;
              goto LABEL_422;
            }
            v191 = (char *)NtfsMapUserBuffer(a2, 16);
            if ( v155 || v21 )
            {
              v156 = 1;
              v151 = 0;
              if ( (*v40 & 0xC00) != 0 )
                _InterlockedAnd(v40, 0xFFFFF3FF);
              v9 = (unsigned __int16 *)ListEntry;
            }
            else if ( P )
            {
              v156 = 1;
              v151 = 1;
              v45 = v182;
              v46 = *(_BYTE *)(v182 + 64);
              if ( v46 <= 2u && *(_WORD *)(v182 + 66) == 46 )
              {
                if ( v46 == 1 )
                {
                  ClearFlagInterlocked(v40, 2048);
                  SetFlagInterlocked((unsigned int *)v40, 0x400u);
                  *(_WORD *)(v45 + 66) = 42;
                  v151 = 0;
                }
                else if ( *(_WORD *)(v182 + 68) == 46 )
                {
                  SetFlagInterlocked((unsigned int *)v40, 0xC00u);
                  *(_WORD *)(v47 + 68) = 42;
                  *(_WORD *)(v45 + 66) = 42;
                  v151 = 0;
                }
              }
              else
              {
                SetFlagInterlocked((unsigned int *)v40, 0xC00u);
              }
            }
            else
            {
              v156 = 0;
              v151 = 0;
            }
            v201 = 0;
            v48 = 0;
            v173 = 0;
            v165 = *(_WORD *)(v182 + 66) == 42
                && ((v49 = *(_BYTE *)(v182 + 64), v49 == 1)
                 || v49 == 3 && *(_WORD *)(v182 + 68) == 46 && *(_WORD *)(v182 + 70) == 42);
LABEL_175:
            v44 = v228;
LABEL_176:
            v50 = Entry;
            while ( 1 )
            {
              v183 = 0LL;
              v190 = 0LL;
              v181 = 0LL;
              v189 = 0LL;
              Size = 0;
              v157 = 0;
              if ( v180 )
              {
                if ( *(_WORD *)v180 == 1794 )
                  v51 = (struct _ERESOURCE *)(*(_QWORD *)(v180 + 104) + 64LL);
                else
                  v51 = *(struct _ERESOURCE **)(v180 + 8);
                ExReleaseResourceLite(v51);
                v180 = 0LL;
              }
              v52 = PoolWithTag;
              if ( PoolWithTag )
              {
                *(_OWORD *)PoolWithTag = 0LL;
                v52[4] = 0;
              }
              if ( v9 && (v9[165] & 1) != 0 )
              {
                ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
                v9[165] &= ~1u;
              }
              v205 = 0LL;
              if ( v156 )
              {
                if ( byte_1C00A476F )
                {
                  if ( v160 )
                    v53 = v50[21] + 16LL;
                  else
                    v53 = v182;
                  restarted = NtfsRestartIndexEnumeration(
                                (_QWORD *)a1,
                                (__int64)v50,
                                v44,
                                v53,
                                v153,
                                v151,
                                (unsigned __int16 **)&v183,
                                v177,
                                (__int64)PoolWithTag);
                  v55 = restarted >= 0;
                  v159 = restarted >= 0;
                  if ( restarted == -1073741275 )
                    restarted = 0;
                  v156 = 0;
                  v160 = 0;
                  if ( restarted < 0 )
                  {
                    if ( NtfsStatusDebugFlags
                      && (unsigned int)restarted < 0xFFFFFFED
                      && restarted != -1073741802
                      && (unsigned int)(restarted + 2147483643) > 1
                      && restarted != -1073741807
                      && restarted != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, restarted, 0xD0514u);
                    }
                    Status = restarted;
                    v9 = (unsigned __int16 *)ListEntry;
                    v44 = v228;
                    goto LABEL_422;
                  }
                }
                else
                {
                  v56 = v160 ? v50[21] + 16LL : v182;
                  v55 = (int)NtfsRestartIndexEnumeration(
                               (_QWORD *)a1,
                               (__int64)v50,
                               v44,
                               v56,
                               v153,
                               v151,
                               (unsigned __int16 **)&v183,
                               v177,
                               (__int64)PoolWithTag) >= 0;
                  v159 = v55;
                  v156 = 0;
                  v160 = 0;
                }
              }
              else
              {
                *(_QWORD *)v148 = PoolWithTag;
                *(_QWORD *)v147 = &v183;
                if ( byte_1C00A476F )
                {
                  v57 = NtfsContinueIndexEnumeration(a1, (int)v50, v44, *(__int64 *)v147, *(__int64 *)v148);
                  v58 = v57;
                  v55 = v57 >= 0;
                  v159 = v57 >= 0;
                  v19 = v57 + 0x80000000;
                  if ( (v19 & 0x80000000) == 0LL && v57 != -1073741275 )
                  {
                    v19 = (unsigned __int8)NtfsStatusDebugFlags;
                    if ( NtfsStatusDebugFlags
                      && (unsigned int)v57 < 0xFFFFFFED
                      && v57 != -1073741802
                      && (unsigned int)(v57 + 2147483643) > 1
                      && v57 != -1073741807
                      && v57 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, v57, 0xD053Bu);
                    }
                    Status = v58;
                    v9 = (unsigned __int16 *)ListEntry;
                    v44 = v228;
                    goto LABEL_422;
                  }
                }
                else
                {
                  v55 = (int)NtfsContinueIndexEnumeration(a1, (int)v50, v44, *(__int64 *)v147, *(__int64 *)v148) >= 0;
                  v159 = v55;
                }
              }
              if ( Size_5 && v48 )
                goto LABEL_265;
              v59 = 0LL;
              v189 = 0LL;
              v60 = (char *)&NtfsDotDotName;
              v190 = (char *)&NtfsDotDotName;
              v61 = *(_QWORD *)(v228 + 176);
              a4 = v61 + 128;
              v181 = v61 + 128;
              v151 = 0;
              v164 = 0;
              v19 = (unsigned __int64)Entry;
              v62 = (unsigned int *)(Entry + 4);
              v63 = *((_DWORD *)Entry + 1);
              if ( (v63 & 0x400) != 0 || (v63 & 0x100) == 0 )
              {
                if ( (v63 & 0x800) != 0 || (v63 & 0x200) == 0 )
                {
                  if ( v55 )
                  {
                    v19 = v183;
                    v59 = *(_QWORD *)v183;
                    v189 = *(_QWORD *)v183;
                    v60 = (char *)(v183 + 16);
                    v190 = (char *)(v183 + 16);
                    v73 = *(unsigned __int16 *)(v183 + 10);
                    if ( v73 < 0x42 || (v65 = 2 * *(unsigned __int8 *)(v183 + 80), Size = v65, v65 != v73 - 66) )
                    {
                      if ( v9 && (v9[165] & 1) != 0 )
                      {
                        NtfsReleaseFcbTable(v183, *(_QWORD *)(a1 + 96));
                        v9[165] &= ~1u;
                      }
                      NtfsAttachRepairInfo_IndexOffset(a1, *(int *)v147, v228, *((_QWORD *)Entry + 17), 0LL, 0LL, 0LL);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xD061Bu);
                      NtfsRaiseStatusInternal(
                        a1,
                        -1073741566,
                        *(_QWORD *)(v228 + 176) + 8,
                        *(_QWORD *)(v228 + 176),
                        853531LL);
                    }
                    a4 = v183 + 24;
                    v181 = v183 + 24;
                    v151 = 1;
                    if ( (unsigned int)v59 < 0x10 )
                    {
LABEL_256:
                      v48 = v173;
                      goto LABEL_175;
                    }
                  }
                  else
                  {
                    v65 = 0;
                  }
                }
                else
                {
                  Size = 4;
                  v55 = 1;
                  v159 = 1;
                  if ( v171 != 12 )
                  {
                    NextParentLcb = *((_QWORD *)Entry + 9);
                    if ( NextParentLcb || (NextParentLcb = NtfsGetNextParentLcb((__int64)Entry, v61, 0LL)) != 0 )
                    {
                      v67 = *(_QWORD *)(*(_QWORD *)(NextParentLcb + 24) + 176LL);
                      v68 = v67;
                      if ( *(_WORD *)v67 != 1794 )
                        v68 = *(_QWORD *)(v67 + 176);
                      if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v68 + 104) + 64LL), v152) )
                      {
                        *(_DWORD *)(a1 + 12) |= 0x200u;
                        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853408LL);
                      }
                      v180 = v67;
                      if ( (*(_DWORD *)(v67 + 4) & 8) == 0 )
                      {
                        if ( *(_WORD *)v67 == 1794 )
                          v69 = (struct _ERESOURCE *)(*(_QWORD *)(v67 + 104) + 64LL);
                        else
                          v69 = *(struct _ERESOURCE **)(v67 + 8);
                        ExReleaseResourceLite(v69);
                        v180 = 0LL;
                        if ( !NtfsAcquireResourceExclusive(v70, v67, v152) )
                        {
                          *(_DWORD *)(a1 + 12) |= 0x200u;
                          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853421LL);
                        }
                        v180 = v67;
                        if ( (*(_DWORD *)(v67 + 4) & 8) == 0 )
                          NtfsUpdateFcbInfoFromDisk(a1, 1LL, 0LL, v67, 0LL, 0LL);
                        ExConvertExclusiveToSharedLite((PERESOURCE)(*(_QWORD *)(v67 + 104) + 64LL));
                      }
                      if ( v152 && v171 != 60 && v171 != 63 )
                      {
                        NtfsReleaseVcb(v171, a3);
                        v152 = 0;
                        *(_DWORD *)(a1 + 12) &= ~0x200u;
                      }
                      v59 = *(_QWORD *)(v67 + 8);
                      v189 = v59;
                      v71 = (PVOID)(v67 + 128);
                      v164 = 1;
                      v60 = v190;
                    }
                    else
                    {
                      v71 = Source2;
                    }
                    v181 = (__int64)v71;
                  }
                  if ( v171 == 50 )
                  {
                    v72 = PoolWithTag;
                    *(_OWORD *)PoolWithTag = 0LL;
                    v72[1] = 0LL;
                    v72[2] = 0LL;
                    v72[3] = 0LL;
                    v72[4] = 0LL;
                    v72[5] = 0LL;
                  }
                  SetFlagInterlocked(v62, 0x800u);
                  v65 = Size;
                }
              }
              else
              {
                Size = 2;
                v55 = 1;
                v159 = 1;
                v59 = *(_QWORD *)(v61 + 8);
                v189 = v59;
                v164 = 1;
                if ( v171 == 50 )
                {
                  v64 = PoolWithTag;
                  *(_OWORD *)PoolWithTag = 0LL;
                  v64[1] = 0LL;
                  v64[2] = 0LL;
                  v64[3] = 0LL;
                  v64[4] = 0LL;
                  v64[5] = 0LL;
                }
                SetFlagInterlocked(v62, 0x400u);
              }
              v213 = a4;
              if ( !v55 )
                break;
              if ( (v60[65] & 3) == 2 )
              {
                if ( v9 )
                {
                  v199 = 0;
                  if ( (v9[165] & 1) != 0 )
                  {
                    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
                    v9[165] &= ~1u;
                  }
                  if ( *((_QWORD *)v9 + 44) )
                  {
                    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
                    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v9 + 44) + 28LL));
                    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
                    v74 = *((_QWORD *)v9 + 44);
                    if ( *(_WORD *)v74 == 1794 )
                      v75 = (struct _ERESOURCE *)(*(_QWORD *)(v74 + 104) + 64LL);
                    else
                      v75 = *(struct _ERESOURCE **)(v74 + 8);
                    ExReleaseResourceLite(v75);
                    *((_QWORD *)v9 + 44) = 0LL;
                    v9 = (unsigned __int16 *)ListEntry;
                  }
                  for ( i = 0; ; ++i )
                  {
                    v199 = i;
                    if ( i >= v9[164] )
                      break;
                    v77 = (unsigned __int64)i << 6;
                    v78 = *(void **)(v77 + *((_QWORD *)v9 + 12));
                    if ( v78 )
                    {
                      CcUnpinData(v78);
                      *(_QWORD *)(v77 + *((_QWORD *)v9 + 12)) = 0LL;
                    }
                  }
                  v79 = (void *)*((_QWORD *)v9 + 2);
                  if ( v79 )
                  {
                    CcUnpinData(v79);
                    *((_QWORD *)v9 + 2) = 0LL;
                  }
                  v80 = (void *)*((_QWORD *)v9 + 5);
                  if ( v80 )
                  {
                    CcUnpinData(v80);
                    *((_QWORD *)v9 + 5) = 0LL;
                  }
                  v81 = (void *)*((_QWORD *)v9 + 9);
                  if ( v81 )
                  {
                    CcUnpinData(v81);
                    *((_QWORD *)v9 + 9) = 0LL;
                  }
                  *(_OWORD *)v9 = 0LL;
                  *((_OWORD *)v9 + 1) = 0LL;
                  *((_OWORD *)v9 + 2) = 0LL;
                  *((_OWORD *)v9 + 3) = 0LL;
                  *((_OWORD *)v9 + 4) = 0LL;
                  *((_QWORD *)v9 + 10) = 0LL;
                  v60 = v190;
                }
                else
                {
                  v9 = (unsigned __int16 *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList);
                  ListEntry = (PSLIST_ENTRY)v9;
                  memset(v9 + 44, 0, 0x118uLL);
                  *(_OWORD *)v9 = 0LL;
                  *((_OWORD *)v9 + 1) = 0LL;
                  *((_OWORD *)v9 + 2) = 0LL;
                  *((_OWORD *)v9 + 3) = 0LL;
                  *((_OWORD *)v9 + 4) = 0LL;
                  *((_QWORD *)v9 + 10) = 0LL;
                  *((_QWORD *)v9 + 12) = v9 + 56;
                  v9[164] = 3;
                }
                if ( v165 )
                  goto LABEL_256;
                v205 = v60;
                v44 = v228;
                v82 = Entry;
                v60 = NtfsRetrieveOtherFileName(a1, (__int64)Entry, v228, v183, (__int64)v9, v177, &v157, 0LL);
                v190 = v60;
                if ( !v60 )
                {
                  if ( v157 )
                  {
                    if ( !*(_QWORD *)(a2 + 56) )
                      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853675LL);
                    Status = 0;
                    goto LABEL_422;
                  }
LABEL_292:
                  v48 = v173;
                  goto LABEL_176;
                }
                if ( (*((_DWORD *)Entry + 1) & 4) != 0 )
                {
                  QueryFileName = NtfsGetQueryFileName((__int64)Entry);
                  if ( (unsigned __int8)NtfsFileNameIsInExpression(*(_QWORD *)(v84 + 784), QueryFileName, v60, v153) )
                    goto LABEL_292;
                }
                else
                {
                  NtfsGetQueryFileName((__int64)Entry);
                  if ( (unsigned __int8)NtfsFileNameIsEqual(*(PCWCH *)(v85 + 784)) )
                  {
                    v48 = v173;
                    goto LABEL_176;
                  }
                }
                v65 = 2 * (unsigned __int8)v60[64];
                Size = v65;
              }
              else
              {
                v82 = Entry;
                v44 = v228;
              }
              v19 = v184 - v173;
              v187 = v184 - v173;
              v178 = v65 + v193;
              if ( v173 && (v65 + (int)v193 > (unsigned int)v19 || v184 < v173) )
              {
                Status = 0;
                goto LABEL_422;
              }
              LODWORD(v189) = v65 + v193;
              v150 = 1;
              v86 = v173 + v172;
              memset(&v191[*(_QWORD *)(a2 + 56)], 0, v86 - *(_QWORD *)(a2 + 56));
              if ( v187 < v178 )
                v87 = v187 - v172;
              else
                v87 = Size;
              v188 = v87;
              v214 = v87;
              v88 = v60 + 66;
              v89 = v191;
              memmove(&v191[v86], v88, v87);
              v90 = v173;
              v212 = v173;
              v91 = (__int64)&v89[v173];
              v202 = v91;
              a4 = v91;
              v192 = (_QWORD *)v91;
              v150 = 0;
              v92 = v171;
              v19 = (int)(v171 - 1);
              switch ( v171 )
              {
                case 1u:
                  v114 = v181;
                  goto LABEL_393;
                case 2u:
                  goto LABEL_381;
                case 3u:
                  goto LABEL_371;
                case 4u:
                case 5u:
                case 6u:
                case 7u:
                case 8u:
                case 9u:
                case 0xAu:
                case 0xBu:
                case 0xDu:
                case 0xEu:
                case 0xFu:
                case 0x10u:
                case 0x11u:
                case 0x12u:
                case 0x13u:
                case 0x14u:
                case 0x15u:
                case 0x16u:
                case 0x17u:
                case 0x18u:
                case 0x19u:
                case 0x1Au:
                case 0x1Bu:
                case 0x1Cu:
                case 0x1Du:
                case 0x1Eu:
                case 0x1Fu:
                case 0x20u:
                case 0x21u:
                case 0x22u:
                case 0x23u:
                case 0x24u:
                case 0x27u:
                case 0x28u:
                case 0x29u:
                case 0x2Au:
                case 0x2Bu:
                case 0x2Cu:
                case 0x2Du:
                case 0x2Eu:
                case 0x2Fu:
                case 0x30u:
                case 0x31u:
                case 0x33u:
                case 0x34u:
                case 0x35u:
                case 0x36u:
                case 0x37u:
                case 0x38u:
                case 0x39u:
                case 0x3Au:
                case 0x3Bu:
                case 0x3Du:
                case 0x3Eu:
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, 0xD0959u);
                  Status = -1073741821;
                  v9 = (unsigned __int16 *)ListEntry;
                  v44 = v228;
                  goto LABEL_422;
                case 0xCu:
                  v150 = 1;
                  *(_DWORD *)(v91 + 8) = Size;
                  v114 = v181;
                  goto LABEL_404;
                case 0x25u:
                  *(_QWORD *)(v91 + 96) = v59;
                  v150 = 0;
LABEL_371:
                  if ( (v190[65] & 3) != 1 )
                    goto LABEL_381;
                  *(_OWORD *)v210 = 0LL;
                  if ( v9 )
                  {
                    NtfsReinitializeIndexContext(a1, v9);
                  }
                  else
                  {
                    v9 = (unsigned __int16 *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList);
                    ListEntry = (PSLIST_ENTRY)v9;
                    memset(v9 + 44, 0, 0x118uLL);
                    *(_OWORD *)v9 = 0LL;
                    *((_OWORD *)v9 + 1) = 0LL;
                    *((_OWORD *)v9 + 2) = 0LL;
                    *((_OWORD *)v9 + 3) = 0LL;
                    *((_OWORD *)v9 + 4) = 0LL;
                    *((_QWORD *)v9 + 10) = 0LL;
                    *((_QWORD *)v9 + 12) = v9 + 56;
                    v9[164] = 3;
                  }
                  v210[0] = v82[17];
                  v210[1] = 0LL;
                  v19 = (unsigned __int64)v205;
                  v44 = v228;
                  if ( v205
                    || (v19 = (unsigned __int64)NtfsRetrieveOtherFileName(
                                                  a1,
                                                  (__int64)v82,
                                                  v228,
                                                  v183,
                                                  (__int64)v9,
                                                  v177,
                                                  &v157,
                                                  v210)) != 0 )
                  {
                    v113 = 2LL * *(unsigned __int8 *)(v19 + 64);
                    if ( v113 > 0x18 )
                    {
                      if ( (v9[165] & 1) != 0 )
                      {
                        NtfsReleaseFcbTable(v19, *(_QWORD *)(a1 + 96));
                        v9[165] &= ~1u;
                      }
                      NtfsAttachRepairInfo_IndexOffset(a1, *(int *)v147, v228, v210[0], 0LL, 0LL, v210[1]);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xD087Eu);
                      NtfsRaiseStatusInternal(
                        a1,
                        -1073741566,
                        *(_QWORD *)(v228 + 176) + 8,
                        *(_QWORD *)(v228 + 176),
                        854142LL);
                    }
                    v150 = 1;
                    *(_BYTE *)(v91 + 68) = v113;
                    memmove((void *)(v91 + 70), (const void *)(v19 + 66), (char)v113);
                  }
                  else if ( v157 )
                  {
                    if ( !*(_QWORD *)(a2 + 56) )
                      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 854183LL);
                    Status = 0;
                    goto LABEL_422;
                  }
                  a4 = v91;
                  goto LABEL_380;
                case 0x26u:
                  *(_QWORD *)(v91 + 72) = v59;
                  v150 = 0;
                  goto LABEL_381;
                case 0x32u:
                  v150 = 1;
                  v114 = v181;
                  *(_QWORD *)(v91 + 8) = *(_QWORD *)v181;
                  *(_QWORD *)(v91 + 16) = *(_QWORD *)(v114 + 24);
                  v120 = *(_DWORD *)(v114 + 48) & 0x5AFFB7;
                  *(_DWORD *)(v91 + 56) = v120;
                  *(_QWORD *)(v91 + 24) = *(_QWORD *)(v114 + 8);
                  *(_QWORD *)(v91 + 32) = *(_QWORD *)(v114 + 16);
                  if ( (*(_DWORD *)(v114 + 48) & 0x30000000) != 0 )
                  {
                    v120 |= 0x10u;
                    *(_DWORD *)(v91 + 56) = v120;
                  }
                  if ( !v120 )
                    *(_DWORD *)(v91 + 56) = 128;
                  *(_DWORD *)(v91 + 60) = Size;
                  *(_QWORD *)(v91 + 40) = *(_QWORD *)(v114 + 40);
                  *(_QWORD *)(v91 + 48) = *(_QWORD *)(v114 + 32);
                  *(_QWORD *)(v91 + 64) = v59;
                  v121 = (char *)PoolWithTag;
                  *(_DWORD *)(v91 + 88) = *(_DWORD *)PoolWithTag;
                  *(_OWORD *)(v91 + 72) = *(_OWORD *)(v121 + 4);
                  goto LABEL_404;
                case 0x3Cu:
                  goto LABEL_337;
                case 0x3Fu:
                  if ( (v190[65] & 3) != 1 )
                    goto LABEL_337;
                  *(_OWORD *)v209 = 0LL;
                  if ( v9 )
                  {
                    v197 = 0;
                    if ( (v9[165] & 1) != 0 )
                    {
                      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
                      v9[165] &= ~1u;
                    }
                    if ( *((_QWORD *)v9 + 44) )
                    {
                      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
                      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v9 + 44) + 28LL));
                      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
                      v93 = *((_QWORD *)v9 + 44);
                      if ( *(_WORD *)v93 == 1794 )
                        v94 = (struct _ERESOURCE *)(*(_QWORD *)(v93 + 104) + 64LL);
                      else
                        v94 = *(struct _ERESOURCE **)(v93 + 8);
                      ExReleaseResourceLite(v94);
                      *((_QWORD *)v9 + 44) = 0LL;
                      v91 = v202;
                      v9 = (unsigned __int16 *)ListEntry;
                    }
                    v95 = 0;
                    v197 = 0;
                    while ( v95 < v9[164] )
                    {
                      v96 = *(void **)(*((_QWORD *)v9 + 12) + ((unsigned __int64)v95 << 6));
                      if ( v96 )
                      {
                        CcUnpinData(v96);
                        *(_QWORD *)(*((_QWORD *)v9 + 12) + ((unsigned __int64)v95 << 6)) = 0LL;
                      }
                      v197 = ++v95;
                    }
                    v97 = (void *)*((_QWORD *)v9 + 2);
                    if ( v97 )
                    {
                      CcUnpinData(v97);
                      *((_QWORD *)v9 + 2) = 0LL;
                    }
                    v98 = (void *)*((_QWORD *)v9 + 5);
                    if ( v98 )
                    {
                      CcUnpinData(v98);
                      *((_QWORD *)v9 + 5) = 0LL;
                    }
                    v99 = (void *)*((_QWORD *)v9 + 9);
                    if ( v99 )
                    {
                      CcUnpinData(v99);
                      *((_QWORD *)v9 + 9) = 0LL;
                    }
                    *(_OWORD *)v9 = 0LL;
                    *((_OWORD *)v9 + 1) = 0LL;
                    *((_OWORD *)v9 + 2) = 0LL;
                    *((_OWORD *)v9 + 3) = 0LL;
                    *((_OWORD *)v9 + 4) = 0LL;
                    *((_QWORD *)v9 + 10) = 0LL;
                    v90 = v212;
                    v82 = Entry;
                  }
                  else
                  {
                    ++unk_1C00A9314;
                    v9 = (unsigned __int16 *)ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
                    if ( !v9 )
                    {
                      ++unk_1C00A9318;
                      v9 = (unsigned __int16 *)unk_1C00A9330(unk_1C00A9324, unk_1C00A932C, unk_1C00A9328);
                    }
                    ListEntry = (PSLIST_ENTRY)v9;
                    memset(v9 + 44, 0, 0x118uLL);
                    *(_OWORD *)v9 = 0LL;
                    *((_OWORD *)v9 + 1) = 0LL;
                    *((_OWORD *)v9 + 2) = 0LL;
                    *((_OWORD *)v9 + 3) = 0LL;
                    *((_OWORD *)v9 + 4) = 0LL;
                    *((_QWORD *)v9 + 10) = 0LL;
                    *((_QWORD *)v9 + 12) = v9 + 56;
                    v9[164] = 3;
                  }
                  v209[0] = v82[17];
                  v209[1] = 0LL;
                  v100 = v205;
                  if ( v205
                    || (v100 = NtfsRetrieveOtherFileName(a1, (__int64)v82, v228, v183, (__int64)v9, v177, &v157, v209)) != 0LL )
                  {
                    v101 = 2LL * (unsigned __int8)v100[64];
                    if ( v101 > 0x18 )
                    {
                      if ( (v9[165] & 1) != 0 )
                      {
                        NtfsReleaseFcbTable(v101, *(_QWORD *)(a1 + 96));
                        v9[165] &= ~1u;
                      }
                      NtfsAttachRepairInfo_IndexOffset(a1, *(int *)v147, v228, v209[0], 0LL, 0LL, v209[1]);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xD0747u);
                      NtfsRaiseStatusInternal(
                        a1,
                        -1073741566,
                        *(_QWORD *)(v228 + 176) + 8,
                        *(_QWORD *)(v228 + 176),
                        853831LL);
                    }
                    v150 = 1;
                    *(_BYTE *)(v91 + 88) = v101;
                    memmove((void *)(v91 + 90), v100 + 66, (char)v101);
                  }
                  else if ( v157 )
                  {
                    if ( !*(_QWORD *)(a2 + 56) )
                      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853872LL);
                    Status = 0;
                    v44 = v228;
                    goto LABEL_422;
                  }
LABEL_337:
                  v150 = 1;
                  v102 = v191;
                  *(_QWORD *)&v191[v90 + 72] = v59;
                  v103 = v181;
                  if ( (*(_DWORD *)(v181 + 48) & 0x400) == 0 )
                    goto LABEL_369;
                  *(_DWORD *)&v102[v90 + 68] = *(_DWORD *)(v181 + 52);
                  if ( (*(_DWORD *)(v103 + 48) & 0x40000) == 0 || !(_DWORD)v59 )
                    goto LABEL_369;
                  v185 = 0LL;
                  v204 = 0;
                  v163 = 0;
                  v162 = 0;
                  v167 = 0;
                  v217 = 0LL;
                  v218 = 0LL;
                  v219 = 0LL;
                  v220 = 0LL;
                  v221 = 0LL;
                  v222 = 0LL;
                  if ( !v9 )
                  {
                    v9 = (unsigned __int16 *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList);
                    ListEntry = (PSLIST_ENTRY)v9;
                    memset(v9 + 44, 0, 0x118uLL);
                    *(_OWORD *)v9 = 0LL;
                    *((_OWORD *)v9 + 1) = 0LL;
                    *((_OWORD *)v9 + 2) = 0LL;
                    *((_OWORD *)v9 + 3) = 0LL;
                    *((_OWORD *)v9 + 4) = 0LL;
                    *((_QWORD *)v9 + 10) = 0LL;
                    *((_QWORD *)v9 + 12) = v9 + 56;
                    v9[164] = 3;
                  }
                  v104 = v180;
                  if ( v180 )
                  {
                    v185 = v180;
                    goto LABEL_359;
                  }
                  v104 = *((_QWORD *)v9 + 44);
                  if ( v104 && *(_QWORD *)(v104 + 8) == v59 )
                  {
                    v185 = *((_QWORD *)v9 + 44);
                    goto LABEL_359;
                  }
                  NtfsReinitializeIndexContext(a1, v9);
                  v105 = *(_QWORD *)(v228 + 176);
                  v106 = *(_QWORD *)(v105 + 312);
                  if ( !v106 )
                    v106 = *(_QWORD *)(*(_QWORD *)(v105 + 96) + 6312LL);
                  v107 = 32;
                  if ( (*(_DWORD *)(v181 + 48) & 0x30000000) != 0 )
                    v107 = 34;
                  Fcb = NtfsCreateFcb(a1, a3, v106, v59, v107, (__int64)&v204);
                  v185 = Fcb;
                  v162 = 1;
                  if ( NtfsAcquireSharedFcb(a1, Fcb, 0LL, 3) )
                    goto LABEL_357;
                  NtfsReleaseFcbEx(a1, *(_QWORD *)(v228 + 176), 0);
                  v161 = 0;
                  NtfsAcquireSharedFcb(a1, Fcb, 0LL, 1);
                  v163 = 1;
                  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v228 + 176), v228, 0);
                  v161 = 1;
                  if ( !(unsigned __int8)NtfsCanContinueIndexEnumeration(v109, Entry, v228) )
                  {
                    local_unwind_0();
LABEL_357:
                    v163 = 1;
                  }
                  ExAcquirePushLockSharedEx(a3 + 656, 0LL);
                  _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
                  ExReleasePushLockEx(a3 + 656, 0LL);
                  v162 = 0;
                  v91 = v202;
                  v9 = (unsigned __int16 *)ListEntry;
                  v104 = v185;
LABEL_359:
                  v217 = 0LL;
                  v218 = 0LL;
                  v219 = 0LL;
                  v220 = 0LL;
                  v221 = 0LL;
                  v222 = 0LL;
                  v167 = 1;
                  LODWORD(v149) = 0;
                  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v104, 0LL, 0LL, 0, 0LL, v149, (__int64)&v217) )
                  {
                    v110 = *(unsigned __int16 *)(v217 + 20);
                    v111 = *(_DWORD *)(v110 + v217 + 4);
                    if ( v111 )
                    {
                      v112 = *(unsigned __int16 *)(v110 + v217);
                      if ( v111 < v112 || v111 > v112 + 0xFFFF )
                        v111 = v112 + 4;
                      v110 = v173;
                      *(_DWORD *)&v191[v173 + 64] = v111;
                    }
                  }
                  if ( v167 )
                    NtfsCleanupAttributeContext(v110, &v217);
                  if ( v163 )
                    NtfsReleaseFcbEx(a1, v104, 0);
LABEL_369:
                  v150 = 0;
                  a4 = (__int64)v192;
LABEL_380:
                  v92 = v171;
LABEL_381:
                  v150 = 1;
                  v114 = v181;
                  if ( (*(_DWORD *)(v181 + 48) & 0x400) != 0 )
                  {
                    if ( v92 != 60 && v92 != 63 )
                      *(_DWORD *)(v91 + 64) = *(_DWORD *)(v181 + 52);
                  }
                  else
                  {
                    v115 = *(unsigned __int16 *)(v181 + 52);
                    *(_DWORD *)(v91 + 64) = v115;
                    if ( *(_WORD *)(v114 + 52) )
                    {
                      v116 = *(unsigned __int16 *)(v114 + 54);
                      if ( v116 <= 4 )
                        v116 = 4;
                      *(_DWORD *)(v91 + 64) = v116 + v115;
                    }
                  }
LABEL_393:
                  v150 = 1;
                  *(_QWORD *)(v91 + 8) = *(_QWORD *)v114;
                  *(_QWORD *)(v91 + 16) = *(_QWORD *)(v114 + 24);
                  v186 = 0;
                  v117 = *(_DWORD *)(v114 + 48);
                  v118 = v117 & 0x5AFFB7;
                  v186 = v117 & 0x5AFFB7;
                  if ( (v117 & 0x30000000) != 0 )
                  {
                    v118 = v117 & 0x5AFFA7 | 0x10;
                    v186 = v118;
                  }
                  if ( !v118 )
                    v118 = 128;
                  v186 = v118;
                  *(_DWORD *)(v91 + 56) = v118;
                  v119 = v213;
                  *(_QWORD *)(a4 + 24) = *(_QWORD *)(v213 + 8);
                  *(_QWORD *)(a4 + 32) = *(_QWORD *)(v119 + 16);
                  *(_DWORD *)(v91 + 60) = Size;
                  *(_QWORD *)(v91 + 40) = *(_QWORD *)(v114 + 40);
                  *(_QWORD *)(v91 + 48) = *(_QWORD *)(v114 + 32);
LABEL_404:
                  if ( v187 < v178 )
                  {
                    Status = -2147483643;
                    v9 = (unsigned __int16 *)ListEntry;
                  }
                  v122 = v177;
                  v44 = v228;
                  v50 = Entry;
                  if ( v177 && v114 != *(_QWORD *)(v228 + 176) + 128LL && *(_DWORD *)v183 == *((_DWORD *)Entry + 44) )
                  {
                    ExAcquirePushLockSharedEx(a3 + 656, 0LL);
                    _InterlockedDecrement((volatile signed __int32 *)(v122 + 28));
                    ExReleasePushLockEx(a3 + 656, 0LL);
                    NtfsReleaseFcbEx(a1, v177, 0);
                    v177 = 0LL;
                    v9 = (unsigned __int16 *)ListEntry;
                    v50 = Entry;
                  }
                  v123 = v173;
                  *(_DWORD *)&v191[v201] = v173 - v201;
                  v150 = 0;
                  v19 = v214 + ((*(_QWORD *)(a2 + 56) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + v172;
                  *(_QWORD *)(a2 + 56) = v19;
                  if ( Status < 0 )
                    goto LABEL_422;
                  v201 = v123;
                  v48 = ((v172 + v188 + 7) & 0xFFFFFFF8) + v123;
                  v173 = v48;
                  break;
              }
            }
            if ( v173 )
            {
LABEL_265:
              Status = 0;
              v44 = v228;
            }
            else if ( v155 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 0xD0652u);
              Status = -1073741809;
              v9 = (unsigned __int16 *)ListEntry;
              v44 = v228;
            }
            else
            {
              Status = -2147483642;
              v9 = (unsigned __int16 *)ListEntry;
              v44 = v228;
            }
LABEL_422:
            v124 = *(_QWORD *)(a1 + 136);
            if ( a1 != v124 && *(_BYTE *)(a1 + 28) == 3 )
              v124 = a1;
            v125 = *(_DWORD *)(v124 + 20);
            if ( v125 < 0 )
              NtfsRaiseStatusInternal(a1, v125, 0, 0, 0LL);
            if ( Status < 0 && *(_DWORD *)(v124 + 24) )
              NtfsRaiseStatusInternal(a1, Status, 0, 0, 0LL);
            if ( *(_DWORD *)(a1 + 264) || *(_DWORD *)(a1 + 268) )
            {
              NtfsWriteUsnJournalChanges(a1);
              NtfsCommitCurrentTransaction(a1);
              v126 = *(_DWORD *)(v124 + 20);
              if ( v126 < 0 )
                NtfsRaiseStatusInternal(a1, v126, 0, 0, 0LL);
            }
            if ( Status >= 0 || Status == -1073741809 || (unsigned int)(Status + 2147483643) <= 1 )
            {
              v127 = *(_QWORD *)(v44 + 176);
              v128 = *(_QWORD *)(v195 + 48);
              v193 = 0LL;
              a4 = *(unsigned __int16 *)(*(_QWORD *)(v127 + 104) + 4LL);
              if ( Entry
                && (*((_DWORD *)Entry + 1) & 0x40) == 0
                && ((dword_1C00A45DC & 1) == 0 || (a4 & 6) != 0 || (*(_DWORD *)(v127 + 4) & 0x10) != 0) )
              {
                v193 = MEMORY[0xFFFFF78000000014];
                v129 = *(_QWORD *)(v127 + 104);
                v19 = *(unsigned __int16 *)(v129 + 4);
                if ( (v19 & 7) == 0 )
                  goto LABEL_452;
                _m_prefetchw((const void *)(v129 + 4));
                v130 = *(_WORD *)(v129 + 4);
                do
                {
                  v131 = v130;
                  v130 = _InterlockedCompareExchange16((volatile signed __int16 *)(v129 + 4), v130 & 0xFFF8, v130);
                }
                while ( v131 != v130 );
                v19 = v130;
                if ( (v130 & 7) != 0 )
                {
                  v132 = v193;
                  if ( (v130 & 2) != 0 )
                    *(_QWORD *)(v127 + 136) = v193;
                  if ( (v130 & 4) != 0 )
                    *(_QWORD *)(v127 + 144) = v132;
                  if ( (v130 & 1) != 0
                    && ((dword_1C00A45DC & 1) == 0 || (v130 & 6) != 0 || (*(_DWORD *)(v127 + 4) & 0x10) != 0) )
                  {
                    *(_QWORD *)(v127 + 192) = v132;
                  }
                }
                else
                {
LABEL_452:
                  v132 = v193;
                }
                if ( (a4 & 1) == 0 )
                  *(_QWORD *)(v127 + 192) = v132;
                v9 = (unsigned __int16 *)ListEntry;
              }
              else
              {
                NtfsUpdateFileTimestampsFromNonpagedFcb(v127, 0LL);
              }
              *(_DWORD *)(v128 + 80) |= 0x80000u;
            }
            if ( v152 )
            {
              NtfsReleaseVcb(v19, a3);
              *(_DWORD *)(a1 + 12) &= ~0x200u;
            }
            if ( v9 )
            {
              NtfsCleanupIndexContext(a1, (__int64)v9);
              ++unk_1C00A931C;
              if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < unk_1C00A9310 )
              {
                ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, (PSLIST_ENTRY)v9);
              }
              else
              {
                ++unk_1C00A9320;
                unk_1C00A9338(v9);
              }
            }
            if ( v180 )
            {
              if ( *(_WORD *)v180 == 1794 )
                v133 = (struct _ERESOURCE *)(*(_QWORD *)(v180 + 104) + 64LL);
              else
                v133 = *(struct _ERESOURCE **)(v180 + 8);
              ExReleaseResourceLite(v133);
            }
            v134 = v177;
            if ( v177 )
            {
              ExAcquirePushLockSharedEx(a3 + 656, 0LL);
              _InterlockedDecrement((volatile signed __int32 *)(v134 + 28));
              ExReleasePushLockEx(a3 + 656, 0LL);
              NtfsReleaseFcbEx(a1, v177, 0);
            }
            if ( v161 )
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v44 + 176), 0);
            v135 = Entry;
            v136 = *((_QWORD *)Entry + 17);
            if ( v136 )
            {
              if ( (*(_BYTE *)(v136 + 330) & 1) != 0 )
              {
                ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
                *(_WORD *)(v136 + 330) &= ~1u;
              }
              if ( *(_QWORD *)(v136 + 352) )
              {
                ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v136 + 352) + 28LL));
                ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
                v137 = *(_QWORD *)(v136 + 352);
                if ( *(_WORD *)v137 == 1794 )
                  v138 = (struct _ERESOURCE *)(*(_QWORD *)(v137 + 104) + 64LL);
                else
                  v138 = *(struct _ERESOURCE **)(v137 + 8);
                ExReleaseResourceLite(v138);
                *(_QWORD *)(v136 + 352) = 0LL;
              }
              for ( j = 0; j < *(unsigned __int16 *)(v136 + 328); ++j )
              {
                v140 = (unsigned __int64)j << 6;
                v141 = *(void **)(v140 + *(_QWORD *)(v136 + 96));
                if ( v141 )
                {
                  CcUnpinData(v141);
                  *(_QWORD *)(v140 + *(_QWORD *)(v136 + 96)) = 0LL;
                }
              }
              v142 = *(void **)(v136 + 16);
              if ( v142 )
              {
                CcUnpinData(v142);
                *(_QWORD *)(v136 + 16) = 0LL;
              }
              v143 = *(void **)(v136 + 40);
              if ( v143 )
              {
                CcUnpinData(v143);
                *(_QWORD *)(v136 + 40) = 0LL;
              }
              v144 = *(void **)(v136 + 72);
              if ( v144 )
                CcUnpinData(v144);
              *(_OWORD *)v136 = 0LL;
              *(_OWORD *)(v136 + 16) = 0LL;
              *(_OWORD *)(v136 + 32) = 0LL;
              *(_OWORD *)(v136 + 48) = 0LL;
              *(_OWORD *)(v136 + 64) = 0LL;
              *(_QWORD *)(v136 + 80) = 0LL;
              v135 = Entry;
            }
            if ( v168 )
              TxfDereferenceForDefaultReader((__int64)v135);
            if ( v169 )
              NtfsReleaseIndexCcb(v44, v135);
            if ( P )
              ExFreePoolWithTag(P, 0);
            if ( PoolWithTag )
              ExFreePoolWithTag(PoolWithTag, 0);
            if ( v135 != v208 )
              DeallocateLocalIndexCcb(v135);
            v17 = Status;
            if ( NtfsStatusDebugFlags )
            {
              v145 = Status < 0;
              if ( !Status )
              {
LABEL_514:
                LOBYTE(v8) = !v145;
                LOBYTE(a4) = v215 != 0;
                NtfsExtendedCompleteRequestInternal(a1, a2, v17, a4, v8);
                return (unsigned int)v17;
              }
              if ( Status != 294
                && (unsigned int)(Status - 298) > 1
                && (unsigned int)Status < 0xFFFFFFED
                && Status != -1073741802
                && (unsigned int)(Status + 2147483643) > 1
                && Status != -1073741807
                && Status != 259
                && Status != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, Status, 0xD0A22u);
              }
            }
            v145 = v17 < 0;
            goto LABEL_514;
          }
        }
        if ( !v16 )
        {
          v200 = 68;
          v22 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x44uLL, 0x6446744Eu);
          v182 = (__int64)v22;
          *(_QWORD *)v22 = *(_QWORD *)(*(_QWORD *)(v228 + 176) + 8LL);
          v22[32] = 1;
          v23 = v22 + 33;
          v22[33] = 42;
LABEL_84:
          if ( !v155 && v153 )
          {
            P = (PVOID)v182;
            v21 = 0;
            v154 = 0;
LABEL_105:
            v20 = Entry;
            goto LABEL_106;
          }
          Name = 0LL;
          if ( !v155 )
          {
            v31 = (void *)v192[19];
            if ( (*((_DWORD *)Entry + 1) & 0x1000000) != 0 )
              NtOfsFreeReadContext(v31);
            else
              ExFreePoolWithTag(v31, 0);
            *((_QWORD *)Entry + 19) = 0LL;
            ClearFlagInterlocked((_DWORD *)Entry + 1, 0x1000000);
          }
          v32 = (volatile signed __int32 *)(Entry + 4);
          if ( (*((_DWORD *)Entry + 1) & 0x1000000) != 0 )
            _InterlockedAnd(v32, 0xFEFFFFFF);
          *((_QWORD *)Entry + 19) = v182;
          *((_DWORD *)Entry + 36) = v200;
          Name.Length = 2 * *((unsigned __int8 *)v22 + 64);
          Name.MaximumLength = Name.Length;
          Name.Buffer = v23;
          if ( (*v32 & 0x300) != 0 )
            _InterlockedAnd(v32, 0xFFFFFCFF);
          v21 = v165;
          v154 = v165;
          if ( v228 == *(_QWORD *)(a3 + 32) )
          {
LABEL_104:
            v9 = (unsigned __int16 *)ListEntry;
            goto LABEL_105;
          }
          if ( FsRtlDoesNameContainWildCards(&Name) )
          {
            if ( !(unsigned __int8)FsRtlIsNameInUnUpcasedExpression(&Name, &word_1C00A3020, 0LL, 0LL) )
            {
LABEL_103:
              v154 = v21;
              goto LABEL_104;
            }
          }
          else
          {
            v154 = v21;
            if ( Name.Length != word_1C00A3020 )
              goto LABEL_104;
            v154 = v21;
            if ( memcmp(Name.Buffer, Buf2, Name.Length) )
              goto LABEL_104;
          }
          SetFlagInterlocked((unsigned int *)v32, 0x300u);
          goto LABEL_103;
        }
        Length = v11->Length;
        if ( (unsigned __int16)Length > 0x1FEu )
          goto LABEL_78;
        k = 0;
        v25 = 1;
        Size_4 = 1;
        v26 = 1;
        v166 = 1;
        if ( !(_WORD)Length || (Length & 1) != 0 )
        {
          v166 = 0;
        }
        else
        {
          v27 = Length >> 1;
          a4 = 0LL;
          for ( k = 0; ; k = a4 )
          {
            if ( (unsigned int)a4 >= v27 )
              goto LABEL_71;
            LOWORD(v178) = 0;
            v19 = (unsigned int)a4;
            v28 = (unsigned __int16)v11->Buffer[(unsigned int)a4];
            LOWORD(v178) = v28;
            if ( (unsigned __int16)v28 <= 0xFFu && (v28 & 0x80u) == 0LL )
            {
              v19 = (unsigned __int64)FsRtlLegalAnsiCharacterArray;
              if ( (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v28) & 0xC) == 0 )
                break;
            }
            if ( (_DWORD)v28 == 58 || (_DWORD)v28 == 92 )
              break;
            if ( (_DWORD)v28 != 46 )
              v25 = 0;
            Size_4 = v25;
            a4 = (unsigned int)(a4 + 1);
          }
          v26 = 0;
          v166 = 0;
LABEL_71:
          if ( v25 )
          {
            if ( v27 - 1 <= 1 )
              v26 = 0;
            v166 = v26;
          }
          if ( v26 )
            goto LABEL_83;
        }
LABEL_78:
        if ( v155
          || (unsigned __int16)(Length - 1) > 3u
          || (v29 = v11->Buffer, *v29 != 46)
          || Length == 4 && v29[1] != 46 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xD0352u);
          Status = -1073741773;
LABEL_421:
          v44 = v228;
          v9 = (unsigned __int16 *)ListEntry;
          goto LABEL_422;
        }
LABEL_83:
        v30 = v11->Length;
        v22 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(v30 + 66), 0x6446744Eu);
        v182 = (__int64)v22;
        memmove(v22 + 33, v11->Buffer, (unsigned int)v30);
        v200 = v30 + 66;
        *(_QWORD *)v22 = *(_QWORD *)(*(_QWORD *)(v228 + 176) + 8LL);
        v22[32] = (unsigned __int8)(v30 >> 1);
        v23 = v22 + 33;
        goto LABEL_84;
      default:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, 0xD02FCu);
        Status = -1073741821;
        goto LABEL_421;
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0xD029Cu);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC019005A, 0xD029Du);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1072103334, a4, 0);
  return 3222863962LL;
}
