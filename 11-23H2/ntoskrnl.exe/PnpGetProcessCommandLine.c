/*
 * XREFs of PnpGetProcessCommandLine
 * Callers:
 *     PnpLogVetoInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PsQueryProcessCommandLine
 */

PVOID __fastcall PnpGetProcessCommandLine(__int64 BugCheckParameter1)
{
  PVOID Pool2; // rbx
  int ProcessCommandLine; // eax
  SIZE_T NumberOfBytes; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(NumberOfBytes) = 0;
  Pool2 = 0LL;
  ProcessCommandLine = PsQueryProcessCommandLine(BugCheckParameter1, 0LL, 0, 0, (unsigned int *)&NumberOfBytes);
  if ( ProcessCommandLine == -1073741820 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'OpnP');
    if ( !Pool2 )
    {
      return Pool2;
    }
    ProcessCommandLine = PsQueryProcessCommandLine(
                           BugCheckParameter1,
                           (__int64)Pool2,
                           NumberOfBytes,
                           0,
                           (unsigned int *)&NumberOfBytes);
  }
  if ( ProcessCommandLine < 0 && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'OpnP');
    return 0LL;
  }
  return Pool2;
}
