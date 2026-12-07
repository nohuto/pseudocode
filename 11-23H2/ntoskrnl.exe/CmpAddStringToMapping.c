/*
 * XREFs of CmpAddStringToMapping
 * Callers:
 *     CmpVEAddHiveToSIDMappingTable
 * Callees:
 *     CmpHashUnicodeComponent
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastMutex
 *     memmove
 */

__int64 __fastcall CmpAddStringToMapping(const void **a1, __int64 a2)
{
  unsigned int v4; // ebx
  char *v5; // rdx
  __int64 v6; // r9
  PVOID v7; // r9
  int v8; // eax
  __int64 v9; // r8
  PVOID v11; // rdi
  PVOID Pool2; // rax

  v4 = 0;
  ExAcquireFastMutex(&CmpSIDMappingLock);
  if ( CmpSIDToHiveMappingCount == -1 )
  {
    v4 = -1073741675;
    goto LABEL_5;
  }
  if ( CmpSIDToHiveMappingCount + 1 >= (unsigned int)CmpSIDToHiveMappingSize )
  {
    v11 = CmpSIDToHiveMapping;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 32LL * (unsigned int)(CmpSIDToHiveMappingSize + 4), 'eVMC');
    CmpSIDToHiveMapping = Pool2;
    if ( !Pool2 )
    {
      CmpSIDToHiveMapping = v11;
      goto LABEL_11;
    }
    CmpSIDToHiveMappingSize += 4;
    if ( v11 )
    {
      memmove(Pool2, v11, 32LL * (unsigned int)CmpSIDToHiveMappingCount);
      ExFreePoolWithTag(v11, 'eVMC');
    }
  }
  v5 = (char *)CmpSIDToHiveMapping;
  v6 = 32LL * (unsigned int)CmpSIDToHiveMappingCount;
  *(_QWORD *)((char *)CmpSIDToHiveMapping + v6 + 24) = a2;
  *(_WORD *)&v5[v6] = *(_WORD *)a1;
  *(_WORD *)&v5[v6 + 2] = *(_WORD *)a1;
  v7 = ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned __int16 *)a1, 'eVMC');
  *((_QWORD *)CmpSIDToHiveMapping + 4 * (unsigned int)CmpSIDToHiveMappingCount + 1) = v7;
  if ( !v7 )
  {
LABEL_11:
    v4 = -1073741670;
    goto LABEL_5;
  }
  memmove(v7, a1[1], *(unsigned __int16 *)a1);
  v8 = CmpHashUnicodeComponent((__m128i *)a1);
  v9 = 32LL * (unsigned int)CmpSIDToHiveMappingCount++;
  *(_DWORD *)((char *)CmpSIDToHiveMapping + v9 + 16) = v8;
LABEL_5:
  ExReleaseFastMutex(&CmpSIDMappingLock);
  return v4;
}
