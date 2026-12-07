/*
 * XREFs of DifMmAllocatePagesForMdlExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     MmAllocatePagesForMdlEx
 */

PMDL __fastcall DifMmAllocatePagesForMdlExWrapper(
        PHYSICAL_ADDRESS LowAddress,
        PHYSICAL_ADDRESS HighAddress,
        PHYSICAL_ADDRESS SkipBytes,
        SIZE_T TotalBytes,
        MEMORY_CACHING_TYPE CacheType,
        ULONG Flags)
{
  unsigned __int128 v8; // rdi
  __int64 *APIThunkContextById; // r15
  int v10; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // r14
  PMDL result; // rax
  __int64 *v14; // rbx
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  __int128 v16; // [rsp+40h] [rbp-30h]
  unsigned __int128 v17; // [rsp+50h] [rbp-20h]
  PMDL v18; // [rsp+60h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+28h]

  v18 = 0LL;
  v15 = 0LL;
  v8 = __PAIR128__(LowAddress.QuadPart, HighAddress.QuadPart);
  v16 = 0LL;
  v17 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(330);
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
    v10 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v10 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      *(_QWORD *)&v15 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v10 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v15 = 0LL;
LABEL_10:
  *((_QWORD *)&v15 + 1) = __PAIR64__(CacheType, Flags);
  v17 = v8;
  *((PHYSICAL_ADDRESS *)&v16 + 1) = SkipBytes;
  *(_QWORD *)&v16 = TotalBytes;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v15);
    }
  }
LABEL_17:
  result = MmAllocatePagesForMdlEx(
             *(PHYSICAL_ADDRESS *)((char *)&v8 + 8),
             *(PHYSICAL_ADDRESS *)&v8,
             SkipBytes,
             TotalBytes,
             CacheType,
             Flags);
  v18 = result;
  if ( APIThunkContextById )
  {
    v14 = (__int64 *)APIThunkContextById[6];
    if ( v14 != APIThunkContextById + 6 )
    {
      do
      {
        if ( v14 != (__int64 *)16 )
        {
          ((void (__fastcall *)(__int128 *))*(v14 - 1))(&v15);
        }
        v14 = (__int64 *)*v14;
      }
      while ( v14 != APIThunkContextById + 6 );
      return v18;
    }
  }
  return result;
}
