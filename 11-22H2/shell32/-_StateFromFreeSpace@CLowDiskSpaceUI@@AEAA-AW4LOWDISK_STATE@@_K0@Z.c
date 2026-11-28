/*
 * XREFs of ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@_K0@Z @ 0x1802D3180
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x1802D2674 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AC0B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1802CDF34 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_StateFromFreeSpace(_DWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _BYTE *v3; // rbx
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rbp
  unsigned int v8; // esi
  unsigned __int64 v9; // rcx
  BOOL v10; // eax
  bool v11; // zf
  int v12; // edx
  unsigned int v13; // eax
  unsigned __int64 v15; // rax
  BOOL v17; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-24h] BYREF

  v3 = &unk_18076F180;
  v4 = a2 >> 20;
  v5 = a3 >> 20;
  a1[12] = a3 >> 20;
  v8 = 10;
  while ( 1 )
  {
    v9 = *((unsigned int *)v3 + 2);
    v10 = v5 < v9;
    v11 = a1[10] == 0;
    v17 = v10;
    if ( !v11 )
      break;
    if ( (v3[12] & 2) == 0 || v4 >> 3 <= v9 )
      goto LABEL_30;
    v15 = *((unsigned int *)v3 + 1);
    if ( *(_DWORD *)v3 == a1[8] )
    {
      if ( v5 < v15 || v5 > (unsigned int)(v9 + 3) )
        goto LABEL_30;
    }
    else if ( v5 < v15 || v5 > v9 )
    {
      goto LABEL_30;
    }
    if ( *(_DWORD *)v3 != 4 || a2 >= 0x8CA00000 )
      goto LABEL_11;
LABEL_30:
    v3 += 36;
    if ( v3 == (_BYTE *)&unk_18076F30C )
      goto LABEL_12;
  }
  if ( (v3[12] & 1) == 0 )
    goto LABEL_30;
  if ( *(_DWORD *)v3 == 5 || *(_DWORD *)v3 == 12 )
  {
    GetStorageDeviceLowDiskState2(0LL, 0LL, 0LL, &v17, 0LL, 0LL);
    v10 = v17;
  }
  if ( !v10 )
    goto LABEL_30;
  v12 = *(_DWORD *)v3;
  if ( ((unsigned int)(*(_DWORD *)v3 - 5) <= 4 || v12 == 12)
    && !(unsigned int)CLowDiskSpaceUI::_CanShowStorageSenseToast((__int64)a1, v12) )
  {
    goto LABEL_30;
  }
LABEL_11:
  a1[11] = 0;
  v8 = *(_DWORD *)v3;
LABEL_12:
  v18 = 0;
  if ( a1[10] )
  {
    if ( SHRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
           L"TestLowStorageStateOnSystemVolume",
           &v18) >= 0 )
    {
      v13 = v18;
      if ( v18 )
      {
        a1[11] = 1;
        return v13;
      }
    }
  }
  return v8;
}
