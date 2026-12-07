/*
 * XREFs of MmFreeSecurePoolMemory
 * Callers:
 *     MmAllocateSecurePoolMemory
 *     PsDispatchIumService
 * Callees:
 *     KeBugCheckEx
 *     MiClearNonPagedPtes
 *     MiGetSystemRegionType
 *     MiIsSystemVaAllocated
 *     MiReturnSystemVa
 */

unsigned __int64 __fastcall MmFreeSecurePoolMemory(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        unsigned int a3)
{
  int SystemRegionType; // eax
  __int64 v7; // rcx
  unsigned int v8; // esi
  unsigned __int64 result; // rax

  SystemRegionType = MiGetSystemRegionType(BugCheckParameter2);
  if ( SystemRegionType != 15 )
  {
    KeBugCheckEx(0x1Au, 0x5402uLL, BugCheckParameter2, BugCheckParameter3, SystemRegionType);
  }
  if ( !(unsigned int)MiIsSystemVaAllocated(v7, BugCheckParameter2, BugCheckParameter3) )
  {
    KeBugCheckEx(0x1Au, 0x5403uLL, BugCheckParameter2, BugCheckParameter3, 0LL);
  }
  v8 = a3 | 0x4000;
  if ( (a3 & 0x8000) == 0 )
  {
    v8 = a3;
  }
  result = MiClearNonPagedPtes(BugCheckParameter2, BugCheckParameter3 >> 12, v8, 3u);
  if ( result )
  {
    result = _InterlockedExchangeAdd64(&qword_140C65550, -(__int64)result);
  }
  if ( (v8 & 0x8000) != 0 )
  {
    return MiReturnSystemVa(BugCheckParameter2, BugCheckParameter2 + BugCheckParameter3, 15, 0LL);
  }
  return result;
}
