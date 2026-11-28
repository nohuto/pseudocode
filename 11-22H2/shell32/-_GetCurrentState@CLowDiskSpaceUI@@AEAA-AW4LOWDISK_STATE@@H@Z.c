/*
 * XREFs of ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x1802D2674
 * Callers:
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x1802C65C0 (-CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ.c)
 *     ?QueryContinue@CLowDiskSpaceUI@@UEAAJXZ @ 0x1802CD160 (-QueryContinue@CLowDiskSpaceUI@@UEAAJXZ.c)
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802CEED0 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800E1CBC (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x1802D1C90 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_ExecuteFirstLaunchState@CLowDiskSpaceUI@@AEAAJXZ @ 0x1802D1D98 (-_ExecuteFirstLaunchState@CLowDiskSpaceUI@@AEAAJXZ.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z @ 0x1802D1EE0 (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z @ 0x1802D20E0 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z @ 0x1802D2F50 (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z.c)
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@_K0@Z @ 0x1802D3180 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@_K0@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_GetCurrentState(__int64 a1, int a2)
{
  int v4; // esi
  unsigned int v5; // edi
  CLowDiskSpaceUI *v6; // rcx
  CLowDiskSpaceUI *v7; // rcx
  bool v8; // zf
  unsigned int *v9; // rax
  int v11; // [rsp+20h] [rbp-30h] BYREF
  int v12; // [rsp+24h] [rbp-2Ch] BYREF
  unsigned __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-18h] BYREF

  v4 = 0;
  v12 = 0;
  v11 = 0;
  v5 = 10;
  if ( (int)GetStorageDeviceSize(a1 + 12, v15, &v14, &v13) >= 0 )
    v5 = CLowDiskSpaceUI::_StateFromFreeSpace(a1, v14, v13);
  if ( *(_DWORD *)(a1 + 40) )
  {
    if ( !a2 )
    {
      if ( v5 == 10 && ((int)CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(v6, v13, 0LL, &v11) >= 0 || v11) )
        return 11;
      return v5;
    }
  }
  else if ( !a2 )
  {
    return v5;
  }
  if ( *(_DWORD *)(a1 + 40) )
  {
    if ( v5 == 5 )
    {
      CLowDiskSpaceUI::_ExecuteOptinState((CLowDiskSpaceUI *)a1, v14, v13);
    }
    else if ( v5 - 8 <= 1 )
    {
      *(_DWORD *)(a1 + 36) = 1;
    }
    else
    {
      if ( v5 == 12 )
        CLowDiskSpaceUI::_ExecuteFirstLaunchState((CLowDiskSpaceUI *)a1);
      if ( (int)CLowDiskSpaceUI::_ExecuteStoragePolicies((CLowDiskSpaceUI *)a1, v14, v13, &v12) >= 0
        && v12
        && (int)GetStorageDeviceSize(a1 + 12, v15, &v14, &v13) >= 0 )
      {
        v5 = CLowDiskSpaceUI::_StateFromFreeSpace(a1, v14, v13);
      }
      if ( v5 != 10
        && CLowDiskSpaceUI::_DurationFromNow(v7, (const struct _FILETIME *)(a1 + 52)) > 0xC92A69C000LL
        && *(_DWORD *)(a1 + 80) < 3u )
      {
        v4 = 1;
      }
      v8 = *(_DWORD *)(a1 + 32) == 3;
      *(_DWORD *)(a1 + 36) = v4;
      if ( v8 && v5 == 10 )
      {
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"DialogDisplayCount",
          0);
        WinSqmIncrementDWORD(0LL, 12777LL, 1LL);
      }
    }
    v9 = (unsigned int *)(a1 + 32);
  }
  else
  {
    v9 = (unsigned int *)(a1 + 32);
    if ( *(_DWORD *)(a1 + 32) != v5 )
    {
      LOBYTE(v4) = *(_DWORD *)(a1 + 32) > (int)v5;
      *(_DWORD *)(a1 + 36) = v4;
    }
  }
  *v9 = v5;
  return v5;
}
