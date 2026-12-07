/*
 * XREFs of MiCreatePebOrTeb
 * Callers:
 *     MiInitializeWowPeb
 *     MmCreatePeb
 *     MmCreateTeb
 * Callees:
 *     MiAllocateFromSubAllocatedRegion
 */

__int64 __fastcall MiCreatePebOrTeb(int a1, __int64 a2, unsigned __int64 *a3, __int64 a4)
{
  __int64 v4; // rdx

  *a3 = 0LL;
  if ( a1 )
  {
    v4 = 6224LL;
    if ( a1 != 4 )
    {
      switch ( a1 )
      {
        case 5:
          v4 = 12312LL;
          break;
        case 6:
          v4 = 14416LL;
          break;
        case 1:
          v4 = 1200LL;
          break;
        case 2:
          v4 = 2040LL;
          break;
      }
    }
  }
  else
  {
    v4 = 2000LL;
  }
  return MiAllocateFromSubAllocatedRegion(a1, (v4 + 4095) & 0xFFFFF000LL, a3, a4);
}
