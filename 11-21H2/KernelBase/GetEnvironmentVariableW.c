/*
 * XREFs of GetEnvironmentVariableW @ 0x1800432A0
 * Callers:
 *     CreateProcessInternalW @ 0x180054AE0 (CreateProcessInternalW.c)
 *     GetComputerNameExW @ 0x180093870 (GetComputerNameExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetEnvironmentVariableW(LPCWSTR lpName, LPWSTR lpBuffer, DWORD nSize)
{
  SIZE_T ValueLength; // rax
  SIZE_T v4; // r8
  NTSTATUS v5; // eax
  ULONG_PTR ReturnLength; // [rsp+40h] [rbp+8h] BYREF

  ValueLength = nSize;
  if ( lpName )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( lpName[v4] );
  }
  else
  {
    v4 = 0LL;
  }
  v5 = RtlQueryEnvironmentVariable(0LL, lpName, v4, lpBuffer, ValueLength, &ReturnLength);
  if ( v5 < 0 && v5 != -1073741789 )
    goto LABEL_6;
  if ( ReturnLength > 0xFFFFFFFF )
  {
    v5 = -1073741823;
LABEL_6:
    BaseSetLastNTError((unsigned int)v5);
    return 0;
  }
  return ReturnLength;
}
