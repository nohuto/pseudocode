/*
 * XREFs of GetProcessVersion @ 0x180176D40
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     OpenProcess @ 0x180032420 (OpenProcess.c)
 */

DWORD __stdcall GetProcessVersion(DWORD ProcessId)
{
  __int64 v1; // rbx
  int InformationProcess; // edi
  _BYTE ProcessInformation[36]; // [rsp+30h] [rbp-48h] BYREF
  DWORD v5; // [rsp+54h] [rbp-24h]

  if ( !ProcessId || ProcessId == LODWORD(NtCurrentTeb()->ClientId.UniqueProcess) )
  {
    v1 = -1LL;
  }
  else
  {
    v1 = (__int64)OpenProcess(0x1000u, 0, ProcessId);
    if ( !v1 )
      return 0;
  }
  InformationProcess = NtQueryInformationProcess((HANDLE)v1, ProcessImageInformation, ProcessInformation, 0x40u, 0LL);
  if ( v1 != -1 )
    CloseHandle((HANDLE)v1);
  if ( InformationProcess < 0 )
  {
    BaseSetLastNTError(InformationProcess);
    return 0;
  }
  return v5;
}
