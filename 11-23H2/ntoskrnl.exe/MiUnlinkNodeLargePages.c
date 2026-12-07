/*
 * XREFs of MiUnlinkNodeLargePages
 * Callers:
 *     MiDemoteLocalLargePage
 *     MiGetHugePageToZero
 *     MiGetLargePagesDemoteAsNeeded
 *     MiZeroLocalPages
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiGetFreeLargePagesSearchTypes
 *     MiInitializeLargePageAllocationPacket
 *     MiLockFreeLargePageLists
 *     MiReleaseLargePageAllocationLocks
 */

__int64 __fastcall MiUnlinkNodeLargePages(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9)
{
  _QWORD v14[24]; // [rsp+50h] [rbp-E8h] BYREF

  memset(v14, 0, 0xB8uLL);
  if ( !(unsigned int)MiInitializeLargePageAllocationPacket((__int64)v14, a1, a2, a3, a4, a5, a6, a7, a8, a9) )
  {
    return 0LL;
  }
  do
  {
    if ( !(unsigned int)MiLockFreeLargePageLists((__int64)v14) )
    {
      break;
    }
    MiGetFreeLargePagesSearchTypes((__int64)v14);
    MiReleaseLargePageAllocationLocks((__int64)v14);
  }
  while ( !LOBYTE(v14[7]) );
  return v14[14];
}
