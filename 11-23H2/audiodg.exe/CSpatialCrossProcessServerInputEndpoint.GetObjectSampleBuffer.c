/*
 * XREFs of ?GetObjectSampleBuffer@CSpatialCrossProcessServerInputEndpoint@@UEAAJIPEAPEAMPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetObjectSampleBuffer@CSpatialCrossProcessBaseEndpoint@@IEAAJIIPEAPEAMPEAI@Z
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CSpatialCrossProcessServerInputEndpoint::GetObjectSampleBuffer(
        CSpatialCrossProcessServerInputEndpoint *this,
        unsigned int a2,
        float **a3,
        unsigned int *a4)
{
  unsigned int ObjectSampleBuffer; // ebx

  if ( !*((_BYTE *)this + 80) )
  {
    ObjectSampleBuffer = -2005139437;
LABEL_8:
    SpatialCPTraceLoggingErrorHelper(
      "CSpatialCrossProcessServerInputEndpoint::GetObjectSampleBuffer",
      67,
      ObjectSampleBuffer,
      (__int64)a4);
    return ObjectSampleBuffer;
  }
  if ( !*((_BYTE *)this + 1488) )
  {
    ObjectSampleBuffer = -2147418113;
    goto LABEL_8;
  }
  if ( a2 >= *((_DWORD *)this + 371) )
  {
    ObjectSampleBuffer = -2147024809;
    goto LABEL_8;
  }
  ObjectSampleBuffer = CSpatialCrossProcessBaseEndpoint::GetObjectSampleBuffer(
                         (CSpatialCrossProcessServerInputEndpoint *)((char *)this - 16),
                         *((_DWORD *)this + 370),
                         a2,
                         a3,
                         a4);
  if ( (ObjectSampleBuffer & 0x80000000) != 0 )
  {
    goto LABEL_8;
  }
  return ObjectSampleBuffer;
}
