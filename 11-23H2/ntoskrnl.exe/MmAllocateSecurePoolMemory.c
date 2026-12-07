/*
 * XREFs of MmAllocateSecurePoolMemory
 * Callers:
 *     PspIumAllocateSecurePool
 * Callees:
 *     KeBugCheckEx
 *     memset
 *     MiCommitPoolMemory
 *     MiGetSystemRegionType
 *     MiInitializePoolCommitPacket
 *     MiIsSystemVaAllocated
 *     MiReservePoolMemory
 *     MmFreeSecurePoolMemory
 */

__int64 __fastcall MmAllocateSecurePoolMemory(
        __int64 BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        int a3,
        __int64 a4)
{
  ULONG_PTR v8; // rsi
  int v9; // ebx
  int SystemRegionType; // eax
  __int64 v11; // rcx
  _BYTE v13[80]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v14; // [rsp+B0h] [rbp+8h] BYREF
  ULONG_PTR v15; // [rsp+B8h] [rbp+10h] BYREF

  v15 = BugCheckParameter3;
  v14 = BugCheckParameter2;
  memset(v13, 0, sizeof(v13));
  v8 = 0LL;
  if ( (a3 & 0x2000) == 0 || (v8 = MiReservePoolMemory(BugCheckParameter2, 15LL, BugCheckParameter3, 0)) != 0 )
  {
    if ( (a3 & 0x1000) == 0 )
    {
      return 0;
    }
    SystemRegionType = MiGetSystemRegionType(BugCheckParameter2);
    if ( SystemRegionType != 15 )
    {
      KeBugCheckEx(0x1Au, 0x5400uLL, BugCheckParameter2, BugCheckParameter3, SystemRegionType);
    }
    if ( !(unsigned int)MiIsSystemVaAllocated(v11, BugCheckParameter2, BugCheckParameter3) )
    {
      KeBugCheckEx(0x1Au, 0x5401uLL, BugCheckParameter2, BugCheckParameter3, 0LL);
    }
    MiInitializePoolCommitPacket(&v14, (__int64)&v15, a3, 2u, 0, 0, a4, (__int64)v13);
    v9 = MiCommitPoolMemory((__int64)v13);
    if ( v9 < 0 )
    {
      if ( v8 )
      {
        MmFreeSecurePoolMemory(v8, BugCheckParameter3, 0x8000u);
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v9;
}
