/*
 * XREFs of GetApplicationRecoveryCallback @ 0x18012BC70
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_1801707C8 @ 0x1801707C8 (sub_1801707C8.c)
 */

HRESULT __stdcall GetApplicationRecoveryCallback(
        HANDLE hProcess,
        APPLICATION_RECOVERY_CALLBACK *pRecoveryCallback,
        PVOID *ppvParameter,
        PDWORD pdwPingInterval,
        PDWORD pdwFlags)
{
  HRESULT v9; // ebp
  PVOID v11[8]; // [rsp+20h] [rbp-48h] BYREF

  if ( !hProcess || !pRecoveryCallback )
    return -2147024809;
  memset(v11, 0, sizeof(v11));
  v9 = sub_1801707C8(hProcess);
  if ( v9 >= 0 )
  {
    *pRecoveryCallback = (APPLICATION_RECOVERY_CALLBACK)RtlDecodeSystemPointer(v11[1]);
    if ( ppvParameter )
      *ppvParameter = v11[2];
    if ( pdwPingInterval )
      *pdwPingInterval = (DWORD)v11[7];
    if ( pdwFlags )
      *pdwFlags = HIDWORD(v11[7]);
  }
  return v9;
}
