/*
 * XREFs of DecodeAcpi2CState
 * Callers:
 *     RegisterHiddenIdleStates
 *     RegisterHvCStates
 *     RegisterKernelCStates
 *     RegisterKernelPepIdleStates
 *     RegisterKernelPepIdleStatesV2
 * Callees:
 *     DecodeAcpiIdleState
 */

__int64 __fastcall DecodeAcpi2CState(__int64 a1, __int64 a2, unsigned __int64 *a3, char *a4, __int64 a5)
{
  __int64 result; // rax

  result = DecodeAcpiIdleState(a1, (char *)a2, *(unsigned __int8 *)(a2 + 12), 0LL, a3, a4, 0LL, a5);
  if ( (int)result >= 0 )
  {
    if ( a5 )
    {
      *(_BYTE *)(a5 + 82) = *(_BYTE *)(a2 + 12);
    }
  }
  return result;
}
