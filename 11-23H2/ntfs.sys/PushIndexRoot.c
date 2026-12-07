/*
 * XREFs of PushIndexRoot
 * Callers:
 *     AddToIndex
 *     FindFirstIndexEntry
 *     NtfsPushIndexRoot
 * Callees:
 *     __security_check_cookie
 *     FindMoveableIndexRoot
 *     GetIndexBuffer
 *     memmove
 *     memset
 *     NtfsAllocateAttribute
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsDeleteAttributeRecord
 *     NtfsLookupInFileRecord
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 *     SetFlagInterlocked
 */

void __fastcall PushIndexRoot(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // ebx
  int *v7; // r13
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rbx
  const signed __int32 *v12; // r15
  void *v13; // rcx
  LARGE_INTEGER *v14; // rbx
  unsigned int *QuadPart; // rdi
  __int64 v16; // rdx
  _BYTE *v17; // r8
  LARGE_INTEGER *v18; // r10
  unsigned int v19; // edx
  LARGE_INTEGER *v20; // rdi
  LARGE_INTEGER v21; // rax
  LARGE_INTEGER *v22; // rbx
  __int64 v23; // rcx
  signed __int32 v24; // edx
  signed __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // [rsp+30h] [rbp-1C8h]
  int v29; // [rsp+30h] [rbp-1C8h]
  int v30; // [rsp+40h] [rbp-1B8h]
  int v31; // [rsp+40h] [rbp-1B8h]
  __int64 v32; // [rsp+70h] [rbp-188h] BYREF
  __int16 v33; // [rsp+78h] [rbp-180h]
  PVOID P; // [rsp+80h] [rbp-178h]
  LARGE_INTEGER *IndexBuffer; // [rsp+88h] [rbp-170h]
  LARGE_INTEGER *v36; // [rsp+90h] [rbp-168h]
  _LARGE_MCB Mcb; // [rsp+98h] [rbp-160h] BYREF
  __int64 v38[12]; // [rsp+C0h] [rbp-138h] BYREF
  _QWORD v39[12]; // [rsp+120h] [rbp-D8h] BYREF
  __int128 v40; // [rsp+180h] [rbp-78h] BYREF
  __int128 v41; // [rsp+190h] [rbp-68h]
  __int128 v42; // [rsp+1A0h] [rbp-58h]
  LARGE_INTEGER v43; // [rsp+1B0h] [rbp-48h]

  memset(&Mcb, 0, sizeof(Mcb));
  v32 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43.QuadPart = 0LL;
  FsRtlInitializeLargeMcb(&Mcb, NonPagedPoolNx);
  memset(v38, 0, 0x58uLL);
  memset(v39, 0, 0x58uLL);
  v6 = *(_DWORD *)(*(_QWORD *)(a3[12] + 16LL) + 4LL);
  P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v6, 'IFtN');
  v33 = *(_WORD *)(*a3 + 12LL);
  memmove(P, *(const void **)(a3[12] + 16LL), v6);
  v7 = (int *)(a2 + 720);
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
  {
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *v7);
  }
  NtfsDeleteAttributeRecord(a1);
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(a2 + 176),
                          (PCUNICODE_STRING)(a2 + 256),
                          0LL,
                          0,
                          0LL,
                          0,
                          (unsigned int)v38) )
  {
    v12 = (const signed __int32 *)(a2 + 192);
    if ( (*(_DWORD *)(a2 + 192) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute(a1, a2, v38[0]);
    }
  }
  else
  {
    v8 = (unsigned int)*v7;
    v32 = v8;
    v9 = *(_QWORD *)(a2 + 184);
    v10 = *(unsigned int *)(v9 + 356);
    v11 = (unsigned int)v8;
    if ( (unsigned int)v8 < (unsigned int)v10 )
    {
      v8 = *(unsigned int *)(v9 + 356);
      v32 = v8;
      v11 = v10;
    }
    NtfsAllocateAttribute(a1, a2, 0xA0u, (const UNICODE_STRING *)(a2 + 256), 0, 1, 1u, v8, 0LL);
    v12 = (const signed __int32 *)(a2 + 192);
    if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v11 && *(_QWORD *)(a2 + 448) > v11 )
    {
      *(_QWORD *)(a2 + 448) = v11;
    }
    *(_QWORD *)(a2 + 24) = v11;
    SetFlagInterlocked((unsigned int *)(a2 + 192), 0x20u);
    LOBYTE(v30) = 1;
    LOWORD(v28) = 0;
    NtfsCreateAttributeWithValue(a1, *(_QWORD *)(a2 + 176), 176LL, a2 + 256, &NtfsLarge0, 8, v28, 0LL, v30, v39);
  }
  v13 = *(void **)(((unsigned __int64)*((unsigned __int16 *)a3 + 164) << 6) + a3[12] - 64);
  if ( v13 )
  {
    CcUnpinData(v13);
    *(_QWORD *)(((unsigned __int64)*((unsigned __int16 *)a3 + 164) << 6) + a3[12] - 64) = 0LL;
  }
  memmove(
    (void *)(a3[12] + 128LL),
    (const void *)(a3[12] + 64LL),
    ((unsigned __int64)*((unsigned __int16 *)a3 + 164) << 6) - 128);
  v14 = (LARGE_INTEGER *)(a3[12] + 64LL);
  v36 = v14;
  v14->QuadPart = 0LL;
  a3[13] += 64LL;
  a3[38] += 64LL;
  IndexBuffer = (LARGE_INTEGER *)GetIndexBuffer(a1, a2, (__int64)v14, &v32);
  QuadPart = (unsigned int *)v14[2].QuadPart;
  v16 = *(unsigned int *)P;
  LODWORD(v14) = *((_DWORD *)P + 1) - v16;
  memmove((char *)QuadPart + *QuadPart, (char *)P + v16, (unsigned int)v14);
  v17 = P;
  v18 = v36;
  v36[3].QuadPart = (LONGLONG)QuadPart + v36[-5].QuadPart + (int)(*QuadPart - *(_DWORD *)P) - v36[-6].QuadPart;
  v18[4] = IndexBuffer[2];
  v19 = (_DWORD)v14 + QuadPart[1];
  QuadPart[1] = v19;
  *((_BYTE *)QuadPart + 12) = v17[12];
  v20 = IndexBuffer;
  v21 = NtfsWriteLog(
          a1,
          a2,
          (void *)v18->QuadPart,
          8,
          (unsigned __int64 *)&IndexBuffer->QuadPart,
          v19 + 24,
          0,
          0LL,
          0,
          IndexBuffer[2].QuadPart << *(_BYTE *)(a2 + 725),
          0,
          0,
          *v7);
  v22 = v36;
  v36[5] = v21;
  v20[1] = v21;
  v23 = v32;
  if ( v32 > *(_QWORD *)(a2 + 40) )
  {
    if ( _bittest(v12, 9u) )
    {
      v23 = v32;
    }
    v24 = *v12;
    if ( (*v12 & 0x20000) == 0 )
    {
      goto LABEL_36;
    }
    v25 = *(_QWORD *)(a2 + 448);
    if ( v25 >= v23 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v23 )
      {
LABEL_36:
        *(_QWORD *)(a2 + 40) = v23;
        NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
        goto LABEL_11;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v23 != 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (__int64)((v23 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v25 )
        {
          if ( (v24 & 0x200) != 0 )
          {
            v23 = v32;
          }
          *(_QWORD *)(a2 + 448) = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        }
        goto LABEL_36;
      }
      if ( (v24 & 0x200) == 0 || v25 == v23 )
      {
LABEL_35:
        *(_QWORD *)(a2 + 448) = v23;
        goto LABEL_36;
      }
    }
    else if ( (v24 & 0x200) == 0 )
    {
      goto LABEL_35;
    }
    v23 = v32;
    goto LABEL_35;
  }
LABEL_11:
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
  {
    LODWORD(v40) = 0;
  }
  else
  {
    LODWORD(v40) = *(_DWORD *)(a2 + 664);
  }
  DWORD1(v40) = *(_DWORD *)(a2 + 672);
  DWORD2(v40) = *v7;
  BYTE12(v40) = *(_BYTE *)(a2 + 724);
  LODWORD(v41) = 16;
  *(_QWORD *)((char *)&v41 + 4) = 0x2800000028LL;
  BYTE12(v41) |= 1u;
  WORD4(v42) = 24;
  WORD6(v42) = 3;
  v43 = v20[2];
  NtfsCleanupAttributeContext(v23, a3);
  memset(a3, 0, 0x58uLL);
  LOBYTE(v31) = 1;
  LOWORD(v29) = v33;
  NtfsCreateAttributeWithValue(a1, *(_QWORD *)(a2 + 176), 144LL, a2 + 256, &v40, 56, v29, 0LL, v31, a3);
  FindMoveableIndexRoot(a1, a2, a3);
  v22[-5].QuadPart = v22[-6].QuadPart + *(unsigned int *)v22[-6].QuadPart;
  ExFreePoolWithTag(P, 0);
  FsRtlUninitializeLargeMcb(&Mcb);
  NtfsCleanupAttributeContext(v26, v38);
  NtfsCleanupAttributeContext(v27, v39);
}
