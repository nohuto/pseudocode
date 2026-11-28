/*
 * XREFs of ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z @ 0x1802D2DB0
 * Callers:
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z @ 0x1802D1F40 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z.c)
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x1802D24D4 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x1801A110C (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x1802D1AF0 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z @ 0x1802D2994 (-_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(
        CLowDiskSpaceUI *this,
        unsigned __int64 a2,
        unsigned int *a3,
        int *a4)
{
  unsigned __int64 v6; // r14
  int StorageDeviceLowDiskState2; // ebx
  __int64 v8; // rdx
  CLowDiskSpaceUI *v10; // rcx
  __int64 v11; // rbx
  int v12; // eax
  int StoragePolicySettings; // eax
  unsigned int v14; // esi
  CLowDiskSpaceUI *v15; // rcx
  unsigned __int64 v16; // rax
  CLowDiskSpaceUI *v17; // rcx
  int v18; // [rsp+30h] [rbp-30h] BYREF
  int v19; // [rsp+34h] [rbp-2Ch] BYREF
  int v20; // [rsp+38h] [rbp-28h] BYREF
  int v21; // [rsp+3Ch] [rbp-24h] BYREF
  int v22[2]; // [rsp+40h] [rbp-20h] BYREF
  struct _FILETIME v23; // [rsp+48h] [rbp-18h] BYREF
  struct _FILETIME v24; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v6 = a2 >> 20;
  v19 = 0;
  v20 = 0;
  *(_QWORD *)v22 = 0LL;
  v21 = 0;
  StorageDeviceLowDiskState2 = GetStorageDeviceLowDiskState2(0LL, 0LL, 0LL, &v21, v22, 0LL);
  if ( StorageDeviceLowDiskState2 < 0 )
  {
    v8 = 920LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)StorageDeviceLowDiskState2);
    return (unsigned int)StorageDeviceLowDiskState2;
  }
  StorageDeviceLowDiskState2 = GetStoragePolicySettings(0LL, 0LL, &v19);
  if ( StorageDeviceLowDiskState2 < 0 )
  {
    v8 = 921LL;
    goto LABEL_3;
  }
  v11 = *(_QWORD *)v22 >> 20;
  if ( a4 )
  {
    if ( v19 || (v12 = 1, v21 != 1) )
      v12 = 0;
    *a4 = v12;
    v18 = 0;
    if ( (int)CLowDiskSpaceUI::_GetIsMDMConfigured(v10, L"AllowStorageSenseGlobal", (unsigned int *)&v18) >= 0 && v18 )
      *a4 = 0;
  }
  if ( !v19 )
    return 2147942405LL;
  StoragePolicySettings = GetStoragePolicySettings(11LL, 0LL, &v20);
  v14 = StoragePolicySettings;
  if ( StoragePolicySettings < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B5,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)StoragePolicySettings);
    return v14;
  }
  if ( v20 )
  {
    if ( SHRegGetFILETIME(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
           L"StoragePoliciesLastTrigger",
           &v23) < 0
      || (v16 = CLowDiskSpaceUI::_DurationFromNow(v15, &v23),
          v16 >= 36000000000LL * (unsigned __int64)(unsigned int)(24 * v20)) )
    {
      if ( a3 )
        *a3 = -1;
      return 0LL;
    }
  }
  else if ( v21
         && (SHRegGetFILETIME(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
               L"StoragePoliciesLastFailure",
               &v24) < 0
          || CLowDiskSpaceUI::_DurationFromNow(v17, &v24) >= 0x324A9A7000LL) )
  {
    if ( a3 )
      *a3 = (int)((double)((int)v11 - (int)v6) + (double)(int)v11 * 0.1);
    return 0LL;
  }
  return 2147947423LL;
}
