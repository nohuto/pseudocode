/*
 * XREFs of RtlpGetStackLimits
 * Callers:
 *     IoGetStackLimits
 *     MiDoStackCopy
 *     MmVerifierTrimMemory
 *     PspGetSetContextInternal
 *     RtlEnoughStackSpaceForStackCapture
 *     RtlpWalkFrameChain
 *     RtlUnwindEx
 *     ViMiscValidateKeWaitUsage
 * Callees:
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformationEx
 */

bool __fastcall RtlpGetStackLimits(char **a1, unsigned __int64 *a2)
{
  char *CurrentStackPointer; // rax
  bool result; // al
  int v6; // [rsp+40h] [rbp+18h] BYREF

  CurrentStackPointer = KeGetCurrentStackPointer();
  result = KeQueryCurrentStackInformationEx((unsigned __int64)CurrentStackPointer, &v6, a1, a2);
  if ( !result )
  {
    __fastfail(4u);
  }
  return result;
}
