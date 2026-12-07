/*
 * XREFs of NtfsDeleteAttributeAllocation
 * Callers:
 *     MoveAttributeToOwnRecord
 *     NtfsDeleteAllocationInternal
 *     NtfsMergeFileRecords2
 *     TxfMoveAttrToDifferentFile
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsBuildMappingPairs
 *     NtfsGetSizeForMappingPairs
 *     NtfsPinMappedData
 *     NtfsRestartChangeMapping
 *     NtfsWriteLog
 */

void __fastcall NtfsDeleteAttributeAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, PVOID *a5, char a6)
{
  __int64 v9; // rax
  __int64 v10; // rdx
  char v11; // cl
  __int64 v12; // r8
  unsigned __int8 *v13; // rsi
  int v14; // eax
  int v15; // edx
  int v16; // eax
  unsigned int v17; // r15d
  _BYTE *PoolWithTag; // r14
  __int64 v19; // r12
  int v20; // r9d
  unsigned int v21; // r12d
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r8
  int v25; // r15d
  unsigned __int64 *Src; // rbx
  int v27; // edx
  unsigned __int64 *v28; // rcx
  unsigned int v29; // esi
  LARGE_INTEGER v30; // rax
  LARGE_INTEGER *v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rdx
  int v34; // r8d
  signed __int64 v35; // r9
  signed __int64 v36; // r10
  size_t Size; // [rsp+30h] [rbp-108h]
  __int64 v38; // [rsp+70h] [rbp-C8h] BYREF
  int v39; // [rsp+78h] [rbp-C0h]
  int v40[2]; // [rsp+80h] [rbp-B8h]
  __int64 v41; // [rsp+88h] [rbp-B0h]
  _BYTE *v42; // [rsp+90h] [rbp-A8h]
  void **v43; // [rsp+98h] [rbp-A0h]
  int v44[4]; // [rsp+A0h] [rbp-98h]
  _BYTE Source1[64]; // [rsp+B0h] [rbp-88h] BYREF

  *(_QWORD *)v40 = a1;
  v38 = 0LL;
  v41 = *(_QWORD *)(a2 + 184);
  v9 = *(_QWORD *)(a2 + 176);
  v10 = *(_QWORD *)(v9 + 96);
  v11 = *(_BYTE *)(v10 + 492);
  if ( a5[6] )
  {
    v12 = *((unsigned int *)a5[4] + 4);
  }
  else
  {
    v12 = *(unsigned int *)(v9 + 8);
  }
  v43 = a5 + 2;
  NtfsPinMappedData(a1, *(_QWORD *)(v10 + 48), (LARGE_INTEGER)(v12 << v11), *(unsigned int *)(v10 + 360), a5 + 2);
  v13 = (unsigned __int8 *)*a5;
  *(_QWORD *)v44 = a5[1];
  v39 = (_DWORD)v13 - v44[0];
  v14 = v13[9];
  v15 = *((_DWORD *)v13 + 1);
  if ( (_BYTE)v14 )
  {
    v15 -= (2 * v14 + 7) & 0xFFFFFFF8;
    v16 = *((unsigned __int16 *)v13 + 5);
  }
  else
  {
    v16 = *((unsigned __int16 *)v13 + 16);
  }
  v17 = (NtfsGetSizeForMappingPairs(a2 + 384, v15 - v16, *((_QWORD *)v13 + 2), a4, &v38) + 7) & 0xFFFFFFF8;
  PoolWithTag = Source1;
  v42 = Source1;
  if ( v17 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v17 + 8, 'AFtN');
    v42 = PoolWithTag;
  }
  memset(PoolWithTag, 0, v17);
  NtfsBuildMappingPairs(*(_LIST_ENTRY **)v40, a2 + 384, *((_QWORD *)v13 + 2), &v38, PoolWithTag);
  v19 = *((unsigned __int16 *)v13 + 16);
  v20 = RtlCompareMemory(PoolWithTag, &v13[v19], v17);
  v21 = v20 + v19;
  v22 = *(_QWORD *)(a2 + 176);
  if ( a5[6] )
  {
    v23 = *((unsigned int *)a5[4] + 4);
  }
  else
  {
    v23 = *(unsigned int *)(v22 + 8);
  }
  v24 = v23 << *(_BYTE *)(*(_QWORD *)(v22 + 96) + 492LL);
  v25 = v17 - v20;
  Src = (unsigned __int64 *)&PoolWithTag[v20];
  v27 = *((_DWORD *)v13 + 1) - v21;
  v28 = (unsigned __int64 *)&v13[v21];
  v29 = v39;
  v30 = NtfsWriteLog(
          *(__int64 *)v40,
          *(_QWORD *)(v41 + 48),
          *v43,
          9,
          Src,
          v25,
          9,
          v28,
          v27,
          v24,
          v39,
          v21,
          *(_DWORD *)(v41 + 360));
  v31 = *(LARGE_INTEGER **)v44;
  *(LARGE_INTEGER *)(*(_QWORD *)v44 + 8LL) = v30;
  LODWORD(Size) = v25;
  NtfsRestartChangeMapping(
    *(_LIST_ENTRY **)v40,
    v32,
    (__int64)v31,
    v29,
    v21,
    Src,
    Size,
    (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
    a2);
  if ( a6 )
  {
    v33 = ++v38 << *(_BYTE *)(v41 + 488);
    if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v33 && *(_QWORD *)(a2 + 448) > v33 )
    {
      *(_QWORD *)(a2 + 448) = v33;
    }
    *(_QWORD *)(a2 + 24) = v33;
    if ( *(_QWORD *)(a2 + 40) <= v33 )
    {
      goto LABEL_12;
    }
    v34 = *(_DWORD *)(a2 + 192);
    if ( (v34 & 0x20000) == 0 )
    {
LABEL_19:
      *(_QWORD *)(a2 + 40) = v33;
LABEL_12:
      if ( *(_QWORD *)(a2 + 32) > v33 )
      {
        *(_QWORD *)(a2 + 32) = v33;
      }
      if ( v33 < *(_QWORD *)(a2 + 448) && (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0) )
      {
        *(_QWORD *)(a2 + 448) = v33;
      }
      goto LABEL_31;
    }
    v35 = *(_QWORD *)(a2 + 448);
    if ( v35 >= v33 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v33 )
      {
        goto LABEL_19;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v33 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v36 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v36 < v35 )
        {
          *(_QWORD *)(a2 + 448) = v36;
        }
        goto LABEL_19;
      }
    }
    *(_QWORD *)(a2 + 448) = v33;
    goto LABEL_19;
  }
LABEL_31:
  if ( PoolWithTag != Source1 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
}
