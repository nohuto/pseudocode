/*
 * XREFs of ?GetObjectSampleBuffer@CSpatialCrossProcessClientOutputEndpoint@@UEAAJIPEAPEAMPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetObjectSampleBuffer@CSpatialCrossProcessBaseEndpoint@@IEAAJIIPEAPEAMPEAI@Z
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?TranslateIndex@CSparseIndexMapRT@@QEAAJIPEAIPEA_N@Z
 *     ?ZeroOutObject@CSpatialCrossProcessBaseEndpoint@@IEAAJII@Z
 */

__int64 __fastcall CSpatialCrossProcessClientOutputEndpoint::GetObjectSampleBuffer(
        CSpatialCrossProcessClientOutputEndpoint *this,
        unsigned int a2,
        float **a3,
        unsigned int *a4)
{
  int ObjectSampleBuffer; // ebx
  __int64 v7; // r11
  CSpatialCrossProcessBaseEndpoint *v8; // rsi
  unsigned int *v9; // rdi
  unsigned int v11[10]; // [rsp+30h] [rbp-28h] BYREF
  bool v12; // [rsp+60h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 80) )
  {
    ObjectSampleBuffer = -2005139437;
LABEL_9:
    SpatialCPTraceLoggingErrorHelper(
      "CSpatialCrossProcessClientOutputEndpoint::GetObjectSampleBuffer",
      125,
      (unsigned int)ObjectSampleBuffer,
      (__int64)a4);
    return (unsigned int)ObjectSampleBuffer;
  }
  if ( !*((_BYTE *)this + 1472) )
  {
    ObjectSampleBuffer = -2004287481;
    goto LABEL_9;
  }
  v11[0] = 0;
  v12 = 0;
  ObjectSampleBuffer = CSparseIndexMapRT::TranslateIndex(
                         (CSpatialCrossProcessClientOutputEndpoint *)((char *)this + 1336),
                         a2,
                         v11,
                         &v12);
  if ( ObjectSampleBuffer < 0 )
  {
    goto LABEL_9;
  }
  v8 = (CSpatialCrossProcessBaseEndpoint *)(v7 - 16);
  v9 = (unsigned int *)(v7 + 1456);
  if ( v12 )
  {
    ObjectSampleBuffer = CSpatialCrossProcessBaseEndpoint::ZeroOutObject((SpatialBlock **)(v7 - 16), *v9, v11[0]);
    if ( ObjectSampleBuffer < 0 )
    {
      goto LABEL_9;
    }
  }
  ObjectSampleBuffer = CSpatialCrossProcessBaseEndpoint::GetObjectSampleBuffer(v8, *v9, v11[0], a3, a4);
  if ( ObjectSampleBuffer < 0 )
  {
    goto LABEL_9;
  }
  return (unsigned int)ObjectSampleBuffer;
}
