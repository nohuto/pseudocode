/*
 * XREFs of ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x180572A64
 * Callers:
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x180572C58 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x180573A90 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHParseDisplayName @ 0x180028340 (SHParseDisplayName.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMountPoint::NotifyDeviceUpdateLocations()
{
  int v0; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-30h] BYREF
  PCWSTR pszName; // [rsp+38h] [rbp-28h] BYREF
  __int64 v4; // [rsp+40h] [rbp-20h] BYREF
  __int64 v5; // [rsp+48h] [rbp-18h] BYREF

  v5 = 0LL;
  v0 = QuerySourceCreateFromKey(
         -2147483646LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DeviceUpdateLocations",
         0LL,
         &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         &v5);
  if ( v0 >= 0 )
  {
    v4 = 0LL;
    v0 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v4);
    if ( v0 >= 0 )
    {
      while ( 1 )
      {
        v0 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR *))(*(_QWORD *)v4 + 24LL))(v4, 1LL, &pszName);
        if ( v0 )
          break;
        if ( SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL) >= 0 )
        {
          SHChangeNotify(4096, 0, ppidl, 0LL);
          CoTaskMemFree(ppidl);
        }
        CoTaskMemFree((LPVOID)pszName);
      }
      if ( v0 == 1 )
        v0 = 0;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v4);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v5);
  return (unsigned int)v0;
}
