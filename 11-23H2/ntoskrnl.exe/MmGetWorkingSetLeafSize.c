/*
 * XREFs of MmGetWorkingSetLeafSize
 * Callers:
 *     ExpQuerySystemPerformanceInformation
 * Callees:
 *     MiGetCurrentMultiplexedVm
 *     MiTranslateWsType
 */

char *__fastcall MmGetWorkingSetLeafSize(int a1)
{
  char *result; // rax

  if ( a1 == 2 )
  {
    result = (char *)MiGetCurrentMultiplexedVm();
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    result = (char *)&unk_140C69AC0 + 320 * (int)MiTranslateWsType(a1);
  }
  return (char *)*((_QWORD *)result + 16);
}
