/*
 * XREFs of PspIumAllocatePartitionState
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     MiProbeAndLockPages
 *     MmAllocateNonChargedSecurePages
 *     MmFreeNonChargedSecurePages
 *     MmUnlockPages
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall PspIumAllocatePartitionState(__int64 a1)
{
  void *v2; // r14
  unsigned int v3; // r15d
  signed __int64 Pool2; // rax
  struct _MDL *v5; // rbx
  signed __int64 v6; // r13
  unsigned int v8; // ecx
  __int64 *v9; // r9
  int v10; // eax
  PVOID *p_Process; // r12
  unsigned int v12; // [rsp+70h] [rbp+8h] BYREF
  void *v13; // [rsp+78h] [rbp+10h]
  signed __int64 v14; // [rsp+80h] [rbp+18h]
  signed __int64 v15; // [rsp+88h] [rbp+20h]

  v2 = *(void **)(a1 + 16);
  v13 = v2;
  v3 = 0;
  v12 = 0;
  Pool2 = (signed __int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA8uLL, 'pPuI');
  v5 = (struct _MDL *)Pool2;
  v14 = Pool2;
  v6 = Pool2;
  v15 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)(Pool2 + 8) = v2;
  v8 = *(_DWORD *)(a1 + 24);
  if ( v8 < 8 )
  {
    v8 = 8;
  }
  *(_DWORD *)(Pool2 + 152) = v8;
  *(_QWORD *)(Pool2 + 96) = 0LL;
  *(_WORD *)(Pool2 + 104) = 8 * (((unsigned __int16)((Pool2 & 0xFFF) + 4263) >> 12) + 6);
  *(_WORD *)(Pool2 + 106) = 0;
  *(_QWORD *)(Pool2 + 128) = Pool2 & 0xFFFFFFFFFFFFF000uLL;
  *(_DWORD *)(Pool2 + 140) = Pool2 & 0xFFF;
  *(_DWORD *)(Pool2 + 136) = 168;
  MiProbeAndLockPages(Pool2 + 96, 0, 1);
  v9 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * *(unsigned int *)&v5[3].Size, 'aPuI');
  v5[3].Process = (struct _EPROCESS *)v9;
  if ( v9
    && (v12 = *(_DWORD *)&v5[3].Size,
        MmAllocateNonChargedSecurePages((void **)v2, 1, &v12, v9),
        v10 = *(_DWORD *)&v5[3].Size,
        v3 = v12,
        v10 == v12) )
  {
    *(_DWORD *)(&v5[3].MdlFlags + 1) = v10;
    if ( v2 )
    {
      ObfReferenceObjectWithTag(v2, 'tlfD');
    }
    *(_QWORD *)(a1 + 16) = v5;
    *(_QWORD *)(a1 + 24) = v5[3].Next;
    return 0LL;
  }
  else
  {
    if ( (v5[2].MdlFlags & 2) != 0 )
    {
      MmUnlockPages(v5 + 2);
    }
    if ( v3 )
    {
      p_Process = (PVOID *)&v5[3].Process;
      MmFreeNonChargedSecurePages((void **)v2, 1, v3, (ULONG_PTR *)v5[3].Process);
    }
    else
    {
      p_Process = (PVOID *)(v6 + 160);
    }
    if ( *p_Process )
    {
      ExFreePoolWithTag(*p_Process, 0);
    }
    ExFreePoolWithTag(v5, 0);
    return 3221225626LL;
  }
}
