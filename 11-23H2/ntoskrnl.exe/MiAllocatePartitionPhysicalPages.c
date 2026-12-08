/*
 * XREFs of MiAllocatePartitionPhysicalPages
 * Callers:
 *     MiReleasePartitionHugeIoSpace
 *     MmManagePartitionMoveMemory
 * Callees:
 *     ExFreePoolWithTag
 *     MiAcquireNonPagedResources
 *     MiAddMdlToPartitionTree
 *     MiAddRangeToPartitionTree
 *     MiAllocateAcceleratorDescriptor
 *     MiAllocatePagesForMdl
 *     MiDeleteAcceleratorDescriptor
 *     MiFindLargeNodePage
 *     MiFreeMdlPageRun
 *     MiFreePagesFromMdl
 *     MiFreePartitionTree
 *     MiGetHugeBadRangeFromNode
 *     MiGetHugeRangeFromNode
 *     MiHugeRangeIsZeroed
 *     MiInsertHugeRangeInList
 *     MiInsertPartitionPages
 *     MiLockHugePfn
 *     MiReleaseNonPagedResources
 *     MiSelectEngine
 *     MiUnlockHugePfn
 *     MiUpdatePartitionLargePfnBitMap
 *     MiZeroLargePage
 */

__int64 __fastcall MiAllocatePartitionPhysicalPages(
        unsigned __int16 *a1,
        __int64 a2,
        unsigned __int64 a3,
        int a4,
        __int16 a5,
        unsigned int a6)
{
  unsigned __int16 *v6; // r13
  int v9; // ecx
  int v10; // eax
  int v11; // r9d
  __int64 v12; // r8
  int v13; // r14d
  int v15; // r15d
  int v16; // edi
  unsigned int *v17; // r12
  unsigned __int64 v18; // rax
  BOOL v19; // ecx
  int v20; // eax
  int v21; // eax
  __int64 v22; // rcx
  unsigned __int64 v23; // r14
  unsigned int v24; // r12d
  BOOL IsZeroed; // eax
  _BOOL8 v26; // r9
  _BOOL8 v27; // r14
  __int64 i; // rax
  __int64 v29; // rcx
  unsigned __int64 v30; // r12
  unsigned __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r14
  unsigned __int8 v34; // di
  __int64 v35; // rdi
  int updated; // edi
  __int64 v37; // rax
  unsigned __int64 v38; // rdi
  unsigned int v39; // r14d
  bool v40; // cf
  unsigned __int64 v41; // r10
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // rdx
  __int64 PagesForMdl; // rax
  unsigned int *v45; // r12
  int v46; // eax
  unsigned int v47; // [rsp+58h] [rbp-79h] BYREF
  BOOL v48; // [rsp+5Ch] [rbp-75h]
  int v49; // [rsp+60h] [rbp-71h]
  __int64 v50; // [rsp+68h] [rbp-69h]
  int v51; // [rsp+70h] [rbp-61h] BYREF
  int v52; // [rsp+74h] [rbp-5Dh]
  _QWORD *v53; // [rsp+78h] [rbp-59h] BYREF
  unsigned int *v54; // [rsp+80h] [rbp-51h]
  unsigned __int64 v55; // [rsp+88h] [rbp-49h]
  __int64 v56; // [rsp+90h] [rbp-41h]
  unsigned __int64 v57; // [rsp+98h] [rbp-39h]
  int v58; // [rsp+A0h] [rbp-31h]
  int v59; // [rsp+A4h] [rbp-2Dh]
  __int64 v60; // [rsp+A8h] [rbp-29h]
  __int64 v61; // [rsp+B0h] [rbp-21h] BYREF
  __int64 v62; // [rsp+B8h] [rbp-19h]
  _OWORD v63[2]; // [rsp+C0h] [rbp-11h] BYREF
  unsigned int v64[14]; // [rsp+E0h] [rbp+Fh] BYREF

  v6 = MiSystemPartition;
  v53 = 0LL;
  if ( a1 )
  {
    v6 = a1;
  }
  v9 = 0x100000;
  v59 = a5 & 0x400;
  memset(v63, 0, sizeof(v63));
  v10 = 1048577;
  if ( (a5 & 0x400) == 0 )
  {
    if ( (*(_BYTE *)(a2 + 4) & 0x20) == 0 )
    {
      v9 = 1048577;
    }
    v10 = v9;
  }
  v11 = v10 | 0x8000;
  v52 = a5 & 4;
  v50 = 0LL;
  v12 = 0LL;
  if ( (a5 & 4) == 0 )
  {
    v11 = v10;
  }
  v13 = a5 & 0x200;
  v49 = v11;
  if ( (a5 & 0x200) == 0 )
  {
    if ( (int)MiAcquireNonPagedResources(v6, a3, 0LL, 0) < 0 )
    {
      return 3221225626LL;
    }
    v11 = v49;
    v12 = 0LL;
  }
  v15 = 1;
  v16 = a4;
  v58 = a5 & 1;
  if ( (a5 & 1) != 0 )
  {
    v17 = (unsigned int *)(qword_140C65B58 + 4LL * a4 * (unsigned int)(unsigned __int16)KeNumberNodes);
    v54 = v17;
    v60 = (__int64)&v17[(unsigned __int16)KeNumberNodes];
  }
  else
  {
    v17 = 0LL;
    v54 = 0LL;
    v60 = 4LL;
  }
  v56 = 0x40000LL;
  while ( 1 )
  {
    v18 = a3 - v12;
    v55 = a3 - v12;
    if ( a3 - v12 < 0x200 )
    {
      goto LABEL_54;
    }
    v19 = 1;
    if ( (a5 & 0x60) == 0 )
    {
      v19 = v18 < 0x40000;
    }
    v47 = v19;
    v48 = 0;
    if ( v13 )
    {
      v20 = a5 & 0x800;
      v47 = v20;
      while ( 1 )
      {
        v21 = v20
            ? MiGetHugeBadRangeFromNode((__int64)v6, v16)
            : MiGetHugeRangeFromNode((__int64)v6, v16, (v11 & 1) == 0, 0LL);
        if ( (v21 & 0x3FFFFF) != 0 )
        {
          break;
        }
        v54 = ++v17;
        if ( v17 == (unsigned int *)v60 )
        {
          goto LABEL_53;
        }
        v16 = *v17;
        v20 = v47;
        LOBYTE(v11) = v49;
      }
      v23 = (unsigned __int64)(v21 & 0x3FFFFF) << 18;
      v24 = 0;
      v47 = 0;
      IsZeroed = MiHugeRangeIsZeroed(v22, v21);
      v26 = IsZeroed;
      v48 = IsZeroed;
    }
    else
    {
      v27 = (a5 & 0x580) == 0;
      for ( i = MiFindLargeNodePage((__int64)v6, v16, (int *)&v47, v27, v11, 1, 1);
            ;
            i = MiFindLargeNodePage((__int64)v6, *v17, (int *)&v47, v27, v49, 1, 1) )
      {
        v62 = i;
        if ( i )
        {
          break;
        }
        v54 = ++v17;
        if ( v17 == (unsigned int *)v60 )
        {
          goto LABEL_53;
        }
        v16 = *v17;
      }
      v24 = v47;
      v29 = 0xAAAAAAAAAAAAAAABuLL;
      v23 = 0xAAAAAAAAAAAAAAABuLL * ((i + 0x220000000000LL) >> 4);
      if ( (*(_DWORD *)(i + 16) & 0x3E0LL) == 0 )
      {
        v48 = 1;
LABEL_35:
        LOBYTE(v26) = 1;
        goto LABEL_36;
      }
      if ( (v49 & 1) == 0 )
      {
        v51 = 0;
        v61 = 0LL;
        v57 = 0LL;
        if ( v47 <= 1
          && !(unsigned int)MiSelectEngine(v16, 0, &v51, v64)
          && v51 == v16
          && (unsigned int)MiAllocateAcceleratorDescriptor(0LL, v51, v32, &v61) )
        {
          v57 = v61 + 32;
        }
        MiZeroLargePage(v29, v62, v24, 1);
        v48 = 1;
        if ( !v57 )
        {
          goto LABEL_35;
        }
        MiDeleteAcceleratorDescriptor(v57);
      }
      LOBYTE(v26) = v48;
    }
LABEL_36:
    v30 = MiLargePageSizes[v24];
    if ( !(unsigned int)MiAddRangeToPartitionTree((unsigned __int64 *)&v53, v23, v30, v26) )
    {
      break;
    }
    v13 = a5 & 0x200;
    if ( v6 == MiSystemPartition && (a5 & 0x200) == 0 )
    {
      _InterlockedExchangeAdd64(&qword_140C69A70, v30);
    }
    v31 = a3;
    v12 = v30 + v50;
    v50 = v12;
    if ( v12 == a3 )
    {
      goto LABEL_62;
    }
    v17 = v54;
    v11 = v49;
  }
  if ( (a5 & 0x200) != 0 )
  {
    v33 = qword_140C67EB0;
    v34 = MiLockHugePfn(qword_140C67EB0);
    MiInsertHugeRangeInList(0LL, 0, 2 * v48);
    MiUnlockHugePfn(v33, v34);
LABEL_53:
    v13 = a5 & 0x200;
    v18 = v55;
    v12 = v50;
LABEL_54:
    v35 = 0LL;
    goto LABEL_55;
  }
  v37 = MiFreeMdlPageRun(v23, v30, v48, 0LL);
  v12 = v50;
  v35 = v37;
  v18 = v55;
  v13 = 0;
LABEL_55:
  v31 = a3;
  if ( v12 != a3 )
  {
    if ( v13 )
    {
      updated = -1073741801;
LABEL_84:
      MiFreePartitionTree((__int16 *)v6, (unsigned __int64 *)&v53, 1, 1);
      return (unsigned int)updated;
    }
    MiReleaseNonPagedResources((__int64)v6, v18 - v35);
    if ( (a5 & 0xA2) != 0 || v35 )
    {
LABEL_81:
      updated = -1073741670;
      goto LABEL_84;
    }
    v12 = v50;
    v31 = a3;
  }
LABEL_62:
  v38 = 0LL;
  v39 = v49 & 1 | (2 * (v58 ^ 1) + 0x400000) | 0x10;
  v40 = v52 != 0;
  v52 = -v52;
  v41 = -(__int64)v40 & 0x100000000LL;
  v57 = v41;
  if ( (a5 & 0x10) != 0 )
  {
    v39 = v49 & 1 | (2 * (v58 ^ 1) + 0x400000) | 0x50;
    v38 = 0x200000LL;
    v42 = 0x40000LL;
  }
  else
  {
    if ( (a5 & 0x40) != 0 )
    {
      v39 = v49 & 1 | (2 * (v58 ^ 1) + 0x400000) | 0x50;
      v42 = 512LL;
      v38 = 0x200000LL;
    }
    else if ( (a5 & 0x100) != 0 )
    {
      v39 = v49 & 1 | (2 * (v58 ^ 1) + 0x400000) | 0x50;
      v42 = 0x40000LL;
      v38 = 0x40000000LL;
    }
    else
    {
      v42 = 0xFFFFFLL;
    }
    v56 = v42;
  }
  if ( v12 != v31 )
  {
    while ( 1 )
    {
      v43 = v31 - v12;
      if ( v43 > v42 )
      {
        v43 = v42;
      }
      PagesForMdl = MiAllocatePagesForMdl(
                      (__int64)v6,
                      v41,
                      0xFFFFFFFFFFFFFFFFuLL,
                      v38,
                      v43 << 12,
                      1,
                      a4,
                      v39,
                      (__int64)KeGetCurrentThread()->ApcState.Process,
                      0LL);
      v45 = (unsigned int *)PagesForMdl;
      if ( PagesForMdl )
      {
        if ( !(unsigned int)MiAddMdlToPartitionTree((unsigned __int64 *)&v53, PagesForMdl, v39) )
        {
          MiFreePagesFromMdl((ULONG_PTR)v45, 0);
          ExFreePoolWithTag(v45, 0);
          goto LABEL_81;
        }
        v50 += (unsigned __int64)v45[10] >> 12;
        ExFreePoolWithTag(v45, 0);
      }
      else
      {
        if ( (v39 & 0x40) == 0 )
        {
          goto LABEL_81;
        }
        v39 = v39 & 0xFFFFFF9F | 0x20;
      }
      v12 = v50;
      v31 = a3;
      if ( v50 == a3 )
      {
        break;
      }
      v41 = v57;
      v42 = v56;
    }
  }
  v46 = a5 & 0x200;
  if ( (a5 & 0x200) == 0 )
  {
    updated = MiUpdatePartitionLargePfnBitMap((__int16 *)a2, &v53);
    if ( updated < 0 )
    {
      goto LABEL_84;
    }
    v12 = v50;
    v46 = 0;
  }
  *(_QWORD *)&v63[0] = &v53;
  if ( v59 )
  {
    v15 = 33;
  }
  DWORD2(v63[1]) = v15;
  *(_OWORD *)((char *)v63 + 8) = 0LL;
  if ( v6 != (unsigned __int16 *)a2 )
  {
    v15 |= 2u;
    DWORD2(v63[1]) = v15;
  }
  if ( (a5 & 8) != 0 )
  {
    v15 |= 4u;
    DWORD2(v63[1]) = v15;
  }
  if ( v46 )
  {
    v15 |= 0x10u;
    DWORD2(v63[1]) = v15;
  }
  if ( (*((_DWORD *)v6 + 1) & 0x80u) != 0 )
  {
    DWORD2(v63[1]) = v15 | 0x400;
  }
  return (unsigned int)MiInsertPartitionPages((__int16 *)v6, a2, (__int64)v63, v12, a6);
}
