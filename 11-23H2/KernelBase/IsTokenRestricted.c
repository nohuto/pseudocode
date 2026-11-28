/*
 * XREFs of IsTokenRestricted @ 0x180021EE0
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __stdcall IsTokenRestricted(HANDLE TokenHandle)
{
  BOOL v1; // ebx
  unsigned int InformationToken; // eax
  _DWORD *v4; // rdi
  NTSTATUS v5; // eax
  SIZE_T uBytes; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenRestrictedSids, 0LL, 0, (PULONG)&uBytes);
  if ( InformationToken != -1073741789 )
  {
    BaseSetLastNTError(InformationToken);
    return 0;
  }
  v4 = LocalAlloc(0, (unsigned int)uBytes);
  if ( !v4 )
  {
    RtlSetLastWin32Error(0xEu);
    return 0;
  }
  v5 = NtQueryInformationToken(TokenHandle, TokenRestrictedSids, v4, uBytes, (PULONG)&uBytes);
  if ( v5 < 0 )
    BaseSetLastNTError((unsigned int)v5);
  else
    LOBYTE(v1) = *v4 != 0;
  LocalFree(v4);
  return v1;
}
