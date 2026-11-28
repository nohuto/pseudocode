/*
 * XREFs of GetApplicationRecoveryCallback @ 0x1800F6B30
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     WerpGetRecoveryRoutine @ 0x18013A680 (WerpGetRecoveryRoutine.c)
 */

HRESULT __stdcall GetApplicationRecoveryCallback(
        HANDLE hProcess,
        APPLICATION_RECOVERY_CALLBACK *pRecoveryCallback,
        PVOID *ppvParameter,
        PDWORD pdwPingInterval,
        PDWORD pdwFlags)
{
  HRESULT RecoveryRoutine; // ebp
  _BYTE v11[8]; // [rsp+20h] [rbp-48h] BYREF
  PVOID Pointer; // [rsp+28h] [rbp-40h]
  void *v13; // [rsp+30h] [rbp-38h]
  DWORD v14; // [rsp+58h] [rbp-10h]
  DWORD v15; // [rsp+5Ch] [rbp-Ch]

  if ( !hProcess || !pRecoveryCallback )
    return -2147024809;
  memset_0(v11, 0, 0x40uLL);
  RecoveryRoutine = WerpGetRecoveryRoutine(hProcess, v11);
  if ( RecoveryRoutine >= 0 )
  {
    *pRecoveryCallback = (APPLICATION_RECOVERY_CALLBACK)RtlDecodeSystemPointer(Pointer);
    if ( ppvParameter )
      *ppvParameter = v13;
    if ( pdwPingInterval )
      *pdwPingInterval = v14;
    if ( pdwFlags )
      *pdwFlags = v15;
  }
  return RecoveryRoutine;
}
