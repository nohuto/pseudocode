/*
 * XREFs of RtlpGetCurrentProcessorNumberExUninitialized
 * Callers:
 *     RtlGetCurrentProcessorNumberEx
 *     RtlpGetCurrentProcessorNumberUninitialized
 * Callees:
 *     RtlGetCurrentProcessorNumberEx
 */

void __fastcall RtlpGetCurrentProcessorNumberExUninitialized(PPROCESSOR_NUMBER ProcessorNumber)
{
  int v1; // eax

  v1 = 3;
  if ( SharedUserData.ProcessorFeatures[33] )
  {
    v1 = 1;
  }
  else if ( SharedUserData.ProcessorFeatures[32] )
  {
    v1 = 2;
  }
  RtlpGetCurrentProcessorNumberHow = v1;
  RtlGetCurrentProcessorNumberEx(ProcessorNumber);
}
