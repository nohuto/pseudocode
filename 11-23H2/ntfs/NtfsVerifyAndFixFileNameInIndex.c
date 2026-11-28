/*
 * XREFs of NtfsVerifyAndFixFileNameInIndex @ 0x1C026709C
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1C025BC4C (NtfsProcessRepairVerbConnect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     FindNextIndexEntry @ 0x1C00FBD60 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00FC190 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsAddIndexEntry @ 0x1C0122EE4 (NtfsAddIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C0123AF0 (NtfsCleanupIndexContext.c)
 *     DeleteFromIndex @ 0x1C0123C54 (DeleteFromIndex.c)
 *     NtfsUpdateFileNameInParent @ 0x1C012C510 (NtfsUpdateFileNameInParent.c)
 *     NtfsRepairLogAddMsg @ 0x1C0264040 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsVerifyAndFixFileNameInIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _BYTE *a6)
{
  _DWORD *v8; // rbx
  char v9; // r13
  unsigned __int8 *v10; // r15
  __int64 v11; // r12
  wchar_t *PoolWithTag; // rax
  wchar_t *v13; // rdi
  _QWORD *v14; // r12
  char NextIndexEntry; // al
  __int64 v16; // rbx
  unsigned __int16 v17; // dx
  char v18; // al
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 *v22; // rax
  __int64 v23; // r13
  char v25; // [rsp+40h] [rbp-208h]
  char v26; // [rsp+41h] [rbp-207h]
  __int64 v30[46]; // [rsp+80h] [rbp-1C8h] BYREF
  __int64 v31[3]; // [rsp+1F0h] [rbp-58h] BYREF

  v8 = (_DWORD *)a1;
  v26 = 0;
  v9 = 0;
  memset(v31, 0, sizeof(v31));
  memset(v30, 0, sizeof(v30));
  *a6 = 0;
  v10 = (unsigned __int8 *)(a3 + *(unsigned __int16 *)(a3 + 20));
  v11 = v10[64];
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (unsigned int)(v11 + 1), 0x4846744Eu);
  v13 = PoolWithTag;
  if ( PoolWithTag )
  {
    memmove(PoolWithTag, v10 + 66, 2 * v11);
    v13[v11] = 0;
    v8 = (_DWORD *)a1;
  }
  else
  {
    v13 = L"?";
  }
  v30[12] = (__int64)&v30[14];
  LOWORD(v30[41]) = 3;
  v25 = 1;
  FindFirstIndexEntry(v8, a4, (__int64)v10, (__int64)v30);
  v14 = (_QWORD *)(a2 + 8);
  NextIndexEntry = FindNextIndexEntry((__int64)v8, a4, (__int64)v10, 0, 0, (__int64)v30, 0, 0LL);
  v16 = a4 + 176;
  if ( !NextIndexEntry )
  {
    *(_QWORD *)(a5 + 88) |= 0x1000000uLL;
    v17 = 27294;
LABEL_6:
    NtfsRepairLogAddMsg(a5, v17, L"%I64x%I64x%ls", *v14, *(_QWORD *)(*(_QWORD *)v16 + 8LL), v13);
    v18 = 1;
    v26 = 1;
    goto LABEL_21;
  }
  v19 = v30[38];
  v20 = *(_QWORD *)(v30[38] + 24);
  if ( *v14 == *(_QWORD *)v20 )
  {
    if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != *(_QWORD *)(v20 + 16) )
    {
      *(_QWORD *)(a5 + 88) |= 0x2000000uLL;
      NtfsRepairLogAddMsg(
        a5,
        0x6A7Cu,
        L"%I64x%I64x%ls%I64x",
        *(_QWORD *)(*(_QWORD *)v16 + 8LL),
        *(_QWORD *)(*(_QWORD *)(v19 + 24) + 16LL),
        v13,
        *v14);
      goto LABEL_10;
    }
    if ( *(_BYTE *)(v20 + 81) != v10[65] )
    {
      *(_QWORD *)(a5 + 88) |= 0x20000000uLL;
      NtfsRepairLogAddMsg(
        a5,
        0x6AA0u,
        L"%x%ls%I64x%I64x",
        *(unsigned __int8 *)(*(_QWORD *)(v19 + 24) + 81LL),
        v13,
        *(_QWORD *)(*(_QWORD *)v16 + 8LL),
        *v14);
      v9 = 1;
    }
  }
  else
  {
    if ( *(_DWORD *)v14 == (unsigned int)*(_QWORD *)v20 )
    {
      *(_QWORD *)(a5 + 88) |= 0x4000000uLL;
      NtfsRepairLogAddMsg(
        a5,
        0x6A7Du,
        L"%I64x%ls%I64x%I64x",
        *(_QWORD *)(*(_QWORD *)v16 + 8LL),
        v13,
        **(_QWORD **)(v19 + 24),
        *v14);
LABEL_10:
      v9 = 1;
LABEL_17:
      v21 = *(_QWORD *)(a4 + 512);
      if ( v21 )
        ++*(_DWORD *)(v21 + 224);
      DeleteFromIndex(a1, a4, v30);
      NtfsCleanupIndexContext(a1, (__int64)v30);
      v25 = 0;
      *(_DWORD *)(a5 + 12) |= 1u;
      *(_QWORD *)(a5 + 96) |= 0x100uLL;
      v17 = 26065;
      goto LABEL_6;
    }
    *a6 = 1;
  }
  if ( v9 )
    goto LABEL_17;
  v18 = 0;
LABEL_21:
  if ( v18 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk(a1, 0, 0, a2, 0LL, 0LL);
    v22 = v30;
    if ( v9 )
      v22 = 0LL;
    v23 = a1;
    NtfsAddIndexEntry(a1, a4, (__int64)v10, *(unsigned int *)(a3 + 16), (__int64)v14, v22, (__int64)v31);
    NtfsUpdateFileNameInParent(a1, a2, v31, a4, (__int64)v10, 1, 1);
    *(_DWORD *)(a5 + 12) |= 1u;
    *(_QWORD *)(a5 + 96) |= 0x1000000uLL;
    NtfsRepairLogAddMsg(a5, 0x65F5u, L"%I64x%I64x%ls", *v14, *(_QWORD *)(*(_QWORD *)v16 + 8LL), v13);
  }
  else
  {
    v23 = a1;
  }
  if ( v25 )
    NtfsCleanupIndexContext(v23, (__int64)v30);
  if ( v13 && v13 != L"?" )
    ExFreePoolWithTag(v13, 0);
  return v26;
}
