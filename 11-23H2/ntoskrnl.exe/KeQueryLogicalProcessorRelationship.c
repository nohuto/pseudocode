/*
 * XREFs of KeQueryLogicalProcessorRelationship
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAndGroupAffinityEx
 *     KeFirstGroupAffinityEx
 *     KeGetNodePrimarySubNode
 *     KeGetProcessorIndexFromNumber
 *     KeQueryActiveProcessorCountEx
 *     KeQueryMaximumProcessorCountEx
 *     KeQueryNodeActiveAffinityEx
 *     KiAndAffinityEx
 *     KiCopyAffinityEx
 *     KiGetProcessorEfficiencyClass
 *     KiOrAffinityEx
 *     KiQuerySubNodeActiveAffinity
 *     KiTryPopulateLogicalProcessorInformation
 *     memset
 */

NTSTATUS __stdcall KeQueryLogicalProcessorRelationship(
        PPROCESSOR_NUMBER ProcessorNumber,
        LOGICAL_PROCESSOR_RELATIONSHIP RelationshipType,
        PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX Information,
        PULONG Length)
{
  LOGICAL_PROCESSOR_RELATIONSHIP v4; // ebx
  PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX v5; // rsi
  _PROCESSOR_NUMBER *v7; // r11
  __int16 v8; // r13
  NTSTATUS v9; // r12d
  unsigned int v10; // r14d
  char *v11; // rdi
  int v12; // edx
  __int64 v13; // r15
  unsigned int v14; // eax
  __int64 v15; // r12
  char *Pool2; // rax
  size_t v17; // r14
  _DWORD *v18; // rdi
  char *v19; // rax
  char **v20; // rcx
  __int64 v21; // rdx
  PPROCESSOR_NUMBER v22; // r15
  ULONG ProcessorIndexFromNumber; // ecx
  ULONG v24; // eax
  _KSTATIC_AFFINITY_BLOCK *v25; // rdi
  ULONG v26; // edx
  unsigned __int64 v27; // r8
  _WORD *v28; // r9
  struct _KPRCB *v29; // r13
  int v30; // eax
  __int64 v31; // r15
  unsigned __int64 CoreProcessorSet; // r12
  int v33; // eax
  __int64 v34; // rcx
  bool v35; // al
  int v36; // eax
  int v37; // eax
  unsigned int v38; // eax
  struct _KPRCB *v39; // rbx
  __int64 v40; // r13
  unsigned __int16 *p_Count; // r8
  __int64 Group; // r15
  _PROCESSOR_NUMBER *v43; // r12
  size_t v44; // r8
  unsigned __int16 *v45; // r15
  int v46; // eax
  unsigned __int16 v47; // r9
  unsigned __int16 v48; // r10
  USHORT v49; // r9
  unsigned __int16 v50; // dx
  unsigned int v51; // r8d
  unsigned __int64 v52; // rcx
  unsigned __int16 v53; // r11
  unsigned __int16 Count; // ax
  unsigned __int16 v55; // dx
  unsigned __int64 v56; // r9
  __int64 v57; // rcx
  __int64 v58; // rax
  ULONG v59; // ebx
  ULONG v60; // r10d
  __int64 v61; // rdi
  __int64 v62; // rcx
  __int64 NodePrimarySubNode; // rax
  unsigned __int16 v64; // r11
  int v65; // edx
  unsigned __int64 v66; // r9
  unsigned int v67; // r8d
  __int64 v68; // r13
  unsigned int v69; // r15d
  PPROCESSOR_NUMBER v70; // rbx
  USHORT v71; // r8
  unsigned __int16 v72; // dx
  __int64 v73; // r9
  unsigned int v74; // edx
  unsigned __int64 v75; // rcx
  unsigned __int16 v76; // r8
  unsigned __int16 v77; // ax
  unsigned __int16 v78; // r11
  unsigned __int64 v79; // r10
  __int64 v80; // rcx
  __int64 v81; // rax
  int v82; // edx
  unsigned int v83; // eax
  unsigned int v84; // r15d
  __int64 v85; // rbx
  __int64 v86; // rdi
  int v88; // [rsp+58h] [rbp-B0h]
  unsigned int v89; // [rsp+5Ch] [rbp-ACh] BYREF
  ULONG v90; // [rsp+60h] [rbp-A8h]
  ULONG v91; // [rsp+64h] [rbp-A4h]
  __int64 v92; // [rsp+68h] [rbp-A0h]
  _QWORD Size[3]; // [rsp+70h] [rbp-98h] BYREF
  ULONG v94; // [rsp+88h] [rbp-80h]
  char *v95; // [rsp+90h] [rbp-78h]
  unsigned __int16 *v96; // [rsp+98h] [rbp-70h]
  unsigned __int16 *v97; // [rsp+A0h] [rbp-68h]
  unsigned __int16 *v98; // [rsp+A8h] [rbp-60h]
  _QWORD v99[18]; // [rsp+B8h] [rbp-50h] BYREF
  PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX v102; // [rsp+168h] [rbp+60h] BYREF
  PULONG v103; // [rsp+170h] [rbp+68h]

  v103 = Length;
  v102 = Information;
  v4 = RelationshipType;
  v5 = Information;
  memset(v99, 0, 0x50uLL);
  v7 = 0LL;
  v8 = KiMaximumGroups;
  v9 = 0;
  v90 = *Length;
  v10 = 0;
  v88 = 0;
  Size[0] = 8LL * (unsigned __int16)KiMaximumGroups;
  v11 = 0LL;
  v91 = 0;
  v12 = 236;
  v95 = 0LL;
  v13 = Size[0] + 8LL;
  v14 = 0;
  if ( ((v4 == RelationAll
      || (unsigned int)v4 <= RelationProcessorModule && _bittest(&v12, v4) && (v14 = 1, v4 == RelationCache))
     && (v14 = 6, v4 == RelationAll)
     || v4 == RelationProcessorCore)
    && (++v14, v4 == RelationAll)
    || v4 == RelationProcessorPackage )
  {
    ++v14;
  }
  if ( v4 == RelationProcessorDie )
  {
    ++v14;
  }
  else if ( v4 == RelationAll || v4 == RelationProcessorModule )
  {
    ++v14;
  }
  if ( v14 )
  {
    v15 = v14;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v13 * v14, 'PLQK');
    v95 = Pool2;
    if ( !Pool2 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    v17 = Size[0];
    v18 = Pool2 + 4;
    do
    {
      *((_WORD *)v18 - 2) = 1;
      *((_WORD *)v18 - 1) = v8;
      *v18 = 0;
      memset(v18 + 1, 0, v17);
      v18 = (_DWORD *)((char *)v18 + v13);
      --v15;
    }
    while ( v15 );
    v10 = v91;
    v7 = 0LL;
    v5 = v102;
    v9 = v91;
    v4 = RelationshipType;
    v12 = 236;
    v11 = v95;
  }
  v19 = v11;
  if ( v4 == RelationAll || (unsigned int)v4 <= RelationProcessorModule && _bittest(&v12, v4) )
  {
    v99[0] = v11;
    v19 = &v11[v13];
    if ( v4 == RelationAll || v4 == RelationCache )
    {
      v20 = (char **)&v99[1];
      v21 = 5LL;
      do
      {
        *v20 = v19;
        v19 += v13;
        ++v20;
        --v21;
      }
      while ( v21 );
      if ( v4 == RelationAll )
      {
        goto LABEL_178;
      }
    }
  }
  if ( v4 == RelationProcessorCore )
  {
LABEL_178:
    v99[6] = v19;
    v19 += v13;
    if ( v4 == RelationAll )
    {
      goto LABEL_32;
    }
  }
  if ( v4 == RelationProcessorPackage )
  {
LABEL_32:
    v99[7] = v19;
    v19 += v13;
  }
  if ( v4 == RelationProcessorDie )
  {
    v99[8] = v19;
  }
  else if ( v4 == RelationAll || v4 == RelationProcessorModule )
  {
    v99[9] = v19;
  }
  v22 = ProcessorNumber;
  if ( ProcessorNumber )
  {
    ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(ProcessorNumber);
    v91 = ProcessorIndexFromNumber;
    if ( ProcessorIndexFromNumber >= (unsigned int)KeNumberProcessors_0 )
    {
      v9 = STATUS_INVALID_PARAMETER;
      goto LABEL_173;
    }
    v24 = ProcessorIndexFromNumber;
    v7 = 0LL;
  }
  else
  {
    ProcessorIndexFromNumber = 0;
    v91 = 0;
    v24 = KeNumberProcessors_0 - 1;
  }
  v25 = (_KSTATIC_AFFINITY_BLOCK *)v99[0];
  LODWORD(v92) = v24;
  v26 = ProcessorIndexFromNumber;
  v94 = ProcessorIndexFromNumber;
  v27 = 0x140000000uLL;
  *(_OWORD *)&Size[1] = 0LL;
  if ( ProcessorIndexFromNumber <= v24 )
  {
    v28 = (_WORD *)v99[6];
    v98 = (unsigned __int16 *)v99[9];
    v97 = (unsigned __int16 *)v99[8];
    v96 = (unsigned __int16 *)v99[7];
    Size[0] = v99[6];
    while ( 1 )
    {
      v29 = (struct _KPRCB *)KiProcessorBlock[ProcessorIndexFromNumber];
      if ( v4 == RelationProcessorPackage || v4 == RelationAll )
      {
        KiCopyAffinityEx(v25, v25->KeFlushTbAffinity.Size, &v29->PackageProcessorSet.Count);
        LODWORD(v102) = 0;
        v89 = 0;
        v30 = KiTryPopulateLogicalProcessorInformation(
                &v25->KeFlushTbAffinity.Count,
                v96,
                v22 != 0LL,
                3,
                v5,
                v90,
                v10,
                (unsigned int *)&v102,
                &v89);
        v10 += (unsigned int)v102;
        v7 = 0LL;
        if ( v30 >= 0 )
        {
          if ( v89 )
          {
            v5 = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)((char *)v5 + v89);
          }
        }
        else
        {
          v9 = v30;
          v88 = v30;
        }
        v28 = (_WORD *)Size[0];
      }
      if ( v4 == RelationProcessorCore || v4 == RelationAll )
      {
        break;
      }
LABEL_64:
      if ( v4 != RelationProcessorDie )
      {
        if ( v4 == RelationProcessorModule || v4 == RelationAll )
        {
          KiCopyAffinityEx(v25, v25->KeFlushTbAffinity.Size, &v29->ModuleProcessorSet.Count);
          LODWORD(v102) = 0;
          v89 = 0;
          v37 = KiTryPopulateLogicalProcessorInformation(
                  &v25->KeFlushTbAffinity.Count,
                  v98,
                  v22 != 0LL,
                  7,
                  v5,
                  v90,
                  v10,
                  (unsigned int *)&v102,
                  &v89);
          v10 += (unsigned int)v102;
          v7 = 0LL;
          if ( v37 >= 0 )
          {
            if ( v89 )
            {
              v5 = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)((char *)v5 + v89);
            }
          }
          else
          {
            v9 = v37;
            v88 = v37;
          }
        }
        if ( v4 != RelationCache )
        {
          v88 = v9;
          if ( v4 != RelationAll )
          {
            goto LABEL_119;
          }
        }
        v38 = (unsigned int)v7;
        LODWORD(v102) = (_DWORD)v7;
        if ( v29->CacheCount <= (unsigned int)v7 )
        {
          goto LABEL_119;
        }
        v39 = v29;
        while ( 2 )
        {
          v40 = v38;
          p_Count = &v39->CacheProcessorSet[v38].Count;
          if ( KiSplitLargeCaches == (_DWORD)v7 )
          {
            KiCopyAffinityEx(v25, v25->KeFlushTbAffinity.Size, p_Count);
          }
          else
          {
            Group = v39->Group;
            LOWORD(Size[2]) = Group;
            if ( (unsigned __int16)Group >= *p_Count )
            {
              v43 = v7;
            }
            else
            {
              v43 = *(_PROCESSOR_NUMBER **)&p_Count[4 * Group + 4];
            }
            v44 = 8LL * v25->KeFlushTbAffinity.Count;
            Size[1] = v43;
            memset(&v25->KeSyncContextAffinity.8, 0, v44);
            v25->KeFlushTbAffinity.Count = 1;
            if ( (_WORD)Group )
            {
              if ( v25->KeFlushTbAffinity.Size > (unsigned __int16)Group )
              {
                v25->KeFlushTbAffinity.Count = Group + 1;
                goto LABEL_87;
              }
            }
            else
            {
LABEL_87:
              v25->KeFlushTbAffinity.Bitmap[Group] |= (unsigned __int64)v43;
            }
            v9 = v88;
          }
          v45 = (unsigned __int16 *)v99[v40 + 1];
          v46 = KiAndAffinityEx(&v25->KeFlushTbAffinity.Count, v45, 0LL, 0);
          v7 = 0LL;
          if ( !ProcessorNumber && v46 )
          {
            v22 = 0LL;
          }
          else
          {
            v47 = 0;
            if ( v45 )
            {
              v47 = v45[1];
            }
            KiOrAffinityEx((char *)v25, v45, v45, v47);
            v22 = ProcessorNumber;
            v7 = 0LL;
            if ( ProcessorNumber )
            {
              v48 = ProcessorNumber->Group;
            }
            else
            {
              KeFirstGroupAffinityEx((_GROUP_AFFINITY *)&Size[1], v25);
              v48 = Size[2];
              v7 = 0LL;
            }
            v49 = 0;
            v50 = 0;
            if ( v25->KeFlushTbAffinity.Count )
            {
              do
              {
                if ( v25->KeFlushTbAffinity.Bitmap[v50] )
                {
                  ++v49;
                }
                ++v50;
              }
              while ( v50 < v25->KeFlushTbAffinity.Count );
              v9 = v88;
            }
            v51 = (16 * v49 + 47) & 0xFFFFFFF8;
            v10 += v51;
            if ( v10 > v90 )
            {
              v9 = STATUS_INFO_LENGTH_MISMATCH;
              v88 = -1073741820;
            }
            else
            {
              v5->Relationship = RelationCache;
              v5->Size = v51;
              LOWORD(Size[2]) = v48;
              v5->Processor.Flags = v39->Cache[v40].Level;
              v5->Processor.EfficiencyClass = v39->Cache[v40].Associativity;
              v5->Cache.LineSize = v39->Cache[v40].LineSize;
              v5->Cache.CacheSize = v39->Cache[v40].Size;
              v5->Cache.Type = v39->Cache[v40].Type;
              v5->Cache.GroupCount = v49;
              *(_OWORD *)&v5->SharedComputeUnit.Reserved[4] = 0LL;
              WORD2(v5->SharedComputeUnit.GroupMasks[0].Mask) = 0;
              if ( v48 >= v25->KeFlushTbAffinity.Count )
              {
                v52 = 0LL;
              }
              else
              {
                v52 = v25->KeFlushTbAffinity.Bitmap[v48];
              }
              *(_OWORD *)&v5->SharedComputeUnit.GroupMasks[0].Group = 0LL;
              v5->Cache.GroupMask.Group = v48;
              v5->Cache.GroupMask.Mask = v52;
              v53 = 1;
              Count = v25->KeFlushTbAffinity.Count;
              v55 = 0;
              Size[1] = v52;
              if ( Count )
              {
                do
                {
                  if ( v55 != v48 )
                  {
                    LOWORD(Size[2]) = v55;
                    if ( v55 >= Count )
                    {
                      Size[1] = 0LL;
                    }
                    else
                    {
                      v56 = v25->KeFlushTbAffinity.Bitmap[v55];
                      Size[1] = v56;
                      if ( v56 )
                      {
                        v57 = 2LL * v53;
                        v58 = 2 * (v53++ + 3LL);
                        *((_QWORD *)&v5->SharedComputeUnit + v57 + 5) = 0LL;
                        *((_WORD *)&v5->Relationship + 4 * v58) = v55;
                        *(&v5->Cache.GroupMask.Mask + v57) = v56;
                      }
                    }
                  }
                  Count = v25->KeFlushTbAffinity.Count;
                  ++v55;
                }
                while ( v55 < v25->KeFlushTbAffinity.Count );
                v22 = ProcessorNumber;
              }
              v5 = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)((char *)v5 + v51);
              v7 = 0LL;
            }
          }
          v38 = (_DWORD)v102 + 1;
          LODWORD(v102) = v38;
          if ( v38 >= v39->CacheCount )
          {
            v4 = RelationshipType;
            goto LABEL_119;
          }
          continue;
        }
      }
      KiCopyAffinityEx(v25, v25->KeFlushTbAffinity.Size, &v29->DieProcessorSet.Count);
      LODWORD(v102) = 0;
      v89 = 0;
      v36 = KiTryPopulateLogicalProcessorInformation(
              &v25->KeFlushTbAffinity.Count,
              v97,
              v22 != 0LL,
              5,
              v5,
              v90,
              v10,
              (unsigned int *)&v102,
              &v89);
      v10 += (unsigned int)v102;
      v7 = 0LL;
      if ( v36 >= 0 )
      {
        if ( v89 )
        {
          v5 = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)((char *)v5 + v89);
        }
      }
      else
      {
        v9 = v36;
        v88 = v36;
      }
LABEL_119:
      v28 = (_WORD *)Size[0];
      ProcessorIndexFromNumber = v91 + 1;
      v91 = ProcessorIndexFromNumber;
      if ( ProcessorIndexFromNumber > (unsigned int)v92 )
      {
        v26 = v94;
        v27 = 0x140000000uLL;
        goto LABEL_121;
      }
    }
    v31 = v29->Group;
    CoreProcessorSet = v29->CoreProcessorSet;
    LOWORD(Size[2]) = v29->Group;
    Size[1] = CoreProcessorSet;
    v33 = KeAndGroupAffinityEx(v28, (_GROUP_AFFINITY *)&Size[1], 0LL);
    v7 = 0LL;
    if ( !ProcessorNumber && v33 )
    {
      goto LABEL_62;
    }
    v34 = Size[0];
    if ( *(_WORD *)Size[0] <= (unsigned __int16)v31 )
    {
      if ( *(_WORD *)(Size[0] + 2LL) <= (unsigned __int16)v31 )
      {
LABEL_60:
        v35 = v29->GroupSetMember != CoreProcessorSet;
        v10 += 48;
        if ( v10 > v90 )
        {
          v9 = STATUS_INFO_LENGTH_MISMATCH;
          v88 = -1073741820;
          goto LABEL_63;
        }
        v5->Relationship = RelationProcessorCore;
        v5->Size = 48;
        v5->Processor.Flags = v35;
        v5->Processor.EfficiencyClass = KiGetProcessorEfficiencyClass(v29);
        v5->Processor.GroupCount = 1;
        *(_OWORD *)((char *)&v5->NumaNode.NodeNumber + 2) = 0LL;
        *(_DWORD *)&v5->SharedComputeUnit.Reserved[10] = 0;
        v5->SharedComputeUnit.GroupMasks[0] = 0LL;
        v5->Processor.GroupMask[0].Group = v29->Group;
        v5->Processor.GroupMask[0].Mask = v29->CoreProcessorSet;
        v5 = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)((char *)v5 + 48);
LABEL_62:
        v9 = v88;
LABEL_63:
        v22 = ProcessorNumber;
        goto LABEL_64;
      }
      *(_WORD *)Size[0] = v31 + 1;
    }
    *(_QWORD *)(v34 + 8 * v31 + 8) |= CoreProcessorSet;
    goto LABEL_60;
  }
LABEL_121:
  if ( v4 == RelationNumaNode )
  {
    v59 = (unsigned __int16)KeNumberNodes;
    v60 = (unsigned int)v7;
    v61 = v26;
    do
    {
      v62 = *(_QWORD *)(v27 + 8LL * v60 + 13932224);
      if ( v22 )
      {
        NodePrimarySubNode = *(_QWORD *)(v62 + 8LL * v22->Group + 24);
      }
      else
      {
        NodePrimarySubNode = KeGetNodePrimarySubNode(v62);
      }
      if ( NodePrimarySubNode )
      {
        KiQuerySubNodeActiveAffinity(NodePrimarySubNode, (_GROUP_AFFINITY *)&Size[1], 0LL);
        v64 = Size[2];
        v65 = 0;
        v66 = Size[1];
        if ( !v22
          || (v67 = KiProcessorIndexToNumberMappingTable[v61],
              LOBYTE(v65) = v67 >> 6 == LOWORD(Size[2]),
              (v65 & (unsigned int)(Size[1] >> (v67 & 0x3F))) != 0) )
        {
          v10 += 48;
          if ( v10 > v90 )
          {
            v9 = STATUS_INFO_LENGTH_MISMATCH;
          }
          else
          {
            v5->Size = 48;
            v5->NumaNode.NodeNumber = v60;
            v5->Relationship = RelationNumaNode;
            *(_DWORD *)&v5->SharedComputeUnit.Reserved[12] = 0x10000;
            *(_OWORD *)v5->Group.Reserved = 0LL;
            v5->SharedComputeUnit.GroupMasks[0] = 0LL;
            v5->Processor.GroupMask[0].Group = v64;
            v5->Processor.GroupMask[0].Mask = v66;
            v5 = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)((char *)v5 + 48);
          }
        }
        v27 = 0x140000000uLL;
      }
      ++v60;
    }
    while ( v60 < v59 );
LABEL_168:
    if ( !v9 && !v10 )
    {
      v9 = STATUS_UNSUCCESSFUL;
    }
    goto LABEL_172;
  }
  v68 = v26;
  if ( v4 == RelationNumaNodeEx || v4 == RelationAll )
  {
    v69 = (unsigned int)v7;
    if ( (unsigned __int16)v7 < (unsigned __int16)KeNumberNodes )
    {
      v70 = ProcessorNumber;
      do
      {
        if ( !v70 || *(unsigned __int16 *)(*(_QWORD *)(KiProcessorBlock[v68] + 192) + 138LL) == v69 )
        {
          KeQueryNodeActiveAffinityEx(v69, &v25->KeFlushTbAffinity.Count, 0LL);
          v7 = 0LL;
          v71 = 0;
          v72 = 0;
          v73 = *(unsigned __int8 *)(KeNodeBlock[v69] + 12);
          if ( v25->KeFlushTbAffinity.Count )
          {
            do
            {
              if ( v25->KeFlushTbAffinity.Bitmap[v72] )
              {
                ++v71;
              }
              ++v72;
            }
            while ( v72 < v25->KeFlushTbAffinity.Count );
            v70 = ProcessorNumber;
            if ( v71 )
            {
              v74 = (16 * v71 + 39) & 0xFFFFFFF8;
              v10 += v74;
              if ( v10 > v90 )
              {
                v9 = STATUS_INFO_LENGTH_MISMATCH;
                v88 = -1073741820;
              }
              else
              {
                v5->Size = v74;
                v5->Relationship = RelationNumaNode;
                v5->NumaNode.NodeNumber = v69;
                v5->Processor.GroupCount = v71;
                *(_OWORD *)v5->Group.Reserved = 0LL;
                *(_WORD *)&v5->SharedComputeUnit.Reserved[12] = 0;
                if ( (unsigned __int16)v73 >= v25->KeFlushTbAffinity.Count )
                {
                  v75 = 0LL;
                }
                else
                {
                  v75 = v25->KeFlushTbAffinity.Bitmap[v73];
                }
                v5->SharedComputeUnit.GroupMasks[0] = 0LL;
                v5->Processor.GroupMask[0].Mask = v75;
                v5->Processor.GroupMask[0].Group = v73;
                v76 = 0;
                v77 = v25->KeFlushTbAffinity.Count;
                v78 = 1;
                if ( v25->KeFlushTbAffinity.Count )
                {
                  do
                  {
                    if ( v76 != (_WORD)v73 && v76 < v77 )
                    {
                      v79 = v25->KeFlushTbAffinity.Bitmap[v76];
                      if ( v79 )
                      {
                        v80 = v78++;
                        v81 = 2 * (v80 + 2);
                        *((_QWORD *)&v5->Processor.Flags + v81) = 0LL;
                        v5->Processor.GroupMask[v80].Group = v76;
                        *((_QWORD *)&v5->Relationship + v81) = v79;
                      }
                    }
                    v77 = v25->KeFlushTbAffinity.Count;
                    ++v76;
                  }
                  while ( v76 < v25->KeFlushTbAffinity.Count );
                  v9 = v88;
                }
                v5 = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)((char *)v5 + v74);
                v7 = 0LL;
              }
            }
          }
        }
        ++v69;
      }
      while ( v69 < (unsigned __int16)KeNumberNodes );
      v4 = RelationshipType;
    }
  }
  if ( v4 != RelationGroup && (v4 != RelationAll || ProcessorNumber != v7) )
  {
    goto LABEL_168;
  }
  v82 = (unsigned __int16)KiActiveGroups;
  v83 = (48 * (unsigned __int16)KiActiveGroups + 39) & 0xFFFFFFF8;
  v10 += v83;
  v91 = v10;
  if ( v10 <= v90 )
  {
    v5->Size = v83;
    v84 = (unsigned int)v7;
    v5->Group.MaximumGroupCount = KiMaximumGroups;
    v5->Relationship = RelationGroup;
    v5->Cache.LineSize = v82;
    *(_OWORD *)v5->Group.Reserved = 0LL;
    *(_DWORD *)&v5->SharedComputeUnit.Reserved[12] = 0;
    if ( v82 )
    {
      do
      {
        v85 = v84;
        v86 = 3LL * v84;
        v5->Cache.Reserved[48 * v84 + 12] = KeQueryMaximumProcessorCountEx(v84);
        v5->Cache.Reserved[48 * v84 + 13] = KeQueryActiveProcessorCountEx(v84);
        ++v84;
        v5->Group.GroupInfo[(unsigned __int64)v86 / 3].ActiveProcessorMask = qword_140D1EFF8[v85];
        *(GROUP_AFFINITY *)((char *)&v5->SharedComputeUnit.GroupMasks[v86] + 2) = 0LL;
        *(_OWORD *)((char *)&v5->SharedComputeUnit + 4 * v86 + 42) = 0LL;
        *(_DWORD *)((char *)&v5->SharedComputeUnit + 4 * v86 + 58) = 0;
        *((_WORD *)&v5->SharedComputeUnit + 2 * v86 + 31) = 0;
      }
      while ( v84 < (unsigned __int16)KiActiveGroups );
      v10 = v91;
      v9 = v88;
    }
    goto LABEL_168;
  }
  v9 = STATUS_INFO_LENGTH_MISMATCH;
LABEL_172:
  v11 = v95;
  *v103 = v10;
LABEL_173:
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  return v9;
}
