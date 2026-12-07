/*
 * XREFs of HalpWheaInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptModel
 *     HalpMcaInitializePcrContext
 *     HalpWheaInitDiscard
 */

__int64 __fastcall HalpWheaInitSystem(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edx
  __int64 v5; // r8

  if ( (unsigned int)HalpInterruptModel(a1, (unsigned int)a1, a3, a4) != 1 )
  {
    return 0LL;
  }
  if ( v4 == 19 )
  {
    goto LABEL_7;
  }
  if ( v4 != 12 )
  {
    if ( v4 != 17 )
    {
      return 0LL;
    }
    off_140C01AD8[0] = (__int64 (__fastcall *)())HalpReadWheaPhysicalMemory;
    off_140C01AE0[0] = (__int64 (__fastcall *)())HalpWriteWheaPhysicalMemory;
LABEL_7:
    HalpMcaInitializePcrContext();
    return 0LL;
  }
  if ( v5 )
  {
    HalpWheaInitDiscard(v5);
    return 0LL;
  }
  return 3221225473LL;
}
