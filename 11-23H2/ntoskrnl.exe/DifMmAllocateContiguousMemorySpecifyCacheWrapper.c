/*
 * XREFs of DifMmAllocateContiguousMemorySpecifyCacheWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     MmAllocateContiguousMemorySpecifyCacheNode
 */

PVOID __fastcall DifMmAllocateContiguousMemorySpecifyCacheWrapper(
        SIZE_T NumberOfBytes,
        PHYSICAL_ADDRESS LowestAcceptableAddress,
        PHYSICAL_ADDRESS HighestAcceptableAddress,
        PHYSICAL_ADDRESS BoundaryAddressMultiple,
        MEMORY_CACHING_TYPE CacheType)
{
  __int64 *APIThunkContextById; // rax
  __int64 *v10; // r15
  int v11; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // r14
  PVOID result; // rax
  __int64 *v15; // rbx
  __int128 v16; // [rsp+30h] [rbp-40h] BYREF
  __int128 v17; // [rsp+40h] [rbp-30h]
  __int128 v18; // [rsp+50h] [rbp-20h]
  PVOID v19; // [rsp+60h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+28h]

  v19 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(325);
  v10 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  if ( ViVerifierEnabled && (VfRuleClasses & 0xFF217644) != 0 || (VfRuleClasses & 0x800000000LL) == 0 )
  {
    if ( (*((_DWORD *)APIThunkContextById + 3) & 0x20) == 0 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    v11 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v11 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      *(_QWORD *)&v16 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v11 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v16 = 0LL;
LABEL_10:
  DWORD2(v16) = CacheType;
  *((_QWORD *)&v18 + 1) = NumberOfBytes;
  *(PHYSICAL_ADDRESS *)&v18 = LowestAcceptableAddress;
  *((PHYSICAL_ADDRESS *)&v17 + 1) = HighestAcceptableAddress;
  *(PHYSICAL_ADDRESS *)&v17 = BoundaryAddressMultiple;
  for ( i = (__int64 *)v10[4]; i != v10 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v16);
    }
  }
LABEL_17:
  result = MmAllocateContiguousMemorySpecifyCacheNode(
             NumberOfBytes,
             LowestAcceptableAddress,
             HighestAcceptableAddress,
             BoundaryAddressMultiple,
             CacheType,
             0x80000000);
  v19 = result;
  if ( v10 )
  {
    v15 = (__int64 *)v10[6];
    if ( v15 != v10 + 6 )
    {
      do
      {
        if ( v15 != (__int64 *)16 )
        {
          ((void (__fastcall *)(__int128 *))*(v15 - 1))(&v16);
        }
        v15 = (__int64 *)*v15;
      }
      while ( v15 != v10 + 6 );
      return v19;
    }
  }
  return result;
}
