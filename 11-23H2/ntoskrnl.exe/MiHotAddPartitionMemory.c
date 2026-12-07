/*
 * XREFs of MiHotAddPartitionMemory
 * Callers:
 *     MmManagePartitionInitialAddMemory
 * Callees:
 *     IoUpdateDumpPhysicalRanges
 *     memset
 *     MiActOnPartitionNodePages
 *     MiAddRangeToPartitionTree
 *     MiDeletePartitionPageNode
 *     MiFreePartitionTree
 *     MiHugePagesSupported
 *     MiInsertPartitionPages
 *     MiUpdatePartitionLargePfnBitMap
 *     RtlAreBitsClearEx
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiHotAddPartitionMemory(__int64 a1, unsigned __int64 *a2, int *a3)
{
  int *v4; // r13
  __int64 v5; // r15
  int updated; // ebx
  int v8; // ecx
  int v9; // edx
  __int64 v10; // r14
  unsigned int v11; // r8d
  unsigned __int64 v12; // rsi
  __int16 *v13; // rdi
  unsigned int v14; // ebx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rcx
  int v18; // eax
  int v19; // esi
  int v20; // esi
  int v21; // r12d
  int v22; // r12d
  unsigned __int64 *i; // rdi
  unsigned __int64 *v24; // rax
  __int16 v25; // r13
  int v26; // r15d
  unsigned __int64 **v27; // rax
  unsigned __int64 *v28; // r14
  unsigned __int64 *v29; // rcx
  unsigned __int64 *v30; // rcx
  int v31; // eax
  int v32; // [rsp+38h] [rbp-69h]
  unsigned __int64 *v33; // [rsp+40h] [rbp-61h] BYREF
  unsigned int v34; // [rsp+48h] [rbp-59h]
  int v35; // [rsp+4Ch] [rbp-55h]
  __int128 v36; // [rsp+50h] [rbp-51h] BYREF
  __int128 v37; // [rsp+60h] [rbp-41h]
  __int16 *v38[16]; // [rsp+78h] [rbp-29h] BYREF
  unsigned int v41; // [rsp+120h] [rbp+7Fh]

  v4 = a3;
  v5 = a1;
  v36 = 0LL;
  v37 = 0LL;
  memset(v38, 0, 0x48uLL);
  v33 = 0LL;
  v41 = 14;
  if ( (unsigned __int16 *)v5 == MiSystemPartition && (*v4 & 4) == 0
    || (v8 = *v4, (*v4 & 8) != 0) && (unsigned __int16 *)v5 == MiSystemPartition
    || (v9 = *v4 & 4, (v8 & 4) != 0) && !(unsigned int)MiHugePagesSupported() )
  {
    updated = -1073741637;
LABEL_4:
    MiFreePartitionTree((__int16 *)v5, (unsigned __int64 *)&v33, 0, 0);
    return (unsigned int)updated;
  }
  v10 = 0LL;
  if ( (v8 & 0x60) != 0 )
  {
    if ( v9 )
    {
LABEL_12:
      updated = -1073741811;
      goto LABEL_4;
    }
    if ( (v8 & 0x20) != 0 )
    {
      if ( (v8 & 0x40) != 0 )
      {
        goto LABEL_12;
      }
      v10 = 512LL;
    }
    else
    {
      v10 = 0x40000LL;
    }
  }
  *((_QWORD *)v4 + 1) = 0LL;
  v11 = v4[1];
  v34 = v11;
  if ( (v8 & 1) != 0 )
  {
    v32 = 1;
  }
  else
  {
    if ( (*(_DWORD *)(v5 + 4) & 0x20) != 0 || v9 )
    {
      updated = -1073741584;
      goto LABEL_4;
    }
    v32 = 0;
  }
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  if ( v11 )
  {
    do
    {
      v15 = *a2;
      if ( *a2 < v12 )
      {
        goto LABEL_12;
      }
      v16 = a2[1];
      v12 = v16 + v15;
      if ( v16 + v15 <= v15 || (__int16 *)((char *)v13 + v16) <= v13 )
      {
        goto LABEL_12;
      }
      if ( (*v4 & 4) != 0 )
      {
        v17 = v15 | v16;
        if ( ((v15 | v16) & 0x3FFFF) != 0 )
        {
          goto LABEL_12;
        }
      }
      else
      {
        v17 = v16 | v15;
      }
      if ( v10 && ((v10 - 1) & v17) != 0 )
      {
        goto LABEL_12;
      }
      v13 = (__int16 *)((char *)v13 + v16);
      if ( !(unsigned int)MiAddRangeToPartitionTree((unsigned __int64 *)&v33, v15, v16, 0) )
      {
        updated = -1073741670;
        goto LABEL_4;
      }
      ++v14;
      a2 += 2;
    }
    while ( v14 < v34 );
  }
  v18 = *v4;
  if ( (*v4 & 4) != 0 )
  {
    BYTE2(v38[2]) = 1;
    HIDWORD(v38[2]) = (v18 & 2 | 4u) >> 1;
  }
  else
  {
    updated = MiUpdatePartitionLargePfnBitMap((__int16 *)v5, &v33);
    if ( updated < 0 )
    {
      goto LABEL_4;
    }
  }
  updated = 0;
  v19 = DWORD2(v37);
  if ( (*(_DWORD *)(v5 + 4) & 0x20) != 0 )
  {
    BYTE1(v38[2]) = 1;
    v19 = DWORD2(v37) | 8;
  }
  if ( v32 )
  {
    v21 = *v4;
    v34 = 16 * (*v4 & 8);
    v22 = v21 & 2;
    if ( !v22 )
    {
      v19 |= 0x100u;
    }
    v38[0] = (__int16 *)v5;
    v38[7] = (__int16 *)v10;
    v20 = v19 | 0x200;
    v35 = v20;
    v41 = 12 - (v22 != 0);
    i = 0LL;
    v24 = v33;
    DWORD2(v37) = v20;
    while ( v24 )
    {
      i = v24;
      v24 = (unsigned __int64 *)*v24;
    }
    if ( i )
    {
      v25 = v34;
      v26 = 0;
      do
      {
        v27 = (unsigned __int64 **)i[1];
        v28 = i;
        v29 = i;
        if ( v27 )
        {
          v30 = *v27;
          for ( i = (unsigned __int64 *)i[1]; v30; v30 = (unsigned __int64 *)*v30 )
          {
            i = v30;
          }
        }
        else
        {
          while ( 1 )
          {
            i = (unsigned __int64 *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !i || (unsigned __int64 *)*i == v29 )
            {
              break;
            }
            v29 = i;
          }
        }
        if ( !v26 )
        {
          MiActOnPartitionNodePages((__int64)v28, v41, v25, v38);
          if ( SLODWORD(v38[3]) < 0 )
          {
            updated = (int)v38[3];
            if ( v22 && RtlAreBitsClearEx(v28 + 4, 0LL, v28[4]) )
            {
              i = v28;
            }
            v26 = 1;
          }
          if ( v22 )
          {
            continue;
          }
        }
        RtlAvlRemoveNode((unsigned __int64 *)&v33, v28);
        MiDeletePartitionPageNode((PVOID *)v28);
      }
      while ( i );
      v20 = v35;
      v5 = a1;
      v4 = a3;
    }
    v13 = v38[6];
    if ( !v38[6] )
    {
      goto LABEL_4;
    }
    IoUpdateDumpPhysicalRanges();
  }
  else
  {
    v20 = v19 | 2;
    DWORD2(v37) = v20;
  }
  v31 = *v4;
  if ( (*v4 & 2) == 0 )
  {
    DWORD2(v37) = v20 | 1;
  }
  *(_QWORD *)&v36 = &v33;
  if ( (v31 & 4) != 0 )
  {
    MiFreePartitionTree((__int16 *)v5, (unsigned __int64 *)&v33, 0, 0);
  }
  else if ( v41 != 12 )
  {
    MiInsertPartitionPages((__int16 *)MiSystemPartition, v5, (__int64)&v36, (unsigned __int64)v13, 0LL);
  }
  *((_QWORD *)v4 + 1) = v13;
  return (unsigned int)updated;
}
