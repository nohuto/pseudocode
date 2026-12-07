/*
 * XREFs of DifMmAllocatePagesForMdlWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     MmAllocatePagesForMdl
 */

PMDL __fastcall DifMmAllocatePagesForMdlWrapper(
        PHYSICAL_ADDRESS LowAddress,
        PHYSICAL_ADDRESS HighAddress,
        PHYSICAL_ADDRESS SkipBytes,
        SIZE_T TotalBytes)
{
  __int64 *APIThunkContextById; // rax
  __int64 *v9; // r15
  int v10; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // r14
  PMDL result; // rax
  __int64 *v14; // rbx
  __int128 v15; // [rsp+20h] [rbp-30h] BYREF
  __int128 v16; // [rsp+30h] [rbp-20h]
  __int128 v17; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+28h]

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(329);
  v9 = APIThunkContextById;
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
  *(PHYSICAL_ADDRESS *)&v17 = LowAddress;
  *((PHYSICAL_ADDRESS *)&v16 + 1) = HighAddress;
  *(PHYSICAL_ADDRESS *)&v16 = SkipBytes;
  *((_QWORD *)&v15 + 1) = TotalBytes;
  for ( i = (__int64 *)v9[4]; i != v9 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v15);
    }
  }
LABEL_17:
  result = MmAllocatePagesForMdl(LowAddress, HighAddress, SkipBytes, TotalBytes);
  *((_QWORD *)&v17 + 1) = result;
  if ( v9 )
  {
    v14 = (__int64 *)v9[6];
    if ( v14 != v9 + 6 )
    {
      do
      {
        if ( v14 != (__int64 *)16 )
        {
          ((void (__fastcall *)(__int128 *))*(v14 - 1))(&v15);
        }
        v14 = (__int64 *)*v14;
      }
      while ( v14 != v9 + 6 );
      return (PMDL)*((_QWORD *)&v17 + 1);
    }
  }
  return result;
}
