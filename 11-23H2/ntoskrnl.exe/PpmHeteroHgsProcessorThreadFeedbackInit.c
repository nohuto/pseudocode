/*
 * XREFs of PpmHeteroHgsProcessorThreadFeedbackInit
 * Callers:
 *     PpmHeteroHgsProcessorInit
 *     PpmResetPerfEngineForProcessor
 * Callees:
 *     <none>
 */

__int64 PpmHeteroHgsProcessorThreadFeedbackInit()
{
  __int64 result; // rax

  if ( PpmHeteroHgsThreadEnabled )
  {
    result = 1LL;
    __writemsr(0x17D4u, 1uLL);
  }
  return result;
}
