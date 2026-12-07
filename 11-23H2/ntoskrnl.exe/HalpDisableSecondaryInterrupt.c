/*
 * XREFs of HalpDisableSecondaryInterrupt
 * Callers:
 *     HalDisableInterrupt
 * Callees:
 *     _guard_dispatch_icall
 *     HalpCheckInterruptType
 *     HalpFindSecondaryIcEntry
 *     HalpReleaseSecondaryIcEntryShared
 */

__int64 __fastcall HalpDisableSecondaryInterrupt(_DWORD *a1)
{
  int v2; // edi
  unsigned int v3; // esi
  __int64 SecondaryIcEntry; // rax
  __int64 v5; // rbx
  unsigned int v6; // esi

  if ( SecondaryIcServicesEnabled )
  {
    if ( HalpCheckInterruptType(a1) )
    {
      v3 = a1[16];
      SecondaryIcEntry = HalpFindSecondaryIcEntry(v3);
      v5 = SecondaryIcEntry;
      if ( SecondaryIcEntry )
      {
        v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(SecondaryIcEntry + 64))(*(_QWORD *)(SecondaryIcEntry + 32), v3);
        if ( v2 >= 0 )
        {
          v6 = v3 - *(_DWORD *)(v5 + 16);
          *(_DWORD *)(v5 + 16LL * v6 + 168) |= 0x80000000;
          *(_BYTE *)(v5 + 16LL * v6 + 172) = 0;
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
  return (unsigned int)v2;
}
