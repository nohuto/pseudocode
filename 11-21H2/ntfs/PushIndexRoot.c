/*
 * XREFs of PushIndexRoot @ 0x1C0132F44
 * Callers:
 *     AddToIndex @ 0x1C00E493C (AddToIndex.c)
 *     FindFirstIndexEntry @ 0x1C00EEDB0 (FindFirstIndexEntry.c)
 *     NtfsPushIndexRoot @ 0x1C024342C (NtfsPushIndexRoot.c)
 * Callees:
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     FindMoveableIndexRoot @ 0x1C00EB1DC (FindMoveableIndexRoot.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     GetIndexBuffer @ 0x1C0134560 (GetIndexBuffer.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsAllocateAttribute @ 0x1C0145BA4 (NtfsAllocateAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall PushIndexRoot(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx
  int *v10; // r12
  unsigned __int16 v11; // dx
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned int *v14; // rdi
  __int64 v15; // rdx
  unsigned int v16; // ebx
  unsigned int v17; // edx
  LARGE_INTEGER v18; // rax
  LARGE_INTEGER v19; // r9
  LARGE_INTEGER v20; // rcx
  int v21; // edx
  signed __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rcx
  size_t Size; // [rsp+28h] [rbp-1D0h]
  size_t Sizea; // [rsp+28h] [rbp-1D0h]
  void *v28; // [rsp+40h] [rbp-1B8h]
  __int64 v29; // [rsp+70h] [rbp-188h]
  __int16 v30; // [rsp+78h] [rbp-180h]
  _DWORD *P; // [rsp+80h] [rbp-178h]
  LARGE_INTEGER *IndexBuffer; // [rsp+88h] [rbp-170h]
  __int64 v33; // [rsp+90h] [rbp-168h]
  LARGE_MCB Mcb; // [rsp+98h] [rbp-160h] BYREF
  __int64 v35[12]; // [rsp+C0h] [rbp-138h] BYREF
  PVOID v36[12]; // [rsp+120h] [rbp-D8h] BYREF
  __int128 v37; // [rsp+180h] [rbp-78h] BYREF
  __int128 v38; // [rsp+190h] [rbp-68h]
  __int128 v39; // [rsp+1A0h] [rbp-58h]
  LARGE_INTEGER v40; // [rsp+1B0h] [rbp-48h]

  memset(&Mcb, 0, sizeof(Mcb));
  v29 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40.QuadPart = 0LL;
  FsRtlInitializeLargeMcb(&Mcb, (POOL_TYPE)512);
  memset(v35, 0, 0x58uLL);
  memset(v36, 0, 0x58uLL);
  v6 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 12) + 16LL) + 4LL);
  P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v6, 0x4946744Eu);
  v30 = *(_WORD *)(*(_QWORD *)a3 + 12LL);
  memmove(P, *(const void **)(*((_QWORD *)a3 + 12) + 16LL), v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 720));
  NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 176), 7LL, a3);
  LODWORD(v28) = 0;
  if ( NtfsLookupInFileRecord(
         a1,
         *(_QWORD *)(a2 + 176),
         (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
         160,
         (PCUNICODE_STRING)(a2 + 256),
         0LL,
         0,
         0LL,
         (size_t)v28,
         (__int64)v35) )
  {
    v10 = (int *)(a2 + 192);
    if ( (*(_DWORD *)(a2 + 192) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a2, v35[0]);
  }
  else
  {
    v7 = *(unsigned int *)(a2 + 720);
    v29 = v7;
    v8 = *(_QWORD *)(a2 + 184);
    v9 = (unsigned int)v7;
    if ( (unsigned int)v7 < *(_DWORD *)(v8 + 356) )
    {
      v7 = *(unsigned int *)(v8 + 356);
      v29 = v7;
      v9 = v7;
    }
    NtfsAllocateAttribute(a1, 0, 1, 1, v7, 0LL);
    v10 = (int *)(a2 + 192);
    if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v9 && *(_QWORD *)(a2 + 448) > v9 )
      *(_QWORD *)(a2 + 448) = v9;
    *(_QWORD *)(a2 + 24) = v9;
    SetFlagInterlocked((unsigned int *)(a2 + 192), 0x20u);
    LODWORD(Size) = 8;
    NtfsCreateAttributeWithValue(
      a1,
      *(_QWORD *)(a2 + 176),
      0xB0u,
      (const UNICODE_STRING *)(a2 + 256),
      &NtfsLarge0,
      Size,
      0,
      0LL,
      1,
      v36);
  }
  v11 = a3[164];
  v12 = *((_QWORD *)a3 + 12);
  v13 = (unsigned __int64)v11 << 6;
  if ( *(_QWORD *)(v13 + v12 - 64) )
  {
    CcUnpinData(*(PVOID *)(v13 + v12 - 64));
    *(_QWORD *)(((unsigned __int64)a3[164] << 6) + *((_QWORD *)a3 + 12) - 64) = 0LL;
    v11 = a3[164];
    v12 = *((_QWORD *)a3 + 12);
  }
  memmove((void *)(v12 + 128), (const void *)(v12 + 64), ((unsigned __int64)v11 << 6) - 128);
  v33 = *((_QWORD *)a3 + 12) + 64LL;
  *(_QWORD *)v33 = 0LL;
  *((_QWORD *)a3 + 13) += 64LL;
  *((_QWORD *)a3 + 38) += 64LL;
  IndexBuffer = (LARGE_INTEGER *)GetIndexBuffer(a1, a2);
  v14 = *(unsigned int **)(v33 + 16);
  v15 = (unsigned int)*P;
  v16 = P[1] - v15;
  memmove((char *)v14 + *v14, (char *)P + v15, v16);
  *(_QWORD *)(v33 + 24) = (char *)v14 + *(_QWORD *)(v33 - 40) + (int)(*v14 - *P) - *(_QWORD *)(v33 - 48);
  *(LARGE_INTEGER *)(v33 + 32) = IndexBuffer[2];
  v14[1] += v16;
  v17 = v14[1];
  *((_BYTE *)v14 + 12) = *((_BYTE *)P + 12);
  v18 = NtfsWriteLog(
          a1,
          a2,
          *(void **)v33,
          8,
          (__int64 *)IndexBuffer,
          v17 + 24,
          0,
          0LL,
          0,
          IndexBuffer[2].QuadPart << *(_BYTE *)(a2 + 725),
          0,
          0,
          *(_DWORD *)(a2 + 720));
  *(LARGE_INTEGER *)(v33 + 40) = v18;
  IndexBuffer[1] = v18;
  v20.QuadPart = v29;
  if ( v29 > *(_QWORD *)(a2 + 40) )
  {
    v21 = *v10;
    if ( (*v10 & 0x200) != 0 )
    {
      v21 = *(_DWORD *)(a2 + 192);
      v20.QuadPart = v29;
    }
    if ( (v21 & 0x20000) == 0 )
      goto LABEL_35;
    v19 = *(LARGE_INTEGER *)(a2 + 448);
    if ( v19.QuadPart >= v20.QuadPart )
    {
      if ( *(_QWORD *)(a2 + 40) <= v20.QuadPart )
      {
LABEL_35:
        *(LARGE_INTEGER *)(a2 + 40) = v20;
        LOBYTE(v19.LowPart) = 1;
        NtfsWriteFileSizes(a1, a2, 0, v19.LowPart, 1, 1);
        goto LABEL_11;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) )
      {
        v22 = (v20.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v22 < v19.QuadPart )
        {
          if ( (v21 & 0x200) != 0 )
            v20.QuadPart = v29;
          *(_QWORD *)(a2 + 448) = v22;
        }
        goto LABEL_35;
      }
      if ( (v21 & 0x200) == 0 || v19.QuadPart == v20.QuadPart )
      {
LABEL_34:
        *(LARGE_INTEGER *)(a2 + 448) = v20;
        goto LABEL_35;
      }
    }
    else if ( (v21 & 0x200) == 0 )
    {
      goto LABEL_34;
    }
    v20.QuadPart = v29;
    goto LABEL_34;
  }
LABEL_11:
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    LODWORD(v37) = 0;
  else
    LODWORD(v37) = *(_DWORD *)(a2 + 664);
  DWORD1(v37) = *(_DWORD *)(a2 + 672);
  DWORD2(v37) = *(_DWORD *)(a2 + 720);
  BYTE12(v37) = *(_BYTE *)(a2 + 724);
  LODWORD(v38) = 16;
  *(_QWORD *)((char *)&v38 + 4) = 0x2800000028LL;
  BYTE12(v38) |= 1u;
  WORD4(v39) = 24;
  WORD6(v39) = 3;
  v40 = IndexBuffer[2];
  ((void (__fastcall *)(_QWORD, _QWORD))NtfsCleanupAttributeContext)((LARGE_INTEGER)v20.QuadPart, a3);
  memset(a3, 0, 0x58uLL);
  LODWORD(Sizea) = 56;
  NtfsCreateAttributeWithValue(
    a1,
    *(_QWORD *)(a2 + 176),
    0x90u,
    (const UNICODE_STRING *)(a2 + 256),
    &v37,
    Sizea,
    v30,
    0LL,
    1,
    (PVOID *)a3);
  FindMoveableIndexRoot(a1, a2, a3);
  *(_QWORD *)(v33 - 40) = *(_QWORD *)(v33 - 48) + **(unsigned int **)(v33 - 48);
  ExFreePoolWithTag(P, 0);
  FsRtlUninitializeLargeMcb(&Mcb);
  NtfsCleanupAttributeContext(v23, v35);
  return NtfsCleanupAttributeContext(v24, v36);
}
