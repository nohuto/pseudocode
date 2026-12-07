/*
 * XREFs of IrqLibUpdateInterruptProperties
 * Callers:
 *     AcpiUpdateInterruptProperties
 * Callees:
 *     IcIsInterruptTypeSecondary
 *     IrqArbUpdateInterruptProperties
 *     IrqLibAcquireArbiterLock
 *     IrqLibReleaseArbiterLock
 *     ProcessorUpdateInterruptProperties
 */

__int64 __fastcall IrqLibUpdateInterruptProperties(unsigned int a1, int a2, int a3)
{
  int updated; // ebx
  __int64 i; // rdx
  unsigned int v8; // ecx
  __int64 v9; // rcx

  IrqLibAcquireArbiterLock(1);
  if ( IcIsInterruptTypeSecondary(a1) && a1 < 0xFFF00000 )
  {
    updated = ProcessorUpdateInterruptProperties(a1, a2);
    if ( updated >= 0 )
    {
      for ( i = IcListHead; &IcListHead != (__int64 *)i; i = *(_QWORD *)i )
      {
        if ( *(int *)(i + 28) >= 0 )
        {
          v8 = *(_DWORD *)(i + 16);
          if ( a1 >= v8 && a1 <= *(_DWORD *)(i + 20) )
          {
            v9 = 200LL * (a1 - v8);
            *(_DWORD *)(v9 + i + 64) = a2;
            *(_DWORD *)(v9 + i + 60) = a3;
            updated = IrqArbUpdateInterruptProperties(a1, a2, a3);
            goto LABEL_13;
          }
        }
      }
      updated = -1073741275;
    }
  }
  else
  {
    updated = -1073741811;
  }
LABEL_13:
  IrqLibReleaseArbiterLock();
  return (unsigned int)updated;
}
