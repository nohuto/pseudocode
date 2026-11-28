/*
 * XREFs of TxfFilterDirectoryQuery @ 0x1C0274F60
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1C00E9F7C (NtfsRestartIndexEnumeration.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00EE540 (NtfsContinueIndexEnumeration.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     TxfCompareIsoNames @ 0x1C0177FF0 (TxfCompareIsoNames.c)
 *     TxfParkRequest @ 0x1C01A82E8 (TxfParkRequest.c)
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
  __int64 v11; // r15
  __int64 v12; // r13
  __int64 v13; // r14
  char v14; // di
  __int64 v15; // rcx
  __int64 *v16; // rcx
  _RTL_AVL_TABLE *v17; // r12
  unsigned __int16 *v18; // rsi
  __int16 v19; // ax
  unsigned __int16 *v20; // r15
  int v21; // eax
  int v22; // ecx
  __int64 v23; // r12
  int v24; // ecx
  unsigned __int16 v25; // ax
  __int64 v26; // rdi
  __int64 v27; // r8
  bool v28; // zf
  const void *v29; // rdx
  int v30; // ecx
  unsigned int v31; // ebx
  void *v32; // rcx
  unsigned int v33; // ebx
  __int64 v34; // rbx
  __int64 v35; // rax
  __int16 v36; // ax
  __int16 v37; // ax
  __int64 v38; // rcx
  __int16 v39; // ax
  const void *v40; // rdx
  __int64 **v41; // rbx
  __int128 Buffer; // [rsp+50h] [rbp-68h] BYREF
  __int128 MatchData; // [rsp+60h] [rbp-58h] BYREF
  __int64 v45; // [rsp+70h] [rbp-48h] BYREF
  char *v46; // [rsp+78h] [rbp-40h]

  v11 = a3;
  DWORD1(MatchData) = 0;
  *(_QWORD *)&Buffer = 0LL;
  DWORD2(Buffer) = 0;
  v45 = 0LL;
  LODWORD(v46) = 0;
  v12 = *(_QWORD *)(a4 + 80);
  v13 = 0LL;
  v14 = 0;
  LOWORD(MatchData) = (a7 != 0 ? 4 : 0) | (a6 != 0 ? 8 : 0);
  WORD1(MatchData) = *(unsigned __int8 *)(a5 + 64);
  *((_QWORD *)&MatchData + 1) = a5 + 66;
  v15 = *(_QWORD *)(a4 + 168);
  if ( v15 )
  {
    if ( a7 )
      LOWORD(Buffer) = 4;
    WORD1(Buffer) = *(unsigned __int8 *)(v15 + 80);
    *((_QWORD *)&Buffer + 1) = v15 + 82;
  }
  else
  {
    Buffer = MatchData;
  }
  v16 = *a9;
  if ( *a9 )
  {
    WORD1(v45) = *((unsigned __int8 *)v16 + 80);
    v46 = (char *)v16 + 82;
  }
  *a10 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v17 = (_RTL_AVL_TABLE *)(v11 + 120);
      v18 = (unsigned __int16 *)RtlEnumerateGenericTableLikeADirectory(
                                  (PRTL_AVL_TABLE)(v11 + 120),
                                  (PRTL_AVL_MATCH_FUNCTION)TxfMatchIsoNames,
                                  &MatchData,
                                  NextFlag,
                                  (PVOID *)(v12 + 16),
                                  (PULONG)(v12 + 24),
                                  &Buffer);
      if ( !v18 )
        goto LABEL_92;
      if ( v13 )
      {
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 80LL));
        v13 = 0LL;
      }
      if ( (*v18 & 0x8000u) != 0 )
        break;
      NextFlag = 1;
    }
    *(_DWORD *)(v12 + 28) = RtlNumberGenericTableElementsAvl((PRTL_AVL_TABLE)(v11 + 120));
    *(_DWORD *)(v12 + 32) = *(_DWORD *)(v11 + 224);
    v19 = *v18 & 3;
    if ( v19 == 2 )
    {
      v20 = v18;
    }
    else if ( v19 == 1 )
    {
      v20 = (unsigned __int16 *)*((_QWORD *)v18 + 1);
    }
    else
    {
      v20 = 0LL;
    }
    v21 = 1;
    if ( *a9 )
      v21 = TxfCompareIsoNames(v17, &v45, v18);
    *(_WORD *)(v12 + 48) = 0;
    if ( !v21 )
    {
      *(_BYTE *)(v12 + 48) = 1;
      goto LABEL_23;
    }
    if ( v21 == 2 )
    {
      *(_WORD *)(v12 + 48) = 257;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v20 + 3) + 24LL) + 80LL), 1u);
      v13 = *((_QWORD *)v20 + 3);
      if ( a11 )
      {
        *(_OWORD *)(a11 + 4) = *(_OWORD *)(v13 + 256);
        *(_DWORD *)a11 |= 1u;
        v22 = *(_DWORD *)a11 | (*v18 >> 3) & 2;
        *(_DWORD *)a11 = v22;
        *(_DWORD *)a11 = v22 | (*v18 >> 3) & 4;
        v14 = 1;
        goto LABEL_92;
      }
      v23 = a2;
      if ( v13 == a2 )
      {
        v14 = 1;
        goto LABEL_92;
      }
      if ( a2 && (*(_DWORD *)(v13 + 16) & 1) != 0 && (((*v18 & 0x30) - 16) & 0xFFEF) == 0 )
        TxfParkRequest(a1, *(_QWORD *)(v13 + 24) + 56LL, v13);
      if ( (*(_BYTE *)v18 & 0x20) == 0 )
      {
        *a10 = 1;
LABEL_23:
        v14 = 1;
LABEL_92:
        v41 = a9;
        goto LABEL_93;
      }
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 80LL));
    }
    else
    {
      v23 = a2;
    }
    NextFlag = 1;
    *(_BYTE *)(v12 + 49) = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v20 + 3) + 24LL) + 80LL), 1u);
    v13 = *((_QWORD *)v20 + 3);
    if ( a11 )
      break;
    if ( v13 == v23 )
    {
      v25 = *v18;
      v28 = (*v18 & 0x10) == 0;
    }
    else
    {
      if ( v23 && (*(_DWORD *)(v13 + 16) & 1) != 0 && (((*v18 & 0x30) - 16) & 0xFFEF) == 0 )
        TxfParkRequest(a1, *(_QWORD *)(v13 + 24) + 56LL, v13);
      v25 = *v18;
      v28 = (*v18 & 0x20) == 0;
    }
    if ( !v28 )
      goto LABEL_41;
LABEL_39:
    v11 = a3;
  }
  if ( (*(_BYTE *)v18 & 0x30) == 0 )
    goto LABEL_39;
  *(_OWORD *)(a11 + 4) = *(_OWORD *)(v13 + 256);
  *(_DWORD *)a11 |= 1u;
  v24 = *(_DWORD *)a11 | (*v18 >> 3) & 2;
  *(_DWORD *)a11 = v24;
  *(_DWORD *)a11 = v24 | (*v18 >> 3) & 4;
  v25 = *v18;
LABEL_41:
  v26 = 0LL;
  if ( (unsigned __int16)((v25 & 3) - 1) <= 1u )
    v26 = *((_QWORD *)v18 + 1);
  if ( v18 == v20 && *((_BYTE *)v20 + 101) != 1 )
    v26 = 0LL;
  if ( v23 )
  {
    if ( v26 )
    {
      v27 = *((_QWORD *)v20 + 3);
      if ( (*(_DWORD *)(v27 + 16) & 1) != 0 && (*(_BYTE *)v26 & 0x30) == 0x20 )
        TxfParkRequest(a1, *(_QWORD *)(v27 + 24) + 56LL, v27);
    }
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 80LL));
  v29 = 0LL;
  v13 = 0LL;
  if ( v26 )
    v30 = 2 * *(unsigned __int8 *)(v26 + 2) + 82;
  else
    v30 = 16;
  v31 = v30 + ((2 * *((unsigned __int8 *)v18 + 2) + 73) & 0xFFFFFFF8);
  if ( *(_DWORD *)(a4 + 160) < v31 )
  {
    v32 = *(void **)(a4 + 168);
    if ( v32 )
    {
      ExFreePoolWithTag(v32, 0);
      *(_QWORD *)(a4 + 168) = 0LL;
      *(_DWORD *)(a4 + 160) = 0;
    }
    v33 = v31 + 16;
    *(_QWORD *)(a4 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v33, 0x4946744Eu);
    *(_DWORD *)(a4 + 160) = v33;
    v29 = 0LL;
  }
  v34 = *(_QWORD *)(a4 + 168);
  *(_OWORD *)v34 = 0LL;
  if ( *(char *)v20 >= 0 )
  {
    if ( *a9 )
      v35 = **a9;
    else
      v35 = *((_QWORD *)v20 + 2);
  }
  else
  {
    v35 = *(_QWORD *)(v20 + 18);
  }
  *(_QWORD *)v34 = v35;
  *(_WORD *)(v34 + 12) |= 0x4000u;
  v36 = 2 * (*((unsigned __int8 *)v18 + 2) + 33);
  *(_WORD *)(v34 + 10) = v36;
  *(_WORD *)(v34 + 8) = ((v36 + 7) & 0xFFF8) + 16;
  *(_OWORD *)(v34 + 16) = *(_OWORD *)(v20 + 18);
  *(_OWORD *)(v34 + 32) = *(_OWORD *)(v20 + 26);
  *(_OWORD *)(v34 + 48) = *(_OWORD *)(v20 + 34);
  *(_OWORD *)(v34 + 64) = *(_OWORD *)(v20 + 42);
  *(_DWORD *)(v34 + 80) = *((_DWORD *)v20 + 25);
  if ( v18 != v20 )
  {
    *(_BYTE *)(v34 + 80) = *((_BYTE *)v18 + 2);
    *(_BYTE *)(v34 + 81) = 2;
  }
  v37 = *v18 & 3;
  if ( v37 )
  {
    if ( v37 == 1 )
    {
      v29 = v18 + 8;
    }
    else if ( v37 == 2 )
    {
      v29 = v18 + 51;
    }
  }
  else
  {
    v29 = (const void *)*((_QWORD *)v18 + 1);
  }
  memmove((void *)(v34 + 82), v29, 2LL * *((unsigned __int8 *)v18 + 2));
  if ( v26 )
  {
    v38 = v34 + *(unsigned __int16 *)(v34 + 8);
    *(_OWORD *)v38 = *(_OWORD *)(v20 + 18);
    *(_OWORD *)(v38 + 16) = *(_OWORD *)(v20 + 26);
    *(_OWORD *)(v38 + 32) = *(_OWORD *)(v20 + 34);
    *(_OWORD *)(v38 + 48) = *(_OWORD *)(v20 + 42);
    *(_DWORD *)(v38 + 64) = *((_DWORD *)v20 + 25);
    if ( (unsigned __int16 *)v26 != v20 )
    {
      *(_BYTE *)(v38 + 64) = *(_BYTE *)(v26 + 2);
      *(_BYTE *)(v38 + 65) = 2;
    }
    v39 = *(_WORD *)v26 & 3;
    if ( v39 )
    {
      if ( v39 == 1 )
      {
        v40 = (const void *)(v26 + 16);
      }
      else if ( v39 == 2 )
      {
        v40 = (const void *)(v26 + 102);
      }
      else
      {
        v40 = 0LL;
      }
    }
    else
    {
      v40 = *(const void **)(v26 + 8);
    }
    memmove((void *)(v38 + 66), v40, 2LL * *(unsigned __int8 *)(v26 + 2));
  }
  v41 = a9;
  *a9 = *(__int64 **)(a4 + 168);
  v14 = 1;
LABEL_93:
  if ( v13 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 80LL));
  if ( v14 )
    return 1;
  *(_QWORD *)(v12 + 16) = 0LL;
  *(_BYTE *)(v12 + 48) = 1;
  return *v41 != 0LL;
}
