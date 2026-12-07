/*
 * XREFs of VidSchiCompletePreemption
 * Callers:
 *     VidSchiPreemptEngineNodes
 *     VidSchiResetEngines
 * Callees:
 *     VidSchiWaitForCompletePreemption
 */

__int64 __fastcall VidSchiCompletePreemption(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 2900);
  if ( (_DWORD)result )
  {
    return VidSchiWaitForCompletePreemption(a1);
  }
  return result;
}
