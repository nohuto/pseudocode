/*
 * XREFs of HalpInterruptParseMadt
 * Callers:
 *     HalpInterruptParseAcpiTables
 * Callees:
 *     HalpInterruptBlockSmtSiblings
 *     HalpInterruptGsiToLine
 *     HalpInterruptMapParkedPage
 *     HalpInterruptSetProblemEx
 *     HalpInterruptSortProcessorTable
 *     HalpMmAllocateMemoryInternal
 */

__int64 __fastcall HalpInterruptParseMadt(__int64 a1, int a2)
{
  __int64 v2; // r12
  __int64 v3; // rdi
  unsigned __int64 v4; // rbp
  unsigned int v5; // r10d
  unsigned __int64 v6; // r12
  unsigned int v7; // r13d
  int v8; // r8d
  char *v10; // r15
  __int64 v11; // rcx
  char *v12; // r9
  char *v13; // rdx
  char v14; // al
  unsigned int v15; // r10d
  unsigned __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r10
  __int64 v20; // r8
  __int64 v21; // rdi
  unsigned int *v22; // rax
  unsigned int v23; // r11d
  _DWORD *v24; // rdx
  __int64 v25; // r9
  bool v27; // zf
  _BYTE *v28; // r14
  __int64 v29; // rcx
  char *v30; // rdi
  char v31; // al
  __int64 MemoryInternal; // rcx
  int v33; // eax
  char v34; // al
  unsigned int v35; // ecx
  _DWORD *v36; // r8
  unsigned int v37; // r8d
  int v38; // r9d
  unsigned int v39; // esi
  int v40; // ebp
  unsigned int v41; // edi
  _DWORD *v42; // rdx
  unsigned int v43; // eax
  ULONG_PTR v44; // rdx
  __int64 v45; // r10
  ULONG_PTR v46; // r14
  __int64 v47; // r9
  _DWORD *v48; // rdx
  unsigned int v49; // eax
  _DWORD *v50; // rcx
  int v51; // eax
  __int64 v52; // rax
  __int64 v53; // rcx
  unsigned int v54; // eax
  int v55; // edx
  __int16 v56; // ax
  int v57; // eax
  __int16 v58; // ax
  BOOL v59; // eax
  __int64 *v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rdx
  unsigned int v63; // ecx
  ULONG_PTR v64; // rsi
  __int64 v65; // rcx
  int v66; // eax
  int v67; // ecx
  __int64 v68; // rax
  _OWORD *v69; // rcx
  _OWORD *v70; // rax
  __int128 v71; // xmm2
  __int128 v72; // xmm3
  __int128 v73; // xmm4
  __int128 v74; // xmm5
  ULONG_PTR v75; // rax
  unsigned __int64 v76; // rcx
  __int128 v77; // xmm2
  __int128 v78; // xmm3
  __int128 v79; // xmm4
  __int128 v80; // xmm5
  ULONG_PTR v81; // rdx
  __int64 v82; // r8
  ULONG_PTR v83; // rax
  unsigned __int64 v84; // rcx
  __int128 v85; // xmm2
  __int128 v86; // xmm3
  __int128 v87; // xmm4
  __int128 v88; // xmm5
  unsigned int v89; // [rsp+78h] [rbp+10h]
  __int64 v90; // [rsp+80h] [rbp+18h] BYREF

  v2 = *(unsigned int *)(a1 + 4);
  v3 = a1 + 44;
  v90 = 0LL;
  v4 = a1 + 46;
  v5 = 0;
  v6 = a1 + v2;
  v89 = 0;
  v7 = 0;
  v8 = 0;
  v10 = (char *)(a1 + 44);
  if ( !a2 )
  {
    if ( v4 <= v6 )
    {
      do
      {
        v11 = (unsigned __int8)v10[1];
        if ( (unsigned __int8)v11 < 2u )
        {
          break;
        }
        v12 = &v10[v11];
        if ( (unsigned __int64)&v10[v11] > v6 )
        {
          break;
        }
        v13 = v10;
        v10 += v11;
        v14 = *v13;
        if ( *v13 )
        {
          if ( v14 == 9 )
          {
            if ( (_BYTE)v11 == 16 )
            {
              v27 = (v13[8] & 1) == 0;
              goto LABEL_25;
            }
          }
          else
          {
            if ( v14 == 1 )
            {
              if ( (_BYTE)v11 == 12 )
              {
                ++HalpInterruptIoApicCount;
              }
              continue;
            }
            if ( v14 == 11 && (unsigned __int8)v11 >= 0x28u )
            {
              v27 = (v13[12] & 1) == 0;
              goto LABEL_25;
            }
          }
        }
        else if ( (_BYTE)v11 == 8 )
        {
          v27 = (v13[4] & 1) == 0;
LABEL_25:
          if ( !v27 )
          {
            LODWORD(HalpInterruptProcessorCount) = HalpInterruptProcessorCount + 1;
          }
          if ( ++v8 > (unsigned int)HalpInterruptMaxProcessors )
          {
            HalpInterruptMaxProcessors = v8;
          }
        }
      }
      while ( (unsigned __int64)(v12 + 2) <= v6 );
    }
    HalpInterruptIoApic = HalpMmAllocateMemoryInternal(16 * HalpInterruptIoApicCount, 1u);
    if ( !HalpInterruptIoApic )
    {
      HalpInterruptSetProblemEx(0LL, 30, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intsup.c", 0x6C7u);
      return 3221225495LL;
    }
    v15 = 0;
    v16 = a1 + *(unsigned int *)(a1 + 4);
    if ( v4 <= v16 )
    {
      do
      {
        v17 = *(unsigned __int8 *)(v3 + 1);
        if ( (unsigned __int8)v17 < 2u || v3 + v17 > v16 )
        {
          break;
        }
        v18 = v3;
        v3 += v17;
        if ( *(_BYTE *)v18 == 1 && (_BYTE)v17 == 12 )
        {
          v61 = HalpInterruptIoApic;
          v62 = 2LL * v15++;
          *(_DWORD *)(HalpInterruptIoApic + 8 * v62) = *(unsigned __int8 *)(v18 + 2);
          *(_DWORD *)(v61 + 8 * v62 + 4) = *(_DWORD *)(v18 + 4);
          *(_DWORD *)(v61 + 8 * v62 + 8) = *(_DWORD *)(v18 + 8);
        }
      }
      while ( v3 + 2 <= v16 );
    }
    if ( HalpInterruptIoApicCount )
    {
      v19 = (unsigned int)HalpInterruptIoApicCount;
      v20 = (unsigned int)HalpInterruptIoApicCount;
      v21 = HalpInterruptIoApic + 8;
      v22 = (unsigned int *)(HalpInterruptIoApic + 12);
      do
      {
        v23 = *(v22 - 1);
        v24 = (_DWORD *)v21;
        *v22 = -1;
        v25 = v19;
        do
        {
          if ( *v24 > v23 )
          {
            v63 = *v24 - v23;
            if ( v63 < *v22 )
            {
              *v22 = v63;
            }
          }
          v24 += 4;
          --v25;
        }
        while ( v25 );
        v22 += 4;
        --v20;
      }
      while ( v20 );
    }
    return v89;
  }
  if ( v4 > v6 )
  {
LABEL_46:
    if ( (unsigned int)HalpInterruptProcessorCount > 1 )
    {
      v35 = 0;
      if ( (_DWORD)HalpInterruptProcessorCount )
      {
        v36 = (_DWORD *)(HalpInterruptProcessorState + 8);
        while ( *v36 != HalpInterruptP0LocalId )
        {
          ++v35;
          v36 += 16;
          if ( v35 >= (unsigned int)HalpInterruptProcessorCount )
          {
            goto LABEL_51;
          }
        }
        v5 = v35;
      }
LABEL_51:
      v37 = ~(KeGetCurrentPrcb()->LogicalProcessorsPerCore - 1);
      v38 = v37 & HalpInterruptP0LocalId;
      v39 = ~(KeGetCurrentPrcb()->LogicalProcessorsPerCore * KeGetCurrentPrcb()->CoresPerPhysicalProcessor - 1);
      v40 = v39 & HalpInterruptP0LocalId;
      if ( v5 )
      {
        v69 = (_OWORD *)HalpInterruptProcessorState;
        v70 = (_OWORD *)(HalpInterruptProcessorState + ((unsigned __int64)v5 << 6));
        v71 = *(_OWORD *)HalpInterruptProcessorState;
        v72 = *(_OWORD *)(HalpInterruptProcessorState + 16);
        v73 = *(_OWORD *)(HalpInterruptProcessorState + 32);
        v74 = *(_OWORD *)(HalpInterruptProcessorState + 48);
        *(_OWORD *)HalpInterruptProcessorState = *v70;
        v69[1] = v70[1];
        v69[2] = v70[2];
        v69[3] = v70[3];
        *v70 = v71;
        v70[1] = v72;
        v70[2] = v73;
        v70[3] = v74;
      }
      v41 = 1;
      if ( (unsigned int)HalpInterruptProcessorCount > 1 )
      {
        v42 = (_DWORD *)(HalpInterruptProcessorState + 72);
        do
        {
          if ( (v37 & *v42) != v38 )
          {
            break;
          }
          ++v41;
          v42 += 16;
        }
        while ( v41 < (unsigned int)HalpInterruptProcessorCount );
      }
      v43 = v41 + 1;
      if ( v41 + 1 < (unsigned int)HalpInterruptProcessorCount )
      {
        v44 = HalpInterruptProcessorState + ((unsigned __int64)v43 << 6);
        v45 = (unsigned int)HalpInterruptProcessorCount - v43;
        do
        {
          if ( (v37 & *(_DWORD *)(v44 + 8)) == v38 )
          {
            v75 = HalpInterruptProcessorState;
            v76 = (unsigned __int64)v41++ << 6;
            v77 = *(_OWORD *)(v76 + HalpInterruptProcessorState);
            v78 = *(_OWORD *)(v76 + HalpInterruptProcessorState + 16);
            v79 = *(_OWORD *)(v76 + HalpInterruptProcessorState + 32);
            v80 = *(_OWORD *)(v76 + HalpInterruptProcessorState + 48);
            *(_OWORD *)(v76 + HalpInterruptProcessorState) = *(_OWORD *)v44;
            *(_OWORD *)(v76 + v75 + 16) = *(_OWORD *)(v44 + 16);
            *(_OWORD *)(v76 + v75 + 32) = *(_OWORD *)(v44 + 32);
            *(_OWORD *)(v76 + v75 + 48) = *(_OWORD *)(v44 + 48);
            *(_OWORD *)v44 = v77;
            *(_OWORD *)(v44 + 16) = v78;
            *(_OWORD *)(v44 + 32) = v79;
            *(_OWORD *)(v44 + 48) = v80;
          }
          v44 += 64LL;
          --v45;
        }
        while ( v45 );
      }
      if ( v41 > 1 )
      {
        HalpInterruptHyperThreading = 1;
      }
      v46 = HalpInterruptProcessorState;
      HalpInterruptSortProcessorTable(HalpInterruptProcessorState + 64, v41 - 1);
      v47 = v41;
      if ( v41 < (unsigned int)HalpInterruptProcessorCount )
      {
        v48 = (_DWORD *)(((unsigned __int64)v41 << 6) + v46 + 8);
        do
        {
          if ( (v39 & *v48) != v40 )
          {
            break;
          }
          ++v41;
          v48 += 16;
        }
        while ( v41 < (unsigned int)HalpInterruptProcessorCount );
      }
      v49 = v41 + 1;
      if ( v41 + 1 < (unsigned int)HalpInterruptProcessorCount )
      {
        v81 = HalpInterruptProcessorState + ((unsigned __int64)v49 << 6);
        v82 = (unsigned int)HalpInterruptProcessorCount - v49;
        do
        {
          if ( (v39 & *(_DWORD *)(v81 + 8)) == v40 )
          {
            v83 = HalpInterruptProcessorState;
            v84 = (unsigned __int64)v41++ << 6;
            v85 = *(_OWORD *)(v84 + HalpInterruptProcessorState);
            v86 = *(_OWORD *)(v84 + HalpInterruptProcessorState + 16);
            v87 = *(_OWORD *)(v84 + HalpInterruptProcessorState + 32);
            v88 = *(_OWORD *)(v84 + HalpInterruptProcessorState + 48);
            *(_OWORD *)(v84 + HalpInterruptProcessorState) = *(_OWORD *)v81;
            *(_OWORD *)(v84 + v83 + 16) = *(_OWORD *)(v81 + 16);
            *(_OWORD *)(v84 + v83 + 32) = *(_OWORD *)(v81 + 32);
            *(_OWORD *)(v84 + v83 + 48) = *(_OWORD *)(v81 + 48);
            *(_OWORD *)v81 = v85;
            *(_OWORD *)(v81 + 16) = v86;
            *(_OWORD *)(v81 + 32) = v87;
            *(_OWORD *)(v81 + 48) = v88;
          }
          v81 += 64LL;
          --v82;
        }
        while ( v82 );
      }
      HalpInterruptSortProcessorTable(HalpInterruptProcessorState + (v47 << 6), v41 - v47);
      HalpInterruptSortProcessorTable(
        HalpInterruptProcessorState + ((unsigned __int64)v41 << 6),
        HalpInterruptProcessorCount - v41);
      if ( HalpInterruptHyperThreading && HalpInterruptBlockHyperthreading )
      {
        HalpInterruptBlockSmtSiblings();
      }
    }
    return v89;
  }
  while ( 1 )
  {
    v28 = v10 + 1;
    v29 = (unsigned __int8)v10[1];
    if ( (unsigned __int8)v29 < 2u || (unsigned __int64)&v10[v29] > v6 )
    {
LABEL_45:
      v5 = 0;
      goto LABEL_46;
    }
    v30 = v10;
    v10 += v29;
    v31 = *v30;
    if ( !*v30 )
    {
      if ( (_BYTE)v29 != 8 )
      {
        goto LABEL_44;
      }
      v50 = (_DWORD *)(HalpInterruptProcessorState + ((unsigned __int64)v7 << 6));
      if ( (v30[4] & 1) == 0 )
      {
        goto LABEL_44;
      }
      *v50 = (unsigned __int8)v30[3];
      v50[1] = (unsigned __int8)v30[2];
      v51 = (unsigned __int8)v30[3];
LABEL_73:
      v50[2] = v51;
      ++v7;
      goto LABEL_44;
    }
    if ( v31 == 9 )
    {
      if ( (_BYTE)v29 != 16 )
      {
        goto LABEL_44;
      }
      v50 = (_DWORD *)(HalpInterruptProcessorState + ((unsigned __int64)v7 << 6));
      if ( (v30[8] & 1) == 0 )
      {
        goto LABEL_44;
      }
      *v50 = *((_DWORD *)v30 + 1);
      v50[1] = *((_DWORD *)v30 + 3);
      v51 = *((_DWORD *)v30 + 1);
      goto LABEL_73;
    }
    if ( v31 == 11 )
    {
      if ( (unsigned __int8)v29 >= 0x28u && ((unsigned int)HalpInterruptGicVersion < 3 || (unsigned __int8)v29 >= 0x4Cu) )
      {
        v64 = HalpInterruptProcessorState + ((unsigned __int64)v7 << 6);
        if ( (v30[12] & 1) != 0 )
        {
          v65 = *((_QWORD *)v30 + 3);
          if ( *((_DWORD *)v30 + 4) == 1 && v65 )
          {
            v66 = HalpInterruptMapParkedPage(v65, HalpInterruptProcessorState + ((unsigned __int64)v7 << 6));
            v89 = v66;
            if ( v66 == -1073741670 )
            {
              return 3221225626LL;
            }
            if ( v66 >= 0 )
            {
              if ( (unsigned int)HalpInterruptGicVersion < 3 )
              {
                v67 = *((_DWORD *)v30 + 1);
              }
              else
              {
                v67 = (*(_QWORD *)(v30 + 68) >> 8) & 0xFF000000 | *((_DWORD *)v30 + 17) & 0xFFFFFF;
              }
              *(_DWORD *)v64 = v67;
              *(_DWORD *)(v64 + 4) = *((_DWORD *)v30 + 2);
              *(_DWORD *)(v64 + 8) = *((_DWORD *)v30 + 1);
              *(_DWORD *)(v64 + 40) = *((_DWORD *)v30 + 5);
              if ( *v28 < 0x4Cu )
              {
                *(_QWORD *)(v64 + 48) = 0LL;
                *(_BYTE *)(v64 + 45) = 0;
              }
              else
              {
                *(_QWORD *)(v64 + 48) = *(_QWORD *)(v30 + 68);
                *(_BYTE *)(v64 + 45) = 1;
                if ( *v28 >= 0x4Du )
                {
                  *(_BYTE *)(v64 + 44) = v30[76];
                }
              }
              if ( (v30[12] & 2) != 0 )
              {
                *(_BYTE *)(v64 + 14) = 1;
              }
              ++v7;
              v89 = v66;
            }
          }
          else
          {
            v89 = -1073741811;
          }
        }
      }
      goto LABEL_44;
    }
    if ( v31 == 3 )
    {
      break;
    }
    if ( v31 == 4 && (_BYTE)v29 == 6 )
    {
LABEL_38:
      MemoryInternal = HalpMmAllocateMemoryInternal(24, 1u);
      if ( !MemoryInternal )
      {
        return 3221225626LL;
      }
      *(_OWORD *)MemoryInternal = 0LL;
      *(_QWORD *)(MemoryInternal + 16) = 0LL;
      *(_BYTE *)(MemoryInternal + 8) = 1;
      if ( *v30 == 4 )
      {
        v33 = (unsigned __int8)v30[2];
        *(_DWORD *)(MemoryInternal + 12) = v33;
        if ( v30[2] == -1 )
        {
          v33 = -1;
        }
        *(_DWORD *)(MemoryInternal + 12) = v33;
        *(_DWORD *)(MemoryInternal + 16) = *(unsigned __int16 *)(v30 + 3);
        v34 = v30[5];
      }
      else
      {
        *(_DWORD *)(MemoryInternal + 12) = *((_DWORD *)v30 + 1);
        *(_DWORD *)(MemoryInternal + 16) = *((unsigned __int16 *)v30 + 1);
        v34 = v30[8];
      }
      *(_DWORD *)(MemoryInternal + 20) = -(v34 != 0) - 4;
      *(_QWORD *)MemoryInternal = HalpInterruptNmiSources;
      HalpInterruptNmiSources = MemoryInternal;
      goto LABEL_44;
    }
    if ( v31 == 10 )
    {
      if ( (_BYTE)v29 == 12 )
      {
        goto LABEL_38;
      }
    }
    else if ( v31 == 2 && (_BYTE)v29 == 10 )
    {
      if ( (int)HalpInterruptGsiToLine(*((_DWORD *)v30 + 1), &v90) >= 0 )
      {
        v52 = HalpMmAllocateMemoryInternal(40, 1u);
        v53 = v52;
        if ( !v52 )
        {
          return 3221225626LL;
        }
        *(_OWORD *)v52 = 0LL;
        *(_OWORD *)(v52 + 16) = 0LL;
        *(_QWORD *)(v52 + 32) = 0LL;
        v54 = (unsigned __int8)v30[3];
        if ( v54 >= 8 )
        {
          v54 -= 8;
          v55 = 45057;
        }
        else
        {
          v55 = 45056;
        }
        *(_DWORD *)(v53 + 16) = v55;
        *(_DWORD *)(v53 + 20) = v54;
        *(_QWORD *)(v53 + 24) = v90;
        v56 = *((_WORD *)v30 + 4) & 3;
        if ( !v56 || (v27 = v56 == 1, v57 = 2, v27) )
        {
          v57 = 1;
        }
        *(_DWORD *)(v53 + 36) = v57;
        v58 = *((_WORD *)v30 + 4) & 0xC;
        v59 = !v58 || v58 == 4;
        *(_DWORD *)(v53 + 32) = v59;
        v60 = (__int64 *)qword_140C60DF8;
        if ( *(__int64 **)qword_140C60DF8 != &HalpInterruptOverrides )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v53 = &HalpInterruptOverrides;
        *(_QWORD *)(v53 + 8) = v60;
        *v60 = v53;
        qword_140C60DF8 = v53;
      }
      v89 = 0;
    }
LABEL_44:
    if ( (unsigned __int64)(v10 + 2) > v6 )
    {
      goto LABEL_45;
    }
  }
  if ( (_BYTE)v29 != 8 )
  {
    goto LABEL_44;
  }
  v68 = HalpMmAllocateMemoryInternal(24, 1u);
  if ( v68 )
  {
    *(_BYTE *)(v68 + 8) = 0;
    *(_DWORD *)(v68 + 16) = *((unsigned __int16 *)v30 + 1);
    *(_DWORD *)(v68 + 20) = *((_DWORD *)v30 + 1);
    *(_QWORD *)v68 = HalpInterruptNmiSources;
    HalpInterruptNmiSources = v68;
    goto LABEL_44;
  }
  return 3221225626LL;
}
