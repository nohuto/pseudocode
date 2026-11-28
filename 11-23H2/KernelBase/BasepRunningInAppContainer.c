/*
 * XREFs of BasepRunningInAppContainer @ 0x180175F9C
 * Callers:
 *     OpenCommPort @ 0x180173610 (OpenCommPort.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall BasepRunningInAppContainer(_DWORD *a1)
{
  NTSTATUS result; // eax
  int TokenInformation; // [rsp+40h] [rbp+8h] BYREF
  ULONG ReturnLength; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0;
  result = NtQueryInformationToken(
             (HANDLE)0xFFFFFFFFFFFFFFFALL,
             TokenIsAppContainer,
             &TokenInformation,
             4u,
             &ReturnLength);
  if ( result >= 0 )
  {
    if ( TokenInformation == 1 )
      *a1 = 1;
    return 0;
  }
  return result;
}
