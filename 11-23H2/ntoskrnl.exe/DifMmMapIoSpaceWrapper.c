/*
 * XREFs of DifMmMapIoSpaceWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     MmMapIoSpace
 */

PVOID __fastcall DifMmMapIoSpaceWrapper(
        PHYSICAL_ADDRESS PhysicalAddress,
        SIZE_T NumberOfBytes,
        MEMORY_CACHING_TYPE CacheType)
{
  __int64 *APIThunkContextById; // rax
  __int64 *v7; // rsi
  int v8; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rdi
  PVOID result; // rax
  __int64 *v12; // rbx
  __int128 v13; // [rsp+20h] [rbp-30h] BYREF
  __int128 v14; // [rsp+30h] [rbp-20h]
  PVOID v15; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+18h]

  v15 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(343);
  v7 = APIThunkContextById;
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
    v8 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v8 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      *(_QWORD *)&v13 = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v8 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v13 = 0LL;
LABEL_10:
  *((PHYSICAL_ADDRESS *)&v14 + 1) = PhysicalAddress;
  *(_QWORD *)&v14 = NumberOfBytes;
  DWORD2(v13) = CacheType;
  for ( i = (__int64 *)v7[4]; i != v7 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v13);
    }
  }
LABEL_17:
  result = MmMapIoSpace(PhysicalAddress, NumberOfBytes, CacheType);
  v15 = result;
  if ( v7 )
  {
    v12 = (__int64 *)v7[6];
    if ( v12 != v7 + 6 )
    {
      do
      {
        if ( v12 != (__int64 *)16 )
        {
          ((void (__fastcall *)(__int128 *))*(v12 - 1))(&v13);
        }
        v12 = (__int64 *)*v12;
      }
      while ( v12 != v7 + 6 );
      return v15;
    }
  }
  return result;
}
