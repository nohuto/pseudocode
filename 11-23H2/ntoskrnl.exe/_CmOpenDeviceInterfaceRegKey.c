/*
 * XREFs of _CmOpenDeviceInterfaceRegKey
 * Callers:
 *     _CmCreateDeviceInterfaceWorker
 *     _CmDeleteDeviceInterfaceMappedPropertyFromRegValue
 *     _CmDeleteDeviceInterfaceRegKeyWorker
 *     _CmGetDeviceInterfaceMappedPropertyFromRegValue
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     _CmSetDeviceInterfaceMappedPropertyFromRegValue
 *     _PnpDispatchDeviceInterface
 *     IoGetDeviceInterfaceAlias
 *     IoOpenDeviceInterfaceRegistryKey
 *     IopGetDeviceInterfaces
 *     PiCMOpenDeviceInterfaceKey
 *     PiDevCfgConfigureDeviceInterface
 * Callees:
 *     __security_check_cookie
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall CmOpenDeviceInterfaceRegKey(
        __int64 a1,
        const wchar_t *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        char a6,
        __int64 a7,
        _DWORD *a8)
{
  __int64 (__fastcall *v11)(__int64, const wchar_t *, __int64); // rsi
  int v12; // eax
  int v13; // eax
  int v14; // ebx
  int v16; // eax
  _QWORD v17[12]; // [rsp+40h] [rbp-69h] BYREF

  memset(v17, 0, 0x58uLL);
  v11 = *(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(a1 + 504);
  LODWORD(v17[3]) = a5;
  v17[2] = a3;
  BYTE4(v17[3]) = a6;
  v17[4] = a7;
  if ( v11 )
  {
    v12 = v11(a1, a2, 3LL);
    if ( v12 == -1073741822 )
    {
      v11 = 0LL;
    }
    else
    {
      if ( v12 == -1073741536 )
      {
LABEL_12:
        v14 = v17[0];
        goto LABEL_5;
      }
      if ( v12 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v13 = CmOpenDeviceInterfaceRegKeyWorker(
          a1,
          a2,
          v17[2],
          SHIDWORD(v17[2]),
          v17[3],
          SBYTE4(v17[3]),
          (HANDLE *)v17[4],
          (ULONG *)&v17[5]);
  v14 = v13;
  if ( v11 )
  {
    LODWORD(v17[0]) = v13;
    v16 = v11(a1, a2, 3LL);
    if ( v16 != -1073741822 )
    {
      if ( v16 != -1073741536 )
      {
        if ( !v16 )
        {
          goto LABEL_5;
        }
        return (unsigned int)-1073741595;
      }
      goto LABEL_12;
    }
  }
LABEL_5:
  if ( v14 >= 0 && a8 )
  {
    *a8 = v17[5];
  }
  return (unsigned int)v14;
}
