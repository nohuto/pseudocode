/*
 * XREFs of KeSetIdealProcessorThread
 * Callers:
 *     NtSetInformationThread
 * Callees:
 *     KeSetIdealProcessorThreadByNumber
 */

UCHAR __stdcall KeSetIdealProcessorThread(PKTHREAD Thread, UCHAR Processor)
{
  unsigned __int16 AffinityPrimaryGroup; // ax
  _PROCESSOR_NUMBER v4; // [rsp+30h] [rbp+8h] BYREF
  _PROCESSOR_NUMBER v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  if ( Thread == KeGetCurrentThread() )
  {
    AffinityPrimaryGroup = Thread->AffinityPrimaryGroup;
  }
  else
  {
    AffinityPrimaryGroup = Thread->UserAffinityPrimaryGroup;
  }
  v5.Number = Processor;
  v5.Group = AffinityPrimaryGroup;
  v5.Reserved = 0;
  KeSetIdealProcessorThreadByNumber(Thread, &v5, &v4);
  return v4.Number;
}
