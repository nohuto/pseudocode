/*
 * XREFs of ?MapToIommu@VIDMM_SEGMENT@@QEAAJXZ
 * Callers:
 *     ?EnableIoMmuIsolation@VIDMM_GLOBAL@@QEAAJXZ
 * Callees:
 *     ?IoMmuMapAllocation@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 */

__int64 __fastcall VIDMM_SEGMENT::MapToIommu(VIDMM_SEGMENT *this)
{
  int v1; // eax
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 LogicalAddress; // rax
  int v6; // eax
  unsigned int v7; // ebx
  char *v8; // rdi
  char *i; // rbx
  __int64 v10; // r14
  int v11; // eax
  __int64 v12; // rbp
  VIDMM_SEGMENT *j; // rbx
  int v15; // eax
  __int64 v16; // rbx
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // [rsp+20h] [rbp-18h]

  v1 = *((_DWORD *)this + 20);
  if ( (v1 & 0x40) != 0 )
  {
    v3 = *((_QWORD *)this + 8);
    v4 = *((_QWORD *)this + 4);
    LogicalAddress = SysMmGetLogicalAddress(*((void *const *)this + 60));
    LOBYTE(v19) = 0;
    v6 = SysMmMapIommuContiguousRange(
           *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 224LL),
           LogicalAddress,
           v4,
           v3,
           v19);
    v7 = v6;
    if ( v6 < 0 )
    {
      WdLogSingleEntry1(3LL, v6);
      return v7;
    }
  }
  else if ( (v1 & 0x1001) != 0 )
  {
    v8 = (char *)this + 160;
    for ( i = (char *)*((_QWORD *)this + 20); i != v8; i = *(char **)i )
    {
      v10 = (__int64)(i - 424);
      v11 = VIDMM_GLOBAL::IoMmuMapAllocation(*((VIDMM_GLOBAL **)this + 1), (struct _VIDMM_GLOBAL_ALLOC *)(i - 424));
      v12 = v11;
      if ( v11 < 0 )
      {
LABEL_10:
        WdLogSingleEntry2(3LL, v10, v12);
        return (unsigned int)v12;
      }
    }
    for ( j = (VIDMM_SEGMENT *)*((_QWORD *)this + 22); j != (VIDMM_SEGMENT *)((char *)this + 176); j = *(VIDMM_SEGMENT **)j )
    {
      v10 = (__int64)j - 424;
      v15 = VIDMM_GLOBAL::IoMmuMapAllocation(*((VIDMM_GLOBAL **)this + 1), (VIDMM_SEGMENT *)((char *)j - 424));
      v12 = v15;
      if ( v15 < 0 )
      {
        goto LABEL_10;
      }
    }
    v16 = *(_QWORD *)(*((_QWORD *)this + 33) + 8LL);
    v17 = SysMmGetLogicalAddress(*((void *const *)this + 61));
    v18 = SysMmMapIommuRange(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 224LL), v17, v16, 0LL);
    v7 = v18;
    if ( v18 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)this, v18);
      return v7;
    }
  }
  return 0LL;
}
