/*
 * XREFs of AcpiUpdateInterruptProperties
 * Callers:
 *     <none>
 * Callees:
 *     IcIsInterruptTypeSecondary
 *     IcUpdateInterruptProperties
 *     IrqArbUpdateInterruptProperties
 *     IrqLibAcquireArbiterLock
 *     IrqLibReleaseArbiterLock
 *     ProcessorUpdateInterruptProperties
 */

__int64 __fastcall AcpiUpdateInterruptProperties(unsigned int a1, int a2, int a3)
{
  int updated; // ebx
  int v7; // edx
  int v8; // r8d

  IrqLibAcquireArbiterLock(1);
  if ( IcIsInterruptTypeSecondary(a1) && a1 < 0xFFF00000 )
  {
    updated = ProcessorUpdateInterruptProperties(a1, a2);
    if ( updated >= 0 )
    {
      updated = IcUpdateInterruptProperties(a1, a2, a3);
      if ( updated >= 0 )
      {
        updated = IrqArbUpdateInterruptProperties(a1, v7, v8);
      }
    }
  }
  else
  {
    updated = -1073741811;
  }
  IrqLibReleaseArbiterLock();
  return (unsigned int)updated;
}
