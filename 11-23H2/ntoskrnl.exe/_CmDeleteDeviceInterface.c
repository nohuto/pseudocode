/*
 * XREFs of _CmDeleteDeviceInterface
 * Callers:
 *     _CmDeleteDeviceWorker
 *     _PnpDispatchDeviceInterface
 *     IopRegisterDeviceInterface
 *     PiCMUnregisterDeviceInterface
 *     PnpDeleteDeviceInterfaces
 * Callees:
 *     __security_check_cookie
 *     _CmDeleteDeviceInterfaceWorker
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall CmDeleteDeviceInterface(__int64 a1, const wchar_t *a2, int a3)
{
  __int64 v6; // r9
  __int64 (__fastcall *v7)(__int64, const wchar_t *, __int64); // rdi
  int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // ecx
  unsigned int v13; // eax
  _DWORD v15[22]; // [rsp+40h] [rbp-88h] BYREF

  memset(v15, 0, sizeof(v15));
  v7 = *(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(a1 + 504);
  v15[4] = a3;
  if ( v7 )
  {
    v8 = v7(a1, a2, 3LL);
    if ( v8 == -1073741822 )
    {
      v7 = 0LL;
    }
    else
    {
      if ( v8 == -1073741536 )
      {
        return v15[0];
      }
      if ( v8 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v9 = CmDeleteDeviceInterfaceWorker(a1, a2, v15[4], v6);
  v10 = v9;
  if ( !v7 )
  {
    return v10;
  }
  v15[0] = v9;
  v11 = v7(a1, a2, 3LL);
  v12 = v11;
  if ( v11 == -1073741822 )
  {
    return v10;
  }
  if ( v11 == -1073741536 )
  {
    return v15[0];
  }
  v13 = v10;
  if ( v12 )
  {
    return (unsigned int)-1073741595;
  }
  return v13;
}
