/*
 * XREFs of NtfsQueryDirectory @ 0x1C00F8D80
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00F8530 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0004FB0 (NtfsAcquireResourceExclusive.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsMapUserBuffer @ 0x1C000E274 (NtfsMapUserBuffer.c)
 *     NtfsGetQueryFileName @ 0x1C000E2E0 (NtfsGetQueryFileName.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsPostRequest @ 0x1C00254E8 (NtfsPostRequest.c)
 *     NtfsGetNextParentLcb @ 0x1C0026954 (NtfsGetNextParentLcb.c)
 *     Feature_2155403576__private_IsEnabledDeviceUsage @ 0x1C003758C (Feature_2155403576__private_IsEnabledDeviceUsage.c)
 *     Feature_3676882235__private_IsEnabledDeviceUsage @ 0x1C00375E0 (Feature_3676882235__private_IsEnabledDeviceUsage.c)
 *     NtfsAcquireSharedVcbEx @ 0x1C00376DC (NtfsAcquireSharedVcbEx.c)
 *     _local_unwind_0 @ 0x1C0037902 (_local_unwind_0.c)
 *     memcmp @ 0x1C0037930 (memcmp.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00527BC (TxfDereferenceForDefaultReader.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsReinitializeIndexContext @ 0x1C00F7B10 (NtfsReinitializeIndexContext.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F8100 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00F8790 (NtfsRetrieveOtherFileName.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00FB930 (NtfsContinueIndexEnumeration.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsCleanupIndexContext @ 0x1C0123AF0 (NtfsCleanupIndexContext.c)
 *     NtfsReleaseFcbTable @ 0x1C01344C4 (NtfsReleaseFcbTable.c)
 *     NtfsCreateFcb @ 0x1C0134770 (NtfsCreateFcb.c)
 *     NtOfsFreeReadContext @ 0x1C0144CEC (NtOfsFreeReadContext.c)
 *     NtfsRestartIndexEnumeration @ 0x1C015ED98 (NtfsRestartIndexEnumeration.c)
 *     NtfsReleaseIndexCcb @ 0x1C01659EC (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C01665BC (NtfsAcquireIndexCcb.c)
 *     NtfsFileNameIsInExpression @ 0x1C0166F8C (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C016835C (NtfsFileNameIsEqual.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0210F58 (NtfsAttachRepairInfo_IndexOffset.c)
 *     AllocateLocalIndexCcb @ 0x1C0224768 (AllocateLocalIndexCcb.c)
 *     DeallocateLocalIndexCcb @ 0x1C02247C4 (DeallocateLocalIndexCcb.c)
 *     NtfsCanContinueIndexEnumeration @ 0x1C024B308 (NtfsCanContinueIndexEnumeration.c)
 */

__int64 __fastcall NtfsQueryDirectory(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, char *a5)
{
  unsigned __int8 *LocalIndexCcb; // rdx
  int v8; // r12d
  _OWORD *v9; // r14
  _UNICODE_STRING *v10; // rdi
  char v11; // bl
  char v12; // r13
  char v13; // cl
  char v14; // bl
  bool v15; // r15
  NTSTATUS v16; // ebx
  __int64 v18; // r9
  char *v19; // rcx
  _WORD *v20; // rdx
  char v21; // bl
  _WORD *v22; // rax
  unsigned int Length; // eax
  char v24; // r10
  char v25; // r11
  unsigned int v26; // ebx
  const void **p_Buffer; // r15
  __int64 v28; // r8
  PWCH v30; // rax
  unsigned __int64 v31; // rbx
  volatile signed __int32 *v32; // rdi
  void *v33; // rcx
  _WORD *v34; // rdx
  _DWORD *v35; // rdi
  int v36; // eax
  _QWORD *v37; // r13
  _QWORD *v38; // rax
  char *v39; // rdi
  int v40; // eax
  NTSTATUS v41; // ebx
  __int64 v42; // rcx
  bool v43; // al
  __int64 v44; // r13
  char *v45; // r15
  _WORD *v46; // rbx
  unsigned __int8 v47; // al
  char v48; // al
  struct _ERESOURCE *v49; // rcx
  _DWORD *v50; // rcx
  int v51; // r9d
  __int64 v52; // rcx
  int restarted; // ebx
  bool v54; // r15
  int v55; // r9d
  signed int v56; // eax
  NTSTATUS v57; // ebx
  __int64 v58; // rdi
  unsigned __int8 *v59; // r13
  __int64 v60; // rdx
  volatile signed __int32 v61; // eax
  _OWORD *v62; // rax
  int v63; // r10d
  __int64 NextParentLcb; // rax
  __int64 v65; // rbx
  __int64 v66; // rcx
  struct _ERESOURCE *v67; // rcx
  __int64 v68; // rcx
  PVOID v69; // r9
  _OWORD *v70; // rax
  __int64 v71; // rcx
  __int64 QueryFileName; // rax
  __int64 v73; // r10
  __int64 v74; // r10
  unsigned int v75; // ebx
  __int64 v76; // r15
  size_t v77; // rax
  char *v78; // rbx
  char *v79; // r15
  char *v80; // rbx
  unsigned int v81; // edi
  __int64 v82; // r8
  char *v83; // r13
  unsigned __int64 v84; // rcx
  char v85; // al
  __int64 v86; // rcx
  __int64 v87; // r15
  __int64 *v88; // rbx
  __int64 v89; // r8
  int v90; // eax
  __int64 Fcb; // rdi
  __int64 v92; // rcx
  __int64 v93; // rcx
  __int64 v94; // rdx
  unsigned int v95; // r8d
  __int64 v96; // rcx
  char *v97; // rdi
  char v98; // al
  int v99; // edx
  unsigned int v100; // ecx
  int v101; // eax
  int v102; // ecx
  __int64 v103; // rcx
  int v104; // ecx
  char *v105; // rcx
  __int64 v106; // rdi
  int v107; // r8d
  __int64 v108; // rbx
  int v109; // edx
  int v110; // edx
  __int64 v111; // r8
  __int64 v112; // r11
  __int64 v113; // rdx
  __int16 v114; // r10
  __int64 v115; // rdx
  signed __int16 v116; // ax
  signed __int16 v117; // tt
  __int64 v118; // rdx
  signed __int16 v119; // ax
  signed __int16 v120; // tt
  struct _ERESOURCE *v121; // rcx
  __int64 v122; // rdi
  char *v123; // rdi
  __int64 v124; // rbx
  _QWORD *v125; // rdi
  __int64 v126; // rcx
  struct _ERESOURCE *v127; // rcx
  unsigned int i; // r14d
  unsigned __int64 v129; // rdi
  void *v130; // rcx
  void *v131; // rcx
  void *v132; // rcx
  void *v133; // rcx
  bool v134; // sf
  __int64 v135; // [rsp+0h] [rbp-338h] BYREF
  char v136[8]; // [rsp+20h] [rbp-318h]
  char v137[8]; // [rsp+28h] [rbp-310h]
  char v138; // [rsp+50h] [rbp-2E8h]
  char v139; // [rsp+51h] [rbp-2E7h]
  BOOLEAN v140; // [rsp+52h] [rbp-2E6h]
  unsigned __int8 v141; // [rsp+53h] [rbp-2E5h]
  char v142; // [rsp+54h] [rbp-2E4h]
  char v143; // [rsp+55h] [rbp-2E3h]
  char v144; // [rsp+56h] [rbp-2E2h]
  char v145; // [rsp+57h] [rbp-2E1h] BYREF
  NTSTATUS Status; // [rsp+58h] [rbp-2E0h]
  bool v147; // [rsp+5Ch] [rbp-2DCh]
  char v148; // [rsp+5Dh] [rbp-2DBh]
  char v149; // [rsp+5Eh] [rbp-2DAh]
  char v150; // [rsp+5Fh] [rbp-2D9h]
  char v151; // [rsp+60h] [rbp-2D8h]
  char v152; // [rsp+61h] [rbp-2D7h]
  char v153; // [rsp+62h] [rbp-2D6h]
  char v154; // [rsp+63h] [rbp-2D5h]
  char v155; // [rsp+64h] [rbp-2D4h]
  bool v156; // [rsp+65h] [rbp-2D3h]
  unsigned int v157; // [rsp+68h] [rbp-2D0h]
  unsigned int v158; // [rsp+6Ch] [rbp-2CCh]
  PVOID Entry; // [rsp+70h] [rbp-2C8h]
  int v160[2]; // [rsp+78h] [rbp-2C0h]
  unsigned int Size; // [rsp+80h] [rbp-2B8h]
  int Size_4; // [rsp+84h] [rbp-2B4h]
  __int16 v163; // [rsp+88h] [rbp-2B0h]
  char v164; // [rsp+8Ch] [rbp-2ACh]
  _WORD *v165; // [rsp+90h] [rbp-2A8h]
  char v166; // [rsp+98h] [rbp-2A0h]
  __int64 v167; // [rsp+A0h] [rbp-298h]
  unsigned int v168; // [rsp+A8h] [rbp-290h]
  PVOID PoolWithTag; // [rsp+B0h] [rbp-288h]
  __int64 v170; // [rsp+B8h] [rbp-280h]
  __int64 v171; // [rsp+C0h] [rbp-278h]
  unsigned int v172; // [rsp+C8h] [rbp-270h]
  __int64 v173; // [rsp+D0h] [rbp-268h] BYREF
  __int64 v174; // [rsp+D8h] [rbp-260h]
  int v175; // [rsp+E0h] [rbp-258h]
  int v176; // [rsp+E4h] [rbp-254h]
  __int64 v177; // [rsp+F0h] [rbp-248h]
  __int64 v178; // [rsp+F8h] [rbp-240h]
  volatile signed __int32 *v179; // [rsp+100h] [rbp-238h]
  __int64 *v180; // [rsp+108h] [rbp-230h]
  __int64 v181; // [rsp+110h] [rbp-228h]
  _DWORD *v182; // [rsp+118h] [rbp-220h]
  unsigned __int8 *v183; // [rsp+120h] [rbp-218h]
  int v184; // [rsp+128h] [rbp-210h]
  unsigned int v185; // [rsp+12Ch] [rbp-20Ch]
  int v186; // [rsp+130h] [rbp-208h]
  int v187; // [rsp+134h] [rbp-204h]
  _QWORD *v188; // [rsp+138h] [rbp-200h]
  int v189; // [rsp+140h] [rbp-1F8h]
  _DWORD *v190; // [rsp+148h] [rbp-1F0h]
  PVOID P; // [rsp+150h] [rbp-1E8h]
  char *v192; // [rsp+158h] [rbp-1E0h]
  int v193; // [rsp+160h] [rbp-1D8h] BYREF
  unsigned int v194; // [rsp+164h] [rbp-1D4h]
  unsigned __int8 *v195; // [rsp+168h] [rbp-1D0h]
  char *v196; // [rsp+170h] [rbp-1C8h]
  _UNICODE_STRING Name; // [rsp+178h] [rbp-1C0h] BYREF
  _QWORD *v198; // [rsp+188h] [rbp-1B0h]
  __int64 v199; // [rsp+190h] [rbp-1A8h]
  unsigned int *v200; // [rsp+198h] [rbp-1A0h]
  char *v201; // [rsp+1A0h] [rbp-198h]
  char *v202; // [rsp+1A8h] [rbp-190h]
  __int64 v203[2]; // [rsp+1B0h] [rbp-188h] BYREF
  __int64 v204[2]; // [rsp+1C0h] [rbp-178h] BYREF
  int v205; // [rsp+1D8h] [rbp-160h]
  __int64 v206; // [rsp+1E0h] [rbp-158h]
  __int64 v207; // [rsp+1E8h] [rbp-150h]
  size_t v208; // [rsp+1F0h] [rbp-148h]
  __int64 v209; // [rsp+1F8h] [rbp-140h]
  _QWORD *v210; // [rsp+200h] [rbp-138h]
  int v211; // [rsp+208h] [rbp-130h]
  int IsEnabledDeviceUsage; // [rsp+20Ch] [rbp-12Ch]
  int v213; // [rsp+210h] [rbp-128h]
  __int128 Buffer; // [rsp+218h] [rbp-120h] BYREF
  __int128 v215; // [rsp+230h] [rbp-108h] BYREF
  __int128 v216; // [rsp+240h] [rbp-F8h]
  __int128 v217; // [rsp+250h] [rbp-E8h]
  __int128 v218; // [rsp+260h] [rbp-D8h]
  __int128 v219; // [rsp+270h] [rbp-C8h]
  __int64 v220; // [rsp+280h] [rbp-B8h]
  __int64 *v221; // [rsp+290h] [rbp-A8h]
  _OWORD v222[2]; // [rsp+2A8h] [rbp-90h] BYREF
  __int64 v223; // [rsp+2C8h] [rbp-70h]
  _OWORD v224[2]; // [rsp+2D0h] [rbp-68h] BYREF
  __int64 v225; // [rsp+2F0h] [rbp-48h]
  __int64 v228; // [rsp+358h] [rbp+20h]

  v228 = a4;
  v221 = &v135;
  v206 = a3;
  v209 = a1;
  v210 = a2;
  LocalIndexCcb = (unsigned __int8 *)a5;
  v202 = a5;
  v8 = 0;
  P = 0LL;
  v9 = 0LL;
  Entry = 0LL;
  v167 = 0LL;
  v171 = 0LL;
  PoolWithTag = 0LL;
  v138 = 0;
  v148 = 0;
  v140 = 0;
  v153 = 0;
  v149 = 0;
  v156 = 0;
  v181 = a2[23];
  v199 = v181;
  v10 = *(_UNICODE_STRING **)(v181 + 16);
  v11 = *(_BYTE *)(v181 + 2);
  v12 = v11 & 1;
  v13 = v11 & 2;
  v166 = v11 & 2;
  v141 = v11 & 4;
  v14 = v11 & 0x10;
  v172 = *(_DWORD *)(v181 + 8);
  v185 = v172;
  Size_4 = *(_DWORD *)(v181 + 24);
  v189 = Size_4;
  v15 = v10 && v10->Length;
  v182 = (_DWORD *)(a1 + 12);
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    if ( !v14 )
      goto LABEL_10;
    if ( !v13 )
    {
      if ( !v15 || FsRtlDoesNameContainWildCards(v10) )
      {
LABEL_10:
        Status = NtfsPostRequest((_DWORD *)a1, (_IRP *)a2, 1, 0);
        v16 = Status;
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
          NtfsStatusTraceAndDebugInternal(0LL, Status, 0xD0270u);
        }
        return (unsigned int)v16;
      }
      LocalIndexCcb = (unsigned __int8 *)a5;
    }
  }
  if ( v14 )
  {
    if ( *((_QWORD *)LocalIndexCcb + 10) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0xD0285u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC019005A, 0xD0286u);
      LOBYTE(a4) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103334, a4, 0);
      return 3222863962LL;
    }
    LocalIndexCcb = (unsigned __int8 *)AllocateLocalIndexCcb(LocalIndexCcb);
    a5 = (char *)LocalIndexCcb;
  }
  v183 = LocalIndexCcb;
  if ( v172 >= 0x10000 )
    *(_DWORD *)(a1 + 4) |= 0x2000000u;
  IsEnabledDeviceUsage = Feature_3676882235__private_IsEnabledDeviceUsage();
  if ( IsEnabledDeviceUsage && (*(_DWORD *)(*(_QWORD *)(v181 + 48) + 80LL) & 2) == 0 && !v14 )
  {
    memset(v222, 0, sizeof(v222));
    v223 = 0LL;
    NtfsAcquireIndexCcb(v228, a5, v222);
    v153 = 1;
  }
  LODWORD(v178) = Size_4 - 1;
  switch ( Size_4 )
  {
    case 1:
      v158 = 64;
      goto LABEL_47;
    case 2:
      v158 = 68;
      goto LABEL_47;
    case 3:
      v158 = 94;
      goto LABEL_47;
    case 12:
      v158 = 12;
      goto LABEL_47;
    case 37:
      v158 = 104;
      goto LABEL_47;
    case 38:
      v158 = 80;
      goto LABEL_47;
    case 50:
      v158 = 92;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x60uLL, 0x6446744Eu);
      goto LABEL_47;
    case 60:
      v158 = 88;
      goto LABEL_47;
    case 63:
      v158 = 114;
LABEL_47:
      v194 = v158;
      v211 = Feature_3676882235__private_IsEnabledDeviceUsage();
      if ( v211 || (*(_DWORD *)(*(_QWORD *)(v181 + 48) + 80LL) & 2) != 0 )
        goto LABEL_51;
      if ( v14 )
        goto LABEL_59;
      memset(v224, 0, sizeof(v224));
      v225 = 0LL;
      NtfsAcquireIndexCcb(v228, a5, v224);
      v153 = 1;
LABEL_51:
      if ( v14 || (v19 = a5, (v20 = (_WORD *)*((_QWORD *)a5 + 19)) == 0LL) )
      {
LABEL_59:
        v143 = 1;
        goto LABEL_60;
      }
      v143 = 0;
      if ( v15 && (v12 || v141) )
      {
LABEL_60:
        if ( !v15 )
        {
          v187 = 68;
          v22 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x44uLL, 0x6446744Eu);
          *(_QWORD *)v160 = v22;
          v165 = v22;
          *(_QWORD *)v22 = *(_QWORD *)(*(_QWORD *)(v228 + 176) + 8LL);
          *((_DWORD *)v22 + 16) = 2752513;
LABEL_91:
          if ( !v143 && v141 )
          {
            P = v22;
            v21 = 0;
            v142 = 0;
            v19 = a5;
            goto LABEL_114;
          }
          Name = 0LL;
          if ( v143 )
          {
            v32 = (volatile signed __int32 *)(v183 + 4);
          }
          else
          {
            v32 = (volatile signed __int32 *)(a5 + 4);
            v33 = (void *)*((_QWORD *)a5 + 19);
            if ( (*((_DWORD *)a5 + 1) & 0x1000000) != 0 )
              NtOfsFreeReadContext(v33);
            else
              ExFreePoolWithTag(v33, 0);
            *((_QWORD *)a5 + 19) = 0LL;
            ClearFlagInterlocked(v32, 0x1000000);
          }
          if ( (*v32 & 0x1000000) != 0 )
            _InterlockedAnd(v32, 0xFEFFFFFF);
          v34 = v165;
          *((_QWORD *)a5 + 19) = v165;
          *((_DWORD *)a5 + 36) = v187;
          Name.Length = 2 * *((unsigned __int8 *)v34 + 64);
          Name.MaximumLength = Name.Length;
          Name.Buffer = v34 + 33;
          if ( (*v32 & 0x300) != 0 )
            _InterlockedAnd(v32, 0xFFFFFCFF);
          v21 = v12;
          v142 = v12;
          if ( v228 == *(_QWORD *)(a3 + 32) )
            goto LABEL_112;
          if ( FsRtlDoesNameContainWildCards(&Name) )
          {
            if ( !(unsigned __int8)FsRtlIsNameInUnUpcasedExpression(&Name, &word_1C00A7010, 0LL, 0LL) )
            {
LABEL_111:
              v21 = v12;
              v142 = v12;
LABEL_112:
              v20 = v165;
              v9 = Entry;
              v19 = a5;
              goto LABEL_113;
            }
          }
          else
          {
            v21 = v12;
            v142 = v12;
            if ( Name.Length != word_1C00A7010 )
              goto LABEL_112;
            v142 = v12;
            if ( memcmp(Name.Buffer, Buf2, Name.Length) )
              goto LABEL_112;
          }
          SetFlagInterlocked((unsigned int *)v32, 0x300u);
          goto LABEL_111;
        }
        Length = v10->Length;
        if ( (unsigned __int16)Length <= 0x1FEu )
        {
          v186 = 0;
          v24 = 1;
          v164 = 1;
          v25 = 1;
          v154 = 1;
          if ( !(_WORD)Length || (Length & 1) != 0 )
          {
            v154 = 0;
          }
          else
          {
            v26 = Length >> 1;
            v18 = 0LL;
            v186 = 0;
            p_Buffer = (const void **)&v10->Buffer;
            while ( 1 )
            {
              if ( (unsigned int)v18 >= v26 )
                goto LABEL_78;
              v163 = 0;
              v28 = (unsigned __int16)v10->Buffer[(unsigned int)v18];
              v163 = v28;
              if ( (unsigned __int16)v28 <= 0xFFu
                && !((v28 & 0x80u) == 0LL ? *((_BYTE *)FsRtlLegalAnsiCharacterArray + v28) & 0xC : 1) )
              {
                break;
              }
              if ( (_DWORD)v28 == 58 || (_DWORD)v28 == 92 )
                break;
              if ( (_DWORD)v28 != 46 )
                v24 = 0;
              v164 = v24;
              v18 = (unsigned int)(v18 + 1);
              v186 = v18;
            }
            v25 = 0;
            v154 = 0;
LABEL_78:
            if ( v24 )
            {
              if ( v26 - 1 <= 1 )
                v25 = 0;
              v154 = v25;
            }
            if ( v25 )
              goto LABEL_90;
          }
        }
        if ( v143
          || (unsigned __int16)(v10->Length - 1) > 3u
          || (p_Buffer = (const void **)&v10->Buffer, v30 = v10->Buffer, *v30 != 46)
          || v10->Length == 4 && v30[1] != 46 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xD0352u);
          Status = -1073741773;
LABEL_386:
          v44 = v228;
          v45 = a5;
          v9 = Entry;
          goto LABEL_387;
        }
LABEL_90:
        v31 = v10->Length;
        *(_QWORD *)v160 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(v31 + 66), 0x6446744Eu);
        v165 = *(_WORD **)v160;
        memmove((void *)(*(_QWORD *)v160 + 66LL), *p_Buffer, (unsigned int)v31);
        v187 = v31 + 66;
        v22 = *(_WORD **)v160;
        **(_QWORD **)v160 = *(_QWORD *)(*(_QWORD *)(v228 + 176) + 8LL);
        v22[32] = (unsigned __int8)(v31 >> 1);
        goto LABEL_91;
      }
      if ( (*((_DWORD *)a5 + 1) & 0x1000000) != 0 )
        v20 = 0LL;
      v165 = v20;
      v21 = v12;
      v142 = v12;
LABEL_113:
      *(_QWORD *)v160 = v20;
LABEL_114:
      v188 = a2 + 7;
      a2[7] = 0LL;
      Buffer = 0LL;
      v35 = v182;
      v36 = *v182;
      if ( (*v182 & 0x200) != 0
        || (v37 = v19 + 176, v190 = v19 + 176, *((_QWORD *)v19 + 22))
        || Size_4 == 60
        || Size_4 == 63 )
      {
        NtfsAcquireSharedVcbEx(a1, a3, 4 * (v36 & 1));
        v140 = 1;
        v37 = v183 + 176;
        v190 = v183 + 176;
      }
      v198 = v37;
      if ( *v37 )
      {
        *(_QWORD *)&Buffer = *v37;
        ExAcquirePushLockSharedEx(a3 + 656, 0LL);
        v38 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 1344), &Buffer);
        if ( v38 )
        {
          v167 = v38[1];
          _InterlockedIncrement((volatile signed __int32 *)(v167 + 28));
          *(_QWORD *)v160 = v165;
          v9 = Entry;
          v21 = v142;
        }
        ExReleasePushLockEx(a3 + 656, 0LL);
        if ( v167 )
          NtfsAcquireSharedFcb(a1, v167, 0LL, 1);
        *v37 = 0LL;
        v35 = v182;
      }
      v180 = (__int64 *)(v228 + 176);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v228 + 176), v228, 0);
      v149 = 1;
      if ( v140 && (*v35 & 0x200) == 0 && Size_4 != 60 && Size_4 != 63 )
      {
        NtfsReleaseVcb(a1, a3);
        v140 = 0;
      }
      v39 = a5;
      v179 = (volatile signed __int32 *)(a5 + 4);
      v200 = (unsigned int *)(a5 + 4);
      v40 = *((_DWORD *)a5 + 1);
      v141 = (v40 & 1) != 0 && ((v40 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v228 + 176) + 16LL) & 0x400) == 0);
      Status = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v181 + 48), 0, 0, 0LL);
      if ( Status )
      {
        v41 = Status;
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
        ExRaiseStatus(v41);
      }
      v42 = *((_QWORD *)a5 + 10);
      v43 = v42 && (*(_DWORD *)(v42 + 4) & 2) != 0 && *(_DWORD *)(v42 + 36);
      v156 = v43;
      v44 = v228;
      if ( (*(_DWORD *)(v228 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xD044Cu);
        Status = -1073741202;
        v9 = Entry;
        v45 = a5;
        goto LABEL_387;
      }
      v192 = (char *)NtfsMapUserBuffer((__int64)a2, 16);
      if ( v143 || v21 )
      {
        v144 = 1;
        v139 = 0;
        if ( (*v179 & 0xC00) != 0 )
          _InterlockedAnd(v179, 0xFFFFF3FF);
        v46 = v165;
        v39 = a5;
        v9 = Entry;
        *(_QWORD *)v160 = v165;
      }
      else if ( P )
      {
        v144 = 1;
        v139 = 1;
        v46 = *(_WORD **)v160;
        v47 = *(_BYTE *)(*(_QWORD *)v160 + 64LL);
        if ( v47 <= 2u && *(_WORD *)(*(_QWORD *)v160 + 66LL) == 46 )
        {
          if ( v47 == 1 )
          {
            ClearFlagInterlocked(v179, 2048);
            SetFlagInterlocked((unsigned int *)v179, 0x400u);
            v46[33] = 42;
            v139 = 0;
          }
          else if ( *(_WORD *)(*(_QWORD *)v160 + 68LL) == 46 )
          {
            SetFlagInterlocked((unsigned int *)v179, 0xC00u);
            *(_DWORD *)(v46 + 33) = 2752554;
            v139 = 0;
          }
        }
        else
        {
          SetFlagInterlocked((unsigned int *)v179, 0xC00u);
        }
      }
      else
      {
        v144 = 0;
        v139 = 0;
        v46 = *(_WORD **)v160;
      }
      v184 = 0;
      v168 = 0;
      LOBYTE(v163) = v46[33] == 42
                  && ((v48 = *((_BYTE *)v46 + 64), v48 == 1) || v48 == 3 && v46[34] == 46 && v46[35] == 42);
      while ( 1 )
      {
        while ( 1 )
        {
          v173 = 0LL;
          v195 = 0LL;
          v170 = 0LL;
          v177 = 0LL;
          Size = 0;
          v145 = 0;
          if ( v171 )
          {
            if ( *(_WORD *)v171 == 1794 )
              v49 = (struct _ERESOURCE *)(*(_QWORD *)(v171 + 104) + 64LL);
            else
              v49 = *(struct _ERESOURCE **)(v171 + 8);
            ExReleaseResourceLite(v49);
            v171 = 0LL;
          }
          v50 = PoolWithTag;
          if ( PoolWithTag )
          {
            *(_OWORD *)PoolWithTag = 0LL;
            v50[4] = 0;
          }
          if ( v9 && (*((_BYTE *)v9 + 330) & 1) != 0 )
          {
            ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
            *((_WORD *)v9 + 165) &= ~1u;
          }
          v183 = 0LL;
          if ( v144 )
          {
            if ( byte_1C00A8757 )
            {
              if ( v148 )
                v51 = *((_QWORD *)v39 + 21) + 16;
              else
                v51 = (int)v46;
              v44 = v228;
              restarted = NtfsRestartIndexEnumeration(
                            a1,
                            (int)v39,
                            v228,
                            v51,
                            v141,
                            v139,
                            (__int64)&v173,
                            v167,
                            (__int64)PoolWithTag);
              v54 = restarted >= 0;
              v147 = restarted >= 0;
              if ( restarted == -1073741275 )
                restarted = 0;
              v144 = 0;
              v148 = 0;
              if ( restarted < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)restarted < 0xFFFFFFED
                  && restarted != -1073741802
                  && (unsigned int)(restarted + 2147483643) > 1
                  && restarted != -1073741807
                  && restarted != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, restarted, 0xD0515u);
                }
                Status = restarted;
                v9 = Entry;
                v45 = a5;
                goto LABEL_387;
              }
LABEL_219:
              LODWORD(v46) = v160[0];
              goto LABEL_220;
            }
            v55 = v148 ? *((_QWORD *)v39 + 21) + 16 : (int)v46;
            v54 = (int)NtfsRestartIndexEnumeration(
                         a1,
                         (int)v39,
                         v228,
                         v55,
                         v141,
                         v139,
                         (__int64)&v173,
                         v167,
                         (__int64)PoolWithTag) >= 0;
            v147 = v54;
            v144 = 0;
            v148 = 0;
          }
          else
          {
            *(_QWORD *)v137 = PoolWithTag;
            *(_QWORD *)v136 = &v173;
            if ( byte_1C00A8757 )
            {
              v44 = v228;
              v56 = NtfsContinueIndexEnumeration(a1, (int)v39, v228, *(__int64 *)v136, *(__int64 *)v137);
              v57 = v56;
              v54 = v56 >= 0;
              v147 = v56 >= 0;
              v52 = v56 + 0x80000000;
              if ( (int)v52 >= 0 && v56 != -1073741275 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v56 < 0xFFFFFFED
                  && v56 != -1073741802
                  && (unsigned int)(v56 + 2147483643) > 1
                  && v56 != -1073741807
                  && v56 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v56, 0xD053Cu);
                }
                Status = v57;
                v9 = Entry;
                v45 = a5;
                goto LABEL_387;
              }
              goto LABEL_219;
            }
            v54 = (int)NtfsContinueIndexEnumeration(a1, (int)v39, v228, *(__int64 *)v136, *(__int64 *)v137) >= 0;
            v147 = v54;
          }
LABEL_220:
          if ( v166 && v168 )
            goto LABEL_266;
          v58 = 0LL;
          v177 = 0LL;
          v59 = (unsigned __int8 *)&NtfsDotDotName;
          v195 = (unsigned __int8 *)&NtfsDotDotName;
          v60 = *v180;
          v18 = *v180 + 128;
          v170 = v18;
          v139 = 0;
          v152 = 0;
          v61 = *v179;
          if ( (*v179 & 0x400) == 0 && (v61 & 0x100) != 0 )
          {
            Size = 2;
            v54 = 1;
            v147 = 1;
            v58 = *(_QWORD *)(v60 + 8);
            v177 = v58;
            v152 = 1;
            if ( Size_4 == 50 )
            {
              v62 = PoolWithTag;
              *(_OWORD *)PoolWithTag = 0LL;
              v62[1] = 0LL;
              v62[2] = 0LL;
              v62[3] = 0LL;
              v62[4] = 0LL;
              v62[5] = 0LL;
            }
            SetFlagInterlocked(v200, 0x400u);
            break;
          }
          if ( (v61 & 0x800) == 0 && (v61 & 0x200) != 0 )
          {
            Size = 4;
            v54 = 1;
            v147 = 1;
            if ( Size_4 != 12 )
            {
              NextParentLcb = *((_QWORD *)a5 + 9);
              if ( NextParentLcb || (NextParentLcb = NtfsGetNextParentLcb(v52, v60, 0LL)) != 0 )
              {
                v65 = *(_QWORD *)(*(_QWORD *)(NextParentLcb + 24) + 176LL);
                v66 = v65;
                if ( *(_WORD *)v65 != 1794 )
                  v66 = *(_QWORD *)(v65 + 176);
                if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v66 + 104) + 64LL), v140) )
                {
                  *v182 |= 0x200u;
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853409LL);
                }
                v171 = v65;
                if ( (*(_DWORD *)(v65 + 4) & 8) == 0 )
                {
                  if ( *(_WORD *)v65 == 1794 )
                    v67 = (struct _ERESOURCE *)(*(_QWORD *)(v65 + 104) + 64LL);
                  else
                    v67 = *(struct _ERESOURCE **)(v65 + 8);
                  ExReleaseResourceLite(v67);
                  v171 = 0LL;
                  if ( !NtfsAcquireResourceExclusive(v68, v65, v140) )
                  {
                    *v182 |= 0x200u;
                    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853422LL);
                  }
                  v171 = v65;
                  if ( (*(_DWORD *)(v65 + 4) & 8) == 0 )
                    NtfsUpdateFcbInfoFromDisk(a1, 1LL, 0LL, v65, 0LL, 0LL);
                  ExConvertExclusiveToSharedLite((PERESOURCE)(*(_QWORD *)(v65 + 104) + 64LL));
                }
                if ( v140 && Size_4 != 60 && Size_4 != 63 )
                {
                  NtfsReleaseVcb(a1, a3);
                  v140 = 0;
                  *v182 &= ~0x200u;
                }
                v58 = *(_QWORD *)(v65 + 8);
                v177 = v58;
                v69 = (PVOID)(v65 + 128);
                v152 = 1;
              }
              else
              {
                v69 = Source2;
              }
              v170 = (__int64)v69;
            }
            if ( Size_4 == 50 )
            {
              v70 = PoolWithTag;
              *(_OWORD *)PoolWithTag = 0LL;
              v70[1] = 0LL;
              v70[2] = 0LL;
              v70[3] = 0LL;
              v70[4] = 0LL;
              v70[5] = 0LL;
            }
            SetFlagInterlocked(v200, 0x800u);
            v63 = Size;
            break;
          }
          if ( !v54 )
          {
            v63 = 0;
            break;
          }
          v58 = *(_QWORD *)v173;
          v177 = *(_QWORD *)v173;
          v59 = (unsigned __int8 *)(v173 + 16);
          v195 = (unsigned __int8 *)(v173 + 16);
          v71 = *(unsigned __int16 *)(v173 + 10);
          if ( (unsigned int)v71 < 0x42
            || (v63 = 2 * *(unsigned __int8 *)(v173 + 80), Size = v63, v63 != (_DWORD)v71 - 66) )
          {
            if ( v9 && (*((_BYTE *)v9 + 330) & 1) != 0 )
            {
              NtfsReleaseFcbTable(v71, *(_QWORD *)(a1 + 96));
              *((_WORD *)v9 + 165) &= ~1u;
            }
            NtfsAttachRepairInfo_IndexOffset(a1, *(int *)v136, v228, *((_QWORD *)a5 + 17), 0LL, 0LL, 0LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xD061Cu);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)v180 + 8, *v180, 853532LL);
          }
          v18 = v173 + 24;
          v170 = v173 + 24;
          v139 = 1;
          if ( (unsigned int)v58 >= 0x10 )
            break;
          v39 = a5;
        }
        v207 = v18;
        if ( !v54 )
          break;
        if ( (v59[65] & 3) != 2 )
          goto LABEL_279;
        if ( v9 )
        {
          NtfsReinitializeIndexContext(a1, (__int64)v9);
        }
        else
        {
          v9 = ExAllocateFromPagedLookasideList(&NtfsIndexContextLookasideList);
          Entry = v9;
          memset((char *)v9 + 88, 0, 0x118uLL);
          *v9 = 0LL;
          v9[1] = 0LL;
          v9[2] = 0LL;
          v9[3] = 0LL;
          v9[4] = 0LL;
          *((_QWORD *)v9 + 10) = 0LL;
          *((_QWORD *)v9 + 12) = v9 + 7;
          *((_WORD *)v9 + 164) = 3;
        }
        if ( (_BYTE)v163 )
          goto LABEL_272;
        v183 = v59;
        v59 = (unsigned __int8 *)NtfsRetrieveOtherFileName(
                                   a1,
                                   (__int64)a5,
                                   (__int64 *)v228,
                                   v173,
                                   (__int64)v9,
                                   v167,
                                   &v145,
                                   0LL);
        v195 = v59;
        if ( v59 )
        {
          if ( (*v179 & 4) != 0 )
          {
            QueryFileName = NtfsGetQueryFileName((__int64)a5);
            if ( (unsigned __int8)NtfsFileNameIsInExpression(*(_QWORD *)(v73 + 784), QueryFileName, v59, v141) )
              goto LABEL_272;
          }
          else
          {
            NtfsGetQueryFileName((__int64)a5);
            if ( (unsigned __int8)NtfsFileNameIsEqual(*(PCWCH *)(v74 + 784)) )
              goto LABEL_272;
          }
          v63 = 2 * v59[64];
          Size = v63;
LABEL_279:
          v75 = v172 - v168;
          v157 = v172 - v168;
          LODWORD(v177) = v63 + v194;
          if ( v168 && (v63 + v194 > v75 || v172 < v168) )
          {
            Status = 0;
            v45 = a5;
            v44 = v228;
            goto LABEL_387;
          }
          v138 = 1;
          v76 = v168 + v158;
          memset(&v192[*v188], 0, (unsigned int)v76 - *v188);
          if ( v75 < (unsigned int)v177 )
            v77 = v75 - v158;
          else
            v77 = Size;
          v176 = v77;
          v208 = v77;
          v78 = v192;
          memmove(&v192[v76], v59 + 66, v77);
          v79 = &v78[v168];
          v201 = v79;
          v80 = v79;
          v196 = v79;
          v138 = 0;
          switch ( (int)v178 )
          {
            case 0:
              v82 = v170;
              v81 = v157;
              goto LABEL_355;
            case 1:
              goto LABEL_291;
            case 2:
              goto LABEL_339;
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 26:
            case 27:
            case 28:
            case 29:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 35:
            case 38:
            case 39:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 45:
            case 46:
            case 47:
            case 48:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 55:
            case 56:
            case 57:
            case 58:
            case 60:
            case 61:
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, 0xD096Du);
              Status = -1073741821;
              v9 = Entry;
              v45 = a5;
              v44 = v228;
              goto LABEL_387;
            case 11:
              v138 = 1;
              *((_DWORD *)v79 + 2) = Size;
              v82 = v170;
              goto LABEL_366;
            case 36:
              *((_QWORD *)v79 + 12) = v58;
              v138 = 0;
LABEL_339:
              if ( (v59[65] & 3) != 1 )
                goto LABEL_291;
              *(_OWORD *)v204 = 0LL;
              if ( v9 )
              {
                NtfsReinitializeIndexContext(a1, (__int64)v9);
              }
              else
              {
                v9 = ExAllocateFromPagedLookasideList(&NtfsIndexContextLookasideList);
                Entry = v9;
                memset((char *)v9 + 88, 0, 0x118uLL);
                *v9 = 0LL;
                v9[1] = 0LL;
                v9[2] = 0LL;
                v9[3] = 0LL;
                v9[4] = 0LL;
                *((_QWORD *)v9 + 10) = 0LL;
                *((_QWORD *)v9 + 12) = v9 + 7;
                *((_WORD *)v9 + 164) = 3;
              }
              v45 = a5;
              v204[0] = *((_QWORD *)a5 + 17);
              v204[1] = 0LL;
              v97 = (char *)v183;
              v44 = v228;
              if ( v183
                || (v97 = NtfsRetrieveOtherFileName(
                            a1,
                            (__int64)a5,
                            (__int64 *)v228,
                            v173,
                            (__int64)v9,
                            v167,
                            &v145,
                            v204)) != 0LL )
              {
                if ( 2 * (unsigned __int64)(unsigned __int8)v97[64] > 0x18 )
                {
                  if ( (*((_BYTE *)v9 + 330) & 1) != 0 )
                  {
                    NtfsReleaseFcbTable(v96, *(_QWORD *)(a1 + 96));
                    *((_WORD *)v9 + 165) &= ~1u;
                  }
                  NtfsAttachRepairInfo_IndexOffset(a1, *(int *)v136, v228, v204[0], 0LL, 0LL, v204[1]);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xD0888u);
                  NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)v180 + 8, *v180, 854152LL);
                }
                v138 = 1;
                v213 = Feature_2155403576__private_IsEnabledDeviceUsage();
                v98 = 2 * v97[64];
                v80[68] = v98;
                memmove(v80 + 70, v97 + 66, v98);
              }
              else if ( v145 )
              {
                if ( !*v188 )
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 854203LL);
                Status = 0;
                goto LABEL_387;
              }
LABEL_291:
              v81 = v157;
              goto LABEL_292;
            case 37:
              *((_QWORD *)v79 + 9) = v58;
              v138 = 0;
              goto LABEL_291;
            case 49:
              v138 = 1;
              v82 = v170;
              *((_QWORD *)v79 + 1) = *(_QWORD *)v170;
              *((_QWORD *)v79 + 2) = *(_QWORD *)(v82 + 24);
              v104 = *(_DWORD *)(v82 + 48) & 0x5AFFB7;
              *((_DWORD *)v79 + 14) = v104;
              *((_QWORD *)v79 + 3) = *(_QWORD *)(v82 + 8);
              *((_QWORD *)v79 + 4) = *(_QWORD *)(v82 + 16);
              if ( (*(_DWORD *)(v82 + 48) & 0x30000000) != 0 )
              {
                v104 |= 0x10u;
                *((_DWORD *)v79 + 14) = v104;
              }
              if ( !v104 )
                *((_DWORD *)v79 + 14) = 128;
              *((_DWORD *)v79 + 15) = Size;
              *((_QWORD *)v79 + 5) = *(_QWORD *)(v82 + 40);
              *((_QWORD *)v79 + 6) = *(_QWORD *)(v82 + 32);
              *((_QWORD *)v79 + 8) = v58;
              v105 = (char *)PoolWithTag;
              *((_DWORD *)v79 + 22) = *(_DWORD *)PoolWithTag;
              *(_OWORD *)(v79 + 72) = *(_OWORD *)(v105 + 4);
LABEL_366:
              v81 = v157;
              goto LABEL_367;
            case 59:
              goto LABEL_304;
            case 62:
              if ( (v59[65] & 3) != 1 )
                goto LABEL_304;
              *(_OWORD *)v203 = 0LL;
              if ( v9 )
              {
                NtfsReinitializeIndexContext(a1, (__int64)v9);
              }
              else
              {
                v9 = ExAllocateFromPagedLookasideList(&NtfsIndexContextLookasideList);
                Entry = v9;
                memset((char *)v9 + 88, 0, 0x118uLL);
                *v9 = 0LL;
                v9[1] = 0LL;
                v9[2] = 0LL;
                v9[3] = 0LL;
                v9[4] = 0LL;
                *((_QWORD *)v9 + 10) = 0LL;
                *((_QWORD *)v9 + 12) = v9 + 7;
                *((_WORD *)v9 + 164) = 3;
              }
              v203[0] = *((_QWORD *)a5 + 17);
              v203[1] = 0LL;
              v83 = (char *)v183;
              if ( v183
                || (v83 = NtfsRetrieveOtherFileName(
                            a1,
                            (__int64)a5,
                            (__int64 *)v228,
                            v173,
                            (__int64)v9,
                            v167,
                            &v145,
                            v203)) != 0LL )
              {
                v84 = 2LL * (unsigned __int8)v83[64];
                if ( v84 > 0x18 )
                {
                  if ( (*((_BYTE *)v9 + 330) & 1) != 0 )
                  {
                    NtfsReleaseFcbTable(v84, *(_QWORD *)(a1 + 96));
                    *((_WORD *)v9 + 165) &= ~1u;
                  }
                  NtfsAttachRepairInfo_IndexOffset(a1, *(int *)v136, v228, v203[0], 0LL, 0LL, v203[1]);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xD0748u);
                  NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)v180 + 8, *v180, 853832LL);
                }
                v138 = 1;
                v205 = Feature_2155403576__private_IsEnabledDeviceUsage();
                v85 = 2 * v83[64];
                v79[88] = v85;
                memmove(v79 + 90, v83 + 66, v85);
              }
              else if ( v145 )
              {
                if ( !*v188 )
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853882LL);
                Status = 0;
                v45 = a5;
                v44 = v228;
                goto LABEL_387;
              }
LABEL_304:
              v138 = 1;
              *((_QWORD *)v79 + 9) = v58;
              v86 = v170;
              if ( (*(_DWORD *)(v170 + 48) & 0x400) == 0
                || (*((_DWORD *)v79 + 17) = *(_DWORD *)(v170 + 52), (*(_DWORD *)(v86 + 48) & 0x40000) == 0)
                || !(_DWORD)v58 )
              {
                v81 = v157;
                goto LABEL_337;
              }
              v174 = 0LL;
              v193 = 0;
              v151 = 0;
              v150 = 0;
              v155 = 0;
              v215 = 0LL;
              v216 = 0LL;
              v217 = 0LL;
              v218 = 0LL;
              v219 = 0LL;
              v220 = 0LL;
              if ( !v9 )
              {
                v9 = ExAllocateFromPagedLookasideList(&NtfsIndexContextLookasideList);
                Entry = v9;
                memset((char *)v9 + 88, 0, 0x118uLL);
                *v9 = 0LL;
                v9[1] = 0LL;
                v9[2] = 0LL;
                v9[3] = 0LL;
                v9[4] = 0LL;
                *((_QWORD *)v9 + 10) = 0LL;
                *((_QWORD *)v9 + 12) = v9 + 7;
                *((_WORD *)v9 + 164) = 3;
              }
              v87 = v171;
              if ( v171 )
              {
                v174 = v171;
                goto LABEL_326;
              }
              v87 = *((_QWORD *)v9 + 44);
              if ( v87 && *(_QWORD *)(v87 + 8) == v58 )
              {
                v174 = *((_QWORD *)v9 + 44);
                goto LABEL_326;
              }
              NtfsReinitializeIndexContext(a1, (__int64)v9);
              v88 = v180;
              v89 = *(_QWORD *)(*v180 + 312);
              if ( !v89 )
                v89 = *(_QWORD *)(*(_QWORD *)(*v180 + 96) + 6328LL);
              v90 = 32;
              if ( (*(_DWORD *)(v170 + 48) & 0x30000000) != 0 )
                v90 = 34;
              Fcb = NtfsCreateFcb(a1, a3, v89, v58, v90, (__int64)&v193);
              v174 = Fcb;
              v150 = 1;
              if ( NtfsAcquireSharedFcb(a1, Fcb, 0LL, 3) )
                goto LABEL_324;
              NtfsReleaseFcbEx(a1, *v88, 0);
              v149 = 0;
              NtfsAcquireSharedFcb(a1, Fcb, 0LL, 1);
              v151 = 1;
              NtfsAcquireSharedFcb(a1, *v88, v228, 0);
              v149 = 1;
              if ( !(unsigned __int8)NtfsCanContinueIndexEnumeration(v92, a5, v228) )
              {
                local_unwind_0();
LABEL_324:
                v151 = 1;
              }
              ExAcquirePushLockSharedEx(a3 + 656, 0LL);
              _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
              ExReleasePushLockEx(a3 + 656, 0LL);
              v150 = 0;
              v80 = v196;
              *(_QWORD *)v160 = v165;
              v9 = Entry;
              v87 = v174;
LABEL_326:
              v215 = 0LL;
              v216 = 0LL;
              v217 = 0LL;
              v218 = 0LL;
              v219 = 0LL;
              v220 = 0LL;
              v155 = 1;
              if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v87, 0LL, 0LL, 0, 0LL, 0, (unsigned int)&v215) )
              {
                v94 = *(unsigned __int16 *)(v215 + 20);
                v93 = *(unsigned int *)(v94 + v215 + 4);
                if ( (_DWORD)v93 )
                {
                  v95 = *(unsigned __int16 *)(v94 + v215);
                  if ( (unsigned int)v93 < v95 || (unsigned int)v93 > v95 + 0xFFFF )
                    *((_DWORD *)v201 + 16) = v95 + 4;
                  else
                    *((_DWORD *)v201 + 16) = v93;
                }
              }
              v81 = v157;
              if ( v155 )
                NtfsCleanupAttributeContext(v93, &v215);
              if ( v151 )
              {
                NtfsReleaseFcbEx(a1, v87, 0);
                v138 = 0;
                goto LABEL_292;
              }
LABEL_337:
              v138 = 0;
LABEL_292:
              v138 = 1;
              v82 = v170;
              if ( (*(_DWORD *)(v170 + 48) & 0x400) != 0 )
              {
                if ( Size_4 != 60 && Size_4 != 63 )
                  *((_DWORD *)v80 + 16) = *(_DWORD *)(v170 + 52);
              }
              else
              {
                v99 = *(unsigned __int16 *)(v170 + 52);
                *((_DWORD *)v80 + 16) = v99;
                if ( *(_WORD *)(v82 + 52) )
                {
                  v100 = *(unsigned __int16 *)(v82 + 54);
                  if ( v100 <= 4 )
                    v100 = 4;
                  *((_DWORD *)v80 + 16) = v100 + v99;
                }
              }
LABEL_355:
              v138 = 1;
              *((_QWORD *)v80 + 1) = *(_QWORD *)v82;
              *((_QWORD *)v80 + 2) = *(_QWORD *)(v82 + 24);
              v175 = 0;
              v101 = *(_DWORD *)(v82 + 48);
              v102 = v101 & 0x5AFFB7;
              v175 = v101 & 0x5AFFB7;
              if ( (v101 & 0x30000000) != 0 )
              {
                v102 = v101 & 0x5AFFA7 | 0x10;
                v175 = v102;
              }
              if ( !v102 )
                v102 = 128;
              v175 = v102;
              *((_DWORD *)v80 + 14) = v102;
              v103 = v207;
              *((_QWORD *)v80 + 3) = *(_QWORD *)(v207 + 8);
              *((_QWORD *)v80 + 4) = *(_QWORD *)(v103 + 16);
              *((_DWORD *)v80 + 15) = Size;
              *((_QWORD *)v80 + 5) = *(_QWORD *)(v82 + 40);
              *((_QWORD *)v80 + 6) = *(_QWORD *)(v82 + 32);
LABEL_367:
              if ( v81 >= (unsigned int)v177 )
              {
                LODWORD(v46) = v160[0];
              }
              else
              {
                Status = -2147483643;
                LODWORD(v46) = (_DWORD)v165;
                *(_QWORD *)v160 = v165;
                v9 = Entry;
              }
              v106 = v167;
              if ( v167 && v82 != *v180 + 128 && *(_DWORD *)v173 == *v190 )
              {
                ExAcquirePushLockSharedEx(a3 + 656, 0LL);
                _InterlockedDecrement((volatile signed __int32 *)(v106 + 28));
                ExReleasePushLockEx(a3 + 656, 0LL);
                NtfsReleaseFcbEx(a1, v167, 0);
                v167 = 0LL;
                LODWORD(v46) = (_DWORD)v165;
                *(_QWORD *)v160 = v165;
                v9 = Entry;
              }
              v107 = v168;
              *(_DWORD *)&v192[v184] = v168 - v184;
              v138 = 0;
              v18 = (__int64)v188;
              *v188 = v208 + ((*v188 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + v158;
              if ( Status < 0 )
              {
                v45 = a5;
                v44 = v228;
                goto LABEL_387;
              }
              v184 = v107;
              v168 = ((v158 + v176 + 7) & 0xFFFFFFF8) + v107;
              v39 = a5;
              break;
            default:
              goto LABEL_383;
          }
        }
        else
        {
          if ( v145 )
          {
            if ( !*v188 )
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853676LL);
            Status = 0;
            v45 = a5;
            v44 = v228;
            goto LABEL_387;
          }
LABEL_272:
          v39 = a5;
          LODWORD(v46) = v160[0];
        }
      }
      if ( v168 )
      {
LABEL_266:
        Status = 0;
        v45 = a5;
        v44 = v228;
      }
      else if ( v143 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 0xD0653u);
        Status = -1073741809;
        v9 = Entry;
        v45 = a5;
        v44 = v228;
      }
      else
      {
        Status = -2147483642;
        v9 = Entry;
        v45 = a5;
        v44 = v228;
      }
LABEL_387:
      v108 = *(_QWORD *)(a1 + 136);
      if ( a1 != v108 && *(_BYTE *)(a1 + 28) == 3 )
        v108 = a1;
      v109 = *(_DWORD *)(v108 + 20);
      if ( v109 < 0 )
        NtfsRaiseStatusInternal(a1, v109, 0, 0, 0LL);
      if ( Status < 0 && *(_DWORD *)(v108 + 24) )
        NtfsRaiseStatusInternal(a1, Status, 0, 0, 0LL);
      if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v110 = *(_DWORD *)(v108 + 20);
        if ( v110 < 0 )
          NtfsRaiseStatusInternal(a1, v110, 0, 0, 0LL);
      }
      if ( Status >= 0 || Status == -1073741809 || (unsigned int)(Status + 2147483643) <= 1 )
      {
        v111 = *(_QWORD *)(v44 + 176);
        v112 = *(_QWORD *)(v181 + 48);
        v178 = 0LL;
        v113 = *(_QWORD *)(v111 + 104);
        v114 = *(_WORD *)(v113 + 4);
        if ( v45
          && (*((_DWORD *)v45 + 1) & 0x40) == 0
          && ((dword_1C00A85C4 & 1) == 0 || (v114 & 6) != 0 || (*(_DWORD *)(v111 + 4) & 0x10) != 0) )
        {
          v178 = MEMORY[0xFFFFF78000000014];
          v115 = *(_QWORD *)(v111 + 104);
          if ( (*(_WORD *)(v115 + 4) & 7) == 0 )
            goto LABEL_417;
          v18 = 4294967288LL;
          _m_prefetchw((const void *)(v115 + 4));
          v116 = *(_WORD *)(v115 + 4);
          do
          {
            v117 = v116;
            v116 = _InterlockedCompareExchange16((volatile signed __int16 *)(v115 + 4), v116 & 0xFFF8, v116);
          }
          while ( v117 != v116 );
          if ( (v116 & 7) != 0 )
          {
            v118 = v178;
            if ( (v116 & 2) != 0 )
              *(_QWORD *)(v111 + 136) = v178;
            if ( (v116 & 4) != 0 )
              *(_QWORD *)(v111 + 144) = v118;
            if ( (v116 & 1) != 0
              && ((dword_1C00A85C4 & 1) == 0 || (v116 & 6) != 0 || (*(_DWORD *)(v111 + 4) & 0x10) != 0) )
            {
              *(_QWORD *)(v111 + 192) = v118;
            }
          }
          else
          {
LABEL_417:
            v118 = v178;
          }
          if ( (v114 & 1) == 0 )
            goto LABEL_432;
        }
        else if ( (*(_WORD *)(v113 + 4) & 7) != 0 )
        {
          v18 = 4294967288LL;
          _m_prefetchw((const void *)(v113 + 4));
          v119 = *(_WORD *)(v113 + 4);
          do
          {
            v120 = v119;
            v119 = _InterlockedCompareExchange16((volatile signed __int16 *)(v113 + 4), v119 & 0xFFF8, v119);
          }
          while ( v120 != v119 );
          if ( (v119 & 7) != 0 )
          {
            v118 = MEMORY[0xFFFFF78000000014];
            if ( (v119 & 2) != 0 )
              *(_QWORD *)(v111 + 136) = MEMORY[0xFFFFF78000000014];
            if ( (v119 & 4) != 0 )
              *(_QWORD *)(v111 + 144) = v118;
            if ( (v119 & 1) != 0
              && ((dword_1C00A85C4 & 1) == 0 || (v119 & 6) != 0 || (*(_DWORD *)(v111 + 4) & 0x10) != 0) )
            {
LABEL_432:
              *(_QWORD *)(v111 + 192) = v118;
            }
          }
        }
        *(_DWORD *)(v112 + 80) |= 0x80000u;
        v9 = Entry;
      }
      if ( v140 )
      {
        NtfsReleaseVcb(a1, a3);
        *v182 &= ~0x200u;
      }
      if ( v9 )
      {
        NtfsCleanupIndexContext(a1, v9);
        ExFreeToPagedLookasideList(&NtfsIndexContextLookasideList, v9);
      }
      if ( v171 )
      {
        if ( *(_WORD *)v171 == 1794 )
          v121 = (struct _ERESOURCE *)(*(_QWORD *)(v171 + 104) + 64LL);
        else
          v121 = *(struct _ERESOURCE **)(v171 + 8);
        ExReleaseResourceLite(v121);
      }
      v122 = v167;
      if ( v167 )
      {
        ExAcquirePushLockSharedEx(a3 + 656, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v122 + 28));
        ExReleasePushLockEx(a3 + 656, 0LL);
        NtfsReleaseFcbEx(a1, v167, 0);
      }
      if ( v149 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v44 + 176), 0);
      v123 = a5;
      v124 = *((_QWORD *)a5 + 17);
      if ( v124 )
      {
        if ( (*(_BYTE *)(v124 + 330) & 1) != 0 )
        {
          v125 = (_QWORD *)(a1 + 96);
          ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
          *(_WORD *)(v124 + 330) &= ~1u;
        }
        else
        {
          v125 = (_QWORD *)(v209 + 96);
        }
        if ( *(_QWORD *)(v124 + 352) )
        {
          ExAcquirePushLockSharedEx(*v125 + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v124 + 352) + 28LL));
          ExReleasePushLockEx(*v125 + 656LL, 0LL);
          v126 = *(_QWORD *)(v124 + 352);
          if ( *(_WORD *)v126 == 1794 )
            v127 = (struct _ERESOURCE *)(*(_QWORD *)(v126 + 104) + 64LL);
          else
            v127 = *(struct _ERESOURCE **)(v126 + 8);
          ExReleaseResourceLite(v127);
          *(_QWORD *)(v124 + 352) = 0LL;
        }
        for ( i = 0; i < *(unsigned __int16 *)(v124 + 328); ++i )
        {
          v129 = (unsigned __int64)i << 6;
          v130 = *(void **)(v129 + *(_QWORD *)(v124 + 96));
          if ( v130 )
          {
            CcUnpinData(v130);
            *(_QWORD *)(v129 + *(_QWORD *)(v124 + 96)) = 0LL;
          }
        }
        v131 = *(void **)(v124 + 16);
        if ( v131 )
        {
          CcUnpinData(v131);
          *(_QWORD *)(v124 + 16) = 0LL;
        }
        v132 = *(void **)(v124 + 40);
        if ( v132 )
        {
          CcUnpinData(v132);
          *(_QWORD *)(v124 + 40) = 0LL;
        }
        v133 = *(void **)(v124 + 72);
        if ( v133 )
          CcUnpinData(v133);
        *(_OWORD *)v124 = 0LL;
        *(_OWORD *)(v124 + 16) = 0LL;
        *(_OWORD *)(v124 + 32) = 0LL;
        *(_OWORD *)(v124 + 48) = 0LL;
        *(_OWORD *)(v124 + 64) = 0LL;
        *(_QWORD *)(v124 + 80) = 0LL;
        v123 = a5;
      }
      if ( v156 )
        TxfDereferenceForDefaultReader((__int64)v123);
      if ( v153 )
        NtfsReleaseIndexCcb(v44, v123);
      if ( P )
        ExFreePoolWithTag(P, 0);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( v123 != v202 )
        DeallocateLocalIndexCcb(v123);
      v16 = Status;
      if ( NtfsStatusDebugFlags )
      {
        v134 = Status < 0;
        if ( Status )
        {
          if ( Status != 294
            && (unsigned int)(Status - 298) > 1
            && (unsigned int)Status < 0xFFFFFFED
            && Status != -1073741802
            && (unsigned int)(Status + 2147483643) > 1
            && Status != -1073741807
            && Status != 259
            && Status != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, Status, 0xD0A36u);
          }
          goto LABEL_488;
        }
      }
      else
      {
LABEL_488:
        v134 = v16 < 0;
      }
      LOBYTE(v8) = !v134;
      LOBYTE(v18) = v210 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v16, v18, v8);
      return (unsigned int)v16;
    default:
LABEL_383:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, 0xD02F9u);
      Status = -1073741821;
      goto LABEL_386;
  }
}
