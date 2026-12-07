/*
 * XREFs of HalpDmaInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalpDmaFinalizeDoubleBufferingDisposition
 *     HalpDmaInit
 *     HalpDmaInitDiscard
 *     HalpDmaInitEarly
 *     HalpDmaInitPowerManagement
 */

__int64 __fastcall HalpDmaInitSystem(int a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx

  v3 = 0;
  v4 = a1 - 4;
  if ( v4 )
  {
    v5 = v4 - 3;
    if ( !v5 )
    {
      HalpDmaPdoListLock = 0LL;
      qword_140C61D38 = (__int64)&HalpDmaControllers;
      HalpDmaControllers = (__int64)&HalpDmaControllers;
      qword_140C643F8 = (__int64)&HalpDmaHibernateAdapters;
      HalpDmaHibernateAdapters = (__int64)&HalpDmaHibernateAdapters;
      qword_140C64408 = (__int64)&HalpDmaShadowDumpAdapters;
      HalpDmaShadowDumpAdapters = (__int64)&HalpDmaShadowDumpAdapters;
      qword_140C643D8 = (__int64)&HalpDmaPdoList;
      HalpDmaPdoList = (__int64)&HalpDmaPdoList;
      HalpDmaReservedLaRegions = 0LL;
      HalpDmaReservedLaRegionsCount = 0;
      return v3;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      return (unsigned int)HalpDmaInitDiscard(a3);
    }
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 16;
      if ( v8 )
      {
        v9 = v8 - 2;
        if ( v9 )
        {
          if ( v9 != 2 )
          {
            return v3;
          }
          return (unsigned int)HalpDmaInitPowerManagement();
        }
        else
        {
          HalpDmaFinalizeDoubleBufferingDisposition();
          return (unsigned int)HalpDmaInitEarly();
        }
      }
      else
      {
        return (unsigned int)HalpDmaInit();
      }
    }
  }
  return v3;
}
