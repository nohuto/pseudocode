/*
 * XREFs of _CmGetMatchingFilteredDeviceInterfaceList
 * Callers:
 *     _CmDeleteDeviceWorker
 *     _CmDeleteInterfaceClassWorker
 *     _CmGetMatchingDeviceInterfaceList
 *     _PnpDeviceRaisePropertyChangeEventWorker
 *     IopGetDeviceInterfaces
 *     PiDevCfgConfigureDeviceInterfaces
 *     PnpDeleteDeviceInterfaces
 *     PnpDisableDeviceInterfaces
 * Callees:
 *     __security_check_cookie
 *     _CmGetMatchingFilteredDeviceInterfaceListWorker
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall CmGetMatchingFilteredDeviceInterfaceList(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        const WCHAR *a5,
        const WCHAR *a6,
        const WCHAR *a7,
        int a8,
        const WCHAR *a9,
        int a10)
{
  __int64 (__fastcall *v13)(__int64, _QWORD, __int64, __int64, int, const WCHAR **); // r10
  int v14; // eax
  unsigned int v15; // ebx
  __int64 (__fastcall *v17)(__int64, _QWORD, __int64, __int64, int, const WCHAR **); // rdi
  unsigned int MatchingFilteredDeviceInterfaceListWorker; // eax
  int v19; // eax
  int v20; // ecx
  unsigned int v21; // eax
  __int64 (__fastcall *v23)(__int64, _QWORD, __int64, __int64, int, const WCHAR **); // [rsp+58h] [rbp-79h]
  const WCHAR *v24[12]; // [rsp+60h] [rbp-71h] BYREF

  memset(v24, 0, 0x58uLL);
  v24[2] = a2;
  v24[3] = a3;
  LODWORD(v24[4]) = a4;
  v13 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, int, const WCHAR **))(a1 + 504);
  LODWORD(v24[8]) = a8;
  v24[5] = a5;
  v24[9] = a9;
  LODWORD(v24[10]) = a10;
  v23 = v13;
  v24[6] = a6;
  v24[7] = a7;
  if ( v13 )
  {
    v14 = v13(a1, 0LL, 3LL, 17LL, 1, v24);
    if ( v14 == -1073741822 )
    {
      v17 = 0LL;
    }
    else
    {
      if ( v14 == -1073741536 )
      {
        return LODWORD(v24[0]);
      }
      if ( v14 )
      {
        return (unsigned int)-1073741595;
      }
      v17 = v23;
    }
  }
  else
  {
    v17 = 0LL;
  }
  MatchingFilteredDeviceInterfaceListWorker = CmGetMatchingFilteredDeviceInterfaceListWorker(
                                                a1,
                                                v24[2],
                                                v24[3],
                                                (int)v24[4],
                                                (__int64)v24[5],
                                                (__int64)v24[6],
                                                v24[7],
                                                (unsigned int)v24[8],
                                                (_DWORD *)v24[9],
                                                (__int16)v24[10]);
  v15 = MatchingFilteredDeviceInterfaceListWorker;
  if ( v17 )
  {
    LODWORD(v24[0]) = MatchingFilteredDeviceInterfaceListWorker;
    v19 = v17(a1, 0LL, 3LL, 17LL, 2, v24);
    v20 = v19;
    if ( v19 != -1073741822 )
    {
      if ( v19 == -1073741536 )
      {
        return LODWORD(v24[0]);
      }
      v21 = v15;
      if ( v20 )
      {
        return (unsigned int)-1073741595;
      }
      return v21;
    }
  }
  return v15;
}
