/*
 * XREFs of ?SetPointerOffset@CTouchProcessor@@AEAAHGPEBUtagPOINT@@@Z
 * Callers:
 *     ?DeterminePointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEAUCPointerInfoNode@@PEAUtagQ@@HPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 *     ?HandlePointerNodeWithTarget@CTouchProcessor@@AEAA?AW4PointerNodeWithTargetHandling@1@PEBUCPointerInfoNode@@IPEAU3@@Z
 * Callees:
 *     ?FindNodeById@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GHH@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::SetPointerOffset(
        struct _KTHREAD **this,
        unsigned __int16 a2,
        const struct tagPOINT *a3)
{
  __int64 result; // rax
  struct tagPOINT *v5; // rdi

  result = (__int64)CTouchProcessor::FindNodeById(this, a2, 0, 0);
  v5 = (struct tagPOINT *)result;
  if ( result )
  {
    if ( !a3 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11806);
    }
    v5[25] = *a3;
    return 1LL;
  }
  return result;
}
