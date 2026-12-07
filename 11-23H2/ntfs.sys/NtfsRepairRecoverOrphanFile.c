/*
 * XREFs of NtfsRepairRecoverOrphanFile
 * Callers:
 *     NtfsProcessRepairVerbConnect
 * Callees:
 *     __security_check_cookie
 *     FindFirstIndexEntry
 *     FindNextIndexEntry
 *     memmove
 *     memset
 *     NtfsAddIndexEntry
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupIndexContext
 *     NtfsCreateAttributeWithValue
 *     NtfsFindHighestIndexEntry
 *     NtfsInitializeIndexContext
 *     NtfsRaiseStatusInternal
 *     NtfsRepairCheckpointCurrentTransaction
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
 */

__int64 __fastcall NtfsRepairRecoverOrphanFile(
        _LIST_ENTRY *a1,
        __int64 a2,
        _CC_FILE_SIZES *a3,
        unsigned int *a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v8; // ebx
  PVOID v9; // rdi
  __int64 v10; // r12
  char v11; // al
  unsigned int v12; // r8d
  unsigned __int16 *v13; // r8
  unsigned int i; // edx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  __int64 v17; // rdx
  _WORD *v18; // r8
  unsigned int j; // edx
  char *v20; // rax
  __int64 v21; // r14
  char *v22; // rax
  __int64 v23; // rcx
  char v25; // [rsp+50h] [rbp-298h]
  PVOID Bcb; // [rsp+68h] [rbp-280h] BYREF
  int v28[2]; // [rsp+70h] [rbp-278h]
  int *p_Src; // [rsp+78h] [rbp-270h]
  __int64 v30; // [rsp+80h] [rbp-268h]
  __int64 v31; // [rsp+88h] [rbp-260h] BYREF
  unsigned __int16 *v32; // [rsp+90h] [rbp-258h]
  _DWORD *v33; // [rsp+98h] [rbp-250h]
  _LIST_ENTRY *v34; // [rsp+A0h] [rbp-248h]
  unsigned int *v35[12]; // [rsp+B0h] [rbp-238h] BYREF
  __int64 v36[46]; // [rsp+110h] [rbp-1D8h] BYREF
  int Src; // [rsp+280h] [rbp-68h] BYREF
  int v38; // [rsp+284h] [rbp-64h]
  _DWORD v39[2]; // [rsp+298h] [rbp-50h] BYREF

  v30 = a2;
  v34 = a1;
  v8 = 0;
  v9 = 0LL;
  Bcb = 0LL;
  v10 = 0LL;
  v31 = 0LL;
  memset(v36, 0, sizeof(v36));
  v25 = 0;
  memset(v35, 0, 0x58uLL);
  if ( *a4 )
  {
    goto LABEL_19;
  }
  while ( 1 )
  {
    NtfsFindHighestIndexEntry(a1, a3, &Bcb, &v31);
    v10 = v31;
    if ( v31 )
    {
      v11 = *(_BYTE *)(v31 + 80);
      if ( v11 )
      {
        if ( v11 != 16 )
        {
          *a4 = 0;
          *(_QWORD *)(a5 + 96) |= 0x2000000000000uLL;
          *(_QWORD *)(a6 + 112) |= 0x20000000040uLL;
          v8 = 1073743879;
          if ( NtfsStatusDebugFlags )
          {
            v12 = 3026530;
            goto LABEL_7;
          }
          goto LABEL_8;
        }
        v13 = (unsigned __int16 *)(v31 + 90);
        v32 = (unsigned __int16 *)(v31 + 90);
        for ( i = 4; i < 0xC; ++i )
        {
          v15 = *v13++ - 48;
          v32 = v13;
          if ( v15 > 9 )
          {
            v15 -= 7;
          }
          if ( v15 > 0xF )
          {
            *a4 = 0;
            *(_QWORD *)(a5 + 96) |= 0x2000000000000uLL;
            *(_QWORD *)(a6 + 112) |= 0x20000000040uLL;
            v8 = 1073743879;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_8;
            }
            v12 = 3026577;
            goto LABEL_7;
          }
          *a4 = v15 + 16 * *a4;
        }
      }
    }
    v9 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v9 = 0LL;
      Bcb = 0LL;
    }
LABEL_19:
    if ( *a4 == -1 )
    {
      *(_QWORD *)(a5 + 96) |= 0x1000000000000uLL;
      *(_QWORD *)(a6 + 112) |= 0x40000040uLL;
      v8 = -1073739762;
      if ( NtfsStatusDebugFlags )
      {
        v12 = 3026606;
LABEL_7:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v12);
      }
LABEL_8:
      v9 = Bcb;
      goto LABEL_37;
    }
    v16 = *a4 + 1;
    *a4 = v16;
    v17 = v30;
    if ( (*(_DWORD *)(v30 + 4) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk(a1, 0, 2, v30, 0LL, 0LL);
      v16 = *a4;
      v17 = v30;
    }
    if ( (*(_DWORD *)(v17 + 176) & 0x10000000) != 0 )
    {
      Src = 6881380;
      v38 = 6226034;
    }
    else
    {
      Src = 6881382;
      v38 = 6619244;
    }
    v39[0] = 6488110;
    v39[1] = 7012456;
    v18 = v39;
    v33 = v39;
    for ( j = 4; j < 0xC; ++j )
    {
      v33 = --v18;
      *v18 = HexTable[v16 & 0xF];
      v16 >>= 4;
    }
    v28[0] = 2097184;
    p_Src = &Src;
    *(_QWORD *)v28 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x62uLL, 'HFtN');
    memset(*(void **)v28, 0, 0x62uLL);
    v20 = *(char **)v28;
    **(_QWORD **)v28 = *(_QWORD *)(a3[7].FileSize.QuadPart + 8);
    v20[64] = 16;
    memmove(v20 + 66, &Src, 0x20uLL);
    NtfsInitializeIndexContext((__int64)v36);
    v25 = 1;
    FindFirstIndexEntry((__int64)a1, (__int64)a3, *(__int64 *)v28, (__int64)v36);
    if ( !FindNextIndexEntry(a1, (__int64)a3, *(__int64 *)v28, 0LL, 0, (__int64)v36, 0, 0LL) )
    {
      break;
    }
    if ( v10 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E2F25u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, 0LL, a3[7].FileSize.QuadPart, 3026725LL);
    }
    NtfsCleanupIndexContext((__int64)a1, (__int64)v36);
    v25 = 0;
  }
  v21 = v30;
  v22 = *(char **)v28;
  *(_OWORD *)(*(_QWORD *)v28 + 8LL) = *(_OWORD *)(v30 + 128);
  *(_OWORD *)(v22 + 24) = *(_OWORD *)(v21 + 144);
  *(_OWORD *)(v22 + 40) = *(_OWORD *)(v21 + 160);
  *((_QWORD *)v22 + 7) = *(_QWORD *)(v21 + 176);
  memset(v35, 0, 0x58uLL);
  NtfsCreateAttributeWithValue(
    (__int64)a1,
    v21,
    0x30u,
    0LL,
    *(char **)v28,
    2 * *(unsigned __int8 *)(*(_QWORD *)v28 + 64LL) + 66,
    0,
    a3[7].FileSize.QuadPart + 8,
    1,
    v35);
  NtfsCleanupAttributeContext(v23, v35);
  NtfsAddIndexEntry(
    (__int64)a1,
    (__int64)a3,
    *(__int64 *)v28,
    2 * *(unsigned __int8 *)(*(_QWORD *)v28 + 64LL) + 66,
    (_QWORD *)(v21 + 8),
    v36,
    0LL);
  *(_DWORD *)(a5 + 12) |= 1u;
  *(_QWORD *)(a5 + 96) |= 0x1000000uLL;
  *(_QWORD *)(a6 + 112) |= 0x400uLL;
  NtfsRepairCheckpointCurrentTransaction((__int64)a1, a6, a5);
  ++*(_WORD *)(v21 + 188);
  ++*(_WORD *)(v21 + 190);
LABEL_37:
  if ( v9 )
  {
    CcUnpinData(v9);
  }
  if ( v25 )
  {
    NtfsCleanupIndexContext((__int64)a1, (__int64)v36);
  }
  return v8;
}
