/*
 * XREFs of MiReservePoolMemory
 * Callers:
 *     MmAllocatePoolMemory
 *     MmAllocateSecurePoolMemory
 * Callees:
 *     MiMarkSystemVaAllocated
 *     MiObtainDynamicVa
 *     MiObtainSystemVa
 */

__int64 __fastcall MiReservePoolMemory(unsigned __int64 a1, __int64 a2, unsigned __int64 a3, unsigned int a4)
{
  unsigned __int64 v4; // r10

  v4 = a3 >> 21;
  if ( a3 >> 21 > 0xFFFFFFFF )
  {
    return 0LL;
  }
  switch ( (_DWORD)a2 )
  {
    case 5:
      return MiObtainDynamicVa((__int64 *)(qword_140C65B60 + 376LL * a4), v4, 5u);
    case 6:
      return MiObtainSystemVa(v4, a2, 5LL);
    case 0xF:
      return a1 & -(__int64)((unsigned int)MiMarkSystemVaAllocated(
                                             15,
                                             ((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL,
                                             ((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL + 8 * v4,
                                             1,
                                             1) != 0);
    default:
      return 0LL;
  }
}
