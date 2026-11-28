/*
 * XREFs of LfsAllocateLbcb @ 0x1C00D3338
 * Callers:
 *     LfsWriteLfsRestart @ 0x1C00D30BC (LfsWriteLfsRestart.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C012EDF0 (LfsWriteLogRecordIntoLogPage.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     LfsAllocateRestartArea @ 0x1C00D3720 (LfsAllocateRestartArea.c)
 */

char *__fastcall LfsAllocateLbcb(__int64 a1, int a2, char a3, char a4)
{
  unsigned int v4; // eax
  PVOID *v5; // r14
  ULONG v10; // esi
  char *PoolWithTag; // rdi
  PVOID *v12; // rax
  __int64 v13; // r8
  int v14; // ebp
  int v15; // r9d
  int *v16; // r14
  int v17; // r8d
  signed __int64 v18; // r10
  __int64 *v19; // r15
  ULONG i; // edx
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // r8d
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rbx
  _QWORD *v27; // rax
  _QWORD *v28; // rcx
  __int16 v30; // ax
  void *RestartArea; // rbp
  __int64 v32; // rdx
  __int64 v33; // rbx
  _QWORD *v34; // rax
  _QWORD *v35; // rcx
  int v36; // ecx
  __int64 v37; // rdx
  int v38; // eax
  PVOID *v39; // rax
  signed __int64 v40; // [rsp+70h] [rbp+8h]

  v4 = *(_DWORD *)(a1 + 432);
  v5 = (PVOID *)(a1 + 440);
  v10 = 0;
  if ( v4 <= 5 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x70uLL, 0x2073664Cu);
  }
  else
  {
    PoolWithTag = (char *)*v5;
    *(_DWORD *)(a1 + 432) = v4 - 1;
    if ( *((PVOID **)PoolWithTag + 1) != v5 )
      goto LABEL_55;
    v12 = *(PVOID **)PoolWithTag;
    if ( *(char **)(*(_QWORD *)PoolWithTag + 8LL) != PoolWithTag )
      goto LABEL_55;
    *v5 = v12;
    v12[1] = v5;
  }
  if ( !PoolWithTag )
  {
    v38 = *(_DWORD *)(a1 + 432);
    if ( !v38 )
      ExRaiseStatus(-1073741670);
    PoolWithTag = (char *)*v5;
    *(_DWORD *)(a1 + 432) = v38 - 1;
    if ( *((PVOID **)PoolWithTag + 1) != v5 )
      goto LABEL_55;
    v39 = *(PVOID **)PoolWithTag;
    if ( *(char **)(*(_QWORD *)PoolWithTag + 8LL) != PoolWithTag )
      goto LABEL_55;
    *v5 = v39;
    v39[1] = v5;
  }
  memset(PoolWithTag + 4, 0, 0x6CuLL);
  *(_DWORD *)PoolWithTag = 7342082;
  v14 = a2 - 1;
  if ( v14 )
  {
    if ( v14 != 1 )
      goto LABEL_32;
    *((_DWORD *)PoolWithTag + 27) |= 0x20u;
    LOBYTE(v13) = a4;
    RestartArea = (void *)LfsAllocateRestartArea(a1, *(unsigned int *)(a1 + 236), v13);
    memmove(RestartArea, *(const void **)(a1 + 200), *(unsigned int *)(a1 + 236));
    if ( !*(_BYTE *)(a1 + 258) )
      *((_QWORD *)PoolWithTag + 5) += *(unsigned int *)(a1 + 40);
    v10 = *(_DWORD *)(a1 + 236);
    *((_QWORD *)PoolWithTag + 9) = RestartArea;
    v32 = *(unsigned int *)(a1 + 548) + **(_QWORD **)(a1 + 200);
    *((_QWORD *)PoolWithTag + 11) = v32;
    *((_QWORD *)PoolWithTag + 12) = v32;
    ++*(_DWORD *)(a1 + 548);
    *(_BYTE *)(a1 + 258) = *(_BYTE *)(a1 + 258) == 0;
    v33 = a1 + 128;
    v34 = PoolWithTag + 8;
    v35 = *(_QWORD **)(v33 + 8);
    if ( *v35 == v33 )
    {
      *v34 = v33;
      *((_QWORD *)PoolWithTag + 2) = v35;
      *v35 = v34;
      *(_QWORD *)(v33 + 8) = v34;
      goto LABEL_32;
    }
LABEL_55:
    __fastfail(3u);
  }
  v15 = *(_DWORD *)(a1 + 428);
  v16 = (int *)(a1 + 64);
  if ( (v15 & 8) != 0 )
  {
    v17 = *v16;
    v18 = *(_QWORD *)v16;
    v10 = ((v17 + 0x40000) & 0xFFFC0000) - v17;
    if ( (signed __int64)(*(_QWORD *)v16 + v10) > *(_QWORD *)(a1 + 32) )
      v10 = *(_DWORD *)(a1 + 32) - v17;
    if ( (v15 & 0x20) == 0
      && *(_QWORD *)(a1 + 264) >> *(_DWORD *)(a1 + 124) < (unsigned __int64)*(unsigned int *)(a1 + 104) )
    {
      HIDWORD(v40) = HIDWORD(*(_QWORD *)(a1 + 272));
      LODWORD(v40) = *(_DWORD *)(a1 + 48) & *(_QWORD *)(a1 + 272);
      if ( v18 < v40 && v18 + v10 > v40 )
        v10 = (*(_DWORD *)(a1 + 48) & *(_QWORD *)(a1 + 272)) - v17;
    }
  }
  else
  {
    v10 = *(_DWORD *)(a1 + 40);
  }
  if ( (v15 & 0x800) != 0 && *(_DWORD *)(a1 + 40) < 0x1000u )
  {
    v19 = (__int64 *)(PoolWithTag + 72);
    CcMapData(
      *(PFILE_OBJECT *)(a1 + 24),
      (PLARGE_INTEGER)(a1 + 64),
      v10,
      1u,
      (PVOID *)PoolWithTag + 10,
      (PVOID *)PoolWithTag + 9);
  }
  else
  {
    v19 = (__int64 *)(PoolWithTag + 72);
    CcPreparePinWrite(
      *(PFILE_OBJECT *)(a1 + 24),
      (PLARGE_INTEGER)(a1 + 64),
      v10,
      0,
      a3 != 0 ? 97 : 33,
      (PVOID *)PoolWithTag + 10,
      (PVOID *)PoolWithTag + 9);
  }
  for ( i = 0; i < v10; i += *(_DWORD *)(a1 + 40) )
  {
    v21 = *v19 + i;
    *(_DWORD *)v21 = 1146241874;
    *(_WORD *)(v21 + 4) = *(_WORD *)(a1 + 420);
    *(_WORD *)(v21 + 6) = *(_WORD *)(a1 + 418);
    if ( (*(_DWORD *)(a1 + 428) & 0x10) == 0 )
    {
      *(_DWORD *)(v21 + 16) = 0;
      if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
        *(_QWORD *)(v21 + 32) = 0LL;
      *(_QWORD *)(v21 + 8) = 0LL;
    }
    v22 = *(unsigned __int16 *)(a1 + 420);
    if ( !*(_WORD *)(v22 + v21) )
    {
      v30 = LfsUsaSeqNumber;
      *(_WORD *)(v22 + v21) = LfsUsaSeqNumber;
      LfsUsaSeqNumber = v30 + 1;
    }
  }
  v23 = *(_DWORD *)(a1 + 428);
  if ( (v23 & 0x14) == 0 && *(_QWORD *)v16 == *(_QWORD *)(a1 + 56) )
  {
    v36 = *(_DWORD *)(a1 + 124);
    v37 = *(_QWORD *)(a1 + 104) + 1LL;
    *(_QWORD *)(a1 + 104) = v37;
    if ( !(v37 << v36) )
      KeBugCheckEx(0x22u, 4uLL, 0LL, 0LL, 0LL);
    if ( (v23 & 1) == 0 && v37 >= *(_QWORD *)(a1 + 112) )
    {
      *((_DWORD *)PoolWithTag + 27) |= 1u;
      *(_DWORD *)(a1 + 428) |= 1u;
    }
  }
  *((_QWORD *)PoolWithTag + 5) = *(_QWORD *)v16;
  *((_QWORD *)PoolWithTag + 7) = *(_QWORD *)(a1 + 104);
  *((_DWORD *)PoolWithTag + 16) = 0;
  *(_QWORD *)v16 += v10;
  if ( *(_QWORD *)v16 >= *(_QWORD *)(a1 + 32) )
    *(_QWORD *)v16 = *(_QWORD *)(a1 + 56);
  v24 = *(_DWORD *)(a1 + 428);
  if ( (v24 & 0x10) != 0 )
  {
    if ( (v24 & 0x800) != 0 )
      v24 &= ~0x800u;
    *(_DWORD *)(a1 + 428) = v24 & 0xFFFFFFEF;
    v25 = *v19;
    *((_DWORD *)PoolWithTag + 16) = *(_DWORD *)(a1 + 72);
    *((_DWORD *)PoolWithTag + 26) = *(_DWORD *)(v25 + 16);
    *((_QWORD *)PoolWithTag + 11) = *(_QWORD *)(v25 + 8);
    *((_QWORD *)PoolWithTag + 12) = *(_QWORD *)(v25 + 32);
  }
  v26 = a1 + 144;
  v27 = PoolWithTag + 24;
  v28 = *(_QWORD **)(v26 + 8);
  if ( *v28 != v26 )
    goto LABEL_55;
  *v27 = v26;
  *((_QWORD *)PoolWithTag + 4) = v28;
  *v28 = v27;
  *(_QWORD *)(v26 + 8) = v27;
  *((_DWORD *)PoolWithTag + 27) |= 2u;
LABEL_32:
  *((_DWORD *)PoolWithTag + 12) = v10;
  return PoolWithTag;
}
