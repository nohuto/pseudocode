/*
 * XREFs of WPP_SF_d @ 0x180177C6C
 * Callers:
 *     ?UtilGetFeatureConfigurations@@YAJPEAVCString@@@Z @ 0x18010F718 (-UtilGetFeatureConfigurations@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetFlightIdString@@YAJPEAVCString@@@Z @ 0x18010FB3C (-UtilGetFlightIdString@@YAJPEAVCString@@@Z.c)
 *     ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x180286340 (-Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_d(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5, 4LL, 0LL);
}
