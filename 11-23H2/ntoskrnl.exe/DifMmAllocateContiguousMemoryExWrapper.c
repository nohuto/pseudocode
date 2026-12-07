/*
 * XREFs of DifMmAllocateContiguousMemoryExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     memset
 *     MmAllocateContiguousMemoryEx
 */

NTSTATUS __fastcall DifMmAllocateContiguousMemoryExWrapper(
        PSIZE_T NumberOfBytes,
        PHYSICAL_ADDRESS LowestAcceptableAddress,
        PHYSICAL_ADDRESS HighestAcceptableAddress,
        PHYSICAL_ADDRESS BoundaryAddressMultiple,
        NODE_REQUIREMENT PreferredNode,
        ULONG Protect,
        PVOID PartitionObject,
        ULONG Tag,
        ULONG Flags,
        PVOID *BaseAddress)
{
  __int64 *APIThunkContextById; // r15
  int v15; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // r14
  NTSTATUS result; // eax
  __int64 *v19; // rbx
  _QWORD v20[10]; // [rsp+58h] [rbp-49h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+2Fh]

  memset(v20, 0, sizeof(v20));
  APIThunkContextById = DifGetAPIThunkContextById(324);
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
    v15 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v15 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      v20[0] = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v15 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  v20[0] = 0LL;
LABEL_10:
  v20[4] = __PAIR64__(PreferredNode, Protect);
  v20[3] = PartitionObject;
  v20[2] = __PAIR64__(Tag, Flags);
  v20[1] = BaseAddress;
  v20[8] = NumberOfBytes;
  v20[7] = LowestAcceptableAddress.QuadPart;
  v20[6] = HighestAcceptableAddress.QuadPart;
  v20[5] = BoundaryAddressMultiple.QuadPart;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(_QWORD *))*(i - 1))(v20);
    }
  }
LABEL_17:
  result = MmAllocateContiguousMemoryEx(
             NumberOfBytes,
             LowestAcceptableAddress,
             HighestAcceptableAddress,
             BoundaryAddressMultiple,
             PreferredNode,
             Protect,
             PartitionObject,
             Tag,
             Flags,
             BaseAddress);
  LODWORD(v20[9]) = result;
  if ( APIThunkContextById )
  {
    v19 = (__int64 *)APIThunkContextById[6];
    if ( v19 != APIThunkContextById + 6 )
    {
      do
      {
        if ( v19 != (__int64 *)16 )
        {
          ((void (__fastcall *)(_QWORD *))*(v19 - 1))(v20);
        }
        v19 = (__int64 *)*v19;
      }
      while ( v19 != APIThunkContextById + 6 );
      return v20[9];
    }
  }
  return result;
}
