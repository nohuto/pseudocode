/*
 * XREFs of ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x1800DA85C
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x1800DA720 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 *     ?QueryContinue@CLowDiskSpaceUI@@UEAAJXZ @ 0x180280620 (-QueryContinue@CLowDiskSpaceUI@@UEAAJXZ.c)
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x180281940 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800717AC (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@_K0@Z @ 0x1800DA930 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@_K0@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z @ 0x1800DB31C (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x180283444 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z @ 0x18028355C (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z @ 0x18028375C (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_GetCurrentState(__int64 a1, int a2)
{
  int v4; // esi
  unsigned int v5; // ebx
  CLowDiskSpaceUI *v6; // rcx
  CLowDiskSpaceUI *v8; // rcx
  bool v9; // zf
  int v10; // [rsp+20h] [rbp-30h] BYREF
  int v11; // [rsp+24h] [rbp-2Ch] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v14[8]; // [rsp+38h] [rbp-18h] BYREF

  v4 = 0;
  v11 = 0;
  v10 = 0;
  v5 = 10;
  if ( (int)GetStorageDeviceSize(a1 + 12, v14, &v13, &v12) >= 0 )
    v5 = CLowDiskSpaceUI::_StateFromFreeSpace(a1, v13, v12);
  if ( *(_DWORD *)(a1 + 40) )
  {
    if ( !a2 )
    {
      if ( v5 == 10 && ((int)CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(v6, v12, 0LL, &v10) >= 0 || v10) )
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
      CLowDiskSpaceUI::_ExecuteOptinState((CLowDiskSpaceUI *)a1, v13, v12);
    }
    else if ( v5 - 8 <= 1 )
    {
      *(_DWORD *)(a1 + 36) = 1;
    }
    else
    {
      if ( CLowDiskSpaceUI::_ExecuteStoragePolicies((CLowDiskSpaceUI *)a1, v13, v12, &v11) >= 0
        && v11
        && (int)GetStorageDeviceSize(a1 + 12, v14, &v13, &v12) >= 0 )
      {
        v5 = CLowDiskSpaceUI::_StateFromFreeSpace(a1, v13, v12);
      }
      if ( v5 != 10
        && CLowDiskSpaceUI::_DurationFromNow(v8, (const struct _FILETIME *)(a1 + 52)) > 0xC92A69C000LL
        && *(_DWORD *)(a1 + 80) < 3u )
      {
        v4 = 1;
      }
      v9 = *(_DWORD *)(a1 + 32) == 3;
      *(_DWORD *)(a1 + 36) = v4;
      if ( v9 && v5 == 10 )
      {
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"DialogDisplayCount",
          0);
        WinSqmIncrementDWORD(0LL, 12777LL, 1LL);
      }
    }
  }
  else if ( *(_DWORD *)(a1 + 32) != v5 )
  {
    LOBYTE(v4) = *(_DWORD *)(a1 + 32) > (int)v5;
    *(_DWORD *)(a1 + 36) = v4;
  }
  *(_DWORD *)(a1 + 32) = v5;
  return v5;
}
