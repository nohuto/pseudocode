/*
 * XREFs of HalpHvSetMachineCheckHandlerState
 * Callers:
 *     HalpMceInit
 *     HalpPostSleepMP
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 HalpHvSetMachineCheckHandlerState()
{
  __int64 result; // rax
  __int64 v1; // [rsp+38h] [rbp+10h] BYREF

  result = 0LL;
  v1 = 0LL;
  if ( qword_140C625F0 )
  {
    LODWORD(v1) = 1;
    BYTE4(v1) = 1;
    return ((__int64 (__fastcall *)(__int64 *))qword_140C625F0)(&v1);
  }
  return result;
}
