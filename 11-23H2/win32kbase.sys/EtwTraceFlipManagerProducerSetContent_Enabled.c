/*
 * XREFs of EtwTraceFlipManagerProducerSetContent_Enabled
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 EtwTraceFlipManagerProducerSetContent_Enabled()
{
  unsigned int v0; // edx

  if ( (*(_QWORD *)&W32kEtwEnabledKeyword & 0x8000000000001000uLL) == 0 )
  {
    return 0;
  }
  v0 = 1;
  if ( (unsigned __int8)(byte_1C0279068 - 1) <= 2u
    || (qword_1C0279050 & 0x8000000000001000uLL) == 0
    || (qword_1C0279058 & 0x8000000000001000uLL) != qword_1C0279058 )
  {
    return 0;
  }
  return v0;
}
