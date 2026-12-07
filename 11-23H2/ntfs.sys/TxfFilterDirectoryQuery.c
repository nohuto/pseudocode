/*
 * XREFs of TxfFilterDirectoryQuery
 * Callers:
 *     NtfsContinueIndexEnumeration
 *     NtfsRestartIndexEnumeration
 * Callees:
 *     memmove
 *     TxfCompareIsoNames
 *     TxfParkRequest
 */

bool __fastcall TxfFilterDirectoryQuery(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        ULONG NextFlag,
        __int64 **a9,
        _DWORD *a10,
        __int64 a11)
{
  __int64 v12; // r9
  __int64 v13; // r15
  __int64 v14; // r14
  char v15; // di
  __int64 v16; // rcx
  __int64 *v17; // rcx
  _RTL_AVL_TABLE *v18; // r12
  unsigned __int16 *v19; // rsi
  __int16 v20; // ax
  unsigned __int16 *v21; // r15
  int v22; // eax
  __int64 v23; // rcx
  int v24; // ecx
  __int64 v25; // r12
  int v26; // ecx
  __int64 v27; // rdi
  __int64 v28; // r8
  bool v29; // zf
  const void *v30; // rdx
  int v31; // ecx
  unsigned int v32; // ebx
  void *v33; // rcx
  unsigned int v34; // ebx
  __int64 v35; // rbx
  __int64 **v36; // r12
  __int64 v37; // rax
  __int16 v38; // ax
  __int16 v39; // ax
  const void *v40; // rdx
  __int64 v41; // rcx
  __int16 v42; // ax
  __int128 Buffer; // [rsp+50h] [rbp-68h] BYREF
  __int128 MatchData; // [rsp+60h] [rbp-58h] BYREF
  __int64 FirstStruct; // [rsp+70h] [rbp-48h] BYREF
  char *v47; // [rsp+78h] [rbp-40h]
  __int64 v51; // [rsp+D8h] [rbp+20h]

  v12 = a3;
  DWORD1(MatchData) = 0;
  *(_QWORD *)&Buffer = 0LL;
  DWORD2(Buffer) = 0;
  FirstStruct = 0LL;
  LODWORD(v47) = 0;
  v13 = *(_QWORD *)(a4 + 80);
  v51 = v13;
  v14 = 0LL;
  v15 = 0;
  LOWORD(MatchData) = (a7 != 0 ? 4 : 0) | (a6 != 0 ? 8 : 0);
  WORD1(MatchData) = *(unsigned __int8 *)(a5 + 64);
  *((_QWORD *)&MatchData + 1) = a5 + 66;
  v16 = *(_QWORD *)(a4 + 168);
  if ( v16 )
  {
    if ( a7 )
    {
      LOWORD(Buffer) = 4;
    }
    WORD1(Buffer) = *(unsigned __int8 *)(v16 + 80);
    *((_QWORD *)&Buffer + 1) = v16 + 82;
  }
  else
  {
    Buffer = MatchData;
  }
  v17 = *a9;
  if ( *a9 )
  {
    WORD1(FirstStruct) = *((unsigned __int8 *)v17 + 80);
    v47 = (char *)v17 + 82;
  }
  *a10 = 0;
  while ( 1 )
  {
    v18 = (_RTL_AVL_TABLE *)(v12 + 120);
    v19 = (unsigned __int16 *)RtlEnumerateGenericTableLikeADirectory(
                                (PRTL_AVL_TABLE)(v12 + 120),
                                (PRTL_AVL_MATCH_FUNCTION)TxfMatchIsoNames,
                                &MatchData,
                                NextFlag,
                                (PVOID *)(v13 + 16),
                                (PULONG)(v13 + 24),
                                &Buffer);
    if ( !v19 )
    {
      goto LABEL_91;
    }
    if ( v14 )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
      v14 = 0LL;
    }
    if ( (*v19 & 0x8000u) == 0 )
    {
      NextFlag = 1;
      goto LABEL_14;
    }
    *(_DWORD *)(v13 + 28) = RtlNumberGenericTableElementsAvl(v18);
    *(_DWORD *)(v13 + 32) = *(_DWORD *)(a3 + 224);
    v20 = *v19 & 3;
    if ( v20 == 2 )
    {
      v21 = v19;
    }
    else if ( v20 == 1 )
    {
      v21 = (unsigned __int16 *)*((_QWORD *)v19 + 1);
    }
    else
    {
      v21 = 0LL;
    }
    v22 = 1;
    if ( *a9 )
    {
      v22 = TxfCompareIsoNames(v18, &FirstStruct, v19);
    }
    v23 = v51;
    *(_WORD *)(v51 + 48) = 0;
    if ( !v22 )
    {
      v13 = v51;
      *(_BYTE *)(v51 + 48) = 1;
      v15 = 1;
      goto LABEL_91;
    }
    if ( v22 == 2 )
    {
      *(_WORD *)(v51 + 48) = 257;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v21 + 3) + 24LL) + 80LL), 1u);
      v14 = *((_QWORD *)v21 + 3);
      if ( a11 )
      {
        *(_OWORD *)(a11 + 4) = *(_OWORD *)(v14 + 256);
        *(_DWORD *)a11 |= 1u;
        v24 = *(_DWORD *)a11 | (*v19 >> 3) & 2;
        *(_DWORD *)a11 = v24;
        *(_DWORD *)a11 = v24 | (*v19 >> 3) & 4;
LABEL_27:
        v15 = 1;
        v13 = v51;
LABEL_91:
        v36 = a9;
        goto LABEL_92;
      }
      v25 = a2;
      if ( v14 == a2 )
      {
        goto LABEL_27;
      }
      if ( a2 && (*(_DWORD *)(v14 + 16) & 1) != 0 && (((*v19 & 0x30) - 16) & 0xFFEF) == 0 )
      {
        TxfParkRequest(a1, *(_QWORD *)(v14 + 24) + 56LL, v14);
      }
      if ( (*(_BYTE *)v19 & 0x20) == 0 )
      {
        *a10 = 1;
        v15 = 1;
        v13 = v51;
        goto LABEL_91;
      }
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
      v23 = v51;
    }
    else
    {
      v25 = a2;
    }
    NextFlag = 1;
    *(_BYTE *)(v23 + 49) = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v21 + 3) + 24LL) + 80LL), 1u);
    v14 = *((_QWORD *)v21 + 3);
    if ( !a11 )
    {
      if ( v14 == v25 )
      {
        v29 = (*(_BYTE *)v19 & 0x10) == 0;
      }
      else
      {
        if ( v25 && (*(_DWORD *)(v14 + 16) & 1) != 0 && (((*v19 & 0x30) - 16) & 0xFFEF) == 0 )
        {
          TxfParkRequest(a1, *(_QWORD *)(v14 + 24) + 56LL, v14);
        }
        v29 = (*(_BYTE *)v19 & 0x20) == 0;
      }
      if ( !v29 )
      {
        goto LABEL_41;
      }
      goto LABEL_39;
    }
    if ( (*(_BYTE *)v19 & 0x30) != 0 )
    {
      break;
    }
LABEL_39:
    v13 = v51;
LABEL_14:
    v12 = a3;
  }
  *(_OWORD *)(a11 + 4) = *(_OWORD *)(v14 + 256);
  *(_DWORD *)a11 |= 1u;
  v26 = *(_DWORD *)a11 | (*v19 >> 3) & 2;
  *(_DWORD *)a11 = v26;
  *(_DWORD *)a11 = v26 | (*v19 >> 3) & 4;
LABEL_41:
  v27 = 0LL;
  if ( (unsigned __int16)((*v19 & 3) - 1) <= 1u )
  {
    v27 = *((_QWORD *)v19 + 1);
  }
  if ( v19 == v21 && *((_BYTE *)v21 + 101) != 1 )
  {
    v27 = 0LL;
  }
  if ( v25 )
  {
    if ( v27 )
    {
      v28 = *((_QWORD *)v21 + 3);
      if ( (*(_DWORD *)(v28 + 16) & 1) != 0 && (*(_BYTE *)v27 & 0x30) == 0x20 )
      {
        TxfParkRequest(a1, *(_QWORD *)(v28 + 24) + 56LL, v28);
      }
    }
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
  v30 = 0LL;
  v14 = 0LL;
  if ( v27 )
  {
    v31 = 2 * *(unsigned __int8 *)(v27 + 2) + 82;
  }
  else
  {
    v31 = 16;
  }
  v32 = v31 + ((2 * *((unsigned __int8 *)v19 + 2) + 73) & 0xFFFFFFF8);
  if ( *(_DWORD *)(a4 + 160) < v32 )
  {
    v33 = *(void **)(a4 + 168);
    if ( v33 )
    {
      ExFreePoolWithTag(v33, 0);
      *(_QWORD *)(a4 + 168) = 0LL;
      *(_DWORD *)(a4 + 160) = 0;
    }
    v34 = v32 + 16;
    *(_QWORD *)(a4 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v34, 'IFtN');
    *(_DWORD *)(a4 + 160) = v34;
    v30 = 0LL;
  }
  v35 = *(_QWORD *)(a4 + 168);
  *(_OWORD *)v35 = 0LL;
  v36 = a9;
  if ( *(char *)v21 >= 0 )
  {
    if ( *a9 )
    {
      v37 = **a9;
    }
    else
    {
      v37 = *((_QWORD *)v21 + 2);
    }
  }
  else
  {
    v37 = *(_QWORD *)(v21 + 18);
  }
  *(_QWORD *)v35 = v37;
  *(_WORD *)(v35 + 12) |= 0x4000u;
  v38 = 2 * (*((unsigned __int8 *)v19 + 2) + 33);
  *(_WORD *)(v35 + 10) = v38;
  *(_WORD *)(v35 + 8) = ((v38 + 7) & 0xFFF8) + 16;
  *(_OWORD *)(v35 + 16) = *(_OWORD *)(v21 + 18);
  *(_OWORD *)(v35 + 32) = *(_OWORD *)(v21 + 26);
  *(_OWORD *)(v35 + 48) = *(_OWORD *)(v21 + 34);
  *(_OWORD *)(v35 + 64) = *(_OWORD *)(v21 + 42);
  *(_DWORD *)(v35 + 80) = *((_DWORD *)v21 + 25);
  if ( v19 != v21 )
  {
    *(_BYTE *)(v35 + 80) = *((_BYTE *)v19 + 2);
    *(_BYTE *)(v35 + 81) = 2;
  }
  v39 = *v19 & 3;
  if ( v39 )
  {
    if ( v39 == 1 )
    {
      v30 = v19 + 8;
    }
    else if ( v39 == 2 )
    {
      v30 = v19 + 51;
    }
  }
  else
  {
    v30 = (const void *)*((_QWORD *)v19 + 1);
  }
  memmove((void *)(v35 + 82), v30, 2LL * *((unsigned __int8 *)v19 + 2));
  v40 = 0LL;
  if ( v27 )
  {
    v41 = v35 + *(unsigned __int16 *)(v35 + 8);
    *(_OWORD *)v41 = *(_OWORD *)(v21 + 18);
    *(_OWORD *)(v41 + 16) = *(_OWORD *)(v21 + 26);
    *(_OWORD *)(v41 + 32) = *(_OWORD *)(v21 + 34);
    *(_OWORD *)(v41 + 48) = *(_OWORD *)(v21 + 42);
    *(_DWORD *)(v41 + 64) = *((_DWORD *)v21 + 25);
    if ( (unsigned __int16 *)v27 != v21 )
    {
      *(_BYTE *)(v41 + 64) = *(_BYTE *)(v27 + 2);
      *(_BYTE *)(v41 + 65) = 2;
    }
    v42 = *(_WORD *)v27 & 3;
    if ( v42 )
    {
      if ( v42 == 1 )
      {
        v40 = (const void *)(v27 + 16);
      }
      else if ( v42 == 2 )
      {
        v40 = (const void *)(v27 + 102);
      }
    }
    else
    {
      v40 = *(const void **)(v27 + 8);
    }
    memmove((void *)(v41 + 66), v40, 2LL * *(unsigned __int8 *)(v27 + 2));
  }
  *a9 = *(__int64 **)(a4 + 168);
  v15 = 1;
  v13 = v51;
LABEL_92:
  if ( v14 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
  }
  if ( v15 )
  {
    return 1;
  }
  *(_QWORD *)(v13 + 16) = 0LL;
  *(_BYTE *)(v13 + 48) = 1;
  return *v36 != 0LL;
}
