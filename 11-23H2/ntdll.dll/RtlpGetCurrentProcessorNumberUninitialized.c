/*
 * XREFs of RtlpGetCurrentProcessorNumberUninitialized
 * Callers:
 *     RtlGetCurrentProcessorNumber
 * Callees:
 *     RtlpGetCurrentProcessorNumberExUninitialized
 */

__int64 RtlpGetCurrentProcessorNumberUninitialized()
{
  _PROCESSOR_NUMBER v1; // [rsp+30h] [rbp+8h] BYREF

  RtlpGetCurrentProcessorNumberExUninitialized(&v1);
  return v1.Number;
}
