/*
 * XREFs of EmonReleaseProfileResourcesInternal
 * Callers:
 *     EmonAllocateResources
 *     EmonReleaseProfileResources
 * Callees:
 *     __security_check_cookie
 *     HalpPmuReservedResourcesProcessorCallback
 *     KeAddProcessorAffinityEx
 *     KeIsEmptyAffinityEx
 *     KeQueryActiveProcessorCountEx
 *     memset
 */

__int64 __fastcall EmonReleaseProfileResourcesInternal(__int64 a1)
{
  unsigned int v2; // ebx
  ULONG ActiveProcessorCount; // r14d
  unsigned int v4; // edi
  _BYTE *v5; // rsi
  __int64 v7[34]; // [rsp+20h] [rbp-138h] BYREF

  v2 = 0;
  LODWORD(v7[0]) = 2097153;
  memset((char *)v7 + 4, 0, 0x104uLL);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v4 = 0;
  if ( ActiveProcessorCount )
  {
    v5 = (_BYTE *)(a1 + 40);
    do
    {
      if ( *v5 )
      {
        KeAddProcessorAffinityEx((unsigned __int16 *)v7, v4);
      }
      ++v4;
      v5 += 80;
    }
    while ( v4 < ActiveProcessorCount );
  }
  if ( !(unsigned int)KeIsEmptyAffinityEx(v7) )
  {
    return (unsigned int)HalpPmuReservedResourcesProcessorCallback(
                           (__int64)v7,
                           (__int64 (__fastcall *)(__int64))EmonReleaseReservedCounters,
                           a1,
                           a1,
                           v7[0],
                           v7[1],
                           v7[2],
                           v7[3]);
  }
  return v2;
}
