/*
 * XREFs of VerifierKeWaitForSingleObject
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ViKeInjectStatusAlerted
 */

__int64 __fastcall VerifierKeWaitForSingleObject(__int64 a1, unsigned int a2, char a3, char a4, __int64 a5)
{
  __int64 v9; // r8
  __int64 v10; // r9

  if ( (unsigned int)ViKeInjectStatusAlerted(a4) )
  {
    return 257LL;
  }
  LOBYTE(v10) = a4;
  LOBYTE(v9) = a3;
  return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64))pXdvKeWaitForSingleObject)(
           a1,
           a2,
           v9,
           v10,
           a5);
}
