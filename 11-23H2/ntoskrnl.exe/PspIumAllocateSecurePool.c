/*
 * XREFs of PspIumAllocateSecurePool
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     MmAllocateSecurePoolMemory
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 */

__int64 __fastcall PspIumAllocateSecurePool(__int64 a1)
{
  bool v1; // zf
  __int64 v3; // r12
  PVOID MappedSystemVa; // rsi
  __int64 v5; // rsi
  unsigned __int64 v6; // r14
  __int64 v7; // r15
  struct _MDL *Pool2; // rax
  __int64 v9; // r12
  __int64 v10; // rax
  PMDL v11; // r14
  size_t v12; // r8
  unsigned int SecurePoolMemory; // esi
  PMDL *v14; // r14
  PMDL v15; // rdi
  PMDL MemoryDescriptorList[2]; // [rsp+30h] [rbp-39h] BYREF
  struct _MDL v18; // [rsp+40h] [rbp-29h] BYREF
  __int64 v19; // [rsp+70h] [rbp+7h]
  _QWORD v20[3]; // [rsp+78h] [rbp+Fh]

  v1 = (*(_DWORD *)(a1 + 40) & 0x2000) == 0;
  memset(&v18, 0, sizeof(v18));
  v19 = 0LL;
  v3 = 2LL;
  *(_OWORD *)MemoryDescriptorList = 0LL;
  if ( !v1 )
  {
    MappedSystemVa = 0LL;
    goto LABEL_17;
  }
  LODWORD(v5) = *(_DWORD *)(a1 + 44);
  if ( !(_DWORD)v5 )
  {
    MappedSystemVa = (PVOID)(a1 + 64);
LABEL_17:
    SecurePoolMemory = MmAllocateSecurePoolMemory(
                         *(_QWORD *)(a1 + 24),
                         *(_QWORD *)(a1 + 32),
                         *(_DWORD *)(a1 + 40),
                         (__int64)MappedSystemVa);
LABEL_18:
    if ( (v18.MdlFlags & 1) != 0 )
    {
      MmUnmapLockedPages(v18.MappedSystemVa, &v18);
    }
    v14 = MemoryDescriptorList;
    do
    {
      v15 = *v14;
      if ( *v14 )
      {
        if ( (v15->MdlFlags & 1) != 0 )
        {
          MmUnmapLockedPages(v15->MappedSystemVa, *v14);
        }
        ExFreePoolWithTag(v15, 0);
      }
      ++v14;
      --v3;
    }
    while ( v3 );
    return SecurePoolMemory;
  }
  v6 = *(_QWORD *)(a1 + 32) >> 12;
  v7 = 0LL;
  do
  {
    v5 = (unsigned int)(v5 - 1);
    v6 = (((8 * v6) & 0xFFF) != 0) + ((8 * v6) >> 12);
    v20[v5] = v6;
    if ( (unsigned int)v7 < 2 )
    {
      Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * (v6 & 0xFFFFFFFFFFFFFLL) + 48, 0x6C644Du);
      MemoryDescriptorList[v7] = Pool2;
      if ( !Pool2 )
      {
        SecurePoolMemory = -1073741670;
        goto LABEL_18;
      }
      Pool2->Next = 0LL;
      Pool2->StartVa = 0LL;
      Pool2->ByteOffset = 0;
      Pool2->ByteCount = 0;
      *(_DWORD *)&Pool2->Size = 131120;
    }
    v7 = (unsigned int)(v7 + 1);
  }
  while ( (_DWORD)v5 );
  v9 = 0LL;
  MappedSystemVa = (PVOID)(a1 + 64);
  if ( !*(_DWORD *)(a1 + 44) )
  {
LABEL_16:
    v3 = 2LL;
    goto LABEL_17;
  }
  while ( 1 )
  {
    LODWORD(v7) = v7 - 1;
    v10 = v7 & 1;
    v11 = MemoryDescriptorList[v10];
    if ( (v11->MdlFlags & 1) != 0 )
    {
      MmUnmapLockedPages(v11->MappedSystemVa, MemoryDescriptorList[v10]);
    }
    v12 = 8LL * v20[v9];
    v11->ByteCount = LODWORD(v20[v9]) << 12;
    memmove(&v11[1], MappedSystemVa, v12);
    if ( (v11->MdlFlags & 5) == 0 )
    {
      MmMapLockedPagesSpecifyCache(v11, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( (v11->MdlFlags & 1) == 0 )
    {
      return 3221225626LL;
    }
    MappedSystemVa = v11->MappedSystemVa;
    v9 = (unsigned int)(v9 + 1);
    if ( (unsigned int)v9 >= *(_DWORD *)(a1 + 44) )
    {
      goto LABEL_16;
    }
  }
}
