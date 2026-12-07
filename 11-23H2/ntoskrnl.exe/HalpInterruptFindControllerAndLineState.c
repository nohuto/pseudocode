/*
 * XREFs of HalpInterruptFindControllerAndLineState
 * Callers:
 *     HalpInterruptGetRemappedLineState
 *     HalpInterruptSetRemappedDestinationHv
 * Callees:
 *     HalpInterruptFindLines
 *     HalpInterruptGsiToLine
 *     HalpInterruptLookupController
 *     HalpInterruptSetProblemEx
 */

__int64 __fastcall HalpInterruptFindControllerAndLineState(unsigned int a1, ULONG_PTR **a2, __int64 *a3)
{
  __int64 v4; // rbx
  ULONG_PTR *v6; // rdi
  ULONG_PTR *Lines; // rdx
  __int64 result; // rax
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0LL;
  v9[0] = 0LL;
  v10 = 0;
  if ( (int)HalpInterruptGsiToLine(a1, v9) < 0 )
  {
    HalpInterruptSetProblemEx(0LL, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x274u);
    result = 3221225485LL;
LABEL_10:
    *a2 = 0LL;
    goto LABEL_5;
  }
  v6 = HalpInterruptLookupController(v9[0]);
  if ( !v6 )
  {
    HalpInterruptSetProblemEx(0LL, 17, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x281u);
LABEL_9:
    result = 3221226021LL;
    goto LABEL_10;
  }
  Lines = HalpInterruptFindLines((int *)v9, (__int64)&v10);
  if ( !Lines )
  {
    HalpInterruptSetProblemEx(
      (__int64)v6,
      18,
      0,
      (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
      0x291u);
    goto LABEL_9;
  }
  *a2 = v6;
  result = 0LL;
  v4 = Lines[5] + 56LL * v10;
LABEL_5:
  *a3 = v4;
  return result;
}
