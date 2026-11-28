/*
 * XREFs of IPSecInitializePacketContextModule @ 0x1C025707C
 * Callers:
 *     IPSecInitAllModules @ 0x1C02568A0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpCreatePerProcessorLookasideList @ 0x1C00C5CB0 (WfpCreatePerProcessorLookasideList.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInitializePacketContextModule(_DWORD *a1)
{
  __int64 PerProcessorLookasideList; // rbx

  PerProcessorLookasideList = 0LL;
  if ( !*a1 )
  {
    *a1 = 1;
    qword_1C0223190 = 0LL;
    qword_1C0223198 = 0LL;
    qword_1C02231A0 = 0LL;
    qword_1C02231A8 = 0LL;
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0,
                                  0,
                                  0LL,
                                  0x208uLL,
                                  0x6F727449u,
                                  1024,
                                  (__int64 *)&qword_1C0223190);
    if ( !PerProcessorLookasideList )
    {
      PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                    0,
                                    0,
                                    0LL,
                                    0x1D8uLL,
                                    0x69727449u,
                                    1024,
                                    (__int64 *)&qword_1C0223198);
      if ( !PerProcessorLookasideList )
      {
        PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0LL,
                                      0x278uLL,
                                      0x6F757449u,
                                      1024,
                                      (__int64 *)&qword_1C02231A0);
        if ( !PerProcessorLookasideList )
          PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                        0,
                                        0,
                                        0LL,
                                        0x238uLL,
                                        0x69757449u,
                                        1024,
                                        (__int64 *)&qword_1C02231A8);
      }
    }
  }
  if ( PerProcessorLookasideList )
    WfpReportErrorIPSec(PerProcessorLookasideList, "IPSecInitializePacketContextModule", 110LL);
  return PerProcessorLookasideList;
}
