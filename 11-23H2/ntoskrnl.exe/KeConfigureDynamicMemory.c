/*
 * XREFs of KeConfigureDynamicMemory
 * Callers:
 *     MiAddPhysicalMemory
 *     MiMapNewPfns
 *     MiRemovePhysicalMemory
 * Callees:
 *     HvlConfigureDynamicMemory
 *     VslConfigureDynamicMemory
 */

__int64 __fastcall KeConfigureDynamicMemory(unsigned __int64 a1, unsigned __int64 a2, unsigned int a3)
{
  __int64 result; // rax
  int v7; // ebx

  if ( ((a3 - 2) & 0xFFFFFFFD) != 0 )
  {
    result = HvlConfigureDynamicMemory(a1, a2, a3);
    if ( (int)result < 0 )
    {
      return result;
    }
    v7 = VslConfigureDynamicMemory(a1, a2, a3);
    if ( v7 < 0 && !a3 )
    {
      HvlConfigureDynamicMemory(a1, a2, 8);
    }
  }
  else
  {
    result = VslConfigureDynamicMemory(a1, a2, a3);
    if ( (int)result < 0 )
    {
      return result;
    }
    v7 = HvlConfigureDynamicMemory(a1, a2, a3);
    if ( v7 < 0 && a3 == 2 )
    {
      VslConfigureDynamicMemory(a1, a2, 8u);
    }
  }
  return (unsigned int)v7;
}
