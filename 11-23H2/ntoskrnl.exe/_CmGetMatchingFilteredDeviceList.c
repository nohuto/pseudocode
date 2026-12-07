/*
 * XREFs of _CmGetMatchingFilteredDeviceList
 * Callers:
 *     _CmDeleteInstallerClassWorker
 *     IopGetRootDevices
 *     PiCMGetDeviceIdList
 *     PiDevCfgInitDriverDatabaseCallback
 *     PipResetDevices
 * Callees:
 *     __security_check_cookie
 *     _CmGetMatchingFilteredDeviceListWorker
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall CmGetMatchingFilteredDeviceList(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        const WCHAR *a4,
        const WCHAR *a5,
        const WCHAR *a6,
        int a7,
        const WCHAR *a8)
{
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64, __int64, int, const WCHAR **); // r13
  int v13; // eax
  unsigned int v14; // ebx
  unsigned int MatchingFilteredDeviceListWorker; // eax
  int v17; // eax
  int v18; // ecx
  unsigned int v19; // eax
  const WCHAR *v21[12]; // [rsp+60h] [rbp-71h] BYREF

  memset(v21, 0, 0x58uLL);
  v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, int, const WCHAR **))(a1 + 504);
  LODWORD(v21[9]) = 0;
  v21[2] = a2;
  LODWORD(v21[3]) = a3;
  v21[4] = a4;
  v21[6] = a6;
  v21[8] = a8;
  v21[5] = a5;
  LODWORD(v21[7]) = a7;
  if ( v12 )
  {
    v13 = v12(a1, 0LL, 1LL, 16LL, 1, v21);
    if ( v13 == -1073741822 )
    {
      v12 = 0LL;
    }
    else
    {
      if ( v13 == -1073741536 )
      {
        return LODWORD(v21[0]);
      }
      if ( v13 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  MatchingFilteredDeviceListWorker = CmGetMatchingFilteredDeviceListWorker(
                                       a1,
                                       v21[2],
                                       (int)v21[3],
                                       (__int64 (__fastcall *)())v21[4],
                                       (_QWORD *)v21[5],
                                       v21[6],
                                       (unsigned int)v21[7],
                                       (_DWORD *)v21[8],
                                       (__int16)v21[9]);
  v14 = MatchingFilteredDeviceListWorker;
  if ( v12 )
  {
    LODWORD(v21[0]) = MatchingFilteredDeviceListWorker;
    v17 = v12(a1, 0LL, 1LL, 16LL, 2, v21);
    v18 = v17;
    if ( v17 != -1073741822 )
    {
      if ( v17 == -1073741536 )
      {
        return LODWORD(v21[0]);
      }
      v19 = v14;
      if ( v18 )
      {
        return (unsigned int)-1073741595;
      }
      return v19;
    }
  }
  return v14;
}
