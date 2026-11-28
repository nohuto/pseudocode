/*
 * XREFs of CsrBaseClientConnectToServer @ 0x180043648
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x1800420E4 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     CsrpLocalSetupForSecureProcess @ 0x18017AC9C (CsrpLocalSetupForSecureProcess.c)
 */

NTSTATUS __fastcall CsrBaseClientConnectToServer(WCHAR *a1, __int64 a2, BOOLEAN *a3)
{
  NTSTATUS result; // eax
  __int64 (__fastcall *v5)(); // [rsp+48h] [rbp+10h] BYREF

  v5 = CtrlRoutine;
  if ( (NtCurrentPeb()->ProcessParameters->Flags & 0x80000000) == 0 )
    return CsrClientConnectToServer(a1, 1u, &v5, (PULONG)8, a3);
  result = CsrpLocalSetupForSecureProcess();
  if ( result >= 0 )
  {
    if ( a3 )
      *a3 = 0;
  }
  return result;
}
