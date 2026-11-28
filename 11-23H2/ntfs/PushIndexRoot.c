/*
 * XREFs of PushIndexRoot @ 0x1C011A8D8
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00FC190 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x1C01231A4 (AddToIndex.c)
 *     NtfsPushIndexRoot @ 0x1C024CB2C (NtfsPushIndexRoot.c)
 * Callees:
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     FindMoveableIndexRoot @ 0x1C00F866C (FindMoveableIndexRoot.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     GetIndexBuffer @ 0x1C011C74C (GetIndexBuffer.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAllocateAttribute @ 0x1C012142C (NtfsAllocateAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 */

void __fastcall PushIndexRoot(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // ebx
  unsigned int *v7; // r13
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbx
  const signed __int32 *v11; // r15
  void *v12; // rcx
  unsigned int *v13; // rdi
  __int64 v14; // rdx
  unsigned int v15; // ebx
  unsigned int v16; // edx
  __int64 v17; // rax
  int v18; // r9d
  __int64 v19; // rcx
  signed __int32 v20; // edx
  signed __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // [rsp+70h] [rbp-188h]
  __int16 v25; // [rsp+78h] [rbp-180h]
  _DWORD *P; // [rsp+80h] [rbp-178h]
  __int64 IndexBuffer; // [rsp+88h] [rbp-170h]
  _QWORD *v28; // [rsp+90h] [rbp-168h]
  LARGE_MCB Mcb; // [rsp+98h] [rbp-160h] BYREF
  _QWORD v30[12]; // [rsp+C0h] [rbp-138h] BYREF
  unsigned int *v31[12]; // [rsp+120h] [rbp-D8h] BYREF
  __int128 v32; // [rsp+180h] [rbp-78h] BYREF
  __int128 v33; // [rsp+190h] [rbp-68h]
  __int128 v34; // [rsp+1A0h] [rbp-58h]
  __int64 v35; // [rsp+1B0h] [rbp-48h]

  memset(&Mcb, 0, sizeof(Mcb));
  v24 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  FsRtlInitializeLargeMcb(&Mcb, (POOL_TYPE)512);
  memset(v30, 0, 0x58uLL);
  memset(v31, 0, 0x58uLL);
  v6 = *(_DWORD *)(*(_QWORD *)(a3[12] + 16LL) + 4LL);
  P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v6, 0x4946744Eu);
  v25 = *(_WORD *)(*a3 + 12LL);
  memmove(P, *(const void **)(a3[12] + 16LL), v6);
  v7 = (unsigned int *)(a2 + 720);
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
    NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *v7);
  NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 176), 7LL, a3);
  if ( NtfsLookupInFileRecord(
         a1,
         *(_QWORD *)(a2 + 176),
         (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
         0xA0u,
         (PCUNICODE_STRING)(a2 + 256),
         0LL,
         0,
         0LL,
         0,
         (unsigned __int64)v30) )
  {
    v11 = (const signed __int32 *)(a2 + 192);
    if ( (*(_DWORD *)(a2 + 192) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a2, v30[0]);
  }
  else
  {
    v8 = *v7;
    v24 = v8;
    v9 = *(_QWORD *)(a2 + 184);
    v10 = (unsigned int)v8;
    if ( (unsigned int)v8 < *(_DWORD *)(v9 + 356) )
    {
      v8 = *(unsigned int *)(v9 + 356);
      v24 = v8;
      v10 = v8;
    }
    NtfsAllocateAttribute(a1, 0, 1, 1, v8, 0LL);
    v11 = (const signed __int32 *)(a2 + 192);
    if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v10 && *(_QWORD *)(a2 + 448) > v10 )
      *(_QWORD *)(a2 + 448) = v10;
    *(_QWORD *)(a2 + 24) = v10;
    SetFlagInterlocked((unsigned int *)(a2 + 192), 0x20u);
    NtfsCreateAttributeWithValue(
      a1,
      *(_QWORD *)(a2 + 176),
      0xB0u,
      (const UNICODE_STRING *)(a2 + 256),
      &NtfsLarge0,
      8u,
      0,
      0LL,
      1,
      v31);
  }
  v12 = *(void **)(((unsigned __int64)*((unsigned __int16 *)a3 + 164) << 6) + a3[12] - 64);
  if ( v12 )
  {
    CcUnpinData(v12);
    *(_QWORD *)(((unsigned __int64)*((unsigned __int16 *)a3 + 164) << 6) + a3[12] - 64) = 0LL;
  }
  memmove(
    (void *)(a3[12] + 128LL),
    (const void *)(a3[12] + 64LL),
    ((unsigned __int64)*((unsigned __int16 *)a3 + 164) << 6) - 128);
  v28 = (_QWORD *)(a3[12] + 64LL);
  *v28 = 0LL;
  a3[13] += 64LL;
  a3[38] += 64LL;
  IndexBuffer = GetIndexBuffer(a1, a2);
  v13 = (unsigned int *)v28[2];
  v14 = (unsigned int)*P;
  v15 = P[1] - v14;
  memmove((char *)v13 + *v13, (char *)P + v14, v15);
  v28[3] = (char *)v13 + *(v28 - 5) + (int)(*v13 - *P) - *(v28 - 6);
  v28[4] = *(_QWORD *)(IndexBuffer + 16);
  v16 = v15 + v13[1];
  v13[1] = v16;
  *((_BYTE *)v13 + 12) = *((_BYTE *)P + 12);
  v17 = NtfsWriteLog(
          a1,
          a2,
          *v28,
          8,
          IndexBuffer,
          v16 + 24,
          0,
          0LL,
          0,
          *(_QWORD *)(IndexBuffer + 16) << *(_BYTE *)(a2 + 725),
          0,
          0,
          *v7);
  v28[5] = v17;
  *(_QWORD *)(IndexBuffer + 8) = v17;
  v19 = v24;
  if ( v24 > *(_QWORD *)(a2 + 40) )
  {
    if ( _bittest(v11, 9u) )
      v19 = v24;
    v20 = *v11;
    if ( (*v11 & 0x20000) == 0 )
      goto LABEL_35;
    v21 = *(_QWORD *)(a2 + 448);
    if ( v21 >= v19 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v19 )
      {
LABEL_35:
        *(_QWORD *)(a2 + 40) = v19;
        LOBYTE(v18) = 1;
        NtfsWriteFileSizes(a1, a2, 0, v18, 1, 1);
        goto LABEL_11;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) )
      {
        if ( (__int64)((v19 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v21 )
        {
          if ( (v20 & 0x200) != 0 )
            v19 = v24;
          *(_QWORD *)(a2 + 448) = (v19 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        }
        goto LABEL_35;
      }
      if ( (v20 & 0x200) == 0 || v21 == v19 )
      {
LABEL_34:
        *(_QWORD *)(a2 + 448) = v19;
        goto LABEL_35;
      }
    }
    else if ( (v20 & 0x200) == 0 )
    {
      goto LABEL_34;
    }
    v19 = v24;
    goto LABEL_34;
  }
LABEL_11:
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    LODWORD(v32) = 0;
  else
    LODWORD(v32) = *(_DWORD *)(a2 + 664);
  DWORD1(v32) = *(_DWORD *)(a2 + 672);
  DWORD2(v32) = *v7;
  BYTE12(v32) = *(_BYTE *)(a2 + 724);
  LODWORD(v33) = 16;
  *(_QWORD *)((char *)&v33 + 4) = 0x2800000028LL;
  BYTE12(v33) |= 1u;
  WORD4(v34) = 24;
  WORD6(v34) = 3;
  v35 = *(_QWORD *)(IndexBuffer + 16);
  NtfsCleanupAttributeContext(v19, a3);
  memset(a3, 0, 0x58uLL);
  NtfsCreateAttributeWithValue(
    a1,
    *(_QWORD *)(a2 + 176),
    0x90u,
    (const UNICODE_STRING *)(a2 + 256),
    &v32,
    0x38u,
    v25,
    0LL,
    1,
    (unsigned int **)a3);
  FindMoveableIndexRoot(a1, a2, a3);
  *(v28 - 5) = *(v28 - 6) + *(unsigned int *)*(v28 - 6);
  ExFreePoolWithTag(P, 0);
  FsRtlUninitializeLargeMcb(&Mcb);
  NtfsCleanupAttributeContext(v22, v30);
  NtfsCleanupAttributeContext(v23, v31);
}
