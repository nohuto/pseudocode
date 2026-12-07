/*
 * XREFs of MiWriteAwePtes
 * Callers:
 *     MiDeleteVadAwePtes
 *     NtMapUserPhysicalPages
 *     NtMapUserPhysicalPagesScatter
 * Callees:
 *     __security_check_cookie
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiDecrementAweMapCount
 *     MiDeleteEmptyPageTables
 *     MiFlushGraphicsPtes
 *     MiFlushTbList
 *     MiGetAweNode
 *     MiGetAweViewPageSize
 *     MiGetLeafVa
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 *     MiLockHugePfnInternal
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiMakeValidPte
 *     MiPageSizeToPteLevel
 *     MiPageTableLockIsContended
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUpdateAwePageTable
 *     MiWorkingSetIsContended
 *     MiWriteAweClusterPte
 */

__int64 __fastcall MiWriteAwePtes(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, ULONG_PTR a5, char a6)
{
  __int64 v8; // r10
  __int64 v9; // r15
  __int64 AweViewPageSize; // rax
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // rdi
  __int64 v13; // r10
  __int64 v14; // r11
  int v15; // r9d
  int v16; // ecx
  __int64 v17; // rax
  unsigned __int64 v18; // rdi
  __int64 v19; // rax
  unsigned int v20; // ebx
  unsigned int v21; // edx
  int v22; // r13d
  unsigned __int64 ValidPte; // r14
  int v24; // esi
  unsigned __int8 v25; // al
  __int64 v26; // rdx
  __int64 v27; // r8
  int v28; // eax
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // rdx
  int v31; // ecx
  unsigned int v32; // r11d
  unsigned int *v33; // rbx
  int v34; // eax
  unsigned __int64 v35; // rax
  unsigned int v36; // esi
  __int64 v37; // rcx
  unsigned __int64 v38; // rbx
  __int64 v39; // rax
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // r13
  int updated; // edi
  __int64 v43; // rdx
  unsigned __int64 v44; // r10
  unsigned __int64 LeafVa; // rax
  __int64 v46; // r9
  ULONG_PTR v47; // rax
  int v48; // r9d
  __int64 v49; // rdi
  ULONG_PTR v50; // r13
  __int64 v51; // rbx
  unsigned __int64 v52; // rbx
  unsigned __int64 v53; // rbx
  __int64 v54; // r12
  __int64 *v55; // rdi
  __int64 v56; // rax
  __int64 v57; // rdx
  unsigned __int64 v58; // r8
  __int64 v59; // r8
  int v60; // ebx
  __int64 v61; // rdx
  unsigned __int64 v62; // rax
  unsigned __int64 v63; // r9
  char v64; // r10
  __int64 v65; // rsi
  int v66; // ebx
  unsigned __int64 v67; // r13
  __int64 v68; // rdi
  __int64 v69; // r15
  __int64 v70; // rcx
  unsigned __int64 v71; // rax
  unsigned __int64 v72; // r9
  char v73; // r10
  unsigned __int8 v75; // [rsp+30h] [rbp-D0h]
  signed int v76; // [rsp+34h] [rbp-CCh]
  int v77; // [rsp+38h] [rbp-C8h]
  int v78; // [rsp+3Ch] [rbp-C4h]
  unsigned __int64 *v79; // [rsp+40h] [rbp-C0h]
  unsigned int v80; // [rsp+48h] [rbp-B8h]
  BOOL v81; // [rsp+4Ch] [rbp-B4h]
  __int64 v82; // [rsp+50h] [rbp-B0h]
  __int64 v83; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v84; // [rsp+60h] [rbp-A0h]
  __int64 v85; // [rsp+68h] [rbp-98h]
  __int64 v86; // [rsp+70h] [rbp-90h]
  unsigned __int64 v87; // [rsp+78h] [rbp-88h]
  ULONG_PTR v88; // [rsp+80h] [rbp-80h]
  unsigned __int64 v89; // [rsp+88h] [rbp-78h]
  __int64 v90; // [rsp+90h] [rbp-70h]
  int v91; // [rsp+98h] [rbp-68h] BYREF
  __int64 v92; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v93; // [rsp+A8h] [rbp-58h]
  __int64 v94; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v95; // [rsp+B8h] [rbp-48h]
  __int64 v96; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v97; // [rsp+C8h] [rbp-38h]
  __int64 v98; // [rsp+D0h] [rbp-30h]
  __int64 v99; // [rsp+D8h] [rbp-28h] BYREF
  ULONG_PTR v100; // [rsp+E0h] [rbp-20h]
  _QWORD v101[24]; // [rsp+F0h] [rbp-10h] BYREF

  v95 = a3;
  v97 = a2;
  v98 = a4;
  memset(v101, 0, 0xB8uLL);
  v8 = *(_QWORD *)(a1 + 32);
  v9 = 0LL;
  v94 = 0LL;
  v92 = v8;
  v79 = &KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[26];
  v86 = *(_QWORD *)(v8 + 16);
  AweViewPageSize = MiGetAweViewPageSize(a1);
  v12 = v11;
  if ( AweViewPageSize )
  {
    v12 = AweViewPageSize;
  }
  v87 = v12;
  v77 = MiPageSizeToPteLevel(v12);
  v84 = 0LL;
  v15 = v77;
  v85 = 0LL;
  v16 = 0x4000000;
  v88 = 0LL;
  if ( v77 < 1 )
  {
    v16 = 0;
  }
  v82 = 0LL;
  v76 = 0;
  v17 = 1LL;
  v96 = 0LL;
  if ( v12 == 16 )
  {
    v17 = v14;
  }
  LODWORD(v101[0]) = 1;
  v18 = 0LL;
  v90 = v17;
  v19 = *(_QWORD *)(a1 + 24);
  WORD2(v101[0]) = 0;
  v101[2] = 0LL;
  LODWORD(v101[1]) = 20;
  v101[3] = 0LL;
  if ( (a6 & 1) != 0 )
  {
    v20 = *(_DWORD *)(v19 + 48);
    v83 = v19;
    v21 = v16 | 0x80000000;
    if ( (v20 & 0x600000) == 0x600000 )
    {
      v21 = v16;
    }
    v80 = v21;
    if ( (*(_DWORD *)(v13 + 8) & 1) != 0 )
    {
      v22 = 4;
    }
    else
    {
      v22 = (v20 >> 7) & 0x1F;
    }
    v78 = v22;
    ValidPte = MiMakeValidPte(0xFFFFF6BFFFFFFF78uLL, 0LL, v22 | v21);
    v24 = (v20 >> 12) & 0x7F;
    v93 = ValidPte;
    v25 = MiLockWorkingSetShared((__int64)v79);
    v27 = v83;
    v15 = v77;
    v75 = v25;
    v81 = (v20 & 0x2200000) == 35651584;
  }
  else
  {
    v28 = *(_DWORD *)(v19 + 48);
    v83 = 0LL;
    v93 = 0LL;
    v78 = 24;
    v75 = 17;
    v80 = v16 | 0x80000000;
    v27 = 0LL;
    v26 = (v28 & 0x2200000) == 35651584;
    ValidPte = 0LL;
    v81 = (v28 & 0x2200000) == 35651584;
    v24 = 0;
  }
  v29 = 0LL;
  v89 = 0LL;
  if ( !v95 )
  {
    goto LABEL_120;
  }
  while ( 1 )
  {
    if ( v98 )
    {
      v30 = *(_QWORD *)(v98 + 8 * v29);
      a5 = ((v30 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v31 = v15;
      if ( v15 )
      {
        do
        {
          a5 = ((a5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          --v31;
        }
        while ( v31 );
        v9 = v94;
      }
      if ( v30 < (*(unsigned int *)(v27 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v27 + 32) << 32)) << 12
        || v30 > (((*(unsigned int *)(v27 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v27 + 33) << 32)) << 12) | 0xFFF) )
      {
        v83 = MiGetAweNode(v30)[3];
        v33 = (unsigned int *)(v83 + 48);
        if ( (*(_DWORD *)(v92 + 8) & 1) != 0 )
        {
          v34 = 4;
        }
        else
        {
          v34 = (*v33 >> 7) & 0x1F;
        }
        v78 = v34;
        v35 = MiMakeValidPte(0xFFFFF6BFFFFFFF78uLL, 0LL, v34 | v32);
        v36 = *v33;
        ValidPte = v35;
        v29 = v89;
        v24 = (v36 >> 12) & 0x7F;
        v93 = v35;
      }
      v37 = v97;
      if ( v97 && *(_QWORD *)(v97 + 8 * v29) )
      {
        v38 = ValidPte;
      }
      else
      {
        v38 = ZeroPte;
      }
    }
    else
    {
      v37 = v97;
      v38 = ZeroPte;
      if ( v97 )
      {
        v38 = ValidPte;
      }
    }
    if ( (v38 & 1) != 0 )
    {
      v39 = *(_QWORD *)(v37 + 8 * v89);
      if ( v39 >= 0 )
      {
        v38 ^= (v38 ^ (v39 << 12)) & 0xFFFFFFFFFF000LL;
      }
      else
      {
        v38 = MiMakeValidPte(0xFFFFF6BFFFFFFF78uLL, v39 & 0x7FFFFFFFFFFFFFFFLL, v80 | v78 & 0xFFFFFFF9 | 1);
      }
    }
    v40 = (a5 >> 9) & 0x7FFFFFFFF8LL;
    if ( v83 )
    {
      v41 = v40 - 0x98000000000LL;
      if ( v18 != v40 - 0x98000000000LL )
      {
        if ( v18 )
        {
          updated = MiUpdateAwePageTable(v18, v82, v76);
          MiFlushTbList(v101);
          if ( v81 && v85 )
          {
            MiFlushGraphicsPtes(v85, ((__int64)(v88 - v85) >> 3) + 1);
            v85 = 0LL;
          }
          MiUnlockPageTableInternal((__int64)v79, v84);
          if ( updated )
          {
            LOBYTE(v43) = v75;
            MiUnlockWorkingSetShared(v79, v43);
            MiGetLeafVa(v84 + 8);
            LeafVa = MiGetLeafVa(v44);
            MiDeleteEmptyPageTables(LeafVa, v46 - 1, 1);
            v75 = MiLockWorkingSetShared((__int64)v79);
          }
          v82 = 0LL;
          v76 = 0;
        }
        MiMakeSystemAddressValid(a5, 0LL, v24, v75, 0);
        v84 = v41;
      }
    }
    else
    {
      v84 = v40 - 0x98000000000LL;
    }
    v47 = v85;
    v48 = 0;
    v49 = *(_QWORD *)a5;
    if ( !v85 )
    {
      v47 = a5;
    }
    v99 = *(_QWORD *)a5;
    v85 = v47;
    v100 = a5 + 8 * v90;
    v50 = v100 - 8;
    v88 = v100 - 8;
    if ( (v38 & 1) != 0 )
    {
      if ( (v49 & 1) != 0 )
      {
        if ( v38 != v49 )
        {
          v48 = (v77 != 0) + 1;
        }
      }
      else
      {
        v48 = 5;
        if ( (v49 & 0x800) == 0 )
        {
          v82 += v90;
          if ( !v49 )
          {
            v76 += v90;
          }
        }
      }
    }
    else if ( v49 )
    {
      v76 -= v90;
      v82 -= v90;
      if ( (v49 & 1) == 0 || (v48 = 3, !v77) )
      {
        v48 = 4;
      }
    }
    MiWriteAweClusterPte((__int64)v79, (__int64 *)a5, v38, v48, v90);
    if ( v49 )
    {
      if ( (v49 & 1) != 0 )
      {
        if ( v83 )
        {
          if ( v77 )
          {
            if ( v90 )
            {
              v51 = v90;
              do
              {
                MiInsertLargeTbFlushEntry((__int64)v101, v77, a5);
                a5 += 8LL;
                --v51;
              }
              while ( v51 );
              v50 = v88;
            }
          }
          else
          {
            MiInsertTbFlushEntry((__int64)v101, (__int64)(a5 << 25) >> 16, v90, 0);
          }
        }
        v52 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v99);
      }
      else
      {
        v52 = v49;
        if ( qword_140C65C00 && (v49 & 0x10) == 0 )
        {
          v52 = v49 & ~qword_140C65C00;
        }
      }
      v53 = (v52 >> 12) & 0xFFFFFFFFFFLL;
    }
    else
    {
      v53 = -1LL;
    }
    if ( !v49 )
    {
      goto LABEL_84;
    }
    v54 = v92;
    if ( (*(_DWORD *)(v92 + 8) & 8) != 0 )
    {
      v9 ^= (v9 ^ (v53 >> 18)) & 0x3FFFFF;
      v94 = v9;
      v55 = (__int64 *)(qword_140C67EB0 + 8 * (v9 & 0x3FFFFF));
      if ( (((unsigned __int64)*v55 >> 17) & 0x3FFFFF) == 1 )
      {
        goto LABEL_83;
      }
      MiLockHugePfnInternal(qword_140C67EB0 + 8 * (v9 & 0x3FFFFF), 0);
      v56 = *v55;
      v57 = ((unsigned __int64)*v55 >> 17) & 0x3FFFFF;
      if ( v57 != 1 )
      {
        v56 ^= (v56 ^ ((((unsigned __int64)*v55 >> 17) - 1) << 17)) & 0x7FFFFE0000LL;
      }
      *v55 = v56;
      _InterlockedAnd(
        (volatile signed __int32 *)(qword_140C67EB8 + 4 * (((((__int64)v55 - qword_140C67EB0) >> 3) & 0x3FFFFFuLL) >> 5)),
        ~(1 << ((((__int64)v55 - qword_140C67EB0) >> 3) & 0x1F)));
      if ( v57 == 1 )
      {
LABEL_83:
        MiDecrementAweMapCount(v54, v53, &v96, 0);
      }
LABEL_84:
      v26 = v86;
      v58 = v87;
      goto LABEL_85;
    }
    v58 = v87;
    v67 = 0LL;
    v26 = v86;
    v68 = 48 * v53 - 0x220000000000LL;
    if ( v87 )
    {
      v69 = v92;
      do
      {
        if ( (*(_QWORD *)(v68 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 1 )
        {
          goto LABEL_115;
        }
        v91 = 0;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v68 + 24), 0x3FuLL) )
        {
          do
          {
            do
            {
              KeYieldProcessorEx(&v91);
            }
            while ( *(__int64 *)(v68 + 24) < 0 );
          }
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v68 + 24), 0x3FuLL) );
          v58 = v87;
        }
        v70 = *(_QWORD *)(v68 + 24) & 0x3FFFFFFFFFFFFFFFLL;
        if ( v70 != 1 )
        {
          *(_QWORD *)(v68 + 24) ^= (*(_QWORD *)(v68 + 24) ^ (v70 - 1)) & 0x3FFFFFFFFFFFFFFFLL;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v68 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v70 == 1 )
        {
LABEL_115:
          MiDecrementAweMapCount(v69, v53, &v96, 0);
          v58 = v87;
        }
        v26 = v86;
        v68 += 48 * v86;
        v53 += v86;
        v67 += v86;
      }
      while ( v67 < v58 );
      ValidPte = v93;
      v9 = v94;
    }
    v50 = v88;
LABEL_85:
    v29 = v89 + 1;
    a5 = v100;
    if ( (((_BYTE)++v89 * (_BYTE)v90) & 0x3F) != 0 && v58 == v26 )
    {
      v18 = v84;
    }
    else
    {
      v18 = v84;
      if ( MiWorkingSetIsContended((__int64)v79)
        || (unsigned int)MiPageTableLockIsContended(v59, v84)
        || KeShouldYieldProcessor() )
      {
        if ( v29 == v95 )
        {
          break;
        }
        v60 = MiUpdateAwePageTable(v84, v82, v76);
        MiFlushTbList(v101);
        if ( v81 && v85 )
        {
          MiFlushGraphicsPtes(v85, ((__int64)(v50 - v85) >> 3) + 1);
          v85 = 0LL;
        }
        MiUnlockPageTableInternal((__int64)v79, v84);
        LOBYTE(v61) = v75;
        MiUnlockWorkingSetShared(v79, v61);
        if ( v60 && v83 )
        {
          MiGetLeafVa(v84 + 8);
          v62 = MiGetLeafVa(v84);
          MiDeleteEmptyPageTables(v62, v63, v64);
        }
        v18 = 0LL;
        v82 = 0LL;
        v76 = 0;
        v84 = 0LL;
        MiLockWorkingSetShared((__int64)v79);
        v29 = v89;
      }
    }
    v15 = v77;
    if ( v29 >= v95 )
    {
      break;
    }
    v27 = v83;
  }
  if ( !v18 )
  {
LABEL_120:
    v65 = v83;
    v66 = 0;
    goto LABEL_121;
  }
  v65 = v83;
  v66 = MiUpdateAwePageTable(v18, v82, v76);
  if ( v83 )
  {
    MiFlushTbList(v101);
    if ( v81 && v85 )
    {
      MiFlushGraphicsPtes(v85, ((__int64)(v50 - v85) >> 3) + 1);
    }
    MiUnlockPageTableInternal((__int64)v79, v18);
LABEL_121:
    LOBYTE(v26) = v75;
    MiUnlockWorkingSetShared(v79, v26);
    if ( v66 && v65 )
    {
      MiGetLeafVa(v18 + 8);
      v71 = MiGetLeafVa(v18);
      MiDeleteEmptyPageTables(v71, v72, v73);
    }
  }
  return v96;
}
