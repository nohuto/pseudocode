/*
 * XREFs of RtlEnoughStackSpaceForStackCapture
 * Callers:
 *     IovpLogStackTrace
 *     RtlWalkFrameChain
 *     ViPtLogStackTrace
 * Callees:
 *     KeGetCurrentStackPointer
 *     RtlpGetStackLimits
 */

__int64 RtlEnoughStackSpaceForStackCapture()
{
  unsigned int v0; // ebx
  char *v2; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v0 = 0;
  v3 = 0LL;
  v2 = 0LL;
  if ( !RtlpGetStackLimits(&v2, &v3) )
  {
    return 0LL;
  }
  LOBYTE(v0) = (unsigned __int64)(KeGetCurrentStackPointer() - v2) >= 0xE30;
  return v0;
}
