/*
 * XREFs of GetSystemLeapSecondInformation @ 0x18018D760
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __cdecl GetSystemLeapSecondInformation(PBOOL Enabled, PDWORD Flags)
{
  int v4; // eax
  BOOL v5; // ebx
  int SystemInformation; // [rsp+40h] [rbp+18h] BYREF
  DWORD v8; // [rsp+44h] [rbp+1Ch]

  LOBYTE(v8) = 0;
  SystemInformation = 0;
  v4 = NtQuerySystemInformation(SystemLeapSecondInformation, &SystemInformation, 8u, 0LL);
  v5 = 0;
  if ( v4 >= 0 )
  {
    v5 = 1;
    *Enabled = (unsigned __int8)SystemInformation;
    *Flags = v8;
  }
  else
  {
    BaseSetLastNTError(v4);
  }
  return v5;
}
