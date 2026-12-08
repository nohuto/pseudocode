/*
 * XREFs of BinarySearchIndex
 * Callers:
 *     FindFirstIndexEntry
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memmove
 *     memset
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall BinarySearchIndex(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int *v8; // rdx
  _BYTE *PoolWithTag; // rsi
  unsigned int v10; // ebp
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // rdi
  char *v14; // r15
  int v15; // r14d
  unsigned int v16; // ebx
  unsigned __int64 v17; // r9
  __int64 v18; // rax
  unsigned int v19; // ebx
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 v23; // rbp
  __int64 v24; // rdi
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  int v27; // [rsp+20h] [rbp-4B8h]
  __int64 v28[2]; // [rsp+50h] [rbp-488h] BYREF
  __int64 v29; // [rsp+60h] [rbp-478h]
  unsigned int *v30; // [rsp+68h] [rbp-470h]
  __int64 v31; // [rsp+70h] [rbp-468h]
  _BYTE Src[1024]; // [rsp+80h] [rbp-458h] BYREF

  v28[0] = a3;
  v31 = a4;
  v29 = a5;
  memset(Src, 0, sizeof(Src));
  v8 = *(unsigned int **)(a4 + 16);
  PoolWithTag = Src;
  v10 = 128;
  v30 = v8;
  v11 = *v8;
  v12 = v8[1];
  v13 = (unsigned __int64)v8 + v11;
  v14 = (char *)v8 + v12;
  if ( (unsigned int)v11 >= (unsigned int)v12 )
  {
    NtfsAttachCorruption_IndexAttribute(
      (__int64)a1,
      *(_QWORD *)(a2 + 176) + 8LL,
      0x12C00141C7BLL,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      *(_DWORD *)(a2 + 248),
      *(_WORD *)(a2 + 256) >> 1,
      *(void **)(a2 + 264));
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x12C00141C7BLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141C7Bu);
    }
    NtfsRaiseStatusInternal(
      a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_LIST_ENTRY **)(a2 + 176),
      1318011LL);
  }
  v15 = 0;
  v16 = 0;
  while ( 1 )
  {
    v17 = 0xAAAAAAAAAAAAAAABuLL;
    if ( v13 >= (unsigned __int64)v14 )
    {
      break;
    }
    while ( v16 < v10 )
    {
      *(_QWORD *)&PoolWithTag[8 * v16] = v13;
      v18 = *(unsigned __int16 *)(v13 + 8);
      if ( !(_WORD)v18 )
      {
        if ( PoolWithTag != Src )
        {
          ExFreePoolWithTag(PoolWithTag, 0);
        }
        NtfsAttachRepairInfo_IndexOffset(
          (__int64)a1,
          (__int64)v8,
          (_LIST_ENTRY *)0x12D00141CB0LL,
          0,
          v27,
          a2,
          v28[0],
          (_QWORD *)v31,
          0LL,
          v13);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141CB0u);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_LIST_ENTRY **)(a2 + 176),
          1318064LL);
      }
      v13 += v18;
      ++v16;
      if ( v13 >= (unsigned __int64)v14 )
      {
        goto LABEL_7;
      }
    }
    if ( PoolWithTag != Src )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      NtfsAttachCorruption_IndexAttribute(
        (__int64)a1,
        *(_QWORD *)(a2 + 176) + 8LL,
        0x12E00141CC8LL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        *(_DWORD *)(a2 + 248),
        *(_WORD *)(a2 + 256) >> 1,
        *(void **)(a2 + 264));
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x12E00141CC8LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141CC8u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_LIST_ENTRY **)(a2 + 176),
        1318088LL);
    }
    v10 = v8[2] / 0x18 + 2;
    v26 = 8LL * v10;
    if ( v26 > 0xFFFFFFFF )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x141CD5u);
      }
      ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v26, 'IFtN');
    memmove(PoolWithTag, Src, 0x400uLL);
    v8 = v30;
  }
LABEL_7:
  v19 = v16 - 1;
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
  {
    v28[0] = 0LL;
    if ( v19 )
    {
      v23 = v29;
      do
      {
        v24 = v15 + ((v19 - v15) >> 1);
        v25 = *(_QWORD *)&PoolWithTag[8 * v24];
        v28[1] = v25 + 16;
        LODWORD(v28[0]) = *(unsigned __int16 *)(v25 + 10);
        if ( (*(_BYTE *)(v25 + 12) & 2) == 0
          && (*(unsigned int (__fastcall **)(__int64, __int64 *, _QWORD, unsigned __int64))(a2 + 664))(
               v23,
               v28,
               *(_QWORD *)(a2 + 672),
               v17) == 1 )
        {
          v15 = v24 + 1;
        }
        else
        {
          v19 = v15 + ((v19 - v15) >> 1);
        }
      }
      while ( v15 != v19 );
    }
  }
  else if ( v19 )
  {
    do
    {
      v20 = v15 + ((v19 - v15) >> 1);
      if ( (*(_BYTE *)(*(_QWORD *)&PoolWithTag[8 * v20] + 12LL) & 2) == 0
        && ((unsigned int (__fastcall *)(_LIST_ENTRY *, _QWORD, __int64))*(&NtfsCompareValues + *(_QWORD *)(a2 + 672)))(
             a1[6].Flink[49].Flink,
             HIDWORD(a1[6].Flink[48].Blink),
             v29) == 1 )
      {
        v15 = v20 + 1;
      }
      else
      {
        v19 = v15 + ((v19 - v15) >> 1);
      }
    }
    while ( v15 != v19 );
  }
  v21 = *(_QWORD *)&PoolWithTag[8 * v15];
  if ( PoolWithTag != Src )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  return v21;
}
