/*
 * XREFs of AreShortNamesEnabled @ 0x180143C30
 * Callers:
 *     <none>
 * Callees:
 *     DeviceIoControl @ 0x18002B8E0 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     BasepGetPersistedRegistryValue @ 0x180143D48 (BasepGetPersistedRegistryValue.c)
 *     BasepRegGetValue @ 0x180143F18 (BasepRegGetValue.c)
 */

BOOL __cdecl AreShortNamesEnabled(HANDLE Handle, BOOL *Enabled)
{
  BOOL v3; // ebx
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  int PersistedRegistryValue; // eax
  DWORD v10; // eax
  int lpOutBuffer; // [rsp+20h] [rbp-50h]
  DWORD BytesReturned; // [rsp+40h] [rbp-30h] BYREF
  int v14; // [rsp+44h] [rbp-2Ch] BYREF
  _DWORD v15[4]; // [rsp+48h] [rbp-28h] BYREF
  _DWORD OutBuffer[4]; // [rsp+58h] [rbp-18h] BYREF

  v14 = 4;
  v3 = 0;
  *Enabled = 0;
  if ( (unsigned int)BasepRegGetValue(L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies", (__int64)&v14)
    && (PersistedRegistryValue = BasepGetPersistedRegistryValue(
                                   v6,
                                   v5,
                                   v7,
                                   v8,
                                   lpOutBuffer,
                                   (__int64)&BytesReturned,
                                   (__int64)&v14)) != 0 )
  {
    if ( (unsigned int)(PersistedRegistryValue - 2) > 1 )
      return 0;
    v10 = 2;
  }
  else
  {
    v10 = BytesReturned;
  }
  if ( v10 )
  {
    if ( v10 != 1 )
    {
      if ( Handle == (HANDLE)-1LL )
      {
        BaseSetLastNTError(-1073741811);
        return 0;
      }
      v15[1] = 1;
      v15[2] = 1;
      if ( !DeviceIoControl(Handle, 0x9023Cu, v15, 0x10u, OutBuffer, 0x10u, &BytesReturned, 0LL) )
        return 0;
      LOBYTE(v3) = OutBuffer[0] != 1;
    }
    *Enabled = v3;
    return 1;
  }
  *Enabled = 1;
  return 1;
}
