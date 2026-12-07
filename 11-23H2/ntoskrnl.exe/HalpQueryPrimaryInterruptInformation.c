/*
 * XREFs of HalpQueryPrimaryInterruptInformation
 * Callers:
 *     HalpSecondaryInterruptQueryPrimaryInformation
 * Callees:
 *     _guard_dispatch_icall
 *     HalpFindSecondaryIcEntry
 *     HalpIsInterruptTypeSecondary
 *     HalpReleaseSecondaryIcEntryShared
 */

__int64 __fastcall HalpQueryPrimaryInterruptInformation(int *a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 SecondaryIcEntry; // rax
  __int64 v5; // rdi
  unsigned int v6; // ebx

  if ( SecondaryIcServicesEnabled )
  {
    v3 = a1[14];
    if ( HalpIsInterruptTypeSecondary(*a1, v3) )
    {
      SecondaryIcEntry = HalpFindSecondaryIcEntry(v3);
      v5 = SecondaryIcEntry;
      if ( SecondaryIcEntry )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(SecondaryIcEntry + 88))(
               *(_QWORD *)(SecondaryIcEntry + 32),
               v3,
               a2);
        if ( v6 == -1073741802 )
        {
          v6 = 0;
        }
        HalpReleaseSecondaryIcEntryShared(v5, 1);
      }
      else
      {
        return (unsigned int)-1073700575;
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v6;
}
