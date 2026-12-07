/*
 * XREFs of NtfsQueryDirectory
 * Callers:
 *     NtfsCommonDirectoryControl
 * Callees:
 *     _local_unwind_0
 *     AllocateLocalIndexCcb
 *     ClearFlagInterlocked
 *     DeallocateLocalIndexCcb
 *     memcmp
 *     memmove
 *     memset
 *     NtfsAcquireIndexCcb
 *     NtfsAcquireResourceExclusive
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcbEx
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsCanContinueIndexEnumeration
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupIndexContext
 *     NtfsCommitCurrentTransaction
 *     NtfsContinueIndexEnumeration
 *     NtfsCreateFcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFileNameIsEqual
 *     NtfsFileNameIsInExpression
 *     NtfsGetNextParentLcb
 *     NtfsGetQueryFileName
 *     NtfsLookupInFileRecord
 *     NtfsMapUserBuffer
 *     NtfsPostRequest
 *     NtfsRaiseStatusInternal
 *     NtfsReinitializeIndexContext
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbTable
 *     NtfsReleaseIndexCcb
 *     NtfsReleaseVcb
 *     NtfsRestartIndexEnumeration
 *     NtfsRetrieveOtherFileName
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsWriteUsnJournalChanges
 *     NtOfsFreeReadContext
 *     SetFlagInterlocked
 *     TxfDereferenceForDefaultReader
 *     TxfSetupTransactionContextFromCcb
 */

__int64 __fastcall NtfsQueryDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, char *a5)
{
  unsigned __int8 *LocalIndexCcb; // rdx
  int v8; // r12d
  _OWORD *v9; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  UNICODE_STRING *FileName; // rdi
  UCHAR Flags; // bl
  char v13; // cl
  char v14; // bl
  bool v15; // r13
  NTSTATUS v16; // ebx
  char *v18; // rcx
  _WORD *v19; // rdx
  char v20; // r15
  char v21; // bl
  _WORD *v22; // rax
  unsigned int v23; // eax
  char v24; // r10
  char v25; // r11
  unsigned int v26; // ebx
  unsigned int v27; // r9d
  const void **p_Buffer; // r13
  __int64 v29; // r8
  PWCH v31; // rax
  unsigned __int64 v32; // rbx
  volatile signed __int32 *v33; // rdi
  _QWORD *v34; // rcx
  _WORD *v35; // rdx
  _DWORD *v36; // rdi
  int v37; // eax
  _QWORD *v38; // r15
  _QWORD *v39; // rax
  _QWORD *v40; // rdi
  int v41; // eax
  NTSTATUS v42; // ebx
  __int64 v43; // rcx
  bool v44; // al
  __int64 v45; // r15
  char *v46; // r13
  __int64 v47; // rbx
  unsigned __int8 v48; // al
  char v49; // al
  _ERESOURCE *v50; // rcx
  _DWORD *v51; // rcx
  __int64 v52; // r9
  __int64 v53; // rcx
  int restarted; // ebx
  bool v55; // r15
  __int64 v56; // r9
  signed int v57; // eax
  NTSTATUS v58; // ebx
  __int64 v59; // rdi
  unsigned __int8 *v60; // r13
  __int64 v61; // rdx
  __int64 v62; // r9
  volatile signed __int32 v63; // eax
  _OWORD *v64; // rax
  int v65; // r10d
  _QWORD *NextParentLcb; // rax
  __int64 v67; // rbx
  __int64 v68; // rcx
  _ERESOURCE *v69; // rcx
  __int64 v70; // rcx
  PVOID v71; // r9
  _OWORD *v72; // rax
  __int64 v73; // rcx
  __int64 QueryFileName; // rax
  __int64 v75; // r10
  __int64 v76; // rax
  __int64 v77; // r10
  unsigned int v78; // ebx
  __int64 v79; // r15
  size_t v80; // rax
  char *v81; // rbx
  char *v82; // r15
  char *v83; // rbx
  unsigned int v84; // edi
  __int64 v85; // r8
  char *v86; // rax
  __int64 v87; // rdx
  char v88; // dl
  __int64 v89; // rcx
  __int64 v90; // r15
  __int64 *v91; // rbx
  __int64 v92; // r8
  char v93; // al
  __int64 v94; // rdi
  __int64 v95; // rcx
  __int64 v96; // rcx
  __int64 v97; // rdx
  unsigned int v98; // r8d
  char *v99; // rdx
  __int64 v100; // rcx
  char v101; // cl
  int v102; // edx
  unsigned int v103; // ecx
  int v104; // eax
  int v105; // ecx
  __int64 v106; // rcx
  int v107; // ecx
  char *v108; // rcx
  __int64 v109; // rdi
  int v110; // r8d
  __int64 v111; // rbx
  signed int v112; // edx
  signed int v113; // edx
  __int64 v114; // r8
  __int64 v115; // r11
  __int64 v116; // rdx
  __int16 v117; // r10
  __int64 v118; // rdx
  signed __int16 v119; // ax
  signed __int16 v120; // tt
  __int64 v121; // rdx
  signed __int16 v122; // ax
  signed __int16 v123; // tt
  _ERESOURCE *v124; // rcx
  __int64 v125; // rdi
  char *v126; // rdi
  __int64 v127; // rbx
  __int64 v128; // rdi
  __int64 v129; // rcx
  _ERESOURCE *v130; // rcx
  unsigned int i; // r14d
  unsigned __int64 v132; // rdi
  void *v133; // rcx
  void *v134; // rcx
  void *v135; // rcx
  void *v136; // rcx
  bool v137; // sf
  __int64 v138; // [rsp+0h] [rbp-2E8h] BYREF
  char v139[8]; // [rsp+20h] [rbp-2C8h]
  char v140[8]; // [rsp+28h] [rbp-2C0h]
  char v141; // [rsp+50h] [rbp-298h]
  unsigned __int8 v142; // [rsp+51h] [rbp-297h]
  BOOLEAN v143; // [rsp+52h] [rbp-296h]
  char v144; // [rsp+53h] [rbp-295h] BYREF
  char v145; // [rsp+54h] [rbp-294h]
  char v146; // [rsp+55h] [rbp-293h]
  char v147; // [rsp+56h] [rbp-292h]
  char v148; // [rsp+57h] [rbp-291h]
  NTSTATUS Status; // [rsp+58h] [rbp-290h]
  bool v150; // [rsp+5Ch] [rbp-28Ch]
  char v151; // [rsp+5Dh] [rbp-28Bh]
  char v152; // [rsp+5Eh] [rbp-28Ah]
  char v153; // [rsp+5Fh] [rbp-289h]
  char v154; // [rsp+60h] [rbp-288h]
  char v155; // [rsp+61h] [rbp-287h]
  char v156; // [rsp+62h] [rbp-286h]
  char v157; // [rsp+63h] [rbp-285h]
  bool v158; // [rsp+64h] [rbp-284h]
  char v159; // [rsp+65h] [rbp-283h]
  unsigned int v160; // [rsp+68h] [rbp-280h]
  unsigned int v161; // [rsp+6Ch] [rbp-27Ch]
  PVOID Entry; // [rsp+70h] [rbp-278h]
  int v163[2]; // [rsp+78h] [rbp-270h]
  unsigned int Size; // [rsp+80h] [rbp-268h]
  ULONG Size_4; // [rsp+84h] [rbp-264h]
  __int16 v166; // [rsp+88h] [rbp-260h]
  char v167; // [rsp+8Ch] [rbp-25Ch]
  _WORD *v168; // [rsp+90h] [rbp-258h]
  char v169; // [rsp+98h] [rbp-250h]
  __int64 v170; // [rsp+A0h] [rbp-248h]
  unsigned int v171; // [rsp+A8h] [rbp-240h]
  PVOID PoolWithTag; // [rsp+B0h] [rbp-238h]
  __int64 v173; // [rsp+B8h] [rbp-230h]
  __int64 v174; // [rsp+C0h] [rbp-228h]
  unsigned int Length; // [rsp+C8h] [rbp-220h]
  __int64 v176; // [rsp+D0h] [rbp-218h] BYREF
  __int64 v177; // [rsp+D8h] [rbp-210h]
  int v178; // [rsp+E4h] [rbp-204h]
  __int64 v179; // [rsp+E8h] [rbp-200h]
  int v180; // [rsp+F0h] [rbp-1F8h]
  __int64 v181; // [rsp+F8h] [rbp-1F0h]
  unsigned __int8 *v182; // [rsp+100h] [rbp-1E8h]
  volatile signed __int32 *v183; // [rsp+108h] [rbp-1E0h]
  __int64 *v184; // [rsp+110h] [rbp-1D8h]
  _DWORD *v185; // [rsp+118h] [rbp-1D0h]
  int v186; // [rsp+120h] [rbp-1C8h]
  ULONG v187; // [rsp+124h] [rbp-1C4h]
  unsigned int v188; // [rsp+128h] [rbp-1C0h]
  int v189; // [rsp+12Ch] [rbp-1BCh]
  int v190; // [rsp+130h] [rbp-1B8h]
  ULONG_PTR *p_Information; // [rsp+138h] [rbp-1B0h]
  _DWORD *v192; // [rsp+140h] [rbp-1A8h]
  PVOID P; // [rsp+148h] [rbp-1A0h]
  char *v194; // [rsp+150h] [rbp-198h]
  int v195; // [rsp+158h] [rbp-190h] BYREF
  unsigned int v196; // [rsp+15Ch] [rbp-18Ch]
  unsigned __int8 *v197; // [rsp+160h] [rbp-188h]
  char *v198; // [rsp+168h] [rbp-180h]
  UNICODE_STRING Name; // [rsp+170h] [rbp-178h] BYREF
  unsigned int *v200; // [rsp+180h] [rbp-168h]
  char *v201; // [rsp+188h] [rbp-160h]
  _QWORD *v202; // [rsp+190h] [rbp-158h]
  __int64 *p_FileObject; // [rsp+198h] [rbp-150h]
  char *v204; // [rsp+1A0h] [rbp-148h]
  __int64 v205[2]; // [rsp+1A8h] [rbp-140h] BYREF
  __int64 v206[2]; // [rsp+1B8h] [rbp-130h] BYREF
  __int64 v207; // [rsp+1C8h] [rbp-120h]
  size_t v208; // [rsp+1D0h] [rbp-118h]
  __int64 v209; // [rsp+1D8h] [rbp-110h]
  _IRP *v210; // [rsp+1E0h] [rbp-108h]
  __int64 v211; // [rsp+1F0h] [rbp-F8h]
  __int128 Buffer; // [rsp+1F8h] [rbp-F0h] BYREF
  __int128 v213; // [rsp+210h] [rbp-D8h] BYREF
  __int128 v214; // [rsp+220h] [rbp-C8h]
  __int128 v215; // [rsp+230h] [rbp-B8h]
  __int128 v216; // [rsp+240h] [rbp-A8h]
  __int128 v217; // [rsp+250h] [rbp-98h]
  __int64 v218; // [rsp+260h] [rbp-88h]
  __int64 *v219; // [rsp+270h] [rbp-78h]
  _OWORD v220[2]; // [rsp+288h] [rbp-60h] BYREF
  __int64 v221; // [rsp+2A8h] [rbp-40h]

  v219 = &v138;
  v211 = a3;
  v209 = a1;
  v210 = a2;
  LocalIndexCcb = (unsigned __int8 *)a5;
  v204 = a5;
  v8 = 0;
  P = 0LL;
  v9 = 0LL;
  Entry = 0LL;
  v170 = 0LL;
  v173 = 0LL;
  PoolWithTag = 0LL;
  v141 = 0;
  v151 = 0;
  v143 = 0;
  v159 = 0;
  v152 = 0;
  v158 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileName = CurrentStackLocation->Parameters.QueryDirectory.FileName;
  Flags = CurrentStackLocation->Flags;
  v145 = Flags & 1;
  v13 = Flags & 2;
  v167 = Flags & 2;
  v144 = Flags & 4;
  v14 = Flags & 0x10;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v188 = Length;
  Size_4 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v187 = Size_4;
  v15 = FileName && FileName->Length;
  v185 = (_DWORD *)(a1 + 12);
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    if ( !v14 )
    {
      goto LABEL_10;
    }
    if ( !v13 )
    {
      if ( !v15 || FsRtlDoesNameContainWildCards(FileName) )
      {
LABEL_10:
        Status = NtfsPostRequest((char *)a1, a2, 1, 0);
        v16 = Status;
        if ( NtfsStatusDebugFlags
          && Status
          && Status != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
          && (unsigned int)(Status - 298) > 1
          && (unsigned int)Status < 0xFFFFFFED
          && Status != STATUS_MORE_PROCESSING_REQUIRED
          && (unsigned int)(Status + 2147483643) > 1
          && Status != STATUS_END_OF_FILE
          && Status != STATUS_PENDING
          && Status != STATUS_CANT_WAIT )
        {
          NtfsStatusTraceAndDebugInternal(0LL, Status, 0xD026Eu);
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
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0xD0283u);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC019005A, 0xD0284u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1072103334, a2 != 0LL, 0);
      return 3222863962LL;
    }
    LocalIndexCcb = (unsigned __int8 *)AllocateLocalIndexCcb((__int64)LocalIndexCcb);
    a5 = (char *)LocalIndexCcb;
  }
  v182 = LocalIndexCcb;
  if ( Length >= 0x10000 )
  {
    *(_DWORD *)(a1 + 4) |= 0x2000000u;
  }
  p_FileObject = (__int64 *)&CurrentStackLocation->FileObject;
  if ( (CurrentStackLocation->FileObject->Flags & 2) == 0 && !v14 )
  {
    memset(v220, 0, sizeof(v220));
    v221 = 0LL;
    NtfsAcquireIndexCcb(a4, (__int64)LocalIndexCcb, (__int64)v220);
    v159 = 1;
  }
  LODWORD(v181) = Size_4 - 1;
  switch ( Size_4 )
  {
    case 1u:
      v161 = 64;
      goto LABEL_46;
    case 2u:
      v161 = 68;
      goto LABEL_46;
    case 3u:
      v161 = 94;
      goto LABEL_46;
    case 0xCu:
      v161 = 12;
      goto LABEL_46;
    case 0x25u:
      v161 = 104;
      goto LABEL_46;
    case 0x26u:
      v161 = 80;
      goto LABEL_46;
    case 0x32u:
      v161 = 92;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x60uLL, 'dFtN');
      goto LABEL_46;
    case 0x3Cu:
      v161 = 88;
      goto LABEL_46;
    case 0x3Fu:
      v161 = 114;
LABEL_46:
      v196 = v161;
      if ( v14 || (v18 = a5, (v19 = (_WORD *)*((_QWORD *)a5 + 19)) == 0LL) )
      {
        v147 = 1;
        v20 = v145;
        goto LABEL_55;
      }
      v147 = 0;
      v20 = v145;
      if ( v15 && (v145 || v144) )
      {
LABEL_55:
        if ( !v15 )
        {
          v189 = 68;
          v22 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x44uLL, 'dFtN');
          *(_QWORD *)v163 = v22;
          v168 = v22;
          *(_QWORD *)v22 = *(_QWORD *)(*(_QWORD *)(a4 + 176) + 8LL);
          *((_DWORD *)v22 + 16) = 2752513;
LABEL_86:
          if ( !v147 && v144 )
          {
            P = v22;
            v21 = 0;
            v146 = 0;
            v18 = a5;
            goto LABEL_109;
          }
          Name = 0LL;
          if ( v147 )
          {
            v33 = (volatile signed __int32 *)(v182 + 4);
          }
          else
          {
            v33 = (volatile signed __int32 *)(a5 + 4);
            v34 = (_QWORD *)*((_QWORD *)a5 + 19);
            if ( (*((_DWORD *)a5 + 1) & 0x1000000) != 0 )
            {
              NtOfsFreeReadContext(v34);
            }
            else
            {
              ExFreePoolWithTag(v34, 0);
            }
            *((_QWORD *)a5 + 19) = 0LL;
            ClearFlagInterlocked(v33, 0x1000000);
          }
          if ( (*v33 & 0x1000000) != 0 )
          {
            _InterlockedAnd(v33, 0xFEFFFFFF);
          }
          v35 = v168;
          *((_QWORD *)a5 + 19) = v168;
          *((_DWORD *)a5 + 36) = v189;
          Name.Length = 2 * *((unsigned __int8 *)v35 + 64);
          Name.MaximumLength = Name.Length;
          Name.Buffer = v35 + 33;
          if ( (*v33 & 0x300) != 0 )
          {
            _InterlockedAnd(v33, 0xFFFFFCFF);
          }
          v21 = v20;
          v146 = v20;
          if ( a4 == *(_QWORD *)(a3 + 32) )
          {
            goto LABEL_107;
          }
          if ( FsRtlDoesNameContainWildCards(&Name) )
          {
            if ( !FsRtlIsNameInUnUpcasedExpression(&Name, &::Name, 0, 0LL) )
            {
LABEL_106:
              v146 = v20;
LABEL_107:
              v19 = v168;
              v9 = Entry;
              v18 = a5;
              goto LABEL_108;
            }
          }
          else
          {
            v146 = v20;
            if ( Name.Length != ::Name.Length )
            {
              goto LABEL_107;
            }
            v146 = v20;
            if ( memcmp(Name.Buffer, ::Name.Buffer, Name.Length) )
            {
              goto LABEL_107;
            }
          }
          SetFlagInterlocked((unsigned int *)v33, 0x300u);
          goto LABEL_106;
        }
        v23 = FileName->Length;
        if ( (unsigned __int16)v23 <= 0x1FEu )
        {
          v190 = 0;
          v24 = 1;
          v169 = 1;
          v25 = 1;
          v156 = 1;
          if ( !(_WORD)v23 || (v23 & 1) != 0 )
          {
            v156 = 0;
          }
          else
          {
            v26 = v23 >> 1;
            v27 = 0;
            v190 = 0;
            p_Buffer = (const void **)&FileName->Buffer;
            while ( 1 )
            {
              if ( v27 >= v26 )
              {
                goto LABEL_73;
              }
              v166 = 0;
              v29 = FileName->Buffer[v27];
              v166 = v29;
              if ( (unsigned __int16)v29 <= 0xFFu
                && !((v29 & 0x80u) == 0LL ? *((_BYTE *)FsRtlLegalAnsiCharacterArray + v29) & 0xC : 1) )
              {
                break;
              }
              if ( (_DWORD)v29 == 58 || (_DWORD)v29 == 92 )
              {
                break;
              }
              if ( (_DWORD)v29 != 46 )
              {
                v24 = 0;
              }
              v169 = v24;
              v190 = ++v27;
            }
            v25 = 0;
            v156 = 0;
LABEL_73:
            if ( v24 )
            {
              if ( v26 - 1 <= 1 )
              {
                v25 = 0;
              }
              v156 = v25;
            }
            if ( v25 )
            {
              goto LABEL_85;
            }
          }
        }
        if ( v147
          || (unsigned __int16)(FileName->Length - 1) > 3u
          || (p_Buffer = (const void **)&FileName->Buffer, v31 = FileName->Buffer, *v31 != 46)
          || FileName->Length == 4 && v31[1] != 46 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xD0338u);
          }
          Status = STATUS_OBJECT_NAME_INVALID;
LABEL_382:
          v45 = a4;
          v46 = a5;
          v9 = Entry;
          goto LABEL_383;
        }
LABEL_85:
        v32 = FileName->Length;
        *(_QWORD *)v163 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(v32 + 66), 'dFtN');
        v168 = *(_WORD **)v163;
        memmove((void *)(*(_QWORD *)v163 + 66LL), *p_Buffer, (unsigned int)v32);
        v189 = v32 + 66;
        v22 = *(_WORD **)v163;
        **(_QWORD **)v163 = *(_QWORD *)(*(_QWORD *)(a4 + 176) + 8LL);
        v22[32] = (unsigned __int8)(v32 >> 1);
        goto LABEL_86;
      }
      if ( (*((_DWORD *)a5 + 1) & 0x1000000) != 0 )
      {
        v19 = 0LL;
      }
      v168 = v19;
      v21 = v145;
      v146 = v145;
LABEL_108:
      *(_QWORD *)v163 = v19;
LABEL_109:
      p_Information = &a2->IoStatus.Information;
      a2->IoStatus.Information = 0LL;
      Buffer = 0LL;
      v36 = v185;
      v37 = *v185;
      if ( (*v185 & 0x200) != 0
        || (v38 = v18 + 176, v192 = v18 + 176, *((_QWORD *)v18 + 22))
        || Size_4 == 60
        || Size_4 == 63 )
      {
        NtfsAcquireSharedVcbEx(a1, a3, 4 * (v37 & 1));
        v143 = 1;
        v38 = v182 + 176;
        v192 = v182 + 176;
      }
      v202 = v38;
      if ( *v38 )
      {
        *(_QWORD *)&Buffer = *v38;
        ExAcquirePushLockSharedEx((PULONG_PTR)(a3 + 656), 0);
        v39 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 1344), &Buffer);
        if ( v39 )
        {
          v170 = v39[1];
          _InterlockedIncrement((volatile signed __int32 *)(v170 + 28));
          *(_QWORD *)v163 = v168;
          v9 = Entry;
          v21 = v146;
        }
        ExReleasePushLockEx(a3 + 656, 0LL);
        if ( v170 )
        {
          NtfsAcquireSharedFcb(a1, v170, 0LL, 1);
        }
        *v38 = 0LL;
        v36 = v185;
      }
      v184 = (__int64 *)(a4 + 176);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4 + 176), a4, 0);
      v152 = 1;
      if ( v143 && (*v36 & 0x200) == 0 && Size_4 != 60 && Size_4 != 63 )
      {
        NtfsReleaseVcb(a1, a3);
        v143 = 0;
      }
      v40 = a5;
      v183 = (volatile signed __int32 *)(a5 + 4);
      v200 = (unsigned int *)(a5 + 4);
      v41 = *((_DWORD *)a5 + 1);
      v145 = (v41 & 1) != 0 && ((v41 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a4 + 176) + 16LL) & 0x400) == 0);
      Status = TxfSetupTransactionContextFromCcb(a1, *p_FileObject, 0, 0, 0LL);
      if ( Status )
      {
        v42 = Status;
        if ( NtfsStatusDebugFlags
          && (((Status - 294) & 0xFFFFFFFA) != 0 || Status == STATUS_INTERRUPT_VECTOR_ALREADY_CONNECTED)
          && (unsigned int)Status < 0xFFFFFFED
          && Status != STATUS_MORE_PROCESSING_REQUIRED
          && (unsigned int)(Status + 2147483643) > 1
          && Status != STATUS_END_OF_FILE
          && Status != STATUS_PENDING
          && Status != STATUS_CANT_WAIT )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0xD0421u);
        }
        ExRaiseStatus(v42);
      }
      v43 = *((_QWORD *)a5 + 10);
      v44 = v43 && (*(_DWORD *)(v43 + 4) & 2) != 0 && *(_DWORD *)(v43 + 36);
      v158 = v44;
      v45 = a4;
      if ( (*(_DWORD *)(a4 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xD0432u);
        }
        Status = STATUS_VOLUME_DISMOUNTED;
        v9 = Entry;
        v46 = a5;
        goto LABEL_383;
      }
      v194 = (char *)NtfsMapUserBuffer((__int64)a2, 16);
      if ( v147 || v21 )
      {
        v148 = 1;
        v142 = 0;
        if ( (*v183 & 0xC00) != 0 )
        {
          _InterlockedAnd(v183, 0xFFFFF3FF);
        }
        v47 = (__int64)v168;
        v40 = a5;
        v9 = Entry;
        *(_QWORD *)v163 = v168;
      }
      else if ( P )
      {
        v148 = 1;
        v142 = 1;
        v47 = *(_QWORD *)v163;
        v48 = *(_BYTE *)(*(_QWORD *)v163 + 64LL);
        if ( v48 <= 2u && *(_WORD *)(*(_QWORD *)v163 + 66LL) == 46 )
        {
          if ( v48 == 1 )
          {
            ClearFlagInterlocked(v183, 2048);
            SetFlagInterlocked((unsigned int *)v183, 0x400u);
            *(_WORD *)(v47 + 66) = 42;
            v142 = 0;
          }
          else if ( *(_WORD *)(*(_QWORD *)v163 + 68LL) == 46 )
          {
            SetFlagInterlocked((unsigned int *)v183, 0xC00u);
            *(_DWORD *)(v47 + 66) = 2752554;
            v142 = 0;
          }
        }
        else
        {
          SetFlagInterlocked((unsigned int *)v183, 0xC00u);
        }
      }
      else
      {
        v148 = 0;
        v142 = 0;
        v47 = *(_QWORD *)v163;
      }
      v186 = 0;
      v171 = 0;
      LOBYTE(v166) = *(_WORD *)(v47 + 66) == 42
                  && ((v49 = *(_BYTE *)(v47 + 64), v49 == 1)
                   || v49 == 3 && *(_WORD *)(v47 + 68) == 46 && *(_WORD *)(v47 + 70) == 42);
      while ( 1 )
      {
        while ( 1 )
        {
          v176 = 0LL;
          v197 = 0LL;
          v174 = 0LL;
          v179 = 0LL;
          Size = 0;
          v144 = 0;
          if ( v173 )
          {
            if ( *(_WORD *)v173 == 1794 )
            {
              v50 = (_ERESOURCE *)(*(_QWORD *)(v173 + 104) + 64LL);
            }
            else
            {
              v50 = *(_ERESOURCE **)(v173 + 8);
            }
            ExReleaseResourceLite(v50);
            v173 = 0LL;
          }
          v51 = PoolWithTag;
          if ( PoolWithTag )
          {
            *(_OWORD *)PoolWithTag = 0LL;
            v51[4] = 0;
          }
          if ( v9 && (*((_BYTE *)v9 + 330) & 1) != 0 )
          {
            ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
            *((_WORD *)v9 + 165) &= ~1u;
          }
          v182 = 0LL;
          if ( v148 )
          {
            if ( byte_1C00A8757 )
            {
              if ( v151 )
              {
                v52 = v40[21] + 16LL;
              }
              else
              {
                v52 = v47;
              }
              restarted = NtfsRestartIndexEnumeration(
                            a1,
                            (__int64)v40,
                            a4,
                            v52,
                            v145,
                            v142,
                            &v176,
                            v170,
                            (__int64)PoolWithTag);
              v55 = restarted >= 0;
              v150 = restarted >= 0;
              if ( restarted == -1073741275 )
              {
                restarted = 0;
              }
              v148 = 0;
              v151 = 0;
              if ( restarted < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)restarted < 0xFFFFFFED
                  && restarted != -1073741802
                  && (unsigned int)(restarted + 2147483643) > 1
                  && restarted != -1073741807
                  && restarted != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, restarted, 0xD04FBu);
                }
                Status = restarted;
                v9 = Entry;
                v46 = a5;
                v45 = a4;
                goto LABEL_383;
              }
LABEL_214:
              v47 = *(_QWORD *)v163;
              goto LABEL_215;
            }
            v56 = v151 ? v40[21] + 16LL : v47;
            v55 = (int)NtfsRestartIndexEnumeration(
                         a1,
                         (__int64)v40,
                         a4,
                         v56,
                         v145,
                         v142,
                         &v176,
                         v170,
                         (__int64)PoolWithTag) >= 0;
            v150 = v55;
            v148 = 0;
            v151 = 0;
          }
          else
          {
            *(_QWORD *)v140 = PoolWithTag;
            *(_QWORD *)v139 = &v176;
            if ( byte_1C00A8757 )
            {
              v57 = NtfsContinueIndexEnumeration(a1, (__int64)v40, a4, v142, *(_QWORD **)v139, *(__int64 *)v140);
              v58 = v57;
              v55 = v57 >= 0;
              v150 = v57 >= 0;
              v53 = v57 + 0x80000000;
              if ( (int)v53 >= 0 && v57 != -1073741275 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v57 < 0xFFFFFFED
                  && v57 != -1073741802
                  && (unsigned int)(v57 + 2147483643) > 1
                  && v57 != -1073741807
                  && v57 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v57, 0xD0522u);
                }
                Status = v58;
                v9 = Entry;
                v46 = a5;
                v45 = a4;
                goto LABEL_383;
              }
              goto LABEL_214;
            }
            v55 = (int)NtfsContinueIndexEnumeration(a1, (__int64)v40, a4, v142, *(_QWORD **)v139, *(__int64 *)v140) >= 0;
            v150 = v55;
          }
LABEL_215:
          if ( v167 && v171 )
          {
            goto LABEL_261;
          }
          v59 = 0LL;
          v179 = 0LL;
          v60 = (unsigned __int8 *)&NtfsDotDotName;
          v197 = (unsigned __int8 *)&NtfsDotDotName;
          v61 = *v184;
          v62 = *v184 + 128;
          v174 = v62;
          v142 = 0;
          v155 = 0;
          v63 = *v183;
          if ( (*v183 & 0x400) == 0 && (v63 & 0x100) != 0 )
          {
            Size = 2;
            v55 = 1;
            v150 = 1;
            v59 = *(_QWORD *)(v61 + 8);
            v179 = v59;
            v155 = 1;
            if ( Size_4 == 50 )
            {
              v64 = PoolWithTag;
              *(_OWORD *)PoolWithTag = 0LL;
              v64[1] = 0LL;
              v64[2] = 0LL;
              v64[3] = 0LL;
              v64[4] = 0LL;
              v64[5] = 0LL;
            }
            SetFlagInterlocked(v200, 0x400u);
            break;
          }
          if ( (v63 & 0x800) == 0 && (v63 & 0x200) != 0 )
          {
            Size = 4;
            v55 = 1;
            v150 = 1;
            if ( Size_4 != 12 )
            {
              NextParentLcb = (_QWORD *)*((_QWORD *)a5 + 9);
              if ( NextParentLcb || (NextParentLcb = NtfsGetNextParentLcb(v53, v61, 0LL)) != 0LL )
              {
                v67 = *(_QWORD *)(NextParentLcb[3] + 176LL);
                v68 = v67;
                if ( *(_WORD *)v67 != 1794 )
                {
                  v68 = *(_QWORD *)(v67 + 176);
                }
                if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v68 + 104) + 64LL), v143) )
                {
                  *v185 |= 0x200u;
                  NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 853383LL);
                }
                v173 = v67;
                if ( (*(_DWORD *)(v67 + 4) & 8) == 0 )
                {
                  if ( *(_WORD *)v67 == 1794 )
                  {
                    v69 = (_ERESOURCE *)(*(_QWORD *)(v67 + 104) + 64LL);
                  }
                  else
                  {
                    v69 = *(_ERESOURCE **)(v67 + 8);
                  }
                  ExReleaseResourceLite(v69);
                  v173 = 0LL;
                  if ( !NtfsAcquireResourceExclusive(v70, v67, v143) )
                  {
                    *v185 |= 0x200u;
                    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 853396LL);
                  }
                  v173 = v67;
                  if ( (*(_DWORD *)(v67 + 4) & 8) == 0 )
                  {
                    NtfsUpdateFcbInfoFromDisk((_LIST_ENTRY *)a1, 1, 0, v67, 0LL, 0LL);
                  }
                  ExConvertExclusiveToSharedLite((PERESOURCE)(*(_QWORD *)(v67 + 104) + 64LL));
                }
                if ( v143 && Size_4 != 60 && Size_4 != 63 )
                {
                  NtfsReleaseVcb(a1, a3);
                  v143 = 0;
                  *v185 &= ~0x200u;
                }
                v59 = *(_QWORD *)(v67 + 8);
                v179 = v59;
                v71 = (PVOID)(v67 + 128);
                v155 = 1;
              }
              else
              {
                v71 = Source2;
              }
              v174 = (__int64)v71;
            }
            if ( Size_4 == 50 )
            {
              v72 = PoolWithTag;
              *(_OWORD *)PoolWithTag = 0LL;
              v72[1] = 0LL;
              v72[2] = 0LL;
              v72[3] = 0LL;
              v72[4] = 0LL;
              v72[5] = 0LL;
            }
            SetFlagInterlocked(v200, 0x800u);
            v65 = Size;
            break;
          }
          if ( !v55 )
          {
            v65 = 0;
            break;
          }
          v59 = *(_QWORD *)v176;
          v179 = *(_QWORD *)v176;
          v60 = (unsigned __int8 *)(v176 + 16);
          v197 = (unsigned __int8 *)(v176 + 16);
          v73 = *(unsigned __int16 *)(v176 + 10);
          if ( (unsigned int)v73 < 0x42
            || (v65 = 2 * *(unsigned __int8 *)(v176 + 80), Size = v65, v65 != (_DWORD)v73 - 66) )
          {
            if ( v9 && (*((_BYTE *)v9 + 330) & 1) != 0 )
            {
              NtfsReleaseFcbTable(v73, *(_QWORD *)(a1 + 96));
              *((_WORD *)v9 + 165) &= ~1u;
            }
            NtfsAttachRepairInfo_IndexOffset(
              a1,
              v61,
              (_LIST_ENTRY *)0x78000D0602LL,
              0,
              *(int *)v139,
              a4,
              *((_QWORD *)a5 + 17),
              0LL,
              0LL,
              0LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xD0602u);
            }
            NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*v184 + 8), *v184, 853506LL);
          }
          v62 = v176 + 24;
          v174 = v176 + 24;
          v142 = 1;
          if ( (unsigned int)v59 >= 0x10 )
          {
            break;
          }
          v40 = a5;
        }
        v207 = v62;
        if ( !v55 )
        {
          break;
        }
        if ( (v60[65] & 3) != 2 )
        {
          v45 = a4;
          goto LABEL_278;
        }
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
        if ( (_BYTE)v166 )
        {
          goto LABEL_267;
        }
        v182 = v60;
        v45 = a4;
        v60 = (unsigned __int8 *)NtfsRetrieveOtherFileName(
                                   (_LIST_ENTRY *)a1,
                                   (__int64)a5,
                                   (__int64 *)a4,
                                   v176,
                                   (__int64)v9,
                                   v170,
                                   &v144,
                                   0LL);
        v197 = v60;
        if ( v60 )
        {
          if ( (*v183 & 4) != 0 )
          {
            QueryFileName = NtfsGetQueryFileName((__int64)a5);
            if ( NtfsFileNameIsInExpression(*(PWCH *)(v75 + 784), QueryFileName, (__int64)v60, v145) )
            {
              goto LABEL_267;
            }
          }
          else
          {
            v76 = NtfsGetQueryFileName((__int64)a5);
            if ( NtfsFileNameIsEqual(*(PCWCH *)(v77 + 784), v76, (__int64)v60, v145) )
            {
              goto LABEL_267;
            }
          }
          v65 = 2 * v60[64];
          Size = v65;
LABEL_278:
          v78 = Length - v171;
          v160 = Length - v171;
          LODWORD(v179) = v65 + v196;
          if ( v171 && (v65 + v196 > v78 || Length < v171) )
          {
            Status = 0;
            v46 = a5;
            goto LABEL_383;
          }
          v141 = 1;
          v79 = v171 + v161;
          memset(&v194[*p_Information], 0, (unsigned int)v79 - *p_Information);
          if ( v78 < (unsigned int)v179 )
          {
            v80 = v78 - v161;
          }
          else
          {
            v80 = Size;
          }
          v180 = v80;
          v208 = v80;
          v81 = v194;
          memmove(&v194[v79], v60 + 66, v80);
          v82 = &v81[v171];
          v201 = v82;
          v83 = v82;
          v198 = v82;
          v141 = 0;
          switch ( (int)v181 )
          {
            case 0:
              v85 = v174;
              v84 = v160;
              goto LABEL_351;
            case 1:
              goto LABEL_287;
            case 2:
              goto LABEL_335;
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
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, 0xD0944u);
              }
              Status = STATUS_INVALID_INFO_CLASS;
              v9 = Entry;
              v46 = a5;
              v45 = a4;
              goto LABEL_383;
            case 11:
              v141 = 1;
              *((_DWORD *)v82 + 2) = Size;
              v85 = v174;
              goto LABEL_362;
            case 36:
              *((_QWORD *)v82 + 12) = v59;
              v141 = 0;
LABEL_335:
              if ( (v60[65] & 3) != 1 )
              {
                goto LABEL_287;
              }
              *(_OWORD *)v206 = 0LL;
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
              v46 = a5;
              v206[0] = *((_QWORD *)a5 + 17);
              v206[1] = 0LL;
              v99 = (char *)v182;
              v45 = a4;
              if ( v182
                || (v99 = NtfsRetrieveOtherFileName(
                            (_LIST_ENTRY *)a1,
                            (__int64)a5,
                            (__int64 *)a4,
                            v176,
                            (__int64)v9,
                            v170,
                            &v144,
                            v206)) != 0LL )
              {
                v100 = (unsigned __int8)v99[64];
                if ( (unsigned __int64)(2 * v100) > 0x18 )
                {
                  if ( (*((_BYTE *)v9 + 330) & 1) != 0 )
                  {
                    NtfsReleaseFcbTable(v100, *(_QWORD *)(a1 + 96));
                    *((_WORD *)v9 + 165) &= ~1u;
                  }
                  NtfsAttachRepairInfo_IndexOffset(
                    a1,
                    (__int64)v99,
                    (_LIST_ENTRY *)0x179000D0867LL,
                    0,
                    *(int *)v139,
                    a4,
                    v206[0],
                    0LL,
                    0LL,
                    v206[1]);
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xD0867u);
                  }
                  NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*v184 + 8), *v184, 854119LL);
                }
                v141 = 1;
                v101 = 2 * v100;
                v83[68] = v101;
                memmove(v83 + 70, v99 + 66, v101);
              }
              else if ( v144 )
              {
                if ( !*p_Information )
                {
                  NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 854162LL);
                }
                Status = 0;
                goto LABEL_383;
              }
LABEL_287:
              v84 = v160;
              goto LABEL_288;
            case 37:
              *((_QWORD *)v82 + 9) = v59;
              v141 = 0;
              goto LABEL_287;
            case 49:
              v141 = 1;
              v85 = v174;
              *((_QWORD *)v82 + 1) = *(_QWORD *)v174;
              *((_QWORD *)v82 + 2) = *(_QWORD *)(v85 + 24);
              v107 = *(_DWORD *)(v85 + 48) & 0x5AFFB7;
              *((_DWORD *)v82 + 14) = v107;
              *((_QWORD *)v82 + 3) = *(_QWORD *)(v85 + 8);
              *((_QWORD *)v82 + 4) = *(_QWORD *)(v85 + 16);
              if ( (*(_DWORD *)(v85 + 48) & 0x30000000) != 0 )
              {
                v107 |= 0x10u;
                *((_DWORD *)v82 + 14) = v107;
              }
              if ( !v107 )
              {
                *((_DWORD *)v82 + 14) = 128;
              }
              *((_DWORD *)v82 + 15) = Size;
              *((_QWORD *)v82 + 5) = *(_QWORD *)(v85 + 40);
              *((_QWORD *)v82 + 6) = *(_QWORD *)(v85 + 32);
              *((_QWORD *)v82 + 8) = v59;
              v108 = (char *)PoolWithTag;
              *((_DWORD *)v82 + 22) = *(_DWORD *)PoolWithTag;
              *(_OWORD *)(v82 + 72) = *(_OWORD *)(v108 + 4);
LABEL_362:
              v84 = v160;
              goto LABEL_363;
            case 59:
              goto LABEL_300;
            case 62:
              if ( (v60[65] & 3) != 1 )
              {
                goto LABEL_300;
              }
              *(_OWORD *)v205 = 0LL;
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
              v46 = a5;
              v205[0] = *((_QWORD *)a5 + 17);
              v205[1] = 0LL;
              v86 = (char *)v182;
              if ( v182
                || (v86 = NtfsRetrieveOtherFileName(
                            (_LIST_ENTRY *)a1,
                            (__int64)a5,
                            (__int64 *)a4,
                            v176,
                            (__int64)v9,
                            v170,
                            &v144,
                            v205)) != 0LL )
              {
                v87 = (unsigned __int8)v86[64];
                if ( (unsigned __int64)(2 * v87) > 0x18 )
                {
                  if ( (*((_BYTE *)v9 + 330) & 1) != 0 )
                  {
                    NtfsReleaseFcbTable(2 * v87, *(_QWORD *)(a1 + 96));
                    *((_WORD *)v9 + 165) &= ~1u;
                  }
                  NtfsAttachRepairInfo_IndexOffset(
                    a1,
                    v87,
                    (_LIST_ENTRY *)0x7A000D072ELL,
                    0,
                    *(int *)v139,
                    a4,
                    v205[0],
                    0LL,
                    0LL,
                    v205[1]);
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xD072Eu);
                  }
                  NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*v184 + 8), *v184, 853806LL);
                }
                v141 = 1;
                v88 = 2 * v87;
                v82[88] = v88;
                memmove(v82 + 90, v86 + 66, v88);
              }
              else if ( v144 )
              {
                if ( !*p_Information )
                {
                  NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 853849LL);
                }
                Status = 0;
                v45 = a4;
                goto LABEL_383;
              }
LABEL_300:
              v141 = 1;
              *((_QWORD *)v82 + 9) = v59;
              v89 = v174;
              if ( (*(_DWORD *)(v174 + 48) & 0x400) == 0
                || (*((_DWORD *)v82 + 17) = *(_DWORD *)(v174 + 52), (*(_DWORD *)(v89 + 48) & 0x40000) == 0)
                || !(_DWORD)v59 )
              {
                v84 = v160;
                goto LABEL_333;
              }
              v177 = 0LL;
              v195 = 0;
              v154 = 0;
              v153 = 0;
              v157 = 0;
              v213 = 0LL;
              v214 = 0LL;
              v215 = 0LL;
              v216 = 0LL;
              v217 = 0LL;
              v218 = 0LL;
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
              v90 = v173;
              if ( v173 )
              {
                v177 = v173;
                goto LABEL_322;
              }
              v90 = *((_QWORD *)v9 + 44);
              if ( v90 && *(_QWORD *)(v90 + 8) == v59 )
              {
                v177 = *((_QWORD *)v9 + 44);
                goto LABEL_322;
              }
              NtfsReinitializeIndexContext(a1, (__int64)v9);
              v91 = v184;
              v92 = *(_QWORD *)(*v184 + 320);
              if ( !v92 )
              {
                v92 = *(_QWORD *)(*(_QWORD *)(*v184 + 96) + 6328LL);
              }
              v93 = 32;
              if ( (*(_DWORD *)(v174 + 48) & 0x30000000) != 0 )
              {
                v93 = 34;
              }
              v94 = NtfsCreateFcb((_LIST_ENTRY *)a1, a3, v92, v59, v93, &v195);
              v177 = v94;
              v153 = 1;
              if ( NtfsAcquireSharedFcb(a1, v94, 0LL, 3) )
              {
                goto LABEL_320;
              }
              NtfsReleaseFcbEx(a1, *v91, 0);
              v152 = 0;
              NtfsAcquireSharedFcb(a1, v94, 0LL, 1);
              v154 = 1;
              NtfsAcquireSharedFcb(a1, *v91, a4, 0);
              v152 = 1;
              if ( !NtfsCanContinueIndexEnumeration(v95, (__int64)a5, a4) )
              {
                local_unwind_0((__int64)v219, (__int64)&loc_1C010609F);
LABEL_320:
                v154 = 1;
              }
              ExAcquirePushLockSharedEx((PULONG_PTR)(a3 + 656), 0);
              _InterlockedDecrement((volatile signed __int32 *)(v94 + 28));
              ExReleasePushLockEx(a3 + 656, 0LL);
              v153 = 0;
              v83 = v198;
              *(_QWORD *)v163 = v168;
              v9 = Entry;
              v90 = v177;
LABEL_322:
              v213 = 0LL;
              v214 = 0LL;
              v215 = 0LL;
              v216 = 0LL;
              v217 = 0LL;
              v218 = 0LL;
              v157 = 1;
              if ( NtfsLookupInFileRecord(
                     (_LIST_ENTRY *)a1,
                     v90,
                     (int *)(v90 + 8),
                     208LL,
                     0LL,
                     0LL,
                     0,
                     0LL,
                     0,
                     (unsigned __int64)&v213) )
              {
                v97 = *(unsigned __int16 *)(v213 + 20);
                v96 = *(unsigned int *)(v97 + v213 + 4);
                if ( (_DWORD)v96 )
                {
                  v98 = *(unsigned __int16 *)(v97 + v213);
                  if ( (unsigned int)v96 < v98 || (unsigned int)v96 > v98 + 0xFFFF )
                  {
                    *((_DWORD *)v201 + 16) = v98 + 4;
                  }
                  else
                  {
                    *((_DWORD *)v201 + 16) = v96;
                  }
                }
              }
              v84 = v160;
              if ( v157 )
              {
                NtfsCleanupAttributeContext(v96, &v213);
              }
              if ( v154 )
              {
                NtfsReleaseFcbEx(a1, v90, 0);
                v141 = 0;
                goto LABEL_288;
              }
LABEL_333:
              v141 = 0;
LABEL_288:
              v141 = 1;
              v85 = v174;
              if ( (*(_DWORD *)(v174 + 48) & 0x400) != 0 )
              {
                if ( Size_4 != 60 && Size_4 != 63 )
                {
                  *((_DWORD *)v83 + 16) = *(_DWORD *)(v174 + 52);
                }
              }
              else
              {
                v102 = *(unsigned __int16 *)(v174 + 52);
                *((_DWORD *)v83 + 16) = v102;
                if ( *(_WORD *)(v85 + 52) )
                {
                  v103 = *(unsigned __int16 *)(v85 + 54);
                  if ( v103 <= 4 )
                  {
                    v103 = 4;
                  }
                  *((_DWORD *)v83 + 16) = v103 + v102;
                }
              }
LABEL_351:
              v141 = 1;
              *((_QWORD *)v83 + 1) = *(_QWORD *)v85;
              *((_QWORD *)v83 + 2) = *(_QWORD *)(v85 + 24);
              v178 = 0;
              v104 = *(_DWORD *)(v85 + 48);
              v105 = v104 & 0x5AFFB7;
              v178 = v104 & 0x5AFFB7;
              if ( (v104 & 0x30000000) != 0 )
              {
                v105 = v104 & 0x5AFFA7 | 0x10;
                v178 = v105;
              }
              if ( !v105 )
              {
                v105 = 128;
              }
              v178 = v105;
              *((_DWORD *)v83 + 14) = v105;
              v106 = v207;
              *((_QWORD *)v83 + 3) = *(_QWORD *)(v207 + 8);
              *((_QWORD *)v83 + 4) = *(_QWORD *)(v106 + 16);
              *((_DWORD *)v83 + 15) = Size;
              *((_QWORD *)v83 + 5) = *(_QWORD *)(v85 + 40);
              *((_QWORD *)v83 + 6) = *(_QWORD *)(v85 + 32);
LABEL_363:
              if ( v84 >= (unsigned int)v179 )
              {
                v47 = *(_QWORD *)v163;
              }
              else
              {
                Status = STATUS_BUFFER_OVERFLOW;
                v47 = (__int64)v168;
                *(_QWORD *)v163 = v168;
                v9 = Entry;
              }
              v109 = v170;
              if ( v170 && v85 != *v184 + 128 && *(_DWORD *)v176 == *v192 )
              {
                ExAcquirePushLockSharedEx((PULONG_PTR)(a3 + 656), 0);
                _InterlockedDecrement((volatile signed __int32 *)(v109 + 28));
                ExReleasePushLockEx(a3 + 656, 0LL);
                NtfsReleaseFcbEx(a1, v170, 0);
                v170 = 0LL;
                v47 = (__int64)v168;
                *(_QWORD *)v163 = v168;
                v9 = Entry;
              }
              v110 = v171;
              *(_DWORD *)&v194[v186] = v171 - v186;
              v141 = 0;
              *p_Information = v208 + ((*p_Information + 7) & 0xFFFFFFFFFFFFFFF8uLL) + v161;
              if ( Status < 0 )
              {
                v46 = a5;
                v45 = a4;
                goto LABEL_383;
              }
              v186 = v110;
              v171 = ((v161 + v180 + 7) & 0xFFFFFFF8) + v110;
              v40 = a5;
              break;
            default:
              goto LABEL_379;
          }
        }
        else
        {
          if ( v144 )
          {
            if ( !*p_Information )
            {
              NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 853650LL);
            }
            Status = 0;
            v46 = a5;
            goto LABEL_383;
          }
LABEL_267:
          v40 = a5;
          v47 = *(_QWORD *)v163;
        }
      }
      if ( v171 )
      {
LABEL_261:
        Status = 0;
        v46 = a5;
        v45 = a4;
      }
      else if ( v147 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 0xD0639u);
        }
        Status = STATUS_NO_SUCH_FILE;
        v9 = Entry;
        v46 = a5;
        v45 = a4;
      }
      else
      {
        Status = STATUS_NO_MORE_FILES;
        v9 = Entry;
        v46 = a5;
        v45 = a4;
      }
LABEL_383:
      v111 = *(_QWORD *)(a1 + 136);
      if ( a1 != v111 && *(_BYTE *)(a1 + 28) == 3 )
      {
        v111 = a1;
      }
      v112 = *(_DWORD *)(v111 + 20);
      if ( v112 < 0 )
      {
        NtfsRaiseStatusInternal(a1, v112, 0LL, 0LL, 0LL);
      }
      if ( Status < 0 && *(_DWORD *)(v111 + 24) )
      {
        NtfsRaiseStatusInternal(a1, Status, 0LL, 0LL, 0LL);
      }
      if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v113 = *(_DWORD *)(v111 + 20);
        if ( v113 < 0 )
        {
          NtfsRaiseStatusInternal(a1, v113, 0LL, 0LL, 0LL);
        }
      }
      if ( Status >= 0 || Status == STATUS_NO_SUCH_FILE || (unsigned int)(Status + 2147483643) <= 1 )
      {
        v114 = *(_QWORD *)(v45 + 176);
        v115 = *p_FileObject;
        v181 = 0LL;
        v116 = *(_QWORD *)(v114 + 104);
        v117 = *(_WORD *)(v116 + 4);
        if ( v46
          && (*((_DWORD *)v46 + 1) & 0x40) == 0
          && ((dword_1C00A85C4 & 1) == 0 || (v117 & 6) != 0 || (*(_DWORD *)(v114 + 4) & 0x10) != 0) )
        {
          v181 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          v118 = *(_QWORD *)(v114 + 104);
          if ( (*(_WORD *)(v118 + 4) & 7) == 0 )
          {
            goto LABEL_413;
          }
          _m_prefetchw((const void *)(v118 + 4));
          v119 = *(_WORD *)(v118 + 4);
          do
          {
            v120 = v119;
            v119 = _InterlockedCompareExchange16((volatile signed __int16 *)(v118 + 4), v119 & 0xFFF8, v119);
          }
          while ( v120 != v119 );
          if ( (v119 & 7) != 0 )
          {
            v121 = v181;
            if ( (v119 & 2) != 0 )
            {
              *(_QWORD *)(v114 + 136) = v181;
            }
            if ( (v119 & 4) != 0 )
            {
              *(_QWORD *)(v114 + 144) = v121;
            }
            if ( (v119 & 1) != 0
              && ((dword_1C00A85C4 & 1) == 0 || (v119 & 6) != 0 || (*(_DWORD *)(v114 + 4) & 0x10) != 0) )
            {
              *(_QWORD *)(v114 + 192) = v121;
            }
          }
          else
          {
LABEL_413:
            v121 = v181;
          }
          if ( (v117 & 1) == 0 )
          {
            goto LABEL_428;
          }
        }
        else if ( (*(_WORD *)(v116 + 4) & 7) != 0 )
        {
          _m_prefetchw((const void *)(v116 + 4));
          v122 = *(_WORD *)(v116 + 4);
          do
          {
            v123 = v122;
            v122 = _InterlockedCompareExchange16((volatile signed __int16 *)(v116 + 4), v122 & 0xFFF8, v122);
          }
          while ( v123 != v122 );
          if ( (v122 & 7) != 0 )
          {
            v121 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            if ( (v122 & 2) != 0 )
            {
              *(_QWORD *)(v114 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            }
            if ( (v122 & 4) != 0 )
            {
              *(_QWORD *)(v114 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            }
            if ( (v122 & 1) != 0
              && ((dword_1C00A85C4 & 1) == 0 || (v122 & 6) != 0 || (*(_DWORD *)(v114 + 4) & 0x10) != 0) )
            {
LABEL_428:
              *(_QWORD *)(v114 + 192) = v121;
            }
          }
        }
        *(_DWORD *)(v115 + 80) |= 0x80000u;
        v9 = Entry;
      }
      if ( v143 )
      {
        NtfsReleaseVcb(a1, a3);
        *v185 &= ~0x200u;
      }
      if ( v9 )
      {
        NtfsCleanupIndexContext(a1, (__int64)v9);
        ExFreeToPagedLookasideList(&NtfsIndexContextLookasideList, v9);
      }
      if ( v173 )
      {
        if ( *(_WORD *)v173 == 1794 )
        {
          v124 = (_ERESOURCE *)(*(_QWORD *)(v173 + 104) + 64LL);
        }
        else
        {
          v124 = *(_ERESOURCE **)(v173 + 8);
        }
        ExReleaseResourceLite(v124);
      }
      v125 = v170;
      if ( v170 )
      {
        ExAcquirePushLockSharedEx((PULONG_PTR)(a3 + 656), 0);
        _InterlockedDecrement((volatile signed __int32 *)(v125 + 28));
        ExReleasePushLockEx(a3 + 656, 0LL);
        NtfsReleaseFcbEx(a1, v170, 0);
      }
      if ( v152 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 176), 0);
      }
      v126 = a5;
      v127 = *((_QWORD *)a5 + 17);
      if ( v127 )
      {
        if ( (*(_BYTE *)(v127 + 330) & 1) != 0 )
        {
          v128 = a1 + 96;
          ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
          *(_WORD *)(v127 + 330) &= ~1u;
        }
        else
        {
          v128 = v209 + 96;
        }
        if ( *(_QWORD *)(v127 + 352) )
        {
          ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)v128 + 656LL), 0);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v127 + 352) + 28LL));
          ExReleasePushLockEx(*(_QWORD *)v128 + 656LL, 0LL);
          v129 = *(_QWORD *)(v127 + 352);
          if ( *(_WORD *)v129 == 1794 )
          {
            v130 = (_ERESOURCE *)(*(_QWORD *)(v129 + 104) + 64LL);
          }
          else
          {
            v130 = *(_ERESOURCE **)(v129 + 8);
          }
          ExReleaseResourceLite(v130);
          *(_QWORD *)(v127 + 352) = 0LL;
        }
        for ( i = 0; i < *(unsigned __int16 *)(v127 + 328); ++i )
        {
          v132 = (unsigned __int64)i << 6;
          v133 = *(void **)(v132 + *(_QWORD *)(v127 + 96));
          if ( v133 )
          {
            CcUnpinData(v133);
            *(_QWORD *)(v132 + *(_QWORD *)(v127 + 96)) = 0LL;
          }
        }
        v134 = *(void **)(v127 + 16);
        if ( v134 )
        {
          CcUnpinData(v134);
          *(_QWORD *)(v127 + 16) = 0LL;
        }
        v135 = *(void **)(v127 + 40);
        if ( v135 )
        {
          CcUnpinData(v135);
          *(_QWORD *)(v127 + 40) = 0LL;
        }
        v136 = *(void **)(v127 + 72);
        if ( v136 )
        {
          CcUnpinData(v136);
        }
        *(_OWORD *)v127 = 0LL;
        *(_OWORD *)(v127 + 16) = 0LL;
        *(_OWORD *)(v127 + 32) = 0LL;
        *(_OWORD *)(v127 + 48) = 0LL;
        *(_OWORD *)(v127 + 64) = 0LL;
        *(_QWORD *)(v127 + 80) = 0LL;
        v126 = a5;
      }
      if ( v158 )
      {
        TxfDereferenceForDefaultReader((__int64)v126);
      }
      if ( v159 )
      {
        NtfsReleaseIndexCcb(a4, (__int64)v126);
      }
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
      if ( PoolWithTag )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
      }
      if ( v126 != v204 )
      {
        DeallocateLocalIndexCcb(v126);
      }
      v16 = Status;
      if ( NtfsStatusDebugFlags )
      {
        v137 = Status < 0;
        if ( Status )
        {
          if ( Status != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
            && (unsigned int)(Status - 298) > 1
            && (unsigned int)Status < 0xFFFFFFED
            && Status != STATUS_MORE_PROCESSING_REQUIRED
            && (unsigned int)(Status + 2147483643) > 1
            && Status != STATUS_END_OF_FILE
            && Status != STATUS_PENDING
            && Status != STATUS_CANT_WAIT )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0xD0A0Du);
          }
          goto LABEL_484;
        }
      }
      else
      {
LABEL_484:
        v137 = v16 < 0;
      }
      LOBYTE(v8) = !v137;
      NtfsExtendedCompleteRequestInternal(a1, a2, v16, v210 != 0LL, v8);
      return (unsigned int)v16;
    default:
LABEL_379:
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, 0xD02F3u);
      }
      Status = STATUS_INVALID_INFO_CLASS;
      goto LABEL_382;
  }
}
