/*
 * XREFs of HalpHandleMaskUnmaskSecondaryInterrupt
 * Callers:
 *     HalpMaskInterrupt
 *     HalpUnmaskInterrupt
 * Callees:
 *     _guard_dispatch_icall
 *     HalpFindSecondaryIcEntry
 *     HalpIsInterruptTypeSecondary
 *     HalpReleaseSecondaryIcEntryShared
 */

__int64 __fastcall HalpHandleMaskUnmaskSecondaryInterrupt(unsigned int a1, unsigned int a2, char a3)
{
  int v6; // edi
  __int64 SecondaryIcEntry; // rax
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 (__fastcall *v10)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v11; // rsi

  if ( SecondaryIcServicesEnabled )
  {
    if ( HalpIsInterruptTypeSecondary(0, a1) )
    {
      SecondaryIcEntry = HalpFindSecondaryIcEntry(a1);
      v8 = SecondaryIcEntry;
      if ( SecondaryIcEntry )
      {
        v9 = a1 - *(_DWORD *)(SecondaryIcEntry + 16);
        if ( a3 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(SecondaryIcEntry + 72))(
                 *(_QWORD *)(SecondaryIcEntry + 32),
                 a2,
                 a1);
          if ( v6 >= 0 )
          {
            *(_BYTE *)(v8 + 16LL * (unsigned int)v9 + 172) = 0;
          }
        }
        else
        {
          v10 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(SecondaryIcEntry + 80);
          v11 = 2 * v9;
          *(_BYTE *)(v8 + 8 * v11 + 172) = 1;
          v6 = v10(*(_QWORD *)(v8 + 32), a2, a1);
          if ( v6 < 0 )
          {
            *(_BYTE *)(v8 + 8 * v11 + 172) = 0;
          }
        }
        HalpReleaseSecondaryIcEntryShared(v8, 1);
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
  return (unsigned int)v6;
}
