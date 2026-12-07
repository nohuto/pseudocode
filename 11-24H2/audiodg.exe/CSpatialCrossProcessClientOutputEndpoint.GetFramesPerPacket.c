/*
 * XREFs of ?GetFramesPerPacket@CSpatialCrossProcessClientOutputEndpoint@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFramesPerPacket@CSpatialCrossProcessBaseEndpoint@@UEAAJPEAI@Z
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CSpatialCrossProcessClientOutputEndpoint::GetFramesPerPacket(
        CSpatialCrossProcessClientOutputEndpoint *this,
        unsigned int *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int FramesPerPacket; // ebx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  FramesPerPacket = 0;
  if ( *((_BYTE *)this + 96) )
  {
    if ( a2 )
    {
      if ( *((_BYTE *)this + 1488) )
      {
        *a2 = *((_DWORD *)this + 371);
        return FramesPerPacket;
      }
      v7 = 0;
      FramesPerPacket = CSpatialCrossProcessBaseEndpoint::GetFramesPerPacket(this, &v7, a3, a4);
      if ( (FramesPerPacket & 0x80000000) == 0 )
      {
        *a2 = v7;
        return FramesPerPacket;
      }
    }
    else
    {
      FramesPerPacket = -2147467261;
    }
  }
  else
  {
    FramesPerPacket = -2005139437;
  }
  SpatialCPTraceLoggingErrorHelper(
    "CSpatialCrossProcessClientOutputEndpoint::GetFramesPerPacket",
    40,
    FramesPerPacket,
    a4);
  return FramesPerPacket;
}
