/*
 * XREFs of HalpDmaInit
 * Callers:
 *     HalpDmaInitSystem
 * Callees:
 *     HalpDmaAllocateEmergencyResources
 *     HalpDmaAllocateMappingResources
 *     HalpDmaInitializeControllers
 *     HalpDmaInitializeMasterAdapter
 */

__int64 HalpDmaInit()
{
  __int64 result; // rax
  __int64 v1; // rcx
  __int64 v2; // [rsp+20h] [rbp-28h]
  __int64 v3; // [rsp+20h] [rbp-28h]
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int64 v5; // [rsp+20h] [rbp-28h]

  HalpCoreDmaAlignment = KeLargestCacheLine;
  result = HalpDmaInitializeMasterAdapter(
             (__int64)&MasterAdapter24V2,
             qword_140C64088,
             dword_140C64080,
             0LL,
             v2,
             1024,
             0);
  if ( (int)result >= 0 )
  {
    qword_140C64050 = 0xFFFFFFLL;
    dword_140C6405C = 2;
    result = HalpDmaInitializeMasterAdapter(
               (__int64)&MasterAdapter24V3,
               qword_140C64268,
               dword_140C64260,
               0LL,
               v3,
               1024,
               0);
    if ( (int)result >= 0 )
    {
      qword_140C64230 = 0xFFFFFFLL;
      dword_140C6423C = 3;
      result = HalpDmaInitializeMasterAdapter(
                 (__int64)&MasterAdapterV2,
                 qword_140C64168,
                 dword_140C64160,
                 0LL,
                 v4,
                 0x4000,
                 1);
      if ( (int)result >= 0 )
      {
        dword_140C6413C = 2;
        result = HalpDmaInitializeMasterAdapter(
                   (__int64)&MasterAdapterV3,
                   qword_140C64348,
                   dword_140C64340,
                   0LL,
                   v5,
                   0x4000,
                   1);
        if ( (int)result >= 0 )
        {
          dword_140C6431C = 3;
          result = HalpDmaAllocateEmergencyResources(v1);
          if ( (int)result >= 0 )
          {
            result = HalpDmaAllocateMappingResources();
            if ( (int)result >= 0 )
            {
              return HalpDmaInitializeControllers();
            }
          }
        }
      }
    }
  }
  return result;
}
